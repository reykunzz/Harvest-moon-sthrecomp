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

// Function: sub_001310C0
// Address: 0x1310c0 - 0x131100
void sub_001310C0_0x1310c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001310C0_0x1310c0");
#endif

    switch (ctx->pc) {
        case 0x1310e4u: goto label_1310e4;
        default: break;
    }

    ctx->pc = 0x1310c0u;

    // 0x1310c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1310c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1310c4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1310c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1310c8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x1310c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x1310cc: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x1310ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x1310d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1310d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1310d4: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x1310d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1310d8: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x1310d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1310dc: 0xc043a52  jal         func_10E948
    ctx->pc = 0x1310DCu;
    SET_GPR_U32(ctx, 31, 0x1310E4u);
    ctx->pc = 0x10E948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E948u, 0x1310DCu, 0x1310E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1310E4u;
label_1310e4:
    // 0x1310e4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1310e4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1310e8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1310e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1310ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1310ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1310ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1310F4u;
    // 0x1310f4: 0x0  nop
    ctx->pc = 0x1310f4u;
    // NOP
    // 0x1310f8: 0x0  nop
    ctx->pc = 0x1310f8u;
    // NOP
    // 0x1310fc: 0x0  nop
    ctx->pc = 0x1310fcu;
    // NOP
    ctx->pc = 0x131100u;
}
