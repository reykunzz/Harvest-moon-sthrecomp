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

// Function: sub_00121AA0
// Address: 0x121aa0 - 0x121ba0
void sub_00121AA0_0x121aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121AA0_0x121aa0");
#endif

    switch (ctx->pc) {
        case 0x121adcu: goto label_121adc;
        case 0x121b08u: goto label_121b08;
        case 0x121b34u: goto label_121b34;
        case 0x121b80u: goto label_121b80;
        default: break;
    }

    ctx->pc = 0x121aa0u;

    // 0x121aa0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x121aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x121aa4: 0x30c8ffff  andi        $t0, $a2, 0xFFFF
    ctx->pc = 0x121aa4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x121aa8: 0x11030035  beq         $t0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x121AA8u;
    {
        const bool branch_taken_0x121aa8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
        ctx->pc = 0x121AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121AA8u;
        // 0x121aac: 0x27bdfff0  addiu       $sp, $sp, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121aa8) {
            ctx->pc = 0x121B80u;
            goto label_121b80;
        }
    }
    ctx->pc = 0x121AB0u;
    // 0x121ab0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x121ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x121ab4: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x121ab4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x121ab8: 0x10c3001e  beq         $a2, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x121AB8u;
    {
        const bool branch_taken_0x121ab8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x121ab8) {
            ctx->pc = 0x121B34u;
            goto label_121b34;
        }
    }
    ctx->pc = 0x121AC0u;
    // 0x121ac0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x121ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x121ac4: 0x10c30010  beq         $a2, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x121AC4u;
    {
        const bool branch_taken_0x121ac4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x121ac4) {
            ctx->pc = 0x121B08u;
            goto label_121b08;
        }
    }
    ctx->pc = 0x121ACCu;
    // 0x121acc: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x121ACCu;
    {
        const bool branch_taken_0x121acc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x121acc) {
            ctx->pc = 0x121ADCu;
            goto label_121adc;
        }
    }
    ctx->pc = 0x121AD4u;
    // 0x121ad4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x121AD4u;
    {
        const bool branch_taken_0x121ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121AD4u;
        // 0x121ad8: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121ad4) {
            ctx->pc = 0x121B60u;
            goto label_121b60;
        }
    }
    ctx->pc = 0x121ADCu;
label_121adc:
    // 0x121adc: 0x8c860070  lw          $a2, 0x70($a0)
    ctx->pc = 0x121adcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x121ae0: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x121ae0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x121ae4: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x121ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x121ae8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x121ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x121aec: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x121aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x121af0: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x121af0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x121af4: 0x8c840074  lw          $a0, 0x74($a0)
    ctx->pc = 0x121af4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x121af8: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x121af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x121afc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x121afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x121b00: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x121B00u;
    {
        const bool branch_taken_0x121b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121B00u;
        // 0x121b04: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121b00) {
            ctx->pc = 0x121B5Cu;
            goto label_121b5c;
        }
    }
    ctx->pc = 0x121B08u;
label_121b08:
    // 0x121b08: 0x8c860078  lw          $a2, 0x78($a0)
    ctx->pc = 0x121b08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 120)));
    // 0x121b0c: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x121b0cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x121b10: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x121b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x121b14: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x121b14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x121b18: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x121b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x121b1c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x121b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x121b20: 0x8c84007c  lw          $a0, 0x7C($a0)
    ctx->pc = 0x121b20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 124)));
    // 0x121b24: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x121b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x121b28: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x121b28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x121b2c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x121B2Cu;
    {
        const bool branch_taken_0x121b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121B2Cu;
        // 0x121b30: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121b2c) {
            ctx->pc = 0x121B5Cu;
            goto label_121b5c;
        }
    }
    ctx->pc = 0x121B34u;
label_121b34:
    // 0x121b34: 0x8c860080  lw          $a2, 0x80($a0)
    ctx->pc = 0x121b34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x121b38: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x121b38u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x121b3c: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x121b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x121b40: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x121b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x121b44: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x121b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x121b48: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x121b48u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x121b4c: 0x8c840084  lw          $a0, 0x84($a0)
    ctx->pc = 0x121b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x121b50: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x121b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x121b54: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x121b54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x121b58: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x121b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_121b5c:
    // 0x121b5c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x121b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_121b60:
    // 0x121b60: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x121b60u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x121b64: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x121b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x121b68: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x121b68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x121b6c: 0x97a3000c  lhu         $v1, 0xC($sp)
    ctx->pc = 0x121b6cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x121b70: 0xa4a3000c  sh          $v1, 0xC($a1)
    ctx->pc = 0x121b70u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x121b74: 0x93a3000e  lbu         $v1, 0xE($sp)
    ctx->pc = 0x121b74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 14)));
    // 0x121b78: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x121B78u;
    {
        const bool branch_taken_0x121b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121B78u;
        // 0x121b7c: 0xa4a3000e  sh          $v1, 0xE($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 14), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121b78) {
            ctx->pc = 0x121B8Cu;
            goto label_121b8c;
        }
    }
    ctx->pc = 0x121B80u;
label_121b80:
    // 0x121b80: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x121b80u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x121b84: 0xa4a0000c  sh          $zero, 0xC($a1)
    ctx->pc = 0x121b84u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x121b88: 0xa4a0000e  sh          $zero, 0xE($a1)
    ctx->pc = 0x121b88u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 14), (uint16_t)GPR_U32(ctx, 0));
label_121b8c:
    // 0x121b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x121B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121B8Cu;
        // 0x121b90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121B94u;
    // 0x121b94: 0x0  nop
    ctx->pc = 0x121b94u;
    // NOP
    // 0x121b98: 0x0  nop
    ctx->pc = 0x121b98u;
    // NOP
    // 0x121b9c: 0x0  nop
    ctx->pc = 0x121b9cu;
    // NOP
    ctx->pc = 0x121ba0u;
}
