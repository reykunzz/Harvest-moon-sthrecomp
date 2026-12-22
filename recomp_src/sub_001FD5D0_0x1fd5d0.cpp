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

// Function: sub_001FD5D0
// Address: 0x1fd5d0 - 0x1fd630
void sub_001FD5D0_0x1fd5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD5D0_0x1fd5d0");
#endif

    switch (ctx->pc) {
        case 0x1fd5fcu: goto label_1fd5fc;
        case 0x1fd618u: goto label_1fd618;
        case 0x1fd620u: goto label_1fd620;
        default: break;
    }

    ctx->pc = 0x1fd5d0u;

    // 0x1fd5d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fd5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fd5d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1fd5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1fd5d8: 0x97838834  lhu         $v1, -0x77CC($gp)
    ctx->pc = 0x1fd5d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936628)));
    // 0x1fd5dc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1fd5dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1fd5e0: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1fd5e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1fd5e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fd5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fd5e8: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1FD5E8u;
    {
        const bool branch_taken_0x1fd5e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1fd5e8) {
            ctx->pc = 0x1FD620u;
            goto label_1fd620;
        }
    }
    ctx->pc = 0x1FD5F0u;
    // 0x1fd5f0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fd5f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fd5f4: 0xc07bdac  jal         func_1EF6B0
    ctx->pc = 0x1FD5F4u;
    SET_GPR_U32(ctx, 31, 0x1FD5FCu);
    ctx->pc = 0x1EF6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF6B0u, 0x1FD5F4u, 0x1FD5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD5FCu;
label_1fd5fc:
    // 0x1fd5fc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FD5FCu;
    {
        const bool branch_taken_0x1fd5fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd5fc) {
            ctx->pc = 0x1FD620u;
            goto label_1fd620;
        }
    }
    ctx->pc = 0x1FD604u;
    // 0x1fd604: 0x97828834  lhu         $v0, -0x77CC($gp)
    ctx->pc = 0x1fd604u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936628)));
    // 0x1fd608: 0x3042fffe  andi        $v0, $v0, 0xFFFE
    ctx->pc = 0x1fd608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65534);
    // 0x1fd60c: 0xa7828834  sh          $v0, -0x77CC($gp)
    ctx->pc = 0x1fd60cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936628), (uint16_t)GPR_U32(ctx, 2));
    // 0x1fd610: 0xc059af4  jal         func_166BD0
    ctx->pc = 0x1FD610u;
    SET_GPR_U32(ctx, 31, 0x1FD618u);
    ctx->pc = 0x166BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166BD0u, 0x1FD610u, 0x1FD618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD618u;
label_1fd618:
    // 0x1fd618: 0xc07f58c  jal         func_1FD630
    ctx->pc = 0x1FD618u;
    SET_GPR_U32(ctx, 31, 0x1FD620u);
    ctx->pc = 0x1FD630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD630u, 0x1FD618u, 0x1FD620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD620u;
label_1fd620:
    // 0x1fd620: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1fd620u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fd624: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1fd624u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1fd628: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD630u;
}
