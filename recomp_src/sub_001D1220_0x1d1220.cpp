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

// Function: sub_001D1220
// Address: 0x1d1220 - 0x1d13b0
void sub_001D1220_0x1d1220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1220_0x1d1220");
#endif

    switch (ctx->pc) {
        case 0x1d127cu: goto label_1d127c;
        case 0x1d12a4u: goto label_1d12a4;
        case 0x1d12c4u: goto label_1d12c4;
        case 0x1d12d0u: goto label_1d12d0;
        case 0x1d1338u: goto label_1d1338;
        case 0x1d134cu: goto label_1d134c;
        case 0x1d136cu: goto label_1d136c;
        case 0x1d1384u: goto label_1d1384;
        case 0x1d1398u: goto label_1d1398;
        default: break;
    }

    ctx->pc = 0x1d1220u;

    // 0x1d1220: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d1220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d1224: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d1224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d1228: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d1228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d122c: 0x84830002  lh          $v1, 0x2($a0)
    ctx->pc = 0x1d122cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1d1230: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d1230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d1234: 0xa4830002  sh          $v1, 0x2($a0)
    ctx->pc = 0x1d1234u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d1238: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d1238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d123c: 0x8063017c  lb          $v1, 0x17C($v1)
    ctx->pc = 0x1d123cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 380)));
    // 0x1d1240: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1d1240u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1d1244: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d1244u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d1248: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x1d1248u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d124c: 0x14600023  bnez        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1D124Cu;
    {
        const bool branch_taken_0x1d124c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d124c) {
            ctx->pc = 0x1D12DCu;
            goto label_1d12dc;
        }
    }
    ctx->pc = 0x1D1254u;
    // 0x1d1254: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d1254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1258: 0x90630189  lbu         $v1, 0x189($v1)
    ctx->pc = 0x1d1258u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 393)));
    // 0x1d125c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1d125cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d1260: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1D1260u;
    {
        const bool branch_taken_0x1d1260 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1260) {
            ctx->pc = 0x1D12DCu;
            goto label_1d12dc;
        }
    }
    ctx->pc = 0x1D1268u;
    // 0x1d1268: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d1268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d126c: 0x94246758  lhu         $a0, 0x6758($at)
    ctx->pc = 0x1d126cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x836758u));
    // 0x1d1270: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1d1270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d1274: 0xc049060  jal         func_124180
    ctx->pc = 0x1D1274u;
    SET_GPR_U32(ctx, 31, 0x1D127Cu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1D1274u, 0x1D127Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D127Cu;
label_1d127c:
    // 0x1d127c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d127cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1280: 0xc4610064  lwc1        $f1, 0x64($v1)
    ctx->pc = 0x1d1280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d1284: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x1d1284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1288: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1d1288u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d128c: 0x0  nop
    ctx->pc = 0x1d128cu;
    // NOP
    // 0x1d1290: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x1D1290u;
    {
        const bool branch_taken_0x1d1290 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d1290) {
            ctx->pc = 0x1D12DCu;
            goto label_1d12dc;
        }
    }
    ctx->pc = 0x1D1298u;
    // 0x1d1298: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x1d1298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x1d129c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1D129Cu;
    SET_GPR_U32(ctx, 31, 0x1D12A4u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1D129Cu, 0x1D12A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D12A4u;
label_1d12a4:
    // 0x1d12a4: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1d12a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1d12a8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d12a8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d12ac: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1d12acu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d12b0: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x1d12b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d12b4: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x1d12b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d12b8: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x1d12b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d12bc: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1D12BCu;
    SET_GPR_U32(ctx, 31, 0x1D12C4u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1D12BCu, 0x1D12C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D12C4u;
label_1d12c4:
    // 0x1d12c4: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1d12c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1d12c8: 0xc04de4c  jal         func_137930
    ctx->pc = 0x1D12C8u;
    SET_GPR_U32(ctx, 31, 0x1D12D0u);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x1D12C8u, 0x1D12D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D12D0u;
label_1d12d0:
    // 0x1d12d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d12d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d12d4: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d12d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d12d8: 0xa0640189  sb          $a0, 0x189($v1)
    ctx->pc = 0x1d12d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 393), (uint8_t)GPR_U32(ctx, 4));
label_1d12dc:
    // 0x1d12dc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d12dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d12e0: 0x8c236750  lw          $v1, 0x6750($at)
    ctx->pc = 0x1d12e0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x836750u));
    // 0x1d12e4: 0x30641000  andi        $a0, $v1, 0x1000
    ctx->pc = 0x1d12e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x1d12e8: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x1d12e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1d12ec: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D12ECu;
    {
        const bool branch_taken_0x1d12ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d12ec) {
            ctx->pc = 0x1D130Cu;
            goto label_1d130c;
        }
    }
    ctx->pc = 0x1D12F4u;
    // 0x1d12f4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d12f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d12f8: 0x8c236750  lw          $v1, 0x6750($at)
    ctx->pc = 0x1d12f8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x836750u));
    // 0x1d12fc: 0x30640800  andi        $a0, $v1, 0x800
    ctx->pc = 0x1d12fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x1d1300: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x1d1300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1d1304: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D1304u;
    {
        const bool branch_taken_0x1d1304 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d1304) {
            ctx->pc = 0x1D1328u;
            goto label_1d1328;
        }
    }
    ctx->pc = 0x1D130Cu;
label_1d130c:
    // 0x1d130c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d130cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1310: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x1d1310u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1d1314: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1d1314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1d1318: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d1318u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d131c: 0x2861003d  slti        $at, $v1, 0x3D
    ctx->pc = 0x1d131cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1d1320: 0x1420001d  bnez        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x1D1320u;
    {
        const bool branch_taken_0x1d1320 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1320) {
            ctx->pc = 0x1D1398u;
            goto label_1d1398;
        }
    }
    ctx->pc = 0x1D1328u;
label_1d1328:
    // 0x1d1328: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d132c: 0xc44c00f0  lwc1        $f12, 0xF0($v0)
    ctx->pc = 0x1d132cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d1330: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1D1330u;
    SET_GPR_U32(ctx, 31, 0x1D1338u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1D1330u, 0x1D1338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1338u;
label_1d1338:
    // 0x1d1338: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1d1338u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1d133c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d133cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1340: 0xc44c00f0  lwc1        $f12, 0xF0($v0)
    ctx->pc = 0x1d1340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d1344: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x1D1344u;
    SET_GPR_U32(ctx, 31, 0x1D134Cu);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x1D1344u, 0x1D134Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D134Cu;
label_1d134c:
    // 0x1d134c: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1d134cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1d1350: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d1350u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1354: 0x0  nop
    ctx->pc = 0x1d1354u;
    // NOP
    // 0x1d1358: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1d1358u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1d135c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d135cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d1360: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d1360u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d1364: 0xc04e648  jal         func_139920
    ctx->pc = 0x1D1364u;
    SET_GPR_U32(ctx, 31, 0x1D136Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1D1364u, 0x1D136Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D136Cu;
label_1d136c:
    // 0x1d136c: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1d136cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1d1370: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d1370u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d1374: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d1374u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d1378: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1d1378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d137c: 0xc04df30  jal         func_137CC0
    ctx->pc = 0x1D137Cu;
    SET_GPR_U32(ctx, 31, 0x1D1384u);
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x1D137Cu, 0x1D1384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1384u;
label_1d1384:
    // 0x1d1384: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1d1384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1d1388: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d138c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1d138cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d1390: 0xc074840  jal         func_1D2100
    ctx->pc = 0x1D1390u;
    SET_GPR_U32(ctx, 31, 0x1D1398u);
    ctx->pc = 0x1D2100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2100u, 0x1D1390u, 0x1D1398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1398u;
label_1d1398:
    // 0x1d1398: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d1398u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d139c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1d139cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d13a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D13A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D13A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D13A8u;
    // 0x1d13a8: 0x0  nop
    ctx->pc = 0x1d13a8u;
    // NOP
    // 0x1d13ac: 0x0  nop
    ctx->pc = 0x1d13acu;
    // NOP
    ctx->pc = 0x1d13b0u;
}
