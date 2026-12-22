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

// Function: sub_001DE9E0
// Address: 0x1de9e0 - 0x1deac0
void sub_001DE9E0_0x1de9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE9E0_0x1de9e0");
#endif

    switch (ctx->pc) {
        case 0x1dea1cu: goto label_1dea1c;
        case 0x1deaa4u: goto label_1deaa4;
        default: break;
    }

    ctx->pc = 0x1de9e0u;

    // 0x1de9e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1de9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1de9e4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1de9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1de9e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1de9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1de9ec: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x1de9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x1de9f0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1de9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1de9f4: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x1de9f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1de9f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1de9f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1de9fc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1de9fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1dea00: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DEA00u;
    {
        const bool branch_taken_0x1dea00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dea00) {
            ctx->pc = 0x1DEA1Cu;
            goto label_1dea1c;
        }
    }
    ctx->pc = 0x1DEA08u;
    // 0x1dea08: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1dea08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1dea0c: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x1dea0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1dea10: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1dea10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dea14: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DEA14u;
    {
        const bool branch_taken_0x1dea14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dea14) {
            ctx->pc = 0x1DEA38u;
            goto label_1dea38;
        }
    }
    ctx->pc = 0x1DEA1Cu;
label_1dea1c:
    // 0x1dea1c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1dea1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1dea20: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x1dea20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1dea24: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dea24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dea28: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1dea28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dea2c: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1dea2cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1dea30: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1dea30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dea34: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x1dea34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1dea38:
    // 0x1dea38: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1dea38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1dea3c: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x1dea3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1dea40: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dea40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dea44: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1dea44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dea48: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1dea48u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1dea4c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1dea4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dea50: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1dea50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1dea54: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1dea54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dea58: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1dea58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1dea5c: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x1dea5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1dea60: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dea60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dea64: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1dea64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dea68: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x1dea68u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1dea6c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1dea6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dea70: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1dea70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1dea74: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1dea74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dea78: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1dea78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1dea7c: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x1dea7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1dea80: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dea80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dea84: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1dea84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dea88: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x1dea88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1dea8c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1dea8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dea90: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1dea90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1dea94: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1dea94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dea98: 0x3207ffff  andi        $a3, $s0, 0xFFFF
    ctx->pc = 0x1dea98u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1dea9c: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x1DEA9Cu;
    SET_GPR_U32(ctx, 31, 0x1DEAA4u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x1DEA9Cu, 0x1DEAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEAA4u;
label_1deaa4:
    // 0x1deaa4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1deaa4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1deaa8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1deaa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1deaac: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1deaacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1deab0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DEAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DEAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DEAB8u;
    // 0x1deab8: 0x0  nop
    ctx->pc = 0x1deab8u;
    // NOP
    // 0x1deabc: 0x0  nop
    ctx->pc = 0x1deabcu;
    // NOP
    ctx->pc = 0x1deac0u;
}
