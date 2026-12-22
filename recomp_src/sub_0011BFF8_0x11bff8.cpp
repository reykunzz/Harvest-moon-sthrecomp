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

// Function: sub_0011BFF8
// Address: 0x11bff8 - 0x11c160
void sub_0011BFF8_0x11bff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011BFF8_0x11bff8");
#endif

    switch (ctx->pc) {
        case 0x11c018u: goto label_11c018;
        case 0x11c028u: goto label_11c028;
        case 0x11c040u: goto label_11c040;
        case 0x11c088u: goto label_11c088;
        case 0x11c0a0u: goto label_11c0a0;
        case 0x11c0b8u: goto label_11c0b8;
        case 0x11c0f8u: goto label_11c0f8;
        case 0x11c13cu: goto label_11c13c;
        case 0x11c150u: goto label_11c150;
        default: break;
    }

    ctx->pc = 0x11bff8u;

    // 0x11bff8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x11bff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x11bffc: 0xffa40040  sd          $a0, 0x40($sp)
    ctx->pc = 0x11bffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 4));
    // 0x11c000: 0xffa50048  sd          $a1, 0x48($sp)
    ctx->pc = 0x11c000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 5));
    // 0x11c004: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x11c004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x11c008: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x11c008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x11c00c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x11c00cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x11c010: 0xc046e6c  jal         func_11B9B0
    ctx->pc = 0x11C010u;
    SET_GPR_U32(ctx, 31, 0x11C018u);
    ctx->pc = 0x11C014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C010u;
    // 0x11c014: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B9B0u, 0x11C010u, 0x11C018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C018u;
label_11c018:
    // 0x11c018: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x11c018u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x11c01c: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x11c01cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x11c020: 0xc046e6c  jal         func_11B9B0
    ctx->pc = 0x11C020u;
    SET_GPR_U32(ctx, 31, 0x11C028u);
    ctx->pc = 0x11C024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C020u;
    // 0x11c024: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B9B0u, 0x11C020u, 0x11C028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C028u;
label_11c028:
    // 0x11c028: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x11c028u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11c02c: 0x2ce20002  sltiu       $v0, $a3, 0x2
    ctx->pc = 0x11c02cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11c030: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11C030u;
    {
        const bool branch_taken_0x11c030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C030u;
        // 0x11c034: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c030) {
            ctx->pc = 0x11C040u;
            goto label_11c040;
        }
    }
    ctx->pc = 0x11C038u;
    // 0x11c038: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x11C038u;
    {
        const bool branch_taken_0x11c038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C038u;
        // 0x11c03c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c038) {
            ctx->pc = 0x11C148u;
            goto label_11c148;
        }
    }
    ctx->pc = 0x11C040u;
label_11c040:
    // 0x11c040: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x11c040u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11c044: 0x2cc20002  sltiu       $v0, $a2, 0x2
    ctx->pc = 0x11c044u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11c048: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x11C048u;
    {
        const bool branch_taken_0x11c048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C048u;
        // 0x11c04c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c048) {
            ctx->pc = 0x11C148u;
            goto label_11c148;
        }
    }
    ctx->pc = 0x11C050u;
    // 0x11c050: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x11c050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x11c054: 0x38e40004  xori        $a0, $a3, 0x4
    ctx->pc = 0x11c054u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)4);
    // 0x11c058: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x11c058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x11c05c: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x11c05cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x11c060: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11C060u;
    {
        const bool branch_taken_0x11c060 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C060u;
        // 0x11c064: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c060) {
            ctx->pc = 0x11C074u;
            goto label_11c074;
        }
    }
    ctx->pc = 0x11C068u;
    // 0x11c068: 0x38e20002  xori        $v0, $a3, 0x2
    ctx->pc = 0x11c068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)2);
    // 0x11c06c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11C06Cu;
    {
        const bool branch_taken_0x11c06c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C06Cu;
        // 0x11c070: 0x38c20004  xori        $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c06c) {
            ctx->pc = 0x11C088u;
            goto label_11c088;
        }
    }
    ctx->pc = 0x11C074u;
label_11c074:
    // 0x11c074: 0x14e60034  bne         $a3, $a2, . + 4 + (0x34 << 2)
    ctx->pc = 0x11C074u;
    {
        const bool branch_taken_0x11c074 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        ctx->pc = 0x11C078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C074u;
        // 0x11c078: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c074) {
            ctx->pc = 0x11C148u;
            goto label_11c148;
        }
    }
    ctx->pc = 0x11C07Cu;
    // 0x11c07c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x11c07cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x11c080: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x11C080u;
    {
        const bool branch_taken_0x11c080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C080u;
        // 0x11c084: 0x2444ed68  addiu       $a0, $v0, -0x1298 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c080) {
            ctx->pc = 0x11C148u;
            goto label_11c148;
        }
    }
    ctx->pc = 0x11C088u;
label_11c088:
    // 0x11c088: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11C088u;
    {
        const bool branch_taken_0x11c088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C088u;
        // 0x11c08c: 0x38c20002  xori        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c088) {
            ctx->pc = 0x11C0A0u;
            goto label_11c0a0;
        }
    }
    ctx->pc = 0x11C090u;
    // 0x11c090: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x11c090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x11c094: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x11c094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c098: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x11C098u;
    {
        const bool branch_taken_0x11c098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C098u;
        // 0x11c09c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c098) {
            ctx->pc = 0x11C148u;
            goto label_11c148;
        }
    }
    ctx->pc = 0x11C0A0u;
label_11c0a0:
    // 0x11c0a0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11C0A0u;
    {
        const bool branch_taken_0x11c0a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C0A0u;
        // 0x11c0a4: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c0a0) {
            ctx->pc = 0x11C0B8u;
            goto label_11c0b8;
        }
    }
    ctx->pc = 0x11C0A8u;
    // 0x11c0a8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x11c0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11c0ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x11c0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c0b0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x11C0B0u;
    {
        const bool branch_taken_0x11c0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C0B0u;
        // 0x11c0b4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c0b0) {
            ctx->pc = 0x11C148u;
            goto label_11c148;
        }
    }
    ctx->pc = 0x11C0B8u;
label_11c0b8:
    // 0x11c0b8: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x11c0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x11c0bc: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x11c0bcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11c0c0: 0xdfa80030  ld          $t0, 0x30($sp)
    ctx->pc = 0x11c0c0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11c0c4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x11c0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11c0c8: 0x88302b  sltu        $a2, $a0, $t0
    ctx->pc = 0x11c0c8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11c0cc: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x11C0CCu;
    {
        const bool branch_taken_0x11c0cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C0CCu;
        // 0x11c0d0: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c0cc) {
            ctx->pc = 0x11C0E4u;
            goto label_11c0e4;
        }
    }
    ctx->pc = 0x11C0D4u;
    // 0x11c0d4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11c0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11c0d8: 0x42078  dsll        $a0, $a0, 1
    ctx->pc = 0x11c0d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 1);
    // 0x11c0dc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x11c0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x11c0e0: 0x88302b  sltu        $a2, $a0, $t0
    ctx->pc = 0x11c0e0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
label_11c0e4:
    // 0x11c0e4: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x11c0e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11c0e8: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x11c0e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x11c0ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x11C0ECu;
    {
        const bool branch_taken_0x11c0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C0ECu;
        // 0x11c0f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c0ec) {
            ctx->pc = 0x11C0FCu;
            goto label_11c0fc;
        }
    }
    ctx->pc = 0x11C0F4u;
    // 0x11c0f4: 0x0  nop
    ctx->pc = 0x11c0f4u;
    // NOP
label_11c0f8:
    // 0x11c0f8: 0x88302b  sltu        $a2, $a0, $t0
    ctx->pc = 0x11c0f8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
label_11c0fc:
    // 0x11c0fc: 0x54c00004  bnel        $a2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x11C0FCu;
    {
        const bool branch_taken_0x11c0fc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c0fc) {
            ctx->pc = 0x11C100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C0FCu;
            // 0x11c100: 0x2107a  dsrl        $v0, $v0, 1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C110u;
            goto label_11c110;
        }
    }
    ctx->pc = 0x11C104u;
    // 0x11c104: 0xe23825  or          $a3, $a3, $v0
    ctx->pc = 0x11c104u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x11c108: 0x88202f  dsubu       $a0, $a0, $t0
    ctx->pc = 0x11c108u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) - GPR_U64(ctx, 8));
    // 0x11c10c: 0x2107a  dsrl        $v0, $v0, 1
    ctx->pc = 0x11c10cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 1);
label_11c110:
    // 0x11c110: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11C110u;
    {
        const bool branch_taken_0x11c110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C110u;
        // 0x11c114: 0x42078  dsll        $a0, $a0, 1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c110) {
            ctx->pc = 0x11C0F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c0f8;
        }
    }
    ctx->pc = 0x11C118u;
    // 0x11c118: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x11c118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x11c11c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x11c11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x11c120: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x11C120u;
    {
        const bool branch_taken_0x11c120 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x11c120) {
            ctx->pc = 0x11C124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C120u;
            // 0x11c124: 0xfca70010  sd          $a3, 0x10($a1) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C144u;
            goto label_11c144;
        }
    }
    ctx->pc = 0x11C128u;
    // 0x11c128: 0x30e20100  andi        $v0, $a3, 0x100
    ctx->pc = 0x11c128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)256);
    // 0x11c12c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11C12Cu;
    {
        const bool branch_taken_0x11c12c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C12Cu;
        // 0x11c130: 0x64e20080  daddiu      $v0, $a3, 0x80 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 7) + (int64_t)(int32_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c12c) {
            ctx->pc = 0x11C13Cu;
            goto label_11c13c;
        }
    }
    ctx->pc = 0x11C134u;
    // 0x11c134: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x11C134u;
    {
        const bool branch_taken_0x11c134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C134u;
        // 0x11c138: 0x64e70080  daddiu      $a3, $a3, 0x80 (Delay Slot)
        SET_GPR_S64(ctx, 7, (int64_t)GPR_S64(ctx, 7) + (int64_t)(int32_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c134) {
            ctx->pc = 0x11C140u;
            goto label_11c140;
        }
    }
    ctx->pc = 0x11C13Cu;
label_11c13c:
    // 0x11c13c: 0x44380b  movn        $a3, $v0, $a0
    ctx->pc = 0x11c13cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2));
label_11c140:
    // 0x11c140: 0xfca70010  sd          $a3, 0x10($a1)
    ctx->pc = 0x11c140u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 7));
label_11c144:
    // 0x11c144: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x11c144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_11c148:
    // 0x11c148: 0xc046e20  jal         func_11B880
    ctx->pc = 0x11C148u;
    SET_GPR_U32(ctx, 31, 0x11C150u);
    ctx->pc = 0x11B880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B880u, 0x11C148u, 0x11C150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C150u;
label_11c150:
    // 0x11c150: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x11c150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11c154: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x11c154u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11c158: 0x3e00008  jr          $ra
    ctx->pc = 0x11C158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C158u;
        // 0x11c15c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C160u;
}
