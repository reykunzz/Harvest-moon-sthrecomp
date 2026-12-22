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

// Function: sub_00208630
// Address: 0x208630 - 0x2086e0
void sub_00208630_0x208630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208630_0x208630");
#endif

    ctx->pc = 0x208630u;

    // 0x208630: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x208630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x208634: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x208634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x208638: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x208638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20863c: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x20863cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x208640: 0xa3a50028  sb          $a1, 0x28($sp)
    ctx->pc = 0x208640u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 5));
    // 0x208644: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x208644u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x208648: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x208648u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20864c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x20864cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x208650: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x208650u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x208654: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x208654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x208658: 0x244201c0  addiu       $v0, $v0, 0x1C0
    ctx->pc = 0x208658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 448));
    // 0x20865c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20865cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208660: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x208660u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x208664: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x208664u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x208668: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x208668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20866c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x20866cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x208670: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x208670u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208674: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x208674u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x208678: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x208678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x20867c: 0x2442ffa0  addiu       $v0, $v0, -0x60
    ctx->pc = 0x20867cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967200));
    // 0x208680: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x208680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208684: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x208684u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x208688: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x208688u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20868c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x20868cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x208690: 0x2442f340  addiu       $v0, $v0, -0xCC0
    ctx->pc = 0x208690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964032));
    // 0x208694: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x208694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208698: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x208698u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20869c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x20869cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2086a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2086a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2086a4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2086a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2086a8: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x2086a8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2086ac: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x2086acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2086b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2086b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2086b4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2086b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2086b8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2086b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2086bc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2086bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2086c0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2086c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2086c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2086c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2086c8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2086c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2086cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2086ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2086d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2086d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2086d4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2086d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2086d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2086D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2086D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2086E0u;
}
