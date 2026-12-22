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

// Function: sub_001E9BB0
// Address: 0x1e9bb0 - 0x1e9cc0
void sub_001E9BB0_0x1e9bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9BB0_0x1e9bb0");
#endif

    switch (ctx->pc) {
        case 0x1e9c04u: goto label_1e9c04;
        case 0x1e9c10u: goto label_1e9c10;
        case 0x1e9c38u: goto label_1e9c38;
        case 0x1e9ca4u: goto label_1e9ca4;
        default: break;
    }

    ctx->pc = 0x1e9bb0u;

    // 0x1e9bb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1e9bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1e9bb4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1e9bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1e9bb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e9bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e9bbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e9bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e9bc0: 0xe7ac0038  swc1        $f12, 0x38($sp)
    ctx->pc = 0x1e9bc0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1e9bc4: 0xe7ad0040  swc1        $f13, 0x40($sp)
    ctx->pc = 0x1e9bc4u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1e9bc8: 0xe7ae0048  swc1        $f14, 0x48($sp)
    ctx->pc = 0x1e9bc8u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1e9bcc: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9bd0: 0x80420001  lb          $v0, 0x1($v0)
    ctx->pc = 0x1e9bd0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1e9bd4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e9bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e9bd8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e9bd8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e9bdc: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1e9bdcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e9be0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1e9be0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1e9be4: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9be8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e9be8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e9bec: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x1e9becu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1e9bf0: 0xc7ac0038  lwc1        $f12, 0x38($sp)
    ctx->pc = 0x1e9bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1e9bf4: 0xc7ad0040  lwc1        $f13, 0x40($sp)
    ctx->pc = 0x1e9bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1e9bf8: 0xc7ae0048  lwc1        $f14, 0x48($sp)
    ctx->pc = 0x1e9bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1e9bfc: 0xc077b08  jal         func_1DEC20
    ctx->pc = 0x1E9BFCu;
    SET_GPR_U32(ctx, 31, 0x1E9C04u);
    ctx->pc = 0x1DEC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEC20u, 0x1E9BFCu, 0x1E9C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9C04u;
label_1e9c04:
    // 0x1e9c04: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e9c04u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e9c08: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1E9C08u;
    {
        const bool branch_taken_0x1e9c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9c08) {
            ctx->pc = 0x1E9C48u;
            goto label_1e9c48;
        }
    }
    ctx->pc = 0x1E9C10u;
label_1e9c10:
    // 0x1e9c10: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e9c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e9c14: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e9c14u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e9c18: 0x2443000f  addiu       $v1, $v0, 0xF
    ctx->pc = 0x1e9c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x1e9c1c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e9c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e9c20: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1e9c20u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e9c24: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e9c24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e9c28: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e9c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e9c2c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e9c2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e9c30: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1E9C30u;
    SET_GPR_U32(ctx, 31, 0x1E9C38u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1E9C30u, 0x1E9C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9C38u;
label_1e9c38:
    // 0x1e9c38: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1e9c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e9c3c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1e9c3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e9c40: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e9c40u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1e9c44: 0x0  nop
    ctx->pc = 0x1e9c44u;
    // NOP
label_1e9c48:
    // 0x1e9c48: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e9c48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e9c4c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e9c4cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e9c50: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x1e9c50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1e9c54: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1E9C54u;
    {
        const bool branch_taken_0x1e9c54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e9c54) {
            ctx->pc = 0x1E9C10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9c10;
        }
    }
    ctx->pc = 0x1E9C5Cu;
    // 0x1e9c5c: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1e9c5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1e9c60: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e9c60u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e9c64: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x1e9c64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1e9c68: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E9C68u;
    {
        const bool branch_taken_0x1e9c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e9c68) {
            ctx->pc = 0x1E9C7Cu;
            goto label_1e9c7c;
        }
    }
    ctx->pc = 0x1E9C70u;
    // 0x1e9c70: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1e9c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e9c74: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1e9c74u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e9c78: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1e9c78u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_1e9c7c:
    // 0x1e9c7c: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1e9c7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1e9c80: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e9c80u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e9c84: 0x2443000f  addiu       $v1, $v0, 0xF
    ctx->pc = 0x1e9c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x1e9c88: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e9c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e9c8c: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1e9c8cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e9c90: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e9c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e9c94: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e9c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e9c98: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e9c98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e9c9c: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1E9C9Cu;
    SET_GPR_U32(ctx, 31, 0x1E9CA4u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1E9C9Cu, 0x1E9CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9CA4u;
label_1e9ca4:
    // 0x1e9ca4: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1e9ca4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e9ca8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e9ca8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e9cac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e9cacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e9cb0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1e9cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1e9cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9CBCu;
    // 0x1e9cbc: 0x0  nop
    ctx->pc = 0x1e9cbcu;
    // NOP
    ctx->pc = 0x1e9cc0u;
}
