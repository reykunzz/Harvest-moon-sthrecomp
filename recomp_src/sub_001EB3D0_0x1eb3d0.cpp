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

// Function: sub_001EB3D0
// Address: 0x1eb3d0 - 0x1eb420
void sub_001EB3D0_0x1eb3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB3D0_0x1eb3d0");
#endif

    switch (ctx->pc) {
        case 0x1eb3e0u: goto label_1eb3e0;
        case 0x1eb3f4u: goto label_1eb3f4;
        case 0x1eb3fcu: goto label_1eb3fc;
        case 0x1eb410u: goto label_1eb410;
        default: break;
    }

    ctx->pc = 0x1eb3d0u;

    // 0x1eb3d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eb3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eb3d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1eb3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1eb3d8: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x1EB3D8u;
    SET_GPR_U32(ctx, 31, 0x1EB3E0u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x1EB3D8u, 0x1EB3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB3E0u;
label_1eb3e0:
    // 0x1eb3e0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EB3E0u;
    {
        const bool branch_taken_0x1eb3e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb3e0) {
            ctx->pc = 0x1EB410u;
            goto label_1eb410;
        }
    }
    ctx->pc = 0x1EB3E8u;
    // 0x1eb3e8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eb3e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eb3ec: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x1EB3ECu;
    SET_GPR_U32(ctx, 31, 0x1EB3F4u);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x1EB3ECu, 0x1EB3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB3F4u;
label_1eb3f4:
    // 0x1eb3f4: 0xc07ab18  jal         func_1EAC60
    ctx->pc = 0x1EB3F4u;
    SET_GPR_U32(ctx, 31, 0x1EB3FCu);
    ctx->pc = 0x1EAC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAC60u, 0x1EB3F4u, 0x1EB3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB3FCu;
label_1eb3fc:
    // 0x1eb3fc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1eb3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1eb400: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eb400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb404: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1eb404u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1eb408: 0xc077cd0  jal         func_1DF340
    ctx->pc = 0x1EB408u;
    SET_GPR_U32(ctx, 31, 0x1EB410u);
    ctx->pc = 0x1DF340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF340u, 0x1EB408u, 0x1EB410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB410u;
label_1eb410:
    // 0x1eb410: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1eb410u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb414: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1eb414u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1eb418: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB420u;
}
