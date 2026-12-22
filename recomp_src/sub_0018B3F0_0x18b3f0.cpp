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

// Function: sub_0018B3F0
// Address: 0x18b3f0 - 0x18b700
void sub_0018B3F0_0x18b3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B3F0_0x18b3f0");
#endif

    switch (ctx->pc) {
        case 0x18b464u: goto label_18b464;
        case 0x18b4a4u: goto label_18b4a4;
        case 0x18b4e4u: goto label_18b4e4;
        case 0x18b524u: goto label_18b524;
        case 0x18b564u: goto label_18b564;
        case 0x18b5a4u: goto label_18b5a4;
        default: break;
    }

    ctx->pc = 0x18b3f0u;

    // 0x18b3f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x18b3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x18b3f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x18b3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x18b3f8: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x18b3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x18b3fc: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x18b3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x18b400: 0xafa60058  sw          $a2, 0x58($sp)
    ctx->pc = 0x18b400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 6));
    // 0x18b404: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x18b404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18b408: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x18b408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b40c: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x18b40cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x18b410: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x18b410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18b414: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x18b414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b418: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x18b418u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x18b41c: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x18b41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18b420: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x18b420u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b424: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x18b424u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x18b428: 0x3c024048  lui         $v0, 0x4048
    ctx->pc = 0x18b428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16456 << 16));
    // 0x18b42c: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x18b42cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x18b430: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18b430u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18b434: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x18b434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x18b438: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x18b438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b43c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18b43cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18b440: 0x3c024334  lui         $v0, 0x4334
    ctx->pc = 0x18b440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17204 << 16));
    // 0x18b444: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18b444u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18b448: 0x0  nop
    ctx->pc = 0x18b448u;
    // NOP
    // 0x18b44c: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x18b44cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18b450: 0x0  nop
    ctx->pc = 0x18b450u;
    // NOP
    // 0x18b454: 0x0  nop
    ctx->pc = 0x18b454u;
    // NOP
    // 0x18b458: 0x0  nop
    ctx->pc = 0x18b458u;
    // NOP
    // 0x18b45c: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x18B45Cu;
    SET_GPR_U32(ctx, 31, 0x18B464u);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x18B45Cu, 0x18B464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B464u;
label_18b464:
    // 0x18b464: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x18b464u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x18b468: 0x3c024048  lui         $v0, 0x4048
    ctx->pc = 0x18b468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16456 << 16));
    // 0x18b46c: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x18b46cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x18b470: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18b470u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18b474: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x18b474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x18b478: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x18b478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b47c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18b47cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18b480: 0x3c024334  lui         $v0, 0x4334
    ctx->pc = 0x18b480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17204 << 16));
    // 0x18b484: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18b484u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18b488: 0x0  nop
    ctx->pc = 0x18b488u;
    // NOP
    // 0x18b48c: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x18b48cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18b490: 0x0  nop
    ctx->pc = 0x18b490u;
    // NOP
    // 0x18b494: 0x0  nop
    ctx->pc = 0x18b494u;
    // NOP
    // 0x18b498: 0x0  nop
    ctx->pc = 0x18b498u;
    // NOP
    // 0x18b49c: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x18B49Cu;
    SET_GPR_U32(ctx, 31, 0x18B4A4u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x18B49Cu, 0x18B4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B4A4u;
label_18b4a4:
    // 0x18b4a4: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x18b4a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x18b4a8: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x18b4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x18b4ac: 0x3c024048  lui         $v0, 0x4048
    ctx->pc = 0x18b4acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16456 << 16));
    // 0x18b4b0: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x18b4b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x18b4b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18b4b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18b4b8: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x18b4b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b4bc: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18b4bcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18b4c0: 0x3c024334  lui         $v0, 0x4334
    ctx->pc = 0x18b4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17204 << 16));
    // 0x18b4c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18b4c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18b4c8: 0x0  nop
    ctx->pc = 0x18b4c8u;
    // NOP
    // 0x18b4cc: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x18b4ccu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18b4d0: 0x0  nop
    ctx->pc = 0x18b4d0u;
    // NOP
    // 0x18b4d4: 0x0  nop
    ctx->pc = 0x18b4d4u;
    // NOP
    // 0x18b4d8: 0x0  nop
    ctx->pc = 0x18b4d8u;
    // NOP
    // 0x18b4dc: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x18B4DCu;
    SET_GPR_U32(ctx, 31, 0x18B4E4u);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x18B4DCu, 0x18B4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B4E4u;
label_18b4e4:
    // 0x18b4e4: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x18b4e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x18b4e8: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x18b4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x18b4ec: 0x3c024048  lui         $v0, 0x4048
    ctx->pc = 0x18b4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16456 << 16));
    // 0x18b4f0: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x18b4f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x18b4f4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18b4f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18b4f8: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x18b4f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b4fc: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18b4fcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18b500: 0x3c024334  lui         $v0, 0x4334
    ctx->pc = 0x18b500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17204 << 16));
    // 0x18b504: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18b504u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18b508: 0x0  nop
    ctx->pc = 0x18b508u;
    // NOP
    // 0x18b50c: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x18b50cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18b510: 0x0  nop
    ctx->pc = 0x18b510u;
    // NOP
    // 0x18b514: 0x0  nop
    ctx->pc = 0x18b514u;
    // NOP
    // 0x18b518: 0x0  nop
    ctx->pc = 0x18b518u;
    // NOP
    // 0x18b51c: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x18B51Cu;
    SET_GPR_U32(ctx, 31, 0x18B524u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x18B51Cu, 0x18B524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B524u;
label_18b524:
    // 0x18b524: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x18b524u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x18b528: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x18b528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x18b52c: 0x3c024048  lui         $v0, 0x4048
    ctx->pc = 0x18b52cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16456 << 16));
    // 0x18b530: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x18b530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x18b534: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18b534u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18b538: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x18b538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b53c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18b53cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18b540: 0x3c024334  lui         $v0, 0x4334
    ctx->pc = 0x18b540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17204 << 16));
    // 0x18b544: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18b544u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18b548: 0x0  nop
    ctx->pc = 0x18b548u;
    // NOP
    // 0x18b54c: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x18b54cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18b550: 0x0  nop
    ctx->pc = 0x18b550u;
    // NOP
    // 0x18b554: 0x0  nop
    ctx->pc = 0x18b554u;
    // NOP
    // 0x18b558: 0x0  nop
    ctx->pc = 0x18b558u;
    // NOP
    // 0x18b55c: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x18B55Cu;
    SET_GPR_U32(ctx, 31, 0x18B564u);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x18B55Cu, 0x18B564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B564u;
label_18b564:
    // 0x18b564: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x18b564u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x18b568: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x18b568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x18b56c: 0x3c024048  lui         $v0, 0x4048
    ctx->pc = 0x18b56cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16456 << 16));
    // 0x18b570: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x18b570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x18b574: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18b574u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18b578: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x18b578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b57c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18b57cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18b580: 0x3c024334  lui         $v0, 0x4334
    ctx->pc = 0x18b580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17204 << 16));
    // 0x18b584: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18b584u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18b588: 0x0  nop
    ctx->pc = 0x18b588u;
    // NOP
    // 0x18b58c: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x18b58cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18b590: 0x0  nop
    ctx->pc = 0x18b590u;
    // NOP
    // 0x18b594: 0x0  nop
    ctx->pc = 0x18b594u;
    // NOP
    // 0x18b598: 0x0  nop
    ctx->pc = 0x18b598u;
    // NOP
    // 0x18b59c: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x18B59Cu;
    SET_GPR_U32(ctx, 31, 0x18B5A4u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x18B59Cu, 0x18B5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B5A4u;
label_18b5a4:
    // 0x18b5a4: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x18b5a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x18b5a8: 0xc7a1002c  lwc1        $f1, 0x2C($sp)
    ctx->pc = 0x18b5a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18b5ac: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x18b5acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b5b0: 0x46000882  mul.s       $f2, $f1, $f0
    ctx->pc = 0x18b5b0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18b5b4: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x18b5b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18b5b8: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x18b5b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b5bc: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18b5bcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18b5c0: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x18b5c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b5c4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18b5c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18b5c8: 0x46001041  sub.s       $f1, $f2, $f0
    ctx->pc = 0x18b5c8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x18b5cc: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x18b5ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b5d0: 0x46010082  mul.s       $f2, $f0, $f1
    ctx->pc = 0x18b5d0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18b5d4: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x18b5d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18b5d8: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x18b5d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b5dc: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18b5dcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18b5e0: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x18b5e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b5e4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18b5e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18b5e8: 0x460010c1  sub.s       $f3, $f2, $f0
    ctx->pc = 0x18b5e8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x18b5ec: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x18b5ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18b5f0: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x18b5f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b5f4: 0x46000882  mul.s       $f2, $f1, $f0
    ctx->pc = 0x18b5f4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18b5f8: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x18b5f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18b5fc: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x18b5fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b600: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18b600u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18b604: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x18b604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b608: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18b608u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18b60c: 0x46001040  add.s       $f1, $f2, $f0
    ctx->pc = 0x18b60cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x18b610: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x18b610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b614: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18b614u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18b618: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x18b618u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x18b61c: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x18b61cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x18b620: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x18b620u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x18b624: 0xc7a1002c  lwc1        $f1, 0x2C($sp)
    ctx->pc = 0x18b624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18b628: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x18b628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b62c: 0x46000882  mul.s       $f2, $f1, $f0
    ctx->pc = 0x18b62cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18b630: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x18b630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18b634: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x18b634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b638: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18b638u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18b63c: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x18b63cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b640: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18b640u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18b644: 0x46001040  add.s       $f1, $f2, $f0
    ctx->pc = 0x18b644u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x18b648: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x18b648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b64c: 0x46010082  mul.s       $f2, $f0, $f1
    ctx->pc = 0x18b64cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18b650: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x18b650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18b654: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x18b654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b658: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18b658u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18b65c: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x18b65cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b660: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18b660u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18b664: 0x460200c0  add.s       $f3, $f0, $f2
    ctx->pc = 0x18b664u;
    ctx->f[3] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x18b668: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x18b668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18b66c: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x18b66cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b670: 0x46000882  mul.s       $f2, $f1, $f0
    ctx->pc = 0x18b670u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18b674: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x18b674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18b678: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x18b678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b67c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18b67cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18b680: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x18b680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b684: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18b684u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18b688: 0x46001041  sub.s       $f1, $f2, $f0
    ctx->pc = 0x18b688u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x18b68c: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x18b68cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b690: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18b690u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18b694: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x18b694u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x18b698: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x18b698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x18b69c: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x18b69cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x18b6a0: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x18b6a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b6a4: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x18b6a4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x18b6a8: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x18b6a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b6ac: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18b6acu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18b6b0: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x18b6b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b6b4: 0x46010082  mul.s       $f2, $f0, $f1
    ctx->pc = 0x18b6b4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18b6b8: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x18b6b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18b6bc: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x18b6bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b6c0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x18b6c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18b6c4: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x18b6c4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x18b6c8: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x18b6c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18b6cc: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x18b6ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b6d0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18b6d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18b6d4: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x18b6d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b6d8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18b6d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18b6dc: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x18b6dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x18b6e0: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x18b6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x18b6e4: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x18b6e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x18b6e8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x18b6e8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18b6ec: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x18b6ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x18b6f0: 0x3e00008  jr          $ra
    ctx->pc = 0x18B6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B6F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B6F8u;
    // 0x18b6f8: 0x0  nop
    ctx->pc = 0x18b6f8u;
    // NOP
    // 0x18b6fc: 0x0  nop
    ctx->pc = 0x18b6fcu;
    // NOP
    ctx->pc = 0x18b700u;
}
