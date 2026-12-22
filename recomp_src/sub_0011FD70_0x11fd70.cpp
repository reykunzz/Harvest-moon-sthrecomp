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

// Function: sub_0011FD70
// Address: 0x11fd70 - 0x11fd90
void sub_0011FD70_0x11fd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FD70_0x11fd70");
#endif

    ctx->pc = 0x11fd70u;

    // 0x11fd70: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x11fd70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11fd74: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11fd74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11fd78: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11fd78u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11fd7c: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x11fd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x11fd80: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x11fd80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11fd84: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x11fd84u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x11fd88: 0x804a3f8  j           func_128FE0
    ctx->pc = 0x11FD88u;
    ctx->pc = 0x11FD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FD88u;
    // 0x11fd8c: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128FE0u;
    sub_00128FE0_0x128fe0(rdram, ctx, runtime); return;
    ctx->pc = 0x11FD90u;
}
