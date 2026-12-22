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

// Function: sub_0018D2D0
// Address: 0x18d2d0 - 0x18d850
void sub_0018D2D0_0x18d2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D2D0_0x18d2d0");
#endif

    switch (ctx->pc) {
        case 0x18d318u: goto label_18d318;
        case 0x18d32cu: goto label_18d32c;
        case 0x18d388u: goto label_18d388;
        case 0x18d390u: goto label_18d390;
        case 0x18d3ccu: goto label_18d3cc;
        case 0x18d418u: goto label_18d418;
        case 0x18d488u: goto label_18d488;
        case 0x18d4bcu: goto label_18d4bc;
        case 0x18d4e4u: goto label_18d4e4;
        case 0x18d4ecu: goto label_18d4ec;
        case 0x18d4f8u: goto label_18d4f8;
        case 0x18d508u: goto label_18d508;
        case 0x18d510u: goto label_18d510;
        case 0x18d534u: goto label_18d534;
        case 0x18d55cu: goto label_18d55c;
        case 0x18d564u: goto label_18d564;
        case 0x18d5a8u: goto label_18d5a8;
        case 0x18d5b0u: goto label_18d5b0;
        case 0x18d5c8u: goto label_18d5c8;
        case 0x18d658u: goto label_18d658;
        case 0x18d664u: goto label_18d664;
        case 0x18d684u: goto label_18d684;
        case 0x18d68cu: goto label_18d68c;
        case 0x18d6acu: goto label_18d6ac;
        case 0x18d6c4u: goto label_18d6c4;
        case 0x18d6e4u: goto label_18d6e4;
        case 0x18d6ecu: goto label_18d6ec;
        case 0x18d708u: goto label_18d708;
        case 0x18d710u: goto label_18d710;
        case 0x18d75cu: goto label_18d75c;
        case 0x18d764u: goto label_18d764;
        case 0x18d77cu: goto label_18d77c;
        case 0x18d784u: goto label_18d784;
        case 0x18d7d8u: goto label_18d7d8;
        case 0x18d7e0u: goto label_18d7e0;
        case 0x18d7f8u: goto label_18d7f8;
        case 0x18d800u: goto label_18d800;
        case 0x18d838u: goto label_18d838;
        default: break;
    }

    ctx->pc = 0x18d2d0u;

    // 0x18d2d0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x18d2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x18d2d4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x18d2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x18d2d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18d2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18d2dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18d2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18d2e0: 0xa3a40098  sb          $a0, 0x98($sp)
    ctx->pc = 0x18d2e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 152), (uint8_t)GPR_U32(ctx, 4));
    // 0x18d2e4: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x18d2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x18d2e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18d2e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d2ec: 0x0  nop
    ctx->pc = 0x18d2ecu;
    // NOP
    // 0x18d2f0: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x18d2f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x18d2f4: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x18d2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x18d2f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18d2f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d2fc: 0x0  nop
    ctx->pc = 0x18d2fcu;
    // NOP
    // 0x18d300: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x18d300u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x18d304: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18d304u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18d308: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x18d308u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x18d30c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x18d30cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x18d310: 0xc049060  jal         func_124180
    ctx->pc = 0x18D310u;
    SET_GPR_U32(ctx, 31, 0x18D318u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x18D310u, 0x18D318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D318u;
label_18d318:
    // 0x18d318: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18d318u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x18d31c: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x18d31cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x18d320: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x18d320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x18d324: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x18D324u;
    SET_GPR_U32(ctx, 31, 0x18D32Cu);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x18D324u, 0x18D32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D32Cu;
label_18d32c:
    // 0x18d32c: 0x93a20098  lbu         $v0, 0x98($sp)
    ctx->pc = 0x18d32cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x18d330: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18d330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d334: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x18D334u;
    {
        const bool branch_taken_0x18d334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d334) {
            ctx->pc = 0x18D390u;
            goto label_18d390;
        }
    }
    ctx->pc = 0x18D33Cu;
    // 0x18d33c: 0x3c024340  lui         $v0, 0x4340
    ctx->pc = 0x18d33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17216 << 16));
    // 0x18d340: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18d340u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d344: 0x0  nop
    ctx->pc = 0x18d344u;
    // NOP
    // 0x18d348: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x18d348u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x18d34c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18d34cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d350: 0x0  nop
    ctx->pc = 0x18d350u;
    // NOP
    // 0x18d354: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x18d354u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x18d358: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x18d358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x18d35c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18d35cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d360: 0x0  nop
    ctx->pc = 0x18d360u;
    // NOP
    // 0x18d364: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x18d364u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x18d368: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18d368u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d36c: 0x0  nop
    ctx->pc = 0x18d36cu;
    // NOP
    // 0x18d370: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x18d370u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x18d374: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x18d374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x18d378: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x18d378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x18d37c: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x18d37cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x18d380: 0xc062cfc  jal         func_18B3F0
    ctx->pc = 0x18D380u;
    SET_GPR_U32(ctx, 31, 0x18D388u);
    ctx->pc = 0x18B3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B3F0u, 0x18D380u, 0x18D388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D388u;
label_18d388:
    // 0x18d388: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x18D388u;
    {
        const bool branch_taken_0x18d388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d388) {
            ctx->pc = 0x18D418u;
            goto label_18d418;
        }
    }
    ctx->pc = 0x18D390u;
label_18d390:
    // 0x18d390: 0x93a20098  lbu         $v0, 0x98($sp)
    ctx->pc = 0x18d390u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x18d394: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18d394u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d398: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18d398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18d39c: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x18D39Cu;
    {
        const bool branch_taken_0x18d39c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18d39c) {
            ctx->pc = 0x18D3CCu;
            goto label_18d3cc;
        }
    }
    ctx->pc = 0x18D3A4u;
    // 0x18d3a4: 0x3c024301  lui         $v0, 0x4301
    ctx->pc = 0x18d3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17153 << 16));
    // 0x18d3a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18d3a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d3ac: 0x0  nop
    ctx->pc = 0x18d3acu;
    // NOP
    // 0x18d3b0: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x18d3b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x18d3b4: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x18d3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x18d3b8: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x18d3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x18d3bc: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x18d3bcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18d3c0: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x18d3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x18d3c4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x18D3C4u;
    {
        const bool branch_taken_0x18d3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d3c4) {
            ctx->pc = 0x18D418u;
            goto label_18d418;
        }
    }
    ctx->pc = 0x18D3CCu;
label_18d3cc:
    // 0x18d3cc: 0x3c024340  lui         $v0, 0x4340
    ctx->pc = 0x18d3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17216 << 16));
    // 0x18d3d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18d3d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d3d4: 0x0  nop
    ctx->pc = 0x18d3d4u;
    // NOP
    // 0x18d3d8: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x18d3d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x18d3dc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18d3dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d3e0: 0x0  nop
    ctx->pc = 0x18d3e0u;
    // NOP
    // 0x18d3e4: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x18d3e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x18d3e8: 0x3c02c270  lui         $v0, 0xC270
    ctx->pc = 0x18d3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49776 << 16));
    // 0x18d3ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18d3ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d3f0: 0x0  nop
    ctx->pc = 0x18d3f0u;
    // NOP
    // 0x18d3f4: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x18d3f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x18d3f8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18d3f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d3fc: 0x0  nop
    ctx->pc = 0x18d3fcu;
    // NOP
    // 0x18d400: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x18d400u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x18d404: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x18d404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x18d408: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x18d408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x18d40c: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x18d40cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x18d410: 0xc062cfc  jal         func_18B3F0
    ctx->pc = 0x18D410u;
    SET_GPR_U32(ctx, 31, 0x18D418u);
    ctx->pc = 0x18B3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B3F0u, 0x18D410u, 0x18D418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D418u;
label_18d418:
    // 0x18d418: 0xc7a10080  lwc1        $f1, 0x80($sp)
    ctx->pc = 0x18d418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18d41c: 0xc7a00084  lwc1        $f0, 0x84($sp)
    ctx->pc = 0x18d41cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d420: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x18d420u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18d424: 0xc7a00088  lwc1        $f0, 0x88($sp)
    ctx->pc = 0x18d424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d428: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x18d428u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18d42c: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x18d42cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d430: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x18d430u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18d434: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x18d434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d438: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x18d438u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x18d43c: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x18d43cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x18d440: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18d440u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d444: 0x0  nop
    ctx->pc = 0x18d444u;
    // NOP
    // 0x18d448: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x18d448u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x18d44c: 0xc7a10080  lwc1        $f1, 0x80($sp)
    ctx->pc = 0x18d44cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18d450: 0xc7a00084  lwc1        $f0, 0x84($sp)
    ctx->pc = 0x18d450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d454: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x18d454u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18d458: 0xc7a00088  lwc1        $f0, 0x88($sp)
    ctx->pc = 0x18d458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d45c: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x18d45cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18d460: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x18d460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d464: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x18d464u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18d468: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x18d468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d46c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x18d46cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x18d470: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x18d470u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x18d474: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x18d474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x18d478: 0x27a5008e  addiu       $a1, $sp, 0x8E
    ctx->pc = 0x18d478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 142));
    // 0x18d47c: 0x27a6008f  addiu       $a2, $sp, 0x8F
    ctx->pc = 0x18d47cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 143));
    // 0x18d480: 0xc054004  jal         func_150010
    ctx->pc = 0x18D480u;
    SET_GPR_U32(ctx, 31, 0x18D488u);
    ctx->pc = 0x150010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150010u, 0x18D480u, 0x18D488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D488u;
label_18d488:
    // 0x18d488: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x18d488u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x18d48c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18d48cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d490: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18D490u;
    {
        const bool branch_taken_0x18d490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d490) {
            ctx->pc = 0x18D4ACu;
            goto label_18d4ac;
        }
    }
    ctx->pc = 0x18D498u;
    // 0x18d498: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x18d498u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x18d49c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18d49cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d4a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18d4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18d4a4: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x18D4A4u;
    {
        const bool branch_taken_0x18d4a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18d4a4) {
            ctx->pc = 0x18D510u;
            goto label_18d510;
        }
    }
    ctx->pc = 0x18D4ACu;
label_18d4ac:
    // 0x18d4ac: 0x93a4008e  lbu         $a0, 0x8E($sp)
    ctx->pc = 0x18d4acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 142)));
    // 0x18d4b0: 0x93a5008f  lbu         $a1, 0x8F($sp)
    ctx->pc = 0x18d4b0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x18d4b4: 0xc060f3c  jal         func_183CF0
    ctx->pc = 0x18D4B4u;
    SET_GPR_U32(ctx, 31, 0x18D4BCu);
    ctx->pc = 0x183CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183CF0u, 0x18D4B4u, 0x18D4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D4BCu;
label_18d4bc:
    // 0x18d4bc: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x18d4bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d4c0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x18d4c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x18d4c4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x18d4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x18d4c8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x18D4C8u;
    {
        const bool branch_taken_0x18d4c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18d4c8) {
            ctx->pc = 0x18D4ECu;
            goto label_18d4ec;
        }
    }
    ctx->pc = 0x18D4D0u;
    // 0x18d4d0: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x18d4d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x18d4d4: 0x93a5008e  lbu         $a1, 0x8E($sp)
    ctx->pc = 0x18d4d4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 142)));
    // 0x18d4d8: 0x93a6008f  lbu         $a2, 0x8F($sp)
    ctx->pc = 0x18d4d8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x18d4dc: 0xc06034c  jal         func_180D30
    ctx->pc = 0x18D4DCu;
    SET_GPR_U32(ctx, 31, 0x18D4E4u);
    ctx->pc = 0x180D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180D30u, 0x18D4DCu, 0x18D4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D4E4u;
label_18d4e4:
    // 0x18d4e4: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x18D4E4u;
    {
        const bool branch_taken_0x18d4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d4e4) {
            ctx->pc = 0x18D6ACu;
            goto label_18d6ac;
        }
    }
    ctx->pc = 0x18D4ECu;
label_18d4ec:
    // 0x18d4ec: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x18d4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x18d4f0: 0xc053c38  jal         func_14F0E0
    ctx->pc = 0x18D4F0u;
    SET_GPR_U32(ctx, 31, 0x18D4F8u);
    ctx->pc = 0x14F0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F0E0u, 0x18D4F0u, 0x18D4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D4F8u;
label_18d4f8:
    // 0x18d4f8: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x18D4F8u;
    {
        const bool branch_taken_0x18d4f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d4f8) {
            ctx->pc = 0x18D6ACu;
            goto label_18d6ac;
        }
    }
    ctx->pc = 0x18D500u;
    // 0x18d500: 0xc0614ec  jal         func_1853B0
    ctx->pc = 0x18D500u;
    SET_GPR_U32(ctx, 31, 0x18D508u);
    ctx->pc = 0x1853B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1853B0u, 0x18D500u, 0x18D508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D508u;
label_18d508:
    // 0x18d508: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x18D508u;
    {
        const bool branch_taken_0x18d508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d508) {
            ctx->pc = 0x18D6ACu;
            goto label_18d6ac;
        }
    }
    ctx->pc = 0x18D510u;
label_18d510:
    // 0x18d510: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x18d510u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x18d514: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18d514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d518: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x18d518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x18d51c: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x18D51Cu;
    {
        const bool branch_taken_0x18d51c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18d51c) {
            ctx->pc = 0x18D564u;
            goto label_18d564;
        }
    }
    ctx->pc = 0x18D524u;
    // 0x18d524: 0x93a4008e  lbu         $a0, 0x8E($sp)
    ctx->pc = 0x18d524u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 142)));
    // 0x18d528: 0x93a5008f  lbu         $a1, 0x8F($sp)
    ctx->pc = 0x18d528u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x18d52c: 0xc060f3c  jal         func_183CF0
    ctx->pc = 0x18D52Cu;
    SET_GPR_U32(ctx, 31, 0x18D534u);
    ctx->pc = 0x183CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183CF0u, 0x18D52Cu, 0x18D534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D534u;
label_18d534:
    // 0x18d534: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x18d534u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d538: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x18d538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x18d53c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x18d53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x18d540: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x18D540u;
    {
        const bool branch_taken_0x18d540 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18d540) {
            ctx->pc = 0x18D5B0u;
            goto label_18d5b0;
        }
    }
    ctx->pc = 0x18D548u;
    // 0x18d548: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x18d548u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x18d54c: 0x93a5008e  lbu         $a1, 0x8E($sp)
    ctx->pc = 0x18d54cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 142)));
    // 0x18d550: 0x93a6008f  lbu         $a2, 0x8F($sp)
    ctx->pc = 0x18d550u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x18d554: 0xc06034c  jal         func_180D30
    ctx->pc = 0x18D554u;
    SET_GPR_U32(ctx, 31, 0x18D55Cu);
    ctx->pc = 0x180D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180D30u, 0x18D554u, 0x18D55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D55Cu;
label_18d55c:
    // 0x18d55c: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x18D55Cu;
    {
        const bool branch_taken_0x18d55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d55c) {
            ctx->pc = 0x18D838u;
            goto label_18d838;
        }
    }
    ctx->pc = 0x18D564u;
label_18d564:
    // 0x18d564: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x18d564u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x18d568: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18d568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d56c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x18d56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x18d570: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x18D570u;
    {
        const bool branch_taken_0x18d570 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18d570) {
            ctx->pc = 0x18D5B0u;
            goto label_18d5b0;
        }
    }
    ctx->pc = 0x18D578u;
    // 0x18d578: 0x93a2008e  lbu         $v0, 0x8E($sp)
    ctx->pc = 0x18d578u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 142)));
    // 0x18d57c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18d57cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d580: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x18d580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x18d584: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x18D584u;
    {
        const bool branch_taken_0x18d584 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18d584) {
            ctx->pc = 0x18D5B0u;
            goto label_18d5b0;
        }
    }
    ctx->pc = 0x18D58Cu;
    // 0x18d58c: 0x93a2008f  lbu         $v0, 0x8F($sp)
    ctx->pc = 0x18d58cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x18d590: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18d590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d594: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x18d594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x18d598: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18D598u;
    {
        const bool branch_taken_0x18d598 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18d598) {
            ctx->pc = 0x18D5B0u;
            goto label_18d5b0;
        }
    }
    ctx->pc = 0x18D5A0u;
    // 0x18d5a0: 0xc0603d0  jal         func_180F40
    ctx->pc = 0x18D5A0u;
    SET_GPR_U32(ctx, 31, 0x18D5A8u);
    ctx->pc = 0x180F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180F40u, 0x18D5A0u, 0x18D5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D5A8u;
label_18d5a8:
    // 0x18d5a8: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x18D5A8u;
    {
        const bool branch_taken_0x18d5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d5a8) {
            ctx->pc = 0x18D838u;
            goto label_18d838;
        }
    }
    ctx->pc = 0x18D5B0u;
label_18d5b0:
    // 0x18d5b0: 0x3c024260  lui         $v0, 0x4260
    ctx->pc = 0x18d5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16992 << 16));
    // 0x18d5b4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18d5b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18d5b8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d5b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d5bc: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x18d5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x18d5c0: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x18D5C0u;
    SET_GPR_U32(ctx, 31, 0x18D5C8u);
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x18D5C0u, 0x18D5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D5C8u;
label_18d5c8:
    // 0x18d5c8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18d5c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d5cc: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x18d5ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x18d5d0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18d5d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d5d4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x18d5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x18d5d8: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x18D5D8u;
    {
        const bool branch_taken_0x18d5d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18d5d8) {
            ctx->pc = 0x18D608u;
            goto label_18d608;
        }
    }
    ctx->pc = 0x18D5E0u;
    // 0x18d5e0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18d5e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18d5e4: 0x24020041  addiu       $v0, $zero, 0x41
    ctx->pc = 0x18d5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x18d5e8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18D5E8u;
    {
        const bool branch_taken_0x18d5e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18d5e8) {
            ctx->pc = 0x18D600u;
            goto label_18d600;
        }
    }
    ctx->pc = 0x18D5F0u;
    // 0x18d5f0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18d5f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18d5f4: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x18d5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x18d5f8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18D5F8u;
    {
        const bool branch_taken_0x18d5f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18d5f8) {
            ctx->pc = 0x18D608u;
            goto label_18d608;
        }
    }
    ctx->pc = 0x18D600u;
label_18d600:
    // 0x18d600: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x18d600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x18d604: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18d604u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18d608:
    // 0x18d608: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x18d608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18d60c: 0x28420028  slti        $v0, $v0, 0x28
    ctx->pc = 0x18d60cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x18d610: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x18D610u;
    {
        const bool branch_taken_0x18d610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d610) {
            ctx->pc = 0x18D68Cu;
            goto label_18d68c;
        }
    }
    ctx->pc = 0x18D618u;
    // 0x18d618: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x18d618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18d61c: 0x28410068  slti        $at, $v0, 0x68
    ctx->pc = 0x18d61cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)104) ? 1 : 0);
    // 0x18d620: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x18D620u;
    {
        const bool branch_taken_0x18d620 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d620) {
            ctx->pc = 0x18D68Cu;
            goto label_18d68c;
        }
    }
    ctx->pc = 0x18D628u;
    // 0x18d628: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x18d628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18d62c: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x18d62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
    // 0x18d630: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18d630u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d634: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x18d634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18d638: 0x2443ffd8  addiu       $v1, $v0, -0x28
    ctx->pc = 0x18d638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
    // 0x18d63c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x18d63cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x18d640: 0x24429a50  addiu       $v0, $v0, -0x65B0
    ctx->pc = 0x18d640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941264));
    // 0x18d644: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18d644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18d648: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x18d648u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18d64c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18d64cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18d650: 0xc05fb30  jal         func_17ECC0
    ctx->pc = 0x18D650u;
    SET_GPR_U32(ctx, 31, 0x18D658u);
    ctx->pc = 0x17ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECC0u, 0x18D650u, 0x18D658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D658u;
label_18d658:
    // 0x18d658: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d658u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d65c: 0xc05e300  jal         func_178C00
    ctx->pc = 0x18D65Cu;
    SET_GPR_U32(ctx, 31, 0x18D664u);
    ctx->pc = 0x178C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C00u, 0x18D65Cu, 0x18D664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D664u;
label_18d664:
    // 0x18d664: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d664u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d668: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x18d668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18d66c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x18d66cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18d670: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x18d670u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d674: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x18d674u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d678: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x18d678u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d67c: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x18D67Cu;
    SET_GPR_U32(ctx, 31, 0x18D684u);
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x18D67Cu, 0x18D684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D684u;
label_18d684:
    // 0x18d684: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x18D684u;
    {
        const bool branch_taken_0x18d684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d684) {
            ctx->pc = 0x18D6ACu;
            goto label_18d6ac;
        }
    }
    ctx->pc = 0x18D68Cu;
label_18d68c:
    // 0x18d68c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d68cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d690: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x18d690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x18d694: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x18d694u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18d698: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x18d698u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d69c: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x18d69cu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d6a0: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x18d6a0u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d6a4: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x18D6A4u;
    SET_GPR_U32(ctx, 31, 0x18D6ACu);
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x18D6A4u, 0x18D6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D6ACu;
label_18d6ac:
    // 0x18d6ac: 0x3c0242f0  lui         $v0, 0x42F0
    ctx->pc = 0x18d6acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17136 << 16));
    // 0x18d6b0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18d6b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18d6b4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d6b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d6b8: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x18d6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x18d6bc: 0xc04ea20  jal         func_13A880
    ctx->pc = 0x18D6BCu;
    SET_GPR_U32(ctx, 31, 0x18D6C4u);
    ctx->pc = 0x13A880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A880u, 0x18D6BCu, 0x18D6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D6C4u;
label_18d6c4:
    // 0x18d6c4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18d6c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d6c8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x18d6c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18d6cc: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x18d6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x18d6d0: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x18D6D0u;
    {
        const bool branch_taken_0x18d6d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x18d6d0) {
            ctx->pc = 0x18D6ECu;
            goto label_18d6ec;
        }
    }
    ctx->pc = 0x18D6D8u;
    // 0x18d6d8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d6d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d6dc: 0xc06da64  jal         func_1B6990
    ctx->pc = 0x18D6DCu;
    SET_GPR_U32(ctx, 31, 0x18D6E4u);
    ctx->pc = 0x1B6990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6990u, 0x18D6DCu, 0x18D6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D6E4u;
label_18d6e4:
    // 0x18d6e4: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x18D6E4u;
    {
        const bool branch_taken_0x18d6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d6e4) {
            ctx->pc = 0x18D838u;
            goto label_18d838;
        }
    }
    ctx->pc = 0x18D6ECu;
label_18d6ec:
    // 0x18d6ec: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x18d6ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18d6f0: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x18d6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18d6f4: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x18D6F4u;
    {
        const bool branch_taken_0x18d6f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x18d6f4) {
            ctx->pc = 0x18D710u;
            goto label_18d710;
        }
    }
    ctx->pc = 0x18D6FCu;
    // 0x18d6fc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d6fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d700: 0xc06db10  jal         func_1B6C40
    ctx->pc = 0x18D700u;
    SET_GPR_U32(ctx, 31, 0x18D708u);
    ctx->pc = 0x1B6C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C40u, 0x18D700u, 0x18D708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D708u;
label_18d708:
    // 0x18d708: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x18D708u;
    {
        const bool branch_taken_0x18d708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d708) {
            ctx->pc = 0x18D838u;
            goto label_18d838;
        }
    }
    ctx->pc = 0x18D710u;
label_18d710:
    // 0x18d710: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18d710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18d714: 0x2863001b  slti        $v1, $v1, 0x1B
    ctx->pc = 0x18d714u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x18d718: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x18D718u;
    {
        const bool branch_taken_0x18d718 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d718) {
            ctx->pc = 0x18D784u;
            goto label_18d784;
        }
    }
    ctx->pc = 0x18D720u;
    // 0x18d720: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18d720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18d724: 0x28610021  slti        $at, $v1, 0x21
    ctx->pc = 0x18d724u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x18d728: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x18D728u;
    {
        const bool branch_taken_0x18d728 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d728) {
            ctx->pc = 0x18D784u;
            goto label_18d784;
        }
    }
    ctx->pc = 0x18D730u;
    // 0x18d730: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x18d730u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x18d734: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18d734u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d738: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x18d738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x18d73c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x18D73Cu;
    {
        const bool branch_taken_0x18d73c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18d73c) {
            ctx->pc = 0x18D764u;
            goto label_18d764;
        }
    }
    ctx->pc = 0x18D744u;
    // 0x18d744: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x18d744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18d748: 0x2442ffe5  addiu       $v0, $v0, -0x1B
    ctx->pc = 0x18d748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967269));
    // 0x18d74c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18d74cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d750: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18d750u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d754: 0xc06dcd8  jal         func_1B7360
    ctx->pc = 0x18D754u;
    SET_GPR_U32(ctx, 31, 0x18D75Cu);
    ctx->pc = 0x1B7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7360u, 0x18D754u, 0x18D75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D75Cu;
label_18d75c:
    // 0x18d75c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x18D75Cu;
    {
        const bool branch_taken_0x18d75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d75c) {
            ctx->pc = 0x18D838u;
            goto label_18d838;
        }
    }
    ctx->pc = 0x18D764u;
label_18d764:
    // 0x18d764: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x18d764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18d768: 0x2442ffe5  addiu       $v0, $v0, -0x1B
    ctx->pc = 0x18d768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967269));
    // 0x18d76c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18d76cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d770: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18d770u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d774: 0xc06dbf0  jal         func_1B6FC0
    ctx->pc = 0x18D774u;
    SET_GPR_U32(ctx, 31, 0x18D77Cu);
    ctx->pc = 0x1B6FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6FC0u, 0x18D774u, 0x18D77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D77Cu;
label_18d77c:
    // 0x18d77c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x18D77Cu;
    {
        const bool branch_taken_0x18d77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d77c) {
            ctx->pc = 0x18D838u;
            goto label_18d838;
        }
    }
    ctx->pc = 0x18D784u;
label_18d784:
    // 0x18d784: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18d784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18d788: 0x28630012  slti        $v1, $v1, 0x12
    ctx->pc = 0x18d788u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x18d78c: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x18D78Cu;
    {
        const bool branch_taken_0x18d78c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d78c) {
            ctx->pc = 0x18D800u;
            goto label_18d800;
        }
    }
    ctx->pc = 0x18D794u;
    // 0x18d794: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18d794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18d798: 0x28610017  slti        $at, $v1, 0x17
    ctx->pc = 0x18d798u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x18d79c: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x18D79Cu;
    {
        const bool branch_taken_0x18d79c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d79c) {
            ctx->pc = 0x18D800u;
            goto label_18d800;
        }
    }
    ctx->pc = 0x18D7A4u;
    // 0x18d7a4: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x18d7a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x18d7a8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18d7a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d7ac: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x18d7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x18d7b0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18D7B0u;
    {
        const bool branch_taken_0x18d7b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18d7b0) {
            ctx->pc = 0x18D7CCu;
            goto label_18d7cc;
        }
    }
    ctx->pc = 0x18D7B8u;
    // 0x18d7b8: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x18d7b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x18d7bc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18d7bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d7c0: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x18d7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x18d7c4: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18D7C4u;
    {
        const bool branch_taken_0x18d7c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18d7c4) {
            ctx->pc = 0x18D7E0u;
            goto label_18d7e0;
        }
    }
    ctx->pc = 0x18D7CCu;
label_18d7cc:
    // 0x18d7cc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d7ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d7d0: 0xc06de38  jal         func_1B78E0
    ctx->pc = 0x18D7D0u;
    SET_GPR_U32(ctx, 31, 0x18D7D8u);
    ctx->pc = 0x1B78E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B78E0u, 0x18D7D0u, 0x18D7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D7D8u;
label_18d7d8:
    // 0x18d7d8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x18D7D8u;
    {
        const bool branch_taken_0x18d7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d7d8) {
            ctx->pc = 0x18D838u;
            goto label_18d838;
        }
    }
    ctx->pc = 0x18D7E0u;
label_18d7e0:
    // 0x18d7e0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x18d7e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18d7e4: 0x2442ffee  addiu       $v0, $v0, -0x12
    ctx->pc = 0x18d7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967278));
    // 0x18d7e8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18d7e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d7ec: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18d7ecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d7f0: 0xc06dd4c  jal         func_1B7530
    ctx->pc = 0x18D7F0u;
    SET_GPR_U32(ctx, 31, 0x18D7F8u);
    ctx->pc = 0x1B7530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7530u, 0x18D7F0u, 0x18D7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D7F8u;
label_18d7f8:
    // 0x18d7f8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x18D7F8u;
    {
        const bool branch_taken_0x18d7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d7f8) {
            ctx->pc = 0x18D838u;
            goto label_18d838;
        }
    }
    ctx->pc = 0x18D800u;
label_18d800:
    // 0x18d800: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18d800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18d804: 0x2863006f  slti        $v1, $v1, 0x6F
    ctx->pc = 0x18d804u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)111) ? 1 : 0);
    // 0x18d808: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x18D808u;
    {
        const bool branch_taken_0x18d808 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d808) {
            ctx->pc = 0x18D838u;
            goto label_18d838;
        }
    }
    ctx->pc = 0x18D810u;
    // 0x18d810: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18d810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18d814: 0x28610074  slti        $at, $v1, 0x74
    ctx->pc = 0x18d814u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)116) ? 1 : 0);
    // 0x18d818: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x18D818u;
    {
        const bool branch_taken_0x18d818 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d818) {
            ctx->pc = 0x18D838u;
            goto label_18d838;
        }
    }
    ctx->pc = 0x18D820u;
    // 0x18d820: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x18d820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18d824: 0x2442ff91  addiu       $v0, $v0, -0x6F
    ctx->pc = 0x18d824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967185));
    // 0x18d828: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18d828u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d82c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18d82cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18d830: 0xc06db8c  jal         func_1B6E30
    ctx->pc = 0x18D830u;
    SET_GPR_U32(ctx, 31, 0x18D838u);
    ctx->pc = 0x1B6E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6E30u, 0x18D830u, 0x18D838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D838u;
label_18d838:
    // 0x18d838: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x18d838u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18d83c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18d83cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d840: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18d840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18d844: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x18d844u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x18d848: 0x3e00008  jr          $ra
    ctx->pc = 0x18D848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D850u;
}
