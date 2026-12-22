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

// Function: sub_0010FAA0
// Address: 0x10faa0 - 0x10fbc8
void sub_0010FAA0_0x10faa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010FAA0_0x10faa0");
#endif

    switch (ctx->pc) {
        case 0x10fae4u: goto label_10fae4;
        case 0x10faf8u: goto label_10faf8;
        case 0x10fb1cu: goto label_10fb1c;
        case 0x10fb30u: goto label_10fb30;
        case 0x10fb38u: goto label_10fb38;
        case 0x10fb44u: goto label_10fb44;
        case 0x10fb50u: goto label_10fb50;
        case 0x10fb78u: goto label_10fb78;
        case 0x10fb80u: goto label_10fb80;
        case 0x10fb88u: goto label_10fb88;
        case 0x10fba0u: goto label_10fba0;
        default: break;
    }

    ctx->pc = 0x10faa0u;

    // 0x10faa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10faa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10faa4: 0x30c300f0  andi        $v1, $a2, 0xF0
    ctx->pc = 0x10faa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
    // 0x10faa8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10faa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10faac: 0x240200b0  addiu       $v0, $zero, 0xB0
    ctx->pc = 0x10faacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x10fab0: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x10FAB0u;
    {
        const bool branch_taken_0x10fab0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x10FAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FAB0u;
        // 0x10fab4: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fab0) {
            ctx->pc = 0x10FB38u;
            goto label_10fb38;
        }
    }
    ctx->pc = 0x10FAB8u;
    // 0x10fab8: 0x2c6200b1  sltiu       $v0, $v1, 0xB1
    ctx->pc = 0x10fab8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)177) ? 1 : 0);
    // 0x10fabc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x10FABCu;
    {
        const bool branch_taken_0x10fabc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FABCu;
        // 0x10fac0: 0x24020090  addiu       $v0, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fabc) {
            ctx->pc = 0x10FAF8u;
            goto label_10faf8;
        }
    }
    ctx->pc = 0x10FAC4u;
    // 0x10fac4: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x10FAC4u;
    {
        const bool branch_taken_0x10fac4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x10FAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FAC4u;
        // 0x10fac8: 0x2c620091  sltiu       $v0, $v1, 0x91 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)145) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fac4) {
            ctx->pc = 0x10FB38u;
            goto label_10fb38;
        }
    }
    ctx->pc = 0x10FACCu;
    // 0x10facc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10FACCu;
    {
        const bool branch_taken_0x10facc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FACCu;
        // 0x10fad0: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10facc) {
            ctx->pc = 0x10FAE4u;
            goto label_10fae4;
        }
    }
    ctx->pc = 0x10FAD4u;
    // 0x10fad4: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x10FAD4u;
    {
        const bool branch_taken_0x10fad4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x10FAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FAD4u;
        // 0x10fad8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fad4) {
            ctx->pc = 0x10FB30u;
            goto label_10fb30;
        }
    }
    ctx->pc = 0x10FADCu;
    // 0x10fadc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x10FADCu;
    {
        const bool branch_taken_0x10fadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FADCu;
        // 0x10fae0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fadc) {
            ctx->pc = 0x10FB48u;
            goto label_10fb48;
        }
    }
    ctx->pc = 0x10FAE4u;
label_10fae4:
    // 0x10fae4: 0x240200a0  addiu       $v0, $zero, 0xA0
    ctx->pc = 0x10fae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x10fae8: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x10FAE8u;
    {
        const bool branch_taken_0x10fae8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x10FAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FAE8u;
        // 0x10faec: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fae8) {
            ctx->pc = 0x10FB38u;
            goto label_10fb38;
        }
    }
    ctx->pc = 0x10FAF0u;
    // 0x10faf0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x10FAF0u;
    {
        const bool branch_taken_0x10faf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FAF0u;
        // 0x10faf4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10faf0) {
            ctx->pc = 0x10FB48u;
            goto label_10fb48;
        }
    }
    ctx->pc = 0x10FAF8u;
label_10faf8:
    // 0x10faf8: 0x240200d0  addiu       $v0, $zero, 0xD0
    ctx->pc = 0x10faf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x10fafc: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x10FAFCu;
    {
        const bool branch_taken_0x10fafc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x10FB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FAFCu;
        // 0x10fb00: 0x2c6200d1  sltiu       $v0, $v1, 0xD1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)209) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fafc) {
            ctx->pc = 0x10FB30u;
            goto label_10fb30;
        }
    }
    ctx->pc = 0x10FB04u;
    // 0x10fb04: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10FB04u;
    {
        const bool branch_taken_0x10fb04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FB04u;
        // 0x10fb08: 0x240200c0  addiu       $v0, $zero, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fb04) {
            ctx->pc = 0x10FB1Cu;
            goto label_10fb1c;
        }
    }
    ctx->pc = 0x10FB0Cu;
    // 0x10fb0c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x10FB0Cu;
    {
        const bool branch_taken_0x10fb0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x10FB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FB0Cu;
        // 0x10fb10: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fb0c) {
            ctx->pc = 0x10FB30u;
            goto label_10fb30;
        }
    }
    ctx->pc = 0x10FB14u;
    // 0x10fb14: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x10FB14u;
    {
        const bool branch_taken_0x10fb14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FB14u;
        // 0x10fb18: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fb14) {
            ctx->pc = 0x10FB48u;
            goto label_10fb48;
        }
    }
    ctx->pc = 0x10FB1Cu;
label_10fb1c:
    // 0x10fb1c: 0x240200e0  addiu       $v0, $zero, 0xE0
    ctx->pc = 0x10fb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x10fb20: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10FB20u;
    {
        const bool branch_taken_0x10fb20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x10FB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FB20u;
        // 0x10fb24: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fb20) {
            ctx->pc = 0x10FB38u;
            goto label_10fb38;
        }
    }
    ctx->pc = 0x10FB28u;
    // 0x10fb28: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x10FB28u;
    {
        const bool branch_taken_0x10fb28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FB28u;
        // 0x10fb2c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fb28) {
            ctx->pc = 0x10FB48u;
            goto label_10fb48;
        }
    }
    ctx->pc = 0x10FB30u;
label_10fb30:
    // 0x10fb30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10FB30u;
    {
        const bool branch_taken_0x10fb30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FB30u;
        // 0x10fb34: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fb30) {
            ctx->pc = 0x10FB3Cu;
            goto label_10fb3c;
        }
    }
    ctx->pc = 0x10FB38u;
label_10fb38:
    // 0x10fb38: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x10fb38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_10fb3c:
    // 0x10fb3c: 0xc043e82  jal         func_10FA08
    ctx->pc = 0x10FB3Cu;
    SET_GPR_U32(ctx, 31, 0x10FB44u);
    ctx->pc = 0x10FB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FB3Cu;
    // 0x10fb40: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FA08u, 0x10FB3Cu, 0x10FB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FB44u;
label_10fb44:
    // 0x10fb44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10fb44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_10fb48:
    // 0x10fb48: 0x3e00008  jr          $ra
    ctx->pc = 0x10FB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10FB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FB48u;
        // 0x10fb4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10FB48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10FB50u;
label_10fb50:
    // 0x10fb50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10fb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10fb54: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x10fb54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fb58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10fb58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10fb5c: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x10fb5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fb60: 0x240200f0  addiu       $v0, $zero, 0xF0
    ctx->pc = 0x10fb60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x10fb64: 0x91030000  lbu         $v1, 0x0($t0)
    ctx->pc = 0x10fb64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x10fb68: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10FB68u;
    {
        const bool branch_taken_0x10fb68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x10FB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FB68u;
        // 0x10fb6c: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fb68) {
            ctx->pc = 0x10FB88u;
            goto label_10fb88;
        }
    }
    ctx->pc = 0x10FB70u;
    // 0x10fb70: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x10FB70u;
    {
        const bool branch_taken_0x10fb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FB70u;
        // 0x10fb74: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fb70) {
            ctx->pc = 0x10FBBCu;
            goto label_10fbbc;
        }
    }
    ctx->pc = 0x10FB78u;
label_10fb78:
    // 0x10fb78: 0xc043e82  jal         func_10FA08
    ctx->pc = 0x10FB78u;
    SET_GPR_U32(ctx, 31, 0x10FB80u);
    ctx->pc = 0x10FA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FA08u, 0x10FB78u, 0x10FB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FB80u;
label_10fb80:
    // 0x10fb80: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x10FB80u;
    {
        const bool branch_taken_0x10fb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FB80u;
        // 0x10fb84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fb80) {
            ctx->pc = 0x10FBC0u;
            goto label_10fbc0;
        }
    }
    ctx->pc = 0x10FB88u;
label_10fb88:
    // 0x10fb88: 0x2d220002  sltiu       $v0, $t1, 0x2
    ctx->pc = 0x10fb88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x10fb8c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x10FB8Cu;
    {
        const bool branch_taken_0x10fb8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FB8Cu;
        // 0x10fb90: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fb8c) {
            ctx->pc = 0x10FBB8u;
            goto label_10fbb8;
        }
    }
    ctx->pc = 0x10FB94u;
    // 0x10fb94: 0x240300f7  addiu       $v1, $zero, 0xF7
    ctx->pc = 0x10fb94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
    // 0x10fb98: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x10fb98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x10fb9c: 0x0  nop
    ctx->pc = 0x10fb9cu;
    // NOP
label_10fba0:
    // 0x10fba0: 0x1043fff5  beq         $v0, $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x10FBA0u;
    {
        const bool branch_taken_0x10fba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x10FBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FBA0u;
        // 0x10fba4: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fba0) {
            ctx->pc = 0x10FB78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10fb78;
        }
    }
    ctx->pc = 0x10FBA8u;
    // 0x10fba8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x10fba8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x10fbac: 0x127102b  sltu        $v0, $t1, $a3
    ctx->pc = 0x10fbacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x10fbb0: 0x5040fffb  beql        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x10FBB0u;
    {
        const bool branch_taken_0x10fbb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fbb0) {
            ctx->pc = 0x10FBB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FBB0u;
            // 0x10fbb4: 0x91020000  lbu         $v0, 0x0($t0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FBA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10fba0;
        }
    }
    ctx->pc = 0x10FBB8u;
label_10fbb8:
    // 0x10fbb8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x10fbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_10fbbc:
    // 0x10fbbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10fbbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_10fbc0:
    // 0x10fbc0: 0x3e00008  jr          $ra
    ctx->pc = 0x10FBC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10FBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FBC0u;
        // 0x10fbc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10FBC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10FBC8u;
}
