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

// Function: sub_0011BA50
// Address: 0x11ba50 - 0x11bc90
void sub_0011BA50_0x11ba50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011BA50_0x11ba50");
#endif

    switch (ctx->pc) {
        case 0x11ba64u: goto label_11ba64;
        case 0x11ba6cu: goto label_11ba6c;
        case 0x11ba78u: goto label_11ba78;
        case 0x11ba80u: goto label_11ba80;
        case 0x11baa8u: goto label_11baa8;
        case 0x11baecu: goto label_11baec;
        case 0x11bb30u: goto label_11bb30;
        case 0x11bb54u: goto label_11bb54;
        case 0x11bb68u: goto label_11bb68;
        case 0x11bb8cu: goto label_11bb8c;
        case 0x11bba4u: goto label_11bba4;
        case 0x11bbdcu: goto label_11bbdc;
        case 0x11bc18u: goto label_11bc18;
        case 0x11bc44u: goto label_11bc44;
        default: break;
    }

    ctx->pc = 0x11ba50u;

    // 0x11ba50: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x11ba50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ba54: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x11ba54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x11ba58: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x11ba58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11ba5c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x11BA5Cu;
    {
        const bool branch_taken_0x11ba5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ba5c) {
            ctx->pc = 0x11BA60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11BA5Cu;
            // 0x11ba60: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BA6Cu;
            goto label_11ba6c;
        }
    }
    ctx->pc = 0x11BA64u;
label_11ba64:
    // 0x11ba64: 0x3e00008  jr          $ra
    ctx->pc = 0x11BA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11BA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA64u;
        // 0x11ba68: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11BA64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11BA6Cu;
label_11ba6c:
    // 0x11ba6c: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x11ba6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11ba70: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11BA70u;
    {
        const bool branch_taken_0x11ba70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA70u;
        // 0x11ba74: 0x38820004  xori        $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ba70) {
            ctx->pc = 0x11BA80u;
            goto label_11ba80;
        }
    }
    ctx->pc = 0x11BA78u;
label_11ba78:
    // 0x11ba78: 0x3e00008  jr          $ra
    ctx->pc = 0x11BA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11BA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA78u;
        // 0x11ba7c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11BA78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11BA80u;
label_11ba80:
    // 0x11ba80: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x11BA80u;
    {
        const bool branch_taken_0x11ba80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA80u;
        // 0x11ba84: 0x38620004  xori        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ba80) {
            ctx->pc = 0x11BAA8u;
            goto label_11baa8;
        }
    }
    ctx->pc = 0x11BA88u;
    // 0x11ba88: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x11BA88u;
    {
        const bool branch_taken_0x11ba88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11ba88) {
            ctx->pc = 0x11BA64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ba64;
        }
    }
    ctx->pc = 0x11BA90u;
    // 0x11ba90: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x11ba90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11ba94: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x11ba94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x11ba98: 0x1043fff2  beq         $v0, $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x11BA98u;
    {
        const bool branch_taken_0x11ba98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x11BA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA98u;
        // 0x11ba9c: 0x3c020027  lui         $v0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ba98) {
            ctx->pc = 0x11BA64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ba64;
        }
    }
    ctx->pc = 0x11BAA0u;
    // 0x11baa0: 0x3e00008  jr          $ra
    ctx->pc = 0x11BAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11BAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BAA0u;
        // 0x11baa4: 0x2442ed68  addiu       $v0, $v0, -0x1298 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962536));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11BAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11BAA8u;
label_11baa8:
    // 0x11baa8: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x11BAA8u;
    {
        const bool branch_taken_0x11baa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BAA8u;
        // 0x11baac: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11baa8) {
            ctx->pc = 0x11BA78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ba78;
        }
    }
    ctx->pc = 0x11BAB0u;
    // 0x11bab0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x11BAB0u;
    {
        const bool branch_taken_0x11bab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BAB0u;
        // 0x11bab4: 0x38820002  xori        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bab0) {
            ctx->pc = 0x11BAECu;
            goto label_11baec;
        }
    }
    ctx->pc = 0x11BAB8u;
    // 0x11bab8: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x11BAB8u;
    {
        const bool branch_taken_0x11bab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BAB8u;
        // 0x11babc: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bab8) {
            ctx->pc = 0x11BA64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ba64;
        }
    }
    ctx->pc = 0x11BAC0u;
    // 0x11bac0: 0xdd040000  ld          $a0, 0x0($t0)
    ctx->pc = 0x11bac0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x11bac4: 0xfcc40000  sd          $a0, 0x0($a2)
    ctx->pc = 0x11bac4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 4));
    // 0x11bac8: 0xdd030008  ld          $v1, 0x8($t0)
    ctx->pc = 0x11bac8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x11bacc: 0xfcc30008  sd          $v1, 0x8($a2)
    ctx->pc = 0x11baccu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 3));
    // 0x11bad0: 0xdd040010  ld          $a0, 0x10($t0)
    ctx->pc = 0x11bad0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x11bad4: 0xfcc40010  sd          $a0, 0x10($a2)
    ctx->pc = 0x11bad4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 4));
    // 0x11bad8: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x11bad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x11badc: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x11badcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11bae0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x11bae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x11bae4: 0x3e00008  jr          $ra
    ctx->pc = 0x11BAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11BAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BAE4u;
        // 0x11bae8: 0xacc30004  sw          $v1, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11BAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11BAECu;
label_11baec:
    // 0x11baec: 0x1040ffe2  beqz        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x11BAECu;
    {
        const bool branch_taken_0x11baec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BAECu;
        // 0x11baf0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11baec) {
            ctx->pc = 0x11BA78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ba78;
        }
    }
    ctx->pc = 0x11BAF4u;
    // 0x11baf4: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x11baf4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x11baf8: 0x8ca90008  lw          $t1, 0x8($a1)
    ctx->pc = 0x11baf8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11bafc: 0xdd0b0010  ld          $t3, 0x10($t0)
    ctx->pc = 0x11bafcu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x11bb00: 0xe91823  subu        $v1, $a3, $t1
    ctx->pc = 0x11bb00u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x11bb04: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x11bb04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x11bb08: 0x32023  negu        $a0, $v1
    ctx->pc = 0x11bb08u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x11bb0c: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x11bb0cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4));
    // 0x11bb10: 0x28630040  slti        $v1, $v1, 0x40
    ctx->pc = 0x11bb10u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x11bb14: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x11BB14u;
    {
        const bool branch_taken_0x11bb14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB14u;
        // 0x11bb18: 0xdcaa0010  ld          $t2, 0x10($a1) (Delay Slot)
        SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 5), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bb14) {
            ctx->pc = 0x11BB8Cu;
            goto label_11bb8c;
        }
    }
    ctx->pc = 0x11BB1Cu;
    // 0x11bb1c: 0x127102a  slt         $v0, $t1, $a3
    ctx->pc = 0x11bb1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x11bb20: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x11BB20u;
    {
        const bool branch_taken_0x11bb20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB20u;
        // 0x11bb24: 0x8d080004  lw          $t0, 0x4($t0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bb20) {
            ctx->pc = 0x11BB54u;
            goto label_11bb54;
        }
    }
    ctx->pc = 0x11BB28u;
    // 0x11bb28: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x11bb28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11bb2c: 0x0  nop
    ctx->pc = 0x11bb2cu;
    // NOP
label_11bb30:
    // 0x11bb30: 0xa107a  dsrl        $v0, $t2, 1
    ctx->pc = 0x11bb30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) >> 1);
    // 0x11bb34: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x11bb34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x11bb38: 0x31430001  andi        $v1, $t2, 0x1
    ctx->pc = 0x11bb38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)1);
    // 0x11bb3c: 0x127202a  slt         $a0, $t1, $a3
    ctx->pc = 0x11bb3cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x11bb40: 0x625025  or          $t2, $v1, $v0
    ctx->pc = 0x11bb40u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11bb44: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11BB44u;
    {
        const bool branch_taken_0x11bb44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x11bb44) {
            ctx->pc = 0x11BB30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bb30;
        }
    }
    ctx->pc = 0x11BB4Cu;
    // 0x11bb4c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x11BB4Cu;
    {
        const bool branch_taken_0x11bb4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB4Cu;
        // 0x11bb50: 0xe9102a  slt         $v0, $a3, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bb4c) {
            ctx->pc = 0x11BB5Cu;
            goto label_11bb5c;
        }
    }
    ctx->pc = 0x11BB54u;
label_11bb54:
    // 0x11bb54: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x11bb54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11bb58: 0xe9102a  slt         $v0, $a3, $t1
    ctx->pc = 0x11bb58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_11bb5c:
    // 0x11bb5c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x11BB5Cu;
    {
        const bool branch_taken_0x11bb5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11bb5c) {
            ctx->pc = 0x11BBB0u;
            goto label_11bbb0;
        }
    }
    ctx->pc = 0x11BB64u;
    // 0x11bb64: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x11bb64u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
label_11bb68:
    // 0x11bb68: 0xb187a  dsrl        $v1, $t3, 1
    ctx->pc = 0x11bb68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) >> 1);
    // 0x11bb6c: 0x31620001  andi        $v0, $t3, 0x1
    ctx->pc = 0x11bb6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x11bb70: 0x435825  or          $t3, $v0, $v1
    ctx->pc = 0x11bb70u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x11bb74: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x11bb74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x11bb78: 0x0  nop
    ctx->pc = 0x11bb78u;
    // NOP
    // 0x11bb7c: 0x14e0fffa  bnez        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11BB7Cu;
    {
        const bool branch_taken_0x11bb7c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x11bb7c) {
            ctx->pc = 0x11BB68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bb68;
        }
    }
    ctx->pc = 0x11BB84u;
    // 0x11bb84: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x11BB84u;
    {
        const bool branch_taken_0x11bb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB84u;
        // 0x11bb88: 0x120382d  daddu       $a3, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bb84) {
            ctx->pc = 0x11BBB0u;
            goto label_11bbb0;
        }
    }
    ctx->pc = 0x11BB8Cu;
label_11bb8c:
    // 0x11bb8c: 0x127102a  slt         $v0, $t1, $a3
    ctx->pc = 0x11bb8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x11bb90: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11BB90u;
    {
        const bool branch_taken_0x11bb90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB90u;
        // 0x11bb94: 0x8d080004  lw          $t0, 0x4($t0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bb90) {
            ctx->pc = 0x11BBA4u;
            goto label_11bba4;
        }
    }
    ctx->pc = 0x11BB98u;
    // 0x11bb98: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x11bb98u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bb9c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x11BB9Cu;
    {
        const bool branch_taken_0x11bb9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB9Cu;
        // 0x11bba0: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bb9c) {
            ctx->pc = 0x11BBB0u;
            goto label_11bbb0;
        }
    }
    ctx->pc = 0x11BBA4u;
label_11bba4:
    // 0x11bba4: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x11bba4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bba8: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x11bba8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11bbac: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x11bbacu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11bbb0:
    // 0x11bbb0: 0x11050024  beq         $t0, $a1, . + 4 + (0x24 << 2)
    ctx->pc = 0x11BBB0u;
    {
        const bool branch_taken_0x11bbb0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 5));
        ctx->pc = 0x11BBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BBB0u;
        // 0x11bbb4: 0x16a102d  daddu       $v0, $t3, $t2 (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bbb0) {
            ctx->pc = 0x11BC44u;
            goto label_11bc44;
        }
    }
    ctx->pc = 0x11BBB8u;
    // 0x11bbb8: 0x15000002  bnez        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x11BBB8u;
    {
        const bool branch_taken_0x11bbb8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BBB8u;
        // 0x11bbbc: 0x14b102f  dsubu       $v0, $t2, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) - GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bbb8) {
            ctx->pc = 0x11BBC4u;
            goto label_11bbc4;
        }
    }
    ctx->pc = 0x11BBC0u;
    // 0x11bbc0: 0x16a102f  dsubu       $v0, $t3, $t2
    ctx->pc = 0x11bbc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) - GPR_U64(ctx, 10));
label_11bbc4:
    // 0x11bbc4: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11BBC4u;
    {
        const bool branch_taken_0x11bbc4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x11BBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BBC4u;
        // 0x11bbc8: 0x2182f  dsubu       $v1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bbc4) {
            ctx->pc = 0x11BBDCu;
            goto label_11bbdc;
        }
    }
    ctx->pc = 0x11BBCCu;
    // 0x11bbcc: 0xacc70008  sw          $a3, 0x8($a2)
    ctx->pc = 0x11bbccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
    // 0x11bbd0: 0xfcc20010  sd          $v0, 0x10($a2)
    ctx->pc = 0x11bbd0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 2));
    // 0x11bbd4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x11BBD4u;
    {
        const bool branch_taken_0x11bbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BBD4u;
        // 0x11bbd8: 0xacc00004  sw          $zero, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bbd4) {
            ctx->pc = 0x11BBECu;
            goto label_11bbec;
        }
    }
    ctx->pc = 0x11BBDCu;
label_11bbdc:
    // 0x11bbdc: 0xacc70008  sw          $a3, 0x8($a2)
    ctx->pc = 0x11bbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
    // 0x11bbe0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11bbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11bbe4: 0xfcc30010  sd          $v1, 0x10($a2)
    ctx->pc = 0x11bbe4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 3));
    // 0x11bbe8: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x11bbe8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_11bbec:
    // 0x11bbec: 0xdcc50010  ld          $a1, 0x10($a2)
    ctx->pc = 0x11bbecu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x11bbf0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11bbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11bbf4: 0x21178  dsll        $v0, $v0, 5
    ctx->pc = 0x11bbf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 5);
    // 0x11bbf8: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x11bbf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x11bbfc: 0x64a3ffff  daddiu      $v1, $a1, -0x1
    ctx->pc = 0x11bbfcu;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)4294967295);
    // 0x11bc00: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x11bc00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x11bc04: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x11BC04u;
    {
        const bool branch_taken_0x11bc04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC04u;
        // 0x11bc08: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bc04) {
            ctx->pc = 0x11BC54u;
            goto label_11bc54;
        }
    }
    ctx->pc = 0x11BC0Cu;
    // 0x11bc0c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x11bc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11bc10: 0x52978  dsll        $a1, $a1, 5
    ctx->pc = 0x11bc10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 5);
    // 0x11bc14: 0x5293a  dsrl        $a1, $a1, 4
    ctx->pc = 0x11bc14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 4);
label_11bc18:
    // 0x11bc18: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x11bc18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x11bc1c: 0x72078  dsll        $a0, $a3, 1
    ctx->pc = 0x11bc1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << 1);
    // 0x11bc20: 0x6483ffff  daddiu      $v1, $a0, -0x1
    ctx->pc = 0x11bc20u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 4) + (int64_t)(int32_t)4294967295);
    // 0x11bc24: 0xfcc40010  sd          $a0, 0x10($a2)
    ctx->pc = 0x11bc24u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 4));
    // 0x11bc28: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11bc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11bc2c: 0xa3182b  sltu        $v1, $a1, $v1
    ctx->pc = 0x11bc2cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x11bc30: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x11bc30u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x11bc34: 0x1060fff8  beqz        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x11BC34u;
    {
        const bool branch_taken_0x11bc34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC34u;
        // 0x11bc38: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bc34) {
            ctx->pc = 0x11BC18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bc18;
        }
    }
    ctx->pc = 0x11BC3Cu;
    // 0x11bc3c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x11BC3Cu;
    {
        const bool branch_taken_0x11bc3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC3Cu;
        // 0x11bc40: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bc3c) {
            ctx->pc = 0x11BC54u;
            goto label_11bc54;
        }
    }
    ctx->pc = 0x11BC44u;
label_11bc44:
    // 0x11bc44: 0xacc80004  sw          $t0, 0x4($a2)
    ctx->pc = 0x11bc44u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 8));
    // 0x11bc48: 0xacc70008  sw          $a3, 0x8($a2)
    ctx->pc = 0x11bc48u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
    // 0x11bc4c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11bc4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bc50: 0xfcc20010  sd          $v0, 0x10($a2)
    ctx->pc = 0x11bc50u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 2));
label_11bc54:
    // 0x11bc54: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x11bc54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11bc58: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11bc58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11bc5c: 0x210fa  dsrl        $v0, $v0, 3
    ctx->pc = 0x11bc5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 3);
    // 0x11bc60: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x11bc60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x11bc64: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x11BC64u;
    {
        const bool branch_taken_0x11bc64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC64u;
        // 0x11bc68: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bc64) {
            ctx->pc = 0x11BC88u;
            goto label_11bc88;
        }
    }
    ctx->pc = 0x11BC6Cu;
    // 0x11bc6c: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x11bc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x11bc70: 0x5207a  dsrl        $a0, $a1, 1
    ctx->pc = 0x11bc70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) >> 1);
    // 0x11bc74: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x11bc74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x11bc78: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11bc78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11bc7c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11bc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11bc80: 0xfcc30010  sd          $v1, 0x10($a2)
    ctx->pc = 0x11bc80u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 3));
    // 0x11bc84: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x11bc84u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
label_11bc88:
    // 0x11bc88: 0x3e00008  jr          $ra
    ctx->pc = 0x11BC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC88u;
        // 0x11bc8c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11BC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11BC90u;
}
