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

// Function: sub_001E8F80
// Address: 0x1e8f80 - 0x1e9080
void sub_001E8F80_0x1e8f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8F80_0x1e8f80");
#endif

    switch (ctx->pc) {
        case 0x1e8f80u: goto label_1e8f80;
        case 0x1e8f84u: goto label_1e8f84;
        case 0x1e8f88u: goto label_1e8f88;
        case 0x1e8f8cu: goto label_1e8f8c;
        case 0x1e8f90u: goto label_1e8f90;
        case 0x1e8f94u: goto label_1e8f94;
        case 0x1e8f98u: goto label_1e8f98;
        case 0x1e8f9cu: goto label_1e8f9c;
        case 0x1e8fa0u: goto label_1e8fa0;
        case 0x1e8fa4u: goto label_1e8fa4;
        case 0x1e8fa8u: goto label_1e8fa8;
        case 0x1e8facu: goto label_1e8fac;
        case 0x1e8fb0u: goto label_1e8fb0;
        case 0x1e8fb4u: goto label_1e8fb4;
        case 0x1e8fb8u: goto label_1e8fb8;
        case 0x1e8fbcu: goto label_1e8fbc;
        case 0x1e8fc0u: goto label_1e8fc0;
        case 0x1e8fc4u: goto label_1e8fc4;
        case 0x1e8fc8u: goto label_1e8fc8;
        case 0x1e8fccu: goto label_1e8fcc;
        case 0x1e8fd0u: goto label_1e8fd0;
        case 0x1e8fd4u: goto label_1e8fd4;
        case 0x1e8fd8u: goto label_1e8fd8;
        case 0x1e8fdcu: goto label_1e8fdc;
        case 0x1e8fe0u: goto label_1e8fe0;
        case 0x1e8fe4u: goto label_1e8fe4;
        case 0x1e8fe8u: goto label_1e8fe8;
        case 0x1e8fecu: goto label_1e8fec;
        case 0x1e8ff0u: goto label_1e8ff0;
        case 0x1e8ff4u: goto label_1e8ff4;
        case 0x1e8ff8u: goto label_1e8ff8;
        case 0x1e8ffcu: goto label_1e8ffc;
        case 0x1e9000u: goto label_1e9000;
        case 0x1e9004u: goto label_1e9004;
        case 0x1e9008u: goto label_1e9008;
        case 0x1e900cu: goto label_1e900c;
        case 0x1e9010u: goto label_1e9010;
        case 0x1e9014u: goto label_1e9014;
        case 0x1e9018u: goto label_1e9018;
        case 0x1e901cu: goto label_1e901c;
        case 0x1e9020u: goto label_1e9020;
        case 0x1e9024u: goto label_1e9024;
        case 0x1e9028u: goto label_1e9028;
        case 0x1e902cu: goto label_1e902c;
        case 0x1e9030u: goto label_1e9030;
        case 0x1e9034u: goto label_1e9034;
        case 0x1e9038u: goto label_1e9038;
        case 0x1e903cu: goto label_1e903c;
        case 0x1e9040u: goto label_1e9040;
        case 0x1e9044u: goto label_1e9044;
        case 0x1e9048u: goto label_1e9048;
        case 0x1e904cu: goto label_1e904c;
        case 0x1e9050u: goto label_1e9050;
        case 0x1e9054u: goto label_1e9054;
        case 0x1e9058u: goto label_1e9058;
        case 0x1e905cu: goto label_1e905c;
        case 0x1e9060u: goto label_1e9060;
        case 0x1e9064u: goto label_1e9064;
        case 0x1e9068u: goto label_1e9068;
        case 0x1e906cu: goto label_1e906c;
        case 0x1e9070u: goto label_1e9070;
        case 0x1e9074u: goto label_1e9074;
        case 0x1e9078u: goto label_1e9078;
        case 0x1e907cu: goto label_1e907c;
        default: break;
    }

    ctx->pc = 0x1e8f80u;

label_1e8f80:
    // 0x1e8f80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e8f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1e8f84:
    // 0x1e8f84: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e8f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_1e8f88:
    // 0x1e8f88: 0xc077bb8  jal         func_1DEEE0
label_1e8f8c:
    if (ctx->pc == 0x1E8F8Cu) {
        ctx->pc = 0x1E8F90u;
        goto label_1e8f90;
    }
    ctx->pc = 0x1E8F88u;
    SET_GPR_U32(ctx, 31, 0x1E8F90u);
    ctx->pc = 0x1DEEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEEE0u, 0x1E8F88u, 0x1E8F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8F90u;
label_1e8f90:
    // 0x1e8f90: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e8f90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
label_1e8f94:
    // 0x1e8f94: 0xa0620006  sb          $v0, 0x6($v1)
    ctx->pc = 0x1e8f94u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 2));
label_1e8f98:
    // 0x1e8f98: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e8f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
label_1e8f9c:
    // 0x1e8f9c: 0x80630004  lb          $v1, 0x4($v1)
    ctx->pc = 0x1e8f9cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
label_1e8fa0:
    // 0x1e8fa0: 0x32e3c  dsll32      $a1, $v1, 24
    ctx->pc = 0x1e8fa0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 24));
label_1e8fa4:
    // 0x1e8fa4: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1e8fa4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
label_1e8fa8:
    // 0x1e8fa8: 0x2ca1000b  sltiu       $at, $a1, 0xB
    ctx->pc = 0x1e8fa8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_1e8fac:
    // 0x1e8fac: 0x1020002e  beqz        $at, . + 4 + (0x2E << 2)
label_1e8fb0:
    if (ctx->pc == 0x1E8FB0u) {
        ctx->pc = 0x1E8FB4u;
        goto label_1e8fb4;
    }
    ctx->pc = 0x1E8FACu;
    {
        const bool branch_taken_0x1e8fac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8fac) {
            ctx->pc = 0x1E9068u;
            goto label_1e9068;
        }
    }
    ctx->pc = 0x1E8FB4u;
label_1e8fb4:
    // 0x1e8fb4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1e8fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1e8fb8:
    // 0x1e8fb8: 0x24646610  addiu       $a0, $v1, 0x6610
    ctx->pc = 0x1e8fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 26128));
label_1e8fbc:
    // 0x1e8fbc: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1e8fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1e8fc0:
    // 0x1e8fc0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e8fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1e8fc4:
    // 0x1e8fc4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1e8fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1e8fc8:
    // 0x1e8fc8: 0x600008  jr          $v1
label_1e8fcc:
    if (ctx->pc == 0x1E8FCCu) {
        ctx->pc = 0x1E8FD0u;
        goto label_1e8fd0;
    }
    ctx->pc = 0x1E8FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8FC8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1E8FD0u;
label_1e8fd0:
    // 0x1e8fd0: 0xc07a420  jal         func_1E9080
label_1e8fd4:
    if (ctx->pc == 0x1E8FD4u) {
        ctx->pc = 0x1E8FD8u;
        goto label_1e8fd8;
    }
    ctx->pc = 0x1E8FD0u;
    SET_GPR_U32(ctx, 31, 0x1E8FD8u);
    ctx->pc = 0x1E9080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9080u, 0x1E8FD0u, 0x1E8FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8FD8u;
label_1e8fd8:
    // 0x1e8fd8: 0x10000023  b           . + 4 + (0x23 << 2)
label_1e8fdc:
    if (ctx->pc == 0x1E8FDCu) {
        ctx->pc = 0x1E8FE0u;
        goto label_1e8fe0;
    }
    ctx->pc = 0x1E8FD8u;
    {
        const bool branch_taken_0x1e8fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8fd8) {
            ctx->pc = 0x1E9068u;
            goto label_1e9068;
        }
    }
    ctx->pc = 0x1E8FE0u;
label_1e8fe0:
    // 0x1e8fe0: 0xc07a48c  jal         func_1E9230
label_1e8fe4:
    if (ctx->pc == 0x1E8FE4u) {
        ctx->pc = 0x1E8FE8u;
        goto label_1e8fe8;
    }
    ctx->pc = 0x1E8FE0u;
    SET_GPR_U32(ctx, 31, 0x1E8FE8u);
    ctx->pc = 0x1E9230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9230u, 0x1E8FE0u, 0x1E8FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8FE8u;
label_1e8fe8:
    // 0x1e8fe8: 0x1000001f  b           . + 4 + (0x1F << 2)
label_1e8fec:
    if (ctx->pc == 0x1E8FECu) {
        ctx->pc = 0x1E8FF0u;
        goto label_1e8ff0;
    }
    ctx->pc = 0x1E8FE8u;
    {
        const bool branch_taken_0x1e8fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8fe8) {
            ctx->pc = 0x1E9068u;
            goto label_1e9068;
        }
    }
    ctx->pc = 0x1E8FF0u;
label_1e8ff0:
    // 0x1e8ff0: 0xc07a49c  jal         func_1E9270
label_1e8ff4:
    if (ctx->pc == 0x1E8FF4u) {
        ctx->pc = 0x1E8FF8u;
        goto label_1e8ff8;
    }
    ctx->pc = 0x1E8FF0u;
    SET_GPR_U32(ctx, 31, 0x1E8FF8u);
    ctx->pc = 0x1E9270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9270u, 0x1E8FF0u, 0x1E8FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8FF8u;
label_1e8ff8:
    // 0x1e8ff8: 0x1000001b  b           . + 4 + (0x1B << 2)
label_1e8ffc:
    if (ctx->pc == 0x1E8FFCu) {
        ctx->pc = 0x1E9000u;
        goto label_1e9000;
    }
    ctx->pc = 0x1E8FF8u;
    {
        const bool branch_taken_0x1e8ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8ff8) {
            ctx->pc = 0x1E9068u;
            goto label_1e9068;
        }
    }
    ctx->pc = 0x1E9000u;
label_1e9000:
    // 0x1e9000: 0xc07a4ac  jal         func_1E92B0
label_1e9004:
    if (ctx->pc == 0x1E9004u) {
        ctx->pc = 0x1E9008u;
        goto label_1e9008;
    }
    ctx->pc = 0x1E9000u;
    SET_GPR_U32(ctx, 31, 0x1E9008u);
    ctx->pc = 0x1E92B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E92B0u, 0x1E9000u, 0x1E9008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9008u;
label_1e9008:
    // 0x1e9008: 0x10000017  b           . + 4 + (0x17 << 2)
label_1e900c:
    if (ctx->pc == 0x1E900Cu) {
        ctx->pc = 0x1E9010u;
        goto label_1e9010;
    }
    ctx->pc = 0x1E9008u;
    {
        const bool branch_taken_0x1e9008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9008) {
            ctx->pc = 0x1E9068u;
            goto label_1e9068;
        }
    }
    ctx->pc = 0x1E9010u;
label_1e9010:
    // 0x1e9010: 0xc07a4bc  jal         func_1E92F0
label_1e9014:
    if (ctx->pc == 0x1E9014u) {
        ctx->pc = 0x1E9018u;
        goto label_1e9018;
    }
    ctx->pc = 0x1E9010u;
    SET_GPR_U32(ctx, 31, 0x1E9018u);
    ctx->pc = 0x1E92F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E92F0u, 0x1E9010u, 0x1E9018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9018u;
label_1e9018:
    // 0x1e9018: 0x10000013  b           . + 4 + (0x13 << 2)
label_1e901c:
    if (ctx->pc == 0x1E901Cu) {
        ctx->pc = 0x1E9020u;
        goto label_1e9020;
    }
    ctx->pc = 0x1E9018u;
    {
        const bool branch_taken_0x1e9018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9018) {
            ctx->pc = 0x1E9068u;
            goto label_1e9068;
        }
    }
    ctx->pc = 0x1E9020u;
label_1e9020:
    // 0x1e9020: 0xc07a684  jal         func_1E9A10
label_1e9024:
    if (ctx->pc == 0x1E9024u) {
        ctx->pc = 0x1E9028u;
        goto label_1e9028;
    }
    ctx->pc = 0x1E9020u;
    SET_GPR_U32(ctx, 31, 0x1E9028u);
    ctx->pc = 0x1E9A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9A10u, 0x1E9020u, 0x1E9028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9028u;
label_1e9028:
    // 0x1e9028: 0x1000000f  b           . + 4 + (0xF << 2)
label_1e902c:
    if (ctx->pc == 0x1E902Cu) {
        ctx->pc = 0x1E9030u;
        goto label_1e9030;
    }
    ctx->pc = 0x1E9028u;
    {
        const bool branch_taken_0x1e9028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9028) {
            ctx->pc = 0x1E9068u;
            goto label_1e9068;
        }
    }
    ctx->pc = 0x1E9030u;
label_1e9030:
    // 0x1e9030: 0xc07a6b0  jal         func_1E9AC0
label_1e9034:
    if (ctx->pc == 0x1E9034u) {
        ctx->pc = 0x1E9038u;
        goto label_1e9038;
    }
    ctx->pc = 0x1E9030u;
    SET_GPR_U32(ctx, 31, 0x1E9038u);
    ctx->pc = 0x1E9AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9AC0u, 0x1E9030u, 0x1E9038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9038u;
label_1e9038:
    // 0x1e9038: 0x1000000b  b           . + 4 + (0xB << 2)
label_1e903c:
    if (ctx->pc == 0x1E903Cu) {
        ctx->pc = 0x1E9040u;
        goto label_1e9040;
    }
    ctx->pc = 0x1E9038u;
    {
        const bool branch_taken_0x1e9038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9038) {
            ctx->pc = 0x1E9068u;
            goto label_1e9068;
        }
    }
    ctx->pc = 0x1E9040u;
label_1e9040:
    // 0x1e9040: 0xc07a8d0  jal         func_1EA340
label_1e9044:
    if (ctx->pc == 0x1E9044u) {
        ctx->pc = 0x1E9048u;
        goto label_1e9048;
    }
    ctx->pc = 0x1E9040u;
    SET_GPR_U32(ctx, 31, 0x1E9048u);
    ctx->pc = 0x1EA340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA340u, 0x1E9040u, 0x1E9048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9048u;
label_1e9048:
    // 0x1e9048: 0x10000007  b           . + 4 + (0x7 << 2)
label_1e904c:
    if (ctx->pc == 0x1E904Cu) {
        ctx->pc = 0x1E9050u;
        goto label_1e9050;
    }
    ctx->pc = 0x1E9048u;
    {
        const bool branch_taken_0x1e9048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9048) {
            ctx->pc = 0x1E9068u;
            goto label_1e9068;
        }
    }
    ctx->pc = 0x1E9050u;
label_1e9050:
    // 0x1e9050: 0xc07a6c4  jal         func_1E9B10
label_1e9054:
    if (ctx->pc == 0x1E9054u) {
        ctx->pc = 0x1E9058u;
        goto label_1e9058;
    }
    ctx->pc = 0x1E9050u;
    SET_GPR_U32(ctx, 31, 0x1E9058u);
    ctx->pc = 0x1E9B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9B10u, 0x1E9050u, 0x1E9058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9058u;
label_1e9058:
    // 0x1e9058: 0x10000003  b           . + 4 + (0x3 << 2)
label_1e905c:
    if (ctx->pc == 0x1E905Cu) {
        ctx->pc = 0x1E9060u;
        goto label_1e9060;
    }
    ctx->pc = 0x1E9058u;
    {
        const bool branch_taken_0x1e9058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9058) {
            ctx->pc = 0x1E9068u;
            goto label_1e9068;
        }
    }
    ctx->pc = 0x1E9060u;
label_1e9060:
    // 0x1e9060: 0xc07a6d4  jal         func_1E9B50
label_1e9064:
    if (ctx->pc == 0x1E9064u) {
        ctx->pc = 0x1E9068u;
        goto label_1e9068;
    }
    ctx->pc = 0x1E9060u;
    SET_GPR_U32(ctx, 31, 0x1E9068u);
    ctx->pc = 0x1E9B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9B50u, 0x1E9060u, 0x1E9068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9068u;
label_1e9068:
    // 0x1e9068: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e9068u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e906c:
    // 0x1e906c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e906cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1e9070:
    // 0x1e9070: 0x3e00008  jr          $ra
label_1e9074:
    if (ctx->pc == 0x1E9074u) {
        ctx->pc = 0x1E9078u;
        goto label_1e9078;
    }
    ctx->pc = 0x1E9070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9078u;
label_1e9078:
    // 0x1e9078: 0x0  nop
    ctx->pc = 0x1e9078u;
    // NOP
label_1e907c:
    // 0x1e907c: 0x0  nop
    ctx->pc = 0x1e907cu;
    // NOP
    ctx->pc = 0x1e9080u;
}
