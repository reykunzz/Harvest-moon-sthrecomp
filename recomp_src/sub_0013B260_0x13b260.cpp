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

// Function: sub_0013B260
// Address: 0x13b260 - 0x13b440
void sub_0013B260_0x13b260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B260_0x13b260");
#endif

    switch (ctx->pc) {
        case 0x13b2d4u: goto label_13b2d4;
        case 0x13b2fcu: goto label_13b2fc;
        case 0x13b338u: goto label_13b338;
        case 0x13b34cu: goto label_13b34c;
        case 0x13b3bcu: goto label_13b3bc;
        case 0x13b410u: goto label_13b410;
        case 0x13b41cu: goto label_13b41c;
        default: break;
    }

    ctx->pc = 0x13b260u;

    // 0x13b260: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x13b260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x13b264: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x13b264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x13b268: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13b268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13b26c: 0xa3a40058  sb          $a0, 0x58($sp)
    ctx->pc = 0x13b26cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x13b270: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x13b270u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13b274: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13b274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13b278: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13b278u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13b27c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13b27cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13b280: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13b280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13b284: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13b284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13b288: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x13b288u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13b28c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x13b28cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13b290: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x13b290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13b294: 0x10620061  beq         $v1, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x13B294u;
    {
        const bool branch_taken_0x13b294 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13b294) {
            ctx->pc = 0x13B41Cu;
            goto label_13b41c;
        }
    }
    ctx->pc = 0x13B29Cu;
    // 0x13b29c: 0x3c024301  lui         $v0, 0x4301
    ctx->pc = 0x13b29cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17153 << 16));
    // 0x13b2a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13b2a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13b2a4: 0x0  nop
    ctx->pc = 0x13b2a4u;
    // NOP
    // 0x13b2a8: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x13b2a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x13b2ac: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x13b2acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13b2b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13b2b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13b2b4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13b2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13b2b8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13b2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13b2bc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13b2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13b2c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13b2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13b2c4: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13b2c4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13b2c8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x13b2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x13b2cc: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x13B2CCu;
    SET_GPR_U32(ctx, 31, 0x13B2D4u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x13B2CCu, 0x13B2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B2D4u;
label_13b2d4:
    // 0x13b2d4: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x13b2d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13b2d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13b2d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13b2dc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13b2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13b2e0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13b2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13b2e4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13b2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13b2e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13b2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13b2ec: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13b2ecu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13b2f0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x13b2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13b2f4: 0xc049060  jal         func_124180
    ctx->pc = 0x13B2F4u;
    SET_GPR_U32(ctx, 31, 0x13B2FCu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x13B2F4u, 0x13B2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B2FCu;
label_13b2fc:
    // 0x13b2fc: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x13b2fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13b300: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13b300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13b304: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x13B304u;
    {
        const bool branch_taken_0x13b304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13b304) {
            ctx->pc = 0x13B3BCu;
            goto label_13b3bc;
        }
    }
    ctx->pc = 0x13B30Cu;
    // 0x13b30c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x13b30cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x13b310: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x13b310u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x13b314: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x13b314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x13b318: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x13b318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13b31c: 0x14620027  bne         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x13B31Cu;
    {
        const bool branch_taken_0x13b31c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13b31c) {
            ctx->pc = 0x13B3BCu;
            goto label_13b3bc;
        }
    }
    ctx->pc = 0x13B324u;
    // 0x13b324: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x13b324u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x13b328: 0x94245158  lhu         $a0, 0x5158($at)
    ctx->pc = 0x13b328u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835158u));
    // 0x13b32c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x13b32cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x13b330: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x13B330u;
    SET_GPR_U32(ctx, 31, 0x13B338u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x13B330u, 0x13B338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B338u;
label_13b338:
    // 0x13b338: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x13b338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x13b33c: 0x94245158  lhu         $a0, 0x5158($at)
    ctx->pc = 0x13b33cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835158u));
    // 0x13b340: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x13b340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13b344: 0xc049060  jal         func_124180
    ctx->pc = 0x13B344u;
    SET_GPR_U32(ctx, 31, 0x13B34Cu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x13B344u, 0x13B34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B34Cu;
label_13b34c:
    // 0x13b34c: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x13b34cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x13b350: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x13b350u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x13b354: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
    ctx->pc = 0x13b354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13b358: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x13b358u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x13b35c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x13b35cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x13b360: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13b360u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13b364: 0x0  nop
    ctx->pc = 0x13b364u;
    // NOP
    // 0x13b368: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x13b368u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x13b36c: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x13b36cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13b370: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x13b370u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x13b374: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x13b374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13b378: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x13b378u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x13b37c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x13b37cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x13b380: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x13b380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x13b384: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x13b384u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x13b388: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
    ctx->pc = 0x13b388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13b38c: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x13b38cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x13b390: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x13b390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x13b394: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13b394u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13b398: 0x0  nop
    ctx->pc = 0x13b398u;
    // NOP
    // 0x13b39c: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x13b39cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x13b3a0: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x13b3a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13b3a4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x13b3a4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x13b3a8: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x13b3a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13b3ac: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x13b3acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x13b3b0: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x13b3b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x13b3b4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x13B3B4u;
    {
        const bool branch_taken_0x13b3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b3b4) {
            ctx->pc = 0x13B404u;
            goto label_13b404;
        }
    }
    ctx->pc = 0x13B3BCu;
label_13b3bc:
    // 0x13b3bc: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x13b3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x13b3c0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x13b3c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x13b3c4: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
    ctx->pc = 0x13b3c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13b3c8: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x13b3c8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x13b3cc: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x13b3ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13b3d0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x13b3d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x13b3d4: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x13b3d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13b3d8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x13b3d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x13b3dc: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x13b3dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x13b3e0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x13b3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x13b3e4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x13b3e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x13b3e8: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
    ctx->pc = 0x13b3e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13b3ec: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x13b3ecu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x13b3f0: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x13b3f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13b3f4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x13b3f4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x13b3f8: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x13b3f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13b3fc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x13b3fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x13b400: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x13b400u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_13b404:
    // 0x13b404: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x13b404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13b408: 0xc053d80  jal         func_14F600
    ctx->pc = 0x13B408u;
    SET_GPR_U32(ctx, 31, 0x13B410u);
    ctx->pc = 0x14F600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F600u, 0x13B408u, 0x13B410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B410u;
label_13b410:
    // 0x13b410: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x13b410u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13b414: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x13B414u;
    {
        const bool branch_taken_0x13b414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b414) {
            ctx->pc = 0x13B420u;
            goto label_13b420;
        }
    }
    ctx->pc = 0x13B41Cu;
label_13b41c:
    // 0x13b41c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x13b41cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_13b420:
    // 0x13b420: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x13b420u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x13b424: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x13b424u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13b428: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13b428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13b42c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x13b42cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x13b430: 0x3e00008  jr          $ra
    ctx->pc = 0x13B430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B438u;
    // 0x13b438: 0x0  nop
    ctx->pc = 0x13b438u;
    // NOP
    // 0x13b43c: 0x0  nop
    ctx->pc = 0x13b43cu;
    // NOP
    ctx->pc = 0x13b440u;
}
