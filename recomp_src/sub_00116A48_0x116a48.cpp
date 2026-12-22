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

// Function: sub_00116A48
// Address: 0x116a48 - 0x116af0
void sub_00116A48_0x116a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116A48_0x116a48");
#endif

    switch (ctx->pc) {
        case 0x116a74u: goto label_116a74;
        case 0x116aa0u: goto label_116aa0;
        case 0x116ab8u: goto label_116ab8;
        case 0x116accu: goto label_116acc;
        default: break;
    }

    ctx->pc = 0x116a48u;

    // 0x116a48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x116a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x116a4c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x116a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x116a50: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x116a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x116a54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x116a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x116a58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x116a58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116a5c: 0x8e03004c  lw          $v1, 0x4C($s0)
    ctx->pc = 0x116a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x116a60: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x116A60u;
    {
        const bool branch_taken_0x116a60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x116A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116A60u;
        // 0x116a64: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116a60) {
            ctx->pc = 0x116A80u;
            goto label_116a80;
        }
    }
    ctx->pc = 0x116A68u;
    // 0x116a68: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x116a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x116a6c: 0xc044df2  jal         func_1137C8
    ctx->pc = 0x116A6Cu;
    SET_GPR_U32(ctx, 31, 0x116A74u);
    ctx->pc = 0x116A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116A6Cu;
    // 0x116a70: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1137C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1137C8u, 0x116A6Cu, 0x116A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116A74u;
label_116a74:
    // 0x116a74: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x116A74u;
    {
        const bool branch_taken_0x116a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x116A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116A74u;
        // 0x116a78: 0xae02004c  sw          $v0, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116a74) {
            ctx->pc = 0x116AC4u;
            goto label_116ac4;
        }
    }
    ctx->pc = 0x116A7Cu;
    // 0x116a7c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x116a7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_116a80:
    // 0x116a80: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x116a80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x116a84: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x116a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x116a88: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x116a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x116a8c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x116A8Cu;
    {
        const bool branch_taken_0x116a8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x116A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116A8Cu;
        // 0x116a90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116a8c) {
            ctx->pc = 0x116AA0u;
            goto label_116aa0;
        }
    }
    ctx->pc = 0x116A94u;
    // 0x116a94: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x116a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x116a98: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x116A98u;
    {
        const bool branch_taken_0x116a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116A98u;
        // 0x116a9c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116a98) {
            ctx->pc = 0x116AD0u;
            goto label_116ad0;
        }
    }
    ctx->pc = 0x116AA0u;
label_116aa0:
    // 0x116aa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x116aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116aa4: 0x2228004  sllv        $s0, $v0, $s1
    ctx->pc = 0x116aa4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 17) & 0x1F));
    // 0x116aa8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x116aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x116aac: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x116aacu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x116ab0: 0xc044df2  jal         func_1137C8
    ctx->pc = 0x116AB0u;
    SET_GPR_U32(ctx, 31, 0x116AB8u);
    ctx->pc = 0x116AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116AB0u;
    // 0x116ab4: 0x24c60014  addiu       $a2, $a2, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1137C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1137C8u, 0x116AB0u, 0x116AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116AB8u;
label_116ab8:
    // 0x116ab8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x116ab8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116abc: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x116ABCu;
    {
        const bool branch_taken_0x116abc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x116abc) {
            ctx->pc = 0x116AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116ABCu;
            // 0x116ac0: 0xac710004  sw          $s1, 0x4($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116ACCu;
            goto label_116acc;
        }
    }
    ctx->pc = 0x116AC4u;
label_116ac4:
    // 0x116ac4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x116AC4u;
    {
        const bool branch_taken_0x116ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116AC4u;
        // 0x116ac8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116ac4) {
            ctx->pc = 0x116ADCu;
            goto label_116adc;
        }
    }
    ctx->pc = 0x116ACCu;
label_116acc:
    // 0x116acc: 0xac700008  sw          $s0, 0x8($v1)
    ctx->pc = 0x116accu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
label_116ad0:
    // 0x116ad0: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x116ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x116ad4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x116ad4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116ad8: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x116ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
label_116adc:
    // 0x116adc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x116adcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x116ae0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x116ae0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x116ae4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x116ae4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x116ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x116AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116AE8u;
        // 0x116aec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116AF0u;
}
