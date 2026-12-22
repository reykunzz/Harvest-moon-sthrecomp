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

// Function: sub_00128080
// Address: 0x128080 - 0x128170
void sub_00128080_0x128080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128080_0x128080");
#endif

    ctx->pc = 0x128080u;

    // 0x128080: 0xc4a60000  lwc1        $f6, 0x0($a1)
    ctx->pc = 0x128080u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x128084: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x128084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128088: 0xc4a30008  lwc1        $f3, 0x8($a1)
    ctx->pc = 0x128088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12808c: 0xc4c20004  lwc1        $f2, 0x4($a2)
    ctx->pc = 0x12808cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x128090: 0xc4a50004  lwc1        $f5, 0x4($a1)
    ctx->pc = 0x128090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x128094: 0xc4c40008  lwc1        $f4, 0x8($a2)
    ctx->pc = 0x128094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x128098: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x128098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12809c: 0x4600301a  mula.s      $f6, $f0
    ctx->pc = 0x12809cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[0]));
    // 0x1280a0: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x1280a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1280a4: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x1280a4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x1280a8: 0x4604291c  madd.s      $f4, $f5, $f4
    ctx->pc = 0x1280a8u;
    ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[4]));
    // 0x1280ac: 0x46022019  suba.s      $f4, $f2
    ctx->pc = 0x1280acu;
    FPU_SET_ACC(ctx, FPU_SUB_S(ctx->f[4], ctx->f[2]));
    // 0x1280b0: 0x4600081c  madd.s      $f0, $f1, $f0
    ctx->pc = 0x1280b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[0]));
    // 0x1280b4: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1280b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1280b8: 0xc4a50000  lwc1        $f5, 0x0($a1)
    ctx->pc = 0x1280b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1280bc: 0xc4c10008  lwc1        $f1, 0x8($a2)
    ctx->pc = 0x1280bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1280c0: 0xc4a40004  lwc1        $f4, 0x4($a1)
    ctx->pc = 0x1280c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1280c4: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x1280c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1280c8: 0xc4a30008  lwc1        $f3, 0x8($a1)
    ctx->pc = 0x1280c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1280cc: 0xc4c20000  lwc1        $f2, 0x0($a2)
    ctx->pc = 0x1280ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1280d0: 0x46002947  neg.s       $f5, $f5
    ctx->pc = 0x1280d0u;
    ctx->f[5] = FPU_NEG_S(ctx->f[5]);
    // 0x1280d4: 0x4601281a  mula.s      $f5, $f1
    ctx->pc = 0x1280d4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x1280d8: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x1280d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1280dc: 0x4600211c  madd.s      $f4, $f4, $f0
    ctx->pc = 0x1280dcu;
    ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[0]));
    // 0x1280e0: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x1280e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1280e4: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x1280e4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x1280e8: 0x46041018  adda.s      $f2, $f4
    ctx->pc = 0x1280e8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[4]));
    // 0x1280ec: 0x4600081c  madd.s      $f0, $f1, $f0
    ctx->pc = 0x1280ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[0]));
    // 0x1280f0: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x1280f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1280f4: 0xc4a60000  lwc1        $f6, 0x0($a1)
    ctx->pc = 0x1280f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1280f8: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x1280f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1280fc: 0xc4a30008  lwc1        $f3, 0x8($a1)
    ctx->pc = 0x1280fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x128100: 0xc4c2000c  lwc1        $f2, 0xC($a2)
    ctx->pc = 0x128100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x128104: 0xc4a50004  lwc1        $f5, 0x4($a1)
    ctx->pc = 0x128104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x128108: 0xc4c40000  lwc1        $f4, 0x0($a2)
    ctx->pc = 0x128108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12810c: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x12810cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128110: 0x4600301a  mula.s      $f6, $f0
    ctx->pc = 0x128110u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[0]));
    // 0x128114: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x128114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128118: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x128118u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x12811c: 0x4604291d  msub.s      $f4, $f5, $f4
    ctx->pc = 0x12811cu;
    ctx->f[4] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[4]));
    // 0x128120: 0x46041018  adda.s      $f2, $f4
    ctx->pc = 0x128120u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[4]));
    // 0x128124: 0x4600081c  madd.s      $f0, $f1, $f0
    ctx->pc = 0x128124u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[0]));
    // 0x128128: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x128128u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x12812c: 0xc4a30008  lwc1        $f3, 0x8($a1)
    ctx->pc = 0x12812cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x128130: 0xc4c20008  lwc1        $f2, 0x8($a2)
    ctx->pc = 0x128130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x128134: 0xc4a60004  lwc1        $f6, 0x4($a1)
    ctx->pc = 0x128134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x128138: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x128138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12813c: 0xc4a50000  lwc1        $f5, 0x0($a1)
    ctx->pc = 0x12813cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x128140: 0xc4c40000  lwc1        $f4, 0x0($a2)
    ctx->pc = 0x128140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x128144: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x128144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128148: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x128148u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x12814c: 0x46003182  mul.s       $f6, $f6, $f0
    ctx->pc = 0x12814cu;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x128150: 0x460028c7  neg.s       $f3, $f5
    ctx->pc = 0x128150u;
    ctx->f[3] = FPU_NEG_S(ctx->f[5]);
    // 0x128154: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x128154u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x128158: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x128158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12815c: 0x460618c1  sub.s       $f3, $f3, $f6
    ctx->pc = 0x12815cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[6]);
    // 0x128160: 0x46021819  suba.s      $f3, $f2
    ctx->pc = 0x128160u;
    FPU_SET_ACC(ctx, FPU_SUB_S(ctx->f[3], ctx->f[2]));
    // 0x128164: 0x4600081c  madd.s      $f0, $f1, $f0
    ctx->pc = 0x128164u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[0]));
    // 0x128168: 0x3e00008  jr          $ra
    ctx->pc = 0x128168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12816Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128168u;
        // 0x12816c: 0xe480000c  swc1        $f0, 0xC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128170u;
}
