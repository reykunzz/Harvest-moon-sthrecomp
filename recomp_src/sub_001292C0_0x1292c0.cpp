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

// Function: sub_001292C0
// Address: 0x1292c0 - 0x1293e0
void sub_001292C0_0x1292c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001292C0_0x1292c0");
#endif

    switch (ctx->pc) {
        case 0x129320u: goto label_129320;
        case 0x129344u: goto label_129344;
        case 0x1293a0u: goto label_1293a0;
        default: break;
    }

    ctx->pc = 0x1292c0u;

    // 0x1292c0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1292c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1292c4: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x1292c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x1292c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1292c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1292cc: 0xe7bc0020  swc1        $f28, 0x20($sp)
    ctx->pc = 0x1292ccu;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1292d0: 0xe7bb001c  swc1        $f27, 0x1C($sp)
    ctx->pc = 0x1292d0u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1292d4: 0xe7ba0018  swc1        $f26, 0x18($sp)
    ctx->pc = 0x1292d4u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1292d8: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x1292d8u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1292dc: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x1292dcu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1292e0: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x1292e0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1292e4: 0xc7b700d0  lwc1        $f23, 0xD0($sp)
    ctx->pc = 0x1292e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1292e8: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1292e8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1292ec: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1292ecu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1292f0: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x1292f0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x1292f4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1292f4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1292f8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1292f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1292fc: 0x46006706  mov.s       $f28, $f12
    ctx->pc = 0x1292fcu;
    ctx->f[28] = FPU_MOV_S(ctx->f[12]);
    // 0x129300: 0x46006ec6  mov.s       $f27, $f13
    ctx->pc = 0x129300u;
    ctx->f[27] = FPU_MOV_S(ctx->f[13]);
    // 0x129304: 0x46007686  mov.s       $f26, $f14
    ctx->pc = 0x129304u;
    ctx->f[26] = FPU_MOV_S(ctx->f[14]);
    // 0x129308: 0x46007d86  mov.s       $f22, $f15
    ctx->pc = 0x129308u;
    ctx->f[22] = FPU_MOV_S(ctx->f[15]);
    // 0x12930c: 0x46008546  mov.s       $f21, $f16
    ctx->pc = 0x12930cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[16]);
    // 0x129310: 0x46008d06  mov.s       $f20, $f17
    ctx->pc = 0x129310u;
    ctx->f[20] = FPU_MOV_S(ctx->f[17]);
    // 0x129314: 0x46009646  mov.s       $f25, $f18
    ctx->pc = 0x129314u;
    ctx->f[25] = FPU_MOV_S(ctx->f[18]);
    // 0x129318: 0xc04a3e4  jal         func_128F90
    ctx->pc = 0x129318u;
    SET_GPR_U32(ctx, 31, 0x129320u);
    ctx->pc = 0x12931Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129318u;
    // 0x12931c: 0x46009e06  mov.s       $f24, $f19 (Delay Slot)
    ctx->f[24] = FPU_MOV_S(ctx->f[19]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x128F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128F90u, 0x129318u, 0x129320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129320u;
label_129320:
    // 0x129320: 0xe7bc0050  swc1        $f28, 0x50($sp)
    ctx->pc = 0x129320u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x129324: 0xe7bc0064  swc1        $f28, 0x64($sp)
    ctx->pc = 0x129324u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x129328: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x129328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x12932c: 0xafa0008c  sw          $zero, 0x8C($sp)
    ctx->pc = 0x12932cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
    // 0x129330: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x129330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x129334: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x129334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x129338: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x129338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x12933c: 0xc04a3e4  jal         func_128F90
    ctx->pc = 0x12933Cu;
    SET_GPR_U32(ctx, 31, 0x129344u);
    ctx->pc = 0x129340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12933Cu;
    // 0x129340: 0xafa2007c  sw          $v0, 0x7C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128F90u, 0x12933Cu, 0x129344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129344u;
label_129344:
    // 0x129344: 0x4600a007  neg.s       $f0, $f20
    ctx->pc = 0x129344u;
    ctx->f[0] = FPU_NEG_S(ctx->f[20]);
    // 0x129348: 0x4618b842  mul.s       $f1, $f23, $f24
    ctx->pc = 0x129348u;
    ctx->f[1] = FPU_MUL_S(ctx->f[23], ctx->f[24]);
    // 0x12934c: 0xe7bb0090  swc1        $f27, 0x90($sp)
    ctx->pc = 0x12934cu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x129350: 0xe7ba00a4  swc1        $f26, 0xA4($sp)
    ctx->pc = 0x129350u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x129354: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x129354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x129358: 0x46190000  add.s       $f0, $f0, $f25
    ctx->pc = 0x129358u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[25]);
    // 0x12935c: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x12935cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x129360: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x129360u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x129364: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x129364u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x129368: 0x4600c807  neg.s       $f0, $f25
    ctx->pc = 0x129368u;
    ctx->f[0] = FPU_NEG_S(ctx->f[25]);
    // 0x12936c: 0x4618001a  mula.s      $f0, $f24
    ctx->pc = 0x12936cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[24]));
    // 0x129370: 0x4600c007  neg.s       $f0, $f24
    ctx->pc = 0x129370u;
    ctx->f[0] = FPU_NEG_S(ctx->f[24]);
    // 0x129374: 0x46170080  add.s       $f2, $f0, $f23
    ctx->pc = 0x129374u;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[23]);
    // 0x129378: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x129378u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[2]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x12937c: 0x4617a01c  madd.s      $f0, $f20, $f23
    ctx->pc = 0x12937cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[23]));
    // 0x129380: 0xe7a100b8  swc1        $f1, 0xB8($sp)
    ctx->pc = 0x129380u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x129384: 0xe7b600c0  swc1        $f22, 0xC0($sp)
    ctx->pc = 0x129384u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x129388: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x129388u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[2]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x12938c: 0xe7b500c4  swc1        $f21, 0xC4($sp)
    ctx->pc = 0x12938cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x129390: 0x0  nop
    ctx->pc = 0x129390u;
    // NOP
    // 0x129394: 0x0  nop
    ctx->pc = 0x129394u;
    // NOP
    // 0x129398: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x129398u;
    SET_GPR_U32(ctx, 31, 0x1293A0u);
    ctx->pc = 0x12939Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129398u;
    // 0x12939c: 0xe7a000c8  swc1        $f0, 0xC8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x129398u, 0x1293A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1293A0u;
label_1293a0:
    // 0x1293a0: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x1293a0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1293a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1293a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1293a8: 0xc7bc0020  lwc1        $f28, 0x20($sp)
    ctx->pc = 0x1293a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x1293ac: 0xc7bb001c  lwc1        $f27, 0x1C($sp)
    ctx->pc = 0x1293acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x1293b0: 0xc7ba0018  lwc1        $f26, 0x18($sp)
    ctx->pc = 0x1293b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x1293b4: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x1293b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x1293b8: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x1293b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1293bc: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x1293bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1293c0: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1293c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1293c4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1293c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1293c8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1293c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1293cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1293CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1293D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1293CCu;
        // 0x1293d0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1293CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1293D4u;
    // 0x1293d4: 0x0  nop
    ctx->pc = 0x1293d4u;
    // NOP
    // 0x1293d8: 0x0  nop
    ctx->pc = 0x1293d8u;
    // NOP
    // 0x1293dc: 0x0  nop
    ctx->pc = 0x1293dcu;
    // NOP
    ctx->pc = 0x1293e0u;
}
