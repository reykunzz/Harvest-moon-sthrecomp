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

// Function: sub_00213D00
// Address: 0x213d00 - 0x213e60
void sub_00213D00_0x213d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00213D00_0x213d00");
#endif

    switch (ctx->pc) {
        case 0x213d48u: goto label_213d48;
        case 0x213d54u: goto label_213d54;
        case 0x213d7cu: goto label_213d7c;
        case 0x213dd8u: goto label_213dd8;
        case 0x213e08u: goto label_213e08;
        case 0x213e34u: goto label_213e34;
        case 0x213e50u: goto label_213e50;
        default: break;
    }

    ctx->pc = 0x213d00u;

    // 0x213d00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x213d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x213d04: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x213d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x213d08: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x213d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x213d0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x213d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x213d10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x213d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x213d14: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x213d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x213d18: 0xa3a40058  sb          $a0, 0x58($sp)
    ctx->pc = 0x213d18u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x213d1c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x213d1cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x213d20: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x213d20u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x213d24: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x213d24u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x213d28: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x213d28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x213d2c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x213d2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213d30: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x213d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x213d34: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x213D34u;
    {
        const bool branch_taken_0x213d34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x213d34) {
            ctx->pc = 0x213D48u;
            goto label_213d48;
        }
    }
    ctx->pc = 0x213D3Cu;
    // 0x213d3c: 0x72601628  paddub      $v0, $s3, $zero
    ctx->pc = 0x213d3cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x213d40: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x213D40u;
    {
        const bool branch_taken_0x213d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213d40) {
            ctx->pc = 0x213E40u;
            goto label_213e40;
        }
    }
    ctx->pc = 0x213D48u;
label_213d48:
    // 0x213d48: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x213d48u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x213d4c: 0xc050610  jal         func_141840
    ctx->pc = 0x213D4Cu;
    SET_GPR_U32(ctx, 31, 0x213D54u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x213D4Cu, 0x213D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213D54u;
label_213d54:
    // 0x213d54: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x213d54u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213d58: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x213d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x213d5c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x213d5cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213d60: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x213d60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x213d64: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x213d64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x213d68: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x213d68u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213d6c: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x213d6cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x213d70: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x213d70u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x213d74: 0xc08218c  jal         func_208630
    ctx->pc = 0x213D74u;
    SET_GPR_U32(ctx, 31, 0x213D7Cu);
    ctx->pc = 0x208630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208630u, 0x213D74u, 0x213D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213D7Cu;
label_213d7c:
    // 0x213d7c: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x213d7cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x213d80: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x213d80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x213d84: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x213d84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213d88: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x213d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x213d8c: 0x14620029  bne         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x213D8Cu;
    {
        const bool branch_taken_0x213d8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x213d8c) {
            ctx->pc = 0x213E34u;
            goto label_213e34;
        }
    }
    ctx->pc = 0x213D94u;
    // 0x213d94: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x213d94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x213d98: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x213d98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x213d9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x213d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213da0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x213da0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x213da4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x213da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x213da8: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x213da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x213dac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x213dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213db0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x213db0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x213db4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x213db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213db8: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x213db8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x213dbc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x213dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x213dc0: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x213DC0u;
    {
        const bool branch_taken_0x213dc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x213dc0) {
            ctx->pc = 0x213E10u;
            goto label_213e10;
        }
    }
    ctx->pc = 0x213DC8u;
    // 0x213dc8: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x213dc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x213dcc: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x213dccu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213dd0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x213DD0u;
    {
        const bool branch_taken_0x213dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213dd0) {
            ctx->pc = 0x213E3Cu;
            goto label_213e3c;
        }
    }
    ctx->pc = 0x213DD8u;
label_213dd8:
    // 0x213dd8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x213dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x213ddc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x213ddcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213de0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x213de0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213de4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x213de4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213de8: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x213de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x213dec: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x213DECu;
    {
        const bool branch_taken_0x213dec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x213dec) {
            ctx->pc = 0x213DF8u;
            goto label_213df8;
        }
    }
    ctx->pc = 0x213DF4u;
    // 0x213df4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x213df4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_213df8:
    // 0x213df8: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x213df8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x213dfc: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x213dfcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x213e00: 0xc08218c  jal         func_208630
    ctx->pc = 0x213E00u;
    SET_GPR_U32(ctx, 31, 0x213E08u);
    ctx->pc = 0x208630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208630u, 0x213E00u, 0x213E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213E08u;
label_213e08:
    // 0x213e08: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x213e08u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x213e0c: 0x0  nop
    ctx->pc = 0x213e0cu;
    // NOP
label_213e10:
    // 0x213e10: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x213e10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x213e14: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x213e14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213e18: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x213e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x213e1c: 0x1062ffee  beq         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x213E1Cu;
    {
        const bool branch_taken_0x213e1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x213e1c) {
            ctx->pc = 0x213DD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213dd8;
        }
    }
    ctx->pc = 0x213E24u;
    // 0x213e24: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x213e24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x213e28: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x213e28u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x213e2c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x213E2Cu;
    {
        const bool branch_taken_0x213e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213e2c) {
            ctx->pc = 0x213E3Cu;
            goto label_213e3c;
        }
    }
    ctx->pc = 0x213E34u;
label_213e34:
    // 0x213e34: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x213e34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x213e38: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x213e38u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_213e3c:
    // 0x213e3c: 0x72601628  paddub      $v0, $s3, $zero
    ctx->pc = 0x213e3cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
label_213e40:
    // 0x213e40: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x213e40u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x213e44: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x213e44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x213e48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x213e48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x213e4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x213e4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_213e50:
    // 0x213e50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x213e50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x213e54: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x213e54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x213e58: 0x3e00008  jr          $ra
    ctx->pc = 0x213E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213E60u;
}
