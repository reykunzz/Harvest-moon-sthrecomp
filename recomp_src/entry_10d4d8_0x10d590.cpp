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

// Function: entry_10d4d8
// Address: 0x10d4d8 - 0x10d590
void entry_10d4d8_0x10d590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_10d4d8_0x10d590");
#endif

    switch (ctx->pc) {
        case 0x10d4f4u: goto label_10d4f4;
        case 0x10d504u: goto label_10d504;
        case 0x10d534u: goto label_10d534;
        case 0x10d548u: goto label_10d548;
        case 0x10d550u: goto label_10d550;
        case 0x10d574u: goto label_10d574;
        default: break;
    }

    ctx->pc = 0x10d4d8u;

    // 0x10d4d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x10d4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10d4dc: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x10d4dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x10d4e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10d4e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d4e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x10d4e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x10d4e8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x10d4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x10d4ec: 0xc04328c  jal         func_10CA30
    ctx->pc = 0x10D4ECu;
    SET_GPR_U32(ctx, 31, 0x10D4F4u);
    ctx->pc = 0x10D4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D4ECu;
    // 0x10d4f0: 0x24040021  addiu       $a0, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CA30u, 0x10D4ECu, 0x10D4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D4F4u;
label_10d4f4:
    // 0x10d4f4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10D4F4u;
    {
        const bool branch_taken_0x10d4f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D4F4u;
        // 0x10d4f8: 0x3c020027  lui         $v0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d4f4) {
            ctx->pc = 0x10D504u;
            goto label_10d504;
        }
    }
    ctx->pc = 0x10D4FCu;
    // 0x10d4fc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x10D4FCu;
    {
        const bool branch_taken_0x10d4fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D4FCu;
        // 0x10d500: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d4fc) {
            ctx->pc = 0x10D578u;
            goto label_10d578;
        }
    }
    ctx->pc = 0x10D504u;
label_10d504:
    // 0x10d504: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x10d504u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x10d508: 0x2450d000  addiu       $s0, $v0, -0x3000
    ctx->pc = 0x10d508u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955008));
    // 0x10d50c: 0x2484d420  addiu       $a0, $a0, -0x2BE0
    ctx->pc = 0x10d50cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956064));
    // 0x10d510: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10d510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10d514: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x10d514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x10d518: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10d518u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d51c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10d51cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d520: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x10d520u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d524: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x10d524u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d528: 0x240a0008  addiu       $t2, $zero, 0x8
    ctx->pc = 0x10d528u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x10d52c: 0xc04146e  jal         func_1051B8
    ctx->pc = 0x10D52Cu;
    SET_GPR_U32(ctx, 31, 0x10D534u);
    ctx->pc = 0x10D530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D52Cu;
    // 0x10d530: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B8u, 0x10D52Cu, 0x10D534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D534u;
label_10d534:
    // 0x10d534: 0x4410006  bgez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10D534u;
    {
        const bool branch_taken_0x10d534 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10D538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D534u;
        // 0x10d538: 0x3c032000  lui         $v1, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d534) {
            ctx->pc = 0x10D550u;
            goto label_10d550;
        }
    }
    ctx->pc = 0x10D53Cu;
    // 0x10d53c: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x10d53cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x10d540: 0xc040840  jal         func_102100
    ctx->pc = 0x10D540u;
    SET_GPR_U32(ctx, 31, 0x10D548u);
    ctx->pc = 0x10D544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D540u;
    // 0x10d544: 0x8c44803c  lw          $a0, -0x7FC4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294934588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102100u, 0x10D540u, 0x10D548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D548u;
label_10d548:
    // 0x10d548: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x10D548u;
    {
        const bool branch_taken_0x10d548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D548u;
        // 0x10d54c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d548) {
            ctx->pc = 0x10D578u;
            goto label_10d578;
        }
    }
    ctx->pc = 0x10D550u;
label_10d550:
    // 0x10d550: 0x26020004  addiu       $v0, $s0, 0x4
    ctx->pc = 0x10d550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x10d554: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x10d554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x10d558: 0x3c050023  lui         $a1, 0x23
    ctx->pc = 0x10d558u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)35 << 16));
    // 0x10d55c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x10d55cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10d560: 0x2031825  or          $v1, $s0, $v1
    ctx->pc = 0x10d560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x10d564: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x10d564u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x10d568: 0x8ca4803c  lw          $a0, -0x7FC4($a1)
    ctx->pc = 0x10d568u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x22803Cu));
    // 0x10d56c: 0xc040840  jal         func_102100
    ctx->pc = 0x10D56Cu;
    SET_GPR_U32(ctx, 31, 0x10D574u);
    ctx->pc = 0x10D570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D56Cu;
    // 0x10d570: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102100u, 0x10D56Cu, 0x10D574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D574u;
label_10d574:
    // 0x10d574: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x10d574u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_10d578:
    // 0x10d578: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x10d578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10d57c: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x10d57cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10d580: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10d580u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10d584: 0x3e00008  jr          $ra
    ctx->pc = 0x10D584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10D588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D584u;
        // 0x10d588: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10D58Cu;
    // 0x10d58c: 0x0  nop
    ctx->pc = 0x10d58cu;
    // NOP
    ctx->pc = 0x10d590u;
}
