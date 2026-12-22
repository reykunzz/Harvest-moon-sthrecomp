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

// Function: sub_001E7AE0
// Address: 0x1e7ae0 - 0x1e7b80
void sub_001E7AE0_0x1e7ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7AE0_0x1e7ae0");
#endif

    switch (ctx->pc) {
        case 0x1e7af0u: goto label_1e7af0;
        case 0x1e7b20u: goto label_1e7b20;
        case 0x1e7b2cu: goto label_1e7b2c;
        case 0x1e7b38u: goto label_1e7b38;
        case 0x1e7b44u: goto label_1e7b44;
        case 0x1e7b4cu: goto label_1e7b4c;
        case 0x1e7b54u: goto label_1e7b54;
        case 0x1e7b60u: goto label_1e7b60;
        case 0x1e7b68u: goto label_1e7b68;
        default: break;
    }

    ctx->pc = 0x1e7ae0u;

    // 0x1e7ae0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e7ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e7ae4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e7ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e7ae8: 0xc07f6f8  jal         func_1FDBE0
    ctx->pc = 0x1E7AE8u;
    SET_GPR_U32(ctx, 31, 0x1E7AF0u);
    ctx->pc = 0x1FDBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBE0u, 0x1E7AE8u, 0x1E7AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7AF0u;
label_1e7af0:
    // 0x1e7af0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e7af0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e7af4: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x1e7af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1e7af8: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E7AF8u;
    {
        const bool branch_taken_0x1e7af8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e7af8) {
            ctx->pc = 0x1E7B38u;
            goto label_1e7b38;
        }
    }
    ctx->pc = 0x1E7B00u;
    // 0x1e7b00: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1e7b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e7b04: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E7B04u;
    {
        const bool branch_taken_0x1e7b04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e7b04) {
            ctx->pc = 0x1E7B2Cu;
            goto label_1e7b2c;
        }
    }
    ctx->pc = 0x1E7B0Cu;
    // 0x1e7b0c: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x1e7b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1e7b10: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7B10u;
    {
        const bool branch_taken_0x1e7b10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e7b10) {
            ctx->pc = 0x1E7B20u;
            goto label_1e7b20;
        }
    }
    ctx->pc = 0x1E7B18u;
    // 0x1e7b18: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1E7B18u;
    {
        const bool branch_taken_0x1e7b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7b18) {
            ctx->pc = 0x1E7B60u;
            goto label_1e7b60;
        }
    }
    ctx->pc = 0x1E7B20u;
label_1e7b20:
    // 0x1e7b20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e7b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e7b24: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1E7B24u;
    {
        const bool branch_taken_0x1e7b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7b24) {
            ctx->pc = 0x1E7B6Cu;
            goto label_1e7b6c;
        }
    }
    ctx->pc = 0x1E7B2Cu;
label_1e7b2c:
    // 0x1e7b2c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e7b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e7b30: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1E7B30u;
    {
        const bool branch_taken_0x1e7b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7b30) {
            ctx->pc = 0x1E7B6Cu;
            goto label_1e7b6c;
        }
    }
    ctx->pc = 0x1E7B38u;
label_1e7b38:
    // 0x1e7b38: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x1e7b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1e7b3c: 0xc07a0fc  jal         func_1E83F0
    ctx->pc = 0x1E7B3Cu;
    SET_GPR_U32(ctx, 31, 0x1E7B44u);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E7B3Cu, 0x1E7B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7B44u;
label_1e7b44:
    // 0x1e7b44: 0xc079c38  jal         func_1E70E0
    ctx->pc = 0x1E7B44u;
    SET_GPR_U32(ctx, 31, 0x1E7B4Cu);
    ctx->pc = 0x1E70E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E70E0u, 0x1E7B44u, 0x1E7B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7B4Cu;
label_1e7b4c:
    // 0x1e7b4c: 0xc07f6fc  jal         func_1FDBF0
    ctx->pc = 0x1E7B4Cu;
    SET_GPR_U32(ctx, 31, 0x1E7B54u);
    ctx->pc = 0x1FDBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBF0u, 0x1E7B4Cu, 0x1E7B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7B54u;
label_1e7b54:
    // 0x1e7b54: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1e7b54u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e7b58: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E7B58u;
    {
        const bool branch_taken_0x1e7b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7b58) {
            ctx->pc = 0x1E7B6Cu;
            goto label_1e7b6c;
        }
    }
    ctx->pc = 0x1E7B60u;
label_1e7b60:
    // 0x1e7b60: 0xc07f698  jal         func_1FDA60
    ctx->pc = 0x1E7B60u;
    SET_GPR_U32(ctx, 31, 0x1E7B68u);
    ctx->pc = 0x1FDA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDA60u, 0x1E7B60u, 0x1E7B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7B68u;
label_1e7b68:
    // 0x1e7b68: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e7b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1e7b6c:
    // 0x1e7b6c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e7b6cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7b70: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e7b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e7b74: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7B7Cu;
    // 0x1e7b7c: 0x0  nop
    ctx->pc = 0x1e7b7cu;
    // NOP
    ctx->pc = 0x1e7b80u;
}
