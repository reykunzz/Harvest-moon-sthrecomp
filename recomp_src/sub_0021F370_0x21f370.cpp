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

// Function: sub_0021F370
// Address: 0x21f370 - 0x21f3e0
void sub_0021F370_0x21f370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F370_0x21f370");
#endif

    switch (ctx->pc) {
        case 0x21f390u: goto label_21f390;
        case 0x21f398u: goto label_21f398;
        case 0x21f3c8u: goto label_21f3c8;
        case 0x21f3d0u: goto label_21f3d0;
        default: break;
    }

    ctx->pc = 0x21f370u;

    // 0x21f370: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21f370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21f374: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21f374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21f378: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x21f378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f37c: 0x84620006  lh          $v0, 0x6($v1)
    ctx->pc = 0x21f37cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x21f380: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x21f380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x21f384: 0xa4620006  sh          $v0, 0x6($v1)
    ctx->pc = 0x21f384u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x21f388: 0xc0889fc  jal         func_2227F0
    ctx->pc = 0x21F388u;
    SET_GPR_U32(ctx, 31, 0x21F390u);
    ctx->pc = 0x2227F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2227F0u, 0x21F388u, 0x21F390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F390u;
label_21f390:
    // 0x21f390: 0xc0884ec  jal         func_2213B0
    ctx->pc = 0x21F390u;
    SET_GPR_U32(ctx, 31, 0x21F398u);
    ctx->pc = 0x2213B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2213B0u, 0x21F390u, 0x21F398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F398u;
label_21f398:
    // 0x21f398: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x21f398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f39c: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x21f39cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x21f3a0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21f3a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21f3a4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21f3a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21f3a8: 0x4610009  bgez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x21F3A8u;
    {
        const bool branch_taken_0x21f3a8 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x21f3a8) {
            ctx->pc = 0x21F3D0u;
            goto label_21f3d0;
        }
    }
    ctx->pc = 0x21F3B0u;
    // 0x21f3b0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x21f3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21f3b4: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f3b8: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x21f3b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x21f3bc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21f3bcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f3c0: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x21F3C0u;
    SET_GPR_U32(ctx, 31, 0x21F3C8u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x21F3C0u, 0x21F3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F3C8u;
label_21f3c8:
    // 0x21f3c8: 0xc077ce8  jal         func_1DF3A0
    ctx->pc = 0x21F3C8u;
    SET_GPR_U32(ctx, 31, 0x21F3D0u);
    ctx->pc = 0x1DF3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF3A0u, 0x21F3C8u, 0x21F3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F3D0u;
label_21f3d0:
    // 0x21f3d0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21f3d0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f3d4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21f3d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21f3d8: 0x3e00008  jr          $ra
    ctx->pc = 0x21F3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F3E0u;
}
