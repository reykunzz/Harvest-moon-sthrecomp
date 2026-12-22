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

// Function: sub_00104C78
// Address: 0x104c78 - 0x104d30
void sub_00104C78_0x104c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104C78_0x104c78");
#endif

    switch (ctx->pc) {
        case 0x104c78u: goto label_104c78;
        case 0x104c7cu: goto label_104c7c;
        case 0x104c80u: goto label_104c80;
        case 0x104c84u: goto label_104c84;
        case 0x104c88u: goto label_104c88;
        case 0x104c8cu: goto label_104c8c;
        case 0x104c90u: goto label_104c90;
        case 0x104c94u: goto label_104c94;
        case 0x104c98u: goto label_104c98;
        case 0x104c9cu: goto label_104c9c;
        case 0x104ca0u: goto label_104ca0;
        case 0x104ca4u: goto label_104ca4;
        case 0x104ca8u: goto label_104ca8;
        case 0x104cacu: goto label_104cac;
        case 0x104cb0u: goto label_104cb0;
        case 0x104cb4u: goto label_104cb4;
        case 0x104cb8u: goto label_104cb8;
        case 0x104cbcu: goto label_104cbc;
        case 0x104cc0u: goto label_104cc0;
        case 0x104cc4u: goto label_104cc4;
        case 0x104cc8u: goto label_104cc8;
        case 0x104cccu: goto label_104ccc;
        case 0x104cd0u: goto label_104cd0;
        case 0x104cd4u: goto label_104cd4;
        case 0x104cd8u: goto label_104cd8;
        case 0x104cdcu: goto label_104cdc;
        case 0x104ce0u: goto label_104ce0;
        case 0x104ce4u: goto label_104ce4;
        case 0x104ce8u: goto label_104ce8;
        case 0x104cecu: goto label_104cec;
        case 0x104cf0u: goto label_104cf0;
        case 0x104cf4u: goto label_104cf4;
        case 0x104cf8u: goto label_104cf8;
        case 0x104cfcu: goto label_104cfc;
        case 0x104d00u: goto label_104d00;
        case 0x104d04u: goto label_104d04;
        case 0x104d08u: goto label_104d08;
        case 0x104d0cu: goto label_104d0c;
        case 0x104d10u: goto label_104d10;
        case 0x104d14u: goto label_104d14;
        case 0x104d18u: goto label_104d18;
        case 0x104d1cu: goto label_104d1c;
        case 0x104d20u: goto label_104d20;
        case 0x104d24u: goto label_104d24;
        case 0x104d28u: goto label_104d28;
        case 0x104d2cu: goto label_104d2c;
        default: break;
    }

    ctx->pc = 0x104c78u;

label_104c78:
    // 0x104c78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x104c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_104c7c:
    // 0x104c7c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x104c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_104c80:
    // 0x104c80: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x104c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_104c84:
    // 0x104c84: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x104c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
label_104c88:
    // 0x104c88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x104c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_104c8c:
    // 0x104c8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x104c8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_104c90:
    // 0x104c90: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x104c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_104c94:
    // 0x104c94: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x104c94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_104c98:
    // 0x104c98: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_104c9c:
    if (ctx->pc == 0x104C9Cu) {
        ctx->pc = 0x104C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104C98u;
        // 0x104c9c: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x104CA0u;
        goto label_104ca0;
    }
    ctx->pc = 0x104C98u;
    {
        const bool branch_taken_0x104c98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x104C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104C98u;
        // 0x104c9c: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x104c98) {
            ctx->pc = 0x104CC0u;
            goto label_104cc0;
        }
    }
    ctx->pc = 0x104CA0u;
label_104ca0:
    // 0x104ca0: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
label_104ca4:
    if (ctx->pc == 0x104CA4u) {
        ctx->pc = 0x104CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104CA0u;
        // 0x104ca4: 0x8e30001c  lw          $s0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x104CA8u;
        goto label_104ca8;
    }
    ctx->pc = 0x104CA0u;
    {
        const bool branch_taken_0x104ca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x104ca0) {
            ctx->pc = 0x104CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104CA0u;
            // 0x104ca4: 0x8e30001c  lw          $s0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104CF8u;
            goto label_104cf8;
        }
    }
    ctx->pc = 0x104CA8u;
label_104ca8:
    // 0x104ca8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x104ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_104cac:
    // 0x104cac: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x104cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
label_104cb0:
    // 0x104cb0: 0x5062000b  beql        $v1, $v0, . + 4 + (0xB << 2)
label_104cb4:
    if (ctx->pc == 0x104CB4u) {
        ctx->pc = 0x104CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104CB0u;
        // 0x104cb4: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x104CB8u;
        goto label_104cb8;
    }
    ctx->pc = 0x104CB0u;
    {
        const bool branch_taken_0x104cb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x104cb0) {
            ctx->pc = 0x104CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104CB0u;
            // 0x104cb4: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104CE0u;
            goto label_104ce0;
        }
    }
    ctx->pc = 0x104CB8u;
label_104cb8:
    // 0x104cb8: 0x1000000f  b           . + 4 + (0xF << 2)
label_104cbc:
    if (ctx->pc == 0x104CBCu) {
        ctx->pc = 0x104CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104CB8u;
        // 0x104cbc: 0x8e30001c  lw          $s0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x104CC0u;
        goto label_104cc0;
    }
    ctx->pc = 0x104CB8u;
    {
        const bool branch_taken_0x104cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x104CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104CB8u;
        // 0x104cbc: 0x8e30001c  lw          $s0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104cb8) {
            ctx->pc = 0x104CF8u;
            goto label_104cf8;
        }
    }
    ctx->pc = 0x104CC0u;
label_104cc0:
    // 0x104cc0: 0x8e30001c  lw          $s0, 0x1C($s1)
    ctx->pc = 0x104cc0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_104cc4:
    // 0x104cc4: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x104cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_104cc8:
    // 0x104cc8: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
label_104ccc:
    if (ctx->pc == 0x104CCCu) {
        ctx->pc = 0x104CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104CC8u;
        // 0x104ccc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x104CD0u;
        goto label_104cd0;
    }
    ctx->pc = 0x104CC8u;
    {
        const bool branch_taken_0x104cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x104cc8) {
            ctx->pc = 0x104CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104CC8u;
            // 0x104ccc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104CFCu;
            goto label_104cfc;
        }
    }
    ctx->pc = 0x104CD0u;
label_104cd0:
    // 0x104cd0: 0x40f809  jalr        $v0
label_104cd4:
    if (ctx->pc == 0x104CD4u) {
        ctx->pc = 0x104CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104CD0u;
        // 0x104cd4: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x104CD8u;
        goto label_104cd8;
    }
    ctx->pc = 0x104CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x104CD8u);
        ctx->pc = 0x104CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104CD0u;
        // 0x104cd4: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104CD0u, 0x104CD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x104CD8u;
label_104cd8:
    // 0x104cd8: 0x10000007  b           . + 4 + (0x7 << 2)
label_104cdc:
    if (ctx->pc == 0x104CDCu) {
        ctx->pc = 0x104CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104CD8u;
        // 0x104cdc: 0x8e30001c  lw          $s0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x104CE0u;
        goto label_104ce0;
    }
    ctx->pc = 0x104CD8u;
    {
        const bool branch_taken_0x104cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x104CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104CD8u;
        // 0x104cdc: 0x8e30001c  lw          $s0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104cd8) {
            ctx->pc = 0x104CF8u;
            goto label_104cf8;
        }
    }
    ctx->pc = 0x104CE0u;
label_104ce0:
    // 0x104ce0: 0x8e30001c  lw          $s0, 0x1C($s1)
    ctx->pc = 0x104ce0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_104ce4:
    // 0x104ce4: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x104ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_104ce8:
    // 0x104ce8: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x104ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_104cec:
    // 0x104cec: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x104cecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
label_104cf0:
    // 0x104cf0: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x104cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_104cf4:
    // 0x104cf4: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x104cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_104cf8:
    // 0x104cf8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x104cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_104cfc:
    // 0x104cfc: 0x4800003  bltz        $a0, . + 4 + (0x3 << 2)
label_104d00:
    if (ctx->pc == 0x104D00u) {
        ctx->pc = 0x104D04u;
        goto label_104d04;
    }
    ctx->pc = 0x104CFCu;
    {
        const bool branch_taken_0x104cfc = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x104cfc) {
            ctx->pc = 0x104D0Cu;
            goto label_104d0c;
        }
    }
    ctx->pc = 0x104D04u;
label_104d04:
    // 0x104d04: 0xc040844  jal         func_102110
label_104d08:
    if (ctx->pc == 0x104D08u) {
        ctx->pc = 0x104D0Cu;
        goto label_104d0c;
    }
    ctx->pc = 0x104D04u;
    SET_GPR_U32(ctx, 31, 0x104D0Cu);
    ctx->pc = 0x102110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102110u, 0x104D04u, 0x104D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104D0Cu;
label_104d0c:
    // 0x104d0c: 0xc0412fa  jal         func_104BE8
label_104d10:
    if (ctx->pc == 0x104D10u) {
        ctx->pc = 0x104D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104D0Cu;
        // 0x104d10: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x104D14u;
        goto label_104d14;
    }
    ctx->pc = 0x104D0Cu;
    SET_GPR_U32(ctx, 31, 0x104D14u);
    ctx->pc = 0x104D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104D0Cu;
    // 0x104d10: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104BE8u, 0x104D0Cu, 0x104D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104D14u;
label_104d14:
    // 0x104d14: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x104d14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_104d18:
    // 0x104d18: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x104d18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_104d1c:
    // 0x104d1c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x104d1cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_104d20:
    // 0x104d20: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x104d20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_104d24:
    // 0x104d24: 0x3e00008  jr          $ra
label_104d28:
    if (ctx->pc == 0x104D28u) {
        ctx->pc = 0x104D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104D24u;
        // 0x104d28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x104D2Cu;
        goto label_104d2c;
    }
    ctx->pc = 0x104D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104D24u;
        // 0x104d28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104D2Cu;
label_104d2c:
    // 0x104d2c: 0x0  nop
    ctx->pc = 0x104d2cu;
    // NOP
    ctx->pc = 0x104d30u;
}
