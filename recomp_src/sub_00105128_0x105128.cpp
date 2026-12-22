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

// Function: sub_00105128
// Address: 0x105128 - 0x1051b8
void sub_00105128_0x105128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105128_0x105128");
#endif

    switch (ctx->pc) {
        case 0x105144u: goto label_105144;
        case 0x1051acu: goto label_1051ac;
        default: break;
    }

    ctx->pc = 0x105128u;

    // 0x105128: 0x8c850034  lw          $a1, 0x34($a0)
    ctx->pc = 0x105128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x10512c: 0x8ca60040  lw          $a2, 0x40($a1)
    ctx->pc = 0x10512cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x105130: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x105130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x105134: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x105134u;
    {
        const bool branch_taken_0x105134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x105134) {
            ctx->pc = 0x105138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x105134u;
            // 0x105138: 0x8cc20010  lw          $v0, 0x10($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x105144u;
            goto label_105144;
        }
    }
    ctx->pc = 0x10513Cu;
    // 0x10513c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10513Cu;
    {
        const bool branch_taken_0x10513c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x105140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10513Cu;
        // 0x105140: 0xacc5000c  sw          $a1, 0xC($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10513c) {
            ctx->pc = 0x105148u;
            goto label_105148;
        }
    }
    ctx->pc = 0x105144u;
label_105144:
    // 0x105144: 0xac45003c  sw          $a1, 0x3C($v0)
    ctx->pc = 0x105144u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 5));
label_105148:
    // 0x105148: 0xacc50010  sw          $a1, 0x10($a2)
    ctx->pc = 0x105148u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 5));
    // 0x10514c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x10514cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x105150: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x105150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x105154: 0xaca20020  sw          $v0, 0x20($a1)
    ctx->pc = 0x105154u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 2));
    // 0x105158: 0xaca3001c  sw          $v1, 0x1C($a1)
    ctx->pc = 0x105158u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 3));
    // 0x10515c: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x10515cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x105160: 0xaca20024  sw          $v0, 0x24($a1)
    ctx->pc = 0x105160u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 2));
    // 0x105164: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x105164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x105168: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x105168u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
    // 0x10516c: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x10516cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x105170: 0xaca20028  sw          $v0, 0x28($a1)
    ctx->pc = 0x105170u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 2));
    // 0x105174: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x105174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x105178: 0xaca3002c  sw          $v1, 0x2C($a1)
    ctx->pc = 0x105178u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 3));
    // 0x10517c: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x10517cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x105180: 0xaca20030  sw          $v0, 0x30($a1)
    ctx->pc = 0x105180u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 2));
    // 0x105184: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x105184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x105188: 0xaca30034  sw          $v1, 0x34($a1)
    ctx->pc = 0x105188u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 3));
    // 0x10518c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x10518cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x105190: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x105190u;
    {
        const bool branch_taken_0x105190 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x105190) {
            ctx->pc = 0x1051ACu;
            goto label_1051ac;
        }
    }
    ctx->pc = 0x105198u;
    // 0x105198: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x105198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x10519c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10519Cu;
    {
        const bool branch_taken_0x10519c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10519c) {
            ctx->pc = 0x1051ACu;
            goto label_1051ac;
        }
    }
    ctx->pc = 0x1051A4u;
    // 0x1051a4: 0x8040c02  j           func_103008
    ctx->pc = 0x1051A4u;
    ctx->pc = 0x103008u;
    iWakeupThread_0x103008(rdram, ctx, runtime); return;
    ctx->pc = 0x1051ACu;
label_1051ac:
    // 0x1051ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1051ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1051ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1051B4u;
    // 0x1051b4: 0x0  nop
    ctx->pc = 0x1051b4u;
    // NOP
    ctx->pc = 0x1051b8u;
}
