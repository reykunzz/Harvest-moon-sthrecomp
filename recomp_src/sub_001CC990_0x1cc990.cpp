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

// Function: sub_001CC990
// Address: 0x1cc990 - 0x1cca60
void sub_001CC990_0x1cc990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC990_0x1cc990");
#endif

    switch (ctx->pc) {
        case 0x1cc9d4u: goto label_1cc9d4;
        case 0x1cc9e4u: goto label_1cc9e4;
        case 0x1cca08u: goto label_1cca08;
        case 0x1cca20u: goto label_1cca20;
        case 0x1cca38u: goto label_1cca38;
        case 0x1cca44u: goto label_1cca44;
        default: break;
    }

    ctx->pc = 0x1cc990u;

    // 0x1cc990: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1cc990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1cc994: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1cc994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1cc998: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cc998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cc99c: 0xa7a40028  sh          $a0, 0x28($sp)
    ctx->pc = 0x1cc99cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cc9a0: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x1cc9a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x1cc9a4: 0xa7a60038  sh          $a2, 0x38($sp)
    ctx->pc = 0x1cc9a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 6));
    // 0x1cc9a8: 0xe7ac0040  swc1        $f12, 0x40($sp)
    ctx->pc = 0x1cc9a8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1cc9ac: 0xe7ad0048  swc1        $f13, 0x48($sp)
    ctx->pc = 0x1cc9acu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1cc9b0: 0xe7ae0050  swc1        $f14, 0x50($sp)
    ctx->pc = 0x1cc9b0u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1cc9b4: 0xe7af0058  swc1        $f15, 0x58($sp)
    ctx->pc = 0x1cc9b4u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1cc9b8: 0xe7b00060  swc1        $f16, 0x60($sp)
    ctx->pc = 0x1cc9b8u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1cc9bc: 0xe7b10068  swc1        $f17, 0x68($sp)
    ctx->pc = 0x1cc9bcu;
    { float f = ctx->f[17]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1cc9c0: 0xe7b20070  swc1        $f18, 0x70($sp)
    ctx->pc = 0x1cc9c0u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1cc9c4: 0xe7b30078  swc1        $f19, 0x78($sp)
    ctx->pc = 0x1cc9c4u;
    { float f = ctx->f[19]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1cc9c8: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x1cc9c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1cc9cc: 0xc047406  jal         func_11D018
    ctx->pc = 0x1CC9CCu;
    SET_GPR_U32(ctx, 31, 0x1CC9D4u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1CC9CCu, 0x1CC9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC9D4u;
label_1cc9d4:
    // 0x1cc9d4: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1cc9d4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1cc9d8: 0xc7ac0048  lwc1        $f12, 0x48($sp)
    ctx->pc = 0x1cc9d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1cc9dc: 0xc047406  jal         func_11D018
    ctx->pc = 0x1CC9DCu;
    SET_GPR_U32(ctx, 31, 0x1CC9E4u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1CC9DCu, 0x1CC9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC9E4u;
label_1cc9e4:
    // 0x1cc9e4: 0x97a40028  lhu         $a0, 0x28($sp)
    ctx->pc = 0x1cc9e4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cc9e8: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x1cc9e8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1cc9ec: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1cc9ecu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1cc9f0: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    ctx->pc = 0x1cc9f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1cc9f4: 0xc7ad0058  lwc1        $f13, 0x58($sp)
    ctx->pc = 0x1cc9f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1cc9f8: 0xc7ae0060  lwc1        $f14, 0x60($sp)
    ctx->pc = 0x1cc9f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1cc9fc: 0xc7af0068  lwc1        $f15, 0x68($sp)
    ctx->pc = 0x1cc9fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1cca00: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x1CCA00u;
    SET_GPR_U32(ctx, 31, 0x1CCA08u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x1CCA00u, 0x1CCA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCA08u;
label_1cca08:
    // 0x1cca08: 0x97a40028  lhu         $a0, 0x28($sp)
    ctx->pc = 0x1cca08u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cca0c: 0x97a50038  lhu         $a1, 0x38($sp)
    ctx->pc = 0x1cca0cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1cca10: 0x97a60030  lhu         $a2, 0x30($sp)
    ctx->pc = 0x1cca10u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cca14: 0x240700cf  addiu       $a3, $zero, 0xCF
    ctx->pc = 0x1cca14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x1cca18: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x1CCA18u;
    SET_GPR_U32(ctx, 31, 0x1CCA20u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x1CCA18u, 0x1CCA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCA20u;
label_1cca20:
    // 0x1cca20: 0x97a40028  lhu         $a0, 0x28($sp)
    ctx->pc = 0x1cca20u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cca24: 0xc7ac0070  lwc1        $f12, 0x70($sp)
    ctx->pc = 0x1cca24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1cca28: 0xc7ad0078  lwc1        $f13, 0x78($sp)
    ctx->pc = 0x1cca28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1cca2c: 0xc7ae0080  lwc1        $f14, 0x80($sp)
    ctx->pc = 0x1cca2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1cca30: 0xc057010  jal         func_15C040
    ctx->pc = 0x1CCA30u;
    SET_GPR_U32(ctx, 31, 0x1CCA38u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x1CCA30u, 0x1CCA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCA38u;
label_1cca38:
    // 0x1cca38: 0x97a40028  lhu         $a0, 0x28($sp)
    ctx->pc = 0x1cca38u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cca3c: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1CCA3Cu;
    SET_GPR_U32(ctx, 31, 0x1CCA44u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1CCA3Cu, 0x1CCA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCA44u;
label_1cca44:
    // 0x1cca44: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1cca44u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cca48: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cca48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cca4c: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x1cca4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1cca50: 0x3e00008  jr          $ra
    ctx->pc = 0x1CCA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCA50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CCA58u;
    // 0x1cca58: 0x0  nop
    ctx->pc = 0x1cca58u;
    // NOP
    // 0x1cca5c: 0x0  nop
    ctx->pc = 0x1cca5cu;
    // NOP
    ctx->pc = 0x1cca60u;
}
