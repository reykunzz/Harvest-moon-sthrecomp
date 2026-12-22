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

// Function: sub_001EBB00
// Address: 0x1ebb00 - 0x1ebb90
void sub_001EBB00_0x1ebb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBB00_0x1ebb00");
#endif

    switch (ctx->pc) {
        case 0x1ebb14u: goto label_1ebb14;
        case 0x1ebb30u: goto label_1ebb30;
        case 0x1ebb44u: goto label_1ebb44;
        case 0x1ebb54u: goto label_1ebb54;
        case 0x1ebb5cu: goto label_1ebb5c;
        case 0x1ebb68u: goto label_1ebb68;
        case 0x1ebb70u: goto label_1ebb70;
        default: break;
    }

    ctx->pc = 0x1ebb00u;

    // 0x1ebb00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebb04: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ebb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ebb08: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ebb08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ebb0c: 0xc04df7c  jal         func_137DF0
    ctx->pc = 0x1EBB0Cu;
    SET_GPR_U32(ctx, 31, 0x1EBB14u);
    ctx->pc = 0x137DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137DF0u, 0x1EBB0Cu, 0x1EBB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBB14u;
label_1ebb14:
    // 0x1ebb14: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1EBB14u;
    {
        const bool branch_taken_0x1ebb14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ebb14) {
            ctx->pc = 0x1EBB7Cu;
            goto label_1ebb7c;
        }
    }
    ctx->pc = 0x1EBB1Cu;
    // 0x1ebb1c: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ebb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ebb20: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x1ebb20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x1ebb24: 0x8c450024  lw          $a1, 0x24($v0)
    ctx->pc = 0x1ebb24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x1ebb28: 0xc0777b0  jal         func_1DDEC0
    ctx->pc = 0x1EBB28u;
    SET_GPR_U32(ctx, 31, 0x1EBB30u);
    ctx->pc = 0x1DDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDEC0u, 0x1EBB28u, 0x1EBB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBB30u;
label_1ebb30:
    // 0x1ebb30: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ebb30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ebb34: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x1ebb34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x1ebb38: 0x8c450024  lw          $a1, 0x24($v0)
    ctx->pc = 0x1ebb38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x1ebb3c: 0xc0777fc  jal         func_1DDFF0
    ctx->pc = 0x1EBB3Cu;
    SET_GPR_U32(ctx, 31, 0x1EBB44u);
    ctx->pc = 0x1DDFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDFF0u, 0x1EBB3Cu, 0x1EBB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBB44u;
label_1ebb44:
    // 0x1ebb44: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ebb44u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ebb48: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x1ebb48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ebb4c: 0xc04e648  jal         func_139920
    ctx->pc = 0x1EBB4Cu;
    SET_GPR_U32(ctx, 31, 0x1EBB54u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1EBB4Cu, 0x1EBB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBB54u;
label_1ebb54:
    // 0x1ebb54: 0xc07af9c  jal         func_1EBE70
    ctx->pc = 0x1EBB54u;
    SET_GPR_U32(ctx, 31, 0x1EBB5Cu);
    ctx->pc = 0x1EBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBE70u, 0x1EBB54u, 0x1EBB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBB5Cu;
label_1ebb5c:
    // 0x1ebb5c: 0x24040036  addiu       $a0, $zero, 0x36
    ctx->pc = 0x1ebb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x1ebb60: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EBB60u;
    SET_GPR_U32(ctx, 31, 0x1EBB68u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EBB60u, 0x1EBB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBB68u;
label_1ebb68:
    // 0x1ebb68: 0xc07b1d8  jal         func_1EC760
    ctx->pc = 0x1EBB68u;
    SET_GPR_U32(ctx, 31, 0x1EBB70u);
    ctx->pc = 0x1EC760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EC760u, 0x1EBB68u, 0x1EBB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBB70u;
label_1ebb70:
    // 0x1ebb70: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1ebb70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ebb74: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ebb74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ebb78: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1ebb78u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1ebb7c:
    // 0x1ebb7c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ebb7cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebb80: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ebb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ebb84: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBB84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBB84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBB8Cu;
    // 0x1ebb8c: 0x0  nop
    ctx->pc = 0x1ebb8cu;
    // NOP
    ctx->pc = 0x1ebb90u;
}
