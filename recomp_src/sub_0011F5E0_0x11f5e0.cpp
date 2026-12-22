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

// Function: sub_0011F5E0
// Address: 0x11f5e0 - 0x11f640
void sub_0011F5E0_0x11f5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F5E0_0x11f5e0");
#endif

    switch (ctx->pc) {
        case 0x11f620u: goto label_11f620;
        default: break;
    }

    ctx->pc = 0x11f5e0u;

    // 0x11f5e0: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x11f5e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x11f5e4: 0x8f868754  lw          $a2, -0x78AC($gp)
    ctx->pc = 0x11f5e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f5e8: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x11f5e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11f5ec: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x11f5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x11f5f0: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x11f5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x11f5f4: 0x42980  sll         $a1, $a0, 6
    ctx->pc = 0x11f5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x11f5f8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x11f5f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11f5fc: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x11f5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x11f600: 0x14670007  bne         $v1, $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x11F600u;
    {
        const bool branch_taken_0x11f600 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        ctx->pc = 0x11F604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F600u;
        // 0x11f604: 0xa48701be  sh          $a3, 0x1BE($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f600) {
            ctx->pc = 0x11F620u;
            goto label_11f620;
        }
    }
    ctx->pc = 0x11F608u;
    // 0x11f608: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x11f608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f60c: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x11f60cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x11f610: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x11f610u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x11f614: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x11f614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x11f618: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x11F618u;
    {
        const bool branch_taken_0x11f618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F618u;
        // 0x11f61c: 0xa48301be  sh          $v1, 0x1BE($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f618) {
            ctx->pc = 0x11F634u;
            goto label_11f634;
        }
    }
    ctx->pc = 0x11F620u;
label_11f620:
    // 0x11f620: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x11f620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11f624: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x11f624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x11f628: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x11f628u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x11f62c: 0x3063ffef  andi        $v1, $v1, 0xFFEF
    ctx->pc = 0x11f62cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65519);
    // 0x11f630: 0xa48301be  sh          $v1, 0x1BE($a0)
    ctx->pc = 0x11f630u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
label_11f634:
    // 0x11f634: 0x3e00008  jr          $ra
    ctx->pc = 0x11F634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F63Cu;
    // 0x11f63c: 0x0  nop
    ctx->pc = 0x11f63cu;
    // NOP
    ctx->pc = 0x11f640u;
}
