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

// Function: sub_001CA230
// Address: 0x1ca230 - 0x1ca260
void sub_001CA230_0x1ca230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA230_0x1ca230");
#endif

    switch (ctx->pc) {
        case 0x1ca24cu: goto label_1ca24c;
        default: break;
    }

    ctx->pc = 0x1ca230u;

    // 0x1ca230: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ca230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ca234: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ca234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ca238: 0x3c020110  lui         $v0, 0x110
    ctx->pc = 0x1ca238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)272 << 16));
    // 0x1ca23c: 0x34452000  ori         $a1, $v0, 0x2000
    ctx->pc = 0x1ca23cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1ca240: 0x240400d4  addiu       $a0, $zero, 0xD4
    ctx->pc = 0x1ca240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x1ca244: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x1CA244u;
    SET_GPR_U32(ctx, 31, 0x1CA24Cu);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x1CA244u, 0x1CA24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA24Cu;
label_1ca24c:
    // 0x1ca24c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ca24cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ca250: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ca250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ca254: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA25Cu;
    // 0x1ca25c: 0x0  nop
    ctx->pc = 0x1ca25cu;
    // NOP
    ctx->pc = 0x1ca260u;
}
