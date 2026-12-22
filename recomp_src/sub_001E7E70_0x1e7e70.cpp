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

// Function: sub_001E7E70
// Address: 0x1e7e70 - 0x1e7f40
void sub_001E7E70_0x1e7e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7E70_0x1e7e70");
#endif

    switch (ctx->pc) {
        case 0x1e7eb8u: goto label_1e7eb8;
        case 0x1e7ec4u: goto label_1e7ec4;
        case 0x1e7efcu: goto label_1e7efc;
        default: break;
    }

    ctx->pc = 0x1e7e70u;

    // 0x1e7e70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e7e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e7e74: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e7e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e7e78: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x1e7e78u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e7e7c: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x1e7e7cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e7e80: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1e7e80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e7e84: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e7e84u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e7e88: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e7e88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e7e8c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e7e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7e90: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e7e90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e7e94: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e7e94u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7e98: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e7e98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e7e9c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e7e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e7ea0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e7ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7ea4: 0x244400d8  addiu       $a0, $v0, 0xD8
    ctx->pc = 0x1e7ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 216));
    // 0x1e7ea8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1e7ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e7eac: 0x24060ef8  addiu       $a2, $zero, 0xEF8
    ctx->pc = 0x1e7eacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3832));
    // 0x1e7eb0: 0xc045a5e  jal         func_116978
    ctx->pc = 0x1E7EB0u;
    SET_GPR_U32(ctx, 31, 0x1E7EB8u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x1E7EB0u, 0x1E7EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7EB8u;
label_1e7eb8:
    // 0x1e7eb8: 0x87a40018  lh          $a0, 0x18($sp)
    ctx->pc = 0x1e7eb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e7ebc: 0xc079ee0  jal         func_1E7B80
    ctx->pc = 0x1E7EBCu;
    SET_GPR_U32(ctx, 31, 0x1E7EC4u);
    ctx->pc = 0x1E7B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7B80u, 0x1E7EBCu, 0x1E7EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7EC4u;
label_1e7ec4:
    // 0x1e7ec4: 0x87a30018  lh          $v1, 0x18($sp)
    ctx->pc = 0x1e7ec4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e7ec8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x1e7ec8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e7ecc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1e7eccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1e7ed0: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x1e7ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1e7ed4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1e7ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e7ed8: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1e7ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1e7edc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1e7edcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e7ee0: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1e7ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e7ee4: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e7ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e7ee8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e7ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e7eec: 0xac620fcc  sw          $v0, 0xFCC($v1)
    ctx->pc = 0x1e7eecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4044), GPR_U32(ctx, 2));
    // 0x1e7ef0: 0x87a40018  lh          $a0, 0x18($sp)
    ctx->pc = 0x1e7ef0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e7ef4: 0xc079f0c  jal         func_1E7C30
    ctx->pc = 0x1E7EF4u;
    SET_GPR_U32(ctx, 31, 0x1E7EFCu);
    ctx->pc = 0x1E7C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7C30u, 0x1E7EF4u, 0x1E7EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7EFCu;
label_1e7efc:
    // 0x1e7efc: 0x87a30018  lh          $v1, 0x18($sp)
    ctx->pc = 0x1e7efcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e7f00: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x1e7f00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e7f04: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1e7f04u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1e7f08: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x1e7f08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1e7f0c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1e7f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e7f10: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1e7f10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1e7f14: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1e7f14u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e7f18: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1e7f18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e7f1c: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e7f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e7f20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e7f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e7f24: 0xac620ee4  sw          $v0, 0xEE4($v1)
    ctx->pc = 0x1e7f24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 3812), GPR_U32(ctx, 2));
    // 0x1e7f28: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e7f28u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7f2c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e7f2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e7f30: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7F38u;
    // 0x1e7f38: 0x0  nop
    ctx->pc = 0x1e7f38u;
    // NOP
    // 0x1e7f3c: 0x0  nop
    ctx->pc = 0x1e7f3cu;
    // NOP
    ctx->pc = 0x1e7f40u;
}
