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

// Function: sub_001E7CE0
// Address: 0x1e7ce0 - 0x1e7de0
void sub_001E7CE0_0x1e7ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7CE0_0x1e7ce0");
#endif

    switch (ctx->pc) {
        case 0x1e7d20u: goto label_1e7d20;
        case 0x1e7d2cu: goto label_1e7d2c;
        case 0x1e7d8cu: goto label_1e7d8c;
        case 0x1e7d98u: goto label_1e7d98;
        default: break;
    }

    ctx->pc = 0x1e7ce0u;

    // 0x1e7ce0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e7ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e7ce4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e7ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e7ce8: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x1e7ce8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e7cec: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x1e7cecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e7cf0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1e7cf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e7cf4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e7cf4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e7cf8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e7cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e7cfc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e7cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7d00: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e7d00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e7d04: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e7d04u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7d08: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e7d08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e7d0c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e7d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e7d10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e7d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7d14: 0x24440ee8  addiu       $a0, $v0, 0xEE8
    ctx->pc = 0x1e7d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 3816));
    // 0x1e7d18: 0xc05be74  jal         func_16F9D0
    ctx->pc = 0x1E7D18u;
    SET_GPR_U32(ctx, 31, 0x1E7D20u);
    ctx->pc = 0x16F9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F9D0u, 0x1E7D18u, 0x1E7D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7D20u;
label_1e7d20:
    // 0x1e7d20: 0x87a40018  lh          $a0, 0x18($sp)
    ctx->pc = 0x1e7d20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e7d24: 0xc079ee0  jal         func_1E7B80
    ctx->pc = 0x1E7D24u;
    SET_GPR_U32(ctx, 31, 0x1E7D2Cu);
    ctx->pc = 0x1E7B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7B80u, 0x1E7D24u, 0x1E7D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7D2Cu;
label_1e7d2c:
    // 0x1e7d2c: 0x87a30018  lh          $v1, 0x18($sp)
    ctx->pc = 0x1e7d2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e7d30: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x1e7d30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e7d34: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1e7d34u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1e7d38: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x1e7d38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1e7d3c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1e7d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e7d40: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1e7d40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1e7d44: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1e7d44u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e7d48: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1e7d48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e7d4c: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e7d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e7d50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e7d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e7d54: 0xac620fcc  sw          $v0, 0xFCC($v1)
    ctx->pc = 0x1e7d54u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4044), GPR_U32(ctx, 2));
    // 0x1e7d58: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x1e7d58u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e7d5c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1e7d5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e7d60: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e7d60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e7d64: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e7d64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e7d68: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e7d68u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7d6c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e7d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e7d70: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e7d70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7d74: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e7d74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e7d78: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e7d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e7d7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e7d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7d80: 0x244400d8  addiu       $a0, $v0, 0xD8
    ctx->pc = 0x1e7d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 216));
    // 0x1e7d84: 0xc05b988  jal         func_16E620
    ctx->pc = 0x1E7D84u;
    SET_GPR_U32(ctx, 31, 0x1E7D8Cu);
    ctx->pc = 0x16E620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E620u, 0x1E7D84u, 0x1E7D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7D8Cu;
label_1e7d8c:
    // 0x1e7d8c: 0x87a40018  lh          $a0, 0x18($sp)
    ctx->pc = 0x1e7d8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e7d90: 0xc079f0c  jal         func_1E7C30
    ctx->pc = 0x1E7D90u;
    SET_GPR_U32(ctx, 31, 0x1E7D98u);
    ctx->pc = 0x1E7C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7C30u, 0x1E7D90u, 0x1E7D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7D98u;
label_1e7d98:
    // 0x1e7d98: 0x87a30018  lh          $v1, 0x18($sp)
    ctx->pc = 0x1e7d98u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e7d9c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x1e7d9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e7da0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1e7da0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1e7da4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x1e7da4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1e7da8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1e7da8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e7dac: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1e7dacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1e7db0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1e7db0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e7db4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1e7db4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e7db8: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e7db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e7dbc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e7dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e7dc0: 0xac620ee4  sw          $v0, 0xEE4($v1)
    ctx->pc = 0x1e7dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 3812), GPR_U32(ctx, 2));
    // 0x1e7dc4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e7dc4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7dc8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e7dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e7dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7DD4u;
    // 0x1e7dd4: 0x0  nop
    ctx->pc = 0x1e7dd4u;
    // NOP
    // 0x1e7dd8: 0x0  nop
    ctx->pc = 0x1e7dd8u;
    // NOP
    // 0x1e7ddc: 0x0  nop
    ctx->pc = 0x1e7ddcu;
    // NOP
    ctx->pc = 0x1e7de0u;
}
