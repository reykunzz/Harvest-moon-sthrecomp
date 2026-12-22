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

// Function: sub_00215150
// Address: 0x215150 - 0x2151c0
void sub_00215150_0x215150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00215150_0x215150");
#endif

    switch (ctx->pc) {
        case 0x2151a8u: goto label_2151a8;
        default: break;
    }

    ctx->pc = 0x215150u;

    // 0x215150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x215150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x215154: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x215154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x215158: 0x8f848b7c  lw          $a0, -0x7484($gp)
    ctx->pc = 0x215158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x21515c: 0x84830002  lh          $v1, 0x2($a0)
    ctx->pc = 0x21515cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x215160: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x215160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x215164: 0xa4830002  sh          $v1, 0x2($a0)
    ctx->pc = 0x215164u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x215168: 0x8f838b7c  lw          $v1, -0x7484($gp)
    ctx->pc = 0x215168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x21516c: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x21516cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x215170: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x215174: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215174u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x215178: 0x28630010  slti        $v1, $v1, 0x10
    ctx->pc = 0x215178u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x21517c: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21517Cu;
    {
        const bool branch_taken_0x21517c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21517c) {
            ctx->pc = 0x2151A8u;
            goto label_2151a8;
        }
    }
    ctx->pc = 0x215184u;
    // 0x215184: 0x8f828b7c  lw          $v0, -0x7484($gp)
    ctx->pc = 0x215184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x215188: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x215188u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x21518c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21518cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x215190: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x215190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x215194: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x215194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x215198: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x215198u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21519c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21519cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2151a0: 0xc0853d8  jal         func_214F60
    ctx->pc = 0x2151A0u;
    SET_GPR_U32(ctx, 31, 0x2151A8u);
    ctx->pc = 0x214F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214F60u, 0x2151A0u, 0x2151A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2151A8u;
label_2151a8:
    // 0x2151a8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x2151a8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2151ac: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2151acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2151b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2151B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2151B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2151B8u;
    // 0x2151b8: 0x0  nop
    ctx->pc = 0x2151b8u;
    // NOP
    // 0x2151bc: 0x0  nop
    ctx->pc = 0x2151bcu;
    // NOP
    ctx->pc = 0x2151c0u;
}
