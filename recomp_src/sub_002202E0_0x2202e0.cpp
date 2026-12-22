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

// Function: sub_002202E0
// Address: 0x2202e0 - 0x2205c0
void sub_002202E0_0x2202e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002202E0_0x2202e0");
#endif

    switch (ctx->pc) {
        case 0x22037cu: goto label_22037c;
        case 0x220578u: goto label_220578;
        case 0x220594u: goto label_220594;
        case 0x2205a8u: goto label_2205a8;
        default: break;
    }

    ctx->pc = 0x2202e0u;

    // 0x2202e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2202e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2202e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x2202e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x2202e8: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x2202e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x2202ec: 0xafa50058  sw          $a1, 0x58($sp)
    ctx->pc = 0x2202ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 5));
    // 0x2202f0: 0xafa60060  sw          $a2, 0x60($sp)
    ctx->pc = 0x2202f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 6));
    // 0x2202f4: 0xafa70068  sw          $a3, 0x68($sp)
    ctx->pc = 0x2202f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 7));
    // 0x2202f8: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x2202f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2202fc: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x2202fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x220300: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x220300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x220304: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x220304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x220308: 0x46000881  sub.s       $f2, $f1, $f0
    ctx->pc = 0x220308u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x22030c: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x22030cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x220310: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x220310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x220314: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x220314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x220318: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x220318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x22031c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x22031cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x220320: 0x460010c2  mul.s       $f3, $f2, $f0
    ctx->pc = 0x220320u;
    ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x220324: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x220324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x220328: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x220328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x22032c: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x22032cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x220330: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x220330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x220334: 0x46000881  sub.s       $f2, $f1, $f0
    ctx->pc = 0x220334u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x220338: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x220338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x22033c: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x22033cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x220340: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x220340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x220344: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x220344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x220348: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x220348u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x22034c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x22034cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x220350: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x220350u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x220354: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x220354u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x220358: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x220358u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x22035c: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x22035cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x220360: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x220360u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x220364: 0x0  nop
    ctx->pc = 0x220364u;
    // NOP
    // 0x220368: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x220368u;
    {
        const bool branch_taken_0x220368 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x220368) {
            ctx->pc = 0x22037Cu;
            goto label_22037c;
        }
    }
    ctx->pc = 0x220370u;
    // 0x220370: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x220370u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x220374: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x220374u;
    {
        const bool branch_taken_0x220374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x220374) {
            ctx->pc = 0x2205ACu;
            goto label_2205ac;
        }
    }
    ctx->pc = 0x22037Cu;
label_22037c:
    // 0x22037c: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x22037cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x220380: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x220380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x220384: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x220384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x220388: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x220388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x22038c: 0x46000881  sub.s       $f2, $f1, $f0
    ctx->pc = 0x22038cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x220390: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x220390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x220394: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x220394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x220398: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x220398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x22039c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x22039cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2203a0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2203a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2203a4: 0x460010c2  mul.s       $f3, $f2, $f0
    ctx->pc = 0x2203a4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x2203a8: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x2203a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2203ac: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x2203acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2203b0: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x2203b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2203b4: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x2203b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2203b8: 0x46000881  sub.s       $f2, $f1, $f0
    ctx->pc = 0x2203b8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2203bc: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x2203bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2203c0: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x2203c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2203c4: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x2203c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2203c8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2203c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2203cc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2203ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2203d0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x2203d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x2203d4: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x2203d4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x2203d8: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x2203d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x2203dc: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x2203dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2203e0: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x2203e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2203e4: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x2203e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2203e8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x2203e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2203ec: 0x46000881  sub.s       $f2, $f1, $f0
    ctx->pc = 0x2203ecu;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2203f0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x2203f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2203f4: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x2203f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2203f8: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x2203f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2203fc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2203fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x220400: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x220400u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x220404: 0x460010c2  mul.s       $f3, $f2, $f0
    ctx->pc = 0x220404u;
    ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x220408: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x220408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22040c: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x22040cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x220410: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x220410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x220414: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x220414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x220418: 0x46000881  sub.s       $f2, $f1, $f0
    ctx->pc = 0x220418u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x22041c: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x22041cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x220420: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x220420u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x220424: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x220424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x220428: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x220428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x22042c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x22042cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x220430: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x220430u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x220434: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x220434u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x220438: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x220438u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x22043c: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x22043cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x220440: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x220440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x220444: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x220444u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x220448: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x220448u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x22044c: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x22044cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x220450: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x220450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x220454: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x220454u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x220458: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x220458u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x22045c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x22045cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x220460: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x220460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x220464: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x220464u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x220468: 0x0  nop
    ctx->pc = 0x220468u;
    // NOP
    // 0x22046c: 0x4500004e  bc1f        . + 4 + (0x4E << 2)
    ctx->pc = 0x22046Cu;
    {
        const bool branch_taken_0x22046c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x22046c) {
            ctx->pc = 0x2205A8u;
            goto label_2205a8;
        }
    }
    ctx->pc = 0x220474u;
    // 0x220474: 0xc7a1003c  lwc1        $f1, 0x3C($sp)
    ctx->pc = 0x220474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x220478: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x220478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x22047c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x22047cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x220480: 0x0  nop
    ctx->pc = 0x220480u;
    // NOP
    // 0x220484: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x220484u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x220488: 0x0  nop
    ctx->pc = 0x220488u;
    // NOP
    // 0x22048c: 0x45000046  bc1f        . + 4 + (0x46 << 2)
    ctx->pc = 0x22048Cu;
    {
        const bool branch_taken_0x22048c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x22048c) {
            ctx->pc = 0x2205A8u;
            goto label_2205a8;
        }
    }
    ctx->pc = 0x220494u;
    // 0x220494: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x220494u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x220498: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x220498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x22049c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x22049cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2204a0: 0x0  nop
    ctx->pc = 0x2204a0u;
    // NOP
    // 0x2204a4: 0x45000040  bc1f        . + 4 + (0x40 << 2)
    ctx->pc = 0x2204A4u;
    {
        const bool branch_taken_0x2204a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2204a4) {
            ctx->pc = 0x2205A8u;
            goto label_2205a8;
        }
    }
    ctx->pc = 0x2204ACu;
    // 0x2204ac: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x2204acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2204b0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2204b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2204b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2204b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2204b8: 0x0  nop
    ctx->pc = 0x2204b8u;
    // NOP
    // 0x2204bc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2204bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2204c0: 0x0  nop
    ctx->pc = 0x2204c0u;
    // NOP
    // 0x2204c4: 0x45000038  bc1f        . + 4 + (0x38 << 2)
    ctx->pc = 0x2204C4u;
    {
        const bool branch_taken_0x2204c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2204c4) {
            ctx->pc = 0x2205A8u;
            goto label_2205a8;
        }
    }
    ctx->pc = 0x2204CCu;
    // 0x2204cc: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x2204ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2204d0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2204d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2204d4: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x2204d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x2204d8: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x2204d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2204dc: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x2204dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2204e0: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x2204e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x2204e4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2204e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2204e8: 0x0  nop
    ctx->pc = 0x2204e8u;
    // NOP
    // 0x2204ec: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x2204ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x2204f0: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x2204f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2204f4: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x2204f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2204f8: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x2204f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2204fc: 0x46000882  mul.s       $f2, $f1, $f0
    ctx->pc = 0x2204fcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x220500: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x220500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x220504: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x220504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x220508: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x220508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x22050c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x22050cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x220510: 0x46001041  sub.s       $f1, $f2, $f0
    ctx->pc = 0x220510u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x220514: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x220514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x220518: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x220518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x22051c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x22051cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x220520: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x220520u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x220524: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x220524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x220528: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x220528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x22052c: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x22052cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x220530: 0x46000882  mul.s       $f2, $f1, $f0
    ctx->pc = 0x220530u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x220534: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x220534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x220538: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x220538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x22053c: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x22053cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x220540: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x220540u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x220544: 0x46001041  sub.s       $f1, $f2, $f0
    ctx->pc = 0x220544u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x220548: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x220548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x22054c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x22054cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x220550: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x220550u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x220554: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x220554u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x220558: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x220558u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x22055c: 0x0  nop
    ctx->pc = 0x22055cu;
    // NOP
    // 0x220560: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x220560u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x220564: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x220564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x220568: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x220568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x22056c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x22056cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x220570: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x220570u;
    SET_GPR_U32(ctx, 31, 0x220578u);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x220570u, 0x220578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220578u;
label_220578:
    // 0x220578: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x220578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x22057c: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x22057cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x220580: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x220580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x220584: 0xc46c0000  lwc1        $f12, 0x0($v1)
    ctx->pc = 0x220584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x220588: 0xc44d0004  lwc1        $f13, 0x4($v0)
    ctx->pc = 0x220588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x22058c: 0xc088170  jal         func_2205C0
    ctx->pc = 0x22058Cu;
    SET_GPR_U32(ctx, 31, 0x220594u);
    ctx->pc = 0x2205C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2205C0u, 0x22058Cu, 0x220594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220594u;
label_220594:
    // 0x220594: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x220594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x220598: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x220598u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x22059c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22059cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2205a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2205A0u;
    {
        const bool branch_taken_0x2205a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2205a0) {
            ctx->pc = 0x2205ACu;
            goto label_2205ac;
        }
    }
    ctx->pc = 0x2205A8u;
label_2205a8:
    // 0x2205a8: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x2205a8u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_2205ac:
    // 0x2205ac: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x2205acu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2205b0: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x2205b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2205b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2205B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2205B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2205BCu;
    // 0x2205bc: 0x0  nop
    ctx->pc = 0x2205bcu;
    // NOP
    ctx->pc = 0x2205c0u;
}
