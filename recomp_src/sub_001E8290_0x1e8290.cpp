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

// Function: sub_001E8290
// Address: 0x1e8290 - 0x1e8310
void sub_001E8290_0x1e8290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8290_0x1e8290");
#endif

    switch (ctx->pc) {
        case 0x1e82b4u: goto label_1e82b4;
        case 0x1e82f4u: goto label_1e82f4;
        default: break;
    }

    ctx->pc = 0x1e8290u;

    // 0x1e8290: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e8290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e8294: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e8294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e8298: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e8298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e829c: 0x244400c8  addiu       $a0, $v0, 0xC8
    ctx->pc = 0x1e829cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 200));
    // 0x1e82a0: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1e82a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1e82a4: 0x24454ae0  addiu       $a1, $v0, 0x4AE0
    ctx->pc = 0x1e82a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19168));
    // 0x1e82a8: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x1e82a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1e82ac: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1E82ACu;
    SET_GPR_U32(ctx, 31, 0x1E82B4u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1E82ACu, 0x1E82B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E82B4u;
label_1e82b4:
    // 0x1e82b4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e82b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e82b8: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e82b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e82bc: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e82bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e82c0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e82c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e82c4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e82c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e82c8: 0xa04300d7  sb          $v1, 0xD7($v0)
    ctx->pc = 0x1e82c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 215), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e82cc: 0x8f848b0c  lw          $a0, -0x74F4($gp)
    ctx->pc = 0x1e82ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e82d0: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e82d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e82d4: 0x244300c8  addiu       $v1, $v0, 0xC8
    ctx->pc = 0x1e82d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 200));
    // 0x1e82d8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e82d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e82dc: 0x244200c8  addiu       $v0, $v0, 0xC8
    ctx->pc = 0x1e82dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 200));
    // 0x1e82e0: 0x623023  subu        $a2, $v1, $v0
    ctx->pc = 0x1e82e0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e82e4: 0x248400c8  addiu       $a0, $a0, 0xC8
    ctx->pc = 0x1e82e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 200));
    // 0x1e82e8: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1e82e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e82ec: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1E82ECu;
    SET_GPR_U32(ctx, 31, 0x1E82F4u);
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1E82ECu, 0x1E82F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E82F4u;
label_1e82f4:
    // 0x1e82f4: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x1e82f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x1e82f8: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e82f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e82fc: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e82fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e8300: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e8300u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e8304: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e8304u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e8308: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8310u;
}
