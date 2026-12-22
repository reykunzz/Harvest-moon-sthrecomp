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

// Function: sub_0011FE00
// Address: 0x11fe00 - 0x11ff00
void sub_0011FE00_0x11fe00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FE00_0x11fe00");
#endif

    switch (ctx->pc) {
        case 0x11fe5cu: goto label_11fe5c;
        case 0x11fea0u: goto label_11fea0;
        case 0x11fedcu: goto label_11fedc;
        default: break;
    }

    ctx->pc = 0x11fe00u;

    // 0x11fe00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11fe00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11fe04: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x11fe04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x11fe08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11fe08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11fe0c: 0x8f858754  lw          $a1, -0x78AC($gp)
    ctx->pc = 0x11fe0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11fe10: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x11fe10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11fe14: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x11fe14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x11fe18: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x11fe18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11fe1c: 0x38180  sll         $s0, $v1, 6
    ctx->pc = 0x11fe1cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x11fe20: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x11fe20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11fe24: 0x2053021  addu        $a2, $s0, $a1
    ctx->pc = 0x11fe24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x11fe28: 0x94c501be  lhu         $a1, 0x1BE($a2)
    ctx->pc = 0x11fe28u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 446)));
    // 0x11fe2c: 0x30a40004  andi        $a0, $a1, 0x4
    ctx->pc = 0x11fe2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x11fe30: 0x14830020  bne         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x11FE30u;
    {
        const bool branch_taken_0x11fe30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x11fe30) {
            ctx->pc = 0x11FEB4u;
            goto label_11feb4;
        }
    }
    ctx->pc = 0x11FE38u;
    // 0x11fe38: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x11fe38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11fe3c: 0x30a40008  andi        $a0, $a1, 0x8
    ctx->pc = 0x11fe3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8);
    // 0x11fe40: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x11FE40u;
    {
        const bool branch_taken_0x11fe40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x11fe40) {
            ctx->pc = 0x11FEB4u;
            goto label_11feb4;
        }
    }
    ctx->pc = 0x11FE48u;
    // 0x11fe48: 0x24c40100  addiu       $a0, $a2, 0x100
    ctx->pc = 0x11fe48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 256));
    // 0x11fe4c: 0x24c50090  addiu       $a1, $a2, 0x90
    ctx->pc = 0x11fe4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 144));
    // 0x11fe50: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x11fe50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x11fe54: 0xc0486e8  jal         func_121BA0
    ctx->pc = 0x11FE54u;
    SET_GPR_U32(ctx, 31, 0x11FE5Cu);
    ctx->pc = 0x11FE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FE54u;
    // 0x11fe58: 0x27a7002f  addiu       $a3, $sp, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121BA0u, 0x11FE54u, 0x11FE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FE5Cu;
label_11fe5c:
    // 0x11fe5c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11FE5Cu;
    {
        const bool branch_taken_0x11fe5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11fe5c) {
            ctx->pc = 0x11FE78u;
            goto label_11fe78;
        }
    }
    ctx->pc = 0x11FE64u;
    // 0x11fe64: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x11fe64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11fe68: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x11fe68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x11fe6c: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x11fe6cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x11fe70: 0x3063fffb  andi        $v1, $v1, 0xFFFB
    ctx->pc = 0x11fe70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65531);
    // 0x11fe74: 0xa48301be  sh          $v1, 0x1BE($a0)
    ctx->pc = 0x11fe74u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
label_11fe78:
    // 0x11fe78: 0x93a4002f  lbu         $a0, 0x2F($sp)
    ctx->pc = 0x11fe78u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x11fe7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11fe7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11fe80: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x11FE80u;
    {
        const bool branch_taken_0x11fe80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x11fe80) {
            ctx->pc = 0x11FEA0u;
            goto label_11fea0;
        }
    }
    ctx->pc = 0x11FE88u;
    // 0x11fe88: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x11fe88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11fe8c: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x11fe8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x11fe90: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x11fe90u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x11fe94: 0x34630080  ori         $v1, $v1, 0x80
    ctx->pc = 0x11fe94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x11fe98: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x11FE98u;
    {
        const bool branch_taken_0x11fe98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FE98u;
        // 0x11fe9c: 0xa48301be  sh          $v1, 0x1BE($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fe98) {
            ctx->pc = 0x11FEB4u;
            goto label_11feb4;
        }
    }
    ctx->pc = 0x11FEA0u;
label_11fea0:
    // 0x11fea0: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x11fea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11fea4: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x11fea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x11fea8: 0x948301be  lhu         $v1, 0x1BE($a0)
    ctx->pc = 0x11fea8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 446)));
    // 0x11feac: 0x3063ff7f  andi        $v1, $v1, 0xFF7F
    ctx->pc = 0x11feacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65407);
    // 0x11feb0: 0xa48301be  sh          $v1, 0x1BE($a0)
    ctx->pc = 0x11feb0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 446), (uint16_t)GPR_U32(ctx, 3));
label_11feb4:
    // 0x11feb4: 0x8f848754  lw          $a0, -0x78AC($gp)
    ctx->pc = 0x11feb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11feb8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x11feb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x11febc: 0x2042821  addu        $a1, $s0, $a0
    ctx->pc = 0x11febcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x11fec0: 0x90a40188  lbu         $a0, 0x188($a1)
    ctx->pc = 0x11fec0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 392)));
    // 0x11fec4: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x11FEC4u;
    {
        const bool branch_taken_0x11fec4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x11fec4) {
            ctx->pc = 0x11FEDCu;
            goto label_11fedc;
        }
    }
    ctx->pc = 0x11FECCu;
    // 0x11fecc: 0x94a301be  lhu         $v1, 0x1BE($a1)
    ctx->pc = 0x11feccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 446)));
    // 0x11fed0: 0x3063ffdf  andi        $v1, $v1, 0xFFDF
    ctx->pc = 0x11fed0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65503);
    // 0x11fed4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x11FED4u;
    {
        const bool branch_taken_0x11fed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FED4u;
        // 0x11fed8: 0xa4a301be  sh          $v1, 0x1BE($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 446), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fed4) {
            ctx->pc = 0x11FEE8u;
            goto label_11fee8;
        }
    }
    ctx->pc = 0x11FEDCu;
label_11fedc:
    // 0x11fedc: 0x94a301be  lhu         $v1, 0x1BE($a1)
    ctx->pc = 0x11fedcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 446)));
    // 0x11fee0: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x11fee0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x11fee4: 0xa4a301be  sh          $v1, 0x1BE($a1)
    ctx->pc = 0x11fee4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 446), (uint16_t)GPR_U32(ctx, 3));
label_11fee8:
    // 0x11fee8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x11fee8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11feec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11feecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11fef0: 0x3e00008  jr          $ra
    ctx->pc = 0x11FEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FEF0u;
        // 0x11fef4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FEF8u;
    // 0x11fef8: 0x0  nop
    ctx->pc = 0x11fef8u;
    // NOP
    // 0x11fefc: 0x0  nop
    ctx->pc = 0x11fefcu;
    // NOP
    ctx->pc = 0x11ff00u;
}
