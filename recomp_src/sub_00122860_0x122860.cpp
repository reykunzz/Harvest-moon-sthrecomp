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

// Function: sub_00122860
// Address: 0x122860 - 0x122890
void sub_00122860_0x122860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122860_0x122860");
#endif

    ctx->pc = 0x122860u;

    // 0x122860: 0x8f878760  lw          $a3, -0x78A0($gp)
    ctx->pc = 0x122860u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122864: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x122864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x122868: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x122868u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12286c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x12286cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x122870: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x122870u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x122874: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x122874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x122878: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x122878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x12287c: 0x946301a4  lhu         $v1, 0x1A4($v1)
    ctx->pc = 0x12287cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 420)));
    // 0x122880: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x122880u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x122884: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x122884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x122888: 0x8047f28  j           func_11FCA0
    ctx->pc = 0x122888u;
    ctx->pc = 0x12288Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122888u;
    // 0x12288c: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FCA0u, 0x122888u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x122890u;
}
