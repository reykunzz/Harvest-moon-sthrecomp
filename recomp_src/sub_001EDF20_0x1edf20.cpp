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

// Function: sub_001EDF20
// Address: 0x1edf20 - 0x1edff0
void sub_001EDF20_0x1edf20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EDF20_0x1edf20");
#endif

    switch (ctx->pc) {
        case 0x1edf20u: goto label_1edf20;
        case 0x1edf24u: goto label_1edf24;
        case 0x1edf28u: goto label_1edf28;
        case 0x1edf2cu: goto label_1edf2c;
        case 0x1edf30u: goto label_1edf30;
        case 0x1edf34u: goto label_1edf34;
        case 0x1edf38u: goto label_1edf38;
        case 0x1edf3cu: goto label_1edf3c;
        case 0x1edf40u: goto label_1edf40;
        case 0x1edf44u: goto label_1edf44;
        case 0x1edf48u: goto label_1edf48;
        case 0x1edf4cu: goto label_1edf4c;
        case 0x1edf50u: goto label_1edf50;
        case 0x1edf54u: goto label_1edf54;
        case 0x1edf58u: goto label_1edf58;
        case 0x1edf5cu: goto label_1edf5c;
        case 0x1edf60u: goto label_1edf60;
        case 0x1edf64u: goto label_1edf64;
        case 0x1edf68u: goto label_1edf68;
        case 0x1edf6cu: goto label_1edf6c;
        case 0x1edf70u: goto label_1edf70;
        case 0x1edf74u: goto label_1edf74;
        case 0x1edf78u: goto label_1edf78;
        case 0x1edf7cu: goto label_1edf7c;
        case 0x1edf80u: goto label_1edf80;
        case 0x1edf84u: goto label_1edf84;
        case 0x1edf88u: goto label_1edf88;
        case 0x1edf8cu: goto label_1edf8c;
        case 0x1edf90u: goto label_1edf90;
        case 0x1edf94u: goto label_1edf94;
        case 0x1edf98u: goto label_1edf98;
        case 0x1edf9cu: goto label_1edf9c;
        case 0x1edfa0u: goto label_1edfa0;
        case 0x1edfa4u: goto label_1edfa4;
        case 0x1edfa8u: goto label_1edfa8;
        case 0x1edfacu: goto label_1edfac;
        case 0x1edfb0u: goto label_1edfb0;
        case 0x1edfb4u: goto label_1edfb4;
        case 0x1edfb8u: goto label_1edfb8;
        case 0x1edfbcu: goto label_1edfbc;
        case 0x1edfc0u: goto label_1edfc0;
        case 0x1edfc4u: goto label_1edfc4;
        case 0x1edfc8u: goto label_1edfc8;
        case 0x1edfccu: goto label_1edfcc;
        case 0x1edfd0u: goto label_1edfd0;
        case 0x1edfd4u: goto label_1edfd4;
        case 0x1edfd8u: goto label_1edfd8;
        case 0x1edfdcu: goto label_1edfdc;
        case 0x1edfe0u: goto label_1edfe0;
        case 0x1edfe4u: goto label_1edfe4;
        case 0x1edfe8u: goto label_1edfe8;
        case 0x1edfecu: goto label_1edfec;
        default: break;
    }

    ctx->pc = 0x1edf20u;

label_1edf20:
    // 0x1edf20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1edf20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1edf24:
    // 0x1edf24: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1edf24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_1edf28:
    // 0x1edf28: 0xc077bb8  jal         func_1DEEE0
label_1edf2c:
    if (ctx->pc == 0x1EDF2Cu) {
        ctx->pc = 0x1EDF30u;
        goto label_1edf30;
    }
    ctx->pc = 0x1EDF28u;
    SET_GPR_U32(ctx, 31, 0x1EDF30u);
    ctx->pc = 0x1DEEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEEE0u, 0x1EDF28u, 0x1EDF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDF30u;
label_1edf30:
    // 0x1edf30: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1edf30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
label_1edf34:
    // 0x1edf34: 0xa062000a  sb          $v0, 0xA($v1)
    ctx->pc = 0x1edf34u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 2));
label_1edf38:
    // 0x1edf38: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1edf38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
label_1edf3c:
    // 0x1edf3c: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x1edf3cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_1edf40:
    // 0x1edf40: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x1edf40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
label_1edf44:
    // 0x1edf44: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1edf44u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_1edf48:
    // 0x1edf48: 0x2ca10008  sltiu       $at, $a1, 0x8
    ctx->pc = 0x1edf48u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_1edf4c:
    // 0x1edf4c: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
label_1edf50:
    if (ctx->pc == 0x1EDF50u) {
        ctx->pc = 0x1EDF54u;
        goto label_1edf54;
    }
    ctx->pc = 0x1EDF4Cu;
    {
        const bool branch_taken_0x1edf4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edf4c) {
            ctx->pc = 0x1EDFD8u;
            goto label_1edfd8;
        }
    }
    ctx->pc = 0x1EDF54u;
label_1edf54:
    // 0x1edf54: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1edf54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1edf58:
    // 0x1edf58: 0x24646690  addiu       $a0, $v1, 0x6690
    ctx->pc = 0x1edf58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 26256));
label_1edf5c:
    // 0x1edf5c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1edf5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1edf60:
    // 0x1edf60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1edf60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1edf64:
    // 0x1edf64: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1edf64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1edf68:
    // 0x1edf68: 0x600008  jr          $v1
label_1edf6c:
    if (ctx->pc == 0x1EDF6Cu) {
        ctx->pc = 0x1EDF70u;
        goto label_1edf70;
    }
    ctx->pc = 0x1EDF68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDF68u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1EDF70u;
label_1edf70:
    // 0x1edf70: 0xc07b52c  jal         func_1ED4B0
label_1edf74:
    if (ctx->pc == 0x1EDF74u) {
        ctx->pc = 0x1EDF78u;
        goto label_1edf78;
    }
    ctx->pc = 0x1EDF70u;
    SET_GPR_U32(ctx, 31, 0x1EDF78u);
    ctx->pc = 0x1ED4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED4B0u, 0x1EDF70u, 0x1EDF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDF78u;
label_1edf78:
    // 0x1edf78: 0x10000017  b           . + 4 + (0x17 << 2)
label_1edf7c:
    if (ctx->pc == 0x1EDF7Cu) {
        ctx->pc = 0x1EDF80u;
        goto label_1edf80;
    }
    ctx->pc = 0x1EDF78u;
    {
        const bool branch_taken_0x1edf78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edf78) {
            ctx->pc = 0x1EDFD8u;
            goto label_1edfd8;
        }
    }
    ctx->pc = 0x1EDF80u;
label_1edf80:
    // 0x1edf80: 0xc07b7b8  jal         func_1EDEE0
label_1edf84:
    if (ctx->pc == 0x1EDF84u) {
        ctx->pc = 0x1EDF88u;
        goto label_1edf88;
    }
    ctx->pc = 0x1EDF80u;
    SET_GPR_U32(ctx, 31, 0x1EDF88u);
    ctx->pc = 0x1EDEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDEE0u, 0x1EDF80u, 0x1EDF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDF88u;
label_1edf88:
    // 0x1edf88: 0x10000013  b           . + 4 + (0x13 << 2)
label_1edf8c:
    if (ctx->pc == 0x1EDF8Cu) {
        ctx->pc = 0x1EDF90u;
        goto label_1edf90;
    }
    ctx->pc = 0x1EDF88u;
    {
        const bool branch_taken_0x1edf88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edf88) {
            ctx->pc = 0x1EDFD8u;
            goto label_1edfd8;
        }
    }
    ctx->pc = 0x1EDF90u;
label_1edf90:
    // 0x1edf90: 0xc07b7fc  jal         func_1EDFF0
label_1edf94:
    if (ctx->pc == 0x1EDF94u) {
        ctx->pc = 0x1EDF98u;
        goto label_1edf98;
    }
    ctx->pc = 0x1EDF90u;
    SET_GPR_U32(ctx, 31, 0x1EDF98u);
    ctx->pc = 0x1EDFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDFF0u, 0x1EDF90u, 0x1EDF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDF98u;
label_1edf98:
    // 0x1edf98: 0x1000000f  b           . + 4 + (0xF << 2)
label_1edf9c:
    if (ctx->pc == 0x1EDF9Cu) {
        ctx->pc = 0x1EDFA0u;
        goto label_1edfa0;
    }
    ctx->pc = 0x1EDF98u;
    {
        const bool branch_taken_0x1edf98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edf98) {
            ctx->pc = 0x1EDFD8u;
            goto label_1edfd8;
        }
    }
    ctx->pc = 0x1EDFA0u;
label_1edfa0:
    // 0x1edfa0: 0xc07b8c0  jal         func_1EE300
label_1edfa4:
    if (ctx->pc == 0x1EDFA4u) {
        ctx->pc = 0x1EDFA8u;
        goto label_1edfa8;
    }
    ctx->pc = 0x1EDFA0u;
    SET_GPR_U32(ctx, 31, 0x1EDFA8u);
    ctx->pc = 0x1EE300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE300u, 0x1EDFA0u, 0x1EDFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDFA8u;
label_1edfa8:
    // 0x1edfa8: 0x1000000b  b           . + 4 + (0xB << 2)
label_1edfac:
    if (ctx->pc == 0x1EDFACu) {
        ctx->pc = 0x1EDFB0u;
        goto label_1edfb0;
    }
    ctx->pc = 0x1EDFA8u;
    {
        const bool branch_taken_0x1edfa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edfa8) {
            ctx->pc = 0x1EDFD8u;
            goto label_1edfd8;
        }
    }
    ctx->pc = 0x1EDFB0u;
label_1edfb0:
    // 0x1edfb0: 0xc07b994  jal         func_1EE650
label_1edfb4:
    if (ctx->pc == 0x1EDFB4u) {
        ctx->pc = 0x1EDFB8u;
        goto label_1edfb8;
    }
    ctx->pc = 0x1EDFB0u;
    SET_GPR_U32(ctx, 31, 0x1EDFB8u);
    ctx->pc = 0x1EE650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE650u, 0x1EDFB0u, 0x1EDFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDFB8u;
label_1edfb8:
    // 0x1edfb8: 0x10000007  b           . + 4 + (0x7 << 2)
label_1edfbc:
    if (ctx->pc == 0x1EDFBCu) {
        ctx->pc = 0x1EDFC0u;
        goto label_1edfc0;
    }
    ctx->pc = 0x1EDFB8u;
    {
        const bool branch_taken_0x1edfb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edfb8) {
            ctx->pc = 0x1EDFD8u;
            goto label_1edfd8;
        }
    }
    ctx->pc = 0x1EDFC0u;
label_1edfc0:
    // 0x1edfc0: 0xc07b9a4  jal         func_1EE690
label_1edfc4:
    if (ctx->pc == 0x1EDFC4u) {
        ctx->pc = 0x1EDFC8u;
        goto label_1edfc8;
    }
    ctx->pc = 0x1EDFC0u;
    SET_GPR_U32(ctx, 31, 0x1EDFC8u);
    ctx->pc = 0x1EE690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE690u, 0x1EDFC0u, 0x1EDFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDFC8u;
label_1edfc8:
    // 0x1edfc8: 0x10000003  b           . + 4 + (0x3 << 2)
label_1edfcc:
    if (ctx->pc == 0x1EDFCCu) {
        ctx->pc = 0x1EDFD0u;
        goto label_1edfd0;
    }
    ctx->pc = 0x1EDFC8u;
    {
        const bool branch_taken_0x1edfc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edfc8) {
            ctx->pc = 0x1EDFD8u;
            goto label_1edfd8;
        }
    }
    ctx->pc = 0x1EDFD0u;
label_1edfd0:
    // 0x1edfd0: 0xc07b9b4  jal         func_1EE6D0
label_1edfd4:
    if (ctx->pc == 0x1EDFD4u) {
        ctx->pc = 0x1EDFD8u;
        goto label_1edfd8;
    }
    ctx->pc = 0x1EDFD0u;
    SET_GPR_U32(ctx, 31, 0x1EDFD8u);
    ctx->pc = 0x1EE6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE6D0u, 0x1EDFD0u, 0x1EDFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDFD8u;
label_1edfd8:
    // 0x1edfd8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1edfd8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1edfdc:
    // 0x1edfdc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1edfdcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1edfe0:
    // 0x1edfe0: 0x3e00008  jr          $ra
label_1edfe4:
    if (ctx->pc == 0x1EDFE4u) {
        ctx->pc = 0x1EDFE8u;
        goto label_1edfe8;
    }
    ctx->pc = 0x1EDFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDFE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDFE8u;
label_1edfe8:
    // 0x1edfe8: 0x0  nop
    ctx->pc = 0x1edfe8u;
    // NOP
label_1edfec:
    // 0x1edfec: 0x0  nop
    ctx->pc = 0x1edfecu;
    // NOP
    ctx->pc = 0x1edff0u;
}
