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

// Function: sub_00125FB0
// Address: 0x125fb0 - 0x126060
void sub_00125FB0_0x125fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125FB0_0x125fb0");
#endif

    switch (ctx->pc) {
        case 0x125fd0u: goto label_125fd0;
        case 0x126000u: goto label_126000;
        case 0x126030u: goto label_126030;
        default: break;
    }

    ctx->pc = 0x125fb0u;

    // 0x125fb0: 0x8f898778  lw          $t1, -0x7888($gp)
    ctx->pc = 0x125fb0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125fb4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x125fb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x125fb8: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x125fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x125fbc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x125fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x125fc0: 0x35100  sll         $t2, $v1, 4
    ctx->pc = 0x125fc0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x125fc4: 0x1491821  addu        $v1, $t2, $t1
    ctx->pc = 0x125fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x125fc8: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x125fc8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x125fcc: 0x246900b0  addiu       $t1, $v1, 0xB0
    ctx->pc = 0x125fccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 176));
label_125fd0:
    // 0x125fd0: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x125fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x125fd4: 0x8d230004  lw          $v1, 0x4($t1)
    ctx->pc = 0x125fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x125fd8: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x125fd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x125fdc: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x125fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x125fe0: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x125fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x125fe4: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x125fe4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x125fe8: 0x1d00fff9  bgtz        $t0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x125FE8u;
    {
        const bool branch_taken_0x125fe8 = (GPR_S64(ctx, 8) > 0);
        ctx->pc = 0x125FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125FE8u;
        // 0x125fec: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125fe8) {
            ctx->pc = 0x125FD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125fd0;
        }
    }
    ctx->pc = 0x125FF0u;
    // 0x125ff0: 0x8f838778  lw          $v1, -0x7888($gp)
    ctx->pc = 0x125ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x125ff4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x125ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x125ff8: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x125ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x125ffc: 0x246800f0  addiu       $t0, $v1, 0xF0
    ctx->pc = 0x125ffcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 240));
label_126000:
    // 0x126000: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x126000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x126004: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x126004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x126008: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x126008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x12600c: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x12600cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x126010: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x126010u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x126014: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x126014u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x126018: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x126018u;
    {
        const bool branch_taken_0x126018 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x12601Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126018u;
        // 0x12601c: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126018) {
            ctx->pc = 0x126000u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_126000;
        }
    }
    ctx->pc = 0x126020u;
    // 0x126020: 0x8f838778  lw          $v1, -0x7888($gp)
    ctx->pc = 0x126020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x126024: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x126024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x126028: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x126028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x12602c: 0x24660130  addiu       $a2, $v1, 0x130
    ctx->pc = 0x12602cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 304));
label_126030:
    // 0x126030: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x126030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x126034: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x126034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x126038: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x126038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x12603c: 0xace40000  sw          $a0, 0x0($a3)
    ctx->pc = 0x12603cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
    // 0x126040: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x126040u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x126044: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x126044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x126048: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x126048u;
    {
        const bool branch_taken_0x126048 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x12604Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126048u;
        // 0x12604c: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126048) {
            ctx->pc = 0x126030u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_126030;
        }
    }
    ctx->pc = 0x126050u;
    // 0x126050: 0x3e00008  jr          $ra
    ctx->pc = 0x126050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126058u;
    // 0x126058: 0x0  nop
    ctx->pc = 0x126058u;
    // NOP
    // 0x12605c: 0x0  nop
    ctx->pc = 0x12605cu;
    // NOP
    ctx->pc = 0x126060u;
}
