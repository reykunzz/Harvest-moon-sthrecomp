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

// Function: sub_0011CD68
// Address: 0x11cd68 - 0x11cf88
void sub_0011CD68_0x11cd68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011CD68_0x11cd68");
#endif

    switch (ctx->pc) {
        case 0x11cd90u: goto label_11cd90;
        case 0x11cdb0u: goto label_11cdb0;
        case 0x11cdc0u: goto label_11cdc0;
        case 0x11cddcu: goto label_11cddc;
        case 0x11cdf4u: goto label_11cdf4;
        case 0x11ce04u: goto label_11ce04;
        case 0x11ce20u: goto label_11ce20;
        case 0x11ce2cu: goto label_11ce2c;
        case 0x11ce4cu: goto label_11ce4c;
        case 0x11ce58u: goto label_11ce58;
        case 0x11ce80u: goto label_11ce80;
        case 0x11cea0u: goto label_11cea0;
        case 0x11ceb0u: goto label_11ceb0;
        case 0x11cebcu: goto label_11cebc;
        case 0x11ced0u: goto label_11ced0;
        case 0x11cef8u: goto label_11cef8;
        case 0x11cf20u: goto label_11cf20;
        case 0x11cf28u: goto label_11cf28;
        case 0x11cf50u: goto label_11cf50;
        case 0x11cf7cu: goto label_11cf7c;
        default: break;
    }

    ctx->pc = 0x11cd68u;

label_11cd68:
    // 0x11cd68: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x11cd68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11cd6c: 0x2cc20002  sltiu       $v0, $a2, 0x2
    ctx->pc = 0x11cd6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11cd70: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11CD70u;
    {
        const bool branch_taken_0x11cd70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11cd70) {
            ctx->pc = 0x11CD88u;
            goto label_11cd88;
        }
    }
    ctx->pc = 0x11CD78u;
    // 0x11cd78: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x11cd78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x11cd7c: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x11cd7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11cd80: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11CD80u;
    {
        const bool branch_taken_0x11cd80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD80u;
        // 0x11cd84: 0x38c20004  xori        $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cd80) {
            ctx->pc = 0x11CD90u;
            goto label_11cd90;
        }
    }
    ctx->pc = 0x11CD88u;
label_11cd88:
    // 0x11cd88: 0x3e00008  jr          $ra
    ctx->pc = 0x11CD88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD88u;
        // 0x11cd8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CD88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CD90u;
label_11cd90:
    // 0x11cd90: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x11CD90u;
    {
        const bool branch_taken_0x11cd90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD90u;
        // 0x11cd94: 0x38620004  xori        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cd90) {
            ctx->pc = 0x11CDC0u;
            goto label_11cdc0;
        }
    }
    ctx->pc = 0x11CD98u;
    // 0x11cd98: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11CD98u;
    {
        const bool branch_taken_0x11cd98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11cd98) {
            ctx->pc = 0x11CD9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CD98u;
            // 0x11cd9c: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CDB0u;
            goto label_11cdb0;
        }
    }
    ctx->pc = 0x11CDA0u;
    // 0x11cda0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x11cda0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11cda4: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x11cda4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x11cda8: 0x3e00008  jr          $ra
    ctx->pc = 0x11CDA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CDA8u;
        // 0x11cdac: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CDA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CDB0u;
label_11cdb0:
    // 0x11cdb0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11cdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11cdb4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11cdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11cdb8: 0x3e00008  jr          $ra
    ctx->pc = 0x11CDB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CDB8u;
        // 0x11cdbc: 0x64100a  movz        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CDB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CDC0u;
label_11cdc0:
    // 0x11cdc0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x11CDC0u;
    {
        const bool branch_taken_0x11cdc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11cdc0) {
            ctx->pc = 0x11CDC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CDC0u;
            // 0x11cdc4: 0x38c20002  xori        $v0, $a2, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CDDCu;
            goto label_11cddc;
        }
    }
    ctx->pc = 0x11CDC8u;
    // 0x11cdc8: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x11cdc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11cdcc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11cdccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11cdd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11cdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11cdd4: 0x3e00008  jr          $ra
    ctx->pc = 0x11CDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CDD4u;
        // 0x11cdd8: 0x64100a  movz        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CDD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CDDCu;
label_11cddc:
    // 0x11cddc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x11CDDCu;
    {
        const bool branch_taken_0x11cddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CDDCu;
        // 0x11cde0: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cddc) {
            ctx->pc = 0x11CE04u;
            goto label_11ce04;
        }
    }
    ctx->pc = 0x11CDE4u;
    // 0x11cde4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x11CDE4u;
    {
        const bool branch_taken_0x11cde4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11cde4) {
            ctx->pc = 0x11CDE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CDE4u;
            // 0x11cde8: 0x8ca40004  lw          $a0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CDF4u;
            goto label_11cdf4;
        }
    }
    ctx->pc = 0x11CDECu;
    // 0x11cdec: 0x3e00008  jr          $ra
    ctx->pc = 0x11CDECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CDECu;
        // 0x11cdf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CDECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CDF4u;
label_11cdf4:
    // 0x11cdf4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11cdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11cdf8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11cdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11cdfc: 0x3e00008  jr          $ra
    ctx->pc = 0x11CDFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CDFCu;
        // 0x11ce00: 0x64100b  movn        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CDFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CE04u;
label_11ce04:
    // 0x11ce04: 0x5040ffea  beql        $v0, $zero, . + 4 + (-0x16 << 2)
    ctx->pc = 0x11CE04u;
    {
        const bool branch_taken_0x11ce04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ce04) {
            ctx->pc = 0x11CE08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CE04u;
            // 0x11ce08: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CDB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11cdb0;
        }
    }
    ctx->pc = 0x11CE0Cu;
    // 0x11ce0c: 0x8c870004  lw          $a3, 0x4($a0)
    ctx->pc = 0x11ce0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x11ce10: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x11ce10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11ce14: 0x50e20005  beql        $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11CE14u;
    {
        const bool branch_taken_0x11ce14 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x11ce14) {
            ctx->pc = 0x11CE18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CE14u;
            // 0x11ce18: 0x8c860008  lw          $a2, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CE2Cu;
            goto label_11ce2c;
        }
    }
    ctx->pc = 0x11CE1Cu;
    // 0x11ce1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11ce1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11ce20:
    // 0x11ce20: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11ce20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11ce24: 0x3e00008  jr          $ra
    ctx->pc = 0x11CE24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CE24u;
        // 0x11ce28: 0x67100a  movz        $v0, $v1, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) == 0) SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CE24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CE2Cu;
label_11ce2c:
    // 0x11ce2c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x11ce2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11ce30: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x11ce30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x11ce34: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11CE34u;
    {
        const bool branch_taken_0x11ce34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11ce34) {
            ctx->pc = 0x11CE38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CE34u;
            // 0x11ce38: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CE20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ce20;
        }
    }
    ctx->pc = 0x11CE3Cu;
    // 0x11ce3c: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x11ce3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x11ce40: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11CE40u;
    {
        const bool branch_taken_0x11ce40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ce40) {
            ctx->pc = 0x11CE44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CE40u;
            // 0x11ce44: 0x8c83000c  lw          $v1, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CE58u;
            goto label_11ce58;
        }
    }
    ctx->pc = 0x11CE48u;
    // 0x11ce48: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11ce48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_11ce4c:
    // 0x11ce4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11ce4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11ce50: 0x3e00008  jr          $ra
    ctx->pc = 0x11CE50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CE50u;
        // 0x11ce54: 0x67100a  movz        $v0, $v1, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) == 0) SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CE50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CE58u;
label_11ce58:
    // 0x11ce58: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x11ce58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x11ce5c: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x11ce5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x11ce60: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x11CE60u;
    {
        const bool branch_taken_0x11ce60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11ce60) {
            ctx->pc = 0x11CE64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CE60u;
            // 0x11ce64: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CE20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ce20;
        }
    }
    ctx->pc = 0x11CE68u;
    // 0x11ce68: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x11ce68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x11ce6c: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x11CE6Cu;
    {
        const bool branch_taken_0x11ce6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CE6Cu;
        // 0x11ce70: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ce6c) {
            ctx->pc = 0x11CE4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ce4c;
        }
    }
    ctx->pc = 0x11CE74u;
    // 0x11ce74: 0x3e00008  jr          $ra
    ctx->pc = 0x11CE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CE74u;
        // 0x11ce78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CE74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CE7Cu;
    // 0x11ce7c: 0x0  nop
    ctx->pc = 0x11ce7cu;
    // NOP
label_11ce80:
    // 0x11ce80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x11ce80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x11ce84: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x11ce84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x11ce88: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x11ce88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x11ce8c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x11ce8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x11ce90: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x11ce90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ce94: 0xe7ac0020  swc1        $f12, 0x20($sp)
    ctx->pc = 0x11ce94u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x11ce98: 0xc0471a2  jal         func_11C688
    ctx->pc = 0x11CE98u;
    SET_GPR_U32(ctx, 31, 0x11CEA0u);
    ctx->pc = 0x11CE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CE98u;
    // 0x11ce9c: 0xe7ad0024  swc1        $f13, 0x24($sp) (Delay Slot)
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C688u, 0x11CE98u, 0x11CEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CEA0u;
label_11cea0:
    // 0x11cea0: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x11cea0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x11cea4: 0x27a40024  addiu       $a0, $sp, 0x24
    ctx->pc = 0x11cea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x11cea8: 0xc0471a2  jal         func_11C688
    ctx->pc = 0x11CEA8u;
    SET_GPR_U32(ctx, 31, 0x11CEB0u);
    ctx->pc = 0x11CEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CEA8u;
    // 0x11ceac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C688u, 0x11CEA8u, 0x11CEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CEB0u;
label_11ceb0:
    // 0x11ceb0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11ceb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ceb4: 0xc04735a  jal         func_11CD68
    ctx->pc = 0x11CEB4u;
    SET_GPR_U32(ctx, 31, 0x11CEBCu);
    ctx->pc = 0x11CEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CEB4u;
    // 0x11ceb8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CD68u;
    goto label_11cd68;
    ctx->pc = 0x11CEBCu;
label_11cebc:
    // 0x11cebc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x11cebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11cec0: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x11cec0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11cec4: 0x3e00008  jr          $ra
    ctx->pc = 0x11CEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CEC4u;
        // 0x11cec8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CEC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CECCu;
    // 0x11cecc: 0x0  nop
    ctx->pc = 0x11ceccu;
    // NOP
label_11ced0:
    // 0x11ced0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11ced0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11ced4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x11ced4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11ced8: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x11ced8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x11cedc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11cedcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x11cee0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x11cee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x11cee4: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11CEE4u;
    {
        const bool branch_taken_0x11cee4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CEE4u;
        // 0x11cee8: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cee4) {
            ctx->pc = 0x11CEF8u;
            goto label_11cef8;
        }
    }
    ctx->pc = 0x11CEECu;
    // 0x11ceec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x11ceecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11cef0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x11CEF0u;
    {
        const bool branch_taken_0x11cef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CEF0u;
        // 0x11cef4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cef0) {
            ctx->pc = 0x11CF74u;
            goto label_11cf74;
        }
    }
    ctx->pc = 0x11CEF8u;
label_11cef8:
    // 0x11cef8: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x11cef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x11cefc: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x11CEFCu;
    {
        const bool branch_taken_0x11cefc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CEFCu;
        // 0x11cf00: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cefc) {
            ctx->pc = 0x11CF28u;
            goto label_11cf28;
        }
    }
    ctx->pc = 0x11CF04u;
    // 0x11cf04: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x11cf04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x11cf08: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11CF08u;
    {
        const bool branch_taken_0x11cf08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x11CF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CF08u;
        // 0x11cf0c: 0x41023  negu        $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cf08) {
            ctx->pc = 0x11CF20u;
            goto label_11cf20;
        }
    }
    ctx->pc = 0x11CF10u;
    // 0x11cf10: 0x3c01cf00  lui         $at, 0xCF00
    ctx->pc = 0x11cf10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)52992 << 16));
    // 0x11cf14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x11cf14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11cf18: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x11CF18u;
    {
        const bool branch_taken_0x11cf18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CF18u;
        // 0x11cf1c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cf18) {
            ctx->pc = 0x11CF80u;
            goto label_11cf80;
        }
    }
    ctx->pc = 0x11CF20u;
label_11cf20:
    // 0x11cf20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x11CF20u;
    {
        const bool branch_taken_0x11cf20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CF20u;
        // 0x11cf24: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cf20) {
            ctx->pc = 0x11CF2Cu;
            goto label_11cf2c;
        }
    }
    ctx->pc = 0x11CF28u;
label_11cf28:
    // 0x11cf28: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x11cf28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
label_11cf2c:
    // 0x11cf2c: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x11cf2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x11cf30: 0x3c023fff  lui         $v0, 0x3FFF
    ctx->pc = 0x11cf30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16383 << 16));
    // 0x11cf34: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11cf34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11cf38: 0x46102b  sltu        $v0, $v0, $a2
    ctx->pc = 0x11cf38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11cf3c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x11CF3Cu;
    {
        const bool branch_taken_0x11cf3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CF3Cu;
        // 0x11cf40: 0x3c053fff  lui         $a1, 0x3FFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16383 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cf3c) {
            ctx->pc = 0x11CF74u;
            goto label_11cf74;
        }
    }
    ctx->pc = 0x11CF44u;
    // 0x11cf44: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x11cf44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11cf48: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x11cf48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x11cf4c: 0x0  nop
    ctx->pc = 0x11cf4cu;
    // NOP
label_11cf50:
    // 0x11cf50: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x11cf50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x11cf54: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x11cf54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x11cf58: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x11cf58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cf5c: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x11cf5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x11cf60: 0x0  nop
    ctx->pc = 0x11cf60u;
    // NOP
    // 0x11cf64: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11CF64u;
    {
        const bool branch_taken_0x11cf64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11cf64) {
            ctx->pc = 0x11CF50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11cf50;
        }
    }
    ctx->pc = 0x11CF6Cu;
    // 0x11cf6c: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x11cf6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x11cf70: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x11cf70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
label_11cf74:
    // 0x11cf74: 0xc04715e  jal         func_11C578
    ctx->pc = 0x11CF74u;
    SET_GPR_U32(ctx, 31, 0x11CF7Cu);
    ctx->pc = 0x11CF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CF74u;
    // 0x11cf78: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C578u, 0x11CF74u, 0x11CF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CF7Cu;
label_11cf7c:
    // 0x11cf7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11cf7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_11cf80:
    // 0x11cf80: 0x3e00008  jr          $ra
    ctx->pc = 0x11CF80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CF80u;
        // 0x11cf84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CF80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CF88u;
}
