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

// Function: sub_001CDC90
// Address: 0x1cdc90 - 0x1cdd90
void sub_001CDC90_0x1cdc90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDC90_0x1cdc90");
#endif

    switch (ctx->pc) {
        case 0x1cdd44u: goto label_1cdd44;
        case 0x1cdd50u: goto label_1cdd50;
        case 0x1cdd5cu: goto label_1cdd5c;
        case 0x1cdd68u: goto label_1cdd68;
        case 0x1cdd74u: goto label_1cdd74;
        case 0x1cdd80u: goto label_1cdd80;
        default: break;
    }

    ctx->pc = 0x1cdc90u;

    // 0x1cdc90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cdc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cdc94: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x1cdc94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cdc98: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x1cdc98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1cdc9c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1cdc9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cdca0: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x1cdca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1cdca4: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1CDCA4u;
    {
        const bool branch_taken_0x1cdca4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cdca4) {
            ctx->pc = 0x1CDD74u;
            goto label_1cdd74;
        }
    }
    ctx->pc = 0x1CDCACu;
    // 0x1cdcac: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1cdcacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1cdcb0: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1CDCB0u;
    {
        const bool branch_taken_0x1cdcb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cdcb0) {
            ctx->pc = 0x1CDD68u;
            goto label_1cdd68;
        }
    }
    ctx->pc = 0x1CDCB8u;
    // 0x1cdcb8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1cdcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1cdcbc: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1CDCBCu;
    {
        const bool branch_taken_0x1cdcbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cdcbc) {
            ctx->pc = 0x1CDD68u;
            goto label_1cdd68;
        }
    }
    ctx->pc = 0x1CDCC4u;
    // 0x1cdcc4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1cdcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1cdcc8: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1CDCC8u;
    {
        const bool branch_taken_0x1cdcc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cdcc8) {
            ctx->pc = 0x1CDD68u;
            goto label_1cdd68;
        }
    }
    ctx->pc = 0x1CDCD0u;
    // 0x1cdcd0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1cdcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1cdcd4: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1CDCD4u;
    {
        const bool branch_taken_0x1cdcd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cdcd4) {
            ctx->pc = 0x1CDD68u;
            goto label_1cdd68;
        }
    }
    ctx->pc = 0x1CDCDCu;
    // 0x1cdcdc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1cdcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1cdce0: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1CDCE0u;
    {
        const bool branch_taken_0x1cdce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cdce0) {
            ctx->pc = 0x1CDD5Cu;
            goto label_1cdd5c;
        }
    }
    ctx->pc = 0x1CDCE8u;
    // 0x1cdce8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1cdce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1cdcec: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1CDCECu;
    {
        const bool branch_taken_0x1cdcec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cdcec) {
            ctx->pc = 0x1CDD5Cu;
            goto label_1cdd5c;
        }
    }
    ctx->pc = 0x1CDCF4u;
    // 0x1cdcf4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1cdcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1cdcf8: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1CDCF8u;
    {
        const bool branch_taken_0x1cdcf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cdcf8) {
            ctx->pc = 0x1CDD5Cu;
            goto label_1cdd5c;
        }
    }
    ctx->pc = 0x1CDD00u;
    // 0x1cdd00: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1cdd00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1cdd04: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1CDD04u;
    {
        const bool branch_taken_0x1cdd04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cdd04) {
            ctx->pc = 0x1CDD50u;
            goto label_1cdd50;
        }
    }
    ctx->pc = 0x1CDD0Cu;
    // 0x1cdd0c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1cdd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cdd10: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1CDD10u;
    {
        const bool branch_taken_0x1cdd10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cdd10) {
            ctx->pc = 0x1CDD50u;
            goto label_1cdd50;
        }
    }
    ctx->pc = 0x1CDD18u;
    // 0x1cdd18: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1cdd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1cdd1c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CDD1Cu;
    {
        const bool branch_taken_0x1cdd1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cdd1c) {
            ctx->pc = 0x1CDD44u;
            goto label_1cdd44;
        }
    }
    ctx->pc = 0x1CDD24u;
    // 0x1cdd24: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x1cdd24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1cdd28: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CDD28u;
    {
        const bool branch_taken_0x1cdd28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cdd28) {
            ctx->pc = 0x1CDD44u;
            goto label_1cdd44;
        }
    }
    ctx->pc = 0x1CDD30u;
    // 0x1cdd30: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x1cdd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1cdd34: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CDD34u;
    {
        const bool branch_taken_0x1cdd34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cdd34) {
            ctx->pc = 0x1CDD44u;
            goto label_1cdd44;
        }
    }
    ctx->pc = 0x1CDD3Cu;
    // 0x1cdd3c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1CDD3Cu;
    {
        const bool branch_taken_0x1cdd3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdd3c) {
            ctx->pc = 0x1CDD80u;
            goto label_1cdd80;
        }
    }
    ctx->pc = 0x1CDD44u;
label_1cdd44:
    // 0x1cdd44: 0x240200fc  addiu       $v0, $zero, 0xFC
    ctx->pc = 0x1cdd44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x1cdd48: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1CDD48u;
    {
        const bool branch_taken_0x1cdd48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdd48) {
            ctx->pc = 0x1CDD84u;
            goto label_1cdd84;
        }
    }
    ctx->pc = 0x1CDD50u;
label_1cdd50:
    // 0x1cdd50: 0x240200fa  addiu       $v0, $zero, 0xFA
    ctx->pc = 0x1cdd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x1cdd54: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1CDD54u;
    {
        const bool branch_taken_0x1cdd54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdd54) {
            ctx->pc = 0x1CDD84u;
            goto label_1cdd84;
        }
    }
    ctx->pc = 0x1CDD5Cu;
label_1cdd5c:
    // 0x1cdd5c: 0x240200fd  addiu       $v0, $zero, 0xFD
    ctx->pc = 0x1cdd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x1cdd60: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CDD60u;
    {
        const bool branch_taken_0x1cdd60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdd60) {
            ctx->pc = 0x1CDD84u;
            goto label_1cdd84;
        }
    }
    ctx->pc = 0x1CDD68u;
label_1cdd68:
    // 0x1cdd68: 0x240200fb  addiu       $v0, $zero, 0xFB
    ctx->pc = 0x1cdd68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
    // 0x1cdd6c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CDD6Cu;
    {
        const bool branch_taken_0x1cdd6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdd6c) {
            ctx->pc = 0x1CDD84u;
            goto label_1cdd84;
        }
    }
    ctx->pc = 0x1CDD74u;
label_1cdd74:
    // 0x1cdd74: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x1cdd74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x1cdd78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CDD78u;
    {
        const bool branch_taken_0x1cdd78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdd78) {
            ctx->pc = 0x1CDD84u;
            goto label_1cdd84;
        }
    }
    ctx->pc = 0x1CDD80u;
label_1cdd80:
    // 0x1cdd80: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1cdd80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1cdd84:
    // 0x1cdd84: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1cdd84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cdd88: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDD88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDD88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDD90u;
}
