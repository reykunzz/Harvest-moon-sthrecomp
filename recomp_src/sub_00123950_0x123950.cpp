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

// Function: sub_00123950
// Address: 0x123950 - 0x123a40
void sub_00123950_0x123950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123950_0x123950");
#endif

    switch (ctx->pc) {
        case 0x1239ecu: goto label_1239ec;
        case 0x123a0cu: goto label_123a0c;
        case 0x123a14u: goto label_123a14;
        default: break;
    }

    ctx->pc = 0x123950u;

    // 0x123950: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x123950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x123954: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x123954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x123958: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x123958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12395c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12395cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x123960: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x123960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x123964: 0x70a08e28  paddub      $s1, $a1, $zero
    ctx->pc = 0x123964u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x123968: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x123968u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12396c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x12396cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x123970: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x123970u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x123974: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x123974u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x123978: 0x38180  sll         $s0, $v1, 6
    ctx->pc = 0x123978u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x12397c: 0x2052021  addu        $a0, $s0, $a1
    ctx->pc = 0x12397cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x123980: 0x9483017c  lhu         $v1, 0x17C($a0)
    ctx->pc = 0x123980u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 380)));
    // 0x123984: 0x223082a  slt         $at, $s1, $v1
    ctx->pc = 0x123984u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x123988: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x123988u;
    {
        const bool branch_taken_0x123988 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x123988) {
            ctx->pc = 0x123A28u;
            goto label_123a28;
        }
    }
    ctx->pc = 0x123990u;
    // 0x123990: 0x8c830178  lw          $v1, 0x178($a0)
    ctx->pc = 0x123990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 376)));
    // 0x123994: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x123994u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x123998: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x123998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x12399c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x12399cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1239a0: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x1239a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1239a4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1239a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1239a8: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x1239a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x1239ac: 0x97a20048  lhu         $v0, 0x48($sp)
    ctx->pc = 0x1239acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1239b0: 0xa4820170  sh          $v0, 0x170($a0)
    ctx->pc = 0x1239b0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 368), (uint16_t)GPR_U32(ctx, 2));
    // 0x1239b4: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x1239b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1239b8: 0x97a3004a  lhu         $v1, 0x4A($sp)
    ctx->pc = 0x1239b8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 74)));
    // 0x1239bc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1239bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1239c0: 0xa4430172  sh          $v1, 0x172($v0)
    ctx->pc = 0x1239c0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 370), (uint16_t)GPR_U32(ctx, 3));
    // 0x1239c4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x1239c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1239c8: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x1239c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1239cc: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x1239ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
    // 0x1239d0: 0x97a3004c  lhu         $v1, 0x4C($sp)
    ctx->pc = 0x1239d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1239d4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1239d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1239d8: 0xa4430174  sh          $v1, 0x174($v0)
    ctx->pc = 0x1239d8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 372), (uint16_t)GPR_U32(ctx, 3));
    // 0x1239dc: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x1239dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1239e0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1239e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1239e4: 0x945201a4  lhu         $s2, 0x1A4($v0)
    ctx->pc = 0x1239e4u;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 420)));
    // 0x1239e8: 0x0  nop
    ctx->pc = 0x1239e8u;
    // NOP
label_1239ec:
    // 0x1239ec: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x1239ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1239f0: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x1239f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1239f4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1239f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1239f8: 0x94460170  lhu         $a2, 0x170($v0)
    ctx->pc = 0x1239f8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 368)));
    // 0x1239fc: 0x94470172  lhu         $a3, 0x172($v0)
    ctx->pc = 0x1239fcu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 370)));
    // 0x123a00: 0x94480174  lhu         $t0, 0x174($v0)
    ctx->pc = 0x123a00u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 372)));
    // 0x123a04: 0xc047e00  jal         func_11F800
    ctx->pc = 0x123A04u;
    SET_GPR_U32(ctx, 31, 0x123A0Cu);
    ctx->pc = 0x123A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123A04u;
    // 0x123a08: 0x72202e28  paddub      $a1, $s1, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F800u, 0x123A04u, 0x123A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123A0Cu;
label_123a0c:
    // 0x123a0c: 0xc047f54  jal         func_11FD50
    ctx->pc = 0x123A0Cu;
    SET_GPR_U32(ctx, 31, 0x123A14u);
    ctx->pc = 0x123A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123A0Cu;
    // 0x123a10: 0x72402628  paddub      $a0, $s2, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD50u, 0x123A0Cu, 0x123A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123A14u;
label_123a14:
    // 0x123a14: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x123a14u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x123a18: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x123a18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x123a1c: 0x1643fff3  bne         $s2, $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x123A1Cu;
    {
        const bool branch_taken_0x123a1c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x123a1c) {
            ctx->pc = 0x1239ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1239ec;
        }
    }
    ctx->pc = 0x123A24u;
    // 0x123a24: 0x0  nop
    ctx->pc = 0x123a24u;
    // NOP
label_123a28:
    // 0x123a28: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x123a28u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x123a2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x123a2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x123a30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x123a30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x123a34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x123a34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123a38: 0x3e00008  jr          $ra
    ctx->pc = 0x123A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123A38u;
        // 0x123a3c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123A40u;
}
