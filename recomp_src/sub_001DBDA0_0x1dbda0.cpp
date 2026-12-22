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

// Function: sub_001DBDA0
// Address: 0x1dbda0 - 0x1dbdf0
void sub_001DBDA0_0x1dbda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBDA0_0x1dbda0");
#endif

    switch (ctx->pc) {
        case 0x1dbdc4u: goto label_1dbdc4;
        case 0x1dbdd8u: goto label_1dbdd8;
        default: break;
    }

    ctx->pc = 0x1dbda0u;

    // 0x1dbda0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1dbda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1dbda4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1dbda4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1dbda8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1dbda8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dbdac: 0xa3a50020  sb          $a1, 0x20($sp)
    ctx->pc = 0x1dbdacu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dbdb0: 0xa3a60028  sb          $a2, 0x28($sp)
    ctx->pc = 0x1dbdb0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 6));
    // 0x1dbdb4: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1dbdb4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dbdb8: 0x93a50020  lbu         $a1, 0x20($sp)
    ctx->pc = 0x1dbdb8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dbdbc: 0xc076f7c  jal         func_1DBDF0
    ctx->pc = 0x1DBDBCu;
    SET_GPR_U32(ctx, 31, 0x1DBDC4u);
    ctx->pc = 0x1DBDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBDF0u, 0x1DBDBCu, 0x1DBDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBDC4u;
label_1dbdc4:
    // 0x1dbdc4: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1dbdc4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dbdc8: 0x93a50020  lbu         $a1, 0x20($sp)
    ctx->pc = 0x1dbdc8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dbdcc: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x1dbdccu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1dbdd0: 0xc076fb4  jal         func_1DBED0
    ctx->pc = 0x1DBDD0u;
    SET_GPR_U32(ctx, 31, 0x1DBDD8u);
    ctx->pc = 0x1DBED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBED0u, 0x1DBDD0u, 0x1DBDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBDD8u;
label_1dbdd8:
    // 0x1dbdd8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1dbdd8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dbddc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1dbddcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1dbde0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBDE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBDE8u;
    // 0x1dbde8: 0x0  nop
    ctx->pc = 0x1dbde8u;
    // NOP
    // 0x1dbdec: 0x0  nop
    ctx->pc = 0x1dbdecu;
    // NOP
    ctx->pc = 0x1dbdf0u;
}
