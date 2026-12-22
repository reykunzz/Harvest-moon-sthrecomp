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

// Function: sub_0015FAD0
// Address: 0x15fad0 - 0x15fc20
void sub_0015FAD0_0x15fad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015FAD0_0x15fad0");
#endif

    switch (ctx->pc) {
        case 0x15fb20u: goto label_15fb20;
        case 0x15fb50u: goto label_15fb50;
        case 0x15fba8u: goto label_15fba8;
        case 0x15fbd8u: goto label_15fbd8;
        default: break;
    }

    ctx->pc = 0x15fad0u;

    // 0x15fad0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x15fad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x15fad4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x15fad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x15fad8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15fad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x15fadc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15fadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15fae0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15fae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15fae4: 0xa3a40048  sb          $a0, 0x48($sp)
    ctx->pc = 0x15fae4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 4));
    // 0x15fae8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x15fae8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15faec: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x15faecu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15faf0: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x15faf0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15faf4: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x15faf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x15faf8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15faf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15fafc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15fafcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15fb00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15fb00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15fb04: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15fb04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15fb08: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15fb08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15fb0c: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15fb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15fb10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15fb10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15fb14: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x15fb14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x15fb18: 0xc052330  jal         func_148CC0
    ctx->pc = 0x15FB18u;
    SET_GPR_U32(ctx, 31, 0x15FB20u);
    ctx->pc = 0x148CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148CC0u, 0x15FB18u, 0x15FB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FB20u;
label_15fb20:
    // 0x15fb20: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x15fb20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15fb24: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x15fb24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x15fb28: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15fb28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15fb2c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15fb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15fb30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15fb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15fb34: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15fb34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15fb38: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15fb38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15fb3c: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15fb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15fb40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15fb40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15fb44: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x15fb44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x15fb48: 0xc052344  jal         func_148D10
    ctx->pc = 0x15FB48u;
    SET_GPR_U32(ctx, 31, 0x15FB50u);
    ctx->pc = 0x148D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148D10u, 0x15FB48u, 0x15FB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FB50u;
label_15fb50:
    // 0x15fb50: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x15fb50u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x15fb54: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x15fb54u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x15fb58: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x15fb58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x15fb5c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x15fb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15fb60: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15fb60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15fb64: 0x2463dc40  addiu       $v1, $v1, -0x23C0
    ctx->pc = 0x15fb64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958144));
    // 0x15fb68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15fb68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15fb6c: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15fb6cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15fb70: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x15fb70u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15fb74: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x15fb74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x15fb78: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x15fb78u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x15fb7c: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x15fb7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x15fb80: 0x6210009  bgez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x15FB80u;
    {
        const bool branch_taken_0x15fb80 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x15fb80) {
            ctx->pc = 0x15FBA8u;
            goto label_15fba8;
        }
    }
    ctx->pc = 0x15FB88u;
    // 0x15fb88: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x15fb88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x15fb8c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x15fb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15fb90: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15fb90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15fb94: 0x2463dc40  addiu       $v1, $v1, -0x23C0
    ctx->pc = 0x15fb94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958144));
    // 0x15fb98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15fb98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15fb9c: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x15fb9cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x15fba0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x15FBA0u;
    {
        const bool branch_taken_0x15fba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15fba0) {
            ctx->pc = 0x15FBFCu;
            goto label_15fbfc;
        }
    }
    ctx->pc = 0x15FBA8u;
label_15fba8:
    // 0x15fba8: 0x2a210100  slti        $at, $s1, 0x100
    ctx->pc = 0x15fba8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x15fbac: 0x1420000a  bnez        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x15FBACu;
    {
        const bool branch_taken_0x15fbac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x15fbac) {
            ctx->pc = 0x15FBD8u;
            goto label_15fbd8;
        }
    }
    ctx->pc = 0x15FBB4u;
    // 0x15fbb4: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x15fbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x15fbb8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x15fbb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x15fbbc: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x15fbbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15fbc0: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15fbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15fbc4: 0x2463dc40  addiu       $v1, $v1, -0x23C0
    ctx->pc = 0x15fbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958144));
    // 0x15fbc8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15fbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15fbcc: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x15fbccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x15fbd0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x15FBD0u;
    {
        const bool branch_taken_0x15fbd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15fbd0) {
            ctx->pc = 0x15FBFCu;
            goto label_15fbfc;
        }
    }
    ctx->pc = 0x15FBD8u;
label_15fbd8:
    // 0x15fbd8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x15fbd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x15fbdc: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x15fbdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15fbe0: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15fbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15fbe4: 0x2463dc40  addiu       $v1, $v1, -0x23C0
    ctx->pc = 0x15fbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958144));
    // 0x15fbe8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15fbe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15fbec: 0x3244ffff  andi        $a0, $s2, 0xFFFF
    ctx->pc = 0x15fbecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x15fbf0: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x15fbf0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x15fbf4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15fbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15fbf8: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x15fbf8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
label_15fbfc:
    // 0x15fbfc: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x15fbfcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15fc00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15fc00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15fc04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15fc04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15fc08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15fc08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15fc0c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x15fc0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x15fc10: 0x3e00008  jr          $ra
    ctx->pc = 0x15FC10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15FC10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15FC18u;
    // 0x15fc18: 0x0  nop
    ctx->pc = 0x15fc18u;
    // NOP
    // 0x15fc1c: 0x0  nop
    ctx->pc = 0x15fc1cu;
    // NOP
    ctx->pc = 0x15fc20u;
}
