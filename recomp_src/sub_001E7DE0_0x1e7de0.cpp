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

// Function: sub_001E7DE0
// Address: 0x1e7de0 - 0x1e7e70
void sub_001E7DE0_0x1e7de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7DE0_0x1e7de0");
#endif

    switch (ctx->pc) {
        case 0x1e7e54u: goto label_1e7e54;
        default: break;
    }

    ctx->pc = 0x1e7de0u;

    // 0x1e7de0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e7de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e7de4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e7de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e7de8: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x1e7de8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e7dec: 0xa7a50018  sh          $a1, 0x18($sp)
    ctx->pc = 0x1e7decu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x1e7df0: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x1e7df0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e7df4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1e7df4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e7df8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e7df8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e7dfc: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e7dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e7e00: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e7e00u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7e04: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e7e04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e7e08: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e7e08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7e0c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e7e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e7e10: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e7e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e7e14: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1e7e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7e18: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x1e7e18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e7e1c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1e7e1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e7e20: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e7e20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e7e24: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e7e24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e7e28: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e7e28u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7e2c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e7e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e7e30: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e7e30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7e34: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e7e34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e7e38: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e7e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e7e3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e7e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7e40: 0x248400d8  addiu       $a0, $a0, 0xD8
    ctx->pc = 0x1e7e40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 216));
    // 0x1e7e44: 0x244500d8  addiu       $a1, $v0, 0xD8
    ctx->pc = 0x1e7e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 216));
    // 0x1e7e48: 0x24060ef8  addiu       $a2, $zero, 0xEF8
    ctx->pc = 0x1e7e48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3832));
    // 0x1e7e4c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1E7E4Cu;
    SET_GPR_U32(ctx, 31, 0x1E7E54u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1E7E4Cu, 0x1E7E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7E54u;
label_1e7e54:
    // 0x1e7e54: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e7e54u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7e58: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e7e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e7e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7E64u;
    // 0x1e7e64: 0x0  nop
    ctx->pc = 0x1e7e64u;
    // NOP
    // 0x1e7e68: 0x0  nop
    ctx->pc = 0x1e7e68u;
    // NOP
    // 0x1e7e6c: 0x0  nop
    ctx->pc = 0x1e7e6cu;
    // NOP
    ctx->pc = 0x1e7e70u;
}
