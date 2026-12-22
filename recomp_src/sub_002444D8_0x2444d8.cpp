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

// Function: sub_002444D8
// Address: 0x2444d8 - 0x2444fc
void sub_002444D8_0x2444d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002444D8_0x2444d8");
#endif

    switch (ctx->pc) {
        case 0x2444e8u: goto label_2444e8;
        case 0x2444f4u: goto label_2444f4;
        case 0x2444fcu: goto label_2444fc;
        default: break;
    }

    ctx->pc = 0x2444d8u;

    // 0x2444d8: 0x5c00a2  .word       0x005C00A2                   # sub         $zero, $v0, $gp # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2444d8u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 2), GPR_U32(ctx, 28), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 0, (int32_t)tmp); }
    // 0x2444dc: 0x600302c  bltz        $s0, . + 4 + (0x302C << 2)
    ctx->pc = 0x2444DCu;
    {
        const bool branch_taken_0x2444dc = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x2444E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2444DCu;
        // 0x2444e0: 0x8040402  j           func_101008 (Delay Slot)
        // J 0x101008 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x2444dc) {
            ctx->pc = 0x250590u;
            return;
        }
    }
    ctx->pc = 0x2444E4u;
    // 0x2444e4: 0x5c00b2  tlt         $v0, $gp, 2
    ctx->pc = 0x2444e4u;
    if (GPR_S64(ctx, 2) < GPR_S64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_2444e8:
    // 0x2444e8: 0x700302c  bltz        $t8, . + 4 + (0x302C << 2)
    ctx->pc = 0x2444E8u;
    {
        const bool branch_taken_0x2444e8 = (GPR_S64(ctx, 24) < 0);
        ctx->pc = 0x2444ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2444E8u;
        // 0x2444ec: 0x8040402  j           func_101008 (Delay Slot)
        // J 0x101008 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x2444e8) {
            ctx->pc = 0x25059Cu;
            return;
        }
    }
    ctx->pc = 0x2444F0u;
    // 0x2444f0: 0x5c00c0  .word       0x005C00C0                   # sll         $zero, $gp, 3 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2444f0u;
    
label_2444f4:
    // 0x2444f4: 0x800341e  j           func_00D078
    ctx->pc = 0x2444F4u;
    ctx->pc = 0x2444F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2444F4u;
    // 0x2444f8: 0x8040402  j           func_101008 (Delay Slot)
    // J 0x101008 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xD078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xD078u, 0x2444F4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2444FCu;
label_2444fc:
    // 0x2444fc: 0x5c00ce  .word       0x005C00CE                   # INVALID     $v0, $gp, 0xCE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2444fcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x2444FC raw=0x005C00CE");
    ctx->pc = 0x2444fcu;
}
