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

// Function: sub_001E7A10
// Address: 0x1e7a10 - 0x1e7a80
void sub_001E7A10_0x1e7a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7A10_0x1e7a10");
#endif

    switch (ctx->pc) {
        case 0x1e7a54u: goto label_1e7a54;
        case 0x1e7a64u: goto label_1e7a64;
        default: break;
    }

    ctx->pc = 0x1e7a10u;

    // 0x1e7a10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e7a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e7a14: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e7a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e7a18: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1e7a18u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e7a1c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1e7a1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e7a20: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e7a20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e7a24: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e7a24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e7a28: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e7a28u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7a2c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e7a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e7a30: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e7a30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7a34: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e7a34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e7a38: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e7a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e7a3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e7a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7a40: 0x24440ee8  addiu       $a0, $v0, 0xEE8
    ctx->pc = 0x1e7a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 3816));
    // 0x1e7a44: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1e7a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e7a48: 0x240600e4  addiu       $a2, $zero, 0xE4
    ctx->pc = 0x1e7a48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
    // 0x1e7a4c: 0xc045a5e  jal         func_116978
    ctx->pc = 0x1E7A4Cu;
    SET_GPR_U32(ctx, 31, 0x1E7A54u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x1E7A4Cu, 0x1E7A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7A54u;
label_1e7a54:
    // 0x1e7a54: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1e7a54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e7a58: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e7a58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e7a5c: 0xc079c50  jal         func_1E7140
    ctx->pc = 0x1E7A5Cu;
    SET_GPR_U32(ctx, 31, 0x1E7A64u);
    ctx->pc = 0x1E7140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7140u, 0x1E7A5Cu, 0x1E7A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7A64u;
label_1e7a64:
    // 0x1e7a64: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e7a64u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7a68: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e7a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e7a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7A74u;
    // 0x1e7a74: 0x0  nop
    ctx->pc = 0x1e7a74u;
    // NOP
    // 0x1e7a78: 0x0  nop
    ctx->pc = 0x1e7a78u;
    // NOP
    // 0x1e7a7c: 0x0  nop
    ctx->pc = 0x1e7a7cu;
    // NOP
    ctx->pc = 0x1e7a80u;
}
