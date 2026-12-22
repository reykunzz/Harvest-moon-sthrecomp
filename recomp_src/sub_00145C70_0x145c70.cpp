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

// Function: sub_00145C70
// Address: 0x145c70 - 0x145cf0
void sub_00145C70_0x145c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145C70_0x145c70");
#endif

    switch (ctx->pc) {
        case 0x145cb0u: goto label_145cb0;
        default: break;
    }

    ctx->pc = 0x145c70u;

    // 0x145c70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x145c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x145c74: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x145c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x145c78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x145c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x145c7c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x145c7cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x145c80: 0xe7ac0030  swc1        $f12, 0x30($sp)
    ctx->pc = 0x145c80u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x145c84: 0xe7ad0038  swc1        $f13, 0x38($sp)
    ctx->pc = 0x145c84u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x145c88: 0xe7ae0040  swc1        $f14, 0x40($sp)
    ctx->pc = 0x145c88u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x145c8c: 0xe7af0048  swc1        $f15, 0x48($sp)
    ctx->pc = 0x145c8cu;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x145c90: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x145c90u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x145c94: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x145c94u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x145c98: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x145c98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x145c9c: 0xc7ad0038  lwc1        $f13, 0x38($sp)
    ctx->pc = 0x145c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x145ca0: 0xc7ae0040  lwc1        $f14, 0x40($sp)
    ctx->pc = 0x145ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x145ca4: 0xc7af0048  lwc1        $f15, 0x48($sp)
    ctx->pc = 0x145ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x145ca8: 0xc05173c  jal         func_145CF0
    ctx->pc = 0x145CA8u;
    SET_GPR_U32(ctx, 31, 0x145CB0u);
    ctx->pc = 0x145CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145CF0u, 0x145CA8u, 0x145CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145CB0u;
label_145cb0:
    // 0x145cb0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x145cb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145cb4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x145cb4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x145cb8: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x145cb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x145cbc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145cbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145cc0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x145cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145cc4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x145cc8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x145cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145ccc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145cd0: 0xe4400024  swc1        $f0, 0x24($v0)
    ctx->pc = 0x145cd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x145cd4: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x145cd4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x145cd8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x145cd8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x145cdc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x145cdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145ce0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x145ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x145ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x145CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145CECu;
    // 0x145cec: 0x0  nop
    ctx->pc = 0x145cecu;
    // NOP
    ctx->pc = 0x145cf0u;
}
