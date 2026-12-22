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

// Function: sub_00136CE0
// Address: 0x136ce0 - 0x136d70
void sub_00136CE0_0x136ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136CE0_0x136ce0");
#endif

    switch (ctx->pc) {
        case 0x136d58u: goto label_136d58;
        default: break;
    }

    ctx->pc = 0x136ce0u;

    // 0x136ce0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x136ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x136ce4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x136ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x136ce8: 0xe7ac0010  swc1        $f12, 0x10($sp)
    ctx->pc = 0x136ce8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x136cec: 0xe7ad0018  swc1        $f13, 0x18($sp)
    ctx->pc = 0x136cecu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x136cf0: 0xe7ae0020  swc1        $f14, 0x20($sp)
    ctx->pc = 0x136cf0u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x136cf4: 0xe7af0028  swc1        $f15, 0x28($sp)
    ctx->pc = 0x136cf4u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x136cf8: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x136cf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x136cfc: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136cfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136d00: 0xe420d030  swc1        $f0, -0x2FD0($at)
    ctx->pc = 0x136d00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D030u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D030u, _value); } while (0); }
    // 0x136d04: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x136d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x136d08: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136d08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136d0c: 0xe420d034  swc1        $f0, -0x2FCC($at)
    ctx->pc = 0x136d0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D034u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D034u, _value); } while (0); }
    // 0x136d10: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x136d10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x136d14: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136d14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136d18: 0xe420d038  swc1        $f0, -0x2FC8($at)
    ctx->pc = 0x136d18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D038u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D038u, _value); } while (0); }
    // 0x136d1c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x136d1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136d20: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136d20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136d24: 0xe420d040  swc1        $f0, -0x2FC0($at)
    ctx->pc = 0x136d24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D040u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D040u, _value); } while (0); }
    // 0x136d28: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x136d28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136d2c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136d2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136d30: 0xe420d044  swc1        $f0, -0x2FBC($at)
    ctx->pc = 0x136d30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D044u, _value); } while (0); }
    // 0x136d34: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x136d34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136d38: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136d38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136d3c: 0xe420d048  swc1        $f0, -0x2FB8($at)
    ctx->pc = 0x136d3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D048u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D048u, _value); } while (0); }
    // 0x136d40: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x136d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x136d44: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136d44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136d48: 0xa422d020  sh          $v0, -0x2FE0($at)
    ctx->pc = 0x136d48u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x83D020u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x83D020u, _value); } while (0);
    // 0x136d4c: 0xc7ac0028  lwc1        $f12, 0x28($sp)
    ctx->pc = 0x136d4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x136d50: 0xc049a10  jal         func_126840
    ctx->pc = 0x136D50u;
    SET_GPR_U32(ctx, 31, 0x136D58u);
    ctx->pc = 0x126840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126840u, 0x136D50u, 0x136D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136D58u;
label_136d58:
    // 0x136d58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x136d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x136d5c: 0xa383881c  sb          $v1, -0x77E4($gp)
    ctx->pc = 0x136d5cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936604), (uint8_t)GPR_U32(ctx, 3));
    // 0x136d60: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x136d60u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x136d64: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x136d64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x136d68: 0x3e00008  jr          $ra
    ctx->pc = 0x136D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136D70u;
}
