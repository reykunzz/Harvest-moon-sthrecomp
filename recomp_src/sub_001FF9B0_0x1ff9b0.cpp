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

// Function: sub_001FF9B0
// Address: 0x1ff9b0 - 0x1ffb30
void sub_001FF9B0_0x1ff9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FF9B0_0x1ff9b0");
#endif

    switch (ctx->pc) {
        case 0x1ff9ccu: goto label_1ff9cc;
        case 0x1ffa38u: goto label_1ffa38;
        case 0x1ffa7cu: goto label_1ffa7c;
        case 0x1ffb10u: goto label_1ffb10;
        default: break;
    }

    ctx->pc = 0x1ff9b0u;

    // 0x1ff9b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ff9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ff9b4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1ff9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1ff9b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ff9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ff9bc: 0xa7a40028  sh          $a0, 0x28($sp)
    ctx->pc = 0x1ff9bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ff9c0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ff9c0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ff9c4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1FF9C4u;
    {
        const bool branch_taken_0x1ff9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff9c4) {
            ctx->pc = 0x1FFA88u;
            goto label_1ffa88;
        }
    }
    ctx->pc = 0x1FF9CCu;
label_1ff9cc:
    // 0x1ff9cc: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x1ff9ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ff9d0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1ff9d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ff9d4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1ff9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1ff9d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ff9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ff9dc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ff9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ff9e0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1ff9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1ff9e4: 0x2442ab30  addiu       $v0, $v0, -0x54D0
    ctx->pc = 0x1ff9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945584));
    // 0x1ff9e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ff9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ff9ec: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1ff9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ff9f0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ff9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ff9f4: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1FF9F4u;
    {
        const bool branch_taken_0x1ff9f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ff9f4) {
            ctx->pc = 0x1FFA80u;
            goto label_1ffa80;
        }
    }
    ctx->pc = 0x1FF9FCu;
    // 0x1ff9fc: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x1ff9fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ffa00: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1ffa00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ffa04: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1ffa04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1ffa08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffa08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ffa0c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ffa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ffa10: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1ffa10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1ffa14: 0x2442ab30  addiu       $v0, $v0, -0x54D0
    ctx->pc = 0x1ffa14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945584));
    // 0x1ffa18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffa18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ffa1c: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x1ffa1cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1ffa20: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1ffa20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ffa24: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1ffa24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ffa28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffa28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ffa2c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ffa2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ffa30: 0xc048a24  jal         func_122890
    ctx->pc = 0x1FFA30u;
    SET_GPR_U32(ctx, 31, 0x1FFA38u);
    ctx->pc = 0x122890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122890u, 0x1FFA30u, 0x1FFA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFA38u;
label_1ffa38:
    // 0x1ffa38: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1FFA38u;
    {
        const bool branch_taken_0x1ffa38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ffa38) {
            ctx->pc = 0x1FFA80u;
            goto label_1ffa80;
        }
    }
    ctx->pc = 0x1FFA40u;
    // 0x1ffa40: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x1ffa40u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ffa44: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1ffa44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ffa48: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1ffa48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1ffa4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ffa50: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ffa50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ffa54: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1ffa54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1ffa58: 0x2442ab30  addiu       $v0, $v0, -0x54D0
    ctx->pc = 0x1ffa58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945584));
    // 0x1ffa5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ffa60: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x1ffa60u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1ffa64: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1ffa64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ffa68: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1ffa68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ffa6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ffa70: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ffa70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ffa74: 0xc0488a8  jal         func_1222A0
    ctx->pc = 0x1FFA74u;
    SET_GPR_U32(ctx, 31, 0x1FFA7Cu);
    ctx->pc = 0x1222A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222A0u, 0x1FFA74u, 0x1FFA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFA7Cu;
label_1ffa7c:
    // 0x1ffa7c: 0x0  nop
    ctx->pc = 0x1ffa7cu;
    // NOP
label_1ffa80:
    // 0x1ffa80: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1ffa80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ffa84: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1ffa84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1ffa88:
    // 0x1ffa88: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1ffa88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ffa8c: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x1ffa8cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ffa90: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1ffa90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ffa94: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1ffa94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1ffa98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffa98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ffa9c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ffa9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ffaa0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1ffaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1ffaa4: 0x2442ab30  addiu       $v0, $v0, -0x54D0
    ctx->pc = 0x1ffaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945584));
    // 0x1ffaa8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ffaac: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x1ffaacu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1ffab0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ffab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ffab4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x1ffab4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ffab8: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x1FFAB8u;
    {
        const bool branch_taken_0x1ffab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ffab8) {
            ctx->pc = 0x1FF9CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ff9cc;
        }
    }
    ctx->pc = 0x1FFAC0u;
    // 0x1ffac0: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x1ffac0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ffac4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1ffac4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ffac8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1ffac8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1ffacc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffaccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ffad0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ffad0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ffad4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1ffad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1ffad8: 0x2442ab30  addiu       $v0, $v0, -0x54D0
    ctx->pc = 0x1ffad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945584));
    // 0x1ffadc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ffae0: 0xa440001e  sh          $zero, 0x1E($v0)
    ctx->pc = 0x1ffae0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ffae4: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x1ffae4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ffae8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1ffae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ffaec: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1ffaecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1ffaf0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ffaf4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ffaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ffaf8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1ffaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1ffafc: 0x2442ab30  addiu       $v0, $v0, -0x54D0
    ctx->pc = 0x1ffafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945584));
    // 0x1ffb00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffb00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ffb04: 0xa4400022  sh          $zero, 0x22($v0)
    ctx->pc = 0x1ffb04u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ffb08: 0xc080044  jal         func_200110
    ctx->pc = 0x1FFB08u;
    SET_GPR_U32(ctx, 31, 0x1FFB10u);
    ctx->pc = 0x200110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200110u, 0x1FFB08u, 0x1FFB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFB10u;
label_1ffb10:
    // 0x1ffb10: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1ffb10u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ffb14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ffb14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ffb18: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1ffb18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ffb1c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FFB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FFB1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FFB24u;
    // 0x1ffb24: 0x0  nop
    ctx->pc = 0x1ffb24u;
    // NOP
    // 0x1ffb28: 0x0  nop
    ctx->pc = 0x1ffb28u;
    // NOP
    // 0x1ffb2c: 0x0  nop
    ctx->pc = 0x1ffb2cu;
    // NOP
    ctx->pc = 0x1ffb30u;
}
