# Harvest Moon: Save the Homeland — Android Overlay Package

Letakkan folder `android_overlay/` ini di root repo `Harvest-moon-sthrecomp`.

## Isi Paket
- `AndroidManifest.xml` — mengaktifkan `android:hasCode="true"` dan mengatur `LauncherActivity` -> `SettingsActivity` / `GameActivity` (`ps2EntryRunner`).
- `java/com/ps2x/runner/GameSettings.java` — preferensi persisten + ekspor `hm_sth_config.ini` (default aman untuk **Mali-G72 / Vulkan 1.1**: preset `Low`, `Auto-Resolution`, `60 FPS`).
- `java/com/ps2x/runner/DiscImporter.java` — importer streaming `.bin` (RAW CD Mode 2, 2352 B/sektor, offset 24) & `.iso` (2048 B/sektor) + parser ISO-9660 murni Java untuk ekstrak `SYSTEM.CNF`, `SLUS_202.51`, dan `IOP/*`.
- `java/com/ps2x/runner/LauncherActivity.java` — UI launcher landscape bilingual (Indonesia / English), SAF file picker, progress bar, dan log + tombol **`SALIN`**.
- `java/com/ps2x/runner/SettingsActivity.java` — menu pengaturan lengkap (preset grafis *Very Low*–*Ultra*, auto-resolution, FPS cap, audio, kontrol sentuh, backup/restore save `.zip`).
- `java/com/ps2x/runner/TouchOverlayView.java` — tombol virtual PS2 multi-touch yang bisa digeser & disimpan posisinya.
- `java/com/ps2x/runner/DiagnosticHudView.java` — HUD diagnostik dengan teks selectable + tombol **`SALIN`** sekali tap.
- `java/com/ps2x/runner/GameActivity.java` — wrapper `NativeActivity` yang memasang kontrol sentuh & HUD (otomatis sembunyi jika gamepad fisik terhubung).

## Catatan Build Cepat (Temuan di `build.gradle`)
Pada `PS2Recomp/android/app/build.gradle` bawaan ditemukan:
```gradle
abiFilters 'arm64-v8a', 'x86_64'
```
Di workflow `.github/workflows/build-apk.yml` berikutnya, tambahkan:
```bash
# Salin overlay ke PS2Recomp android/app/src/main/
if [ -d "android_overlay" ]; then
  cp -f android_overlay/AndroidManifest.xml PS2Recomp/android/app/src/main/AndroidManifest.xml
  mkdir -p PS2Recomp/android/app/src/main/java
  cp -rf android_overlay/java/* PS2Recomp/android/app/src/main/java/
fi

# Compile arm64-v8a saja (2x lebih cepat daripada ikut compile x86_64!)
sed -i "s/abiFilters 'arm64-v8a', 'x86_64'/abiFilters 'arm64-v8a'/g" PS2Recomp/android/app/build.gradle
```
