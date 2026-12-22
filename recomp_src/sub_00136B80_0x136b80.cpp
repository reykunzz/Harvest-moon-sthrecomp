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

// Function: sub_00136B80
// Address: 0x136b80 - 0x136c10
void sub_00136B80_0x136b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136B80_0x136b80");
#endif

    switch (ctx->pc) {
        case 0x136bf4u: goto label_136bf4;
        default: break;
    }

    ctx->pc = 0x136b80u;

    // 0x136b80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x136b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x136b84: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x136b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x136b88: 0xe7ac0018  swc1        $f12, 0x18($sp)
    ctx->pc = 0x136b88u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x136b8c: 0xe7ad0020  swc1        $f13, 0x20($sp)
    ctx->pc = 0x136b8cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x136b90: 0xe7ae0028  swc1        $f14, 0x28($sp)
    ctx->pc = 0x136b90u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x136b94: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x136b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x136b98: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136b98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136b9c: 0xe420d030  swc1        $f0, -0x2FD0($at)
    ctx->pc = 0x136b9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D030u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D030u, _value); } while (0); }
    // 0x136ba0: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x136ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x136ba4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136ba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136ba8: 0xe420d034  swc1        $f0, -0x2FCC($at)
    ctx->pc = 0x136ba8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D034u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D034u, _value); } while (0); }
    // 0x136bac: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x136bacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x136bb0: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136bb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136bb4: 0xe420d038  swc1        $f0, -0x2FC8($at)
    ctx->pc = 0x136bb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D038u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D038u, _value); } while (0); }
    // 0x136bb8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x136bb8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136bbc: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136bbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136bc0: 0xe420d040  swc1        $f0, -0x2FC0($at)
    ctx->pc = 0x136bc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D040u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D040u, _value); } while (0); }
    // 0x136bc4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x136bc4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136bc8: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136bc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136bcc: 0xe420d044  swc1        $f0, -0x2FBC($at)
    ctx->pc = 0x136bccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D044u, _value); } while (0); }
    // 0x136bd0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x136bd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136bd4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136bd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136bd8: 0xe420d048  swc1        $f0, -0x2FB8($at)
    ctx->pc = 0x136bd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D048u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D048u, _value); } while (0); }
    // 0x136bdc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x136bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x136be0: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136be0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136be4: 0xa422d020  sh          $v0, -0x2FE0($at)
    ctx->pc = 0x136be4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x83D020u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x83D020u, _value); } while (0);
    // 0x136be8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x136be8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x136bec: 0xc0499e0  jal         func_126780
    ctx->pc = 0x136BECu;
    SET_GPR_U32(ctx, 31, 0x136BF4u);
    ctx->pc = 0x126780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126780u, 0x136BECu, 0x136BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136BF4u;
label_136bf4:
    // 0x136bf4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x136bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x136bf8: 0xa383881c  sb          $v1, -0x77E4($gp)
    ctx->pc = 0x136bf8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936604), (uint8_t)GPR_U32(ctx, 3));
    // 0x136bfc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x136bfcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x136c00: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x136c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x136c04: 0x3e00008  jr          $ra
    ctx->pc = 0x136C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136C04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136C0Cu;
    // 0x136c0c: 0x0  nop
    ctx->pc = 0x136c0cu;
    // NOP
    ctx->pc = 0x136c10u;
}
