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

// Function: sub_001B24B0
// Address: 0x1b24b0 - 0x1b2510
void sub_001B24B0_0x1b24b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B24B0_0x1b24b0");
#endif

    ctx->pc = 0x1b24b0u;

    // 0x1b24b0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b24b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b24b4: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1b24b4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1b24b8: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b24b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b24bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b24bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b24c0: 0x1483000f  bne         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1B24C0u;
    {
        const bool branch_taken_0x1b24c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b24c0) {
            ctx->pc = 0x1B2500u;
            goto label_1b2500;
        }
    }
    ctx->pc = 0x1B24C8u;
    // 0x1b24c8: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1b24c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1b24cc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b24ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b24d0: 0xa0239fc9  sb          $v1, -0x6037($at)
    ctx->pc = 0x1b24d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC9u, _value); } while (0);
    // 0x1b24d4: 0x3c0343e0  lui         $v1, 0x43E0
    ctx->pc = 0x1b24d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17376 << 16));
    // 0x1b24d8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b24d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b24dc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b24dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b24e0: 0xe4209fd0  swc1        $f0, -0x6030($at)
    ctx->pc = 0x1b24e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FD0u, _value); } while (0); }
    // 0x1b24e4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b24e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b24e8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b24e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b24ec: 0xe4209fd4  swc1        $f0, -0x602C($at)
    ctx->pc = 0x1b24ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FD4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FD4u, _value); } while (0); }
    // 0x1b24f0: 0x3c03c380  lui         $v1, 0xC380
    ctx->pc = 0x1b24f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50048 << 16));
    // 0x1b24f4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b24f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b24f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b24f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b24fc: 0xe4209fd8  swc1        $f0, -0x6028($at)
    ctx->pc = 0x1b24fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FD8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FD8u, _value); } while (0); }
label_1b2500:
    // 0x1b2500: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2508u;
    // 0x1b2508: 0x0  nop
    ctx->pc = 0x1b2508u;
    // NOP
    // 0x1b250c: 0x0  nop
    ctx->pc = 0x1b250cu;
    // NOP
    ctx->pc = 0x1b2510u;
}
