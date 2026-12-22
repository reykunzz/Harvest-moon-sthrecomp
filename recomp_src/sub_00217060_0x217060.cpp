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

// Function: sub_00217060
// Address: 0x217060 - 0x2170c0
void sub_00217060_0x217060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217060_0x217060");
#endif

    switch (ctx->pc) {
        case 0x2170a8u: goto label_2170a8;
        default: break;
    }

    ctx->pc = 0x217060u;

    // 0x217060: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x217060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x217064: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x217064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x217068: 0x8f848b80  lw          $a0, -0x7480($gp)
    ctx->pc = 0x217068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x21706c: 0x84830004  lh          $v1, 0x4($a0)
    ctx->pc = 0x21706cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x217070: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x217070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x217074: 0xa4830004  sh          $v1, 0x4($a0)
    ctx->pc = 0x217074u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x217078: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x217078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x21707c: 0x84630004  lh          $v1, 0x4($v1)
    ctx->pc = 0x21707cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x217080: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x217080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x217084: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x217084u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x217088: 0x286100b5  slti        $at, $v1, 0xB5
    ctx->pc = 0x217088u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)181) ? 1 : 0);
    // 0x21708c: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x21708Cu;
    {
        const bool branch_taken_0x21708c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21708c) {
            ctx->pc = 0x2170A8u;
            goto label_2170a8;
        }
    }
    ctx->pc = 0x217094u;
    // 0x217094: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x217094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x217098: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x21709c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x21709cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x2170a0: 0xc077d00  jal         func_1DF400
    ctx->pc = 0x2170A0u;
    SET_GPR_U32(ctx, 31, 0x2170A8u);
    ctx->pc = 0x1DF400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF400u, 0x2170A0u, 0x2170A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2170A8u;
label_2170a8:
    // 0x2170a8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x2170a8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2170ac: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2170acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2170b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2170B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2170B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2170B8u;
    // 0x2170b8: 0x0  nop
    ctx->pc = 0x2170b8u;
    // NOP
    // 0x2170bc: 0x0  nop
    ctx->pc = 0x2170bcu;
    // NOP
    ctx->pc = 0x2170c0u;
}
