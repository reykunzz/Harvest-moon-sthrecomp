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

// Function: sub_002229F0
// Address: 0x2229f0 - 0x222ab0
void sub_002229F0_0x2229f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002229F0_0x2229f0");
#endif

    switch (ctx->pc) {
        case 0x2229f0u: goto label_2229f0;
        case 0x2229f4u: goto label_2229f4;
        case 0x2229f8u: goto label_2229f8;
        case 0x2229fcu: goto label_2229fc;
        case 0x222a00u: goto label_222a00;
        case 0x222a04u: goto label_222a04;
        case 0x222a08u: goto label_222a08;
        case 0x222a0cu: goto label_222a0c;
        case 0x222a10u: goto label_222a10;
        case 0x222a14u: goto label_222a14;
        case 0x222a18u: goto label_222a18;
        case 0x222a1cu: goto label_222a1c;
        case 0x222a20u: goto label_222a20;
        case 0x222a24u: goto label_222a24;
        case 0x222a28u: goto label_222a28;
        case 0x222a2cu: goto label_222a2c;
        case 0x222a30u: goto label_222a30;
        case 0x222a34u: goto label_222a34;
        case 0x222a38u: goto label_222a38;
        case 0x222a3cu: goto label_222a3c;
        case 0x222a40u: goto label_222a40;
        case 0x222a44u: goto label_222a44;
        case 0x222a48u: goto label_222a48;
        case 0x222a4cu: goto label_222a4c;
        case 0x222a50u: goto label_222a50;
        case 0x222a54u: goto label_222a54;
        case 0x222a58u: goto label_222a58;
        case 0x222a5cu: goto label_222a5c;
        case 0x222a60u: goto label_222a60;
        case 0x222a64u: goto label_222a64;
        case 0x222a68u: goto label_222a68;
        case 0x222a6cu: goto label_222a6c;
        case 0x222a70u: goto label_222a70;
        case 0x222a74u: goto label_222a74;
        case 0x222a78u: goto label_222a78;
        case 0x222a7cu: goto label_222a7c;
        case 0x222a80u: goto label_222a80;
        case 0x222a84u: goto label_222a84;
        case 0x222a88u: goto label_222a88;
        case 0x222a8cu: goto label_222a8c;
        case 0x222a90u: goto label_222a90;
        case 0x222a94u: goto label_222a94;
        case 0x222a98u: goto label_222a98;
        case 0x222a9cu: goto label_222a9c;
        case 0x222aa0u: goto label_222aa0;
        case 0x222aa4u: goto label_222aa4;
        case 0x222aa8u: goto label_222aa8;
        case 0x222aacu: goto label_222aac;
        default: break;
    }

    ctx->pc = 0x2229f0u;

label_2229f0:
    // 0x2229f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2229f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2229f4:
    // 0x2229f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x2229f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_2229f8:
    // 0x2229f8: 0x87828b98  lh          $v0, -0x7468($gp)
    ctx->pc = 0x2229f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937496)));
label_2229fc:
    // 0x2229fc: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x2229fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
label_222a00:
    // 0x222a00: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x222a00u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_222a04:
    // 0x222a04: 0x2c810007  sltiu       $at, $a0, 0x7
    ctx->pc = 0x222a04u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_222a08:
    // 0x222a08: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
label_222a0c:
    if (ctx->pc == 0x222A0Cu) {
        ctx->pc = 0x222A10u;
        goto label_222a10;
    }
    ctx->pc = 0x222A08u;
    {
        const bool branch_taken_0x222a08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x222a08) {
            ctx->pc = 0x222A94u;
            goto label_222a94;
        }
    }
    ctx->pc = 0x222A10u;
label_222a10:
    // 0x222a10: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x222a10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_222a14:
    // 0x222a14: 0x24436df0  addiu       $v1, $v0, 0x6DF0
    ctx->pc = 0x222a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 28144));
label_222a18:
    // 0x222a18: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x222a18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_222a1c:
    // 0x222a1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x222a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_222a20:
    // 0x222a20: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x222a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_222a24:
    // 0x222a24: 0x400008  jr          $v0
label_222a28:
    if (ctx->pc == 0x222A28u) {
        ctx->pc = 0x222A2Cu;
        goto label_222a2c;
    }
    ctx->pc = 0x222A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x222A24u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x222A2Cu;
label_222a2c:
    // 0x222a2c: 0xc088aac  jal         func_222AB0
label_222a30:
    if (ctx->pc == 0x222A30u) {
        ctx->pc = 0x222A34u;
        goto label_222a34;
    }
    ctx->pc = 0x222A2Cu;
    SET_GPR_U32(ctx, 31, 0x222A34u);
    ctx->pc = 0x222AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222AB0u, 0x222A2Cu, 0x222A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222A34u;
label_222a34:
    // 0x222a34: 0x10000017  b           . + 4 + (0x17 << 2)
label_222a38:
    if (ctx->pc == 0x222A38u) {
        ctx->pc = 0x222A3Cu;
        goto label_222a3c;
    }
    ctx->pc = 0x222A34u;
    {
        const bool branch_taken_0x222a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222a34) {
            ctx->pc = 0x222A94u;
            goto label_222a94;
        }
    }
    ctx->pc = 0x222A3Cu;
label_222a3c:
    // 0x222a3c: 0xc088ab8  jal         func_222AE0
label_222a40:
    if (ctx->pc == 0x222A40u) {
        ctx->pc = 0x222A44u;
        goto label_222a44;
    }
    ctx->pc = 0x222A3Cu;
    SET_GPR_U32(ctx, 31, 0x222A44u);
    ctx->pc = 0x222AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222AE0u, 0x222A3Cu, 0x222A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222A44u;
label_222a44:
    // 0x222a44: 0x10000013  b           . + 4 + (0x13 << 2)
label_222a48:
    if (ctx->pc == 0x222A48u) {
        ctx->pc = 0x222A4Cu;
        goto label_222a4c;
    }
    ctx->pc = 0x222A44u;
    {
        const bool branch_taken_0x222a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222a44) {
            ctx->pc = 0x222A94u;
            goto label_222a94;
        }
    }
    ctx->pc = 0x222A4Cu;
label_222a4c:
    // 0x222a4c: 0xc088af0  jal         func_222BC0
label_222a50:
    if (ctx->pc == 0x222A50u) {
        ctx->pc = 0x222A54u;
        goto label_222a54;
    }
    ctx->pc = 0x222A4Cu;
    SET_GPR_U32(ctx, 31, 0x222A54u);
    ctx->pc = 0x222BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222BC0u, 0x222A4Cu, 0x222A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222A54u;
label_222a54:
    // 0x222a54: 0x1000000f  b           . + 4 + (0xF << 2)
label_222a58:
    if (ctx->pc == 0x222A58u) {
        ctx->pc = 0x222A5Cu;
        goto label_222a5c;
    }
    ctx->pc = 0x222A54u;
    {
        const bool branch_taken_0x222a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222a54) {
            ctx->pc = 0x222A94u;
            goto label_222a94;
        }
    }
    ctx->pc = 0x222A5Cu;
label_222a5c:
    // 0x222a5c: 0xc088afc  jal         func_222BF0
label_222a60:
    if (ctx->pc == 0x222A60u) {
        ctx->pc = 0x222A64u;
        goto label_222a64;
    }
    ctx->pc = 0x222A5Cu;
    SET_GPR_U32(ctx, 31, 0x222A64u);
    ctx->pc = 0x222BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222BF0u, 0x222A5Cu, 0x222A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222A64u;
label_222a64:
    // 0x222a64: 0x1000000b  b           . + 4 + (0xB << 2)
label_222a68:
    if (ctx->pc == 0x222A68u) {
        ctx->pc = 0x222A6Cu;
        goto label_222a6c;
    }
    ctx->pc = 0x222A64u;
    {
        const bool branch_taken_0x222a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222a64) {
            ctx->pc = 0x222A94u;
            goto label_222a94;
        }
    }
    ctx->pc = 0x222A6Cu;
label_222a6c:
    // 0x222a6c: 0xc088b34  jal         func_222CD0
label_222a70:
    if (ctx->pc == 0x222A70u) {
        ctx->pc = 0x222A74u;
        goto label_222a74;
    }
    ctx->pc = 0x222A6Cu;
    SET_GPR_U32(ctx, 31, 0x222A74u);
    ctx->pc = 0x222CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222CD0u, 0x222A6Cu, 0x222A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222A74u;
label_222a74:
    // 0x222a74: 0x10000007  b           . + 4 + (0x7 << 2)
label_222a78:
    if (ctx->pc == 0x222A78u) {
        ctx->pc = 0x222A7Cu;
        goto label_222a7c;
    }
    ctx->pc = 0x222A74u;
    {
        const bool branch_taken_0x222a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222a74) {
            ctx->pc = 0x222A94u;
            goto label_222a94;
        }
    }
    ctx->pc = 0x222A7Cu;
label_222a7c:
    // 0x222a7c: 0xc088b50  jal         func_222D40
label_222a80:
    if (ctx->pc == 0x222A80u) {
        ctx->pc = 0x222A84u;
        goto label_222a84;
    }
    ctx->pc = 0x222A7Cu;
    SET_GPR_U32(ctx, 31, 0x222A84u);
    ctx->pc = 0x222D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222D40u, 0x222A7Cu, 0x222A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222A84u;
label_222a84:
    // 0x222a84: 0x10000003  b           . + 4 + (0x3 << 2)
label_222a88:
    if (ctx->pc == 0x222A88u) {
        ctx->pc = 0x222A8Cu;
        goto label_222a8c;
    }
    ctx->pc = 0x222A84u;
    {
        const bool branch_taken_0x222a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222a84) {
            ctx->pc = 0x222A94u;
            goto label_222a94;
        }
    }
    ctx->pc = 0x222A8Cu;
label_222a8c:
    // 0x222a8c: 0xc088b5c  jal         func_222D70
label_222a90:
    if (ctx->pc == 0x222A90u) {
        ctx->pc = 0x222A94u;
        goto label_222a94;
    }
    ctx->pc = 0x222A8Cu;
    SET_GPR_U32(ctx, 31, 0x222A94u);
    ctx->pc = 0x222D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222D70u, 0x222A8Cu, 0x222A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222A94u;
label_222a94:
    // 0x222a94: 0xc07f700  jal         func_1FDC00
label_222a98:
    if (ctx->pc == 0x222A98u) {
        ctx->pc = 0x222A9Cu;
        goto label_222a9c;
    }
    ctx->pc = 0x222A94u;
    SET_GPR_U32(ctx, 31, 0x222A9Cu);
    ctx->pc = 0x1FDC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDC00u, 0x222A94u, 0x222A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222A9Cu;
label_222a9c:
    // 0x222a9c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x222a9cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_222aa0:
    // 0x222aa0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x222aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_222aa4:
    // 0x222aa4: 0x3e00008  jr          $ra
label_222aa8:
    if (ctx->pc == 0x222AA8u) {
        ctx->pc = 0x222AACu;
        goto label_222aac;
    }
    ctx->pc = 0x222AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x222AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x222AACu;
label_222aac:
    // 0x222aac: 0x0  nop
    ctx->pc = 0x222aacu;
    // NOP
    ctx->pc = 0x222ab0u;
}
