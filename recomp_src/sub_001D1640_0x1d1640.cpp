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

// Function: sub_001D1640
// Address: 0x1d1640 - 0x1d1710
void sub_001D1640_0x1d1640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1640_0x1d1640");
#endif

    switch (ctx->pc) {
        case 0x1d1678u: goto label_1d1678;
        case 0x1d168cu: goto label_1d168c;
        case 0x1d16c0u: goto label_1d16c0;
        case 0x1d16d4u: goto label_1d16d4;
        case 0x1d16fcu: goto label_1d16fc;
        default: break;
    }

    ctx->pc = 0x1d1640u;

    // 0x1d1640: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d1640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d1644: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d1644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d1648: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d164c: 0xc4410050  lwc1        $f1, 0x50($v0)
    ctx->pc = 0x1d164cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d1650: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1654: 0xc4400060  lwc1        $f0, 0x60($v0)
    ctx->pc = 0x1d1654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1658: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x1d1658u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d165c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d165cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1660: 0xc4410058  lwc1        $f1, 0x58($v0)
    ctx->pc = 0x1d1660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d1664: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1668: 0xc4400068  lwc1        $f0, 0x68($v0)
    ctx->pc = 0x1d1668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d166c: 0x46000b41  sub.s       $f13, $f1, $f0
    ctx->pc = 0x1d166cu;
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d1670: 0xc044da8  jal         func_1136A0
    ctx->pc = 0x1D1670u;
    SET_GPR_U32(ctx, 31, 0x1D1678u);
    ctx->pc = 0x1136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1136A0u, 0x1D1670u, 0x1D1678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1678u;
label_1d1678:
    // 0x1d1678: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x1d1678u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x1d167c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d167cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d1680: 0xc7ac002c  lwc1        $f12, 0x2C($sp)
    ctx->pc = 0x1d1680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d1684: 0xc0746f0  jal         func_1D1BC0
    ctx->pc = 0x1D1684u;
    SET_GPR_U32(ctx, 31, 0x1D168Cu);
    ctx->pc = 0x1D1BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1BC0u, 0x1D1684u, 0x1D168Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D168Cu;
label_1d168c:
    // 0x1d168c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d168cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1690: 0xe44000f0  swc1        $f0, 0xF0($v0)
    ctx->pc = 0x1d1690u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 240), bits); }
    // 0x1d1694: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1698: 0xc44000f0  lwc1        $f0, 0xF0($v0)
    ctx->pc = 0x1d1698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d169c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d169cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d16a0: 0xe44000f4  swc1        $f0, 0xF4($v0)
    ctx->pc = 0x1d16a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 244), bits); }
    // 0x1d16a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d16a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d16a8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d16a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d16ac: 0xe44000f8  swc1        $f0, 0xF8($v0)
    ctx->pc = 0x1d16acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 248), bits); }
    // 0x1d16b0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d16b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d16b4: 0xc44c00f0  lwc1        $f12, 0xF0($v0)
    ctx->pc = 0x1d16b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d16b8: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1D16B8u;
    SET_GPR_U32(ctx, 31, 0x1D16C0u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1D16B8u, 0x1D16C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D16C0u;
label_1d16c0:
    // 0x1d16c0: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1d16c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1d16c4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d16c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d16c8: 0xc44c00f0  lwc1        $f12, 0xF0($v0)
    ctx->pc = 0x1d16c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d16cc: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x1D16CCu;
    SET_GPR_U32(ctx, 31, 0x1D16D4u);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x1D16CCu, 0x1D16D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D16D4u;
label_1d16d4:
    // 0x1d16d4: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1d16d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1d16d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d16d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d16dc: 0x0  nop
    ctx->pc = 0x1d16dcu;
    // NOP
    // 0x1d16e0: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1d16e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1d16e4: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1d16e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1d16e8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d16e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d16ec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d16ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d16f0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1d16f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d16f4: 0xc04df30  jal         func_137CC0
    ctx->pc = 0x1D16F4u;
    SET_GPR_U32(ctx, 31, 0x1D16FCu);
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x1D16F4u, 0x1D16FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D16FCu;
label_1d16fc:
    // 0x1d16fc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d16fcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d1700: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1d1700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d1704: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D170Cu;
    // 0x1d170c: 0x0  nop
    ctx->pc = 0x1d170cu;
    // NOP
    ctx->pc = 0x1d1710u;
}
