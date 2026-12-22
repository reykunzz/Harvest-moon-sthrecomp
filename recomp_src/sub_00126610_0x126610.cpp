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

// Function: sub_00126610
// Address: 0x126610 - 0x126640
void sub_00126610_0x126610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126610_0x126610");
#endif

    ctx->pc = 0x126610u;

    // 0x126610: 0x46006007  neg.s       $f0, $f12
    ctx->pc = 0x126610u;
    ctx->f[0] = FPU_NEG_S(ctx->f[12]);
    // 0x126614: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126614u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126618: 0xe420ee60  swc1        $f0, -0x11A0($at)
    ctx->pc = 0x126618u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE60u, _value); } while (0); }
    // 0x12661c: 0x46006807  neg.s       $f0, $f13
    ctx->pc = 0x12661cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[13]);
    // 0x126620: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126620u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126624: 0xe420ee64  swc1        $f0, -0x119C($at)
    ctx->pc = 0x126624u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE64u, _value); } while (0); }
    // 0x126628: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126628u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12662c: 0xe42eee68  swc1        $f14, -0x1198($at)
    ctx->pc = 0x12662cu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE68u, _value); } while (0); }
    // 0x126630: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126630u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126634: 0x3e00008  jr          $ra
    ctx->pc = 0x126634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126634u;
        // 0x126638: 0xac20ee6c  sw          $zero, -0x1194($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294962796), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12663Cu;
    // 0x12663c: 0x0  nop
    ctx->pc = 0x12663cu;
    // NOP
    ctx->pc = 0x126640u;
}
