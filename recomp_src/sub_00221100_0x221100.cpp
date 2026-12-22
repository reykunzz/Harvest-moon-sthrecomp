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

// Function: sub_00221100
// Address: 0x221100 - 0x221220
void sub_00221100_0x221100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00221100_0x221100");
#endif

    switch (ctx->pc) {
        case 0x221128u: goto label_221128;
        case 0x22118cu: goto label_22118c;
        case 0x2211bcu: goto label_2211bc;
        default: break;
    }

    ctx->pc = 0x221100u;

    // 0x221100: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x221100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x221104: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x221104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x221108: 0xe7ac0028  swc1        $f12, 0x28($sp)
    ctx->pc = 0x221108u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x22110c: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x22110cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x221110: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x221110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x221114: 0x27a40014  addiu       $a0, $sp, 0x14
    ctx->pc = 0x221114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x221118: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x221118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x22111c: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x22111cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x221120: 0xc04a260  jal         func_128980
    ctx->pc = 0x221120u;
    SET_GPR_U32(ctx, 31, 0x221128u);
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x221120u, 0x221128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221128u;
label_221128:
    // 0x221128: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x221128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x22112c: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x22112cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x221130: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x221130u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221134: 0x0  nop
    ctx->pc = 0x221134u;
    // NOP
    // 0x221138: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x221138u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x22113c: 0x0  nop
    ctx->pc = 0x22113cu;
    // NOP
    // 0x221140: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x221140u;
    {
        const bool branch_taken_0x221140 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x221140) {
            ctx->pc = 0x22118Cu;
            goto label_22118c;
        }
    }
    ctx->pc = 0x221148u;
    // 0x221148: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x221148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x22114c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x22114cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x221150: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x221150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x221154: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x221154u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x221158: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x221158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x22115c: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x22115cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x221160: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x221160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x221164: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x221164u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221168: 0x0  nop
    ctx->pc = 0x221168u;
    // NOP
    // 0x22116c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x22116cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x221170: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x221170u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x221174: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x221174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x221178: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x221178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x22117c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x22117cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x221180: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x221180u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x221184: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x221184u;
    {
        const bool branch_taken_0x221184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221184) {
            ctx->pc = 0x221208u;
            goto label_221208;
        }
    }
    ctx->pc = 0x22118Cu;
label_22118c:
    // 0x22118c: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x22118cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x221190: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x221190u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221194: 0x0  nop
    ctx->pc = 0x221194u;
    // NOP
    // 0x221198: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x221198u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x22119c: 0x0  nop
    ctx->pc = 0x22119cu;
    // NOP
    // 0x2211a0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x2211A0u;
    {
        const bool branch_taken_0x2211a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2211a0) {
            ctx->pc = 0x2211BCu;
            goto label_2211bc;
        }
    }
    ctx->pc = 0x2211A8u;
    // 0x2211a8: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x2211a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2211ac: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2211acu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x2211b0: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x2211b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x2211b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2211B4u;
    {
        const bool branch_taken_0x2211b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2211b4) {
            ctx->pc = 0x2211C4u;
            goto label_2211c4;
        }
    }
    ctx->pc = 0x2211BCu;
label_2211bc:
    // 0x2211bc: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x2211bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2211c0: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x2211c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
label_2211c4:
    // 0x2211c4: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x2211c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2211c8: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x2211c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x2211cc: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x2211ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2211d0: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x2211d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2211d4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x2211d4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2211d8: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x2211d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x2211dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2211dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2211e0: 0x0  nop
    ctx->pc = 0x2211e0u;
    // NOP
    // 0x2211e4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2211e4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2211e8: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x2211e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x2211ec: 0xc7a20018  lwc1        $f2, 0x18($sp)
    ctx->pc = 0x2211ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2211f0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2211f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2211f4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2211f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2211f8: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x2211f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2211fc: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x2211fcu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x221200: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x221200u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x221204: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x221204u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_221208:
    // 0x221208: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x221208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x22120c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x22120cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221210: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x221210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x221214: 0x3e00008  jr          $ra
    ctx->pc = 0x221214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22121Cu;
    // 0x22121c: 0x0  nop
    ctx->pc = 0x22121cu;
    // NOP
    ctx->pc = 0x221220u;
}
