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

// Function: sub_00220A20
// Address: 0x220a20 - 0x220a80
void sub_00220A20_0x220a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00220A20_0x220a20");
#endif

    switch (ctx->pc) {
        case 0x220a48u: goto label_220a48;
        case 0x220a5cu: goto label_220a5c;
        default: break;
    }

    ctx->pc = 0x220a20u;

    // 0x220a20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x220a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x220a24: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x220a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x220a28: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x220a28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x220a2c: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x220a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x220a30: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x220a30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x220a34: 0x3c024500  lui         $v0, 0x4500
    ctx->pc = 0x220a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17664 << 16));
    // 0x220a38: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x220a38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x220a3c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x220a3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x220a40: 0xc04da24  jal         func_136890
    ctx->pc = 0x220A40u;
    SET_GPR_U32(ctx, 31, 0x220A48u);
    ctx->pc = 0x136890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136890u, 0x220A40u, 0x220A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220A48u;
label_220a48:
    // 0x220a48: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x220a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x220a4c: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x220a4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x220a50: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x220a50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220a54: 0xc04da98  jal         func_136A60
    ctx->pc = 0x220A54u;
    SET_GPR_U32(ctx, 31, 0x220A5Cu);
    ctx->pc = 0x136A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136A60u, 0x220A54u, 0x220A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220A5Cu;
label_220a5c:
    // 0x220a5c: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x220a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
    // 0x220a60: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x220a60u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x220a64: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x220a64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x220a68: 0xe420d044  swc1        $f0, -0x2FBC($at)
    ctx->pc = 0x220a68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D044u, _value); } while (0); }
    // 0x220a6c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x220a6cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x220a70: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x220a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x220a74: 0x3e00008  jr          $ra
    ctx->pc = 0x220A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220A7Cu;
    // 0x220a7c: 0x0  nop
    ctx->pc = 0x220a7cu;
    // NOP
    ctx->pc = 0x220a80u;
}
