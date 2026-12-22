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

// Function: sub_0011C2C8
// Address: 0x11c2c8 - 0x11c380
void sub_0011C2C8_0x11c2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011C2C8_0x11c2c8");
#endif

    switch (ctx->pc) {
        case 0x11c2f0u: goto label_11c2f0;
        case 0x11c318u: goto label_11c318;
        case 0x11c320u: goto label_11c320;
        case 0x11c348u: goto label_11c348;
        case 0x11c374u: goto label_11c374;
        default: break;
    }

    ctx->pc = 0x11c2c8u;

    // 0x11c2c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11c2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11c2cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x11c2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11c2d0: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x11c2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x11c2d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11c2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x11c2d8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x11c2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x11c2dc: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11C2DCu;
    {
        const bool branch_taken_0x11c2dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C2DCu;
        // 0x11c2e0: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c2dc) {
            ctx->pc = 0x11C2F0u;
            goto label_11c2f0;
        }
    }
    ctx->pc = 0x11C2E4u;
    // 0x11c2e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x11c2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11c2e8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x11C2E8u;
    {
        const bool branch_taken_0x11c2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C2E8u;
        // 0x11c2ec: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c2e8) {
            ctx->pc = 0x11C36Cu;
            goto label_11c36c;
        }
    }
    ctx->pc = 0x11C2F0u;
label_11c2f0:
    // 0x11c2f0: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x11c2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x11c2f4: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x11C2F4u;
    {
        const bool branch_taken_0x11c2f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C2F4u;
        // 0x11c2f8: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c2f4) {
            ctx->pc = 0x11C320u;
            goto label_11c320;
        }
    }
    ctx->pc = 0x11C2FCu;
    // 0x11c2fc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x11c2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x11c300: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11C300u;
    {
        const bool branch_taken_0x11c300 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x11C304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C300u;
        // 0x11c304: 0x41023  negu        $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c300) {
            ctx->pc = 0x11C318u;
            goto label_11c318;
        }
    }
    ctx->pc = 0x11C308u;
    // 0x11c308: 0x3402c1e0  ori         $v0, $zero, 0xC1E0
    ctx->pc = 0x11c308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49632);
    // 0x11c30c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x11c30cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x11c310: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x11C310u;
    {
        const bool branch_taken_0x11c310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C310u;
        // 0x11c314: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c310) {
            ctx->pc = 0x11C378u;
            goto label_11c378;
        }
    }
    ctx->pc = 0x11C318u;
label_11c318:
    // 0x11c318: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x11C318u;
    {
        const bool branch_taken_0x11c318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C318u;
        // 0x11c31c: 0xffa20010  sd          $v0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c318) {
            ctx->pc = 0x11C324u;
            goto label_11c324;
        }
    }
    ctx->pc = 0x11C320u;
label_11c320:
    // 0x11c320: 0xffa40010  sd          $a0, 0x10($sp)
    ctx->pc = 0x11c320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 4));
label_11c324:
    // 0x11c324: 0xdfa50010  ld          $a1, 0x10($sp)
    ctx->pc = 0x11c324u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11c328: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11c328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11c32c: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x11c32cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x11c330: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x11c330u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x11c334: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x11C334u;
    {
        const bool branch_taken_0x11c334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C334u;
        // 0x11c338: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c334) {
            ctx->pc = 0x11C36Cu;
            goto label_11c36c;
        }
    }
    ctx->pc = 0x11C33Cu;
    // 0x11c33c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x11c33cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11c340: 0x6313a  dsrl        $a2, $a2, 4
    ctx->pc = 0x11c340u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> 4);
    // 0x11c344: 0x0  nop
    ctx->pc = 0x11c344u;
    // NOP
label_11c348:
    // 0x11c348: 0x51878  dsll        $v1, $a1, 1
    ctx->pc = 0x11c348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << 1);
    // 0x11c34c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x11c34cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x11c350: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x11c350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c354: 0xc3102b  sltu        $v0, $a2, $v1
    ctx->pc = 0x11c354u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x11c358: 0x0  nop
    ctx->pc = 0x11c358u;
    // NOP
    // 0x11c35c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11C35Cu;
    {
        const bool branch_taken_0x11c35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11c35c) {
            ctx->pc = 0x11C348u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c348;
        }
    }
    ctx->pc = 0x11C364u;
    // 0x11c364: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x11c364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x11c368: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x11c368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
label_11c36c:
    // 0x11c36c: 0xc046e20  jal         func_11B880
    ctx->pc = 0x11C36Cu;
    SET_GPR_U32(ctx, 31, 0x11C374u);
    ctx->pc = 0x11C370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C36Cu;
    // 0x11c370: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B880u, 0x11C36Cu, 0x11C374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C374u;
label_11c374:
    // 0x11c374: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11c374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_11c378:
    // 0x11c378: 0x3e00008  jr          $ra
    ctx->pc = 0x11C378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C378u;
        // 0x11c37c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C380u;
}
