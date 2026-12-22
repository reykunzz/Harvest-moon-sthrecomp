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

// Function: sub_001DFBB0
// Address: 0x1dfbb0 - 0x1dfc90
void sub_001DFBB0_0x1dfbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DFBB0_0x1dfbb0");
#endif

    switch (ctx->pc) {
        case 0x1dfbdcu: goto label_1dfbdc;
        case 0x1dfc10u: goto label_1dfc10;
        case 0x1dfc30u: goto label_1dfc30;
        case 0x1dfc64u: goto label_1dfc64;
        default: break;
    }

    ctx->pc = 0x1dfbb0u;

    // 0x1dfbb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dfbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dfbb4: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x1dfbb4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dfbb8: 0xa3a50008  sb          $a1, 0x8($sp)
    ctx->pc = 0x1dfbb8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dfbbc: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x1dfbbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dfbc0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dfbc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dfbc4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1dfbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dfbc8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DFBC8u;
    {
        const bool branch_taken_0x1dfbc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dfbc8) {
            ctx->pc = 0x1DFBDCu;
            goto label_1dfbdc;
        }
    }
    ctx->pc = 0x1DFBD0u;
    // 0x1dfbd0: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1dfbd0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dfbd4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1DFBD4u;
    {
        const bool branch_taken_0x1dfbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfbd4) {
            ctx->pc = 0x1DFC80u;
            goto label_1dfc80;
        }
    }
    ctx->pc = 0x1DFBDCu;
label_1dfbdc:
    // 0x1dfbdc: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1dfbdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dfbe0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dfbe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dfbe4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dfbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dfbe8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DFBE8u;
    {
        const bool branch_taken_0x1dfbe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dfbe8) {
            ctx->pc = 0x1DFC10u;
            goto label_1dfc10;
        }
    }
    ctx->pc = 0x1DFBF0u;
    // 0x1dfbf0: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x1dfbf0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dfbf4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dfbf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dfbf8: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x1dfbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x1dfbfc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DFBFCu;
    {
        const bool branch_taken_0x1dfbfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dfbfc) {
            ctx->pc = 0x1DFC10u;
            goto label_1dfc10;
        }
    }
    ctx->pc = 0x1DFC04u;
    // 0x1dfc04: 0x9382894c  lbu         $v0, -0x76B4($gp)
    ctx->pc = 0x1dfc04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936908)));
    // 0x1dfc08: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1DFC08u;
    {
        const bool branch_taken_0x1dfc08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfc08) {
            ctx->pc = 0x1DFC80u;
            goto label_1dfc80;
        }
    }
    ctx->pc = 0x1DFC10u;
label_1dfc10:
    // 0x1dfc10: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x1dfc10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dfc14: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dfc14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dfc18: 0x28420049  slti        $v0, $v0, 0x49
    ctx->pc = 0x1dfc18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)73) ? 1 : 0);
    // 0x1dfc1c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DFC1Cu;
    {
        const bool branch_taken_0x1dfc1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dfc1c) {
            ctx->pc = 0x1DFC30u;
            goto label_1dfc30;
        }
    }
    ctx->pc = 0x1DFC24u;
    // 0x1dfc24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dfc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dfc28: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1DFC28u;
    {
        const bool branch_taken_0x1dfc28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfc28) {
            ctx->pc = 0x1DFC80u;
            goto label_1dfc80;
        }
    }
    ctx->pc = 0x1DFC30u;
label_1dfc30:
    // 0x1dfc30: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1dfc30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dfc34: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dfc34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dfc38: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1dfc38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1dfc3c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DFC3Cu;
    {
        const bool branch_taken_0x1dfc3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1dfc3c) {
            ctx->pc = 0x1DFC64u;
            goto label_1dfc64;
        }
    }
    ctx->pc = 0x1DFC44u;
    // 0x1dfc44: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x1dfc44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dfc48: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dfc48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dfc4c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1dfc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1dfc50: 0x2442a2a0  addiu       $v0, $v0, -0x5D60
    ctx->pc = 0x1dfc50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943392));
    // 0x1dfc54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dfc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dfc58: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1dfc58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dfc5c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DFC5Cu;
    {
        const bool branch_taken_0x1dfc5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfc5c) {
            ctx->pc = 0x1DFC80u;
            goto label_1dfc80;
        }
    }
    ctx->pc = 0x1DFC64u;
label_1dfc64:
    // 0x1dfc64: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x1dfc64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dfc68: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dfc68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dfc6c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1dfc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1dfc70: 0x2442a1b0  addiu       $v0, $v0, -0x5E50
    ctx->pc = 0x1dfc70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943152));
    // 0x1dfc74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dfc74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dfc78: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1dfc78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dfc7c: 0x0  nop
    ctx->pc = 0x1dfc7cu;
    // NOP
label_1dfc80:
    // 0x1dfc80: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1dfc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1dfc84: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFC84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFC84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFC8Cu;
    // 0x1dfc8c: 0x0  nop
    ctx->pc = 0x1dfc8cu;
    // NOP
    ctx->pc = 0x1dfc90u;
}
