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

// Function: sub_001227F0
// Address: 0x1227f0 - 0x122860
void sub_001227F0_0x1227f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001227F0_0x1227f0");
#endif

    switch (ctx->pc) {
        case 0x122828u: goto label_122828;
        default: break;
    }

    ctx->pc = 0x1227f0u;

    // 0x1227f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1227f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1227f4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1227f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1227f8: 0x14a3000b  bne         $a1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1227F8u;
    {
        const bool branch_taken_0x1227f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1227f8) {
            ctx->pc = 0x122828u;
            goto label_122828;
        }
    }
    ctx->pc = 0x122800u;
    // 0x122800: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x122800u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122804: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x122804u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x122808: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x122808u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12280c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12280cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x122810: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x122810u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x122814: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x122814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x122818: 0x948301b8  lhu         $v1, 0x1B8($a0)
    ctx->pc = 0x122818u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x12281c: 0x30637fff  andi        $v1, $v1, 0x7FFF
    ctx->pc = 0x12281cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
    // 0x122820: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x122820u;
    {
        const bool branch_taken_0x122820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122820u;
        // 0x122824: 0xa48301b8  sh          $v1, 0x1B8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 440), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122820) {
            ctx->pc = 0x12284Cu;
            goto label_12284c;
        }
    }
    ctx->pc = 0x122828u;
label_122828:
    // 0x122828: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x122828u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12282c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x12282cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x122830: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x122830u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x122834: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x122834u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x122838: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x122838u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x12283c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x12283cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x122840: 0x948301b8  lhu         $v1, 0x1B8($a0)
    ctx->pc = 0x122840u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x122844: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x122844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x122848: 0xa48301b8  sh          $v1, 0x1B8($a0)
    ctx->pc = 0x122848u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 440), (uint16_t)GPR_U32(ctx, 3));
label_12284c:
    // 0x12284c: 0x3e00008  jr          $ra
    ctx->pc = 0x12284Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12284Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122854u;
    // 0x122854: 0x0  nop
    ctx->pc = 0x122854u;
    // NOP
    // 0x122858: 0x0  nop
    ctx->pc = 0x122858u;
    // NOP
    // 0x12285c: 0x0  nop
    ctx->pc = 0x12285cu;
    // NOP
    ctx->pc = 0x122860u;
}
