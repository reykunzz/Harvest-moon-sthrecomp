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

// Function: sub_0021DEB0
// Address: 0x21deb0 - 0x21df00
void sub_0021DEB0_0x21deb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021DEB0_0x21deb0");
#endif

    switch (ctx->pc) {
        case 0x21ded0u: goto label_21ded0;
        case 0x21deecu: goto label_21deec;
        default: break;
    }

    ctx->pc = 0x21deb0u;

    // 0x21deb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21deb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21deb4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21deb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21deb8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21deb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21debc: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x21debcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x21dec0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21dec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21dec4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21dec4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21dec8: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x21DEC8u;
    SET_GPR_U32(ctx, 31, 0x21DED0u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x21DEC8u, 0x21DED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DED0u;
label_21ded0:
    // 0x21ded0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21ded0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21ded4: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x21ded4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x21ded8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21ded8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21dedc: 0x24420021  addiu       $v0, $v0, 0x21
    ctx->pc = 0x21dedcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 33));
    // 0x21dee0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21dee0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21dee4: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x21DEE4u;
    SET_GPR_U32(ctx, 31, 0x21DEECu);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x21DEE4u, 0x21DEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DEECu;
label_21deec:
    // 0x21deec: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21deecu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21def0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21def0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21def4: 0x3e00008  jr          $ra
    ctx->pc = 0x21DEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21DEF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21DEFCu;
    // 0x21defc: 0x0  nop
    ctx->pc = 0x21defcu;
    // NOP
    ctx->pc = 0x21df00u;
}
