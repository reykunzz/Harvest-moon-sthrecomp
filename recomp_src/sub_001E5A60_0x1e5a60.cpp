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

// Function: sub_001E5A60
// Address: 0x1e5a60 - 0x1e5ba0
void sub_001E5A60_0x1e5a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5A60_0x1e5a60");
#endif

    switch (ctx->pc) {
        case 0x1e5a74u: goto label_1e5a74;
        case 0x1e5aa4u: goto label_1e5aa4;
        case 0x1e5aecu: goto label_1e5aec;
        case 0x1e5b3cu: goto label_1e5b3c;
        case 0x1e5b50u: goto label_1e5b50;
        case 0x1e5b58u: goto label_1e5b58;
        case 0x1e5b60u: goto label_1e5b60;
        case 0x1e5b74u: goto label_1e5b74;
        case 0x1e5b80u: goto label_1e5b80;
        default: break;
    }

    ctx->pc = 0x1e5a60u;

    // 0x1e5a60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e5a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e5a64: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e5a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e5a68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e5a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e5a6c: 0xc07f6f8  jal         func_1FDBE0
    ctx->pc = 0x1E5A6Cu;
    SET_GPR_U32(ctx, 31, 0x1E5A74u);
    ctx->pc = 0x1FDBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBE0u, 0x1E5A6Cu, 0x1E5A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5A74u;
label_1e5a74:
    // 0x1e5a74: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e5a74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5a78: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x1e5a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x1e5a7c: 0x1083003d  beq         $a0, $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x1E5A7Cu;
    {
        const bool branch_taken_0x1e5a7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5a7c) {
            ctx->pc = 0x1E5B74u;
            goto label_1e5b74;
        }
    }
    ctx->pc = 0x1E5A84u;
    // 0x1e5a84: 0x24030051  addiu       $v1, $zero, 0x51
    ctx->pc = 0x1e5a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1e5a88: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E5A88u;
    {
        const bool branch_taken_0x1e5a88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5a88) {
            ctx->pc = 0x1E5AA4u;
            goto label_1e5aa4;
        }
    }
    ctx->pc = 0x1E5A90u;
    // 0x1e5a90: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x1e5a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1e5a94: 0x1083003a  beq         $a0, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x1E5A94u;
    {
        const bool branch_taken_0x1e5a94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5a94) {
            ctx->pc = 0x1E5B80u;
            goto label_1e5b80;
        }
    }
    ctx->pc = 0x1E5A9Cu;
    // 0x1e5a9c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1E5A9Cu;
    {
        const bool branch_taken_0x1e5a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5a9c) {
            ctx->pc = 0x1E5B80u;
            goto label_1e5b80;
        }
    }
    ctx->pc = 0x1E5AA4u;
label_1e5aa4:
    // 0x1e5aa4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5aa8: 0x80420006  lb          $v0, 0x6($v0)
    ctx->pc = 0x1e5aa8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e5aac: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e5aacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e5ab0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e5ab0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e5ab4: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e5ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e5ab8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e5ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5abc: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e5abcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e5ac0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e5ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5ac4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e5ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e5ac8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5acc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e5accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5ad0: 0x8c500fcc  lw          $s0, 0xFCC($v0)
    ctx->pc = 0x1e5ad0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4044)));
    // 0x1e5ad4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5ad8: 0x80420006  lb          $v0, 0x6($v0)
    ctx->pc = 0x1e5ad8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e5adc: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1e5adcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e5ae0: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e5ae0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e5ae4: 0xc079ee0  jal         func_1E7B80
    ctx->pc = 0x1E5AE4u;
    SET_GPR_U32(ctx, 31, 0x1E5AECu);
    ctx->pc = 0x1E7B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7B80u, 0x1E5AE4u, 0x1E5AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5AECu;
label_1e5aec:
    // 0x1e5aec: 0x16020015  bne         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1E5AECu;
    {
        const bool branch_taken_0x1e5aec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e5aec) {
            ctx->pc = 0x1E5B44u;
            goto label_1e5b44;
        }
    }
    ctx->pc = 0x1E5AF4u;
    // 0x1e5af4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5af8: 0x80420006  lb          $v0, 0x6($v0)
    ctx->pc = 0x1e5af8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e5afc: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e5afcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e5b00: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e5b00u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e5b04: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e5b04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e5b08: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e5b08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5b0c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e5b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e5b10: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e5b10u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5b14: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e5b14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e5b18: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5b1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e5b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5b20: 0x8c500ee4  lw          $s0, 0xEE4($v0)
    ctx->pc = 0x1e5b20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3812)));
    // 0x1e5b24: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5b28: 0x80420006  lb          $v0, 0x6($v0)
    ctx->pc = 0x1e5b28u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e5b2c: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1e5b2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e5b30: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e5b30u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e5b34: 0xc079f0c  jal         func_1E7C30
    ctx->pc = 0x1E5B34u;
    SET_GPR_U32(ctx, 31, 0x1E5B3Cu);
    ctx->pc = 0x1E7C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7C30u, 0x1E5B34u, 0x1E5B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5B3Cu;
label_1e5b3c:
    // 0x1e5b3c: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E5B3Cu;
    {
        const bool branch_taken_0x1e5b3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e5b3c) {
            ctx->pc = 0x1E5B58u;
            goto label_1e5b58;
        }
    }
    ctx->pc = 0x1E5B44u;
label_1e5b44:
    // 0x1e5b44: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x1e5b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1e5b48: 0xc07a0fc  jal         func_1E83F0
    ctx->pc = 0x1E5B48u;
    SET_GPR_U32(ctx, 31, 0x1E5B50u);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E5B48u, 0x1E5B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5B50u;
label_1e5b50:
    // 0x1e5b50: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1E5B50u;
    {
        const bool branch_taken_0x1e5b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5b50) {
            ctx->pc = 0x1E5B80u;
            goto label_1e5b80;
        }
    }
    ctx->pc = 0x1E5B58u;
label_1e5b58:
    // 0x1e5b58: 0xc07a004  jal         func_1E8010
    ctx->pc = 0x1E5B58u;
    SET_GPR_U32(ctx, 31, 0x1E5B60u);
    ctx->pc = 0x1E8010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8010u, 0x1E5B58u, 0x1E5B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5B60u;
label_1e5b60:
    // 0x1e5b60: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1e5b60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1e5b64: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e5b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5b68: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e5b68u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e5b6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E5B6Cu;
    {
        const bool branch_taken_0x1e5b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5b6c) {
            ctx->pc = 0x1E5B80u;
            goto label_1e5b80;
        }
    }
    ctx->pc = 0x1E5B74u;
label_1e5b74:
    // 0x1e5b74: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x1e5b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1e5b78: 0xc07a0fc  jal         func_1E83F0
    ctx->pc = 0x1E5B78u;
    SET_GPR_U32(ctx, 31, 0x1E5B80u);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E5B78u, 0x1E5B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5B80u;
label_1e5b80:
    // 0x1e5b80: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e5b80u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e5b84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e5b84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e5b88: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e5b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e5b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5B94u;
    // 0x1e5b94: 0x0  nop
    ctx->pc = 0x1e5b94u;
    // NOP
    // 0x1e5b98: 0x0  nop
    ctx->pc = 0x1e5b98u;
    // NOP
    // 0x1e5b9c: 0x0  nop
    ctx->pc = 0x1e5b9cu;
    // NOP
    ctx->pc = 0x1e5ba0u;
}
