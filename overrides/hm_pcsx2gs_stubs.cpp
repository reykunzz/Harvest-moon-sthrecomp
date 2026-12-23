#include "NativeTextures.h"
#include "NativeFrame.h"
#include "NativeRender.h"

#include "GS/GSState.h"

namespace pcsx2gs {

bool g_frameCheck = false;

bool NativeTraceSkip() { return false; }
void NativeTraceDone(GSState&) {}
const GIFPackedReg* NativeRebuild() { return nullptr; }
const GSVertex* NativeQueueVertices() { return nullptr; }
void NativeMaterialise(GSState&, u8) {}

namespace tex {
std::atomic<int> g_mode{0};
std::atomic<bool> g_timed{false};

u64 Ticks() { return 0; }
void Write(u32, int, int, const u8*, int, const GIFRegBITBLTBUF&, const GIFRegTRXPOS&,
           const GIFRegTRXREG&, int, int, u64) {}
void Move(const GIFRegBITBLTBUF&, const GIFRegTRXPOS&, const GIFRegTRXREG&) {}
void Reset() {}
void Load(const u8*, std::size_t) {}
void Tex0(const GIFRegTEX0&, const GIFRegTEXCLUT&) {}
void CheckSource(const GIFRegTEX0&, const GIFRegTEXA&, const GIFRegCLAMP&, bool, const void*) {}
bool OwnSource(const GIFRegTEX0&, const GIFRegTEXA&, const GIFRegCLAMP&, bool, pcsx2gs::native::SourceView&) { return false; }
void HandBackAfterOwn() {}
void ReleaseDevice() {}
std::string Report() { return {}; }
const kamite::tex::Memory* Own() { return nullptr; }
} // namespace tex

namespace frame {
void SetOn(bool) {}
bool On() { return false; }
bool Chunk(const u8*, u32) { return false; }
void GsDraw(const GSVertex*, const u16*, u32, bool, u32, u32, u32,
            const GSDrawingEnvironment&, const GSDrawingContext&, bool, bool, u32) {}
void GsScreen(u32) {}
void GsFallback(bool) {}
void GsVSync() {}
std::vector<std::pair<std::string, std::string>> TakeOptions() { return {}; }
std::string Report() { return {}; }
} // namespace frame

} // namespace pcsx2gs
