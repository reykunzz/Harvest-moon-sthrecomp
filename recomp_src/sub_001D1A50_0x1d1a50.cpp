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

// Function: sub_001D1A50
// Address: 0x1d1a50 - 0x1d1b10
void sub_001D1A50_0x1d1a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1A50_0x1d1a50");
#endif

    switch (ctx->pc) {
        case 0x1d1a70u: goto label_1d1a70;
        case 0x1d1aa4u: goto label_1d1aa4;
        case 0x1d1ad0u: goto label_1d1ad0;
        case 0x1d1adcu: goto label_1d1adc;
        default: break;
    }

    ctx->pc = 0x1d1a50u;

    // 0x1d1a50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d1a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d1a54: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d1a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1d1a58: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1d1a58u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1d1a5c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d1a5cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d1a60: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1a64: 0xc44c00f0  lwc1        $f12, 0xF0($v0)
    ctx->pc = 0x1d1a64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d1a68: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1D1A68u;
    SET_GPR_U32(ctx, 31, 0x1D1A70u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1D1A68u, 0x1D1A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1A70u;
label_1d1a70:
    // 0x1d1a70: 0x3c024420  lui         $v0, 0x4420
    ctx->pc = 0x1d1a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17440 << 16));
    // 0x1d1a74: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d1a74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d1a78: 0x0  nop
    ctx->pc = 0x1d1a78u;
    // NOP
    // 0x1d1a7c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d1a7cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d1a80: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1a84: 0xc4400050  lwc1        $f0, 0x50($v0)
    ctx->pc = 0x1d1a84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1a88: 0x46010541  sub.s       $f21, $f0, $f1
    ctx->pc = 0x1d1a88u;
    ctx->f[21] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1d1a8c: 0x3c02c280  lui         $v0, 0xC280
    ctx->pc = 0x1d1a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49792 << 16));
    // 0x1d1a90: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1d1a90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1d1a94: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1a98: 0xc44c00f0  lwc1        $f12, 0xF0($v0)
    ctx->pc = 0x1d1a98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d1a9c: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x1D1A9Cu;
    SET_GPR_U32(ctx, 31, 0x1D1AA4u);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x1D1A9Cu, 0x1D1AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1AA4u;
label_1d1aa4:
    // 0x1d1aa4: 0x3c024420  lui         $v0, 0x4420
    ctx->pc = 0x1d1aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17440 << 16));
    // 0x1d1aa8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d1aa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d1aac: 0x0  nop
    ctx->pc = 0x1d1aacu;
    // NOP
    // 0x1d1ab0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d1ab0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d1ab4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1ab8: 0xc4400058  lwc1        $f0, 0x58($v0)
    ctx->pc = 0x1d1ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1abc: 0x46010381  sub.s       $f14, $f0, $f1
    ctx->pc = 0x1d1abcu;
    ctx->f[14] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1d1ac0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1d1ac0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1d1ac4: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x1d1ac4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x1d1ac8: 0xc04da24  jal         func_136890
    ctx->pc = 0x1D1AC8u;
    SET_GPR_U32(ctx, 31, 0x1D1AD0u);
    ctx->pc = 0x136890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136890u, 0x1D1AC8u, 0x1D1AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1AD0u;
label_1d1ad0:
    // 0x1d1ad0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d1ad0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d1ad4: 0xc04da98  jal         func_136A60
    ctx->pc = 0x1D1AD4u;
    SET_GPR_U32(ctx, 31, 0x1D1ADCu);
    ctx->pc = 0x136A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136A60u, 0x1D1AD4u, 0x1D1ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1ADCu;
label_1d1adc:
    // 0x1d1adc: 0x3c0342c0  lui         $v1, 0x42C0
    ctx->pc = 0x1d1adcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17088 << 16));
    // 0x1d1ae0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d1ae0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1ae4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1d1ae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1d1ae8: 0xe420d044  swc1        $f0, -0x2FBC($at)
    ctx->pc = 0x1d1ae8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D044u, _value); } while (0); }
    // 0x1d1aec: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d1aecu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d1af0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1d1af0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1d1af4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d1af4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d1af8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d1af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d1afc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1B04u;
    // 0x1d1b04: 0x0  nop
    ctx->pc = 0x1d1b04u;
    // NOP
    // 0x1d1b08: 0x0  nop
    ctx->pc = 0x1d1b08u;
    // NOP
    // 0x1d1b0c: 0x0  nop
    ctx->pc = 0x1d1b0cu;
    // NOP
    ctx->pc = 0x1d1b10u;
}
