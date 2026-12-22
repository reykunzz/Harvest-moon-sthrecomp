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

// Function: sub_00121BA0
// Address: 0x121ba0 - 0x121cd0
void sub_00121BA0_0x121ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121BA0_0x121ba0");
#endif

    switch (ctx->pc) {
        case 0x121bd8u: goto label_121bd8;
        case 0x121c04u: goto label_121c04;
        case 0x121c24u: goto label_121c24;
        case 0x121c40u: goto label_121c40;
        case 0x121cb0u: goto label_121cb0;
        default: break;
    }

    ctx->pc = 0x121ba0u;

    // 0x121ba0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x121ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x121ba4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x121ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x121ba8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x121ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x121bac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x121bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x121bb0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x121bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x121bb4: 0x8c830050  lw          $v1, 0x50($a0)
    ctx->pc = 0x121bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x121bb8: 0x94820090  lhu         $v0, 0x90($a0)
    ctx->pc = 0x121bb8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 144)));
    // 0x121bbc: 0x70c08e28  paddub      $s1, $a2, $zero
    ctx->pc = 0x121bbcu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x121bc0: 0x70809628  paddub      $s2, $a0, $zero
    ctx->pc = 0x121bc0u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x121bc4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x121BC4u;
    {
        const bool branch_taken_0x121bc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x121BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121BC4u;
        // 0x121bc8: 0x70008628  paddub      $s0, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121bc4) {
            ctx->pc = 0x121BD8u;
            goto label_121bd8;
        }
    }
    ctx->pc = 0x121BCCu;
    // 0x121bcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x121bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x121bd0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x121BD0u;
    {
        const bool branch_taken_0x121bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121BD0u;
        // 0x121bd4: 0xa0e20000  sb          $v0, 0x0($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121bd0) {
            ctx->pc = 0x121BDCu;
            goto label_121bdc;
        }
    }
    ctx->pc = 0x121BD8u;
label_121bd8:
    // 0x121bd8: 0xa0e00000  sb          $zero, 0x0($a3)
    ctx->pc = 0x121bd8u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
label_121bdc:
    // 0x121bdc: 0x8e430050  lw          $v1, 0x50($s2)
    ctx->pc = 0x121bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x121be0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x121be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x121be4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x121be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x121be8: 0xae430050  sw          $v1, 0x50($s2)
    ctx->pc = 0x121be8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 3));
    // 0x121bec: 0x96430094  lhu         $v1, 0x94($s2)
    ctx->pc = 0x121becu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 148)));
    // 0x121bf0: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x121bf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x121bf4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x121BF4u;
    {
        const bool branch_taken_0x121bf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x121bf4) {
            ctx->pc = 0x121C04u;
            goto label_121c04;
        }
    }
    ctx->pc = 0x121BFCu;
    // 0x121bfc: 0xc048734  jal         func_121CD0
    ctx->pc = 0x121BFCu;
    SET_GPR_U32(ctx, 31, 0x121C04u);
    ctx->pc = 0x121C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121BFCu;
    // 0x121c00: 0x72402628  paddub      $a0, $s2, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121CD0u, 0x121BFCu, 0x121C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121C04u;
label_121c04:
    // 0x121c04: 0x96430094  lhu         $v1, 0x94($s2)
    ctx->pc = 0x121c04u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 148)));
    // 0x121c08: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x121c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x121c0c: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x121c0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x121c10: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x121C10u;
    {
        const bool branch_taken_0x121c10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x121c10) {
            ctx->pc = 0x121C24u;
            goto label_121c24;
        }
    }
    ctx->pc = 0x121C18u;
    // 0x121c18: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x121c18u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x121c1c: 0xc048780  jal         func_121E00
    ctx->pc = 0x121C1Cu;
    SET_GPR_U32(ctx, 31, 0x121C24u);
    ctx->pc = 0x121C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121C1Cu;
    // 0x121c20: 0x72402628  paddub      $a0, $s2, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121E00u, 0x121C1Cu, 0x121C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121C24u;
label_121c24:
    // 0x121c24: 0x96430094  lhu         $v1, 0x94($s2)
    ctx->pc = 0x121c24u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 148)));
    // 0x121c28: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x121c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x121c2c: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x121c2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x121c30: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x121C30u;
    {
        const bool branch_taken_0x121c30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x121c30) {
            ctx->pc = 0x121C40u;
            goto label_121c40;
        }
    }
    ctx->pc = 0x121C38u;
    // 0x121c38: 0xc0487d8  jal         func_121F60
    ctx->pc = 0x121C38u;
    SET_GPR_U32(ctx, 31, 0x121C40u);
    ctx->pc = 0x121C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121C38u;
    // 0x121c3c: 0x72402628  paddub      $a0, $s2, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121F60u, 0x121C38u, 0x121C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121C40u;
label_121c40:
    // 0x121c40: 0x8e430050  lw          $v1, 0x50($s2)
    ctx->pc = 0x121c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x121c44: 0x96420092  lhu         $v0, 0x92($s2)
    ctx->pc = 0x121c44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 146)));
    // 0x121c48: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x121C48u;
    {
        const bool branch_taken_0x121c48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x121C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121C48u;
        // 0x121c4c: 0x72001628  paddub      $v0, $s0, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121c48) {
            ctx->pc = 0x121CB8u;
            goto label_121cb8;
        }
    }
    ctx->pc = 0x121C50u;
    // 0x121c50: 0x96440094  lhu         $a0, 0x94($s2)
    ctx->pc = 0x121c50u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 148)));
    // 0x121c54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x121c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x121c58: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x121c58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x121c5c: 0x54620015  bnel        $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x121C5Cu;
    {
        const bool branch_taken_0x121c5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x121c5c) {
            ctx->pc = 0x121C60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121C5Cu;
            // 0x121c60: 0x64100001  daddiu      $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x121CB4u;
            goto label_121cb4;
        }
    }
    ctx->pc = 0x121C64u;
    // 0x121c64: 0x3082fffd  andi        $v0, $a0, 0xFFFD
    ctx->pc = 0x121c64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65533);
    // 0x121c68: 0xa6420094  sh          $v0, 0x94($s2)
    ctx->pc = 0x121c68u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 148), (uint16_t)GPR_U32(ctx, 2));
    // 0x121c6c: 0x96420094  lhu         $v0, 0x94($s2)
    ctx->pc = 0x121c6cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 148)));
    // 0x121c70: 0x3042fffb  andi        $v0, $v0, 0xFFFB
    ctx->pc = 0x121c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65531);
    // 0x121c74: 0xa6420094  sh          $v0, 0x94($s2)
    ctx->pc = 0x121c74u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 148), (uint16_t)GPR_U32(ctx, 2));
    // 0x121c78: 0x96420094  lhu         $v0, 0x94($s2)
    ctx->pc = 0x121c78u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 148)));
    // 0x121c7c: 0x3042fff7  andi        $v0, $v0, 0xFFF7
    ctx->pc = 0x121c7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65527);
    // 0x121c80: 0xa6420094  sh          $v0, 0x94($s2)
    ctx->pc = 0x121c80u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 148), (uint16_t)GPR_U32(ctx, 2));
    // 0x121c84: 0xae400050  sw          $zero, 0x50($s2)
    ctx->pc = 0x121c84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 0));
    // 0x121c88: 0xae400064  sw          $zero, 0x64($s2)
    ctx->pc = 0x121c88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 100), GPR_U32(ctx, 0));
    // 0x121c8c: 0xae400054  sw          $zero, 0x54($s2)
    ctx->pc = 0x121c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 0));
    // 0x121c90: 0xa640008a  sh          $zero, 0x8A($s2)
    ctx->pc = 0x121c90u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 138), (uint16_t)GPR_U32(ctx, 0));
    // 0x121c94: 0xae400068  sw          $zero, 0x68($s2)
    ctx->pc = 0x121c94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 0));
    // 0x121c98: 0xae400058  sw          $zero, 0x58($s2)
    ctx->pc = 0x121c98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 0));
    // 0x121c9c: 0xa640008c  sh          $zero, 0x8C($s2)
    ctx->pc = 0x121c9cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 140), (uint16_t)GPR_U32(ctx, 0));
    // 0x121ca0: 0xae40006c  sw          $zero, 0x6C($s2)
    ctx->pc = 0x121ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 0));
    // 0x121ca4: 0xae40005c  sw          $zero, 0x5C($s2)
    ctx->pc = 0x121ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 0));
    // 0x121ca8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x121CA8u;
    {
        const bool branch_taken_0x121ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121CA8u;
        // 0x121cac: 0xa640008e  sh          $zero, 0x8E($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 142), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121ca8) {
            ctx->pc = 0x121CB4u;
            goto label_121cb4;
        }
    }
    ctx->pc = 0x121CB0u;
label_121cb0:
    // 0x121cb0: 0x64100001  daddiu      $s0, $zero, 0x1
    ctx->pc = 0x121cb0u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_121cb4:
    // 0x121cb4: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x121cb4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_121cb8:
    // 0x121cb8: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x121cb8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x121cbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x121cbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x121cc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x121cc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x121cc4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x121cc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x121cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x121CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121CC8u;
        // 0x121ccc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121CD0u;
}
