from pathlib import Path
import shutil

src = Path("overrides/diligent_gs")
rt = Path("PS2Recomp/ps2xRuntime")

# Copy files into PS2Recomp/ps2xRuntime
(rt / "cmake").mkdir(parents=True, exist_ok=True)
(rt / "include/runtime/gs").mkdir(parents=True, exist_ok=True)
(rt / "src/lib/gs").mkdir(parents=True, exist_ok=True)

shutil.copy2(src / "DiligentGS.cmake", rt / "cmake/DiligentGS.cmake")
shutil.copy2(src / "diligent-lost-fences.patch", rt / "cmake/diligent-lost-fences.patch")
shutil.copy2(src / "gs_diligent_device.h", rt / "include/runtime/gs/gs_diligent_device.h")
shutil.copy2(src / "gs_diligent_device.cpp", rt / "src/lib/gs/gs_diligent_device.cpp")
shutil.copy2(src / "gs_diligent_backend.cpp", rt / "src/lib/gs/gs_diligent_backend.cpp")
for f in (src / "inc").glob("*.h"):
    shutil.copy2(f, rt / "include/runtime/gs" / f.name)
for f in (src / "src").glob("*.cpp"):
    shutil.copy2(f, rt / "src/lib/gs" / f.name)
print("[diligent] OK: copied 5 DiligentGS files into PS2Recomp")

# Patch CMakeLists.txt
cm = rt / "CMakeLists.txt"
cms = cm.read_text(encoding="utf-8")
if "PS2X_ENABLE_DILIGENT_GS" not in cms:
    opt_line = 'option(PS2X_ENABLE_DILIGENT_GS "Build Diligent GS GPU backend" ON)\n'
    cms = opt_line + cms
if "gs_diligent_backend.cpp" not in cms:
    anchor = "    src/lib/gs/gs_cpu_backend.cpp\n"
    if anchor in cms:
        cms = cms.replace(anchor, anchor + "    src/lib/gs/gs_diligent_backend.cpp\n", 1)
    else:
        print("[diligent] WARN: gs_cpu_backend.cpp anchor not found in CMakeLists.txt")
if "ps2x_add_diligent_gs" not in cms:
    link_block = (
        "\nif(PS2X_ENABLE_DILIGENT_GS)\n"
        "    include(cmake/DiligentGS.cmake)\n"
        "    ps2x_add_diligent_gs()\n"
        "    message(STATUS \"[hm-diligent] DiligentGS Vulkan ENABLED\")\n"
        "    target_link_libraries(ps2_runtime PRIVATE ps2_gs_gpu)\n"
        "    target_compile_definitions(ps2_runtime PRIVATE PS2X_HAS_DILIGENT_GS=1)\n"
        "endif()\n"
    )
    anchor2 = "target_link_libraries(ps2EntryRunner"
    if anchor2 in cms:
        cms = cms.replace(anchor2, link_block + anchor2, 1)
    else:
        cms += link_block
cm.write_text(cms, encoding="utf-8")
print("[diligent] OK: patched CMakeLists.txt")

# Patch gs_backend.h to declare CreateDiligentGSBackend
bh = rt / "include/runtime/gs/gs_backend.h"
if bh.exists():
    bhs = bh.read_text(encoding="utf-8")
    if "CreateDiligentGSBackend" not in bhs:
        decl = (
            "\n#ifdef PS2X_HAS_DILIGENT_GS\n"
            "#include <memory>\n"
            "std::unique_ptr<GSRasterBackend> CreateDiligentGSBackend(const char *api);\n"
            "#endif\n"
        )
        bhs += decl
        bh.write_text(bhs, encoding="utf-8")
        print("[diligent] OK: declared CreateDiligentGSBackend in gs_backend.h")

# Patch gs_frontend.cpp to instantiate Vulkan DiligentGS backend with CPU fallback
gf = rt / "src/lib/gs/gs_frontend.cpp"
if gf.exists():
    gfs = gf.read_text(encoding="utf-8")
    if "CreateDiligentGSBackend" not in gfs:
        if "#include <cstdio>" not in gfs:
            gfs = "#include <cstdio>\n" + gfs
        if "#include <exception>" not in gfs:
            gfs = "#include <exception>\n" + gfs
        hook = (
            "\n"
            "    auto hm_log = [](const char *msg) {\n"
            "        std::fprintf(stderr, \"%s\\n\", msg);\n"
            "        std::fflush(stderr);\n"
            "        if (FILE *lf = std::fopen(\"/storage/emulated/0/Android/data/com.ps2x.runner/files/hm_sth_boot.log\", \"a\")) {\n"
            "            std::fprintf(lf, \"%s\\n\", msg);\n"
            "            std::fclose(lf);\n"
            "        }\n"
            "    };\n"
            "#ifdef PS2X_HAS_DILIGENT_GS\n"
            "    try {\n"
            "        auto gpu = CreateDiligentGSBackend(\"vulkan\");\n"
            "        if (gpu) {\n"
            "            hm_log(\"[hm-diligent] Vulkan GS backend ACTIVE!\");\n"
            "            m_backend = std::move(gpu);\n"
            "        } else {\n"
            "            hm_log(\"[hm-diligent] CreateDiligentGSBackend returned null -> CPU GS\");\n"
            "        }\n"
            "    } catch (const std::exception &e) {\n"
            "        std::string msg = std::string(\"[hm-diligent] Vulkan init FAILED -> CPU GS: \") + e.what();\n"
            "        hm_log(msg.c_str());\n"
            "    }\n"
            "#else\n"
            "    hm_log(\"[hm-diligent] PS2X_HAS_DILIGENT_GS NOT DEFINED -> pure CPU GS\");\n"
            "#endif\n"
        )
        replaced = False
        ctor = gfs.find("GS::GS()")
        if ctor != -1:
            rst = gfs.find("reset();", ctor)
            if rst != -1:
                gfs = gfs[:rst] + hook + "    " + gfs[rst:]
                replaced = True
                print("[diligent] OK: hooked GS::GS() before reset();")
        if not replaced:
            print("[diligent] WARN: m_backend init line not found in gs_frontend.cpp!")
        gf.write_text(gfs, encoding="utf-8")
