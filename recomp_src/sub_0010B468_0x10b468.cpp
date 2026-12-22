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

// Function: sub_0010B468
// Address: 0x10b468 - 0x10b500
void sub_0010B468_0x10b468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B468_0x10b468");
#endif

    switch (ctx->pc) {
        case 0x10b4a0u: goto label_10b4a0;
        case 0x10b4bcu: goto label_10b4bc;
        case 0x10b4c8u: goto label_10b4c8;
        case 0x10b4d8u: goto label_10b4d8;
        default: break;
    }

    ctx->pc = 0x10b468u;

    // 0x10b468: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x10b468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x10b46c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10b46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10b470: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x10b470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x10b474: 0x3c110023  lui         $s1, 0x23
    ctx->pc = 0x10b474u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)35 << 16));
    // 0x10b478: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x10b478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x10b47c: 0x8e228038  lw          $v0, -0x7FC8($s1)
    ctx->pc = 0x10b47cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x228038u));
    // 0x10b480: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x10B480u;
    {
        const bool branch_taken_0x10b480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x10B484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B480u;
        // 0x10b484: 0xffb00020  sd          $s0, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b480) {
            ctx->pc = 0x10B4A0u;
            goto label_10b4a0;
        }
    }
    ctx->pc = 0x10B488u;
    // 0x10b488: 0x3c100023  lui         $s0, 0x23
    ctx->pc = 0x10b488u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)35 << 16));
    // 0x10b48c: 0x8e02803c  lw          $v0, -0x7FC4($s0)
    ctx->pc = 0x10b48cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x22803Cu));
    // 0x10b490: 0x14430016  bne         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x10B490u;
    {
        const bool branch_taken_0x10b490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x10B494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B490u;
        // 0x10b494: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b490) {
            ctx->pc = 0x10B4ECu;
            goto label_10b4ec;
        }
    }
    ctx->pc = 0x10B498u;
    // 0x10b498: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x10B498u;
    {
        const bool branch_taken_0x10b498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B498u;
        // 0x10b49c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b498) {
            ctx->pc = 0x10B4A8u;
            goto label_10b4a8;
        }
    }
    ctx->pc = 0x10B4A0u;
label_10b4a0:
    // 0x10b4a0: 0x3c100023  lui         $s0, 0x23
    ctx->pc = 0x10b4a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)35 << 16));
    // 0x10b4a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10b4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_10b4a8:
    // 0x10b4a8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x10b4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x10b4ac: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x10b4acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x10b4b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b4b4: 0xc040838  jal         func_1020E0
    ctx->pc = 0x10B4B4u;
    SET_GPR_U32(ctx, 31, 0x10B4BCu);
    ctx->pc = 0x10B4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B4B4u;
    // 0x10b4b8: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020E0u, 0x10B4B4u, 0x10B4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B4BCu;
label_10b4bc:
    // 0x10b4bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b4c0: 0xc040838  jal         func_1020E0
    ctx->pc = 0x10B4C0u;
    SET_GPR_U32(ctx, 31, 0x10B4C8u);
    ctx->pc = 0x10B4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B4C0u;
    // 0x10b4c4: 0xae228038  sw          $v0, -0x7FC8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294934584), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020E0u, 0x10B4C0u, 0x10B4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B4C8u;
label_10b4c8:
    // 0x10b4c8: 0xae02803c  sw          $v0, -0x7FC4($s0)
    ctx->pc = 0x10b4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294934588), GPR_U32(ctx, 2));
    // 0x10b4cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b4d0: 0xc040838  jal         func_1020E0
    ctx->pc = 0x10B4D0u;
    SET_GPR_U32(ctx, 31, 0x10B4D8u);
    ctx->pc = 0x10B4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B4D0u;
    // 0x10b4d4: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020E0u, 0x10B4D0u, 0x10B4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B4D8u;
label_10b4d8:
    // 0x10b4d8: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x10b4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x10b4dc: 0xac628040  sw          $v0, -0x7FC0($v1)
    ctx->pc = 0x10b4dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x228040u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x228040u, _value); } while (0);
    // 0x10b4e0: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x10b4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x10b4e4: 0xac408044  sw          $zero, -0x7FBC($v0)
    ctx->pc = 0x10b4e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x228044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x228044u, _value); } while (0);
    // 0x10b4e8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x10b4e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_10b4ec:
    // 0x10b4ec: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x10b4ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10b4f0: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x10b4f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10b4f4: 0x3e00008  jr          $ra
    ctx->pc = 0x10B4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B4F4u;
        // 0x10b4f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B4FCu;
    // 0x10b4fc: 0x0  nop
    ctx->pc = 0x10b4fcu;
    // NOP
    ctx->pc = 0x10b500u;
}
