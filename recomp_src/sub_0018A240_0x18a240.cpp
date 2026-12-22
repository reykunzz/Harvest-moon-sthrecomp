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

// Function: sub_0018A240
// Address: 0x18a240 - 0x18a4d0
void sub_0018A240_0x18a240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A240_0x18a240");
#endif

    switch (ctx->pc) {
        case 0x18a250u: goto label_18a250;
        case 0x18a288u: goto label_18a288;
        case 0x18a2a8u: goto label_18a2a8;
        case 0x18a2b0u: goto label_18a2b0;
        case 0x18a2c8u: goto label_18a2c8;
        case 0x18a2d8u: goto label_18a2d8;
        case 0x18a310u: goto label_18a310;
        case 0x18a320u: goto label_18a320;
        case 0x18a330u: goto label_18a330;
        case 0x18a340u: goto label_18a340;
        case 0x18a350u: goto label_18a350;
        case 0x18a370u: goto label_18a370;
        case 0x18a390u: goto label_18a390;
        case 0x18a3acu: goto label_18a3ac;
        case 0x18a3ccu: goto label_18a3cc;
        case 0x18a3ecu: goto label_18a3ec;
        case 0x18a3f4u: goto label_18a3f4;
        case 0x18a40cu: goto label_18a40c;
        case 0x18a424u: goto label_18a424;
        case 0x18a43cu: goto label_18a43c;
        case 0x18a454u: goto label_18a454;
        case 0x18a46cu: goto label_18a46c;
        case 0x18a47cu: goto label_18a47c;
        case 0x18a48cu: goto label_18a48c;
        case 0x18a49cu: goto label_18a49c;
        case 0x18a4acu: goto label_18a4ac;
        case 0x18a4bcu: goto label_18a4bc;
        default: break;
    }

    ctx->pc = 0x18a240u;

    // 0x18a240: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18a240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18a244: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x18a244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x18a248: 0xc062a9c  jal         func_18AA70
    ctx->pc = 0x18A248u;
    SET_GPR_U32(ctx, 31, 0x18A250u);
    ctx->pc = 0x18AA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AA70u, 0x18A248u, 0x18A250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A250u;
label_18a250:
    // 0x18a250: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x18a250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x18a254: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18a254u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18a258: 0x0  nop
    ctx->pc = 0x18a258u;
    // NOP
    // 0x18a25c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x18a25cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x18a260: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18a260u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18a264: 0x0  nop
    ctx->pc = 0x18a264u;
    // NOP
    // 0x18a268: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x18a268u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x18a26c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18a26cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18a270: 0x0  nop
    ctx->pc = 0x18a270u;
    // NOP
    // 0x18a274: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x18a274u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x18a278: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x18a278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18a27c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x18a27cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x18a280: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x18A280u;
    SET_GPR_U32(ctx, 31, 0x18A288u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x18A280u, 0x18A288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A288u;
label_18a288:
    // 0x18a288: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x18a288u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18a28c: 0x3c02c3c0  lui         $v0, 0xC3C0
    ctx->pc = 0x18a28cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50112 << 16));
    // 0x18a290: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x18a290u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18a294: 0x3c0243be  lui         $v0, 0x43BE
    ctx->pc = 0x18a294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17342 << 16));
    // 0x18a298: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18a298u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18a29c: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x18a29cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18a2a0: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x18A2A0u;
    SET_GPR_U32(ctx, 31, 0x18A2A8u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x18A2A0u, 0x18A2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A2A8u;
label_18a2a8:
    // 0x18a2a8: 0xc048d30  jal         func_1234C0
    ctx->pc = 0x18A2A8u;
    SET_GPR_U32(ctx, 31, 0x18A2B0u);
    ctx->pc = 0x1234C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1234C0u, 0x18A2A8u, 0x18A2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A2B0u;
label_18a2b0:
    // 0x18a2b0: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x18a2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18a2b4: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x18a2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x18a2b8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x18a2b8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a2bc: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x18a2bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x18a2c0: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x18A2C0u;
    SET_GPR_U32(ctx, 31, 0x18A2C8u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x18A2C0u, 0x18A2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A2C8u;
label_18a2c8:
    // 0x18a2c8: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x18a2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18a2cc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x18a2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x18a2d0: 0xc04f86c  jal         func_13E1B0
    ctx->pc = 0x18A2D0u;
    SET_GPR_U32(ctx, 31, 0x18A2D8u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x18A2D0u, 0x18A2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A2D8u;
label_18a2d8:
    // 0x18a2d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18a2d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18a2dc: 0x0  nop
    ctx->pc = 0x18a2dcu;
    // NOP
    // 0x18a2e0: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x18a2e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x18a2e4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18a2e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18a2e8: 0x0  nop
    ctx->pc = 0x18a2e8u;
    // NOP
    // 0x18a2ec: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x18a2ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x18a2f0: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x18a2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x18a2f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18a2f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18a2f8: 0x0  nop
    ctx->pc = 0x18a2f8u;
    // NOP
    // 0x18a2fc: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x18a2fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x18a300: 0x2404006f  addiu       $a0, $zero, 0x6F
    ctx->pc = 0x18a300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x18a304: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x18a304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x18a308: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x18A308u;
    SET_GPR_U32(ctx, 31, 0x18A310u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x18A308u, 0x18A310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A310u;
label_18a310:
    // 0x18a310: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x18a310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x18a314: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x18a314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x18a318: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x18A318u;
    SET_GPR_U32(ctx, 31, 0x18A320u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x18A318u, 0x18A320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A320u;
label_18a320:
    // 0x18a320: 0x24040071  addiu       $a0, $zero, 0x71
    ctx->pc = 0x18a320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x18a324: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x18a324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x18a328: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x18A328u;
    SET_GPR_U32(ctx, 31, 0x18A330u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x18A328u, 0x18A330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A330u;
label_18a330:
    // 0x18a330: 0x24040072  addiu       $a0, $zero, 0x72
    ctx->pc = 0x18a330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x18a334: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x18a334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x18a338: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x18A338u;
    SET_GPR_U32(ctx, 31, 0x18A340u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x18A338u, 0x18A340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A340u;
label_18a340:
    // 0x18a340: 0x24040073  addiu       $a0, $zero, 0x73
    ctx->pc = 0x18a340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x18a344: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x18a344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x18a348: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x18A348u;
    SET_GPR_U32(ctx, 31, 0x18A350u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x18A348u, 0x18A350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A350u;
label_18a350:
    // 0x18a350: 0x3c02c400  lui         $v0, 0xC400
    ctx->pc = 0x18a350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50176 << 16));
    // 0x18a354: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18a354u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18a358: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x18a358u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18a35c: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x18a35cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x18a360: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x18a360u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18a364: 0x2404006f  addiu       $a0, $zero, 0x6F
    ctx->pc = 0x18a364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x18a368: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x18A368u;
    SET_GPR_U32(ctx, 31, 0x18A370u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x18A368u, 0x18A370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A370u;
label_18a370:
    // 0x18a370: 0x3c02c380  lui         $v0, 0xC380
    ctx->pc = 0x18a370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50048 << 16));
    // 0x18a374: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18a374u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18a378: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x18a378u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18a37c: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x18a37cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x18a380: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x18a380u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18a384: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x18a384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x18a388: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x18A388u;
    SET_GPR_U32(ctx, 31, 0x18A390u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x18A388u, 0x18A390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A390u;
label_18a390:
    // 0x18a390: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x18a390u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18a394: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x18a394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x18a398: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x18a398u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18a39c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18a39cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18a3a0: 0x24040071  addiu       $a0, $zero, 0x71
    ctx->pc = 0x18a3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x18a3a4: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x18A3A4u;
    SET_GPR_U32(ctx, 31, 0x18A3ACu);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x18A3A4u, 0x18A3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A3ACu;
label_18a3ac:
    // 0x18a3ac: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x18a3acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x18a3b0: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x18a3b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18a3b4: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x18a3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x18a3b8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18a3b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18a3bc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x18a3bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18a3c0: 0x24040072  addiu       $a0, $zero, 0x72
    ctx->pc = 0x18a3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x18a3c4: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x18A3C4u;
    SET_GPR_U32(ctx, 31, 0x18A3CCu);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x18A3C4u, 0x18A3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A3CCu;
label_18a3cc:
    // 0x18a3cc: 0x3c024400  lui         $v0, 0x4400
    ctx->pc = 0x18a3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17408 << 16));
    // 0x18a3d0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18a3d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18a3d4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x18a3d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18a3d8: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x18a3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x18a3dc: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x18a3dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18a3e0: 0x24040073  addiu       $a0, $zero, 0x73
    ctx->pc = 0x18a3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x18a3e4: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x18A3E4u;
    SET_GPR_U32(ctx, 31, 0x18A3ECu);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x18A3E4u, 0x18A3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A3ECu;
label_18a3ec:
    // 0x18a3ec: 0xc048d30  jal         func_1234C0
    ctx->pc = 0x18A3ECu;
    SET_GPR_U32(ctx, 31, 0x18A3F4u);
    ctx->pc = 0x1234C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1234C0u, 0x18A3ECu, 0x18A3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A3F4u;
label_18a3f4:
    // 0x18a3f4: 0x2404006f  addiu       $a0, $zero, 0x6F
    ctx->pc = 0x18a3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x18a3f8: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x18a3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x18a3fc: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x18a3fcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a400: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x18a400u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x18a404: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x18A404u;
    SET_GPR_U32(ctx, 31, 0x18A40Cu);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x18A404u, 0x18A40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A40Cu;
label_18a40c:
    // 0x18a40c: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x18a40cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x18a410: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x18a410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x18a414: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x18a414u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a418: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x18a418u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x18a41c: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x18A41Cu;
    SET_GPR_U32(ctx, 31, 0x18A424u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x18A41Cu, 0x18A424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A424u;
label_18a424:
    // 0x18a424: 0x24040071  addiu       $a0, $zero, 0x71
    ctx->pc = 0x18a424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x18a428: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x18a428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x18a42c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x18a42cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a430: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x18a430u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x18a434: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x18A434u;
    SET_GPR_U32(ctx, 31, 0x18A43Cu);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x18A434u, 0x18A43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A43Cu;
label_18a43c:
    // 0x18a43c: 0x24040072  addiu       $a0, $zero, 0x72
    ctx->pc = 0x18a43cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x18a440: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x18a440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x18a444: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x18a444u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a448: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x18a448u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x18a44c: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x18A44Cu;
    SET_GPR_U32(ctx, 31, 0x18A454u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x18A44Cu, 0x18A454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A454u;
label_18a454:
    // 0x18a454: 0x24040073  addiu       $a0, $zero, 0x73
    ctx->pc = 0x18a454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x18a458: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x18a458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x18a45c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x18a45cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18a460: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x18a460u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x18a464: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x18A464u;
    SET_GPR_U32(ctx, 31, 0x18A46Cu);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x18A464u, 0x18A46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A46Cu;
label_18a46c:
    // 0x18a46c: 0x2404006f  addiu       $a0, $zero, 0x6F
    ctx->pc = 0x18a46cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x18a470: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x18a470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x18a474: 0xc04f86c  jal         func_13E1B0
    ctx->pc = 0x18A474u;
    SET_GPR_U32(ctx, 31, 0x18A47Cu);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x18A474u, 0x18A47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A47Cu;
label_18a47c:
    // 0x18a47c: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x18a47cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x18a480: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x18a480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x18a484: 0xc04f86c  jal         func_13E1B0
    ctx->pc = 0x18A484u;
    SET_GPR_U32(ctx, 31, 0x18A48Cu);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x18A484u, 0x18A48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A48Cu;
label_18a48c:
    // 0x18a48c: 0x24040071  addiu       $a0, $zero, 0x71
    ctx->pc = 0x18a48cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x18a490: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x18a490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x18a494: 0xc04f86c  jal         func_13E1B0
    ctx->pc = 0x18A494u;
    SET_GPR_U32(ctx, 31, 0x18A49Cu);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x18A494u, 0x18A49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A49Cu;
label_18a49c:
    // 0x18a49c: 0x24040072  addiu       $a0, $zero, 0x72
    ctx->pc = 0x18a49cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x18a4a0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x18a4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x18a4a4: 0xc04f86c  jal         func_13E1B0
    ctx->pc = 0x18A4A4u;
    SET_GPR_U32(ctx, 31, 0x18A4ACu);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x18A4A4u, 0x18A4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A4ACu;
label_18a4ac:
    // 0x18a4ac: 0x24040073  addiu       $a0, $zero, 0x73
    ctx->pc = 0x18a4acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x18a4b0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x18a4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x18a4b4: 0xc04f86c  jal         func_13E1B0
    ctx->pc = 0x18A4B4u;
    SET_GPR_U32(ctx, 31, 0x18A4BCu);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x18A4B4u, 0x18A4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A4BCu;
label_18a4bc:
    // 0x18a4bc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x18a4bcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a4c0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x18a4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18a4c4: 0x3e00008  jr          $ra
    ctx->pc = 0x18A4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A4CCu;
    // 0x18a4cc: 0x0  nop
    ctx->pc = 0x18a4ccu;
    // NOP
    ctx->pc = 0x18a4d0u;
}
