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

// Function: sub_0011DA70
// Address: 0x11da70 - 0x11dac0
void sub_0011DA70_0x11da70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011DA70_0x11da70");
#endif

    ctx->pc = 0x11da70u;

    // 0x11da70: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x11da70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x11da74: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x11da74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11da78: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11da78u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11da7c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x11da7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11da80: 0x8f828730  lw          $v0, -0x78D0($gp)
    ctx->pc = 0x11da80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11da84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11da84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11da88: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x11da88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11da8c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x11da8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x11da90: 0xd8420000  lqc2        $vf2, 0x0($v0)
    ctx->pc = 0x11da90u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11da94: 0xd8430010  lqc2        $vf3, 0x10($v0)
    ctx->pc = 0x11da94u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x11da98: 0xd8440020  lqc2        $vf4, 0x20($v0)
    ctx->pc = 0x11da98u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x11da9c: 0xd8450030  lqc2        $vf5, 0x30($v0)
    ctx->pc = 0x11da9cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x11daa0: 0xf8820000  sqc2        $vf2, 0x0($a0)
    ctx->pc = 0x11daa0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x11daa4: 0xf8830010  sqc2        $vf3, 0x10($a0)
    ctx->pc = 0x11daa4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x11daa8: 0xf8840020  sqc2        $vf4, 0x20($a0)
    ctx->pc = 0x11daa8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x11daac: 0xf8850030  sqc2        $vf5, 0x30($a0)
    ctx->pc = 0x11daacu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x11dab0: 0x3e00008  jr          $ra
    ctx->pc = 0x11DAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11DAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DAB0u;
        // 0x11dab4: 0x64020004  daddiu      $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11DAB8u;
    // 0x11dab8: 0x0  nop
    ctx->pc = 0x11dab8u;
    // NOP
    // 0x11dabc: 0x0  nop
    ctx->pc = 0x11dabcu;
    // NOP
    ctx->pc = 0x11dac0u;
}
