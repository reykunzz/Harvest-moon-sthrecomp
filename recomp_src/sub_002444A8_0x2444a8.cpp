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

// Function: sub_002444A8
// Address: 0x2444a8 - 0x2444d8
void sub_002444A8_0x2444a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002444A8_0x2444a8");
#endif

    switch (ctx->pc) {
        case 0x2444b8u: goto label_2444b8;
        case 0x2444c4u: goto label_2444c4;
        case 0x2444d0u: goto label_2444d0;
        default: break;
    }

    ctx->pc = 0x2444a8u;

    // 0x2444a8: 0x3600b0  tge         $at, $s6, 2
    ctx->pc = 0x2444a8u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 22)) { runtime->handleTrap(rdram, ctx); }
    // 0x2444ac: 0x200282c  dadd        $a1, $s0, $zero
    ctx->pc = 0x2444acu;
    { int64_t a = (int64_t)GPR_S64(ctx, 16); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
    // 0x2444b0: 0x8040402  j           func_101008
    ctx->pc = 0x2444B0u;
    ctx->pc = 0x2444B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2444B0u;
    // 0x2444b4: 0x3600c0  .word       0x003600C0                   # sll         $zero, $s6, 3 # 00200000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    ctx->in_delay_slot = false;
    ctx->pc = 0x101008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101008u, 0x2444B0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2444B8u;
label_2444b8:
    // 0x2444b8: 0x300282c  dadd        $a1, $t8, $zero
    ctx->pc = 0x2444b8u;
    { int64_t a = (int64_t)GPR_S64(ctx, 24); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, r); }
    // 0x2444bc: 0x8040402  j           func_101008
    ctx->pc = 0x2444BCu;
    ctx->pc = 0x2444C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2444BCu;
    // 0x2444c0: 0x3600d2  .word       0x003600D2                   # mflo        $zero # 003600C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    SET_GPR_U64(ctx, 0, ctx->lo);
    ctx->in_delay_slot = false;
    ctx->pc = 0x101008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101008u, 0x2444BCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2444C4u;
label_2444c4:
    // 0x2444c4: 0x4002038  bltz        $zero, . + 4 + (0x2038 << 2)
    ctx->pc = 0x2444C4u;
    {
        const bool branch_taken_0x2444c4 = (GPR_S64(ctx, 0) < 0);
        ctx->pc = 0x2444C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2444C4u;
        // 0x2444c8: 0x8080404  j           func_201010 (Delay Slot)
        // J 0x201010 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x2444c4) {
            ctx->pc = 0x24C5A8u;
            return;
        }
    }
    ctx->pc = 0x2444CCu;
    // 0x2444cc: 0x6a0082  .word       0x006A0082                   # srl         $zero, $t2, 2 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2444ccu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 10), 2));
label_2444d0:
    // 0x2444d0: 0x500283e  bltz        $t0, . + 4 + (0x283E << 2)
    ctx->pc = 0x2444D0u;
    {
        const bool branch_taken_0x2444d0 = (GPR_S64(ctx, 8) < 0);
        ctx->pc = 0x2444D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2444D0u;
        // 0x2444d4: 0x4080204  tgei        $zero, 0x204 (Delay Slot)
        if (GPR_S64(ctx, 0) >= (int64_t)(int32_t)516) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2444d0) {
            ctx->pc = 0x24E5CCu;
            return;
        }
    }
    ctx->pc = 0x2444D8u;
}
