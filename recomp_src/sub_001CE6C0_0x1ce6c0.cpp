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

// Function: sub_001CE6C0
// Address: 0x1ce6c0 - 0x1ce7b0
void sub_001CE6C0_0x1ce6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE6C0_0x1ce6c0");
#endif

    switch (ctx->pc) {
        case 0x1ce6f4u: goto label_1ce6f4;
        case 0x1ce754u: goto label_1ce754;
        default: break;
    }

    ctx->pc = 0x1ce6c0u;

    // 0x1ce6c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ce6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ce6c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ce6c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ce6c8: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x1ce6c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ce6cc: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x1ce6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x1ce6d0: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x1ce6d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ce6d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ce6d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce6d8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ce6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ce6dc: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1ce6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1ce6e0: 0x24424670  addiu       $v0, $v0, 0x4670
    ctx->pc = 0x1ce6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18032));
    // 0x1ce6e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ce6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ce6e8: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1ce6e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ce6ec: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1CE6ECu;
    {
        const bool branch_taken_0x1ce6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce6ec) {
            ctx->pc = 0x1CE758u;
            goto label_1ce758;
        }
    }
    ctx->pc = 0x1CE6F4u;
label_1ce6f4:
    // 0x1ce6f4: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1ce6f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ce6f8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ce6f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce6fc: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ce6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ce700: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1ce700u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ce704: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ce704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce708: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1CE708u;
    {
        const bool branch_taken_0x1ce708 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ce708) {
            ctx->pc = 0x1CE754u;
            goto label_1ce754;
        }
    }
    ctx->pc = 0x1CE710u;
    // 0x1ce710: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x1ce710u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1ce714: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ce714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce718: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ce718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ce71c: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x1ce71cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1ce720: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ce720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce724: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1CE724u;
    {
        const bool branch_taken_0x1ce724 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ce724) {
            ctx->pc = 0x1CE754u;
            goto label_1ce754;
        }
    }
    ctx->pc = 0x1CE72Cu;
    // 0x1ce72c: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x1ce72cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1ce730: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ce730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce734: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ce734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ce738: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x1ce738u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1ce73c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ce73cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce740: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CE740u;
    {
        const bool branch_taken_0x1ce740 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ce740) {
            ctx->pc = 0x1CE754u;
            goto label_1ce754;
        }
    }
    ctx->pc = 0x1CE748u;
    // 0x1ce748: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x1ce748u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1ce74c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1CE74Cu;
    {
        const bool branch_taken_0x1ce74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce74c) {
            ctx->pc = 0x1CE794u;
            goto label_1ce794;
        }
    }
    ctx->pc = 0x1CE754u;
label_1ce754:
    // 0x1ce754: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1ce754u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_1ce758:
    // 0x1ce758: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1ce758u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ce75c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ce75cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce760: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ce760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce764: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1CE764u;
    {
        const bool branch_taken_0x1ce764 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ce764) {
            ctx->pc = 0x1CE790u;
            goto label_1ce790;
        }
    }
    ctx->pc = 0x1CE76Cu;
    // 0x1ce76c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1ce76cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ce770: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ce770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce774: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ce774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ce778: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1ce778u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ce77c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ce77cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce780: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1ce780u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ce784: 0x1020ffdb  beqz        $at, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1CE784u;
    {
        const bool branch_taken_0x1ce784 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce784) {
            ctx->pc = 0x1CE6F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce6f4;
        }
    }
    ctx->pc = 0x1CE78Cu;
    // 0x1ce78c: 0x0  nop
    ctx->pc = 0x1ce78cu;
    // NOP
label_1ce790:
    // 0x1ce790: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ce790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1ce794:
    // 0x1ce794: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ce794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ce798: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ce798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ce79c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE79Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE7A4u;
    // 0x1ce7a4: 0x0  nop
    ctx->pc = 0x1ce7a4u;
    // NOP
    // 0x1ce7a8: 0x0  nop
    ctx->pc = 0x1ce7a8u;
    // NOP
    // 0x1ce7ac: 0x0  nop
    ctx->pc = 0x1ce7acu;
    // NOP
    ctx->pc = 0x1ce7b0u;
}
