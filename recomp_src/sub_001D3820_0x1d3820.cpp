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

// Function: sub_001D3820
// Address: 0x1d3820 - 0x1d3c20
void sub_001D3820_0x1d3820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3820_0x1d3820");
#endif

    switch (ctx->pc) {
        case 0x1d3830u: goto label_1d3830;
        case 0x1d388cu: goto label_1d388c;
        case 0x1d390cu: goto label_1d390c;
        case 0x1d3914u: goto label_1d3914;
        case 0x1d3928u: goto label_1d3928;
        case 0x1d3950u: goto label_1d3950;
        case 0x1d396cu: goto label_1d396c;
        case 0x1d398cu: goto label_1d398c;
        case 0x1d3994u: goto label_1d3994;
        case 0x1d39a8u: goto label_1d39a8;
        case 0x1d3a40u: goto label_1d3a40;
        case 0x1d3a48u: goto label_1d3a48;
        case 0x1d3a50u: goto label_1d3a50;
        case 0x1d3a60u: goto label_1d3a60;
        case 0x1d3a94u: goto label_1d3a94;
        case 0x1d3aa4u: goto label_1d3aa4;
        case 0x1d3adcu: goto label_1d3adc;
        case 0x1d3b2cu: goto label_1d3b2c;
        case 0x1d3b9cu: goto label_1d3b9c;
        case 0x1d3bacu: goto label_1d3bac;
        case 0x1d3c00u: goto label_1d3c00;
        case 0x1d3c08u: goto label_1d3c08;
        case 0x1d3c10u: goto label_1d3c10;
        default: break;
    }

    ctx->pc = 0x1d3820u;

    // 0x1d3820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d3820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d3824: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d3824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d3828: 0xc076354  jal         func_1D8D50
    ctx->pc = 0x1D3828u;
    SET_GPR_U32(ctx, 31, 0x1D3830u);
    ctx->pc = 0x1D8D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8D50u, 0x1D3828u, 0x1D3830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3830u;
label_1d3830:
    // 0x1d3830: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x1d3830u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1d3834: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3838: 0xa04001b9  sb          $zero, 0x1B9($v0)
    ctx->pc = 0x1d3838u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 441), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d383c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d383cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3840: 0xc441018c  lwc1        $f1, 0x18C($v0)
    ctx->pc = 0x1d3840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 396)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d3844: 0x3c024480  lui         $v0, 0x4480
    ctx->pc = 0x1d3844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17536 << 16));
    // 0x1d3848: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d3848u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d384c: 0x0  nop
    ctx->pc = 0x1d384cu;
    // NOP
    // 0x1d3850: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x1d3850u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1d3854: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1d3854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1d3858: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d3858u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d385c: 0x0  nop
    ctx->pc = 0x1d385cu;
    // NOP
    // 0x1d3860: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1d3860u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d3864: 0x3c024480  lui         $v0, 0x4480
    ctx->pc = 0x1d3864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17536 << 16));
    // 0x1d3868: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d3868u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d386c: 0x0  nop
    ctx->pc = 0x1d386cu;
    // NOP
    // 0x1d3870: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1d3870u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d3874: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3878: 0xe4400194  swc1        $f0, 0x194($v0)
    ctx->pc = 0x1d3878u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 404), bits); }
    // 0x1d387c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d387cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3880: 0x80440184  lb          $a0, 0x184($v0)
    ctx->pc = 0x1d3880u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 388)));
    // 0x1d3884: 0xc075d1c  jal         func_1D7470
    ctx->pc = 0x1D3884u;
    SET_GPR_U32(ctx, 31, 0x1D388Cu);
    ctx->pc = 0x1D7470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7470u, 0x1D3884u, 0x1D388Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D388Cu;
label_1d388c:
    // 0x1d388c: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1D388Cu;
    {
        const bool branch_taken_0x1d388c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d388c) {
            ctx->pc = 0x1D396Cu;
            goto label_1d396c;
        }
    }
    ctx->pc = 0x1D3894u;
    // 0x1d3894: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d3894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3898: 0x9062018b  lbu         $v0, 0x18B($v1)
    ctx->pc = 0x1d3898u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 395)));
    // 0x1d389c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d389cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d38a0: 0xa062018b  sb          $v0, 0x18B($v1)
    ctx->pc = 0x1d38a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 395), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d38a4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d38a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d38a8: 0x9042018b  lbu         $v0, 0x18B($v0)
    ctx->pc = 0x1d38a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 395)));
    // 0x1d38ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d38acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d38b0: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D38B0u;
    {
        const bool branch_taken_0x1d38b0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1d38b0) {
            ctx->pc = 0x1D38C0u;
            goto label_1d38c0;
        }
    }
    ctx->pc = 0x1D38B8u;
    // 0x1d38b8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d38b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d38bc: 0xa040018b  sb          $zero, 0x18B($v0)
    ctx->pc = 0x1d38bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 395), (uint8_t)GPR_U32(ctx, 0));
label_1d38c0:
    // 0x1d38c0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d38c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d38c4: 0x90420185  lbu         $v0, 0x185($v0)
    ctx->pc = 0x1d38c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 389)));
    // 0x1d38c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d38c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d38cc: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x1D38CCu;
    {
        const bool branch_taken_0x1d38cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d38cc) {
            ctx->pc = 0x1D39CCu;
            goto label_1d39cc;
        }
    }
    ctx->pc = 0x1D38D4u;
    // 0x1d38d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d38d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d38d8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d38d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d38dc: 0xa0430185  sb          $v1, 0x185($v0)
    ctx->pc = 0x1d38dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 389), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d38e0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d38e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d38e4: 0xa040018b  sb          $zero, 0x18B($v0)
    ctx->pc = 0x1d38e4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 395), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d38e8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d38e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d38ec: 0x3c023f4c  lui         $v0, 0x3F4C
    ctx->pc = 0x1d38ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16204 << 16));
    // 0x1d38f0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1d38f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1d38f4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d38f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d38f8: 0xc4600170  lwc1        $f0, 0x170($v1)
    ctx->pc = 0x1d38f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d38fc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d38fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d3900: 0xe4600170  swc1        $f0, 0x170($v1)
    ctx->pc = 0x1d3900u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 368), bits); }
    // 0x1d3904: 0xc075bb8  jal         func_1D6EE0
    ctx->pc = 0x1D3904u;
    SET_GPR_U32(ctx, 31, 0x1D390Cu);
    ctx->pc = 0x1D6EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6EE0u, 0x1D3904u, 0x1D390Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D390Cu;
label_1d390c:
    // 0x1d390c: 0xc0763b0  jal         func_1D8EC0
    ctx->pc = 0x1D390Cu;
    SET_GPR_U32(ctx, 31, 0x1D3914u);
    ctx->pc = 0x1D8EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8EC0u, 0x1D390Cu, 0x1D3914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3914u;
label_1d3914:
    // 0x1d3914: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d3914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3918: 0x80640184  lb          $a0, 0x184($v1)
    ctx->pc = 0x1d3918u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 388)));
    // 0x1d391c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1d391cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1d3920: 0xc075a5c  jal         func_1D6970
    ctx->pc = 0x1D3920u;
    SET_GPR_U32(ctx, 31, 0x1D3928u);
    ctx->pc = 0x1D6970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6970u, 0x1D3920u, 0x1D3928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3928u;
label_1d3928:
    // 0x1d3928: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d3928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d392c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d392cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3930: 0xa04301b9  sb          $v1, 0x1B9($v0)
    ctx->pc = 0x1d3930u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 441), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d3934: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3938: 0x90420186  lbu         $v0, 0x186($v0)
    ctx->pc = 0x1d3938u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 390)));
    // 0x1d393c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d393cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d3940: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1D3940u;
    {
        const bool branch_taken_0x1d3940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3940) {
            ctx->pc = 0x1D39CCu;
            goto label_1d39cc;
        }
    }
    ctx->pc = 0x1D3948u;
    // 0x1d3948: 0xc076388  jal         func_1D8E20
    ctx->pc = 0x1D3948u;
    SET_GPR_U32(ctx, 31, 0x1D3950u);
    ctx->pc = 0x1D8E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E20u, 0x1D3948u, 0x1D3950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3950u;
label_1d3950:
    // 0x1d3950: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3954: 0xe440018c  swc1        $f0, 0x18C($v0)
    ctx->pc = 0x1d3954u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 396), bits); }
    // 0x1d3958: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d3958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d395c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d395cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3960: 0xa0430186  sb          $v1, 0x186($v0)
    ctx->pc = 0x1d3960u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 390), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d3964: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1D3964u;
    {
        const bool branch_taken_0x1d3964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3964) {
            ctx->pc = 0x1D39CCu;
            goto label_1d39cc;
        }
    }
    ctx->pc = 0x1D396Cu;
label_1d396c:
    // 0x1d396c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d396cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3970: 0x90420185  lbu         $v0, 0x185($v0)
    ctx->pc = 0x1d3970u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 389)));
    // 0x1d3974: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d3974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d3978: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d3978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d397c: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D397Cu;
    {
        const bool branch_taken_0x1d397c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d397c) {
            ctx->pc = 0x1D39B0u;
            goto label_1d39b0;
        }
    }
    ctx->pc = 0x1D3984u;
    // 0x1d3984: 0xc075bb8  jal         func_1D6EE0
    ctx->pc = 0x1D3984u;
    SET_GPR_U32(ctx, 31, 0x1D398Cu);
    ctx->pc = 0x1D6EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6EE0u, 0x1D3984u, 0x1D398Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D398Cu;
label_1d398c:
    // 0x1d398c: 0xc0763b0  jal         func_1D8EC0
    ctx->pc = 0x1D398Cu;
    SET_GPR_U32(ctx, 31, 0x1D3994u);
    ctx->pc = 0x1D8EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8EC0u, 0x1D398Cu, 0x1D3994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3994u;
label_1d3994:
    // 0x1d3994: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d3994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3998: 0x80640184  lb          $a0, 0x184($v1)
    ctx->pc = 0x1d3998u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 388)));
    // 0x1d399c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1d399cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1d39a0: 0xc075a94  jal         func_1D6A50
    ctx->pc = 0x1D39A0u;
    SET_GPR_U32(ctx, 31, 0x1D39A8u);
    ctx->pc = 0x1D6A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6A50u, 0x1D39A0u, 0x1D39A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D39A8u;
label_1d39a8:
    // 0x1d39a8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d39a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d39ac: 0xa040018b  sb          $zero, 0x18B($v0)
    ctx->pc = 0x1d39acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 395), (uint8_t)GPR_U32(ctx, 0));
label_1d39b0:
    // 0x1d39b0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d39b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d39b4: 0xa0400185  sb          $zero, 0x185($v0)
    ctx->pc = 0x1d39b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 389), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d39b8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d39b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d39bc: 0xc4410190  lwc1        $f1, 0x190($v0)
    ctx->pc = 0x1d39bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d39c0: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x1d39c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d39c4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d39c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d39c8: 0xe4400190  swc1        $f0, 0x190($v0)
    ctx->pc = 0x1d39c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 400), bits); }
label_1d39cc:
    // 0x1d39cc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d39ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d39d0: 0xc4410190  lwc1        $f1, 0x190($v0)
    ctx->pc = 0x1d39d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d39d4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d39d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d39d8: 0x0  nop
    ctx->pc = 0x1d39d8u;
    // NOP
    // 0x1d39dc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d39dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d39e0: 0x0  nop
    ctx->pc = 0x1d39e0u;
    // NOP
    // 0x1d39e4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1D39E4u;
    {
        const bool branch_taken_0x1d39e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d39e4) {
            ctx->pc = 0x1D39F4u;
            goto label_1d39f4;
        }
    }
    ctx->pc = 0x1D39ECu;
    // 0x1d39ec: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d39ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d39f0: 0xa040010a  sb          $zero, 0x10A($v0)
    ctx->pc = 0x1d39f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 266), (uint8_t)GPR_U32(ctx, 0));
label_1d39f4:
    // 0x1d39f4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d39f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d39f8: 0x90420185  lbu         $v0, 0x185($v0)
    ctx->pc = 0x1d39f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 389)));
    // 0x1d39fc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D39FCu;
    {
        const bool branch_taken_0x1d39fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d39fc) {
            ctx->pc = 0x1D3A18u;
            goto label_1d3a18;
        }
    }
    ctx->pc = 0x1D3A04u;
    // 0x1d3a04: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3a08: 0x9042018b  lbu         $v0, 0x18B($v0)
    ctx->pc = 0x1d3a08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 395)));
    // 0x1d3a0c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d3a0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d3a10: 0x4410009  bgez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D3A10u;
    {
        const bool branch_taken_0x1d3a10 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1d3a10) {
            ctx->pc = 0x1D3A38u;
            goto label_1d3a38;
        }
    }
    ctx->pc = 0x1D3A18u;
label_1d3a18:
    // 0x1d3a18: 0xc7a1001c  lwc1        $f1, 0x1C($sp)
    ctx->pc = 0x1d3a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d3a1c: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x1d3a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x1d3a20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d3a20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d3a24: 0x0  nop
    ctx->pc = 0x1d3a24u;
    // NOP
    // 0x1d3a28: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d3a28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d3a2c: 0x0  nop
    ctx->pc = 0x1d3a2cu;
    // NOP
    // 0x1d3a30: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1D3A30u;
    {
        const bool branch_taken_0x1d3a30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d3a30) {
            ctx->pc = 0x1D3A48u;
            goto label_1d3a48;
        }
    }
    ctx->pc = 0x1D3A38u;
label_1d3a38:
    // 0x1d3a38: 0xc0757b4  jal         func_1D5ED0
    ctx->pc = 0x1D3A38u;
    SET_GPR_U32(ctx, 31, 0x1D3A40u);
    ctx->pc = 0x1D5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5ED0u, 0x1D3A38u, 0x1D3A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3A40u;
label_1d3a40:
    // 0x1d3a40: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D3A40u;
    {
        const bool branch_taken_0x1d3a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3a40) {
            ctx->pc = 0x1D3A50u;
            goto label_1d3a50;
        }
    }
    ctx->pc = 0x1D3A48u;
label_1d3a48:
    // 0x1d3a48: 0xc075924  jal         func_1D6490
    ctx->pc = 0x1D3A48u;
    SET_GPR_U32(ctx, 31, 0x1D3A50u);
    ctx->pc = 0x1D6490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6490u, 0x1D3A48u, 0x1D3A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3A50u;
label_1d3a50:
    // 0x1d3a50: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d3a50u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d3a54: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1d3a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d3a58: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1D3A58u;
    SET_GPR_U32(ctx, 31, 0x1D3A60u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1D3A58u, 0x1D3A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3A60u;
label_1d3a60:
    // 0x1d3a60: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D3A60u;
    {
        const bool branch_taken_0x1d3a60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3a60) {
            ctx->pc = 0x1D3A94u;
            goto label_1d3a94;
        }
    }
    ctx->pc = 0x1D3A68u;
    // 0x1d3a68: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d3a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d3a6c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3a70: 0xa043010b  sb          $v1, 0x10B($v0)
    ctx->pc = 0x1d3a70u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 267), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d3a74: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3a78: 0xa44001ac  sh          $zero, 0x1AC($v0)
    ctx->pc = 0x1d3a78u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 428), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d3a7c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3a80: 0x9042010c  lbu         $v0, 0x10C($v0)
    ctx->pc = 0x1d3a80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1d3a84: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d3a84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d3a88: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x1d3a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x1d3a8c: 0xc0763c8  jal         func_1D8F20
    ctx->pc = 0x1D3A8Cu;
    SET_GPR_U32(ctx, 31, 0x1D3A94u);
    ctx->pc = 0x1D8F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8F20u, 0x1D3A8Cu, 0x1D3A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3A94u;
label_1d3a94:
    // 0x1d3a94: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d3a94u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d3a98: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1d3a98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d3a9c: 0xc04b848  jal         func_12E120
    ctx->pc = 0x1D3A9Cu;
    SET_GPR_U32(ctx, 31, 0x1D3AA4u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x1D3A9Cu, 0x1D3AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3AA4u;
label_1d3aa4:
    // 0x1d3aa4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1D3AA4u;
    {
        const bool branch_taken_0x1d3aa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3aa4) {
            ctx->pc = 0x1D3ADCu;
            goto label_1d3adc;
        }
    }
    ctx->pc = 0x1D3AACu;
    // 0x1d3aac: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3ab0: 0x9042010b  lbu         $v0, 0x10B($v0)
    ctx->pc = 0x1d3ab0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 267)));
    // 0x1d3ab4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D3AB4u;
    {
        const bool branch_taken_0x1d3ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3ab4) {
            ctx->pc = 0x1D3ADCu;
            goto label_1d3adc;
        }
    }
    ctx->pc = 0x1D3ABCu;
    // 0x1d3abc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3ac0: 0xa040010b  sb          $zero, 0x10B($v0)
    ctx->pc = 0x1d3ac0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 267), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3ac4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3ac8: 0x9042010c  lbu         $v0, 0x10C($v0)
    ctx->pc = 0x1d3ac8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1d3acc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d3accu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d3ad0: 0x24050055  addiu       $a1, $zero, 0x55
    ctx->pc = 0x1d3ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x1d3ad4: 0xc0763c8  jal         func_1D8F20
    ctx->pc = 0x1D3AD4u;
    SET_GPR_U32(ctx, 31, 0x1D3ADCu);
    ctx->pc = 0x1D8F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8F20u, 0x1D3AD4u, 0x1D3ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3ADCu;
label_1d3adc:
    // 0x1d3adc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3ae0: 0x90420185  lbu         $v0, 0x185($v0)
    ctx->pc = 0x1d3ae0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 389)));
    // 0x1d3ae4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D3AE4u;
    {
        const bool branch_taken_0x1d3ae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3ae4) {
            ctx->pc = 0x1D3B0Cu;
            goto label_1d3b0c;
        }
    }
    ctx->pc = 0x1D3AECu;
    // 0x1d3aec: 0xc7a1001c  lwc1        $f1, 0x1C($sp)
    ctx->pc = 0x1d3aecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d3af0: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x1d3af0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x1d3af4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d3af4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d3af8: 0x0  nop
    ctx->pc = 0x1d3af8u;
    // NOP
    // 0x1d3afc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d3afcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d3b00: 0x0  nop
    ctx->pc = 0x1d3b00u;
    // NOP
    // 0x1d3b04: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x1D3B04u;
    {
        const bool branch_taken_0x1d3b04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d3b04) {
            ctx->pc = 0x1D3B64u;
            goto label_1d3b64;
        }
    }
    ctx->pc = 0x1D3B0Cu;
label_1d3b0c:
    // 0x1d3b0c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3b10: 0x9042010b  lbu         $v0, 0x10B($v0)
    ctx->pc = 0x1d3b10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 267)));
    // 0x1d3b14: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D3B14u;
    {
        const bool branch_taken_0x1d3b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3b14) {
            ctx->pc = 0x1D3B64u;
            goto label_1d3b64;
        }
    }
    ctx->pc = 0x1D3B1Cu;
    // 0x1d3b1c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3b20: 0xc44c0194  lwc1        $f12, 0x194($v0)
    ctx->pc = 0x1d3b20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 404)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d3b24: 0xc0764bc  jal         func_1D92F0
    ctx->pc = 0x1D3B24u;
    SET_GPR_U32(ctx, 31, 0x1D3B2Cu);
    ctx->pc = 0x1D92F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D92F0u, 0x1D3B24u, 0x1D3B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3B2Cu;
label_1d3b2c:
    // 0x1d3b2c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3b30: 0x9042017f  lbu         $v0, 0x17F($v0)
    ctx->pc = 0x1d3b30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 383)));
    // 0x1d3b34: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d3b34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d3b38: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1d3b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1d3b3c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D3B3Cu;
    {
        const bool branch_taken_0x1d3b3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d3b3c) {
            ctx->pc = 0x1D3B64u;
            goto label_1d3b64;
        }
    }
    ctx->pc = 0x1D3B44u;
    // 0x1d3b44: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3b48: 0x8042017c  lb          $v0, 0x17C($v0)
    ctx->pc = 0x1d3b48u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 380)));
    // 0x1d3b4c: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1d3b4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d3b50: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1d3b50u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1d3b54: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d3b54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3b58: 0x846201ac  lh          $v0, 0x1AC($v1)
    ctx->pc = 0x1d3b58u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 428)));
    // 0x1d3b5c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d3b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d3b60: 0xa46201ac  sh          $v0, 0x1AC($v1)
    ctx->pc = 0x1d3b60u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 428), (uint16_t)GPR_U32(ctx, 2));
label_1d3b64:
    // 0x1d3b64: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1d3b64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x1d3b68: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d3b68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d3b6c: 0x8f868af8  lw          $a2, -0x7508($gp)
    ctx->pc = 0x1d3b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3b70: 0x8f858af8  lw          $a1, -0x7508($gp)
    ctx->pc = 0x1d3b70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3b74: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d3b74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3b78: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3b7c: 0x2404032d  addiu       $a0, $zero, 0x32D
    ctx->pc = 0x1d3b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 813));
    // 0x1d3b80: 0xc4cd01a0  lwc1        $f13, 0x1A0($a2)
    ctx->pc = 0x1d3b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d3b84: 0x24a50090  addiu       $a1, $a1, 0x90
    ctx->pc = 0x1d3b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 144));
    // 0x1d3b88: 0x246600a0  addiu       $a2, $v1, 0xA0
    ctx->pc = 0x1d3b88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
    // 0x1d3b8c: 0x24470080  addiu       $a3, $v0, 0x80
    ctx->pc = 0x1d3b8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1d3b90: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x1d3b90u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d3b94: 0xc075d9c  jal         func_1D7670
    ctx->pc = 0x1D3B94u;
    SET_GPR_U32(ctx, 31, 0x1D3B9Cu);
    ctx->pc = 0x1D7670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7670u, 0x1D3B94u, 0x1D3B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3B9Cu;
label_1d3b9c:
    // 0x1d3b9c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d3b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3ba0: 0xa06201ab  sb          $v0, 0x1AB($v1)
    ctx->pc = 0x1d3ba0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 427), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d3ba4: 0xc075f18  jal         func_1D7C60
    ctx->pc = 0x1D3BA4u;
    SET_GPR_U32(ctx, 31, 0x1D3BACu);
    ctx->pc = 0x1D7C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7C60u, 0x1D3BA4u, 0x1D3BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3BACu;
label_1d3bac:
    // 0x1d3bac: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3bb0: 0xc4400090  lwc1        $f0, 0x90($v0)
    ctx->pc = 0x1d3bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d3bb4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3bb8: 0xe4400150  swc1        $f0, 0x150($v0)
    ctx->pc = 0x1d3bb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 336), bits); }
    // 0x1d3bbc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3bc0: 0xc4400094  lwc1        $f0, 0x94($v0)
    ctx->pc = 0x1d3bc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d3bc4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3bc8: 0xe4400154  swc1        $f0, 0x154($v0)
    ctx->pc = 0x1d3bc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 340), bits); }
    // 0x1d3bcc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3bd0: 0xc4400098  lwc1        $f0, 0x98($v0)
    ctx->pc = 0x1d3bd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d3bd4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3bd8: 0xe4400158  swc1        $f0, 0x158($v0)
    ctx->pc = 0x1d3bd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 344), bits); }
    // 0x1d3bdc: 0x8f858af8  lw          $a1, -0x7508($gp)
    ctx->pc = 0x1d3bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3be0: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d3be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3be4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3be8: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d3be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d3bec: 0xc4ac0150  lwc1        $f12, 0x150($a1)
    ctx->pc = 0x1d3becu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d3bf0: 0xc46d0154  lwc1        $f13, 0x154($v1)
    ctx->pc = 0x1d3bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d3bf4: 0xc44e0158  lwc1        $f14, 0x158($v0)
    ctx->pc = 0x1d3bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d3bf8: 0xc048fd4  jal         func_123F50
    ctx->pc = 0x1D3BF8u;
    SET_GPR_U32(ctx, 31, 0x1D3C00u);
    ctx->pc = 0x123F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123F50u, 0x1D3BF8u, 0x1D3C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3C00u;
label_1d3c00:
    // 0x1d3c00: 0xc075ad4  jal         func_1D6B50
    ctx->pc = 0x1D3C00u;
    SET_GPR_U32(ctx, 31, 0x1D3C08u);
    ctx->pc = 0x1D6B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6B50u, 0x1D3C00u, 0x1D3C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3C08u;
label_1d3c08:
    // 0x1d3c08: 0xc076400  jal         func_1D9000
    ctx->pc = 0x1D3C08u;
    SET_GPR_U32(ctx, 31, 0x1D3C10u);
    ctx->pc = 0x1D9000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9000u, 0x1D3C08u, 0x1D3C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3C10u;
label_1d3c10:
    // 0x1d3c10: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d3c10u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d3c14: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d3c14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d3c18: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3C20u;
}
