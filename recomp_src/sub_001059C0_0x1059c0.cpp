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

// Function: sub_001059C0
// Address: 0x1059c0 - 0x105a30
void sub_001059C0_0x1059c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001059C0_0x1059c0");
#endif

    switch (ctx->pc) {
        case 0x1059dcu: goto label_1059dc;
        case 0x1059e4u: goto label_1059e4;
        case 0x1059f8u: goto label_1059f8;
        case 0x105a00u: goto label_105a00;
        case 0x105a14u: goto label_105a14;
        default: break;
    }

    ctx->pc = 0x1059c0u;

    // 0x1059c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1059c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1059c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1059c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1059c8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1059c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1059cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1059ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1059d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1059d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1059d4: 0xc041636  jal         func_1058D8
    ctx->pc = 0x1059D4u;
    SET_GPR_U32(ctx, 31, 0x1059DCu);
    ctx->pc = 0x1059D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1059D4u;
    // 0x1059d8: 0x3c110022  lui         $s1, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)34 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1058D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1058D8u, 0x1059D4u, 0x1059DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1059DCu;
label_1059dc:
    // 0x1059dc: 0xc040848  jal         func_102120
    ctx->pc = 0x1059DCu;
    SET_GPR_U32(ctx, 31, 0x1059E4u);
    ctx->pc = 0x1059E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1059DCu;
    // 0x1059e0: 0x8e247fb0  lw          $a0, 0x7FB0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32688)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x1059DCu, 0x1059E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1059E4u;
label_1059e4:
    // 0x1059e4: 0x2e030020  sltiu       $v1, $s0, 0x20
    ctx->pc = 0x1059e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x1059e8: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1059E8u;
    {
        const bool branch_taken_0x1059e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1059ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1059E8u;
        // 0x1059ec: 0x3c020027  lui         $v0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1059e8) {
            ctx->pc = 0x105A00u;
            goto label_105a00;
        }
    }
    ctx->pc = 0x1059F0u;
    // 0x1059f0: 0xc040840  jal         func_102100
    ctx->pc = 0x1059F0u;
    SET_GPR_U32(ctx, 31, 0x1059F8u);
    ctx->pc = 0x1059F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1059F0u;
    // 0x1059f4: 0x8e247fb0  lw          $a0, 0x7FB0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32688)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102100u, 0x1059F0u, 0x1059F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1059F8u;
label_1059f8:
    // 0x1059f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1059F8u;
    {
        const bool branch_taken_0x1059f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1059FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1059F8u;
        // 0x1059fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1059f8) {
            ctx->pc = 0x105A18u;
            goto label_105a18;
        }
    }
    ctx->pc = 0x105A00u;
label_105a00:
    // 0x105a00: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x105a00u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x105a04: 0x2442b4c0  addiu       $v0, $v0, -0x4B40
    ctx->pc = 0x105a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948032));
    // 0x105a08: 0x8e247fb0  lw          $a0, 0x7FB0($s1)
    ctx->pc = 0x105a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32688)));
    // 0x105a0c: 0xc040840  jal         func_102100
    ctx->pc = 0x105A0Cu;
    SET_GPR_U32(ctx, 31, 0x105A14u);
    ctx->pc = 0x105A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105A0Cu;
    // 0x105a10: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102100u, 0x105A0Cu, 0x105A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105A14u;
label_105a14:
    // 0x105a14: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x105a14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_105a18:
    // 0x105a18: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x105a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x105a1c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x105a1cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x105a20: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x105a20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105a24: 0x3e00008  jr          $ra
    ctx->pc = 0x105A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105A24u;
        // 0x105a28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105A2Cu;
    // 0x105a2c: 0x0  nop
    ctx->pc = 0x105a2cu;
    // NOP
    ctx->pc = 0x105a30u;
}
