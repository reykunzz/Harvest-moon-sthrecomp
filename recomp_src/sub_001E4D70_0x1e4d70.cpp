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

// Function: sub_001E4D70
// Address: 0x1e4d70 - 0x1e4e70
void sub_001E4D70_0x1e4d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4D70_0x1e4d70");
#endif

    switch (ctx->pc) {
        case 0x1e4dc0u: goto label_1e4dc0;
        case 0x1e4ddcu: goto label_1e4ddc;
        case 0x1e4dfcu: goto label_1e4dfc;
        case 0x1e4e04u: goto label_1e4e04;
        case 0x1e4e14u: goto label_1e4e14;
        case 0x1e4e3cu: goto label_1e4e3c;
        case 0x1e4e48u: goto label_1e4e48;
        default: break;
    }

    ctx->pc = 0x1e4d70u;

    // 0x1e4d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e4d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e4d74: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e4d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e4d78: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4d7c: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e4d7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e4d80: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e4d80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e4d84: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e4d84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e4d88: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e4d88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e4d8c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e4d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e4d90: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e4d90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e4d94: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e4d94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e4d98: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4d9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e4d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e4da0: 0x90420ee8  lbu         $v0, 0xEE8($v0)
    ctx->pc = 0x1e4da0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3816)));
    // 0x1e4da4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e4da4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e4da8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e4da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e4dac: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1E4DACu;
    {
        const bool branch_taken_0x1e4dac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e4dac) {
            ctx->pc = 0x1E4E3Cu;
            goto label_1e4e3c;
        }
    }
    ctx->pc = 0x1E4DB4u;
    // 0x1e4db4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e4db4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e4db8: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E4DB8u;
    SET_GPR_U32(ctx, 31, 0x1E4DC0u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E4DB8u, 0x1E4DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4DC0u;
label_1e4dc0:
    // 0x1e4dc0: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4dc4: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e4dc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e4dc8: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1e4dc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e4dcc: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e4dccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e4dd0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e4dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4dd4: 0xc079e44  jal         func_1E7910
    ctx->pc = 0x1E4DD4u;
    SET_GPR_U32(ctx, 31, 0x1E4DDCu);
    ctx->pc = 0x1E7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7910u, 0x1E4DD4u, 0x1E4DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4DDCu;
label_1e4ddc:
    // 0x1e4ddc: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4de0: 0x9042002a  lbu         $v0, 0x2A($v0)
    ctx->pc = 0x1e4de0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x1e4de4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E4DE4u;
    {
        const bool branch_taken_0x1e4de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4de4) {
            ctx->pc = 0x1E4E04u;
            goto label_1e4e04;
        }
    }
    ctx->pc = 0x1E4DECu;
    // 0x1e4dec: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1e4decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e4df0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e4df0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e4df4: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E4DF4u;
    SET_GPR_U32(ctx, 31, 0x1E4DFCu);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E4DF4u, 0x1E4DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4DFCu;
label_1e4dfc:
    // 0x1e4dfc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E4DFCu;
    {
        const bool branch_taken_0x1e4dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4dfc) {
            ctx->pc = 0x1E4E14u;
            goto label_1e4e14;
        }
    }
    ctx->pc = 0x1E4E04u;
label_1e4e04:
    // 0x1e4e04: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x1e4e04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1e4e08: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e4e08u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e4e0c: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E4E0Cu;
    SET_GPR_U32(ctx, 31, 0x1E4E14u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E4E0Cu, 0x1E4E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4E14u;
label_1e4e14:
    // 0x1e4e14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e4e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4e18: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e4e18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4e1c: 0xa064002a  sb          $a0, 0x2A($v1)
    ctx->pc = 0x1e4e1cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 42), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e4e20: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e4e20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4e24: 0xa0600005  sb          $zero, 0x5($v1)
    ctx->pc = 0x1e4e24u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e4e28: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x1e4e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1e4e2c: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e4e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4e30: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e4e30u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e4e34: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E4E34u;
    {
        const bool branch_taken_0x1e4e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4e34) {
            ctx->pc = 0x1E4E54u;
            goto label_1e4e54;
        }
    }
    ctx->pc = 0x1E4E3Cu;
label_1e4e3c:
    // 0x1e4e3c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1e4e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e4e40: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E4E40u;
    SET_GPR_U32(ctx, 31, 0x1E4E48u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E4E40u, 0x1E4E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4E48u;
label_1e4e48:
    // 0x1e4e48: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x1e4e48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1e4e4c: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e4e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4e50: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e4e50u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1e4e54:
    // 0x1e4e54: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e4e54u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4e58: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e4e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e4e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4E64u;
    // 0x1e4e64: 0x0  nop
    ctx->pc = 0x1e4e64u;
    // NOP
    // 0x1e4e68: 0x0  nop
    ctx->pc = 0x1e4e68u;
    // NOP
    // 0x1e4e6c: 0x0  nop
    ctx->pc = 0x1e4e6cu;
    // NOP
    ctx->pc = 0x1e4e70u;
}
