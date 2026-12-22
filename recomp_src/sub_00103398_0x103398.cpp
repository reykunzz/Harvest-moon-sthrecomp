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

// Function: sub_00103398
// Address: 0x103398 - 0x1033c0
void sub_00103398_0x103398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103398_0x103398");
#endif

    ctx->pc = 0x103398u;

    // 0x103398: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x103398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x10339c: 0x244384c0  addiu       $v1, $v0, -0x7B40
    ctx->pc = 0x10339cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935744));
    // 0x1033a0: 0xac4484c0  sw          $a0, -0x7B40($v0)
    ctx->pc = 0x1033a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2684C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2684C0u, _value); } while (0);
    // 0x1033a4: 0x24640010  addiu       $a0, $v1, 0x10
    ctx->pc = 0x1033a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1033a8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1033a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1033ac: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x1033acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2684C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2684C8u, _value); } while (0);
    // 0x1033b0: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x1033b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2684C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2684C4u, _value); } while (0);
    // 0x1033b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1033B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1033B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1033B4u;
        // 0x1033b8: 0xac64000c  sw          $a0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1033B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1033BCu;
    // 0x1033bc: 0x0  nop
    ctx->pc = 0x1033bcu;
    // NOP
    ctx->pc = 0x1033c0u;
}
