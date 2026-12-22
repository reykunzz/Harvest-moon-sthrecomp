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

// Function: sub_001CFE40
// Address: 0x1cfe40 - 0x1cff60
void sub_001CFE40_0x1cfe40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CFE40_0x1cfe40");
#endif

    switch (ctx->pc) {
        case 0x1cfe50u: goto label_1cfe50;
        case 0x1cfe88u: goto label_1cfe88;
        case 0x1cfea4u: goto label_1cfea4;
        case 0x1cfec4u: goto label_1cfec4;
        case 0x1cfed0u: goto label_1cfed0;
        case 0x1cff10u: goto label_1cff10;
        case 0x1cff18u: goto label_1cff18;
        case 0x1cff20u: goto label_1cff20;
        case 0x1cff2cu: goto label_1cff2c;
        case 0x1cff44u: goto label_1cff44;
        default: break;
    }

    ctx->pc = 0x1cfe40u;

    // 0x1cfe40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cfe40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cfe44: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1cfe44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1cfe48: 0xc07465c  jal         func_1D1970
    ctx->pc = 0x1CFE48u;
    SET_GPR_U32(ctx, 31, 0x1CFE50u);
    ctx->pc = 0x1D1970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1970u, 0x1CFE48u, 0x1CFE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFE50u;
label_1cfe50:
    // 0x1cfe50: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1cfe50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfe54: 0x84620112  lh          $v0, 0x112($v1)
    ctx->pc = 0x1cfe54u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 274)));
    // 0x1cfe58: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1cfe58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1cfe5c: 0xa4620112  sh          $v0, 0x112($v1)
    ctx->pc = 0x1cfe5cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 274), (uint16_t)GPR_U32(ctx, 2));
    // 0x1cfe60: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1cfe60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cfe64: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1cfe64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1cfe68: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1cfe68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cfe6c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1cfe6cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1cfe70: 0x28410029  slti        $at, $v0, 0x29
    ctx->pc = 0x1cfe70u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x1cfe74: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CFE74u;
    {
        const bool branch_taken_0x1cfe74 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cfe74) {
            ctx->pc = 0x1CFE94u;
            goto label_1cfe94;
        }
    }
    ctx->pc = 0x1CFE7Cu;
    // 0x1cfe7c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cfe7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cfe80: 0xc04e688  jal         func_139A20
    ctx->pc = 0x1CFE80u;
    SET_GPR_U32(ctx, 31, 0x1CFE88u);
    ctx->pc = 0x139A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139A20u, 0x1CFE80u, 0x1CFE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFE88u;
label_1cfe88:
    // 0x1cfe88: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x1cfe88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1cfe8c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cfe8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfe90: 0xa4430112  sh          $v1, 0x112($v0)
    ctx->pc = 0x1cfe90u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 274), (uint16_t)GPR_U32(ctx, 3));
label_1cfe94:
    // 0x1cfe94: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cfe94u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cfe98: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1cfe98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1cfe9c: 0xc04b848  jal         func_12E120
    ctx->pc = 0x1CFE9Cu;
    SET_GPR_U32(ctx, 31, 0x1CFEA4u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x1CFE9Cu, 0x1CFEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFEA4u;
label_1cfea4:
    // 0x1cfea4: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1CFEA4u;
    {
        const bool branch_taken_0x1cfea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cfea4) {
            ctx->pc = 0x1CFF50u;
            goto label_1cff50;
        }
    }
    ctx->pc = 0x1CFEACu;
    // 0x1cfeac: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cfeacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfeb0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1cfeb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1cfeb4: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1cfeb4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1cfeb8: 0x24450050  addiu       $a1, $v0, 0x50
    ctx->pc = 0x1cfeb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x1cfebc: 0xc049060  jal         func_124180
    ctx->pc = 0x1CFEBCu;
    SET_GPR_U32(ctx, 31, 0x1CFEC4u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1CFEBCu, 0x1CFEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFEC4u;
label_1cfec4:
    // 0x1cfec4: 0x2404005f  addiu       $a0, $zero, 0x5F
    ctx->pc = 0x1cfec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x1cfec8: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1CFEC8u;
    SET_GPR_U32(ctx, 31, 0x1CFED0u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1CFEC8u, 0x1CFED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFED0u;
label_1cfed0:
    // 0x1cfed0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cfed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfed4: 0x84420112  lh          $v0, 0x112($v0)
    ctx->pc = 0x1cfed4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 274)));
    // 0x1cfed8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1cfed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cfedc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1cfedcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1cfee0: 0x28410014  slti        $at, $v0, 0x14
    ctx->pc = 0x1cfee0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x1cfee4: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1CFEE4u;
    {
        const bool branch_taken_0x1cfee4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfee4) {
            ctx->pc = 0x1CFF18u;
            goto label_1cff18;
        }
    }
    ctx->pc = 0x1CFEECu;
    // 0x1cfeec: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1cfeecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cfef0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cfef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfef4: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1cfef4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cfef8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cfef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cfefc: 0x9042010c  lbu         $v0, 0x10C($v0)
    ctx->pc = 0x1cfefcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1cff00: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1cff00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cff04: 0x24050055  addiu       $a1, $zero, 0x55
    ctx->pc = 0x1cff04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x1cff08: 0xc0763c8  jal         func_1D8F20
    ctx->pc = 0x1CFF08u;
    SET_GPR_U32(ctx, 31, 0x1CFF10u);
    ctx->pc = 0x1D8F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8F20u, 0x1CFF08u, 0x1CFF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFF10u;
label_1cff10:
    // 0x1cff10: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1CFF10u;
    {
        const bool branch_taken_0x1cff10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cff10) {
            ctx->pc = 0x1CFF50u;
            goto label_1cff50;
        }
    }
    ctx->pc = 0x1CFF18u;
label_1cff18:
    // 0x1cff18: 0xc074858  jal         func_1D2160
    ctx->pc = 0x1CFF18u;
    SET_GPR_U32(ctx, 31, 0x1CFF20u);
    ctx->pc = 0x1D2160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2160u, 0x1CFF18u, 0x1CFF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFF20u;
label_1cff20:
    // 0x1cff20: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cff20u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cff24: 0xc04e688  jal         func_139A20
    ctx->pc = 0x1CFF24u;
    SET_GPR_U32(ctx, 31, 0x1CFF2Cu);
    ctx->pc = 0x139A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139A20u, 0x1CFF24u, 0x1CFF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFF2Cu;
label_1cff2c:
    // 0x1cff2c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cff2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cff30: 0x9042010c  lbu         $v0, 0x10C($v0)
    ctx->pc = 0x1cff30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1cff34: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1cff34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cff38: 0x24050057  addiu       $a1, $zero, 0x57
    ctx->pc = 0x1cff38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x1cff3c: 0xc0763c8  jal         func_1D8F20
    ctx->pc = 0x1CFF3Cu;
    SET_GPR_U32(ctx, 31, 0x1CFF44u);
    ctx->pc = 0x1D8F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8F20u, 0x1CFF3Cu, 0x1CFF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFF44u;
label_1cff44:
    // 0x1cff44: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1cff44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cff48: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1cff48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cff4c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1cff4cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1cff50:
    // 0x1cff50: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1cff50u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cff54: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1cff54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cff58: 0x3e00008  jr          $ra
    ctx->pc = 0x1CFF58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CFF58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CFF60u;
}
