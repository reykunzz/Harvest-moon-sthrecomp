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

// Function: sub_0013C7A0
// Address: 0x13c7a0 - 0x13c7e0
void sub_0013C7A0_0x13c7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013C7A0_0x13c7a0");
#endif

    switch (ctx->pc) {
        case 0x13c7c0u: goto label_13c7c0;
        case 0x13c7d0u: goto label_13c7d0;
        default: break;
    }

    ctx->pc = 0x13c7a0u;

    // 0x13c7a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13c7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13c7a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x13c7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x13c7a8: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x13c7a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x13c7ac: 0xa3a50018  sb          $a1, 0x18($sp)
    ctx->pc = 0x13c7acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x13c7b0: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x13c7b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13c7b4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x13c7b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13c7b8: 0xc052f4c  jal         func_14BD30
    ctx->pc = 0x13C7B8u;
    SET_GPR_U32(ctx, 31, 0x13C7C0u);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x13C7B8u, 0x13C7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C7C0u;
label_13c7c0:
    // 0x13c7c0: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x13c7c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13c7c4: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x13c7c4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13c7c8: 0xc04f208  jal         func_13C820
    ctx->pc = 0x13C7C8u;
    SET_GPR_U32(ctx, 31, 0x13C7D0u);
    ctx->pc = 0x13C820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C820u, 0x13C7C8u, 0x13C7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C7D0u;
label_13c7d0:
    // 0x13c7d0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x13c7d0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13c7d4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x13c7d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13c7d8: 0x3e00008  jr          $ra
    ctx->pc = 0x13C7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C7D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C7E0u;
}
