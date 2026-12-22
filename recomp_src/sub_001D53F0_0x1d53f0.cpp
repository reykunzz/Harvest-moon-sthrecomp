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

// Function: sub_001D53F0
// Address: 0x1d53f0 - 0x1d54d0
void sub_001D53F0_0x1d53f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D53F0_0x1d53f0");
#endif

    switch (ctx->pc) {
        case 0x1d540cu: goto label_1d540c;
        case 0x1d5428u: goto label_1d5428;
        case 0x1d54a8u: goto label_1d54a8;
        case 0x1d54bcu: goto label_1d54bc;
        default: break;
    }

    ctx->pc = 0x1d53f0u;

    // 0x1d53f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1d53f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1d53f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d53f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d53f8: 0xafa40078  sw          $a0, 0x78($sp)
    ctx->pc = 0x1d53f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 4));
    // 0x1d53fc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d53fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d5400: 0x24050167  addiu       $a1, $zero, 0x167
    ctx->pc = 0x1d5400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 359));
    // 0x1d5404: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1D5404u;
    SET_GPR_U32(ctx, 31, 0x1D540Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D5404u, 0x1D540Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D540Cu;
label_1d540c:
    // 0x1d540c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D540Cu;
    {
        const bool branch_taken_0x1d540c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1d540c) {
            ctx->pc = 0x1D5428u;
            goto label_1d5428;
        }
    }
    ctx->pc = 0x1D5414u;
    // 0x1d5414: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d5414u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5418: 0x0  nop
    ctx->pc = 0x1d5418u;
    // NOP
    // 0x1d541c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d541cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d5420: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D5420u;
    {
        const bool branch_taken_0x1d5420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5420) {
            ctx->pc = 0x1D5444u;
            goto label_1d5444;
        }
    }
    ctx->pc = 0x1D5428u;
label_1d5428:
    // 0x1d5428: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1d5428u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1d542c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d542cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d5430: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d5430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d5434: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d5434u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5438: 0x0  nop
    ctx->pc = 0x1d5438u;
    // NOP
    // 0x1d543c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d543cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d5440: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1d5440u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1d5444:
    // 0x1d5444: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x1d5444u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x1d5448: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1d5448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1d544c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d544cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5450: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x1d5450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1d5454: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1d5454u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d5458: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d5458u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d545c: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x1d545cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1d5460: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x1d5460u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1d5464: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d5464u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5468: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x1d5468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1d546c: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x1d546cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1d5470: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x1d5470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1d5474: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x1d5474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d5478: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1d5478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d547c: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1d547cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d5480: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1d5480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d5484: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1d5484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5488: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1d5488u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d548c: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1d548cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1d5490: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1d5490u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1d5494: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1d5494u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1d5498: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1d5498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d549c: 0xc7ac006c  lwc1        $f12, 0x6C($sp)
    ctx->pc = 0x1d549cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d54a0: 0xc04a408  jal         func_129020
    ctx->pc = 0x1D54A0u;
    SET_GPR_U32(ctx, 31, 0x1D54A8u);
    ctx->pc = 0x129020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129020u, 0x1D54A0u, 0x1D54A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D54A8u;
label_1d54a8:
    // 0x1d54a8: 0x8fa40078  lw          $a0, 0x78($sp)
    ctx->pc = 0x1d54a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1d54ac: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1d54acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d54b0: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1d54b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d54b4: 0xc04a2ac  jal         func_128AB0
    ctx->pc = 0x1D54B4u;
    SET_GPR_U32(ctx, 31, 0x1D54BCu);
    ctx->pc = 0x128AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128AB0u, 0x1D54B4u, 0x1D54BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D54BCu;
label_1d54bc:
    // 0x1d54bc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d54bcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d54c0: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x1d54c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d54c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D54C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D54C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D54CCu;
    // 0x1d54cc: 0x0  nop
    ctx->pc = 0x1d54ccu;
    // NOP
    ctx->pc = 0x1d54d0u;
}
