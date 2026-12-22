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

// Function: sub_001E5BA0
// Address: 0x1e5ba0 - 0x1e5ce0
void sub_001E5BA0_0x1e5ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5BA0_0x1e5ba0");
#endif

    switch (ctx->pc) {
        case 0x1e5bb0u: goto label_1e5bb0;
        case 0x1e5c00u: goto label_1e5c00;
        case 0x1e5c30u: goto label_1e5c30;
        case 0x1e5ca0u: goto label_1e5ca0;
        case 0x1e5ca8u: goto label_1e5ca8;
        case 0x1e5cb4u: goto label_1e5cb4;
        case 0x1e5cbcu: goto label_1e5cbc;
        case 0x1e5cc4u: goto label_1e5cc4;
        case 0x1e5cd0u: goto label_1e5cd0;
        default: break;
    }

    ctx->pc = 0x1e5ba0u;

    // 0x1e5ba0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e5ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e5ba4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e5ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e5ba8: 0xc07a010  jal         func_1E8040
    ctx->pc = 0x1E5BA8u;
    SET_GPR_U32(ctx, 31, 0x1E5BB0u);
    ctx->pc = 0x1E8040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8040u, 0x1E5BA8u, 0x1E5BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5BB0u;
label_1e5bb0:
    // 0x1e5bb0: 0x2403003a  addiu       $v1, $zero, 0x3A
    ctx->pc = 0x1e5bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x1e5bb4: 0x1043003c  beq         $v0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x1E5BB4u;
    {
        const bool branch_taken_0x1e5bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5bb4) {
            ctx->pc = 0x1E5CA8u;
            goto label_1e5ca8;
        }
    }
    ctx->pc = 0x1E5BBCu;
    // 0x1e5bbc: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x1e5bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x1e5bc0: 0x10430039  beq         $v0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x1E5BC0u;
    {
        const bool branch_taken_0x1e5bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5bc0) {
            ctx->pc = 0x1E5CA8u;
            goto label_1e5ca8;
        }
    }
    ctx->pc = 0x1E5BC8u;
    // 0x1e5bc8: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x1e5bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x1e5bcc: 0x10430036  beq         $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x1E5BCCu;
    {
        const bool branch_taken_0x1e5bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5bcc) {
            ctx->pc = 0x1E5CA8u;
            goto label_1e5ca8;
        }
    }
    ctx->pc = 0x1E5BD4u;
    // 0x1e5bd4: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x1e5bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x1e5bd8: 0x10430033  beq         $v0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x1E5BD8u;
    {
        const bool branch_taken_0x1e5bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5bd8) {
            ctx->pc = 0x1E5CA8u;
            goto label_1e5ca8;
        }
    }
    ctx->pc = 0x1E5BE0u;
    // 0x1e5be0: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x1e5be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1e5be4: 0x10430030  beq         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1E5BE4u;
    {
        const bool branch_taken_0x1e5be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5be4) {
            ctx->pc = 0x1E5CA8u;
            goto label_1e5ca8;
        }
    }
    ctx->pc = 0x1E5BECu;
    // 0x1e5bec: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x1e5becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1e5bf0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E5BF0u;
    {
        const bool branch_taken_0x1e5bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5bf0) {
            ctx->pc = 0x1E5C00u;
            goto label_1e5c00;
        }
    }
    ctx->pc = 0x1E5BF8u;
    // 0x1e5bf8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1E5BF8u;
    {
        const bool branch_taken_0x1e5bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5bf8) {
            ctx->pc = 0x1E5CBCu;
            goto label_1e5cbc;
        }
    }
    ctx->pc = 0x1E5C00u;
label_1e5c00:
    // 0x1e5c00: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x1e5c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1e5c04: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5c08: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e5c08u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e5c0c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5c10: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e5c10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e5c14: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e5c14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5c18: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5c1c: 0x80420006  lb          $v0, 0x6($v0)
    ctx->pc = 0x1e5c1cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e5c20: 0x22e3c  dsll32      $a1, $v0, 24
    ctx->pc = 0x1e5c20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e5c24: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1e5c24u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x1e5c28: 0xc079f78  jal         func_1E7DE0
    ctx->pc = 0x1E5C28u;
    SET_GPR_U32(ctx, 31, 0x1E5C30u);
    ctx->pc = 0x1E7DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7DE0u, 0x1E5C28u, 0x1E5C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5C30u;
label_1e5c30:
    // 0x1e5c30: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5c34: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e5c34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e5c38: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e5c38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5c3c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e5c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e5c40: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e5c40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5c44: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e5c44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e5c48: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e5c48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5c4c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e5c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e5c50: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5c54: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1e5c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5c58: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5c5c: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e5c5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e5c60: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e5c60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5c64: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e5c64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e5c68: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e5c68u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5c6c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e5c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e5c70: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e5c70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5c74: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e5c74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e5c78: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5c7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e5c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5c80: 0x244300d8  addiu       $v1, $v0, 0xD8
    ctx->pc = 0x1e5c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 216));
    // 0x1e5c84: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5c88: 0x244200c8  addiu       $v0, $v0, 0xC8
    ctx->pc = 0x1e5c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 200));
    // 0x1e5c8c: 0x623023  subu        $a2, $v1, $v0
    ctx->pc = 0x1e5c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e5c90: 0x248400d8  addiu       $a0, $a0, 0xD8
    ctx->pc = 0x1e5c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 216));
    // 0x1e5c94: 0x24050ef8  addiu       $a1, $zero, 0xEF8
    ctx->pc = 0x1e5c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3832));
    // 0x1e5c98: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1E5C98u;
    SET_GPR_U32(ctx, 31, 0x1E5CA0u);
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1E5C98u, 0x1E5CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5CA0u;
label_1e5ca0:
    // 0x1e5ca0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1E5CA0u;
    {
        const bool branch_taken_0x1e5ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5ca0) {
            ctx->pc = 0x1E5CD0u;
            goto label_1e5cd0;
        }
    }
    ctx->pc = 0x1E5CA8u;
label_1e5ca8:
    // 0x1e5ca8: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x1e5ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1e5cac: 0xc07a0fc  jal         func_1E83F0
    ctx->pc = 0x1E5CACu;
    SET_GPR_U32(ctx, 31, 0x1E5CB4u);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E5CACu, 0x1E5CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5CB4u;
label_1e5cb4:
    // 0x1e5cb4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E5CB4u;
    {
        const bool branch_taken_0x1e5cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5cb4) {
            ctx->pc = 0x1E5CD0u;
            goto label_1e5cd0;
        }
    }
    ctx->pc = 0x1E5CBCu;
label_1e5cbc:
    // 0x1e5cbc: 0xc07a010  jal         func_1E8040
    ctx->pc = 0x1E5CBCu;
    SET_GPR_U32(ctx, 31, 0x1E5CC4u);
    ctx->pc = 0x1E8040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8040u, 0x1E5CBCu, 0x1E5CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5CC4u;
label_1e5cc4:
    // 0x1e5cc4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e5cc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5cc8: 0xc07a13c  jal         func_1E84F0
    ctx->pc = 0x1E5CC8u;
    SET_GPR_U32(ctx, 31, 0x1E5CD0u);
    ctx->pc = 0x1E84F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E84F0u, 0x1E5CC8u, 0x1E5CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5CD0u;
label_1e5cd0:
    // 0x1e5cd0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e5cd0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e5cd4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e5cd4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e5cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5CE0u;
}
