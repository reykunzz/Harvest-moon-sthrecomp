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

// Function: sub_001E2C50
// Address: 0x1e2c50 - 0x1e2ce0
void sub_001E2C50_0x1e2c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2C50_0x1e2c50");
#endif

    switch (ctx->pc) {
        case 0x1e2c8cu: goto label_1e2c8c;
        case 0x1e2c98u: goto label_1e2c98;
        case 0x1e2cbcu: goto label_1e2cbc;
        case 0x1e2cc8u: goto label_1e2cc8;
        default: break;
    }

    ctx->pc = 0x1e2c50u;

    // 0x1e2c50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e2c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e2c54: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e2c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e2c58: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1e2c58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e2c5c: 0xa3a50020  sb          $a1, 0x20($sp)
    ctx->pc = 0x1e2c5cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e2c60: 0xe7ac0028  swc1        $f12, 0x28($sp)
    ctx->pc = 0x1e2c60u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1e2c64: 0xe7ad0030  swc1        $f13, 0x30($sp)
    ctx->pc = 0x1e2c64u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1e2c68: 0xe7ae0038  swc1        $f14, 0x38($sp)
    ctx->pc = 0x1e2c68u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1e2c6c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1e2c6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e2c70: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e2c70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2c74: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e2c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e2c78: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E2C78u;
    {
        const bool branch_taken_0x1e2c78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e2c78) {
            ctx->pc = 0x1E2C98u;
            goto label_1e2c98;
        }
    }
    ctx->pc = 0x1E2C80u;
    // 0x1e2c80: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x1e2c80u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2c84: 0xc056acc  jal         func_15AB30
    ctx->pc = 0x1E2C84u;
    SET_GPR_U32(ctx, 31, 0x1E2C8Cu);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x1E2C84u, 0x1E2C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2C8Cu;
label_1e2c8c:
    // 0x1e2c8c: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1e2c8cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e2c90: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1E2C90u;
    {
        const bool branch_taken_0x1e2c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2c90) {
            ctx->pc = 0x1E2CCCu;
            goto label_1e2ccc;
        }
    }
    ctx->pc = 0x1E2C98u;
label_1e2c98:
    // 0x1e2c98: 0x3c02c190  lui         $v0, 0xC190
    ctx->pc = 0x1e2c98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49552 << 16));
    // 0x1e2c9c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e2c9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e2ca0: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1e2ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e2ca4: 0x46000b40  add.s       $f13, $f1, $f0
    ctx->pc = 0x1e2ca4u;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e2ca8: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x1e2ca8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2cac: 0xc7ac0028  lwc1        $f12, 0x28($sp)
    ctx->pc = 0x1e2cacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1e2cb0: 0xc7ae0038  lwc1        $f14, 0x38($sp)
    ctx->pc = 0x1e2cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1e2cb4: 0xc056838  jal         func_15A0E0
    ctx->pc = 0x1E2CB4u;
    SET_GPR_U32(ctx, 31, 0x1E2CBCu);
    ctx->pc = 0x15A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A0E0u, 0x1E2CB4u, 0x1E2CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2CBCu;
label_1e2cbc:
    // 0x1e2cbc: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x1e2cbcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2cc0: 0xc056aac  jal         func_15AAB0
    ctx->pc = 0x1E2CC0u;
    SET_GPR_U32(ctx, 31, 0x1E2CC8u);
    ctx->pc = 0x15AAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AAB0u, 0x1E2CC0u, 0x1E2CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2CC8u;
label_1e2cc8:
    // 0x1e2cc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e2cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e2ccc:
    // 0x1e2ccc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e2cccu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e2cd0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1e2cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1e2cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2CDCu;
    // 0x1e2cdc: 0x0  nop
    ctx->pc = 0x1e2cdcu;
    // NOP
    ctx->pc = 0x1e2ce0u;
}
