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

// Function: sub_001224C0
// Address: 0x1224c0 - 0x122530
void sub_001224C0_0x1224c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001224C0_0x1224c0");
#endif

    switch (ctx->pc) {
        case 0x1224f8u: goto label_1224f8;
        default: break;
    }

    ctx->pc = 0x1224c0u;

    // 0x1224c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1224c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1224c4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1224c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1224c8: 0x14a3000b  bne         $a1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1224C8u;
    {
        const bool branch_taken_0x1224c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1224c8) {
            ctx->pc = 0x1224F8u;
            goto label_1224f8;
        }
    }
    ctx->pc = 0x1224D0u;
    // 0x1224d0: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x1224d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1224d4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1224d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1224d8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1224d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1224dc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1224dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1224e0: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1224e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1224e4: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1224e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1224e8: 0x908301bf  lbu         $v1, 0x1BF($a0)
    ctx->pc = 0x1224e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 447)));
    // 0x1224ec: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x1224ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x1224f0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1224F0u;
    {
        const bool branch_taken_0x1224f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1224F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1224F0u;
        // 0x1224f4: 0xa08301bf  sb          $v1, 0x1BF($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 447), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1224f0) {
            ctx->pc = 0x12251Cu;
            goto label_12251c;
        }
    }
    ctx->pc = 0x1224F8u;
label_1224f8:
    // 0x1224f8: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x1224f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1224fc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1224fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x122500: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x122500u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x122504: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x122504u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x122508: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x122508u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x12250c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x12250cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x122510: 0x908301bf  lbu         $v1, 0x1BF($a0)
    ctx->pc = 0x122510u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 447)));
    // 0x122514: 0x306300fb  andi        $v1, $v1, 0xFB
    ctx->pc = 0x122514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)251);
    // 0x122518: 0xa08301bf  sb          $v1, 0x1BF($a0)
    ctx->pc = 0x122518u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 447), (uint8_t)GPR_U32(ctx, 3));
label_12251c:
    // 0x12251c: 0x3e00008  jr          $ra
    ctx->pc = 0x12251Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12251Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122524u;
    // 0x122524: 0x0  nop
    ctx->pc = 0x122524u;
    // NOP
    // 0x122528: 0x0  nop
    ctx->pc = 0x122528u;
    // NOP
    // 0x12252c: 0x0  nop
    ctx->pc = 0x12252cu;
    // NOP
    ctx->pc = 0x122530u;
}
