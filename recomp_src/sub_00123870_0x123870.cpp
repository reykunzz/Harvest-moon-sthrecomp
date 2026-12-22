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

// Function: sub_00123870
// Address: 0x123870 - 0x1238e0
void sub_00123870_0x123870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123870_0x123870");
#endif

    switch (ctx->pc) {
        case 0x1238a8u: goto label_1238a8;
        default: break;
    }

    ctx->pc = 0x123870u;

    // 0x123870: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x123870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x123874: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x123874u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x123878: 0x14a3000b  bne         $a1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x123878u;
    {
        const bool branch_taken_0x123878 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x123878) {
            ctx->pc = 0x1238A8u;
            goto label_1238a8;
        }
    }
    ctx->pc = 0x123880u;
    // 0x123880: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x123880u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123884: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x123884u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x123888: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x123888u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12388c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12388cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x123890: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x123890u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x123894: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x123894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x123898: 0x948301b8  lhu         $v1, 0x1B8($a0)
    ctx->pc = 0x123898u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x12389c: 0x34630200  ori         $v1, $v1, 0x200
    ctx->pc = 0x12389cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)512);
    // 0x1238a0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1238A0u;
    {
        const bool branch_taken_0x1238a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1238A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1238A0u;
        // 0x1238a4: 0xa48301b8  sh          $v1, 0x1B8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 440), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1238a0) {
            ctx->pc = 0x1238CCu;
            goto label_1238cc;
        }
    }
    ctx->pc = 0x1238A8u;
label_1238a8:
    // 0x1238a8: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x1238a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1238ac: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1238acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1238b0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1238b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1238b4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1238b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1238b8: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1238b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1238bc: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1238bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1238c0: 0x948301b8  lhu         $v1, 0x1B8($a0)
    ctx->pc = 0x1238c0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x1238c4: 0x3063fdff  andi        $v1, $v1, 0xFDFF
    ctx->pc = 0x1238c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65023);
    // 0x1238c8: 0xa48301b8  sh          $v1, 0x1B8($a0)
    ctx->pc = 0x1238c8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 440), (uint16_t)GPR_U32(ctx, 3));
label_1238cc:
    // 0x1238cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1238CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1238CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1238D4u;
    // 0x1238d4: 0x0  nop
    ctx->pc = 0x1238d4u;
    // NOP
    // 0x1238d8: 0x0  nop
    ctx->pc = 0x1238d8u;
    // NOP
    // 0x1238dc: 0x0  nop
    ctx->pc = 0x1238dcu;
    // NOP
    ctx->pc = 0x1238e0u;
}
