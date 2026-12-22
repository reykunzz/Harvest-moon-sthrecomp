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

// Function: sub_001D8C30
// Address: 0x1d8c30 - 0x1d8d50
void sub_001D8C30_0x1d8c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D8C30_0x1d8c30");
#endif

    switch (ctx->pc) {
        case 0x1d8c84u: goto label_1d8c84;
        case 0x1d8d14u: goto label_1d8d14;
        case 0x1d8d28u: goto label_1d8d28;
        default: break;
    }

    ctx->pc = 0x1d8c30u;

    // 0x1d8c30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d8c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d8c34: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1d8c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1d8c38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d8c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d8c3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d8c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d8c40: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d8c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d8c44: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d8c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8c48: 0x8442010e  lh          $v0, 0x10E($v0)
    ctx->pc = 0x1d8c48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 270)));
    // 0x1d8c4c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1d8c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d8c50: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d8c50u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d8c54: 0x28410061  slti        $at, $v0, 0x61
    ctx->pc = 0x1d8c54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)97) ? 1 : 0);
    // 0x1d8c58: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D8C58u;
    {
        const bool branch_taken_0x1d8c58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8c58) {
            ctx->pc = 0x1D8C78u;
            goto label_1d8c78;
        }
    }
    ctx->pc = 0x1D8C60u;
    // 0x1d8c60: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d8c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8c64: 0x9042010d  lbu         $v0, 0x10D($v0)
    ctx->pc = 0x1d8c64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 269)));
    // 0x1d8c68: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d8c68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d8c6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d8c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d8c70: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D8C70u;
    {
        const bool branch_taken_0x1d8c70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d8c70) {
            ctx->pc = 0x1D8C84u;
            goto label_1d8c84;
        }
    }
    ctx->pc = 0x1D8C78u;
label_1d8c78:
    // 0x1d8c78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d8c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8c7c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1D8C7Cu;
    {
        const bool branch_taken_0x1d8c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8c7c) {
            ctx->pc = 0x1D8D2Cu;
            goto label_1d8d2c;
        }
    }
    ctx->pc = 0x1D8C84u;
label_1d8c84:
    // 0x1d8c84: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d8c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8c88: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x1d8c88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1d8c8c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d8c8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d8c90: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1d8c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d8c94: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1d8c94u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d8c98: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1d8c98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1d8c9c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d8c9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d8ca0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1d8ca0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d8ca4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d8ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8ca8: 0x8442010e  lh          $v0, 0x10E($v0)
    ctx->pc = 0x1d8ca8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 270)));
    // 0x1d8cac: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1d8cacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d8cb0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d8cb0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d8cb4: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1d8cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1d8cb8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1d8cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d8cbc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1d8cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d8cc0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1d8cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d8cc4: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x1d8cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x1d8cc8: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x1d8cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x1d8ccc: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x1d8cccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1d8cd0: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x1d8cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x1d8cd4: 0x0  nop
    ctx->pc = 0x1d8cd4u;
    // NOP
    // 0x1d8cd8: 0x1010  mfhi        $v0
    ctx->pc = 0x1d8cd8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1d8cdc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d8cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d8ce0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d8ce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d8ce4: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1d8ce4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d8ce8: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1d8ce8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1d8cec: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x1d8cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1d8cf0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1d8cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d8cf4: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1d8cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1d8cf8: 0x31143  sra         $v0, $v1, 5
    ctx->pc = 0x1d8cf8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 5));
    // 0x1d8cfc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d8cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d8d00: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1d8d00u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d8d04: 0x3245ffff  andi        $a1, $s2, 0xFFFF
    ctx->pc = 0x1d8d04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1d8d08: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d8d08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d8d0c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1D8D0Cu;
    SET_GPR_U32(ctx, 31, 0x1D8D14u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D8D0Cu, 0x1D8D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8D14u;
label_1d8d14:
    // 0x1d8d14: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D8D14u;
    {
        const bool branch_taken_0x1d8d14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8d14) {
            ctx->pc = 0x1D8D28u;
            goto label_1d8d28;
        }
    }
    ctx->pc = 0x1D8D1Cu;
    // 0x1d8d1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d8d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8d20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D8D20u;
    {
        const bool branch_taken_0x1d8d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8d20) {
            ctx->pc = 0x1D8D2Cu;
            goto label_1d8d2c;
        }
    }
    ctx->pc = 0x1D8D28u;
label_1d8d28:
    // 0x1d8d28: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1d8d28u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d8d2c:
    // 0x1d8d2c: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1d8d2cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d8d30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d8d30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d8d34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d8d34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d8d38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d8d38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d8d3c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1d8d3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d8d40: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8D48u;
    // 0x1d8d48: 0x0  nop
    ctx->pc = 0x1d8d48u;
    // NOP
    // 0x1d8d4c: 0x0  nop
    ctx->pc = 0x1d8d4cu;
    // NOP
    ctx->pc = 0x1d8d50u;
}
