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

// Function: sub_001223B0
// Address: 0x1223b0 - 0x122420
void sub_001223B0_0x1223b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001223B0_0x1223b0");
#endif

    switch (ctx->pc) {
        case 0x1223e8u: goto label_1223e8;
        default: break;
    }

    ctx->pc = 0x1223b0u;

    // 0x1223b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1223b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1223b4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1223b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1223b8: 0x14a3000b  bne         $a1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1223B8u;
    {
        const bool branch_taken_0x1223b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1223b8) {
            ctx->pc = 0x1223E8u;
            goto label_1223e8;
        }
    }
    ctx->pc = 0x1223C0u;
    // 0x1223c0: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x1223c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1223c4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1223c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1223c8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1223c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1223cc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1223ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1223d0: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1223d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1223d4: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1223d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1223d8: 0x948301b8  lhu         $v1, 0x1B8($a0)
    ctx->pc = 0x1223d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x1223dc: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x1223dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x1223e0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1223E0u;
    {
        const bool branch_taken_0x1223e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1223E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1223E0u;
        // 0x1223e4: 0xa48301b8  sh          $v1, 0x1B8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 440), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1223e0) {
            ctx->pc = 0x12240Cu;
            goto label_12240c;
        }
    }
    ctx->pc = 0x1223E8u;
label_1223e8:
    // 0x1223e8: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x1223e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1223ec: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1223ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1223f0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1223f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1223f4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1223f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1223f8: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1223f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1223fc: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1223fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x122400: 0x948301b8  lhu         $v1, 0x1B8($a0)
    ctx->pc = 0x122400u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x122404: 0x3063fffb  andi        $v1, $v1, 0xFFFB
    ctx->pc = 0x122404u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65531);
    // 0x122408: 0xa48301b8  sh          $v1, 0x1B8($a0)
    ctx->pc = 0x122408u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 440), (uint16_t)GPR_U32(ctx, 3));
label_12240c:
    // 0x12240c: 0x3e00008  jr          $ra
    ctx->pc = 0x12240Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12240Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122414u;
    // 0x122414: 0x0  nop
    ctx->pc = 0x122414u;
    // NOP
    // 0x122418: 0x0  nop
    ctx->pc = 0x122418u;
    // NOP
    // 0x12241c: 0x0  nop
    ctx->pc = 0x12241cu;
    // NOP
    ctx->pc = 0x122420u;
}
