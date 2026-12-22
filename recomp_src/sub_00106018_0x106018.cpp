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

// Function: sub_00106018
// Address: 0x106018 - 0x106064
void sub_00106018_0x106018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00106018_0x106018");
#endif

    switch (ctx->pc) {
        case 0x106054u: goto label_106054;
        default: break;
    }

    ctx->pc = 0x106018u;

    // 0x106018: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x106018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x10601c: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x10601cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x106020: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x106020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x106024: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x106024u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x106028: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x106028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10602c: 0x24537efc  addiu       $s3, $v0, 0x7EFC
    ctx->pc = 0x10602cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 32508));
    // 0x106030: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x106030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x106034: 0x2471b6e8  addiu       $s1, $v1, -0x4918
    ctx->pc = 0x106034u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948584));
    // 0x106038: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x106038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x10603c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x10603cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106040: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x106040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x106044: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x106044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106048: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x106048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10604c: 0xc0459ca  jal         func_116728
    ctx->pc = 0x10604Cu;
    SET_GPR_U32(ctx, 31, 0x106054u);
    ctx->pc = 0x106050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10604Cu;
    // 0x106050: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116728u, 0x10604Cu, 0x106054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106054u;
label_106054:
    // 0x106054: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x106054u;
    {
        const bool branch_taken_0x106054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106054u;
        // 0x106058: 0x3c100022  lui         $s0, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)34 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106054) {
            ctx->pc = 0x106084u;
            return;
        }
    }
    ctx->pc = 0x10605Cu;
    // 0x10605c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10605cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106060: 0x8e057fb8  lw          $a1, 0x7FB8($s0)
    ctx->pc = 0x106060u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32696)));
    ctx->pc = 0x106064u;
}
