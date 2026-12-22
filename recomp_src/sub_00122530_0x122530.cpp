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

// Function: sub_00122530
// Address: 0x122530 - 0x1225e0
void sub_00122530_0x122530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122530_0x122530");
#endif

    switch (ctx->pc) {
        case 0x122590u: goto label_122590;
        case 0x1225a8u: goto label_1225a8;
        default: break;
    }

    ctx->pc = 0x122530u;

    // 0x122530: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x122530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122534: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x122534u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x122538: 0x10c30004  beq         $a2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x122538u;
    {
        const bool branch_taken_0x122538 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x122538) {
            ctx->pc = 0x12254Cu;
            goto label_12254c;
        }
    }
    ctx->pc = 0x122540u;
    // 0x122540: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x122540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x122544: 0x14c30018  bne         $a2, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x122544u;
    {
        const bool branch_taken_0x122544 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x122544) {
            ctx->pc = 0x1225A8u;
            goto label_1225a8;
        }
    }
    ctx->pc = 0x12254Cu;
label_12254c:
    // 0x12254c: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x12254cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122550: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x122550u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x122554: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x122554u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x122558: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x122558u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12255c: 0x33980  sll         $a3, $v1, 6
    ctx->pc = 0x12255cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x122560: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x122560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x122564: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x122564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x122568: 0x90a401bf  lbu         $a0, 0x1BF($a1)
    ctx->pc = 0x122568u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 447)));
    // 0x12256c: 0x34840008  ori         $a0, $a0, 0x8
    ctx->pc = 0x12256cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    // 0x122570: 0x14c30007  bne         $a2, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x122570u;
    {
        const bool branch_taken_0x122570 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x122574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122570u;
        // 0x122574: 0xa0a401bf  sb          $a0, 0x1BF($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 447), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122570) {
            ctx->pc = 0x122590u;
            goto label_122590;
        }
    }
    ctx->pc = 0x122578u;
    // 0x122578: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x122578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12257c: 0xe32021  addu        $a0, $a3, $v1
    ctx->pc = 0x12257cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x122580: 0x908301bf  lbu         $v1, 0x1BF($a0)
    ctx->pc = 0x122580u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 447)));
    // 0x122584: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x122584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x122588: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x122588u;
    {
        const bool branch_taken_0x122588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122588u;
        // 0x12258c: 0xa08301bf  sb          $v1, 0x1BF($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 447), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122588) {
            ctx->pc = 0x1225CCu;
            goto label_1225cc;
        }
    }
    ctx->pc = 0x122590u;
label_122590:
    // 0x122590: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x122590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122594: 0xe32021  addu        $a0, $a3, $v1
    ctx->pc = 0x122594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x122598: 0x908301bf  lbu         $v1, 0x1BF($a0)
    ctx->pc = 0x122598u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 447)));
    // 0x12259c: 0x306300ef  andi        $v1, $v1, 0xEF
    ctx->pc = 0x12259cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)239);
    // 0x1225a0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1225A0u;
    {
        const bool branch_taken_0x1225a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1225A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1225A0u;
        // 0x1225a4: 0xa08301bf  sb          $v1, 0x1BF($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 447), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1225a0) {
            ctx->pc = 0x1225CCu;
            goto label_1225cc;
        }
    }
    ctx->pc = 0x1225A8u;
label_1225a8:
    // 0x1225a8: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x1225a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1225ac: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1225acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1225b0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1225b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1225b4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1225b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1225b8: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1225b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1225bc: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1225bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1225c0: 0x908301bf  lbu         $v1, 0x1BF($a0)
    ctx->pc = 0x1225c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 447)));
    // 0x1225c4: 0x306300f7  andi        $v1, $v1, 0xF7
    ctx->pc = 0x1225c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)247);
    // 0x1225c8: 0xa08301bf  sb          $v1, 0x1BF($a0)
    ctx->pc = 0x1225c8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 447), (uint8_t)GPR_U32(ctx, 3));
label_1225cc:
    // 0x1225cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1225CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1225CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1225D4u;
    // 0x1225d4: 0x0  nop
    ctx->pc = 0x1225d4u;
    // NOP
    // 0x1225d8: 0x0  nop
    ctx->pc = 0x1225d8u;
    // NOP
    // 0x1225dc: 0x0  nop
    ctx->pc = 0x1225dcu;
    // NOP
    ctx->pc = 0x1225e0u;
}
