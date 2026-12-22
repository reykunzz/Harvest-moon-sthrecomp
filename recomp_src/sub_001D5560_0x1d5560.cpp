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

// Function: sub_001D5560
// Address: 0x1d5560 - 0x1d5670
void sub_001D5560_0x1d5560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5560_0x1d5560");
#endif

    switch (ctx->pc) {
        case 0x1d557cu: goto label_1d557c;
        case 0x1d55a8u: goto label_1d55a8;
        case 0x1d55c4u: goto label_1d55c4;
        default: break;
    }

    ctx->pc = 0x1d5560u;

    // 0x1d5560: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d5560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d5564: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d5564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d5568: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x1d5568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x1d556c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d556cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5570: 0xc44c00f0  lwc1        $f12, 0xF0($v0)
    ctx->pc = 0x1d5570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d5574: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1D5574u;
    SET_GPR_U32(ctx, 31, 0x1D557Cu);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1D5574u, 0x1D557Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D557Cu;
label_1d557c:
    // 0x1d557c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d557cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5580: 0xc4410040  lwc1        $f1, 0x40($v0)
    ctx->pc = 0x1d5580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d5584: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d5584u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d5588: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1d5588u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1d558c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d558cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5590: 0xc4400044  lwc1        $f0, 0x44($v0)
    ctx->pc = 0x1d5590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5594: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1d5594u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1d5598: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d559c: 0xc44c00f0  lwc1        $f12, 0xF0($v0)
    ctx->pc = 0x1d559cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d55a0: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x1D55A0u;
    SET_GPR_U32(ctx, 31, 0x1D55A8u);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x1D55A0u, 0x1D55A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D55A8u;
label_1d55a8:
    // 0x1d55a8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d55a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d55ac: 0xc4410048  lwc1        $f1, 0x48($v0)
    ctx->pc = 0x1d55acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d55b0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d55b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d55b4: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1d55b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1d55b8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1d55b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d55bc: 0xc04a240  jal         func_128900
    ctx->pc = 0x1D55BCu;
    SET_GPR_U32(ctx, 31, 0x1D55C4u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1D55BCu, 0x1D55C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D55C4u;
label_1d55c4:
    // 0x1d55c4: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d55c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d55c8: 0xc4620050  lwc1        $f2, 0x50($v1)
    ctx->pc = 0x1d55c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d55cc: 0x3c03433f  lui         $v1, 0x433F
    ctx->pc = 0x1d55ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17215 << 16));
    // 0x1d55d0: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x1d55d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1d55d4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d55d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d55d8: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x1d55d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d55dc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d55dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d55e0: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1d55e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1d55e4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1d55e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1d55e8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d55e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d55ec: 0xc4620054  lwc1        $f2, 0x54($v1)
    ctx->pc = 0x1d55ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d55f0: 0x3c03433f  lui         $v1, 0x433F
    ctx->pc = 0x1d55f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17215 << 16));
    // 0x1d55f4: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x1d55f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1d55f8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d55f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d55fc: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x1d55fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5600: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d5600u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d5604: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1d5604u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1d5608: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1d5608u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1d560c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d560cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5610: 0xc4620058  lwc1        $f2, 0x58($v1)
    ctx->pc = 0x1d5610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d5614: 0x3c03433f  lui         $v1, 0x433F
    ctx->pc = 0x1d5614u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17215 << 16));
    // 0x1d5618: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x1d5618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1d561c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d561cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d5620: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x1d5620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5624: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d5624u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d5628: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1d5628u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1d562c: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1d562cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1d5630: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1d5630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d5634: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1d5634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1d5638: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1d5638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d563c: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1d563cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d5640: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1d5640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d5644: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1d5644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5648: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1d5648u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1d564c: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1d564cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1d5650: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1d5650u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1d5654: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1d5654u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x1d5658: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d5658u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d565c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1d565cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d5660: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5668u;
    // 0x1d5668: 0x0  nop
    ctx->pc = 0x1d5668u;
    // NOP
    // 0x1d566c: 0x0  nop
    ctx->pc = 0x1d566cu;
    // NOP
    ctx->pc = 0x1d5670u;
}
