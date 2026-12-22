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

// Function: sub_00123A40
// Address: 0x123a40 - 0x123b00
void sub_00123A40_0x123a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123A40_0x123a40");
#endif

    switch (ctx->pc) {
        case 0x123ae8u: goto label_123ae8;
        default: break;
    }

    ctx->pc = 0x123a40u;

    // 0x123a40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x123a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x123a44: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x123a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x123a48: 0x8f888760  lw          $t0, -0x78A0($gp)
    ctx->pc = 0x123a48u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123a4c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x123a4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x123a50: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x123a50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x123a54: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x123a54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x123a58: 0x33980  sll         $a3, $v1, 6
    ctx->pc = 0x123a58u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x123a5c: 0xe82021  addu        $a0, $a3, $t0
    ctx->pc = 0x123a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x123a60: 0x9483017c  lhu         $v1, 0x17C($a0)
    ctx->pc = 0x123a60u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 380)));
    // 0x123a64: 0xc3082a  slt         $at, $a2, $v1
    ctx->pc = 0x123a64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x123a68: 0x1020001f  beqz        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x123A68u;
    {
        const bool branch_taken_0x123a68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x123a68) {
            ctx->pc = 0x123AE8u;
            goto label_123ae8;
        }
    }
    ctx->pc = 0x123A70u;
    // 0x123a70: 0x8c880178  lw          $t0, 0x178($a0)
    ctx->pc = 0x123a70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 376)));
    // 0x123a74: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x123a74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x123a78: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x123a78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x123a7c: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x123a7cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x123a80: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x123a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x123a84: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x123a84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x123a88: 0x1033021  addu        $a2, $t0, $v1
    ctx->pc = 0x123a88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x123a8c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x123a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x123a90: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x123a90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x123a94: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x123a94u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x123a98: 0xa4830170  sh          $v1, 0x170($a0)
    ctx->pc = 0x123a98u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 368), (uint16_t)GPR_U32(ctx, 3));
    // 0x123a9c: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x123a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123aa0: 0x97a4001a  lhu         $a0, 0x1A($sp)
    ctx->pc = 0x123aa0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 26)));
    // 0x123aa4: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x123aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x123aa8: 0xa4640172  sh          $a0, 0x172($v1)
    ctx->pc = 0x123aa8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 370), (uint16_t)GPR_U32(ctx, 4));
    // 0x123aac: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x123aacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x123ab0: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x123ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123ab4: 0xafa4001c  sw          $a0, 0x1C($sp)
    ctx->pc = 0x123ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 4));
    // 0x123ab8: 0x97a4001c  lhu         $a0, 0x1C($sp)
    ctx->pc = 0x123ab8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x123abc: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x123abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x123ac0: 0xa4640174  sh          $a0, 0x174($v1)
    ctx->pc = 0x123ac0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 372), (uint16_t)GPR_U32(ctx, 4));
    // 0x123ac4: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x123ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123ac8: 0xe32021  addu        $a0, $a3, $v1
    ctx->pc = 0x123ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x123acc: 0x948301a4  lhu         $v1, 0x1A4($a0)
    ctx->pc = 0x123accu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 420)));
    // 0x123ad0: 0x94860170  lhu         $a2, 0x170($a0)
    ctx->pc = 0x123ad0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 368)));
    // 0x123ad4: 0x94870172  lhu         $a3, 0x172($a0)
    ctx->pc = 0x123ad4u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 370)));
    // 0x123ad8: 0x94880174  lhu         $t0, 0x174($a0)
    ctx->pc = 0x123ad8u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 372)));
    // 0x123adc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x123adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x123ae0: 0xc047e48  jal         func_11F920
    ctx->pc = 0x123AE0u;
    SET_GPR_U32(ctx, 31, 0x123AE8u);
    ctx->pc = 0x123AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123AE0u;
    // 0x123ae4: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F920u, 0x123AE0u, 0x123AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123AE8u;
label_123ae8:
    // 0x123ae8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x123ae8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123aec: 0x3e00008  jr          $ra
    ctx->pc = 0x123AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123AECu;
        // 0x123af0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123AF4u;
    // 0x123af4: 0x0  nop
    ctx->pc = 0x123af4u;
    // NOP
    // 0x123af8: 0x0  nop
    ctx->pc = 0x123af8u;
    // NOP
    // 0x123afc: 0x0  nop
    ctx->pc = 0x123afcu;
    // NOP
    ctx->pc = 0x123b00u;
}
