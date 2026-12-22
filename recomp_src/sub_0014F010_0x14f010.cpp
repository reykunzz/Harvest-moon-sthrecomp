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

// Function: sub_0014F010
// Address: 0x14f010 - 0x14f0e0
void sub_0014F010_0x14f010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F010_0x14f010");
#endif

    switch (ctx->pc) {
        case 0x14f04cu: goto label_14f04c;
        case 0x14f060u: goto label_14f060;
        case 0x14f0bcu: goto label_14f0bc;
        default: break;
    }

    ctx->pc = 0x14f010u;

    // 0x14f010: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x14f010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x14f014: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x14f014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x14f018: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14f018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14f01c: 0xe7ac0050  swc1        $f12, 0x50($sp)
    ctx->pc = 0x14f01cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x14f020: 0xe7ad0058  swc1        $f13, 0x58($sp)
    ctx->pc = 0x14f020u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x14f024: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x14f024u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14f028: 0x3c024301  lui         $v0, 0x4301
    ctx->pc = 0x14f028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17153 << 16));
    // 0x14f02c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14f02cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14f030: 0x0  nop
    ctx->pc = 0x14f030u;
    // NOP
    // 0x14f034: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x14f034u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x14f038: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x14f038u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x14f03c: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x14f03cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x14f040: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x14f040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14f044: 0xc049060  jal         func_124180
    ctx->pc = 0x14F044u;
    SET_GPR_U32(ctx, 31, 0x14F04Cu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x14F044u, 0x14F04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F04Cu;
label_14f04c:
    // 0x14f04c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x14f04cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x14f050: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x14f050u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x14f054: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x14f054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x14f058: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x14F058u;
    SET_GPR_U32(ctx, 31, 0x14F060u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x14F058u, 0x14F060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F060u;
label_14f060:
    // 0x14f060: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x14f060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14f064: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x14f064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f068: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x14f068u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x14f06c: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x14f06cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f070: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x14f070u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x14f074: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x14f074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f078: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x14f078u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x14f07c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x14f07cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f080: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x14f080u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x14f084: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x14f084u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x14f088: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x14f088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14f08c: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x14f08cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f090: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x14f090u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x14f094: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x14f094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f098: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x14f098u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x14f09c: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x14f09cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f0a0: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x14f0a0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x14f0a4: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x14f0a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f0a8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x14f0a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x14f0ac: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x14f0acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x14f0b0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x14f0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14f0b4: 0xc053c38  jal         func_14F0E0
    ctx->pc = 0x14F0B4u;
    SET_GPR_U32(ctx, 31, 0x14F0BCu);
    ctx->pc = 0x14F0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F0E0u, 0x14F0B4u, 0x14F0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F0BCu;
label_14f0bc:
    // 0x14f0bc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x14f0bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14f0c0: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x14f0c0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x14f0c4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x14f0c4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14f0c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14f0c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14f0cc: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x14f0ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x14f0d0: 0x3e00008  jr          $ra
    ctx->pc = 0x14F0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F0D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F0D8u;
    // 0x14f0d8: 0x0  nop
    ctx->pc = 0x14f0d8u;
    // NOP
    // 0x14f0dc: 0x0  nop
    ctx->pc = 0x14f0dcu;
    // NOP
    ctx->pc = 0x14f0e0u;
}
