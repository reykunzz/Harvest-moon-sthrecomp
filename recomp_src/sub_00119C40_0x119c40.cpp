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

// Function: sub_00119C40
// Address: 0x119c40 - 0x119d50
void sub_00119C40_0x119c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119C40_0x119c40");
#endif

    switch (ctx->pc) {
        case 0x119c80u: goto label_119c80;
        case 0x119ca4u: goto label_119ca4;
        case 0x119cc8u: goto label_119cc8;
        case 0x119d04u: goto label_119d04;
        case 0x119d28u: goto label_119d28;
        default: break;
    }

    ctx->pc = 0x119c40u;

    // 0x119c40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x119c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x119c44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x119c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x119c48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x119c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x119c4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x119c4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119c50: 0x8e030054  lw          $v1, 0x54($s0)
    ctx->pc = 0x119c50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x119c54: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x119C54u;
    {
        const bool branch_taken_0x119c54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x119c54) {
            ctx->pc = 0x119C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119C54u;
            // 0x119c58: 0x8c620038  lw          $v0, 0x38($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119C70u;
            goto label_119c70;
        }
    }
    ctx->pc = 0x119C5Cu;
    // 0x119c5c: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x119c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x119c60: 0x8c4383b4  lw          $v1, -0x7C4C($v0)
    ctx->pc = 0x119c60u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2283B4u));
    // 0x119c64: 0xae030054  sw          $v1, 0x54($s0)
    ctx->pc = 0x119c64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 3));
    // 0x119c68: 0x8c620038  lw          $v0, 0x38($v1)
    ctx->pc = 0x119c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x119c6c: 0x0  nop
    ctx->pc = 0x119c6cu;
    // NOP
label_119c70:
    // 0x119c70: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x119C70u;
    {
        const bool branch_taken_0x119c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x119c70) {
            ctx->pc = 0x119C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119C70u;
            // 0x119c74: 0x9603000c  lhu         $v1, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119C84u;
            goto label_119c84;
        }
    }
    ctx->pc = 0x119C78u;
    // 0x119c78: 0xc0453ea  jal         func_114FA8
    ctx->pc = 0x119C78u;
    SET_GPR_U32(ctx, 31, 0x119C80u);
    ctx->pc = 0x119C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119C78u;
    // 0x119c7c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114FA8u, 0x119C78u, 0x119C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119C80u;
label_119c80:
    // 0x119c80: 0x9603000c  lhu         $v1, 0xC($s0)
    ctx->pc = 0x119c80u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_119c84:
    // 0x119c84: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x119c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x119c88: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x119C88u;
    {
        const bool branch_taken_0x119c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x119c88) {
            ctx->pc = 0x119C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119C88u;
            // 0x119c8c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119CF4u;
            goto label_119cf4;
        }
    }
    ctx->pc = 0x119C90u;
    // 0x119c90: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x119c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x119c94: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x119C94u;
    {
        const bool branch_taken_0x119c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x119C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119C94u;
        // 0x119c98: 0x30620004  andi        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119c94) {
            ctx->pc = 0x119CA4u;
            goto label_119ca4;
        }
    }
    ctx->pc = 0x119C9Cu;
    // 0x119c9c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x119C9Cu;
    {
        const bool branch_taken_0x119c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119C9Cu;
        // 0x119ca0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119c9c) {
            ctx->pc = 0x119D3Cu;
            goto label_119d3c;
        }
    }
    ctx->pc = 0x119CA4u;
label_119ca4:
    // 0x119ca4: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x119CA4u;
    {
        const bool branch_taken_0x119ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x119ca4) {
            ctx->pc = 0x119CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119CA4u;
            // 0x119ca8: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119CECu;
            goto label_119cec;
        }
    }
    ctx->pc = 0x119CACu;
    // 0x119cac: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x119cacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x119cb0: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x119CB0u;
    {
        const bool branch_taken_0x119cb0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x119CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119CB0u;
        // 0x119cb4: 0x26020040  addiu       $v0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119cb0) {
            ctx->pc = 0x119CD0u;
            goto label_119cd0;
        }
    }
    ctx->pc = 0x119CB8u;
    // 0x119cb8: 0x50a20005  beql        $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x119CB8u;
    {
        const bool branch_taken_0x119cb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x119cb8) {
            ctx->pc = 0x119CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119CB8u;
            // 0x119cbc: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119CD0u;
            goto label_119cd0;
        }
    }
    ctx->pc = 0x119CC0u;
    // 0x119cc0: 0xc04540e  jal         func_115038
    ctx->pc = 0x119CC0u;
    SET_GPR_U32(ctx, 31, 0x119CC8u);
    ctx->pc = 0x119CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119CC0u;
    // 0x119cc4: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115038u, 0x119CC0u, 0x119CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119CC8u;
label_119cc8:
    // 0x119cc8: 0x9603000c  lhu         $v1, 0xC($s0)
    ctx->pc = 0x119cc8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x119ccc: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x119cccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_119cd0:
    // 0x119cd0: 0x2402ffdb  addiu       $v0, $zero, -0x25
    ctx->pc = 0x119cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967259));
    // 0x119cd4: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x119cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x119cd8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x119cd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x119cdc: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x119cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x119ce0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x119ce0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119ce4: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x119ce4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x119ce8: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x119ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_119cec:
    // 0x119cec: 0x34620008  ori         $v0, $v1, 0x8
    ctx->pc = 0x119cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x119cf0: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x119cf0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
label_119cf4:
    // 0x119cf4: 0x54800004  bnel        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x119CF4u;
    {
        const bool branch_taken_0x119cf4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x119cf4) {
            ctx->pc = 0x119CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119CF4u;
            // 0x119cf8: 0x9603000c  lhu         $v1, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119D08u;
            goto label_119d08;
        }
    }
    ctx->pc = 0x119CFCu;
    // 0x119cfc: 0xc0456ba  jal         func_115AE8
    ctx->pc = 0x119CFCu;
    SET_GPR_U32(ctx, 31, 0x119D04u);
    ctx->pc = 0x119D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119CFCu;
    // 0x119d00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115AE8u, 0x119CFCu, 0x119D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119D04u;
label_119d04:
    // 0x119d04: 0x9603000c  lhu         $v1, 0xC($s0)
    ctx->pc = 0x119d04u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_119d08:
    // 0x119d08: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x119d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x119d0c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x119D0Cu;
    {
        const bool branch_taken_0x119d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x119D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119D0Cu;
        // 0x119d10: 0x30620002  andi        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119d0c) {
            ctx->pc = 0x119D28u;
            goto label_119d28;
        }
    }
    ctx->pc = 0x119D14u;
    // 0x119d14: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x119d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x119d18: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x119d18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x119d1c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x119d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x119d20: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x119D20u;
    {
        const bool branch_taken_0x119d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119D20u;
        // 0x119d24: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119d20) {
            ctx->pc = 0x119D38u;
            goto label_119d38;
        }
    }
    ctx->pc = 0x119D28u;
label_119d28:
    // 0x119d28: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x119D28u;
    {
        const bool branch_taken_0x119d28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x119D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119D28u;
        // 0x119d2c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119d28) {
            ctx->pc = 0x119D34u;
            goto label_119d34;
        }
    }
    ctx->pc = 0x119D30u;
    // 0x119d30: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x119d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_119d34:
    // 0x119d34: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x119d34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_119d38:
    // 0x119d38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x119d38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_119d3c:
    // 0x119d3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x119d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x119d40: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x119d40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x119d44: 0x3e00008  jr          $ra
    ctx->pc = 0x119D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119D44u;
        // 0x119d48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119D4Cu;
    // 0x119d4c: 0x0  nop
    ctx->pc = 0x119d4cu;
    // NOP
    ctx->pc = 0x119d50u;
}
