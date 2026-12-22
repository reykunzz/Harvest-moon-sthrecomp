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

// Function: sub_0016CEE0
// Address: 0x16cee0 - 0x16cfb0
void sub_0016CEE0_0x16cee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016CEE0_0x16cee0");
#endif

    switch (ctx->pc) {
        case 0x16cf28u: goto label_16cf28;
        case 0x16cf38u: goto label_16cf38;
        case 0x16cf48u: goto label_16cf48;
        case 0x16cf58u: goto label_16cf58;
        default: break;
    }

    ctx->pc = 0x16cee0u;

    // 0x16cee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16cee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16cee4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16cee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16cee8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16cee8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16ceec: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x16ceecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x16cef0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16cef0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16cef4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x16cef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16cef8: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x16CEF8u;
    {
        const bool branch_taken_0x16cef8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x16cef8) {
            ctx->pc = 0x16CF58u;
            goto label_16cf58;
        }
    }
    ctx->pc = 0x16CF00u;
    // 0x16cf00: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x16cf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16cf04: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x16CF04u;
    {
        const bool branch_taken_0x16cf04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x16cf04) {
            ctx->pc = 0x16CF48u;
            goto label_16cf48;
        }
    }
    ctx->pc = 0x16CF0Cu;
    // 0x16cf0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16cf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16cf10: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16CF10u;
    {
        const bool branch_taken_0x16cf10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x16cf10) {
            ctx->pc = 0x16CF38u;
            goto label_16cf38;
        }
    }
    ctx->pc = 0x16CF18u;
    // 0x16cf18: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16CF18u;
    {
        const bool branch_taken_0x16cf18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x16cf18) {
            ctx->pc = 0x16CF28u;
            goto label_16cf28;
        }
    }
    ctx->pc = 0x16CF20u;
    // 0x16cf20: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x16CF20u;
    {
        const bool branch_taken_0x16cf20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16cf20) {
            ctx->pc = 0x16CF5Cu;
            goto label_16cf5c;
        }
    }
    ctx->pc = 0x16CF28u;
label_16cf28:
    // 0x16cf28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16cf28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16cf2c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x16cf2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16cf30: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x16CF30u;
    {
        const bool branch_taken_0x16cf30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16cf30) {
            ctx->pc = 0x16CF5Cu;
            goto label_16cf5c;
        }
    }
    ctx->pc = 0x16CF38u;
label_16cf38:
    // 0x16cf38: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x16cf38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16cf3c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x16cf3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16cf40: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x16CF40u;
    {
        const bool branch_taken_0x16cf40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16cf40) {
            ctx->pc = 0x16CF5Cu;
            goto label_16cf5c;
        }
    }
    ctx->pc = 0x16CF48u;
label_16cf48:
    // 0x16cf48: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x16cf48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16cf4c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x16cf4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16cf50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x16CF50u;
    {
        const bool branch_taken_0x16cf50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16cf50) {
            ctx->pc = 0x16CF5Cu;
            goto label_16cf5c;
        }
    }
    ctx->pc = 0x16CF58u;
label_16cf58:
    // 0x16cf58: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16cf58u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16cf5c:
    // 0x16cf5c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16cf5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16cf60: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x16cf60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x16cf64: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16cf64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16cf68: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16cf68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16cf6c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16cf6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16cf70: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x16cf70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x16cf74: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x16cf74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16cf78: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x16cf78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x16cf7c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x16cf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x16cf80: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x16cf80u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x16cf84: 0x0  nop
    ctx->pc = 0x16cf84u;
    // NOP
    // 0x16cf88: 0x0  nop
    ctx->pc = 0x16cf88u;
    // NOP
    // 0x16cf8c: 0x1010  mfhi        $v0
    ctx->pc = 0x16cf8cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x16cf90: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16cf90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16cf94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16cf94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16cf98: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x16cf98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x16cf9c: 0x3e00008  jr          $ra
    ctx->pc = 0x16CF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16CFA4u;
    // 0x16cfa4: 0x0  nop
    ctx->pc = 0x16cfa4u;
    // NOP
    // 0x16cfa8: 0x0  nop
    ctx->pc = 0x16cfa8u;
    // NOP
    // 0x16cfac: 0x0  nop
    ctx->pc = 0x16cfacu;
    // NOP
    ctx->pc = 0x16cfb0u;
}
