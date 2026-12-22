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

// Function: sub_00124420
// Address: 0x124420 - 0x124450
void sub_00124420_0x124420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124420_0x124420");
#endif

    ctx->pc = 0x124420u;

    // 0x124420: 0x8f878760  lw          $a3, -0x78A0($gp)
    ctx->pc = 0x124420u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124424: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x124424u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x124428: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x124428u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12442c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x12442cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x124430: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x124430u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x124434: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x124434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x124438: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x124438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x12443c: 0x946301a4  lhu         $v1, 0x1A4($v1)
    ctx->pc = 0x12443cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 420)));
    // 0x124440: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x124440u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x124444: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x124444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x124448: 0x8048544  j           func_121510
    ctx->pc = 0x124448u;
    ctx->pc = 0x12444Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124448u;
    // 0x12444c: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x121510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121510u, 0x124448u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x124450u;
}
