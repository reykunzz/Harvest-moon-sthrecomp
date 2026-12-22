from pathlib import Path

mp = Path("PS2Recomp/ps2xRuntime/src/main.cpp")
ms = mp.read_text()

# 1. Mirror logcat -> hm_sth_boot.log (dibatasi maksimal 2 MB)
old_log = '__android_log_write(ANDROID_LOG_INFO, "ps2x", line);'
new_log = (
    old_log + '\n'
    '                                             static long s_hm_log_bytes = 0;\n'
    '                                             if (s_hm_log_bytes < 2 * 1024 * 1024) {\n'
    '                                                 if (FILE *lf = std::fopen("/storage/emulated/0/Android/data/com.ps2x.runner/files/hm_sth_boot.log", "a")) {\n'
    '                                                     std::fputs(line, lf);\n'
    '                                                     std::fputc(\'\\n\', lf);\n'
    '                                                     std::fclose(lf);\n'
    '                                                     s_hm_log_bytes += static_cast<long>(std::strlen(line) + 1);\n'
    '                                                 }\n'
    '                                             }'
)
if old_log in ms and "s_hm_log_bytes" not in ms:
    ms = ms.replace(old_log, new_log, 1)
    print("OK: logcat mirror (2MB cap) patched")

# 2. Sambungkan hm_sth.iso ke PS2Runtime::setIoPaths tepat sebelum runtime.run()
old_run = '        runtime.run();'
new_run = (
    '        {\n'
    '            PS2Runtime::IoPaths ioPaths = PS2Runtime::getIoPaths();\n'
    '            const std::filesystem::path gameDir = pathObj.parent_path();\n'
    '            const std::filesystem::path isoPath = gameDir / "hm_sth.iso";\n'
    '            if (std::filesystem::exists(isoPath)) {\n'
    '                ioPaths.cdImage = isoPath;\n'
    '                ioPaths.cdRoot = gameDir;\n'
    '                ioPaths.mcRoot = gameDir / "saves";\n'
    '                PS2Runtime::setIoPaths(ioPaths);\n'
    '                std::cout << "[HM_STH] Configured CD image: " << isoPath.string() << std::endl;\n'
    '            } else {\n'
    '                std::cerr << "[HM_STH] WARNING: hm_sth.iso not found at " << isoPath.string() << std::endl;\n'
    '            }\n'
    '        }\n'
    '        runtime.run();'
)
if old_run in ms and "ioPaths.cdImage" not in ms:
    ms = ms.replace(old_run, new_run, 1)
    print("OK: IoPaths.cdImage=hm_sth.iso patched")

mp.write_text(ms)
