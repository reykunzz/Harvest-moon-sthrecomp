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

// Function: sub_00122300
// Address: 0x122300 - 0x122370
void sub_00122300_0x122300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122300_0x122300");
#endif

    switch (ctx->pc) {
        case 0x122338u: goto label_122338;
        default: break;
    }

    ctx->pc = 0x122300u;

    // 0x122300: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x122300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122304: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x122304u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x122308: 0x14a3000b  bne         $a1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x122308u;
    {
        const bool branch_taken_0x122308 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x122308) {
            ctx->pc = 0x122338u;
            goto label_122338;
        }
    }
    ctx->pc = 0x122310u;
    // 0x122310: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x122310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122314: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x122314u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x122318: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x122318u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12231c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12231cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x122320: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x122320u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x122324: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x122324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x122328: 0x948301b8  lhu         $v1, 0x1B8($a0)
    ctx->pc = 0x122328u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x12232c: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x12232cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x122330: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x122330u;
    {
        const bool branch_taken_0x122330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122330u;
        // 0x122334: 0xa48301b8  sh          $v1, 0x1B8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 440), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122330) {
            ctx->pc = 0x12235Cu;
            goto label_12235c;
        }
    }
    ctx->pc = 0x122338u;
label_122338:
    // 0x122338: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x122338u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12233c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x12233cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x122340: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x122340u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x122344: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x122344u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x122348: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x122348u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x12234c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x12234cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x122350: 0x948301b8  lhu         $v1, 0x1B8($a0)
    ctx->pc = 0x122350u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x122354: 0x3063ffbf  andi        $v1, $v1, 0xFFBF
    ctx->pc = 0x122354u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65471);
    // 0x122358: 0xa48301b8  sh          $v1, 0x1B8($a0)
    ctx->pc = 0x122358u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 440), (uint16_t)GPR_U32(ctx, 3));
label_12235c:
    // 0x12235c: 0x3e00008  jr          $ra
    ctx->pc = 0x12235Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12235Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122364u;
    // 0x122364: 0x0  nop
    ctx->pc = 0x122364u;
    // NOP
    // 0x122368: 0x0  nop
    ctx->pc = 0x122368u;
    // NOP
    // 0x12236c: 0x0  nop
    ctx->pc = 0x12236cu;
    // NOP
    ctx->pc = 0x122370u;
}
