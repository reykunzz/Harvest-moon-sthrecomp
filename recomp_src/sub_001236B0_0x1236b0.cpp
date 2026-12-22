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

// Function: sub_001236B0
// Address: 0x1236b0 - 0x1236f0
void sub_001236B0_0x1236b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001236B0_0x1236b0");
#endif

    ctx->pc = 0x1236b0u;

    // 0x1236b0: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x1236b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1236b4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1236b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1236b8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1236b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1236bc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1236bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1236c0: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1236c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1236c4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1236c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1236c8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1236c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1236cc: 0x948401b8  lhu         $a0, 0x1B8($a0)
    ctx->pc = 0x1236ccu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x1236d0: 0x30840020  andi        $a0, $a0, 0x20
    ctx->pc = 0x1236d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32);
    // 0x1236d4: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1236D4u;
    {
        const bool branch_taken_0x1236d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1236D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1236D4u;
        // 0x1236d8: 0x70001628  paddub      $v0, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1236d4) {
            ctx->pc = 0x1236E0u;
            goto label_1236e0;
        }
    }
    ctx->pc = 0x1236DCu;
    // 0x1236dc: 0x64020001  daddiu      $v0, $zero, 0x1
    ctx->pc = 0x1236dcu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_1236e0:
    // 0x1236e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1236E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1236E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1236E8u;
    // 0x1236e8: 0x0  nop
    ctx->pc = 0x1236e8u;
    // NOP
    // 0x1236ec: 0x0  nop
    ctx->pc = 0x1236ecu;
    // NOP
    ctx->pc = 0x1236f0u;
}
