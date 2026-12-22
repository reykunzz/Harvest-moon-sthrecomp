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

// Function: sub_00104B40
// Address: 0x104b40 - 0x104be8
void sub_00104B40_0x104b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104B40_0x104b40");
#endif

    switch (ctx->pc) {
        case 0x104b58u: goto label_104b58;
        case 0x104b70u: goto label_104b70;
        case 0x104bb4u: goto label_104bb4;
        case 0x104bbcu: goto label_104bbc;
        case 0x104bd0u: goto label_104bd0;
        default: break;
    }

    ctx->pc = 0x104b40u;

    // 0x104b40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x104b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x104b44: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x104b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x104b48: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x104b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x104b4c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x104b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x104b50: 0xc04272c  jal         func_109CB0
    ctx->pc = 0x104B50u;
    SET_GPR_U32(ctx, 31, 0x104B58u);
    ctx->pc = 0x104B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104B50u;
    // 0x104b54: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109CB0u, 0x104B50u, 0x104B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104B58u;
label_104b58:
    // 0x104b58: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x104b58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x104b5c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x104b5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104b60: 0x18800019  blez        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x104B60u;
    {
        const bool branch_taken_0x104b60 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x104B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104B60u;
        // 0x104b64: 0x8e300004  lw          $s0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104b60) {
            ctx->pc = 0x104BC8u;
            goto label_104bc8;
        }
    }
    ctx->pc = 0x104B68u;
    // 0x104b68: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x104b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x104b6c: 0x0  nop
    ctx->pc = 0x104b6cu;
    // NOP
label_104b70:
    // 0x104b70: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x104b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x104b74: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x104b74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x104b78: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x104B78u;
    {
        const bool branch_taken_0x104b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x104b78) {
            ctx->pc = 0x104B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104B78u;
            // 0x104b7c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104BBCu;
            goto label_104bbc;
        }
    }
    ctx->pc = 0x104B80u;
    // 0x104b80: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x104b80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x104b84: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x104b84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x104b88: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x104b88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x104b8c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x104b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x104b90: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x104b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x104b94: 0x14650004  bne         $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x104B94u;
    {
        const bool branch_taken_0x104b94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x104B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104B94u;
        // 0x104b98: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104b94) {
            ctx->pc = 0x104BA8u;
            goto label_104ba8;
        }
    }
    ctx->pc = 0x104B9Cu;
    // 0x104b9c: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x104b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x104ba0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x104ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x104ba4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x104ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_104ba8:
    // 0x104ba8: 0xae100014  sw          $s0, 0x14($s0)
    ctx->pc = 0x104ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 16));
    // 0x104bac: 0xc04273e  jal         func_109CF8
    ctx->pc = 0x104BACu;
    SET_GPR_U32(ctx, 31, 0x104BB4u);
    ctx->pc = 0x104BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104BACu;
    // 0x104bb0: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109CF8u, 0x104BACu, 0x104BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104BB4u;
label_104bb4:
    // 0x104bb4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x104BB4u;
    {
        const bool branch_taken_0x104bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x104BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104BB4u;
        // 0x104bb8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104bb4) {
            ctx->pc = 0x104BD4u;
            goto label_104bd4;
        }
    }
    ctx->pc = 0x104BBCu;
label_104bbc:
    // 0x104bbc: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x104bbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x104bc0: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x104BC0u;
    {
        const bool branch_taken_0x104bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x104BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104BC0u;
        // 0x104bc4: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104bc0) {
            ctx->pc = 0x104B70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104b70;
        }
    }
    ctx->pc = 0x104BC8u;
label_104bc8:
    // 0x104bc8: 0xc04273e  jal         func_109CF8
    ctx->pc = 0x104BC8u;
    SET_GPR_U32(ctx, 31, 0x104BD0u);
    ctx->pc = 0x109CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109CF8u, 0x104BC8u, 0x104BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104BD0u;
label_104bd0:
    // 0x104bd0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x104bd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_104bd4:
    // 0x104bd4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x104bd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x104bd8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x104bd8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x104bdc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x104bdcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104be0: 0x3e00008  jr          $ra
    ctx->pc = 0x104BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104BE0u;
        // 0x104be4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104BE8u;
}
