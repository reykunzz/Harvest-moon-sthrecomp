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

// Function: sub_0011C688
// Address: 0x11c688 - 0x11c718
void sub_0011C688_0x11c688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011C688_0x11c688");
#endif

    switch (ctx->pc) {
        case 0x11c6b8u: goto label_11c6b8;
        case 0x11c6d8u: goto label_11c6d8;
        case 0x11c6ecu: goto label_11c6ec;
        case 0x11c6f8u: goto label_11c6f8;
        default: break;
    }

    ctx->pc = 0x11c688u;

    // 0x11c688: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x11c688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11c68c: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x11c68cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x11c690: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x11c690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x11c694: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x11c694u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x11c698: 0x235c2  srl         $a2, $v0, 23
    ctx->pc = 0x11c698u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 2), 23));
    // 0x11c69c: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x11c69cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x11c6a0: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x11c6a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x11c6a4: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x11C6A4u;
    {
        const bool branch_taken_0x11c6a4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C6A4u;
        // 0x11c6a8: 0xaca40004  sw          $a0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c6a4) {
            ctx->pc = 0x11C6B8u;
            goto label_11c6b8;
        }
    }
    ctx->pc = 0x11C6ACu;
    // 0x11c6ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x11c6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11c6b0: 0x3e00008  jr          $ra
    ctx->pc = 0x11C6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C6B0u;
        // 0x11c6b4: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C6B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C6B8u;
label_11c6b8:
    // 0x11c6b8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x11c6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x11c6bc: 0x14c2000e  bne         $a2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x11C6BCu;
    {
        const bool branch_taken_0x11c6bc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x11C6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C6BCu;
        // 0x11c6c0: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c6bc) {
            ctx->pc = 0x11C6F8u;
            goto label_11c6f8;
        }
    }
    ctx->pc = 0x11C6C4u;
    // 0x11c6c4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x11C6C4u;
    {
        const bool branch_taken_0x11c6c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C6C4u;
        // 0x11c6c8: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c6c4) {
            ctx->pc = 0x11C6D8u;
            goto label_11c6d8;
        }
    }
    ctx->pc = 0x11C6CCu;
    // 0x11c6cc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x11c6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11c6d0: 0x3e00008  jr          $ra
    ctx->pc = 0x11C6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C6D0u;
        // 0x11c6d4: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C6D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C6D8u;
label_11c6d8:
    // 0x11c6d8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x11c6d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x11c6dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11C6DCu;
    {
        const bool branch_taken_0x11c6dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C6DCu;
        // 0x11c6e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c6dc) {
            ctx->pc = 0x11C6ECu;
            goto label_11c6ec;
        }
    }
    ctx->pc = 0x11C6E4u;
    // 0x11c6e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x11C6E4u;
    {
        const bool branch_taken_0x11c6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C6E4u;
        // 0x11c6e8: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c6e4) {
            ctx->pc = 0x11C6F0u;
            goto label_11c6f0;
        }
    }
    ctx->pc = 0x11C6ECu;
label_11c6ec:
    // 0x11c6ec: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x11c6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_11c6f0:
    // 0x11c6f0: 0x3e00008  jr          $ra
    ctx->pc = 0x11C6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C6F0u;
        // 0x11c6f4: 0xaca3000c  sw          $v1, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C6F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C6F8u;
label_11c6f8:
    // 0x11c6f8: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x11c6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x11c6fc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x11c6fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11c700: 0x24c4ff81  addiu       $a0, $a2, -0x7F
    ctx->pc = 0x11c700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967169));
    // 0x11c704: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x11c704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11c708: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x11c708u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
    // 0x11c70c: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x11c70cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
    // 0x11c710: 0x3e00008  jr          $ra
    ctx->pc = 0x11C710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C710u;
        // 0x11c714: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C718u;
}
