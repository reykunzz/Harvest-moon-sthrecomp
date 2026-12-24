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
print("[diligent] OK: copied 5 DiligentGS files into PS2Recomp")

# Patch CMakeLists.txt
cm = rt / "CMakeLists.txt"
cms = cm.read_text(encoding="utf-8")
if "PS2X_ENABLE_DILIGENT_GS" not in cms:
    opt_line = 'option(PS2X_ENABLE_DILIGENT_GS "Build Diligent GS GPU backend" OFF)\n'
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
        "    target_link_libraries(ps2_runtime PRIVATE ps2_gs_gpu)\n"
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
            "\n#ifdef PS2X_HAS_DILIGENT_GS\n"
            "    try {\n"
            "        auto gpu = CreateDiligentGSBackend(\"vulkan\");\n"
            "        if (gpu) {\n"
            "            std::fprintf(stderr, \"[hm-diligent] Vulkan GS backend ACTIVE!\\n\");\n"
            "            std::fflush(stderr);\n"
            "            m_backend = std::move(gpu);\n"
            "        }\n"
            "    } catch (const std::exception &e) {\n"
            "        std::fprintf(stderr, \"[hm-diligent] Vulkan init failed, fallback CPU: %s\\n\", e.what());\n"
            "        std::fflush(stderr);\n"
            "    }\n"
            "#endif\n"
        )
        replaced = False
        for pat in [
            "m_backend = std::make_unique<GSCPUBackend>(",
            "m_backend = std::make_unique<GSThreadedBackend>(",
            "m_backend.reset(new GSCPUBackend(",
        ]:
            idx = gfs.find(pat)
            if idx != -1:
                semi = gfs.find(";", idx)
                if semi != -1:
                    gfs = gfs[:semi+1] + hook + gfs[semi+1:]
                    replaced = True
                    print(f"[diligent] OK: hooked gs_frontend.cpp after {pat}")
                    break
        if not replaced:
            print("[diligent] WARN: m_backend init line not found in gs_frontend.cpp!")
        gf.write_text(gfs, encoding="utf-8")
