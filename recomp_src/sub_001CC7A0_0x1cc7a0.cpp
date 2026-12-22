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

// Function: sub_001CC7A0
// Address: 0x1cc7a0 - 0x1cc7d0
void sub_001CC7A0_0x1cc7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC7A0_0x1cc7a0");
#endif

    switch (ctx->pc) {
        case 0x1cc7c0u: goto label_1cc7c0;
        default: break;
    }

    ctx->pc = 0x1cc7a0u;

    // 0x1cc7a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cc7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cc7a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1cc7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1cc7a8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1cc7a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cc7ac: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1cc7acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1cc7b0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1cc7b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cc7b4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1cc7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cc7b8: 0xc077858  jal         func_1DE160
    ctx->pc = 0x1CC7B8u;
    SET_GPR_U32(ctx, 31, 0x1CC7C0u);
    ctx->pc = 0x1DE160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE160u, 0x1CC7B8u, 0x1CC7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC7C0u;
label_1cc7c0:
    // 0x1cc7c0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1cc7c0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cc7c4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1cc7c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cc7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC7D0u;
}
