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

// Function: sub_0011C160
// Address: 0x11c160 - 0x11c278
void sub_0011C160_0x11c160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011C160_0x11c160");
#endif

    switch (ctx->pc) {
        case 0x11c188u: goto label_11c188;
        case 0x11c1a8u: goto label_11c1a8;
        case 0x11c1b8u: goto label_11c1b8;
        case 0x11c1d4u: goto label_11c1d4;
        case 0x11c1ecu: goto label_11c1ec;
        case 0x11c1fcu: goto label_11c1fc;
        case 0x11c218u: goto label_11c218;
        case 0x11c224u: goto label_11c224;
        case 0x11c244u: goto label_11c244;
        case 0x11c250u: goto label_11c250;
        default: break;
    }

    ctx->pc = 0x11c160u;

    // 0x11c160: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x11c160u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11c164: 0x2cc20002  sltiu       $v0, $a2, 0x2
    ctx->pc = 0x11c164u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11c168: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11C168u;
    {
        const bool branch_taken_0x11c168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c168) {
            ctx->pc = 0x11C180u;
            goto label_11c180;
        }
    }
    ctx->pc = 0x11C170u;
    // 0x11c170: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x11c170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x11c174: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x11c174u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11c178: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11C178u;
    {
        const bool branch_taken_0x11c178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C178u;
        // 0x11c17c: 0x38c20004  xori        $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c178) {
            ctx->pc = 0x11C188u;
            goto label_11c188;
        }
    }
    ctx->pc = 0x11C180u;
label_11c180:
    // 0x11c180: 0x3e00008  jr          $ra
    ctx->pc = 0x11C180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C180u;
        // 0x11c184: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C188u;
label_11c188:
    // 0x11c188: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x11C188u;
    {
        const bool branch_taken_0x11c188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C188u;
        // 0x11c18c: 0x38620004  xori        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c188) {
            ctx->pc = 0x11C1B8u;
            goto label_11c1b8;
        }
    }
    ctx->pc = 0x11C190u;
    // 0x11c190: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11C190u;
    {
        const bool branch_taken_0x11c190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c190) {
            ctx->pc = 0x11C194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C190u;
            // 0x11c194: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C1A8u;
            goto label_11c1a8;
        }
    }
    ctx->pc = 0x11C198u;
    // 0x11c198: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x11c198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11c19c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x11c19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x11c1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x11C1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C1A0u;
        // 0x11c1a4: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C1A8u;
label_11c1a8:
    // 0x11c1a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11c1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11c1ac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11c1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11c1b0: 0x3e00008  jr          $ra
    ctx->pc = 0x11C1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C1B0u;
        // 0x11c1b4: 0x64100a  movz        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C1B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C1B8u;
label_11c1b8:
    // 0x11c1b8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x11C1B8u;
    {
        const bool branch_taken_0x11c1b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c1b8) {
            ctx->pc = 0x11C1BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C1B8u;
            // 0x11c1bc: 0x38c20002  xori        $v0, $a2, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C1D4u;
            goto label_11c1d4;
        }
    }
    ctx->pc = 0x11C1C0u;
    // 0x11c1c0: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x11c1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11c1c4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11c1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11c1c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11c1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11c1cc: 0x3e00008  jr          $ra
    ctx->pc = 0x11C1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C1CCu;
        // 0x11c1d0: 0x64100a  movz        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C1CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C1D4u;
label_11c1d4:
    // 0x11c1d4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x11C1D4u;
    {
        const bool branch_taken_0x11c1d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C1D4u;
        // 0x11c1d8: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c1d4) {
            ctx->pc = 0x11C1FCu;
            goto label_11c1fc;
        }
    }
    ctx->pc = 0x11C1DCu;
    // 0x11c1dc: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x11C1DCu;
    {
        const bool branch_taken_0x11c1dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c1dc) {
            ctx->pc = 0x11C1E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C1DCu;
            // 0x11c1e0: 0x8ca40004  lw          $a0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C1ECu;
            goto label_11c1ec;
        }
    }
    ctx->pc = 0x11C1E4u;
    // 0x11c1e4: 0x3e00008  jr          $ra
    ctx->pc = 0x11C1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C1E4u;
        // 0x11c1e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C1E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C1ECu;
label_11c1ec:
    // 0x11c1ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11c1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11c1f0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11c1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11c1f4: 0x3e00008  jr          $ra
    ctx->pc = 0x11C1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C1F4u;
        // 0x11c1f8: 0x64100b  movn        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C1F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C1FCu;
label_11c1fc:
    // 0x11c1fc: 0x5040ffea  beql        $v0, $zero, . + 4 + (-0x16 << 2)
    ctx->pc = 0x11C1FCu;
    {
        const bool branch_taken_0x11c1fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11c1fc) {
            ctx->pc = 0x11C200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C1FCu;
            // 0x11c200: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C1A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c1a8;
        }
    }
    ctx->pc = 0x11C204u;
    // 0x11c204: 0x8c870004  lw          $a3, 0x4($a0)
    ctx->pc = 0x11c204u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x11c208: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x11c208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11c20c: 0x50e20005  beql        $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11C20Cu;
    {
        const bool branch_taken_0x11c20c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x11c20c) {
            ctx->pc = 0x11C210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C20Cu;
            // 0x11c210: 0x8c860008  lw          $a2, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C224u;
            goto label_11c224;
        }
    }
    ctx->pc = 0x11C214u;
    // 0x11c214: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11c214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11c218:
    // 0x11c218: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11c218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11c21c: 0x3e00008  jr          $ra
    ctx->pc = 0x11C21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C21Cu;
        // 0x11c220: 0x67100a  movz        $v0, $v1, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) == 0) SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C21Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C224u;
label_11c224:
    // 0x11c224: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x11c224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11c228: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x11c228u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x11c22c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11C22Cu;
    {
        const bool branch_taken_0x11c22c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c22c) {
            ctx->pc = 0x11C230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C22Cu;
            // 0x11c230: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C218u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c218;
        }
    }
    ctx->pc = 0x11C234u;
    // 0x11c234: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x11c234u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x11c238: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11C238u;
    {
        const bool branch_taken_0x11c238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11c238) {
            ctx->pc = 0x11C23Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C238u;
            // 0x11c23c: 0xdc830010  ld          $v1, 0x10($a0) (Delay Slot)
            SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C250u;
            goto label_11c250;
        }
    }
    ctx->pc = 0x11C240u;
    // 0x11c240: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11c240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_11c244:
    // 0x11c244: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11c244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11c248: 0x3e00008  jr          $ra
    ctx->pc = 0x11C248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C248u;
        // 0x11c24c: 0x67100a  movz        $v0, $v1, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) == 0) SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C250u;
label_11c250:
    // 0x11c250: 0xdca40010  ld          $a0, 0x10($a1)
    ctx->pc = 0x11c250u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x11c254: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x11c254u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x11c258: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x11C258u;
    {
        const bool branch_taken_0x11c258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c258) {
            ctx->pc = 0x11C25Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C258u;
            // 0x11c25c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C218u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c218;
        }
    }
    ctx->pc = 0x11C260u;
    // 0x11c260: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x11c260u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x11c264: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x11C264u;
    {
        const bool branch_taken_0x11c264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C264u;
        // 0x11c268: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c264) {
            ctx->pc = 0x11C244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c244;
        }
    }
    ctx->pc = 0x11C26Cu;
    // 0x11c26c: 0x3e00008  jr          $ra
    ctx->pc = 0x11C26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C26Cu;
        // 0x11c270: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C26Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C274u;
    // 0x11c274: 0x0  nop
    ctx->pc = 0x11c274u;
    // NOP
    ctx->pc = 0x11c278u;
}
