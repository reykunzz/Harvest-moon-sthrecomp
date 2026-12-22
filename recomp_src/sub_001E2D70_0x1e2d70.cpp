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

// Function: sub_001E2D70
// Address: 0x1e2d70 - 0x1e2e90
void sub_001E2D70_0x1e2d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2D70_0x1e2d70");
#endif

    switch (ctx->pc) {
        case 0x1e2db8u: goto label_1e2db8;
        case 0x1e2dc8u: goto label_1e2dc8;
        case 0x1e2dd0u: goto label_1e2dd0;
        case 0x1e2df8u: goto label_1e2df8;
        case 0x1e2e24u: goto label_1e2e24;
        case 0x1e2e2cu: goto label_1e2e2c;
        case 0x1e2e34u: goto label_1e2e34;
        case 0x1e2e40u: goto label_1e2e40;
        case 0x1e2e6cu: goto label_1e2e6c;
        default: break;
    }

    ctx->pc = 0x1e2d70u;

    // 0x1e2d70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e2d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e2d74: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1e2d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1e2d78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e2d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e2d7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e2d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e2d80: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2d84: 0x80420006  lb          $v0, 0x6($v0)
    ctx->pc = 0x1e2d84u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e2d88: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E2D88u;
    {
        const bool branch_taken_0x1e2d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2d88) {
            ctx->pc = 0x1E2DD0u;
            goto label_1e2dd0;
        }
    }
    ctx->pc = 0x1E2D90u;
    // 0x1e2d90: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2d94: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e2d94u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e2d98: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e2d98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e2d9c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e2d9cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e2da0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E2DA0u;
    {
        const bool branch_taken_0x1e2da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2da0) {
            ctx->pc = 0x1E2DB8u;
            goto label_1e2db8;
        }
    }
    ctx->pc = 0x1E2DA8u;
    // 0x1e2da8: 0x93828950  lbu         $v0, -0x76B0($gp)
    ctx->pc = 0x1e2da8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x1e2dac: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1e2dacu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2db0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E2DB0u;
    {
        const bool branch_taken_0x1e2db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2db0) {
            ctx->pc = 0x1E2DC0u;
            goto label_1e2dc0;
        }
    }
    ctx->pc = 0x1E2DB8u;
label_1e2db8:
    // 0x1e2db8: 0x93828954  lbu         $v0, -0x76AC($gp)
    ctx->pc = 0x1e2db8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x1e2dbc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1e2dbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1e2dc0:
    // 0x1e2dc0: 0xc077da0  jal         func_1DF680
    ctx->pc = 0x1E2DC0u;
    SET_GPR_U32(ctx, 31, 0x1E2DC8u);
    ctx->pc = 0x1DF680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF680u, 0x1E2DC0u, 0x1E2DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2DC8u;
label_1e2dc8:
    // 0x1e2dc8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1E2DC8u;
    {
        const bool branch_taken_0x1e2dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2dc8) {
            ctx->pc = 0x1E2E34u;
            goto label_1e2e34;
        }
    }
    ctx->pc = 0x1E2DD0u;
label_1e2dd0:
    // 0x1e2dd0: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2dd4: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e2dd4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e2dd8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e2dd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2ddc: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e2ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2de0: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2de4: 0x80650008  lb          $a1, 0x8($v1)
    ctx->pc = 0x1e2de4u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1e2de8: 0x80460009  lb          $a2, 0x9($v0)
    ctx->pc = 0x1e2de8u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1e2dec: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1e2decu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2df0: 0xc078b38  jal         func_1E2CE0
    ctx->pc = 0x1E2DF0u;
    SET_GPR_U32(ctx, 31, 0x1E2DF8u);
    ctx->pc = 0x1E2CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2CE0u, 0x1E2DF0u, 0x1E2DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2DF8u;
label_1e2df8:
    // 0x1e2df8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1e2df8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e2dfc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1e2dfcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2e00: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2e04: 0x80420009  lb          $v0, 0x9($v0)
    ctx->pc = 0x1e2e04u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1e2e08: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e2e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e2e0c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e2e0cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e2e10: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1e2e10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1e2e14: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E2E14u;
    {
        const bool branch_taken_0x1e2e14 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2e14) {
            ctx->pc = 0x1E2E2Cu;
            goto label_1e2e2c;
        }
    }
    ctx->pc = 0x1E2E1Cu;
    // 0x1e2e1c: 0xc077dbc  jal         func_1DF6F0
    ctx->pc = 0x1E2E1Cu;
    SET_GPR_U32(ctx, 31, 0x1E2E24u);
    ctx->pc = 0x1DF6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF6F0u, 0x1E2E1Cu, 0x1E2E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2E24u;
label_1e2e24:
    // 0x1e2e24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E2E24u;
    {
        const bool branch_taken_0x1e2e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2e24) {
            ctx->pc = 0x1E2E34u;
            goto label_1e2e34;
        }
    }
    ctx->pc = 0x1E2E2Cu;
label_1e2e2c:
    // 0x1e2e2c: 0xc077da0  jal         func_1DF680
    ctx->pc = 0x1E2E2Cu;
    SET_GPR_U32(ctx, 31, 0x1E2E34u);
    ctx->pc = 0x1DF680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF680u, 0x1E2E2Cu, 0x1E2E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2E34u;
label_1e2e34:
    // 0x1e2e34: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1e2e34u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1e2e38: 0xc077dd8  jal         func_1DF760
    ctx->pc = 0x1E2E38u;
    SET_GPR_U32(ctx, 31, 0x1E2E40u);
    ctx->pc = 0x1DF760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF760u, 0x1E2E38u, 0x1E2E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2E40u;
label_1e2e40:
    // 0x1e2e40: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1e2e40u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2e44: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1e2e44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1e2e48: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e2e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e2e4c: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E2E4Cu;
    {
        const bool branch_taken_0x1e2e4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e2e4c) {
            ctx->pc = 0x1E2E6Cu;
            goto label_1e2e6c;
        }
    }
    ctx->pc = 0x1E2E54u;
    // 0x1e2e54: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x1e2e54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1e2e58: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e2e58u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e2e5c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1e2e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1e2e60: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1e2e60u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e2e64: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1E2E64u;
    SET_GPR_U32(ctx, 31, 0x1E2E6Cu);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1E2E64u, 0x1E2E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2E6Cu;
label_1e2e6c:
    // 0x1e2e6c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1e2e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e2e70: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e2e70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2e74: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e2e74u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e2e78: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1e2e78u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2e7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e2e7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e2e80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e2e80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e2e84: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1e2e84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e2e88: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2E90u;
}
