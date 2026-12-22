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

// Function: sub_00217140
// Address: 0x217140 - 0x2171a0
void sub_00217140_0x217140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217140_0x217140");
#endif

    switch (ctx->pc) {
        case 0x217188u: goto label_217188;
        default: break;
    }

    ctx->pc = 0x217140u;

    // 0x217140: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x217140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x217144: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x217144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x217148: 0x8f848b80  lw          $a0, -0x7480($gp)
    ctx->pc = 0x217148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x21714c: 0x84830004  lh          $v1, 0x4($a0)
    ctx->pc = 0x21714cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x217150: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x217150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x217154: 0xa4830004  sh          $v1, 0x4($a0)
    ctx->pc = 0x217154u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x217158: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x217158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x21715c: 0x84630004  lh          $v1, 0x4($v1)
    ctx->pc = 0x21715cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x217160: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x217160u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x217164: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x217164u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x217168: 0x286100b5  slti        $at, $v1, 0xB5
    ctx->pc = 0x217168u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)181) ? 1 : 0);
    // 0x21716c: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x21716Cu;
    {
        const bool branch_taken_0x21716c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21716c) {
            ctx->pc = 0x217188u;
            goto label_217188;
        }
    }
    ctx->pc = 0x217174u;
    // 0x217174: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x217174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x217178: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x21717c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x21717cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x217180: 0xc077d00  jal         func_1DF400
    ctx->pc = 0x217180u;
    SET_GPR_U32(ctx, 31, 0x217188u);
    ctx->pc = 0x1DF400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF400u, 0x217180u, 0x217188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217188u;
label_217188:
    // 0x217188: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x217188u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21718c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21718cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x217190: 0x3e00008  jr          $ra
    ctx->pc = 0x217190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217198u;
    // 0x217198: 0x0  nop
    ctx->pc = 0x217198u;
    // NOP
    // 0x21719c: 0x0  nop
    ctx->pc = 0x21719cu;
    // NOP
    ctx->pc = 0x2171a0u;
}
