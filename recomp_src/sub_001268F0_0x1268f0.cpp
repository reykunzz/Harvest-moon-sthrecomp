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

// Function: sub_001268F0
// Address: 0x1268f0 - 0x126940
void sub_001268F0_0x1268f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001268F0_0x1268f0");
#endif

    switch (ctx->pc) {
        case 0x126920u: goto label_126920;
        case 0x12692cu: goto label_12692c;
        default: break;
    }

    ctx->pc = 0x1268f0u;

    // 0x1268f0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1268f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1268f4: 0x9424eec4  lhu         $a0, -0x113C($at)
    ctx->pc = 0x1268f4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x1268f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1268f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1268fc: 0x30830002  andi        $v1, $a0, 0x2
    ctx->pc = 0x1268fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x126900: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x126900u;
    {
        const bool branch_taken_0x126900 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x126904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126900u;
        // 0x126904: 0x70001628  paddub      $v0, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126900) {
            ctx->pc = 0x126930u;
            goto label_126930;
        }
    }
    ctx->pc = 0x126908u;
    // 0x126908: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x126908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x12690c: 0x30830008  andi        $v1, $a0, 0x8
    ctx->pc = 0x12690cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
    // 0x126910: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x126910u;
    {
        const bool branch_taken_0x126910 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x126914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126910u;
        // 0x126914: 0x70001628  paddub      $v0, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126910) {
            ctx->pc = 0x126924u;
            goto label_126924;
        }
    }
    ctx->pc = 0x126918u;
    // 0x126918: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x126918u;
    {
        const bool branch_taken_0x126918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12691Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126918u;
        // 0x12691c: 0x64020001  daddiu      $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x126918) {
            ctx->pc = 0x126930u;
            goto label_126930;
        }
    }
    ctx->pc = 0x126920u;
label_126920:
    // 0x126920: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x126920u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_126924:
    // 0x126924: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x126924u;
    {
        const bool branch_taken_0x126924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x126924) {
            ctx->pc = 0x126930u;
            goto label_126930;
        }
    }
    ctx->pc = 0x12692Cu;
label_12692c:
    // 0x12692c: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x12692cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_126930:
    // 0x126930: 0x3e00008  jr          $ra
    ctx->pc = 0x126930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126938u;
    // 0x126938: 0x0  nop
    ctx->pc = 0x126938u;
    // NOP
    // 0x12693c: 0x0  nop
    ctx->pc = 0x12693cu;
    // NOP
    ctx->pc = 0x126940u;
}
