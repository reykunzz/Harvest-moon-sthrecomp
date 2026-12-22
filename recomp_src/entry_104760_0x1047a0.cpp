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

// Function: entry_104760
// Address: 0x104760 - 0x1047a0
void entry_104760_0x1047a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_104760_0x1047a0");
#endif

    switch (ctx->pc) {
        case 0x104790u: goto label_104790;
        default: break;
    }

    ctx->pc = 0x104760u;

    // 0x104760: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x104760u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104764: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x104764u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104768: 0x100582d  daddu       $t3, $t0, $zero
    ctx->pc = 0x104768u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10476c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10476cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x104770: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x104770u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104774: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x104774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104778: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x104778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10477c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x10477cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104780: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x104780u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104784: 0x160482d  daddu       $t1, $t3, $zero
    ctx->pc = 0x104784u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104788: 0xc04117a  jal         func_1045E8
    ctx->pc = 0x104788u;
    SET_GPR_U32(ctx, 31, 0x104790u);
    ctx->pc = 0x10478Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104788u;
    // 0x10478c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1045E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1045E8u, 0x104788u, 0x104790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104790u;
label_104790:
    // 0x104790: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x104790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104794: 0x3e00008  jr          $ra
    ctx->pc = 0x104794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104794u;
        // 0x104798: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10479Cu;
    // 0x10479c: 0x0  nop
    ctx->pc = 0x10479cu;
    // NOP
    ctx->pc = 0x1047a0u;
}
