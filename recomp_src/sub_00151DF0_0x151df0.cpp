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

// Function: sub_00151DF0
// Address: 0x151df0 - 0x151ec0
void sub_00151DF0_0x151df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151DF0_0x151df0");
#endif

    switch (ctx->pc) {
        case 0x151e50u: goto label_151e50;
        case 0x151e60u: goto label_151e60;
        case 0x151e84u: goto label_151e84;
        case 0x151e9cu: goto label_151e9c;
        case 0x151ea8u: goto label_151ea8;
        default: break;
    }

    ctx->pc = 0x151df0u;

    // 0x151df0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x151df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x151df4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x151df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x151df8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x151df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x151dfc: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x151dfcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x151e00: 0xa7a50028  sh          $a1, 0x28($sp)
    ctx->pc = 0x151e00u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 5));
    // 0x151e04: 0xa7a60030  sh          $a2, 0x30($sp)
    ctx->pc = 0x151e04u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 6));
    // 0x151e08: 0xa7a70038  sh          $a3, 0x38($sp)
    ctx->pc = 0x151e08u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 7));
    // 0x151e0c: 0xe7ac0040  swc1        $f12, 0x40($sp)
    ctx->pc = 0x151e0cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x151e10: 0xe7ad0048  swc1        $f13, 0x48($sp)
    ctx->pc = 0x151e10u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x151e14: 0xe7ae0050  swc1        $f14, 0x50($sp)
    ctx->pc = 0x151e14u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x151e18: 0xe7af0058  swc1        $f15, 0x58($sp)
    ctx->pc = 0x151e18u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x151e1c: 0xe7b00060  swc1        $f16, 0x60($sp)
    ctx->pc = 0x151e1cu;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x151e20: 0xe7b10068  swc1        $f17, 0x68($sp)
    ctx->pc = 0x151e20u;
    { float f = ctx->f[17]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x151e24: 0x97a50038  lhu         $a1, 0x38($sp)
    ctx->pc = 0x151e24u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x151e28: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x151e28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x151e2c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151e2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151e30: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x151e30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151e34: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x151e34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x151e38: 0x24423f70  addiu       $v0, $v0, 0x3F70
    ctx->pc = 0x151e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16240));
    // 0x151e3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x151e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x151e40: 0xa4450000  sh          $a1, 0x0($v0)
    ctx->pc = 0x151e40u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x151e44: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x151e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x151e48: 0xc047406  jal         func_11D018
    ctx->pc = 0x151E48u;
    SET_GPR_U32(ctx, 31, 0x151E50u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x151E48u, 0x151E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151E50u;
label_151e50:
    // 0x151e50: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x151e50u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x151e54: 0xc7ac0048  lwc1        $f12, 0x48($sp)
    ctx->pc = 0x151e54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x151e58: 0xc047406  jal         func_11D018
    ctx->pc = 0x151E58u;
    SET_GPR_U32(ctx, 31, 0x151E60u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x151E58u, 0x151E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151E60u;
label_151e60:
    // 0x151e60: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x151e60u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x151e64: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x151e64u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x151e68: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x151e68u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x151e6c: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    ctx->pc = 0x151e6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x151e70: 0xc7ad0058  lwc1        $f13, 0x58($sp)
    ctx->pc = 0x151e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x151e74: 0xc7ae0060  lwc1        $f14, 0x60($sp)
    ctx->pc = 0x151e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x151e78: 0xc7af0068  lwc1        $f15, 0x68($sp)
    ctx->pc = 0x151e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x151e7c: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x151E7Cu;
    SET_GPR_U32(ctx, 31, 0x151E84u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x151E7Cu, 0x151E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151E84u;
label_151e84:
    // 0x151e84: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x151e84u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x151e88: 0x97a50028  lhu         $a1, 0x28($sp)
    ctx->pc = 0x151e88u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x151e8c: 0x97a60030  lhu         $a2, 0x30($sp)
    ctx->pc = 0x151e8cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x151e90: 0x240700cf  addiu       $a3, $zero, 0xCF
    ctx->pc = 0x151e90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x151e94: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x151E94u;
    SET_GPR_U32(ctx, 31, 0x151E9Cu);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x151E94u, 0x151E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151E9Cu;
label_151e9c:
    // 0x151e9c: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x151e9cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x151ea0: 0xc056f74  jal         func_15BDD0
    ctx->pc = 0x151EA0u;
    SET_GPR_U32(ctx, 31, 0x151EA8u);
    ctx->pc = 0x15BDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BDD0u, 0x151EA0u, 0x151EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151EA8u;
label_151ea8:
    // 0x151ea8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x151ea8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x151eac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x151eacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x151eb0: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x151eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x151eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x151EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151EBCu;
    // 0x151ebc: 0x0  nop
    ctx->pc = 0x151ebcu;
    // NOP
    ctx->pc = 0x151ec0u;
}
