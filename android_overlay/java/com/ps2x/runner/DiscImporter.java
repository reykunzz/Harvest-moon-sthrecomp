package com.ps2x.runner;

import android.content.ContentResolver;
import android.content.Context;
import android.net.Uri;

import java.io.BufferedInputStream;
import java.io.BufferedOutputStream;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.RandomAccessFile;
import java.nio.charset.StandardCharsets;
import java.util.ArrayList;
import java.util.List;
import java.util.Locale;

/**
 * Pure-Java streaming importer for Harvest Moon: Save the Homeland (SLUS-20251).
 * - Converts RAW CD Mode 2 (.bin, 2352 bytes/sector, user data offset 24) to ISO (2048 bytes/sector)
 *   or copies standard .iso (2048 bytes/sector) directly into app-private storage.
 * - Parses ISO-9660 directory records to extract SYSTEM.CNF, SLUS_202.51, and IOP/* files
 *   with zero external dependencies and minimal RAM footprint.
 */
public final class DiscImporter {

    public interface ProgressListener {
        void onProgress(int percent, String status);
    }

    private static final int SECTOR_RAW = 2352;
    private static final int SECTOR_ISO = 2048;
    private static final int MODE2_USER_OFFSET = 24;
    private static final int PVD_SECTOR = 16;

    private DiscImporter() {}

    public static class ImportResult {
        public final boolean success;
        public final String summary;
        public final int iopFilesExtracted;

        public ImportResult(boolean success, String summary, int iopFilesExtracted) {
            this.success = success;
            this.summary = summary;
            this.iopFilesExtracted = iopFilesExtracted;
        }
    }

    public static ImportResult importDisc(Context context, Uri sourceUri, ProgressListener listener) throws IOException {
        File outDir = GameSettings.getGameFilesDir(context);
        if (!outDir.exists() && !outDir.mkdirs()) {
            throw new IOException("Cannot create app storage directory: " + outDir.getAbsolutePath());
        }

        File isoFile = new File(outDir, "hm_sth.iso");
        ContentResolver resolver = context.getContentResolver();

        long totalBytes = queryFileSize(resolver, sourceUri);
        boolean isRawBin = detectRawMode2(resolver, sourceUri);
        emit(listener, 2, isRawBin ? "Detected RAW CD Mode 2 (.bin, 2352 B/sector)" : "Detected standard ISO (2048 B/sector)");

        if (isRawBin) {
            convertRawBinToIso(resolver, sourceUri, isoFile, totalBytes, listener);
        } else {
            copyStreamToIso(resolver, sourceUri, isoFile, totalBytes, listener);
        }

        emit(listener, 72, "Reading ISO-9660 filesystem...");
        int iopCount = extractBootAndIop(isoFile, outDir, listener);

        File elf = new File(outDir, "SLUS_202.51");
        if (!elf.isFile() || elf.length() < 1024) {
            return new ImportResult(false, "SLUS_202.51 not found inside image. Make sure this is Harvest Moon: Save the Homeland (USA).", iopCount);
        }

        emit(listener, 100, "Import complete!");
        String summary = "OK: hm_sth.iso (" + (isoFile.length() / (1024 * 1024)) + " MB), SLUS_202.51 (" + (elf.length() / 1024) + " KB), IOP files: " + iopCount;
        return new ImportResult(true, summary, iopCount);
    }

    private static long queryFileSize(ContentResolver resolver, Uri uri) {
        try (android.database.Cursor c = resolver.query(uri, new String[]{ android.provider.OpenableColumns.SIZE }, null, null, null)) {
            if (c != null && c.moveToFirst() && !c.isNull(0)) {
                return c.getLong(0);
            }
        } catch (Exception ignored) {
        }
        return -1L;
    }

    private static boolean detectRawMode2(ContentResolver resolver, Uri uri) throws IOException {
        try (InputStream is = resolver.openInputStream(uri)) {
            if (is == null) throw new IOException("Unable to open selected file.");
            byte[] header = new byte[12];
            int read = readFully(is, header, 0, 12);
            if (read == 12) {
                // Standard CD sync pattern: 00 FF FF FF FF FF FF FF FF FF FF 00
                boolean syncMatch = (header[0] == 0x00) && (header[11] == 0x00);
                for (int i = 1; i <= 10; i++) {
                    if ((header[i] & 0xFF) != 0xFF) {
                        syncMatch = false;
                        break;
                    }
                }
                if (syncMatch) return true;
            }
        }
        return false;
    }

    private static void convertRawBinToIso(ContentResolver resolver, Uri uri, File isoOut, long totalBytes, ProgressListener listener) throws IOException {
        byte[] rawSector = new byte[SECTOR_RAW];
        long processed = 0;
        long sectors = 0;
        int lastPct = 2;

        try (InputStream is = new BufferedInputStream(resolver.openInputStream(uri), 64 * 1024);
             BufferedOutputStream os = new BufferedOutputStream(new FileOutputStream(isoOut, false), 64 * 1024)) {
            while (true) {
                int got = readFully(is, rawSector, 0, SECTOR_RAW);
                if (got < SECTOR_RAW) break;
                os.write(rawSector, MODE2_USER_OFFSET, SECTOR_ISO);
                processed += SECTOR_RAW;
                sectors++;
                if ((sectors & 511) == 0) {
                    int pct = totalBytes > 0 ? (int) Math.min(70, 2 + (processed * 68L / totalBytes)) : 35;
                    if (pct != lastPct) {
                        lastPct = pct;
                        emit(listener, pct, "Converting BIN → ISO... " + (processed / (1024 * 1024)) + " MB");
                    }
                }
            }
        }
        if (sectors < 32) {
            throw new IOException("Selected BIN file is too small or invalid.");
        }
    }

    private static void copyStreamToIso(ContentResolver resolver, Uri uri, File isoOut, long totalBytes, ProgressListener listener) throws IOException {
        byte[] buf = new byte[64 * 1024];
        long processed = 0;
        int lastPct = 2;
        try (InputStream is = new BufferedInputStream(resolver.openInputStream(uri), 64 * 1024);
             BufferedOutputStream os = new BufferedOutputStream(new FileOutputStream(isoOut, false), 64 * 1024)) {
            int n;
            while ((n = is.read(buf)) != -1) {
                os.write(buf, 0, n);
                processed += n;
                if (totalBytes > 0) {
                    int pct = (int) Math.min(70, 2 + (processed * 68L / totalBytes));
                    if (pct != lastPct) {
                        lastPct = pct;
                        emit(listener, pct, "Copying ISO... " + (processed / (1024 * 1024)) + " MB");
                    }
                }
            }
        }
    }

    private static int extractBootAndIop(File isoFile, File outDir, ProgressListener listener) throws IOException {
        int iopExtracted = 0;
        try (RandomAccessFile raf = new RandomAccessFile(isoFile, "r")) {
            byte[] pvd = new byte[SECTOR_ISO];
            raf.seek((long) PVD_SECTOR * SECTOR_ISO);
            raf.readFully(pvd);

            String id = new String(pvd, 1, 5, StandardCharsets.US_ASCII);
            if (!"CD001".equals(id)) {
                throw new IOException("Not a valid ISO-9660 image (CD001 signature missing).");
            }

            // Root directory record starts at offset 156 of PVD
            long rootLba = readU32LE(pvd, 156 + 2);
            int rootSize = (int) readU32LE(pvd, 156 + 10);

            List<IsoEntry> rootEntries = readDirectory(raf, rootLba, rootSize);
            emit(listener, 78, "Extracting SYSTEM.CNF & SLUS_202.51...");

            File iopDir = new File(outDir, "IOP");
            for (IsoEntry e : rootEntries) {
                String clean = cleanIsoName(e.name);
                if (e.isDirectory) {
                    if ("IOP".equalsIgnoreCase(clean)) {
                        if (!iopDir.exists()) iopDir.mkdirs();
                        List<IsoEntry> iopEntries = readDirectory(raf, e.lba, e.size);
                        int total = Math.max(1, iopEntries.size());
                        int idx = 0;
                        for (IsoEntry ie : iopEntries) {
                            idx++;
                            if (ie.isDirectory) continue;
                            String iopName = cleanIsoName(ie.name);
                            if (iopName.isEmpty()) continue;
                            File dest = new File(iopDir, iopName);
                            extractExtent(raf, ie.lba, ie.size, dest);
                            // Also place a copy in root dir only if needed? Keeping IOP/ clean matches PS2 disc layout.
                            iopExtracted++;
                            emit(listener, 80 + (idx * 18 / total), "Extracting IOP/" + iopName);
                        }
                    }
                } else {
                    if ("SYSTEM.CNF".equalsIgnoreCase(clean) || "SLUS_202.51".equalsIgnoreCase(clean)) {
                        extractExtent(raf, e.lba, e.size, new File(outDir, clean.toUpperCase(Locale.US)));
                    }
                }
            }
        }
        return iopExtracted;
    }

    private static List<IsoEntry> readDirectory(RandomAccessFile raf, long lba, int size) throws IOException {
        byte[] data = new byte[size];
        raf.seek(lba * SECTOR_ISO);
        raf.readFully(data);

        List<IsoEntry> out = new ArrayList<>();
        int off = 0;
        while (off < size) {
            int len = data[off] & 0xFF;
            if (len == 0) {
                // Skip padding to next 2048-byte sector boundary
                int nextSector = ((off / SECTOR_ISO) + 1) * SECTOR_ISO;
                if (nextSector <= off) break;
                off = nextSector;
                continue;
            }
            if (off + len > size || len < 34) break;

            long extentLba = readU32LE(data, off + 2);
            int extentLen = (int) readU32LE(data, off + 10);
            int flags = data[off + 25] & 0xFF;
            int nameLen = data[off + 32] & 0xFF;
            if (nameLen > 0 && off + 33 + nameLen <= size) {
                // Skip '.' (0x00) and '..' (0x01)
                if (!(nameLen == 1 && (data[off + 33] == 0 || data[off + 33] == 1))) {
                    String name = new String(data, off + 33, nameLen, StandardCharsets.US_ASCII);
                    out.add(new IsoEntry(name, extentLba, extentLen, (flags & 0x02) != 0));
                }
            }
            off += len;
        }
        return out;
    }

    private static void extractExtent(RandomAccessFile raf, long lba, int length, File dest) throws IOException {
        byte[] buf = new byte[16 * 1024];
        int remaining = length;
        raf.seek(lba * SECTOR_ISO);
        try (BufferedOutputStream os = new BufferedOutputStream(new FileOutputStream(dest, false), 16 * 1024)) {
            while (remaining > 0) {
                int toRead = Math.min(buf.length, remaining);
                int got = raf.read(buf, 0, toRead);
                if (got <= 0) break;
                os.write(buf, 0, got);
                remaining -= got;
            }
        }
    }

    private static String cleanIsoName(String raw) {
        String s = raw;
        int semi = s.indexOf(';');
        if (semi >= 0) s = s.substring(0, semi);
        if (s.endsWith(".")) s = s.substring(0, s.length() - 1);
        return s.trim();
    }

    private static long readU32LE(byte[] b, int off) {
        return (b[off] & 0xFFL)
                | ((b[off + 1] & 0xFFL) << 8)
                | ((b[off + 2] & 0xFFL) << 16)
                | ((b[off + 3] & 0xFFL) << 24);
    }

    private static int readFully(InputStream is, byte[] buf, int off, int len) throws IOException {
        int total = 0;
        while (total < len) {
            int n = is.read(buf, off + total, len - total);
            if (n < 0) break;
            total += n;
        }
        return total;
    }

    private static void emit(ProgressListener listener, int pct, String msg) {
        if (listener != null) listener.onProgress(pct, msg);
    }

    private static final class IsoEntry {
        final String name;
        final long lba;
        final int size;
        final boolean isDirectory;

        IsoEntry(String name, long lba, int size, boolean isDirectory) {
            this.name = name;
            this.lba = lba;
            this.size = size;
            this.isDirectory = isDirectory;
        }
    }
}
