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

// Function: sub_001243C0
// Address: 0x1243c0 - 0x124420
void sub_001243C0_0x1243c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001243C0_0x1243c0");
#endif

    ctx->pc = 0x1243c0u;

    // 0x1243c0: 0x8f8a8760  lw          $t2, -0x78A0($gp)
    ctx->pc = 0x1243c0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1243c4: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x1243c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1243c8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1243c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1243cc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1243ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1243d0: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x1243d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1243d4: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1243d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1243d8: 0x254a01a4  addiu       $t2, $t2, 0x1A4
    ctx->pc = 0x1243d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 420));
    // 0x1243dc: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x1243dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x1243e0: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x1243e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1243e4: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x1243e4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1243e8: 0x71003628  paddub      $a2, $t0, $zero
    ctx->pc = 0x1243e8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x1243ec: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1243ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1243f0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1243f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1243f4: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1243f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1243f8: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1243f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1243fc: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x1243fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x124400: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x124400u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x124404: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x124404u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x124408: 0x30e2ffff  andi        $v0, $a3, 0xFFFF
    ctx->pc = 0x124408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x12440c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12440cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x124410: 0x71203e28  paddub      $a3, $t1, $zero
    ctx->pc = 0x124410u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x124414: 0x8048528  j           func_1214A0
    ctx->pc = 0x124414u;
    ctx->pc = 0x124418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124414u;
    // 0x124418: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1214A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1214A0u, 0x124414u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x12441Cu;
    // 0x12441c: 0x0  nop
    ctx->pc = 0x12441cu;
    // NOP
    ctx->pc = 0x124420u;
}
