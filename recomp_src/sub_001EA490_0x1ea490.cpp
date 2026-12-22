#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001EA490
// Address: 0x1ea490 - 0x1ea600
void sub_001EA490_0x1ea490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA490_0x1ea490");
#endif

    switch (ctx->pc) {
        case 0x1ea4a0u: goto label_1ea4a0;
        case 0x1ea4acu: goto label_1ea4ac;
        case 0x1ea4b4u: goto label_1ea4b4;
        case 0x1ea5b8u: goto label_1ea5b8;
        case 0x1ea5e0u: goto label_1ea5e0;
        case 0x1ea5ecu: goto label_1ea5ec;
        default: break;
    }

    ctx->pc = 0x1ea490u;

    // 0x1ea490: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ea490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ea494: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ea494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ea498: 0xc077d1c  jal         func_1DF470
    ctx->pc = 0x1EA498u;
    SET_GPR_U32(ctx, 31, 0x1EA4A0u);
    ctx->pc = 0x1DF470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF470u, 0x1EA498u, 0x1EA4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA4A0u;
label_1ea4a0:
    // 0x1ea4a0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ea4a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ea4a4: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x1EA4A4u;
    SET_GPR_U32(ctx, 31, 0x1EA4ACu);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x1EA4A4u, 0x1EA4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA4ACu;
label_1ea4ac:
    // 0x1ea4ac: 0xc0584c4  jal         func_161310
    ctx->pc = 0x1EA4ACu;
    SET_GPR_U32(ctx, 31, 0x1EA4B4u);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x1EA4ACu, 0x1EA4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA4B4u;
label_1ea4b4:
    // 0x1ea4b4: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ea4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ea4b8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1ea4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1ea4bc: 0xaf828b18  sw          $v0, -0x74E8($gp)
    ctx->pc = 0x1ea4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937368), GPR_U32(ctx, 2));
    // 0x1ea4c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ea4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ea4c4: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1ea4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ea4c8: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1ea4c8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ea4cc: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1ea4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ea4d0: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x1ea4d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ea4d4: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1ea4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ea4d8: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x1ea4d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ea4dc: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1ea4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ea4e0: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x1ea4e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ea4e4: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1ea4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ea4e8: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x1ea4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x1ea4ec: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ea4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ea4f0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1ea4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1ea4f4: 0x24430050  addiu       $v1, $v0, 0x50
    ctx->pc = 0x1ea4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x1ea4f8: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1ea4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ea4fc: 0xac430044  sw          $v1, 0x44($v0)
    ctx->pc = 0x1ea4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 3));
    // 0x1ea500: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ea500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ea504: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1ea504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1ea508: 0x24430080  addiu       $v1, $v0, 0x80
    ctx->pc = 0x1ea508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1ea50c: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1ea50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ea510: 0xac430048  sw          $v1, 0x48($v0)
    ctx->pc = 0x1ea510u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 3));
    // 0x1ea514: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1ea514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ea518: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1ea518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ea51c: 0xa0430006  sb          $v1, 0x6($v0)
    ctx->pc = 0x1ea51cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ea520: 0x3c02011f  lui         $v0, 0x11F
    ctx->pc = 0x1ea520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)287 << 16));
    // 0x1ea524: 0x3443f000  ori         $v1, $v0, 0xF000
    ctx->pc = 0x1ea524u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1ea528: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1ea528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ea52c: 0xac430040  sw          $v1, 0x40($v0)
    ctx->pc = 0x1ea52cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 3));
    // 0x1ea530: 0x8f848b18  lw          $a0, -0x74E8($gp)
    ctx->pc = 0x1ea530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ea534: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1ea534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1ea538: 0x2443c440  addiu       $v1, $v0, -0x3BC0
    ctx->pc = 0x1ea538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952000));
    // 0x1ea53c: 0x24820020  addiu       $v0, $a0, 0x20
    ctx->pc = 0x1ea53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x1ea540: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1ea540u;
    { uint32_t bits = FAST_READ32(0x83C440u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1ea544: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1ea544u;
    { uint32_t bits = FAST_READ32(0x83C444u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ea548: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1ea548u;
    { uint32_t bits = FAST_READ32(0x83C448u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea54c: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1ea54cu;
    { uint32_t bits = FAST_READ32(0x83C44Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea550: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1ea550u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1ea554: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1ea554u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1ea558: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1ea558u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1ea55c: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1ea55cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1ea560: 0x8f848b18  lw          $a0, -0x74E8($gp)
    ctx->pc = 0x1ea560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ea564: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1ea564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1ea568: 0x2443c400  addiu       $v1, $v0, -0x3C00
    ctx->pc = 0x1ea568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951936));
    // 0x1ea56c: 0x24820030  addiu       $v0, $a0, 0x30
    ctx->pc = 0x1ea56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x1ea570: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1ea570u;
    { uint32_t bits = FAST_READ32(0x83C400u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1ea574: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1ea574u;
    { uint32_t bits = FAST_READ32(0x83C404u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ea578: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1ea578u;
    { uint32_t bits = FAST_READ32(0x83C408u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea57c: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1ea57cu;
    { uint32_t bits = FAST_READ32(0x83C40Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea580: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1ea580u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1ea584: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1ea584u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1ea588: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1ea588u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1ea58c: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1ea58cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1ea590: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x1ea590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x1ea594: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ea594u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ea598: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x1ea598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x1ea59c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ea59cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ea5a0: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x1ea5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x1ea5a4: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1ea5a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ea5a8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1ea5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1ea5ac: 0x2444c410  addiu       $a0, $v0, -0x3BF0
    ctx->pc = 0x1ea5acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951952));
    // 0x1ea5b0: 0xc052dfc  jal         func_14B7F0
    ctx->pc = 0x1EA5B0u;
    SET_GPR_U32(ctx, 31, 0x1EA5B8u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x1EA5B0u, 0x1EA5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA5B8u;
label_1ea5b8:
    // 0x1ea5b8: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x1ea5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x1ea5bc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ea5bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ea5c0: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x1ea5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x1ea5c4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ea5c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ea5c8: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x1ea5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x1ea5cc: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1ea5ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ea5d0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1ea5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1ea5d4: 0x2444c3d0  addiu       $a0, $v0, -0x3C30
    ctx->pc = 0x1ea5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951888));
    // 0x1ea5d8: 0xc052dfc  jal         func_14B7F0
    ctx->pc = 0x1EA5D8u;
    SET_GPR_U32(ctx, 31, 0x1EA5E0u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x1EA5D8u, 0x1EA5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA5E0u;
label_1ea5e0:
    // 0x1ea5e0: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1ea5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1ea5e4: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1EA5E4u;
    SET_GPR_U32(ctx, 31, 0x1EA5ECu);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1EA5E4u, 0x1EA5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA5ECu;
label_1ea5ec:
    // 0x1ea5ec: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ea5ecu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea5f0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ea5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ea5f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA5F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA5FCu;
    // 0x1ea5fc: 0x0  nop
    ctx->pc = 0x1ea5fcu;
    // NOP
    ctx->pc = 0x1ea600u;
}
