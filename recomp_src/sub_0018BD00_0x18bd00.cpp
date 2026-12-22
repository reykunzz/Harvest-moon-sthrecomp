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

// Function: sub_0018BD00
// Address: 0x18bd00 - 0x18bdd0
void sub_0018BD00_0x18bd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018BD00_0x18bd00");
#endif

    switch (ctx->pc) {
        case 0x18bd44u: goto label_18bd44;
        case 0x18bd58u: goto label_18bd58;
        case 0x18bdbcu: goto label_18bdbc;
        default: break;
    }

    ctx->pc = 0x18bd00u;

    // 0x18bd00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x18bd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x18bd04: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x18bd04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x18bd08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18bd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18bd0c: 0xe7ac0050  swc1        $f12, 0x50($sp)
    ctx->pc = 0x18bd0cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x18bd10: 0xe7ad0058  swc1        $f13, 0x58($sp)
    ctx->pc = 0x18bd10u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x18bd14: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x18bd14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x18bd18: 0xafa50068  sw          $a1, 0x68($sp)
    ctx->pc = 0x18bd18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 5));
    // 0x18bd1c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x18bd1cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18bd20: 0x3c024301  lui         $v0, 0x4301
    ctx->pc = 0x18bd20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17153 << 16));
    // 0x18bd24: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18bd24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18bd28: 0x0  nop
    ctx->pc = 0x18bd28u;
    // NOP
    // 0x18bd2c: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x18bd2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x18bd30: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18bd30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18bd34: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x18bd34u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x18bd38: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x18bd38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18bd3c: 0xc049060  jal         func_124180
    ctx->pc = 0x18BD3Cu;
    SET_GPR_U32(ctx, 31, 0x18BD44u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x18BD3Cu, 0x18BD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BD44u;
label_18bd44:
    // 0x18bd44: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18bd44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18bd48: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x18bd48u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x18bd4c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x18bd4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x18bd50: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x18BD50u;
    SET_GPR_U32(ctx, 31, 0x18BD58u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x18BD50u, 0x18BD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BD58u;
label_18bd58:
    // 0x18bd58: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x18bd58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18bd5c: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x18bd5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bd60: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x18bd60u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18bd64: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x18bd64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bd68: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x18bd68u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18bd6c: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x18bd6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bd70: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x18bd70u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18bd74: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x18bd74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bd78: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x18bd78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x18bd7c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x18bd7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x18bd80: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x18bd80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18bd84: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x18bd84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bd88: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x18bd88u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18bd8c: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x18bd8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bd90: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x18bd90u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18bd94: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x18bd94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bd98: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x18bd98u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18bd9c: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x18bd9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bda0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x18bda0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x18bda4: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x18bda4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x18bda8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x18bda8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18bdac: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x18bdacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18bdb0: 0x8fa60068  lw          $a2, 0x68($sp)
    ctx->pc = 0x18bdb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x18bdb4: 0xc054004  jal         func_150010
    ctx->pc = 0x18BDB4u;
    SET_GPR_U32(ctx, 31, 0x18BDBCu);
    ctx->pc = 0x150010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150010u, 0x18BDB4u, 0x18BDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BDBCu;
label_18bdbc:
    // 0x18bdbc: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x18bdbcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18bdc0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18bdc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18bdc4: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x18bdc4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x18bdc8: 0x3e00008  jr          $ra
    ctx->pc = 0x18BDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BDC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BDD0u;
}
