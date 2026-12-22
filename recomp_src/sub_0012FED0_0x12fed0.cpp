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

// Function: sub_0012FED0
// Address: 0x12fed0 - 0x12ffa0
void sub_0012FED0_0x12fed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FED0_0x12fed0");
#endif

    switch (ctx->pc) {
        case 0x12ff90u: goto label_12ff90;
        default: break;
    }

    ctx->pc = 0x12fed0u;

    // 0x12fed0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12fed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12fed4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12fed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12fed8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x12fed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x12fedc: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x12fedcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x12fee0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x12fee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12fee4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x12fee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12fee8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x12fee8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12feec: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x12feecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12fef0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12fef0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12fef4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12fef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12fef8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x12fef8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x12fefc: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12fefcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12ff00: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x12ff00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x12ff04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12ff04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ff08: 0xa0441ce1  sb          $a0, 0x1CE1($v0)
    ctx->pc = 0x12ff08u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7393), (uint8_t)GPR_U32(ctx, 4));
    // 0x12ff0c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x12ff0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12ff10: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x12ff10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12ff14: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x12ff14u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ff18: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12ff18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12ff1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12ff1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ff20: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x12ff20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x12ff24: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12ff24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12ff28: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x12ff28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x12ff2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12ff2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ff30: 0xa0401ce2  sb          $zero, 0x1CE2($v0)
    ctx->pc = 0x12ff30u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7394), (uint8_t)GPR_U32(ctx, 0));
    // 0x12ff34: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x12ff34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12ff38: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x12ff38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12ff3c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x12ff3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ff40: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12ff40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12ff44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12ff44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ff48: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x12ff48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x12ff4c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12ff4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12ff50: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x12ff50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x12ff54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12ff54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ff58: 0xa0401ce0  sb          $zero, 0x1CE0($v0)
    ctx->pc = 0x12ff58u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7392), (uint8_t)GPR_U32(ctx, 0));
    // 0x12ff5c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x12ff5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12ff60: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x12ff60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12ff64: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x12ff64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ff68: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12ff68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12ff6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12ff6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ff70: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x12ff70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x12ff74: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12ff74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12ff78: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x12ff78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x12ff7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12ff7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ff80: 0x24441ca0  addiu       $a0, $v0, 0x1CA0
    ctx->pc = 0x12ff80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 7328));
    // 0x12ff84: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x12ff84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12ff88: 0xc045fac  jal         func_117EB0
    ctx->pc = 0x12FF88u;
    SET_GPR_U32(ctx, 31, 0x12FF90u);
    ctx->pc = 0x117EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117EB0u, 0x12FF88u, 0x12FF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FF90u;
label_12ff90:
    // 0x12ff90: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12ff90u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12ff94: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x12ff94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12ff98: 0x3e00008  jr          $ra
    ctx->pc = 0x12FF98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FF98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FFA0u;
}
