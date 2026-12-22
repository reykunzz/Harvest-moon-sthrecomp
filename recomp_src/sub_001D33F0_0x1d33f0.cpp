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

// Function: sub_001D33F0
// Address: 0x1d33f0 - 0x1d36d0
void sub_001D33F0_0x1d33f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D33F0_0x1d33f0");
#endif

    switch (ctx->pc) {
        case 0x1d3438u: goto label_1d3438;
        case 0x1d347cu: goto label_1d347c;
        case 0x1d34b8u: goto label_1d34b8;
        case 0x1d34e0u: goto label_1d34e0;
        case 0x1d34fcu: goto label_1d34fc;
        case 0x1d354cu: goto label_1d354c;
        case 0x1d3558u: goto label_1d3558;
        case 0x1d3594u: goto label_1d3594;
        case 0x1d35ecu: goto label_1d35ec;
        case 0x1d3604u: goto label_1d3604;
        case 0x1d365cu: goto label_1d365c;
        case 0x1d3678u: goto label_1d3678;
        case 0x1d3694u: goto label_1d3694;
        default: break;
    }

    ctx->pc = 0x1d33f0u;

    // 0x1d33f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1d33f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1d33f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d33f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d33f8: 0xa7a40048  sh          $a0, 0x48($sp)
    ctx->pc = 0x1d33f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d33fc: 0xa7a50050  sh          $a1, 0x50($sp)
    ctx->pc = 0x1d33fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 5));
    // 0x1d3400: 0xafa60058  sw          $a2, 0x58($sp)
    ctx->pc = 0x1d3400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 6));
    // 0x1d3404: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3408: 0xc44101a0  lwc1        $f1, 0x1A0($v0)
    ctx->pc = 0x1d3408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d340c: 0x3c024472  lui         $v0, 0x4472
    ctx->pc = 0x1d340cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17522 << 16));
    // 0x1d3410: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d3410u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d3414: 0x0  nop
    ctx->pc = 0x1d3414u;
    // NOP
    // 0x1d3418: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d3418u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d341c: 0x0  nop
    ctx->pc = 0x1d341cu;
    // NOP
    // 0x1d3420: 0x45010025  bc1t        . + 4 + (0x25 << 2)
    ctx->pc = 0x1D3420u;
    {
        const bool branch_taken_0x1d3420 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d3420) {
            ctx->pc = 0x1D34B8u;
            goto label_1d34b8;
        }
    }
    ctx->pc = 0x1D3428u;
    // 0x1d3428: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d342c: 0xc44c00f0  lwc1        $f12, 0xF0($v0)
    ctx->pc = 0x1d342cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d3430: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1D3430u;
    SET_GPR_U32(ctx, 31, 0x1D3438u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1D3430u, 0x1D3438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3438u;
label_1d3438:
    // 0x1d3438: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x1d3438u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d343c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1d343cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d3440: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d3440u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d3444: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d3444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d3448: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1d3448u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1d344c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d344cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d3450: 0x0  nop
    ctx->pc = 0x1d3450u;
    // NOP
    // 0x1d3454: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1d3454u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d3458: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d3458u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d345c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d345cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3460: 0xc4400090  lwc1        $f0, 0x90($v0)
    ctx->pc = 0x1d3460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d3464: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d3464u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d3468: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1d3468u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1d346c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d346cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3470: 0xc44c00f0  lwc1        $f12, 0xF0($v0)
    ctx->pc = 0x1d3470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d3474: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x1D3474u;
    SET_GPR_U32(ctx, 31, 0x1D347Cu);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x1D3474u, 0x1D347Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D347Cu;
label_1d347c:
    // 0x1d347c: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x1d347cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d3480: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1d3480u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d3484: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d3484u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d3488: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d3488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d348c: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1d348cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1d3490: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d3490u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d3494: 0x0  nop
    ctx->pc = 0x1d3494u;
    // NOP
    // 0x1d3498: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1d3498u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d349c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d349cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d34a0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d34a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d34a4: 0xc4400098  lwc1        $f0, 0x98($v0)
    ctx->pc = 0x1d34a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d34a8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d34a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d34ac: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1d34acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1d34b0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D34B0u;
    {
        const bool branch_taken_0x1d34b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d34b0) {
            ctx->pc = 0x1D34D0u;
            goto label_1d34d0;
        }
    }
    ctx->pc = 0x1D34B8u;
label_1d34b8:
    // 0x1d34b8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d34b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d34bc: 0xc4400090  lwc1        $f0, 0x90($v0)
    ctx->pc = 0x1d34bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d34c0: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1d34c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1d34c4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d34c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d34c8: 0xc4400098  lwc1        $f0, 0x98($v0)
    ctx->pc = 0x1d34c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d34cc: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1d34ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1d34d0:
    // 0x1d34d0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d34d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d34d4: 0x24050274  addiu       $a1, $zero, 0x274
    ctx->pc = 0x1d34d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 628));
    // 0x1d34d8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1D34D8u;
    SET_GPR_U32(ctx, 31, 0x1D34E0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D34D8u, 0x1D34E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D34E0u;
label_1d34e0:
    // 0x1d34e0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D34E0u;
    {
        const bool branch_taken_0x1d34e0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1d34e0) {
            ctx->pc = 0x1D34FCu;
            goto label_1d34fc;
        }
    }
    ctx->pc = 0x1D34E8u;
    // 0x1d34e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d34e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d34ec: 0x0  nop
    ctx->pc = 0x1d34ecu;
    // NOP
    // 0x1d34f0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d34f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d34f4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D34F4u;
    {
        const bool branch_taken_0x1d34f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d34f4) {
            ctx->pc = 0x1D3518u;
            goto label_1d3518;
        }
    }
    ctx->pc = 0x1D34FCu;
label_1d34fc:
    // 0x1d34fc: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1d34fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1d3500: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d3500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d3504: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d3504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d3508: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d3508u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d350c: 0x0  nop
    ctx->pc = 0x1d350cu;
    // NOP
    // 0x1d3510: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d3510u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d3514: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1d3514u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1d3518:
    // 0x1d3518: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1d3518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1d351c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d351cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d3520: 0x0  nop
    ctx->pc = 0x1d3520u;
    // NOP
    // 0x1d3524: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1d3524u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d3528: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1d3528u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1d352c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d352cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3530: 0xc44100f0  lwc1        $f1, 0xF0($v0)
    ctx->pc = 0x1d3530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d3534: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1d3534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d3538: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d3538u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d353c: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1d353cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1d3540: 0x27a40038  addiu       $a0, $sp, 0x38
    ctx->pc = 0x1d3540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1d3544: 0xc077fd4  jal         func_1DFF50
    ctx->pc = 0x1D3544u;
    SET_GPR_U32(ctx, 31, 0x1D354Cu);
    ctx->pc = 0x1DFF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFF50u, 0x1D3544u, 0x1D354Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D354Cu;
label_1d354c:
    // 0x1d354c: 0xc7ac0038  lwc1        $f12, 0x38($sp)
    ctx->pc = 0x1d354cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d3550: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1D3550u;
    SET_GPR_U32(ctx, 31, 0x1D3558u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1D3550u, 0x1D3558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3558u;
label_1d3558:
    // 0x1d3558: 0x97a20048  lhu         $v0, 0x48($sp)
    ctx->pc = 0x1d3558u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1d355c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1d355cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d3560: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d3560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d3564: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1d3564u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1d3568: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d3568u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d356c: 0x0  nop
    ctx->pc = 0x1d356cu;
    // NOP
    // 0x1d3570: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1d3570u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d3574: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d3574u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d3578: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1d3578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d357c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1d357cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1d3580: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x1d3580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1d3584: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1d3584u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d3588: 0xc7ac0038  lwc1        $f12, 0x38($sp)
    ctx->pc = 0x1d3588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d358c: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x1D358Cu;
    SET_GPR_U32(ctx, 31, 0x1D3594u);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x1D358Cu, 0x1D3594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3594u;
label_1d3594:
    // 0x1d3594: 0x97a20048  lhu         $v0, 0x48($sp)
    ctx->pc = 0x1d3594u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1d3598: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1d3598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d359c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d359cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d35a0: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1d35a0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1d35a4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d35a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d35a8: 0x0  nop
    ctx->pc = 0x1d35a8u;
    // NOP
    // 0x1d35ac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1d35acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d35b0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d35b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d35b4: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1d35b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d35b8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1d35b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1d35bc: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x1d35bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1d35c0: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x1d35c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1d35c4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d35c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d35c8: 0xc44000fc  lwc1        $f0, 0xFC($v0)
    ctx->pc = 0x1d35c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d35cc: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x1d35ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1d35d0: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x1d35d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1d35d4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d35d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d35d8: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x1d35d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1d35dc: 0x24450090  addiu       $a1, $v0, 0x90
    ctx->pc = 0x1d35dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1d35e0: 0x8fa60058  lw          $a2, 0x58($sp)
    ctx->pc = 0x1d35e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1d35e4: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x1D35E4u;
    SET_GPR_U32(ctx, 31, 0x1D35ECu);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x1D35E4u, 0x1D35ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D35ECu;
label_1d35ec:
    // 0x1d35ec: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d35ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d35f0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1d35f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d35f4: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x1d35f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1d35f8: 0x24460090  addiu       $a2, $v0, 0x90
    ctx->pc = 0x1d35f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1d35fc: 0xc075534  jal         func_1D54D0
    ctx->pc = 0x1D35FCu;
    SET_GPR_U32(ctx, 31, 0x1D3604u);
    ctx->pc = 0x1D54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D54D0u, 0x1D35FCu, 0x1D3604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3604u;
label_1d3604:
    // 0x1d3604: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3608: 0x24430090  addiu       $v1, $v0, 0x90
    ctx->pc = 0x1d3608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1d360c: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x1d360cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1d3610: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1d3610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d3614: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1d3614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d3618: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1d3618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d361c: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1d361cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d3620: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1d3620u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d3624: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1d3624u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1d3628: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1d3628u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1d362c: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1d362cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1d3630: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1d3630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x1d3634: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d3634u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d3638: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d363c: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d363cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d3640: 0xc7ad003c  lwc1        $f13, 0x3C($sp)
    ctx->pc = 0x1d3640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d3644: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x1d3644u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1d3648: 0x24460090  addiu       $a2, $v0, 0x90
    ctx->pc = 0x1d3648u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1d364c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1d364cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d3650: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1d3650u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d3654: 0xc075d9c  jal         func_1D7670
    ctx->pc = 0x1D3654u;
    SET_GPR_U32(ctx, 31, 0x1D365Cu);
    ctx->pc = 0x1D7670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7670u, 0x1D3654u, 0x1D365Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D365Cu;
label_1d365c:
    // 0x1d365c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d365cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d3660: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3664: 0xe4400100  swc1        $f0, 0x100($v0)
    ctx->pc = 0x1d3664u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 256), bits); }
    // 0x1d3668: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d3668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d366c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1d366cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d3670: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1D3670u;
    SET_GPR_U32(ctx, 31, 0x1D3678u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D3670u, 0x1D3678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3678u;
label_1d3678:
    // 0x1d3678: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D3678u;
    {
        const bool branch_taken_0x1d3678 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1d3678) {
            ctx->pc = 0x1D3694u;
            goto label_1d3694;
        }
    }
    ctx->pc = 0x1D3680u;
    // 0x1d3680: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d3680u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d3684: 0x0  nop
    ctx->pc = 0x1d3684u;
    // NOP
    // 0x1d3688: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d3688u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d368c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D368Cu;
    {
        const bool branch_taken_0x1d368c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d368c) {
            ctx->pc = 0x1D36B0u;
            goto label_1d36b0;
        }
    }
    ctx->pc = 0x1D3694u;
label_1d3694:
    // 0x1d3694: 0x22042  srl         $a0, $v0, 1
    ctx->pc = 0x1d3694u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1d3698: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1d3698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d369c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1d369cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1d36a0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1d36a0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d36a4: 0x0  nop
    ctx->pc = 0x1d36a4u;
    // NOP
    // 0x1d36a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d36a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d36ac: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1d36acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1d36b0:
    // 0x1d36b0: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d36b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d36b4: 0xe4600104  swc1        $f0, 0x104($v1)
    ctx->pc = 0x1d36b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 260), bits); }
    // 0x1d36b8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d36b8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d36bc: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1d36bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d36c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D36C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D36C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D36C8u;
    // 0x1d36c8: 0x0  nop
    ctx->pc = 0x1d36c8u;
    // NOP
    // 0x1d36cc: 0x0  nop
    ctx->pc = 0x1d36ccu;
    // NOP
    ctx->pc = 0x1d36d0u;
}
