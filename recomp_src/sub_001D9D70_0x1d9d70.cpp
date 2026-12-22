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

// Function: sub_001D9D70
// Address: 0x1d9d70 - 0x1d9e20
void sub_001D9D70_0x1d9d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9D70_0x1d9d70");
#endif

    switch (ctx->pc) {
        case 0x1d9da0u: goto label_1d9da0;
        case 0x1d9dbcu: goto label_1d9dbc;
        case 0x1d9dd8u: goto label_1d9dd8;
        case 0x1d9de0u: goto label_1d9de0;
        case 0x1d9de8u: goto label_1d9de8;
        case 0x1d9df4u: goto label_1d9df4;
        case 0x1d9dfcu: goto label_1d9dfc;
        case 0x1d9e04u: goto label_1d9e04;
        case 0x1d9e0cu: goto label_1d9e0c;
        default: break;
    }

    ctx->pc = 0x1d9d70u;

    // 0x1d9d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d9d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d9d74: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d9d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d9d78: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d9d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d9d7c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1d9d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1d9d80: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1d9d80u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d9d84: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x1d9d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x1d9d88: 0x3445a000  ori         $a1, $v0, 0xA000
    ctx->pc = 0x1d9d88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x1d9d8c: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1d9d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1d9d90: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1d9d90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1d9d94: 0x24040066  addiu       $a0, $zero, 0x66
    ctx->pc = 0x1d9d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x1d9d98: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1D9D98u;
    SET_GPR_U32(ctx, 31, 0x1D9DA0u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1D9D98u, 0x1D9DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9DA0u;
label_1d9da0:
    // 0x1d9da0: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x1d9da0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x1d9da4: 0x3445a000  ori         $a1, $v0, 0xA000
    ctx->pc = 0x1d9da4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x1d9da8: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1d9da8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1d9dac: 0x34468000  ori         $a2, $v0, 0x8000
    ctx->pc = 0x1d9dacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1d9db0: 0x24040065  addiu       $a0, $zero, 0x65
    ctx->pc = 0x1d9db0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x1d9db4: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1D9DB4u;
    SET_GPR_U32(ctx, 31, 0x1D9DBCu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1D9DB4u, 0x1D9DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9DBCu;
label_1d9dbc:
    // 0x1d9dbc: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1d9dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1d9dc0: 0x34458000  ori         $a1, $v0, 0x8000
    ctx->pc = 0x1d9dc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1d9dc4: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1d9dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1d9dc8: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1d9dc8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1d9dcc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d9dccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9dd0: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x1D9DD0u;
    SET_GPR_U32(ctx, 31, 0x1D9DD8u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x1D9DD0u, 0x1D9DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9DD8u;
label_1d9dd8:
    // 0x1d9dd8: 0xc076788  jal         func_1D9E20
    ctx->pc = 0x1D9DD8u;
    SET_GPR_U32(ctx, 31, 0x1D9DE0u);
    ctx->pc = 0x1D9E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9E20u, 0x1D9DD8u, 0x1D9DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9DE0u;
label_1d9de0:
    // 0x1d9de0: 0xc0767ec  jal         func_1D9FB0
    ctx->pc = 0x1D9DE0u;
    SET_GPR_U32(ctx, 31, 0x1D9DE8u);
    ctx->pc = 0x1D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9FB0u, 0x1D9DE0u, 0x1D9DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9DE8u;
label_1d9de8:
    // 0x1d9de8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1d9de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1d9dec: 0xc057154  jal         func_15C550
    ctx->pc = 0x1D9DECu;
    SET_GPR_U32(ctx, 31, 0x1D9DF4u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x1D9DECu, 0x1D9DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9DF4u;
label_1d9df4:
    // 0x1d9df4: 0xc077100  jal         func_1DC400
    ctx->pc = 0x1D9DF4u;
    SET_GPR_U32(ctx, 31, 0x1D9DFCu);
    ctx->pc = 0x1DC400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC400u, 0x1D9DF4u, 0x1D9DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9DFCu;
label_1d9dfc:
    // 0x1d9dfc: 0xc0773cc  jal         func_1DCF30
    ctx->pc = 0x1D9DFCu;
    SET_GPR_U32(ctx, 31, 0x1D9E04u);
    ctx->pc = 0x1DCF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCF30u, 0x1D9DFCu, 0x1D9E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9E04u;
label_1d9e04:
    // 0x1d9e04: 0xc077cd0  jal         func_1DF340
    ctx->pc = 0x1D9E04u;
    SET_GPR_U32(ctx, 31, 0x1D9E0Cu);
    ctx->pc = 0x1DF340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF340u, 0x1D9E04u, 0x1D9E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9E0Cu;
label_1d9e0c:
    // 0x1d9e0c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d9e0cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9e10: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d9e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d9e14: 0x3e00008  jr          $ra
    ctx->pc = 0x1D9E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9E1Cu;
    // 0x1d9e1c: 0x0  nop
    ctx->pc = 0x1d9e1cu;
    // NOP
    ctx->pc = 0x1d9e20u;
}
