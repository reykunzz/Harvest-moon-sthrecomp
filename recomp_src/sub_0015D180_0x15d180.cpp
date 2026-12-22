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

// Function: sub_0015D180
// Address: 0x15d180 - 0x15d1f0
void sub_0015D180_0x15d180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015D180_0x15d180");
#endif

    switch (ctx->pc) {
        case 0x15d1e0u: goto label_15d1e0;
        default: break;
    }

    ctx->pc = 0x15d180u;

    // 0x15d180: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15d180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15d184: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x15d184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x15d188: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x15d188u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x15d18c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x15d18cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15d190: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x15d190u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15d194: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15d194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15d198: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15d198u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15d19c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15d19cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d1a0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15d1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d1a4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d1a8: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15d1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d1ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d1b0: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x15d1b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x15d1b4: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x15d1b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15d1b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15d1b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15d1bc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15d1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15d1c0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15d1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d1c4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15d1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d1c8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d1cc: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15d1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d1d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d1d4: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x15d1d4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15d1d8: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x15D1D8u;
    SET_GPR_U32(ctx, 31, 0x15D1E0u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x15D1D8u, 0x15D1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D1E0u;
label_15d1e0:
    // 0x15d1e0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x15d1e0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15d1e4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x15d1e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x15d1e8: 0x3e00008  jr          $ra
    ctx->pc = 0x15D1E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D1E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15D1F0u;
}
