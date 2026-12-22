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

// Function: sub_001D99B0
// Address: 0x1d99b0 - 0x1d9ac0
void sub_001D99B0_0x1d99b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D99B0_0x1d99b0");
#endif

    switch (ctx->pc) {
        case 0x1d9ab0u: goto label_1d9ab0;
        default: break;
    }

    ctx->pc = 0x1d99b0u;

    // 0x1d99b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d99b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d99b4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d99b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d99b8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d99b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d99bc: 0x84630008  lh          $v1, 0x8($v1)
    ctx->pc = 0x1d99bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1d99c0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1d99c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1d99c4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d99c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d99c8: 0x10600039  beqz        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x1D99C8u;
    {
        const bool branch_taken_0x1d99c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d99c8) {
            ctx->pc = 0x1D9AB0u;
            goto label_1d9ab0;
        }
    }
    ctx->pc = 0x1D99D0u;
    // 0x1d99d0: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d99d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d99d4: 0x8483000c  lh          $v1, 0xC($a0)
    ctx->pc = 0x1d99d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1d99d8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1d99d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1d99dc: 0xa483000c  sh          $v1, 0xC($a0)
    ctx->pc = 0x1d99dcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d99e0: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d99e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d99e4: 0x8463000c  lh          $v1, 0xC($v1)
    ctx->pc = 0x1d99e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1d99e8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1d99e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1d99ec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d99ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d99f0: 0x1c60002f  bgtz        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x1D99F0u;
    {
        const bool branch_taken_0x1d99f0 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x1d99f0) {
            ctx->pc = 0x1D9AB0u;
            goto label_1d9ab0;
        }
    }
    ctx->pc = 0x1D99F8u;
    // 0x1d99f8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d99f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d99fc: 0x8464000e  lh          $a0, 0xE($v1)
    ctx->pc = 0x1d99fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x1d9a00: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d9a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9a04: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x1d9a04u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d9a08: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d9a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9a0c: 0xa460000e  sh          $zero, 0xE($v1)
    ctx->pc = 0x1d9a0cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d9a10: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d9a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9a14: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x1d9a14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x1d9a18: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d9a18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9a1c: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x1d9a1cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d9a20: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d9a20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9a24: 0xa460000a  sh          $zero, 0xA($v1)
    ctx->pc = 0x1d9a24u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d9a28: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d9a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9a2c: 0x84630008  lh          $v1, 0x8($v1)
    ctx->pc = 0x1d9a2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1d9a30: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1d9a30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1d9a34: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d9a34u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d9a38: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x1d9a38u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d9a3c: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D9A3Cu;
    {
        const bool branch_taken_0x1d9a3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9a3c) {
            ctx->pc = 0x1D9AB0u;
            goto label_1d9ab0;
        }
    }
    ctx->pc = 0x1D9A44u;
    // 0x1d9a44: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d9a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9a48: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x1d9a48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1d9a4c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1d9a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d9a50: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d9a50u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d9a54: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x1d9a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x1d9a58: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1d9a58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d9a5c: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1d9a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1d9a60: 0x24424810  addiu       $v0, $v0, 0x4810
    ctx->pc = 0x1d9a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18448));
    // 0x1d9a64: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x1d9a64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d9a68: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d9a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9a6c: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x1d9a6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1d9a70: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1d9a70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d9a74: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d9a74u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d9a78: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x1d9a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x1d9a7c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1d9a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d9a80: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1d9a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1d9a84: 0x24424810  addiu       $v0, $v0, 0x4810
    ctx->pc = 0x1d9a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18448));
    // 0x1d9a88: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1d9a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d9a8c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d9a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9a90: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x1d9a90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1d9a94: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x1d9a94u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d9a98: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1d9a98u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1d9a9c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d9a9cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9aa0: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x1d9aa0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d9aa4: 0x90660001  lbu         $a2, 0x1($v1)
    ctx->pc = 0x1d9aa4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1d9aa8: 0xc04b8b8  jal         func_12E2E0
    ctx->pc = 0x1D9AA8u;
    SET_GPR_U32(ctx, 31, 0x1D9AB0u);
    ctx->pc = 0x12E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E2E0u, 0x1D9AA8u, 0x1D9AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9AB0u;
label_1d9ab0:
    // 0x1d9ab0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d9ab0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9ab4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d9ab4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d9ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D9AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9AC0u;
}
