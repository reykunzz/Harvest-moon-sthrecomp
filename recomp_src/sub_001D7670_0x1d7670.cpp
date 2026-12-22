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

// Function: sub_001D7670
// Address: 0x1d7670 - 0x1d7700
void sub_001D7670_0x1d7670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D7670_0x1d7670");
#endif

    switch (ctx->pc) {
        case 0x1d76f0u: goto label_1d76f0;
        default: break;
    }

    ctx->pc = 0x1d7670u;

    // 0x1d7670: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1d7670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1d7674: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d7674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d7678: 0xa7a40028  sh          $a0, 0x28($sp)
    ctx->pc = 0x1d7678u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d767c: 0xe7ac0030  swc1        $f12, 0x30($sp)
    ctx->pc = 0x1d767cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1d7680: 0xe7ad0038  swc1        $f13, 0x38($sp)
    ctx->pc = 0x1d7680u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1d7684: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x1d7684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x1d7688: 0xafa60048  sw          $a2, 0x48($sp)
    ctx->pc = 0x1d7688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 6));
    // 0x1d768c: 0xafa70050  sw          $a3, 0x50($sp)
    ctx->pc = 0x1d768cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 7));
    // 0x1d7690: 0xa3a80058  sb          $t0, 0x58($sp)
    ctx->pc = 0x1d7690u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 8));
    // 0x1d7694: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x1d7694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d7698: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1d7698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d769c: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1d769cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d76a0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d76a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d76a4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1d76a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1d76a8: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x1d76a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d76ac: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1d76acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d76b0: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1d76b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d76b4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d76b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d76b8: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1d76b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1d76bc: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x1d76bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d76c0: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1d76c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d76c4: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1d76c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d76c8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d76c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d76cc: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1d76ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1d76d0: 0x87a40028  lh          $a0, 0x28($sp)
    ctx->pc = 0x1d76d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d76d4: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x1d76d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d76d8: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x1d76d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d76dc: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x1d76dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1d76e0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1d76e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d76e4: 0x93a80058  lbu         $t0, 0x58($sp)
    ctx->pc = 0x1d76e4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1d76e8: 0xc075dc0  jal         func_1D7700
    ctx->pc = 0x1D76E8u;
    SET_GPR_U32(ctx, 31, 0x1D76F0u);
    ctx->pc = 0x1D7700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7700u, 0x1D76E8u, 0x1D76F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D76F0u;
label_1d76f0:
    // 0x1d76f0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d76f0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d76f4: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1d76f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d76f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D76F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D76F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7700u;
}
