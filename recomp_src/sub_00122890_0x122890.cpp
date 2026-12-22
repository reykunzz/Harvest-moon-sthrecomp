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

// Function: sub_00122890
// Address: 0x122890 - 0x1228d0
void sub_00122890_0x122890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122890_0x122890");
#endif

    ctx->pc = 0x122890u;

    // 0x122890: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x122890u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122894: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x122894u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x122898: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x122898u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12289c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12289cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1228a0: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1228a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1228a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1228a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1228a8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1228a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1228ac: 0x948401b8  lhu         $a0, 0x1B8($a0)
    ctx->pc = 0x1228acu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x1228b0: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x1228b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1228b4: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1228B4u;
    {
        const bool branch_taken_0x1228b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1228B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1228B4u;
        // 0x1228b8: 0x70001628  paddub      $v0, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1228b4) {
            ctx->pc = 0x1228C0u;
            goto label_1228c0;
        }
    }
    ctx->pc = 0x1228BCu;
    // 0x1228bc: 0x64020001  daddiu      $v0, $zero, 0x1
    ctx->pc = 0x1228bcu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_1228c0:
    // 0x1228c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1228C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1228C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1228C8u;
    // 0x1228c8: 0x0  nop
    ctx->pc = 0x1228c8u;
    // NOP
    // 0x1228cc: 0x0  nop
    ctx->pc = 0x1228ccu;
    // NOP
    ctx->pc = 0x1228d0u;
}
