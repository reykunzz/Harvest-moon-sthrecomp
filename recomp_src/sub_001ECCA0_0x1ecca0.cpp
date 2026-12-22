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

// Function: sub_001ECCA0
// Address: 0x1ecca0 - 0x1eccf0
void sub_001ECCA0_0x1ecca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ECCA0_0x1ecca0");
#endif

    switch (ctx->pc) {
        case 0x1eccc4u: goto label_1eccc4;
        case 0x1ecce0u: goto label_1ecce0;
        default: break;
    }

    ctx->pc = 0x1ecca0u;

    // 0x1ecca0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ecca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ecca4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ecca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ecca8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ecca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1eccac: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1eccacu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1eccb0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1eccb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eccb4: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1eccb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1eccb8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1eccb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eccbc: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1ECCBCu;
    SET_GPR_U32(ctx, 31, 0x1ECCC4u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1ECCBCu, 0x1ECCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECCC4u;
label_1eccc4:
    // 0x1eccc4: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1eccc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1eccc8: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1eccc8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1ecccc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1eccccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eccd0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1eccd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1eccd4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1eccd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eccd8: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1ECCD8u;
    SET_GPR_U32(ctx, 31, 0x1ECCE0u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1ECCD8u, 0x1ECCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECCE0u;
label_1ecce0:
    // 0x1ecce0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ecce0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ecce4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ecce4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ecce8: 0x3e00008  jr          $ra
    ctx->pc = 0x1ECCE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ECCE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ECCF0u;
}
