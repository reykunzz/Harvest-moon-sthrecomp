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

// Function: sub_0011F800
// Address: 0x11f800 - 0x11f920
void sub_0011F800_0x11f800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F800_0x11f800");
#endif

    switch (ctx->pc) {
        case 0x11f840u: goto label_11f840;
        case 0x11f890u: goto label_11f890;
        case 0x11f8e0u: goto label_11f8e0;
        default: break;
    }

    ctx->pc = 0x11f800u;

    // 0x11f800: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x11f800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x11f804: 0x7fbf0070  sq          $ra, 0x70($sp)
    ctx->pc = 0x11f804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 31));
    // 0x11f808: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x11f808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x11f80c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x11f80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x11f810: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x11f810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x11f814: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x11f814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x11f818: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11f818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11f81c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11f81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11f820: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11f820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11f824: 0x70a0ae28  paddub      $s5, $a1, $zero
    ctx->pc = 0x11f824u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x11f828: 0x70c0a628  paddub      $s4, $a2, $zero
    ctx->pc = 0x11f828u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x11f82c: 0x70e09e28  paddub      $s3, $a3, $zero
    ctx->pc = 0x11f82cu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x11f830: 0x71009628  paddub      $s2, $t0, $zero
    ctx->pc = 0x11f830u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x11f834: 0x7080b628  paddub      $s6, $a0, $zero
    ctx->pc = 0x11f834u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x11f838: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x11f838u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11f83c: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x11f83cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_11f840:
    // 0x11f840: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11f840u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11f844: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11f844u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11f848: 0x28980  sll         $s1, $v0, 6
    ctx->pc = 0x11f848u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x11f84c: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f84cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f850: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x11f850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11f854: 0x94820196  lhu         $v0, 0x196($a0)
    ctx->pc = 0x11f854u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 406)));
    // 0x11f858: 0x2a2082b  sltu        $at, $s5, $v0
    ctx->pc = 0x11f858u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11f85c: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x11F85Cu;
    {
        const bool branch_taken_0x11f85c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x11f85c) {
            ctx->pc = 0x11F8D0u;
            goto label_11f8d0;
        }
    }
    ctx->pc = 0x11F864u;
    // 0x11f864: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x11f864u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x11f868: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x11f868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11f86c: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x11f86cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x11f870: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x11F870u;
    {
        const bool branch_taken_0x11f870 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x11f870) {
            ctx->pc = 0x11F8D0u;
            goto label_11f8d0;
        }
    }
    ctx->pc = 0x11F878u;
    // 0x11f878: 0x24840100  addiu       $a0, $a0, 0x100
    ctx->pc = 0x11f878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
    // 0x11f87c: 0x72a02e28  paddub      $a1, $s5, $zero
    ctx->pc = 0x11f87cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x11f880: 0x72803628  paddub      $a2, $s4, $zero
    ctx->pc = 0x11f880u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x11f884: 0x72603e28  paddub      $a3, $s3, $zero
    ctx->pc = 0x11f884u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x11f888: 0xc04865c  jal         func_121970
    ctx->pc = 0x11F888u;
    SET_GPR_U32(ctx, 31, 0x11F890u);
    ctx->pc = 0x11F88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F888u;
    // 0x11f88c: 0x72404628  paddub      $t0, $s2, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121970u, 0x11F888u, 0x11F890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F890u;
label_11f890:
    // 0x11f890: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f894: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x11f894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11f898: 0x946201be  lhu         $v0, 0x1BE($v1)
    ctx->pc = 0x11f898u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 446)));
    // 0x11f89c: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x11f89cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x11f8a0: 0xa46201be  sh          $v0, 0x1BE($v1)
    ctx->pc = 0x11f8a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 446), (uint16_t)GPR_U32(ctx, 2));
    // 0x11f8a4: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f8a8: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x11f8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11f8ac: 0x946201be  lhu         $v0, 0x1BE($v1)
    ctx->pc = 0x11f8acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 446)));
    // 0x11f8b0: 0x3042ff7f  andi        $v0, $v0, 0xFF7F
    ctx->pc = 0x11f8b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65407);
    // 0x11f8b4: 0xa46201be  sh          $v0, 0x1BE($v1)
    ctx->pc = 0x11f8b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 446), (uint16_t)GPR_U32(ctx, 2));
    // 0x11f8b8: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11f8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f8bc: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x11f8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11f8c0: 0x946201be  lhu         $v0, 0x1BE($v1)
    ctx->pc = 0x11f8c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 446)));
    // 0x11f8c4: 0x3042feff  andi        $v0, $v0, 0xFEFF
    ctx->pc = 0x11f8c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65279);
    // 0x11f8c8: 0xa46201be  sh          $v0, 0x1BE($v1)
    ctx->pc = 0x11f8c8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 446), (uint16_t)GPR_U32(ctx, 2));
    // 0x11f8cc: 0x0  nop
    ctx->pc = 0x11f8ccu;
    // NOP
label_11f8d0:
    // 0x11f8d0: 0x8f858758  lw          $a1, -0x78A8($gp)
    ctx->pc = 0x11f8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936408)));
    // 0x11f8d4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x11f8d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x11f8d8: 0xc047d10  jal         func_11F440
    ctx->pc = 0x11F8D8u;
    SET_GPR_U32(ctx, 31, 0x11F8E0u);
    ctx->pc = 0x11F8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F8D8u;
    // 0x11f8dc: 0x72c03628  paddub      $a2, $s6, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F440u, 0x11F8D8u, 0x11F8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F8E0u;
label_11f8e0:
    // 0x11f8e0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x11f8e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x11f8e4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x11f8e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11f8e8: 0x1603ffd5  bne         $s0, $v1, . + 4 + (-0x2B << 2)
    ctx->pc = 0x11F8E8u;
    {
        const bool branch_taken_0x11f8e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x11F8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F8E8u;
        // 0x11f8ec: 0x3203ffff  andi        $v1, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f8e8) {
            ctx->pc = 0x11F840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f840;
        }
    }
    ctx->pc = 0x11F8F0u;
    // 0x11f8f0: 0x7bbf0070  lq          $ra, 0x70($sp)
    ctx->pc = 0x11f8f0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x11f8f4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x11f8f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11f8f8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x11f8f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11f8fc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x11f8fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11f900: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x11f900u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11f904: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11f904u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11f908: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11f908u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11f90c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11f90cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f910: 0x3e00008  jr          $ra
    ctx->pc = 0x11F910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F910u;
        // 0x11f914: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F918u;
    // 0x11f918: 0x0  nop
    ctx->pc = 0x11f918u;
    // NOP
    // 0x11f91c: 0x0  nop
    ctx->pc = 0x11f91cu;
    // NOP
    ctx->pc = 0x11f920u;
}
