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

// Function: sub_00126940
// Address: 0x126940 - 0x126990
void sub_00126940_0x126940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126940_0x126940");
#endif

    switch (ctx->pc) {
        case 0x126970u: goto label_126970;
        case 0x12697cu: goto label_12697c;
        default: break;
    }

    ctx->pc = 0x126940u;

    // 0x126940: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126940u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126944: 0x9424eec4  lhu         $a0, -0x113C($at)
    ctx->pc = 0x126944u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x126948: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x126948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12694c: 0x30830002  andi        $v1, $a0, 0x2
    ctx->pc = 0x12694cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x126950: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x126950u;
    {
        const bool branch_taken_0x126950 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x126954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126950u;
        // 0x126954: 0x70001628  paddub      $v0, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126950) {
            ctx->pc = 0x126980u;
            goto label_126980;
        }
    }
    ctx->pc = 0x126958u;
    // 0x126958: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x126958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x12695c: 0x30830010  andi        $v1, $a0, 0x10
    ctx->pc = 0x12695cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16);
    // 0x126960: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x126960u;
    {
        const bool branch_taken_0x126960 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x126964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126960u;
        // 0x126964: 0x70001628  paddub      $v0, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126960) {
            ctx->pc = 0x126974u;
            goto label_126974;
        }
    }
    ctx->pc = 0x126968u;
    // 0x126968: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x126968u;
    {
        const bool branch_taken_0x126968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12696Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126968u;
        // 0x12696c: 0x64020001  daddiu      $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x126968) {
            ctx->pc = 0x126980u;
            goto label_126980;
        }
    }
    ctx->pc = 0x126970u;
label_126970:
    // 0x126970: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x126970u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_126974:
    // 0x126974: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x126974u;
    {
        const bool branch_taken_0x126974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x126974) {
            ctx->pc = 0x126980u;
            goto label_126980;
        }
    }
    ctx->pc = 0x12697Cu;
label_12697c:
    // 0x12697c: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x12697cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_126980:
    // 0x126980: 0x3e00008  jr          $ra
    ctx->pc = 0x126980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126988u;
    // 0x126988: 0x0  nop
    ctx->pc = 0x126988u;
    // NOP
    // 0x12698c: 0x0  nop
    ctx->pc = 0x12698cu;
    // NOP
    ctx->pc = 0x126990u;
}
