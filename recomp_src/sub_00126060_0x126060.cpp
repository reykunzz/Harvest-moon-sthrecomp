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

// Function: sub_00126060
// Address: 0x126060 - 0x1260c0
void sub_00126060_0x126060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126060_0x126060");
#endif

    switch (ctx->pc) {
        case 0x1260b4u: goto label_1260b4;
        default: break;
    }

    ctx->pc = 0x126060u;

    // 0x126060: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x126060u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x126064: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x126064u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x126068: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x126068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12606c: 0x8f848778  lw          $a0, -0x7888($gp)
    ctx->pc = 0x12606cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x126070: 0x33900  sll         $a3, $v1, 4
    ctx->pc = 0x126070u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x126074: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x126074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x126078: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x126078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x12607c: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x12607cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x126080: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x126080u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x126084: 0x8f848778  lw          $a0, -0x7888($gp)
    ctx->pc = 0x126084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x126088: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x126088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x12608c: 0x24840070  addiu       $a0, $a0, 0x70
    ctx->pc = 0x12608cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
    // 0x126090: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x126090u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x126094: 0x8f848778  lw          $a0, -0x7888($gp)
    ctx->pc = 0x126094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x126098: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x126098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x12609c: 0x94840208  lhu         $a0, 0x208($a0)
    ctx->pc = 0x12609cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 520)));
    // 0x1260a0: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x1260a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1260a4: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1260A4u;
    {
        const bool branch_taken_0x1260a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1260a4) {
            ctx->pc = 0x1260B4u;
            goto label_1260b4;
        }
    }
    ctx->pc = 0x1260ACu;
    // 0x1260ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1260ACu;
    {
        const bool branch_taken_0x1260ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1260B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1260ACu;
        // 0x1260b0: 0xa0c30000  sb          $v1, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1260ac) {
            ctx->pc = 0x1260B8u;
            goto label_1260b8;
        }
    }
    ctx->pc = 0x1260B4u;
label_1260b4:
    // 0x1260b4: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x1260b4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
label_1260b8:
    // 0x1260b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1260B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1260B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1260C0u;
}
