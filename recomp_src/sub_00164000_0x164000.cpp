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

// Function: sub_00164000
// Address: 0x164000 - 0x164090
void sub_00164000_0x164000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00164000_0x164000");
#endif

    ctx->pc = 0x164000u;

    // 0x164000: 0x3c0342c0  lui         $v1, 0x42C0
    ctx->pc = 0x164000u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17088 << 16));
    // 0x164004: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x164004u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x164008: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x164008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x16400c: 0xe420c510  swc1        $f0, -0x3AF0($at)
    ctx->pc = 0x16400cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C510u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C510u, _value); } while (0); }
    // 0x164010: 0x3c0342c0  lui         $v1, 0x42C0
    ctx->pc = 0x164010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17088 << 16));
    // 0x164014: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x164014u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x164018: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x164018u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x16401c: 0xe420c514  swc1        $f0, -0x3AEC($at)
    ctx->pc = 0x16401cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C514u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C514u, _value); } while (0); }
    // 0x164020: 0x3c0342c0  lui         $v1, 0x42C0
    ctx->pc = 0x164020u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17088 << 16));
    // 0x164024: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x164024u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x164028: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x164028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x16402c: 0xe420c518  swc1        $f0, -0x3AE8($at)
    ctx->pc = 0x16402cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C518u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C518u, _value); } while (0); }
    // 0x164030: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x164030u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x164034: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x164034u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x164038: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x164038u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x16403c: 0xe420c51c  swc1        $f0, -0x3AE4($at)
    ctx->pc = 0x16403cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C51Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C51Cu, _value); } while (0); }
    // 0x164040: 0x3c0342b0  lui         $v1, 0x42B0
    ctx->pc = 0x164040u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17072 << 16));
    // 0x164044: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x164044u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x164048: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x164048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x16404c: 0xe420c4d0  swc1        $f0, -0x3B30($at)
    ctx->pc = 0x16404cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C4D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C4D0u, _value); } while (0); }
    // 0x164050: 0x3c0342b0  lui         $v1, 0x42B0
    ctx->pc = 0x164050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17072 << 16));
    // 0x164054: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x164054u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x164058: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x164058u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x16405c: 0xe420c4d4  swc1        $f0, -0x3B2C($at)
    ctx->pc = 0x16405cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C4D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C4D4u, _value); } while (0); }
    // 0x164060: 0x3c0342b0  lui         $v1, 0x42B0
    ctx->pc = 0x164060u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17072 << 16));
    // 0x164064: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x164064u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x164068: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x164068u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x16406c: 0xe420c4d8  swc1        $f0, -0x3B28($at)
    ctx->pc = 0x16406cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C4D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C4D8u, _value); } while (0); }
    // 0x164070: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x164070u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x164074: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x164074u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x164078: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x164078u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x16407c: 0xe420c4dc  swc1        $f0, -0x3B24($at)
    ctx->pc = 0x16407cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C4DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C4DCu, _value); } while (0); }
    // 0x164080: 0x3e00008  jr          $ra
    ctx->pc = 0x164080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x164088u;
    // 0x164088: 0x0  nop
    ctx->pc = 0x164088u;
    // NOP
    // 0x16408c: 0x0  nop
    ctx->pc = 0x16408cu;
    // NOP
    ctx->pc = 0x164090u;
}
