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

// Function: sub_002205C0
// Address: 0x2205c0 - 0x2206c0
void sub_002205C0_0x2205c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002205C0_0x2205c0");
#endif

    switch (ctx->pc) {
        case 0x2206a4u: goto label_2206a4;
        default: break;
    }

    ctx->pc = 0x2205c0u;

    // 0x2205c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2205c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2205c4: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x2205c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x2205c8: 0xe7ac0020  swc1        $f12, 0x20($sp)
    ctx->pc = 0x2205c8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x2205cc: 0xe7ad0028  swc1        $f13, 0x28($sp)
    ctx->pc = 0x2205ccu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x2205d0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x2205d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2205d4: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x2205d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2205d8: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x2205d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2205dc: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x2205dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2205e0: 0x46000882  mul.s       $f2, $f1, $f0
    ctx->pc = 0x2205e0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2205e4: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x2205e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2205e8: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x2205e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2205ec: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x2205ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2205f0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2205f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2205f4: 0x46020081  sub.s       $f2, $f0, $f2
    ctx->pc = 0x2205f4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x2205f8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x2205f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2205fc: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x2205fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x220600: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x220600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x220604: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x220604u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x220608: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x220608u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x22060c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x22060cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x220610: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x220610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x220614: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x220614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x220618: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x220618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x22061c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x22061cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x220620: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x220620u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x220624: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x220624u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x220628: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x220628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x22062c: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x22062cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x220630: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x220630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x220634: 0x46000882  mul.s       $f2, $f1, $f0
    ctx->pc = 0x220634u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x220638: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x220638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x22063c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x22063cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x220640: 0xc461000c  lwc1        $f1, 0xC($v1)
    ctx->pc = 0x220640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x220644: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x220644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x220648: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x220648u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x22064c: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x22064cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x220650: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x220650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x220654: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x220654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x220658: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x220658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x22065c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x22065cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x220660: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x220660u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x220664: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x220664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x220668: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x220668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x22066c: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x22066cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x220670: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x220670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x220674: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x220674u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x220678: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x220678u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x22067c: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x22067cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x220680: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x220680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x220684: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x220684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x220688: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x220688u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x22068c: 0x0  nop
    ctx->pc = 0x22068cu;
    // NOP
    // 0x220690: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x220690u;
    {
        const bool branch_taken_0x220690 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x220690) {
            ctx->pc = 0x2206A4u;
            goto label_2206a4;
        }
    }
    ctx->pc = 0x220698u;
    // 0x220698: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x220698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22069c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22069Cu;
    {
        const bool branch_taken_0x22069c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22069c) {
            ctx->pc = 0x2206A8u;
            goto label_2206a8;
        }
    }
    ctx->pc = 0x2206A4u;
label_2206a4:
    // 0x2206a4: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x2206a4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_2206a8:
    // 0x2206a8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2206a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2206ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2206ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2206ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2206B4u;
    // 0x2206b4: 0x0  nop
    ctx->pc = 0x2206b4u;
    // NOP
    // 0x2206b8: 0x0  nop
    ctx->pc = 0x2206b8u;
    // NOP
    // 0x2206bc: 0x0  nop
    ctx->pc = 0x2206bcu;
    // NOP
    ctx->pc = 0x2206c0u;
}
