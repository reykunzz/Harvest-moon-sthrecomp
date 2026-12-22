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

// Function: sub_001027F0
// Address: 0x1027f0 - 0x102888
void sub_001027F0_0x1027f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001027F0_0x1027f0");
#endif

    switch (ctx->pc) {
        case 0x102810u: goto label_102810;
        case 0x102828u: goto label_102828;
        case 0x102838u: goto label_102838;
        case 0x102848u: goto label_102848;
        case 0x102860u: goto label_102860;
        case 0x102870u: goto label_102870;
        default: break;
    }

    ctx->pc = 0x1027f0u;

    // 0x1027f0: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x1027f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1027f4: 0xfca00048  sd          $zero, 0x48($a1)
    ctx->pc = 0x1027f4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 72), GPR_U64(ctx, 0));
    // 0x1027f8: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x1027f8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x1027fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1027FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1027FCu;
        // 0x102800: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1027FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102804u;
    // 0x102804: 0x0  nop
    ctx->pc = 0x102804u;
    // NOP
    // 0x102808: 0x3e00008  jr          $ra
    ctx->pc = 0x102808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10280Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102808u;
        // 0x10280c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102810u;
label_102810:
    // 0x102810: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x102810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x102814: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x102814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x102818: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x102818u;
    {
        const bool branch_taken_0x102818 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x10281Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102818u;
        // 0x10281c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102818) {
            ctx->pc = 0x102828u;
            goto label_102828;
        }
    }
    ctx->pc = 0x102820u;
    // 0x102820: 0xc040740  jal         func_101D00
    ctx->pc = 0x102820u;
    SET_GPR_U32(ctx, 31, 0x102828u);
    ctx->pc = 0x102824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102820u;
    // 0x102824: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101D00u, 0x102820u, 0x102828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102828u;
label_102828:
    // 0x102828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x102828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10282c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x10282cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102830: 0x3e00008  jr          $ra
    ctx->pc = 0x102830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102830u;
        // 0x102834: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102838u;
label_102838:
    // 0x102838: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x102838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10283c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10283cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x102840: 0xc045332  jal         func_114CC8
    ctx->pc = 0x102840u;
    SET_GPR_U32(ctx, 31, 0x102848u);
    ctx->pc = 0x114CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114CC8u, 0x102840u, 0x102848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102848u;
label_102848:
    // 0x102848: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x102848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x10284c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10284cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102850: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x102850u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x102854: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x102854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x102858: 0x3e00008  jr          $ra
    ctx->pc = 0x102858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10285Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102858u;
        // 0x10285c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102860u;
label_102860:
    // 0x102860: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x102860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x102864: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x102864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x102868: 0xc045332  jal         func_114CC8
    ctx->pc = 0x102868u;
    SET_GPR_U32(ctx, 31, 0x102870u);
    ctx->pc = 0x114CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114CC8u, 0x102868u, 0x102870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102870u;
label_102870:
    // 0x102870: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x102870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x102874: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x102874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102878: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x102878u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x10287c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x10287cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x102880: 0x3e00008  jr          $ra
    ctx->pc = 0x102880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102880u;
        // 0x102884: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102888u;
}
