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

// Function: sub_0011D5F0
// Address: 0x11d5f0 - 0x11d6e0
void sub_0011D5F0_0x11d5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D5F0_0x11d5f0");
#endif

    switch (ctx->pc) {
        case 0x11d614u: goto label_11d614;
        case 0x11d61cu: goto label_11d61c;
        case 0x11d658u: goto label_11d658;
        case 0x11d660u: goto label_11d660;
        default: break;
    }

    ctx->pc = 0x11d5f0u;

    // 0x11d5f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11d5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11d5f4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x11d5f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x11d5f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11d5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11d5fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11d5fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11d600: 0x97918720  lhu         $s1, -0x78E0($gp)
    ctx->pc = 0x11d600u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936352)));
    // 0x11d604: 0xaf858740  sw          $a1, -0x78C0($gp)
    ctx->pc = 0x11d604u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936384), GPR_U32(ctx, 5));
    // 0x11d608: 0xaf868744  sw          $a2, -0x78BC($gp)
    ctx->pc = 0x11d608u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936388), GPR_U32(ctx, 6));
    // 0x11d60c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x11D60Cu;
    {
        const bool branch_taken_0x11d60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D60Cu;
        // 0x11d610: 0x70e08628  paddub      $s0, $a3, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d60c) {
            ctx->pc = 0x11D640u;
            goto label_11d640;
        }
    }
    ctx->pc = 0x11D614u;
label_11d614:
    // 0x11d614: 0xc0475b8  jal         func_11D6E0
    ctx->pc = 0x11D614u;
    SET_GPR_U32(ctx, 31, 0x11D61Cu);
    ctx->pc = 0x11D618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D614u;
    // 0x11d618: 0x72202e28  paddub      $a1, $s1, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D6E0u, 0x11D614u, 0x11D61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D61Cu;
label_11d61c:
    // 0x11d61c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x11d61cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x11d620: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x11d620u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x11d624: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11d624u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11d628: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11d628u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11d62c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x11d62cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11d630: 0x8f828730  lw          $v0, -0x78D0($gp)
    ctx->pc = 0x11d630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11d634: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11d634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11d638: 0x9451001a  lhu         $s1, 0x1A($v0)
    ctx->pc = 0x11d638u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x11d63c: 0x0  nop
    ctx->pc = 0x11d63cu;
    // NOP
label_11d640:
    // 0x11d640: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x11d640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x11d644: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x11d644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11d648: 0x1462fff2  bne         $v1, $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x11D648u;
    {
        const bool branch_taken_0x11d648 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x11d648) {
            ctx->pc = 0x11D614u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d614;
        }
    }
    ctx->pc = 0x11D650u;
    // 0x11d650: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x11D650u;
    {
        const bool branch_taken_0x11d650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D650u;
        // 0x11d654: 0x97918724  lhu         $s1, -0x78DC($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936356)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d650) {
            ctx->pc = 0x11D688u;
            goto label_11d688;
        }
    }
    ctx->pc = 0x11D658u;
label_11d658:
    // 0x11d658: 0xc0475b8  jal         func_11D6E0
    ctx->pc = 0x11D658u;
    SET_GPR_U32(ctx, 31, 0x11D660u);
    ctx->pc = 0x11D65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D658u;
    // 0x11d65c: 0x72202e28  paddub      $a1, $s1, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D6E0u, 0x11D658u, 0x11D660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D660u;
label_11d660:
    // 0x11d660: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x11d660u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x11d664: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x11d664u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x11d668: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11d668u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11d66c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11d66cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11d670: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x11d670u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11d674: 0x8f828730  lw          $v0, -0x78D0($gp)
    ctx->pc = 0x11d674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11d678: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11d678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11d67c: 0x9451001a  lhu         $s1, 0x1A($v0)
    ctx->pc = 0x11d67cu;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x11d680: 0x0  nop
    ctx->pc = 0x11d680u;
    // NOP
    // 0x11d684: 0x0  nop
    ctx->pc = 0x11d684u;
    // NOP
label_11d688:
    // 0x11d688: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x11d688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x11d68c: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x11d68cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11d690: 0x1445fff1  bne         $v0, $a1, . + 4 + (-0xF << 2)
    ctx->pc = 0x11D690u;
    {
        const bool branch_taken_0x11d690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x11d690) {
            ctx->pc = 0x11D658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d658;
        }
    }
    ctx->pc = 0x11D698u;
    // 0x11d698: 0x97838718  lhu         $v1, -0x78E8($gp)
    ctx->pc = 0x11d698u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936344)));
    // 0x11d69c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11d69cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d6a0: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11D6A0u;
    {
        const bool branch_taken_0x11d6a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x11D6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D6A0u;
        // 0x11d6a4: 0xa783871c  sh          $v1, -0x78E4($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294936348), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d6a0) {
            ctx->pc = 0x11D6BCu;
            goto label_11d6bc;
        }
    }
    ctx->pc = 0x11D6A8u;
    // 0x11d6a8: 0xa7808718  sh          $zero, -0x78E8($gp)
    ctx->pc = 0x11d6a8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936344), (uint16_t)GPR_U32(ctx, 0));
    // 0x11d6ac: 0xa7858720  sh          $a1, -0x78E0($gp)
    ctx->pc = 0x11d6acu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936352), (uint16_t)GPR_U32(ctx, 5));
    // 0x11d6b0: 0xa7858724  sh          $a1, -0x78DC($gp)
    ctx->pc = 0x11d6b0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936356), (uint16_t)GPR_U32(ctx, 5));
    // 0x11d6b4: 0xa7808728  sh          $zero, -0x78D8($gp)
    ctx->pc = 0x11d6b4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936360), (uint16_t)GPR_U32(ctx, 0));
    // 0x11d6b8: 0xa780872c  sh          $zero, -0x78D4($gp)
    ctx->pc = 0x11d6b8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936364), (uint16_t)GPR_U32(ctx, 0));
label_11d6bc:
    // 0x11d6bc: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x11d6bcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11d6c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11d6c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11d6c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11d6c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11d6c8: 0x70801628  paddub      $v0, $a0, $zero
    ctx->pc = 0x11d6c8u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x11d6cc: 0x3e00008  jr          $ra
    ctx->pc = 0x11D6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D6CCu;
        // 0x11d6d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D6D4u;
    // 0x11d6d4: 0x0  nop
    ctx->pc = 0x11d6d4u;
    // NOP
    // 0x11d6d8: 0x0  nop
    ctx->pc = 0x11d6d8u;
    // NOP
    // 0x11d6dc: 0x0  nop
    ctx->pc = 0x11d6dcu;
    // NOP
    ctx->pc = 0x11d6e0u;
}
