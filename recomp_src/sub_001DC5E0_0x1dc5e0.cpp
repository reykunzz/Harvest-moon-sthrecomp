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

// Function: sub_001DC5E0
// Address: 0x1dc5e0 - 0x1dc690
void sub_001DC5E0_0x1dc5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC5E0_0x1dc5e0");
#endif

    switch (ctx->pc) {
        case 0x1dc618u: goto label_1dc618;
        default: break;
    }

    ctx->pc = 0x1dc5e0u;

    // 0x1dc5e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1dc5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1dc5e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dc5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dc5e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dc5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dc5ec: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x1dc5ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dc5f0: 0xa3a50028  sb          $a1, 0x28($sp)
    ctx->pc = 0x1dc5f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dc5f4: 0x83a20020  lb          $v0, 0x20($sp)
    ctx->pc = 0x1dc5f4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dc5f8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dc5f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc5fc: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dc5fcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1dc600: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x1dc600u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1dc604: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC604u;
    {
        const bool branch_taken_0x1dc604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dc604) {
            ctx->pc = 0x1DC618u;
            goto label_1dc618;
        }
    }
    ctx->pc = 0x1DC60Cu;
    // 0x1dc60c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1dc60cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dc610: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DC610u;
    {
        const bool branch_taken_0x1dc610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc610) {
            ctx->pc = 0x1DC61Cu;
            goto label_1dc61c;
        }
    }
    ctx->pc = 0x1DC618u;
label_1dc618:
    // 0x1dc618: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1dc618u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1dc61c:
    // 0x1dc61c: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x1dc61cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1dc620: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1dc620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1dc624: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1dc624u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dc628: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dc628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc62c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1dc62cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc630: 0x83a20020  lb          $v0, 0x20($sp)
    ctx->pc = 0x1dc630u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dc634: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1dc634u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc638: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1dc638u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1dc63c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1dc63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dc640: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x1dc640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x1dc644: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC644u;
    {
        const bool branch_taken_0x1dc644 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x1dc644) {
            ctx->pc = 0x1DC658u;
            goto label_1dc658;
        }
    }
    ctx->pc = 0x1DC64Cu;
    // 0x1dc64c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DC64Cu;
    {
        const bool branch_taken_0x1dc64c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc64c) {
            ctx->pc = 0x1DC658u;
            goto label_1dc658;
        }
    }
    ctx->pc = 0x1DC654u;
    // 0x1dc654: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x1dc654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_1dc658:
    // 0x1dc658: 0x83a20028  lb          $v0, 0x28($sp)
    ctx->pc = 0x1dc658u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1dc65c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dc65cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dc660: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dc660u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1dc664: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1dc664u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dc668: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1dc668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1dc66c: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1dc66cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1dc670: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dc670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc674: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dc674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc678: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dc678u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc67c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dc67cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc680: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1dc680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1dc684: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC68Cu;
    // 0x1dc68c: 0x0  nop
    ctx->pc = 0x1dc68cu;
    // NOP
    ctx->pc = 0x1dc690u;
}
