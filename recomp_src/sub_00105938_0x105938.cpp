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

// Function: sub_00105938
// Address: 0x105938 - 0x1059c0
void sub_00105938_0x105938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105938_0x105938");
#endif

    switch (ctx->pc) {
        case 0x105950u: goto label_105950;
        case 0x105958u: goto label_105958;
        case 0x105978u: goto label_105978;
        case 0x10598cu: goto label_10598c;
        case 0x105994u: goto label_105994;
        case 0x1059a8u: goto label_1059a8;
        default: break;
    }

    ctx->pc = 0x105938u;

    // 0x105938: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x105938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10593c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10593cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x105940: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x105940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x105944: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x105944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x105948: 0xc041636  jal         func_1058D8
    ctx->pc = 0x105948u;
    SET_GPR_U32(ctx, 31, 0x105950u);
    ctx->pc = 0x10594Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105948u;
    // 0x10594c: 0x3c110022  lui         $s1, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)34 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1058D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1058D8u, 0x105948u, 0x105950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105950u;
label_105950:
    // 0x105950: 0xc040848  jal         func_102120
    ctx->pc = 0x105950u;
    SET_GPR_U32(ctx, 31, 0x105958u);
    ctx->pc = 0x105954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105950u;
    // 0x105954: 0x8e247fb0  lw          $a0, 0x7FB0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32688)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x105950u, 0x105958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105958u;
label_105958:
    // 0x105958: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x105958u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x10595c: 0x2470b4c0  addiu       $s0, $v1, -0x4B40
    ctx->pc = 0x10595cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948032));
    // 0x105960: 0x26030200  addiu       $v1, $s0, 0x200
    ctx->pc = 0x105960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
    // 0x105964: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x105964u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x105968: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x105968u;
    {
        const bool branch_taken_0x105968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10596Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105968u;
        // 0x10596c: 0x3c051000  lui         $a1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105968) {
            ctx->pc = 0x1059A0u;
            goto label_1059a0;
        }
    }
    ctx->pc = 0x105970u;
    // 0x105970: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x105970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x105974: 0x0  nop
    ctx->pc = 0x105974u;
    // NOP
label_105978:
    // 0x105978: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x105978u;
    {
        const bool branch_taken_0x105978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x105978) {
            ctx->pc = 0x10597Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x105978u;
            // 0x10597c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x105994u;
            goto label_105994;
        }
    }
    ctx->pc = 0x105980u;
    // 0x105980: 0x8e247fb0  lw          $a0, 0x7FB0($s1)
    ctx->pc = 0x105980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32688)));
    // 0x105984: 0xc040840  jal         func_102100
    ctx->pc = 0x105984u;
    SET_GPR_U32(ctx, 31, 0x10598Cu);
    ctx->pc = 0x105988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105984u;
    // 0x105988: 0xae050004  sw          $a1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102100u, 0x105984u, 0x10598Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10598Cu;
label_10598c:
    // 0x10598c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x10598Cu;
    {
        const bool branch_taken_0x10598c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x105990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10598Cu;
        // 0x105990: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10598c) {
            ctx->pc = 0x1059ACu;
            goto label_1059ac;
        }
    }
    ctx->pc = 0x105994u;
label_105994:
    // 0x105994: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x105994u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x105998: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x105998u;
    {
        const bool branch_taken_0x105998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x105998) {
            ctx->pc = 0x10599Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x105998u;
            // 0x10599c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x105978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_105978;
        }
    }
    ctx->pc = 0x1059A0u;
label_1059a0:
    // 0x1059a0: 0xc040840  jal         func_102100
    ctx->pc = 0x1059A0u;
    SET_GPR_U32(ctx, 31, 0x1059A8u);
    ctx->pc = 0x1059A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1059A0u;
    // 0x1059a4: 0x8e247fb0  lw          $a0, 0x7FB0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32688)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102100u, 0x1059A0u, 0x1059A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1059A8u;
label_1059a8:
    // 0x1059a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1059a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1059ac:
    // 0x1059ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1059acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1059b0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1059b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1059b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1059b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1059b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1059B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1059BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1059B8u;
        // 0x1059bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1059B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1059C0u;
}
