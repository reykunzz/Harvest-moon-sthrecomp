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

// Function: sub_001EF8D0
// Address: 0x1ef8d0 - 0x1ef9a0
void sub_001EF8D0_0x1ef8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF8D0_0x1ef8d0");
#endif

    switch (ctx->pc) {
        case 0x1ef8e8u: goto label_1ef8e8;
        case 0x1ef910u: goto label_1ef910;
        case 0x1ef960u: goto label_1ef960;
        case 0x1ef970u: goto label_1ef970;
        default: break;
    }

    ctx->pc = 0x1ef8d0u;

    // 0x1ef8d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ef8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ef8d4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1ef8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1ef8d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ef8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ef8dc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ef8dcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ef8e0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1EF8E0u;
    {
        const bool branch_taken_0x1ef8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef8e0) {
            ctx->pc = 0x1EF978u;
            goto label_1ef978;
        }
    }
    ctx->pc = 0x1EF8E8u;
label_1ef8e8:
    // 0x1ef8e8: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ef8e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ef8ec: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ef8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ef8f0: 0x2463a470  addiu       $v1, $v1, -0x5B90
    ctx->pc = 0x1ef8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943856));
    // 0x1ef8f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ef8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ef8f8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1ef8f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ef8fc: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1EF8FCu;
    {
        const bool branch_taken_0x1ef8fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef8fc) {
            ctx->pc = 0x1EF970u;
            goto label_1ef970;
        }
    }
    ctx->pc = 0x1EF904u;
    // 0x1ef904: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1ef904u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ef908: 0xc04e8d4  jal         func_13A350
    ctx->pc = 0x1EF908u;
    SET_GPR_U32(ctx, 31, 0x1EF910u);
    ctx->pc = 0x13A350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A350u, 0x1EF908u, 0x1EF910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF910u;
label_1ef910:
    // 0x1ef910: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1EF910u;
    {
        const bool branch_taken_0x1ef910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ef910) {
            ctx->pc = 0x1EF970u;
            goto label_1ef970;
        }
    }
    ctx->pc = 0x1EF918u;
    // 0x1ef918: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ef918u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ef91c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1ef91cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1ef920: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1ef920u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1ef924: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1ef924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1ef928: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ef928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ef92c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1ef92cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ef930: 0x30648000  andi        $a0, $v1, 0x8000
    ctx->pc = 0x1ef930u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x1ef934: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x1ef934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1ef938: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1EF938u;
    {
        const bool branch_taken_0x1ef938 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ef938) {
            ctx->pc = 0x1EF970u;
            goto label_1ef970;
        }
    }
    ctx->pc = 0x1EF940u;
    // 0x1ef940: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ef940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ef944: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1ef944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1ef948: 0x2442a470  addiu       $v0, $v0, -0x5B90
    ctx->pc = 0x1ef948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943856));
    // 0x1ef94c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ef94cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ef950: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1ef950u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ef954: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1ef954u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ef958: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x1EF958u;
    SET_GPR_U32(ctx, 31, 0x1EF960u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x1EF958u, 0x1EF960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF960u;
label_1ef960:
    // 0x1ef960: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1ef960u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ef964: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1ef964u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ef968: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x1EF968u;
    SET_GPR_U32(ctx, 31, 0x1EF970u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x1EF968u, 0x1EF970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF970u;
label_1ef970:
    // 0x1ef970: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1ef970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ef974: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1ef974u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1ef978:
    // 0x1ef978: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ef978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ef97c: 0x2861001b  slti        $at, $v1, 0x1B
    ctx->pc = 0x1ef97cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x1ef980: 0x1420ffd9  bnez        $at, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1EF980u;
    {
        const bool branch_taken_0x1ef980 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ef980) {
            ctx->pc = 0x1EF8E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef8e8;
        }
    }
    ctx->pc = 0x1EF988u;
    // 0x1ef988: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1ef988u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ef98c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ef98cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ef990: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ef990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ef994: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF99Cu;
    // 0x1ef99c: 0x0  nop
    ctx->pc = 0x1ef99cu;
    // NOP
    ctx->pc = 0x1ef9a0u;
}
