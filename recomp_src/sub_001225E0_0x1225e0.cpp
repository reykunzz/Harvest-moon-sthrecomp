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

// Function: sub_001225E0
// Address: 0x1225e0 - 0x122650
void sub_001225E0_0x1225e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001225E0_0x1225e0");
#endif

    switch (ctx->pc) {
        case 0x122618u: goto label_122618;
        default: break;
    }

    ctx->pc = 0x1225e0u;

    // 0x1225e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1225e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1225e4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1225e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1225e8: 0x14a3000b  bne         $a1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1225E8u;
    {
        const bool branch_taken_0x1225e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1225e8) {
            ctx->pc = 0x122618u;
            goto label_122618;
        }
    }
    ctx->pc = 0x1225F0u;
    // 0x1225f0: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x1225f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1225f4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1225f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1225f8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1225f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1225fc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1225fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x122600: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x122600u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x122604: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x122604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x122608: 0x948301b8  lhu         $v1, 0x1B8($a0)
    ctx->pc = 0x122608u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x12260c: 0x34630800  ori         $v1, $v1, 0x800
    ctx->pc = 0x12260cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2048);
    // 0x122610: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x122610u;
    {
        const bool branch_taken_0x122610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122610u;
        // 0x122614: 0xa48301b8  sh          $v1, 0x1B8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 440), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122610) {
            ctx->pc = 0x12263Cu;
            goto label_12263c;
        }
    }
    ctx->pc = 0x122618u;
label_122618:
    // 0x122618: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x122618u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12261c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x12261cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x122620: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x122620u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x122624: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x122624u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x122628: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x122628u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x12262c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x12262cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x122630: 0x948301b8  lhu         $v1, 0x1B8($a0)
    ctx->pc = 0x122630u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x122634: 0x3063f7ff  andi        $v1, $v1, 0xF7FF
    ctx->pc = 0x122634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63487);
    // 0x122638: 0xa48301b8  sh          $v1, 0x1B8($a0)
    ctx->pc = 0x122638u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 440), (uint16_t)GPR_U32(ctx, 3));
label_12263c:
    // 0x12263c: 0x3e00008  jr          $ra
    ctx->pc = 0x12263Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12263Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122644u;
    // 0x122644: 0x0  nop
    ctx->pc = 0x122644u;
    // NOP
    // 0x122648: 0x0  nop
    ctx->pc = 0x122648u;
    // NOP
    // 0x12264c: 0x0  nop
    ctx->pc = 0x12264cu;
    // NOP
    ctx->pc = 0x122650u;
}
