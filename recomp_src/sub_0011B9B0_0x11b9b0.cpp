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

// Function: sub_0011B9B0
// Address: 0x11b9b0 - 0x11ba50
void sub_0011B9B0_0x11b9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011B9B0_0x11b9b0");
#endif

    switch (ctx->pc) {
        case 0x11ba00u: goto label_11ba00;
        case 0x11ba1cu: goto label_11ba1c;
        case 0x11ba28u: goto label_11ba28;
        default: break;
    }

    ctx->pc = 0x11b9b0u;

    // 0x11b9b0: 0xdc820000  ld          $v0, 0x0($a0)
    ctx->pc = 0x11b9b0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11b9b4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11b9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11b9b8: 0x31b3a  dsrl        $v1, $v1, 12
    ctx->pc = 0x11b9b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 12);
    // 0x11b9bc: 0x227fe  dsrl32      $a0, $v0, 31
    ctx->pc = 0x11b9bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x11b9c0: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x11b9c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x11b9c4: 0x2153e  dsrl32      $v0, $v0, 20
    ctx->pc = 0x11b9c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 20));
    // 0x11b9c8: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x11b9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x11b9cc: 0x304407ff  andi        $a0, $v0, 0x7FF
    ctx->pc = 0x11b9ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
    // 0x11b9d0: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11B9D0u;
    {
        const bool branch_taken_0x11b9d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B9D0u;
        // 0x11b9d4: 0x240207ff  addiu       $v0, $zero, 0x7FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b9d0) {
            ctx->pc = 0x11B9E8u;
            goto label_11b9e8;
        }
    }
    ctx->pc = 0x11B9D8u;
    // 0x11b9d8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x11b9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11b9dc: 0x3e00008  jr          $ra
    ctx->pc = 0x11B9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11B9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B9DCu;
        // 0x11b9e0: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B9DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11B9E4u;
    // 0x11b9e4: 0x0  nop
    ctx->pc = 0x11b9e4u;
    // NOP
label_11b9e8:
    // 0x11b9e8: 0x5482000f  bnel        $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x11B9E8u;
    {
        const bool branch_taken_0x11b9e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x11b9e8) {
            ctx->pc = 0x11B9ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B9E8u;
            // 0x11b9ec: 0x31a38  dsll        $v1, $v1, 8 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 8);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BA28u;
            goto label_11ba28;
        }
    }
    ctx->pc = 0x11B9F0u;
    // 0x11b9f0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x11B9F0u;
    {
        const bool branch_taken_0x11b9f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B9F0u;
        // 0x11b9f4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b9f0) {
            ctx->pc = 0x11BA00u;
            goto label_11ba00;
        }
    }
    ctx->pc = 0x11B9F8u;
    // 0x11b9f8: 0x3e00008  jr          $ra
    ctx->pc = 0x11B9F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11B9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B9F8u;
        // 0x11b9fc: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B9F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11BA00u;
label_11ba00:
    // 0x11ba00: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x11ba00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11ba04: 0x2113c  dsll32      $v0, $v0, 4
    ctx->pc = 0x11ba04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 4));
    // 0x11ba08: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x11ba08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x11ba0c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11BA0Cu;
    {
        const bool branch_taken_0x11ba0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA0Cu;
        // 0x11ba10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ba0c) {
            ctx->pc = 0x11BA1Cu;
            goto label_11ba1c;
        }
    }
    ctx->pc = 0x11BA14u;
    // 0x11ba14: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x11BA14u;
    {
        const bool branch_taken_0x11ba14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA14u;
        // 0x11ba18: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ba14) {
            ctx->pc = 0x11BA20u;
            goto label_11ba20;
        }
    }
    ctx->pc = 0x11BA1Cu;
label_11ba1c:
    // 0x11ba1c: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x11ba1cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_11ba20:
    // 0x11ba20: 0x3e00008  jr          $ra
    ctx->pc = 0x11BA20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11BA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA20u;
        // 0x11ba24: 0xfca30010  sd          $v1, 0x10($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11BA20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11BA28u;
label_11ba28:
    // 0x11ba28: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x11ba28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11ba2c: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x11ba2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x11ba30: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x11ba30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11ba34: 0x2484fc01  addiu       $a0, $a0, -0x3FF
    ctx->pc = 0x11ba34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966273));
    // 0x11ba38: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x11ba38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11ba3c: 0xfca30010  sd          $v1, 0x10($a1)
    ctx->pc = 0x11ba3cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 3));
    // 0x11ba40: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x11ba40u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
    // 0x11ba44: 0x3e00008  jr          $ra
    ctx->pc = 0x11BA44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11BA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA44u;
        // 0x11ba48: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11BA44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11BA4Cu;
    // 0x11ba4c: 0x0  nop
    ctx->pc = 0x11ba4cu;
    // NOP
    ctx->pc = 0x11ba50u;
}
