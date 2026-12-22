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

// Function: sub_001D9130
// Address: 0x1d9130 - 0x1d92f0
void sub_001D9130_0x1d9130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9130_0x1d9130");
#endif

    ctx->pc = 0x1d9130u;

    // 0x1d9130: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d9130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d9134: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x1d9134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x1d9138: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x1d9138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x1d913c: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x1d913cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x1d9140: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x1d9140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x1d9144: 0xafa80038  sw          $t0, 0x38($sp)
    ctx->pc = 0x1d9144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 8));
    // 0x1d9148: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1d9148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1d914c: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x1d914cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9150: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1d9150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d9154: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1d9154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9158: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1d9158u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d915c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1d915cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d9160: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1d9160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9164: 0x46010082  mul.s       $f2, $f0, $f1
    ctx->pc = 0x1d9164u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d9168: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1d9168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1d916c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1d916cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9170: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1d9170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d9174: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1d9174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9178: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1d9178u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d917c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1d917cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d9180: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1d9180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9184: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d9184u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d9188: 0x46020080  add.s       $f2, $f0, $f2
    ctx->pc = 0x1d9188u;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1d918c: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1d918cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1d9190: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1d9190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9194: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1d9194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d9198: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1d9198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d919c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1d919cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d91a0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1d91a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d91a4: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1d91a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d91a8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d91a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d91ac: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1d91acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1d91b0: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x1d91b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1d91b4: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1d91b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d91b8: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x1d91b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d91bc: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1d91bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d91c0: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1d91c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d91c4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1d91c4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d91c8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1d91c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d91cc: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1d91ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d91d0: 0x46010082  mul.s       $f2, $f0, $f1
    ctx->pc = 0x1d91d0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d91d4: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1d91d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d91d8: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1d91d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d91dc: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1d91dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d91e0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1d91e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d91e4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1d91e4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d91e8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1d91e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d91ec: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1d91ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d91f0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d91f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d91f4: 0x46020080  add.s       $f2, $f0, $f2
    ctx->pc = 0x1d91f4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1d91f8: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1d91f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d91fc: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1d91fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9200: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1d9200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d9204: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1d9204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9208: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1d9208u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d920c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1d920cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d9210: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1d9210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9214: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d9214u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d9218: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1d9218u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1d921c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x1d921cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d9220: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1d9220u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d9224: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x1d9224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9228: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1d9228u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d922c: 0x0  nop
    ctx->pc = 0x1d922cu;
    // NOP
    // 0x1d9230: 0x4501002b  bc1t        . + 4 + (0x2B << 2)
    ctx->pc = 0x1D9230u;
    {
        const bool branch_taken_0x1d9230 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d9230) {
            ctx->pc = 0x1D92E0u;
            goto label_1d92e0;
        }
    }
    ctx->pc = 0x1D9238u;
    // 0x1d9238: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1d9238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1d923c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1d923cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9240: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1d9240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d9244: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1d9244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9248: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1d9248u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d924c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x1d924cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9250: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1d9250u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d9254: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x1d9254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9258: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1d9258u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d925c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1d925cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d9260: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1d9260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9264: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d9264u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d9268: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1d9268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d926c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1d926cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1d9270: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1d9270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1d9274: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x1d9274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9278: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1d9278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d927c: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1d927cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9280: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1d9280u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d9284: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x1d9284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9288: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1d9288u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d928c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x1d928cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9290: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1d9290u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d9294: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1d9294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d9298: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1d9298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d929c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d929cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d92a0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1d92a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d92a4: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x1d92a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1d92a8: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1d92a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1d92ac: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1d92acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d92b0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1d92b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d92b4: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1d92b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d92b8: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1d92b8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d92bc: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x1d92bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d92c0: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1d92c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d92c4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x1d92c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d92c8: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1d92c8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d92cc: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1d92ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d92d0: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1d92d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d92d4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d92d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d92d8: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1d92d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d92dc: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x1d92dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
label_1d92e0:
    // 0x1d92e0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1d92e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d92e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D92E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D92E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D92ECu;
    // 0x1d92ec: 0x0  nop
    ctx->pc = 0x1d92ecu;
    // NOP
    ctx->pc = 0x1d92f0u;
}
