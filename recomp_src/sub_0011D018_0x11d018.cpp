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

// Function: sub_0011D018
// Address: 0x11d018 - 0x11d0e8
void sub_0011D018_0x11d018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D018_0x11d018");
#endif

    switch (ctx->pc) {
        case 0x11d030u: goto label_11d030;
        case 0x11d048u: goto label_11d048;
        case 0x11d050u: goto label_11d050;
        case 0x11d080u: goto label_11d080;
        case 0x11d098u: goto label_11d098;
        case 0x11d0b0u: goto label_11d0b0;
        case 0x11d0c8u: goto label_11d0c8;
        case 0x11d0dcu: goto label_11d0dc;
        default: break;
    }

    ctx->pc = 0x11d018u;

    // 0x11d018: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11d018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11d01c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11d01cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x11d020: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x11d020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x11d024: 0xe7ac0010  swc1        $f12, 0x10($sp)
    ctx->pc = 0x11d024u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x11d028: 0xc0471a2  jal         func_11C688
    ctx->pc = 0x11D028u;
    SET_GPR_U32(ctx, 31, 0x11D030u);
    ctx->pc = 0x11D02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D028u;
    // 0x11d02c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C688u, 0x11D028u, 0x11D030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D030u;
label_11d030:
    // 0x11d030: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x11d030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11d034: 0x38620002  xori        $v0, $v1, 0x2
    ctx->pc = 0x11d034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x11d038: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11D038u;
    {
        const bool branch_taken_0x11d038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D038u;
        // 0x11d03c: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d038) {
            ctx->pc = 0x11D048u;
            goto label_11d048;
        }
    }
    ctx->pc = 0x11D040u;
    // 0x11d040: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11D040u;
    {
        const bool branch_taken_0x11d040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D040u;
        // 0x11d044: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d040) {
            ctx->pc = 0x11D050u;
            goto label_11d050;
        }
    }
    ctx->pc = 0x11D048u;
label_11d048:
    // 0x11d048: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x11D048u;
    {
        const bool branch_taken_0x11d048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D048u;
        // 0x11d04c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d048) {
            ctx->pc = 0x11D0A4u;
            goto label_11d0a4;
        }
    }
    ctx->pc = 0x11D050u;
label_11d050:
    // 0x11d050: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x11D050u;
    {
        const bool branch_taken_0x11d050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11D054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D050u;
        // 0x11d054: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d050) {
            ctx->pc = 0x11D0A4u;
            goto label_11d0a4;
        }
    }
    ctx->pc = 0x11D058u;
    // 0x11d058: 0x38620004  xori        $v0, $v1, 0x4
    ctx->pc = 0x11d058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x11d05c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11D05Cu;
    {
        const bool branch_taken_0x11d05c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D05Cu;
        // 0x11d060: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d05c) {
            ctx->pc = 0x11D074u;
            goto label_11d074;
        }
    }
    ctx->pc = 0x11D064u;
    // 0x11d064: 0x480fff8  bltz        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x11D064u;
    {
        const bool branch_taken_0x11d064 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x11D068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D064u;
        // 0x11d068: 0x28820020  slti        $v0, $a0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d064) {
            ctx->pc = 0x11D048u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d048;
        }
    }
    ctx->pc = 0x11D06Cu;
    // 0x11d06c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x11D06Cu;
    {
        const bool branch_taken_0x11d06c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11d06c) {
            ctx->pc = 0x11D070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11D06Cu;
            // 0x11d070: 0x2882001f  slti        $v0, $a0, 0x1F (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)31) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11D080u;
            goto label_11d080;
        }
    }
    ctx->pc = 0x11D074u;
label_11d074:
    // 0x11d074: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x11d074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x11d078: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x11D078u;
    {
        const bool branch_taken_0x11d078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D078u;
        // 0x11d07c: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d078) {
            ctx->pc = 0x11D0A4u;
            goto label_11d0a4;
        }
    }
    ctx->pc = 0x11D080u;
label_11d080:
    // 0x11d080: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11D080u;
    {
        const bool branch_taken_0x11d080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11d080) {
            ctx->pc = 0x11D084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11D080u;
            // 0x11d084: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11D098u;
            goto label_11d098;
        }
    }
    ctx->pc = 0x11D088u;
    // 0x11d088: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x11d088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x11d08c: 0x2482ffe2  addiu       $v0, $a0, -0x1E
    ctx->pc = 0x11d08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967266));
    // 0x11d090: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x11D090u;
    {
        const bool branch_taken_0x11d090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D090u;
        // 0x11d094: 0x431004  sllv        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d090) {
            ctx->pc = 0x11D0A4u;
            goto label_11d0a4;
        }
    }
    ctx->pc = 0x11D098u;
label_11d098:
    // 0x11d098: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x11d098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x11d09c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x11d09cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11d0a0: 0x431006  srlv        $v0, $v1, $v0
    ctx->pc = 0x11d0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
label_11d0a4:
    // 0x11d0a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11d0a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11d0a8: 0x3e00008  jr          $ra
    ctx->pc = 0x11D0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D0A8u;
        // 0x11d0ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D0A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D0B0u;
label_11d0b0:
    // 0x11d0b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11d0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11d0b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11d0b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x11d0b8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x11d0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x11d0bc: 0xe7ac0010  swc1        $f12, 0x10($sp)
    ctx->pc = 0x11d0bcu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x11d0c0: 0xc0471a2  jal         func_11C688
    ctx->pc = 0x11D0C0u;
    SET_GPR_U32(ctx, 31, 0x11D0C8u);
    ctx->pc = 0x11D0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D0C0u;
    // 0x11d0c4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C688u, 0x11D0C0u, 0x11D0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D0C8u;
label_11d0c8:
    // 0x11d0c8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x11d0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x11d0cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x11d0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d0d0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x11d0d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x11d0d4: 0xc04715e  jal         func_11C578
    ctx->pc = 0x11D0D4u;
    SET_GPR_U32(ctx, 31, 0x11D0DCu);
    ctx->pc = 0x11D0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D0D4u;
    // 0x11d0d8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C578u, 0x11D0D4u, 0x11D0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D0DCu;
label_11d0dc:
    // 0x11d0dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11d0dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11d0e0: 0x3e00008  jr          $ra
    ctx->pc = 0x11D0E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D0E0u;
        // 0x11d0e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D0E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D0E8u;
}
