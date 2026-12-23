from pathlib import Path

cm = Path("gh_deps/app/src/main/cpp/thirdparty/pcsx2-gs-android/CMakeLists.txt")
assert cm.exists(), f"Tidak ditemukan: {cm}"
s = cm.read_text(encoding="utf-8")

# Buang include ke ../../src (kamite) agar tidak ada ketergantungan God Hand
s = s.replace('    "${CMAKE_CURRENT_SOURCE_DIR}/../../src"\n', '')
s = s.replace('    "${CMAKE_CURRENT_SOURCE_DIR}/../../runtime/ps2xRuntime/include"\n', '')

# Potong bagian akhir mulai "# 7. Final pcsx2gs SHARED library"

# Tambahkan adrenotools karena kita build pcsx2-gs-android secara standalone
adreno_anchor = 'set(P "${CMAKE_CURRENT_SOURCE_DIR}/../psx2_android_ref")'
assert adreno_anchor in s, f"Anchor adrenotools tidak ditemukan: {adreno_anchor}"
s = s.replace(
    adreno_anchor,
    adreno_anchor + '\nadd_subdirectory("${CMAKE_CURRENT_SOURCE_DIR}/../adrenotools" "${CMAKE_CURRENT_BINARY_DIR}/adrenotools" EXCLUDE_FROM_ALL)',
    1
)

marker = "# 7. Final pcsx2gs SHARED library"
assert marker in s, f"Marker tidak ditemukan: {marker}"
head = s.split(marker, 1)[0]

tail = '''# 7. Final pcsx2gs SHARED library (Harvest Moon STH - clean, tanpa kamite/GodHand)
add_library(pcsx2gs SHARED
    compat/hm_pcsx2gs_bridge.cpp
    compat/hm_pcsx2gs_stubs.cpp
    compat/GSDeepProfiler.cpp
    compat/NativeRender.cpp
    compat/NativeRenderVK.cpp
    compat/NativeScreen.cpp
)
target_link_libraries(pcsx2gs PRIVATE pcsx2_flags pcsx2gs_api pcsx2_gs pcsx2_gs_host log android z)
'''

cm.write_text(head + tail, encoding="utf-8")
print("OK: pcsx2-gs-android/CMakeLists.txt dipatch bersih (tanpa kamite)")
