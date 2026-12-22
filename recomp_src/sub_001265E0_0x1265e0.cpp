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

// Function: sub_001265E0
// Address: 0x1265e0 - 0x126610
void sub_001265E0_0x1265e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001265E0_0x1265e0");
#endif

    ctx->pc = 0x1265e0u;

    // 0x1265e0: 0x46006007  neg.s       $f0, $f12
    ctx->pc = 0x1265e0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[12]);
    // 0x1265e4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1265e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1265e8: 0xe420ee50  swc1        $f0, -0x11B0($at)
    ctx->pc = 0x1265e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE50u, _value); } while (0); }
    // 0x1265ec: 0x46006807  neg.s       $f0, $f13
    ctx->pc = 0x1265ecu;
    ctx->f[0] = FPU_NEG_S(ctx->f[13]);
    // 0x1265f0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1265f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1265f4: 0xe420ee54  swc1        $f0, -0x11AC($at)
    ctx->pc = 0x1265f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE54u, _value); } while (0); }
    // 0x1265f8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1265f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1265fc: 0xe42eee58  swc1        $f14, -0x11A8($at)
    ctx->pc = 0x1265fcu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE58u, _value); } while (0); }
    // 0x126600: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126600u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126604: 0x3e00008  jr          $ra
    ctx->pc = 0x126604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126604u;
        // 0x126608: 0xac20ee5c  sw          $zero, -0x11A4($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294962780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12660Cu;
    // 0x12660c: 0x0  nop
    ctx->pc = 0x12660cu;
    // NOP
    ctx->pc = 0x126610u;
}
