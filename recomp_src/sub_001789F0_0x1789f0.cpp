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

// Function: sub_001789F0
// Address: 0x1789f0 - 0x178aa0
void sub_001789F0_0x1789f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001789F0_0x1789f0");
#endif

    switch (ctx->pc) {
        case 0x178a48u: goto label_178a48;
        case 0x178a5cu: goto label_178a5c;
        default: break;
    }

    ctx->pc = 0x1789f0u;

    // 0x1789f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1789f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1789f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1789f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1789f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1789f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1789fc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1789fcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x178a00: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x178a00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x178a04: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x178a04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x178a08: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x178a08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178a0c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x178a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x178a10: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x178a10u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x178a14: 0x0  nop
    ctx->pc = 0x178a14u;
    // NOP
    // 0x178a18: 0x0  nop
    ctx->pc = 0x178a18u;
    // NOP
    // 0x178a1c: 0x1010  mfhi        $v0
    ctx->pc = 0x178a1cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x178a20: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x178a20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178a24: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x178a24u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178a28: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x178a28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x178a2c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x178a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x178a30: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x178A30u;
    {
        const bool branch_taken_0x178a30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x178a30) {
            ctx->pc = 0x178A48u;
            goto label_178a48;
        }
    }
    ctx->pc = 0x178A38u;
    // 0x178a38: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x178A38u;
    {
        const bool branch_taken_0x178a38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x178a38) {
            ctx->pc = 0x178A48u;
            goto label_178a48;
        }
    }
    ctx->pc = 0x178A40u;
    // 0x178a40: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x178A40u;
    {
        const bool branch_taken_0x178a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x178a40) {
            ctx->pc = 0x178A5Cu;
            goto label_178a5c;
        }
    }
    ctx->pc = 0x178A48u;
label_178a48:
    // 0x178a48: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x178a48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x178a4c: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x178a4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x178a50: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x178a50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178a54: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x178A54u;
    {
        const bool branch_taken_0x178a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x178a54) {
            ctx->pc = 0x178A7Cu;
            goto label_178a7c;
        }
    }
    ctx->pc = 0x178A5Cu;
label_178a5c:
    // 0x178a5c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x178a5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x178a60: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x178a60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x178a64: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x178a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178a68: 0x2443000e  addiu       $v1, $v0, 0xE
    ctx->pc = 0x178a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    // 0x178a6c: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x178a6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x178a70: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x178a70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x178a74: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x178a74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x178a78: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x178a78u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_178a7c:
    // 0x178a7c: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x178a7cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x178a80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x178a80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x178a84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x178a84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x178a88: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x178a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x178a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x178A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178A94u;
    // 0x178a94: 0x0  nop
    ctx->pc = 0x178a94u;
    // NOP
    // 0x178a98: 0x0  nop
    ctx->pc = 0x178a98u;
    // NOP
    // 0x178a9c: 0x0  nop
    ctx->pc = 0x178a9cu;
    // NOP
    ctx->pc = 0x178aa0u;
}
