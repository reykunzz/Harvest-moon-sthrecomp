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

// Function: sub_001295E0
// Address: 0x1295e0 - 0x1296f0
void sub_001295E0_0x1295e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001295E0_0x1295e0");
#endif

    ctx->pc = 0x1295e0u;

    // 0x1295e0: 0xc4a40000  lwc1        $f4, 0x0($a1)
    ctx->pc = 0x1295e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1295e4: 0xc4a30004  lwc1        $f3, 0x4($a1)
    ctx->pc = 0x1295e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1295e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1295e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1295ec: 0xc4a20008  lwc1        $f2, 0x8($a1)
    ctx->pc = 0x1295ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1295f0: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x1295f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1295f4: 0x27a60000  addiu       $a2, $sp, 0x0
    ctx->pc = 0x1295f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x1295f8: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x1295f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x1295fc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1295fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x129600: 0xe4c40000  swc1        $f4, 0x0($a2)
    ctx->pc = 0x129600u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x129604: 0xe4c30004  swc1        $f3, 0x4($a2)
    ctx->pc = 0x129604u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x129608: 0xe4c20008  swc1        $f2, 0x8($a2)
    ctx->pc = 0x129608u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x12960c: 0xe4c0000c  swc1        $f0, 0xC($a2)
    ctx->pc = 0x12960cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
    // 0x129610: 0xc7a80004  lwc1        $f8, 0x4($sp)
    ctx->pc = 0x129610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x129614: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x129614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x129618: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x129618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12961c: 0x460868c2  mul.s       $f3, $f13, $f8
    ctx->pc = 0x12961cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[13], ctx->f[8]);
    // 0x129620: 0x46026082  mul.s       $f2, $f12, $f2
    ctx->pc = 0x129620u;
    ctx->f[2] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
    // 0x129624: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x129624u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x129628: 0x460071dc  madd.s      $f7, $f14, $f0
    ctx->pc = 0x129628u;
    ctx->f[7] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[14], ctx->f[0]));
    // 0x12962c: 0x46070843  div.s       $f1, $f1, $f7
    ctx->pc = 0x12962cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[7]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[7]); }
    // 0x129630: 0x46071081  sub.s       $f2, $f2, $f7
    ctx->pc = 0x129630u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[7]);
    // 0x129634: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x129634u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x129638: 0xe4820000  swc1        $f2, 0x0($a0)
    ctx->pc = 0x129638u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x12963c: 0x46071881  sub.s       $f2, $f3, $f7
    ctx->pc = 0x12963cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[7]);
    // 0x129640: 0xc7a30000  lwc1        $f3, 0x0($sp)
    ctx->pc = 0x129640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x129644: 0x46020982  mul.s       $f6, $f1, $f2
    ctx->pc = 0x129644u;
    ctx->f[6] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x129648: 0x46036882  mul.s       $f2, $f13, $f3
    ctx->pc = 0x129648u;
    ctx->f[2] = FPU_MUL_S(ctx->f[13], ctx->f[3]);
    // 0x12964c: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x12964cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x129650: 0xe4820010  swc1        $f2, 0x10($a0)
    ctx->pc = 0x129650u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x129654: 0x46006882  mul.s       $f2, $f13, $f0
    ctx->pc = 0x129654u;
    ctx->f[2] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    // 0x129658: 0xc7a30000  lwc1        $f3, 0x0($sp)
    ctx->pc = 0x129658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12965c: 0x46020902  mul.s       $f4, $f1, $f2
    ctx->pc = 0x12965cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x129660: 0x46037082  mul.s       $f2, $f14, $f3
    ctx->pc = 0x129660u;
    ctx->f[2] = FPU_MUL_S(ctx->f[14], ctx->f[3]);
    // 0x129664: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x129664u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x129668: 0xe4820020  swc1        $f2, 0x20($a0)
    ctx->pc = 0x129668u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
    // 0x12966c: 0x46087082  mul.s       $f2, $f14, $f8
    ctx->pc = 0x12966cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[14], ctx->f[8]);
    // 0x129670: 0xc7a30000  lwc1        $f3, 0x0($sp)
    ctx->pc = 0x129670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x129674: 0x46020942  mul.s       $f5, $f1, $f2
    ctx->pc = 0x129674u;
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x129678: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x129678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x12967c: 0x46001887  neg.s       $f2, $f3
    ctx->pc = 0x12967cu;
    ctx->f[2] = FPU_NEG_S(ctx->f[3]);
    // 0x129680: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x129680u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x129684: 0x46007242  mul.s       $f9, $f14, $f0
    ctx->pc = 0x129684u;
    ctx->f[9] = FPU_MUL_S(ctx->f[14], ctx->f[0]);
    // 0x129688: 0xe4820030  swc1        $f2, 0x30($a0)
    ctx->pc = 0x129688u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
    // 0x12968c: 0x46074881  sub.s       $f2, $f9, $f7
    ctx->pc = 0x12968cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[9], ctx->f[7]);
    // 0x129690: 0x460208c2  mul.s       $f3, $f1, $f2
    ctx->pc = 0x129690u;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x129694: 0x46003887  neg.s       $f2, $f7
    ctx->pc = 0x129694u;
    ctx->f[2] = FPU_NEG_S(ctx->f[7]);
    // 0x129698: 0x460861c2  mul.s       $f7, $f12, $f8
    ctx->pc = 0x129698u;
    ctx->f[7] = FPU_MUL_S(ctx->f[12], ctx->f[8]);
    // 0x12969c: 0x460709c2  mul.s       $f7, $f1, $f7
    ctx->pc = 0x12969cu;
    ctx->f[7] = FPU_MUL_S(ctx->f[1], ctx->f[7]);
    // 0x1296a0: 0xe4870004  swc1        $f7, 0x4($a0)
    ctx->pc = 0x1296a0u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1296a4: 0xe4860014  swc1        $f6, 0x14($a0)
    ctx->pc = 0x1296a4u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x1296a8: 0xe4850024  swc1        $f5, 0x24($a0)
    ctx->pc = 0x1296a8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x1296ac: 0x46004147  neg.s       $f5, $f8
    ctx->pc = 0x1296acu;
    ctx->f[5] = FPU_NEG_S(ctx->f[8]);
    // 0x1296b0: 0x46050942  mul.s       $f5, $f1, $f5
    ctx->pc = 0x1296b0u;
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x1296b4: 0xe4850034  swc1        $f5, 0x34($a0)
    ctx->pc = 0x1296b4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
    // 0x1296b8: 0x46006142  mul.s       $f5, $f12, $f0
    ctx->pc = 0x1296b8u;
    ctx->f[5] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x1296bc: 0x46050942  mul.s       $f5, $f1, $f5
    ctx->pc = 0x1296bcu;
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x1296c0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1296c0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1296c4: 0xe4850008  swc1        $f5, 0x8($a0)
    ctx->pc = 0x1296c4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1296c8: 0xe4840018  swc1        $f4, 0x18($a0)
    ctx->pc = 0x1296c8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
    // 0x1296cc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1296ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1296d0: 0xe4830028  swc1        $f3, 0x28($a0)
    ctx->pc = 0x1296d0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x1296d4: 0xe4800038  swc1        $f0, 0x38($a0)
    ctx->pc = 0x1296d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
    // 0x1296d8: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x1296d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x1296dc: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x1296dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x1296e0: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x1296e0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1296e4: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x1296e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x1296e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1296E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1296ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1296E8u;
        // 0x1296ec: 0xe482003c  swc1        $f2, 0x3C($a0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 60), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1296E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1296F0u;
}
