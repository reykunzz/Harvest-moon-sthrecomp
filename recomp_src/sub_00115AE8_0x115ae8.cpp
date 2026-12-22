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

// Function: sub_00115AE8
// Address: 0x115ae8 - 0x115c38
void sub_00115AE8_0x115ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00115AE8_0x115ae8");
#endif

    switch (ctx->pc) {
        case 0x115b24u: goto label_115b24;
        case 0x115b3cu: goto label_115b3c;
        case 0x115b5cu: goto label_115b5c;
        case 0x115b98u: goto label_115b98;
        case 0x115bb0u: goto label_115bb0;
        case 0x115bdcu: goto label_115bdc;
        case 0x115c0cu: goto label_115c0c;
        default: break;
    }

    ctx->pc = 0x115ae8u;

    // 0x115ae8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x115ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x115aec: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x115aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x115af0: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x115af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x115af4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x115af4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115af8: 0xffb20090  sd          $s2, 0x90($sp)
    ctx->pc = 0x115af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 18));
    // 0x115afc: 0xffb10080  sd          $s1, 0x80($sp)
    ctx->pc = 0x115afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 17));
    // 0x115b00: 0x9603000c  lhu         $v1, 0xC($s0)
    ctx->pc = 0x115b00u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x115b04: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x115b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x115b08: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x115B08u;
    {
        const bool branch_taken_0x115b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x115B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115B08u;
        // 0x115b0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115b08) {
            ctx->pc = 0x115B24u;
            goto label_115b24;
        }
    }
    ctx->pc = 0x115B10u;
    // 0x115b10: 0x26030043  addiu       $v1, $s0, 0x43
    ctx->pc = 0x115b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 67));
    // 0x115b14: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x115b14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x115b18: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x115b18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x115b1c: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x115B1Cu;
    {
        const bool branch_taken_0x115b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115B1Cu;
        // 0x115b20: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115b1c) {
            ctx->pc = 0x115C20u;
            goto label_115c20;
        }
    }
    ctx->pc = 0x115B24u;
label_115b24:
    // 0x115b24: 0x8605000e  lh          $a1, 0xE($s0)
    ctx->pc = 0x115b24u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x115b28: 0x4a00008  bltz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x115B28u;
    {
        const bool branch_taken_0x115b28 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x115B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115B28u;
        // 0x115b2c: 0x34620800  ori         $v0, $v1, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x115b28) {
            ctx->pc = 0x115B4Cu;
            goto label_115b4c;
        }
    }
    ctx->pc = 0x115B30u;
    // 0x115b30: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x115b30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x115b34: 0xc045532  jal         func_1154C8
    ctx->pc = 0x115B34u;
    SET_GPR_U32(ctx, 31, 0x115B3Cu);
    ctx->pc = 0x115B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115B34u;
    // 0x115b38: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1154C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1154C8u, 0x115B34u, 0x115B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115B3Cu;
label_115b3c:
    // 0x115b3c: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x115B3Cu;
    {
        const bool branch_taken_0x115b3c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x115B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115B3Cu;
        // 0x115b40: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115b3c) {
            ctx->pc = 0x115B5Cu;
            goto label_115b5c;
        }
    }
    ctx->pc = 0x115B44u;
    // 0x115b44: 0x9603000c  lhu         $v1, 0xC($s0)
    ctx->pc = 0x115b44u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x115b48: 0x34620800  ori         $v0, $v1, 0x800
    ctx->pc = 0x115b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2048);
label_115b4c:
    // 0x115b4c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x115b4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115b50: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x115b50u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x115b54: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x115B54u;
    {
        const bool branch_taken_0x115b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115B54u;
        // 0x115b58: 0x24120400  addiu       $s2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115b54) {
            ctx->pc = 0x115BA4u;
            goto label_115ba4;
        }
    }
    ctx->pc = 0x115B5Cu;
label_115b5c:
    // 0x115b5c: 0x24120400  addiu       $s2, $zero, 0x400
    ctx->pc = 0x115b5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x115b60: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x115b60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x115b64: 0x3051f000  andi        $s1, $v0, 0xF000
    ctx->pc = 0x115b64u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)61440);
    // 0x115b68: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x115b68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115b6c: 0x3a232000  xori        $v1, $s1, 0x2000
    ctx->pc = 0x115b6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)8192);
    // 0x115b70: 0x14440009  bne         $v0, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x115B70u;
    {
        const bool branch_taken_0x115b70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x115B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115B70u;
        // 0x115b74: 0x2c710001  sltiu       $s1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x115b70) {
            ctx->pc = 0x115B98u;
            goto label_115b98;
        }
    }
    ctx->pc = 0x115B78u;
    // 0x115b78: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x115b78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x115b7c: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x115b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x115b80: 0x24427ce0  addiu       $v0, $v0, 0x7CE0
    ctx->pc = 0x115b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31968));
    // 0x115b84: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x115B84u;
    {
        const bool branch_taken_0x115b84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x115B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115B84u;
        // 0x115b88: 0x9602000c  lhu         $v0, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115b84) {
            ctx->pc = 0x115B9Cu;
            goto label_115b9c;
        }
    }
    ctx->pc = 0x115B8Cu;
    // 0x115b8c: 0xae12004c  sw          $s2, 0x4C($s0)
    ctx->pc = 0x115b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 18));
    // 0x115b90: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x115B90u;
    {
        const bool branch_taken_0x115b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115B90u;
        // 0x115b94: 0x34420400  ori         $v0, $v0, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x115b90) {
            ctx->pc = 0x115BA0u;
            goto label_115ba0;
        }
    }
    ctx->pc = 0x115B98u;
label_115b98:
    // 0x115b98: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x115b98u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_115b9c:
    // 0x115b9c: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x115b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
label_115ba0:
    // 0x115ba0: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x115ba0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
label_115ba4:
    // 0x115ba4: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x115ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x115ba8: 0xc0457a4  jal         func_115E90
    ctx->pc = 0x115BA8u;
    SET_GPR_U32(ctx, 31, 0x115BB0u);
    ctx->pc = 0x115BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115BA8u;
    // 0x115bac: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115E90u, 0x115BA8u, 0x115BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115BB0u;
label_115bb0:
    // 0x115bb0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x115bb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115bb4: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x115BB4u;
    {
        const bool branch_taken_0x115bb4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x115BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115BB4u;
        // 0x115bb8: 0x9602000c  lhu         $v0, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115bb4) {
            ctx->pc = 0x115BDCu;
            goto label_115bdc;
        }
    }
    ctx->pc = 0x115BBCu;
    // 0x115bbc: 0x26040043  addiu       $a0, $s0, 0x43
    ctx->pc = 0x115bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 67));
    // 0x115bc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x115bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x115bc4: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x115bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
    // 0x115bc8: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x115bc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x115bcc: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x115bccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x115bd0: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x115bd0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x115bd4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x115BD4u;
    {
        const bool branch_taken_0x115bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115BD4u;
        // 0x115bd8: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115bd4) {
            ctx->pc = 0x115C20u;
            goto label_115c20;
        }
    }
    ctx->pc = 0x115BDCu;
label_115bdc:
    // 0x115bdc: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x115bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x115be0: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x115be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x115be4: 0x24634f88  addiu       $v1, $v1, 0x4F88
    ctx->pc = 0x115be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20360));
    // 0x115be8: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x115be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x115bec: 0xae050010  sw          $a1, 0x10($s0)
    ctx->pc = 0x115becu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
    // 0x115bf0: 0xac83003c  sw          $v1, 0x3C($a0)
    ctx->pc = 0x115bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 3));
    // 0x115bf4: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x115bf4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x115bf8: 0xae120014  sw          $s2, 0x14($s0)
    ctx->pc = 0x115bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 18));
    // 0x115bfc: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x115BFCu;
    {
        const bool branch_taken_0x115bfc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x115C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115BFCu;
        // 0x115c00: 0xae050000  sw          $a1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115bfc) {
            ctx->pc = 0x115C20u;
            goto label_115c20;
        }
    }
    ctx->pc = 0x115C04u;
    // 0x115c04: 0xc0409fa  jal         func_1027E8
    ctx->pc = 0x115C04u;
    SET_GPR_U32(ctx, 31, 0x115C0Cu);
    ctx->pc = 0x115C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115C04u;
    // 0x115c08: 0x8604000e  lh          $a0, 0xE($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1027E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1027E8u, 0x115C04u, 0x115C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115C0Cu;
label_115c0c:
    // 0x115c0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x115C0Cu;
    {
        const bool branch_taken_0x115c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x115C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115C0Cu;
        // 0x115c10: 0xdfbf00a0  ld          $ra, 0xA0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115c0c) {
            ctx->pc = 0x115C24u;
            goto label_115c24;
        }
    }
    ctx->pc = 0x115C14u;
    // 0x115c14: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x115c14u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x115c18: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x115c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x115c1c: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x115c1cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
label_115c20:
    // 0x115c20: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x115c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_115c24:
    // 0x115c24: 0xdfb20090  ld          $s2, 0x90($sp)
    ctx->pc = 0x115c24u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x115c28: 0xdfb10080  ld          $s1, 0x80($sp)
    ctx->pc = 0x115c28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x115c2c: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x115c2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x115c30: 0x3e00008  jr          $ra
    ctx->pc = 0x115C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x115C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115C30u;
        // 0x115c34: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x115C38u;
}
