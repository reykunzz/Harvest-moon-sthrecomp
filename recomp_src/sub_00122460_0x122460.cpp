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

// Function: sub_00122460
// Address: 0x122460 - 0x1224c0
void sub_00122460_0x122460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122460_0x122460");
#endif

    switch (ctx->pc) {
        case 0x1224a4u: goto label_1224a4;
        default: break;
    }

    ctx->pc = 0x122460u;

    // 0x122460: 0x8f868760  lw          $a2, -0x78A0($gp)
    ctx->pc = 0x122460u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122464: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x122464u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x122468: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x122468u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12246c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12246cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x122470: 0x33980  sll         $a3, $v1, 6
    ctx->pc = 0x122470u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x122474: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x122474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x122478: 0xe62021  addu        $a0, $a3, $a2
    ctx->pc = 0x122478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x12247c: 0xa08501be  sb          $a1, 0x1BE($a0)
    ctx->pc = 0x12247cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 446), (uint8_t)GPR_U32(ctx, 5));
    // 0x122480: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x122480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122484: 0xe42821  addu        $a1, $a3, $a0
    ctx->pc = 0x122484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x122488: 0x90a401be  lbu         $a0, 0x1BE($a1)
    ctx->pc = 0x122488u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 446)));
    // 0x12248c: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x12248Cu;
    {
        const bool branch_taken_0x12248c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x12248c) {
            ctx->pc = 0x1224A4u;
            goto label_1224a4;
        }
    }
    ctx->pc = 0x122494u;
    // 0x122494: 0x94a301b8  lhu         $v1, 0x1B8($a1)
    ctx->pc = 0x122494u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 440)));
    // 0x122498: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x122498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x12249c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x12249Cu;
    {
        const bool branch_taken_0x12249c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1224A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12249Cu;
        // 0x1224a0: 0xa4a301b8  sh          $v1, 0x1B8($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 440), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12249c) {
            ctx->pc = 0x1224B0u;
            goto label_1224b0;
        }
    }
    ctx->pc = 0x1224A4u;
label_1224a4:
    // 0x1224a4: 0x94a301b8  lhu         $v1, 0x1B8($a1)
    ctx->pc = 0x1224a4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 440)));
    // 0x1224a8: 0x3063ffef  andi        $v1, $v1, 0xFFEF
    ctx->pc = 0x1224a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65519);
    // 0x1224ac: 0xa4a301b8  sh          $v1, 0x1B8($a1)
    ctx->pc = 0x1224acu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 440), (uint16_t)GPR_U32(ctx, 3));
label_1224b0:
    // 0x1224b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1224B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1224B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1224B8u;
    // 0x1224b8: 0x0  nop
    ctx->pc = 0x1224b8u;
    // NOP
    // 0x1224bc: 0x0  nop
    ctx->pc = 0x1224bcu;
    // NOP
    ctx->pc = 0x1224c0u;
}
