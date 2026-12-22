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

// Function: sub_001EF490
// Address: 0x1ef490 - 0x1ef4e0
void sub_001EF490_0x1ef490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF490_0x1ef490");
#endif

    switch (ctx->pc) {
        case 0x1ef4b4u: goto label_1ef4b4;
        case 0x1ef4d0u: goto label_1ef4d0;
        default: break;
    }

    ctx->pc = 0x1ef490u;

    // 0x1ef490: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ef490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ef494: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ef494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ef498: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ef498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ef49c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1ef49cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1ef4a0: 0x24443e90  addiu       $a0, $v0, 0x3E90
    ctx->pc = 0x1ef4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16016));
    // 0x1ef4a4: 0x2465002c  addiu       $a1, $v1, 0x2C
    ctx->pc = 0x1ef4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 44));
    // 0x1ef4a8: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x1ef4a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1ef4ac: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1EF4ACu;
    SET_GPR_U32(ctx, 31, 0x1EF4B4u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1EF4ACu, 0x1EF4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF4B4u;
label_1ef4b4:
    // 0x1ef4b4: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ef4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ef4b8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1ef4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1ef4bc: 0x24443ec8  addiu       $a0, $v0, 0x3EC8
    ctx->pc = 0x1ef4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16072));
    // 0x1ef4c0: 0x24650054  addiu       $a1, $v1, 0x54
    ctx->pc = 0x1ef4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 84));
    // 0x1ef4c4: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x1ef4c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1ef4c8: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1EF4C8u;
    SET_GPR_U32(ctx, 31, 0x1EF4D0u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1EF4C8u, 0x1EF4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF4D0u;
label_1ef4d0:
    // 0x1ef4d0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ef4d0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ef4d4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ef4d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ef4d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF4D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF4E0u;
}
