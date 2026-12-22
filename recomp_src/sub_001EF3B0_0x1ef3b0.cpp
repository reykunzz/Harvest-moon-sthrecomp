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

// Function: sub_001EF3B0
// Address: 0x1ef3b0 - 0x1ef440
void sub_001EF3B0_0x1ef3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF3B0_0x1ef3b0");
#endif

    switch (ctx->pc) {
        case 0x1ef3ecu: goto label_1ef3ec;
        case 0x1ef418u: goto label_1ef418;
        default: break;
    }

    ctx->pc = 0x1ef3b0u;

    // 0x1ef3b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ef3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ef3b4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ef3b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ef3b8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1ef3b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ef3bc: 0x8f848b30  lw          $a0, -0x74D0($gp)
    ctx->pc = 0x1ef3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ef3c0: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1ef3c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ef3c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ef3c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ef3c8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1ef3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1ef3cc: 0x8c820084  lw          $v0, 0x84($a0)
    ctx->pc = 0x1ef3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x1ef3d0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1ef3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ef3d4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1ef3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1ef3d8: 0x24443ec8  addiu       $a0, $v0, 0x3EC8
    ctx->pc = 0x1ef3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16072));
    // 0x1ef3dc: 0x24650048  addiu       $a1, $v1, 0x48
    ctx->pc = 0x1ef3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 72));
    // 0x1ef3e0: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1ef3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ef3e4: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1EF3E4u;
    SET_GPR_U32(ctx, 31, 0x1EF3ECu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1EF3E4u, 0x1EF3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF3ECu;
label_1ef3ec:
    // 0x1ef3ec: 0x8f848b30  lw          $a0, -0x74D0($gp)
    ctx->pc = 0x1ef3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ef3f0: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1ef3f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ef3f4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ef3f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ef3f8: 0x8c820084  lw          $v0, 0x84($a0)
    ctx->pc = 0x1ef3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x1ef3fc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1ef3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ef400: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1ef400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1ef404: 0x24444b62  addiu       $a0, $v0, 0x4B62
    ctx->pc = 0x1ef404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 19298));
    // 0x1ef408: 0x906500c4  lbu         $a1, 0xC4($v1)
    ctx->pc = 0x1ef408u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 196)));
    // 0x1ef40c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ef40cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef410: 0xc07bd38  jal         func_1EF4E0
    ctx->pc = 0x1EF410u;
    SET_GPR_U32(ctx, 31, 0x1EF418u);
    ctx->pc = 0x1EF4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF4E0u, 0x1EF410u, 0x1EF418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF418u;
label_1ef418:
    // 0x1ef418: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ef418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ef41c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ef41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ef420: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ef420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ef424: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ef424u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ef428: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ef428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ef42c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF42Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF434u;
    // 0x1ef434: 0x0  nop
    ctx->pc = 0x1ef434u;
    // NOP
    // 0x1ef438: 0x0  nop
    ctx->pc = 0x1ef438u;
    // NOP
    // 0x1ef43c: 0x0  nop
    ctx->pc = 0x1ef43cu;
    // NOP
    ctx->pc = 0x1ef440u;
}
