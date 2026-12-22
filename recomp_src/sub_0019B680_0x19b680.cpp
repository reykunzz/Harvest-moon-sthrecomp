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

// Function: sub_0019B680
// Address: 0x19b680 - 0x19bda0
void sub_0019B680_0x19b680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B680_0x19b680");
#endif

    switch (ctx->pc) {
        case 0x19b6c0u: goto label_19b6c0;
        case 0x19b6d4u: goto label_19b6d4;
        case 0x19b6e8u: goto label_19b6e8;
        case 0x19b6f4u: goto label_19b6f4;
        case 0x19b71cu: goto label_19b71c;
        case 0x19b780u: goto label_19b780;
        case 0x19b7ccu: goto label_19b7cc;
        case 0x19b810u: goto label_19b810;
        case 0x19b834u: goto label_19b834;
        case 0x19b844u: goto label_19b844;
        case 0x19b850u: goto label_19b850;
        case 0x19b860u: goto label_19b860;
        case 0x19b874u: goto label_19b874;
        case 0x19b888u: goto label_19b888;
        case 0x19b89cu: goto label_19b89c;
        case 0x19b8a8u: goto label_19b8a8;
        case 0x19b8b4u: goto label_19b8b4;
        case 0x19b918u: goto label_19b918;
        case 0x19b964u: goto label_19b964;
        case 0x19b9a8u: goto label_19b9a8;
        case 0x19b9ccu: goto label_19b9cc;
        case 0x19b9dcu: goto label_19b9dc;
        case 0x19b9e8u: goto label_19b9e8;
        case 0x19ba04u: goto label_19ba04;
        case 0x19ba60u: goto label_19ba60;
        case 0x19ba90u: goto label_19ba90;
        case 0x19baecu: goto label_19baec;
        case 0x19bb14u: goto label_19bb14;
        case 0x19bba8u: goto label_19bba8;
        case 0x19bbc8u: goto label_19bbc8;
        case 0x19bc08u: goto label_19bc08;
        case 0x19bc28u: goto label_19bc28;
        case 0x19bc34u: goto label_19bc34;
        case 0x19bc44u: goto label_19bc44;
        case 0x19bc94u: goto label_19bc94;
        case 0x19bca8u: goto label_19bca8;
        case 0x19bcb0u: goto label_19bcb0;
        case 0x19bcbcu: goto label_19bcbc;
        case 0x19bcccu: goto label_19bccc;
        case 0x19bcf8u: goto label_19bcf8;
        case 0x19bd00u: goto label_19bd00;
        case 0x19bd0cu: goto label_19bd0c;
        case 0x19bd18u: goto label_19bd18;
        case 0x19bd20u: goto label_19bd20;
        case 0x19bd28u: goto label_19bd28;
        case 0x19bd40u: goto label_19bd40;
        case 0x19bd4cu: goto label_19bd4c;
        case 0x19bd70u: goto label_19bd70;
        case 0x19bd7cu: goto label_19bd7c;
        default: break;
    }

    ctx->pc = 0x19b680u;

    // 0x19b680: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x19b680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x19b684: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x19b684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x19b688: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19b688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19b68c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19b68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19b690: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x19b690u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b694: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b694u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b698: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x19b698u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x19b69c: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x19b69cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x19b6a0: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x19b6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19b6a4: 0x146200d7  bne         $v1, $v0, . + 4 + (0xD7 << 2)
    ctx->pc = 0x19B6A4u;
    {
        const bool branch_taken_0x19b6a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19b6a4) {
            ctx->pc = 0x19BA04u;
            goto label_19ba04;
        }
    }
    ctx->pc = 0x19B6ACu;
    // 0x19b6ac: 0x3c0242b4  lui         $v0, 0x42B4
    ctx->pc = 0x19b6acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17076 << 16));
    // 0x19b6b0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x19b6b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19b6b4: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x19b6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x19b6b8: 0xc04a408  jal         func_129020
    ctx->pc = 0x19B6B8u;
    SET_GPR_U32(ctx, 31, 0x19B6C0u);
    ctx->pc = 0x129020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129020u, 0x19B6B8u, 0x19B6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B6C0u;
label_19b6c0:
    // 0x19b6c0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b6c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b6c4: 0x94245158  lhu         $a0, 0x5158($at)
    ctx->pc = 0x19b6c4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835158u));
    // 0x19b6c8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x19b6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x19b6cc: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x19B6CCu;
    SET_GPR_U32(ctx, 31, 0x19B6D4u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x19B6CCu, 0x19B6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B6D4u;
label_19b6d4:
    // 0x19b6d4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x19b6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x19b6d8: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x19b6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x19b6dc: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x19b6dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x19b6e0: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x19B6E0u;
    SET_GPR_U32(ctx, 31, 0x19B6E8u);
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x19B6E0u, 0x19B6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B6E8u;
label_19b6e8:
    // 0x19b6e8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x19b6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x19b6ec: 0xc04a21c  jal         func_128870
    ctx->pc = 0x19B6ECu;
    SET_GPR_U32(ctx, 31, 0x19B6F4u);
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x19B6ECu, 0x19B6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B6F4u;
label_19b6f4:
    // 0x19b6f4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19b6f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19b6f8: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x19b6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x19b6fc: 0x3c02ffdf  lui         $v0, 0xFFDF
    ctx->pc = 0x19b6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65503 << 16));
    // 0x19b700: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x19b700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x19b704: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x19b704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x19b708: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19b708u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19b70c: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x19b70cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x19b710: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x19b710u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b714: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x19B714u;
    {
        const bool branch_taken_0x19b714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b714) {
            ctx->pc = 0x19B790u;
            goto label_19b790;
        }
    }
    ctx->pc = 0x19B71Cu;
label_19b71c:
    // 0x19b71c: 0xc7a20030  lwc1        $f2, 0x30($sp)
    ctx->pc = 0x19b71cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19b720: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x19b720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x19b724: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19b724u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19b728: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x19b728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19b72c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x19b72cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x19b730: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x19b730u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x19b734: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x19b734u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x19b738: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19b738u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b73c: 0x0  nop
    ctx->pc = 0x19b73cu;
    // NOP
    // 0x19b740: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x19b740u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x19b744: 0xc7a20038  lwc1        $f2, 0x38($sp)
    ctx->pc = 0x19b744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19b748: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x19b748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x19b74c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19b74cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19b750: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x19b750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19b754: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x19b754u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x19b758: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x19b758u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x19b75c: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x19b75cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x19b760: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b760u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b764: 0x94245158  lhu         $a0, 0x5158($at)
    ctx->pc = 0x19b764u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835158u));
    // 0x19b768: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x19b768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x19b76c: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x19b76cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x19b770: 0xc7ad0034  lwc1        $f13, 0x34($sp)
    ctx->pc = 0x19b770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x19b774: 0xc7ae0038  lwc1        $f14, 0x38($sp)
    ctx->pc = 0x19b774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x19b778: 0xc049364  jal         func_124D90
    ctx->pc = 0x19B778u;
    SET_GPR_U32(ctx, 31, 0x19B780u);
    ctx->pc = 0x124D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124D90u, 0x19B778u, 0x19B780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B780u;
label_19b780:
    // 0x19b780: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19B780u;
    {
        const bool branch_taken_0x19b780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19b780) {
            ctx->pc = 0x19B7A0u;
            goto label_19b7a0;
        }
    }
    ctx->pc = 0x19B788u;
    // 0x19b788: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x19b788u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19b78c: 0x0  nop
    ctx->pc = 0x19b78cu;
    // NOP
label_19b790:
    // 0x19b790: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x19b790u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x19b794: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x19B794u;
    {
        const bool branch_taken_0x19b794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19b794) {
            ctx->pc = 0x19B71Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b71c;
        }
    }
    ctx->pc = 0x19B79Cu;
    // 0x19b79c: 0x0  nop
    ctx->pc = 0x19b79cu;
    // NOP
label_19b7a0:
    // 0x19b7a0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19b7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x19b7a4: 0x1602002e  bne         $s0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x19B7A4u;
    {
        const bool branch_taken_0x19b7a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x19b7a4) {
            ctx->pc = 0x19B860u;
            goto label_19b860;
        }
    }
    ctx->pc = 0x19B7ACu;
    // 0x19b7ac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19b7acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b7b0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x19b7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19b7b4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x19b7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19b7b8: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x19b7b8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b7bc: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x19b7bcu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b7c0: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x19b7c0u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b7c4: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x19B7C4u;
    SET_GPR_U32(ctx, 31, 0x19B7CCu);
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x19B7C4u, 0x19B7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B7CCu;
label_19b7cc:
    // 0x19b7cc: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x19b7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x19b7d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19b7d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b7d4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b7d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b7d8: 0xe4204090  swc1        $f0, 0x4090($at)
    ctx->pc = 0x19b7d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x834090u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x834090u, _value); } while (0); }
    // 0x19b7dc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b7dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b7e0: 0x94224058  lhu         $v0, 0x4058($at)
    ctx->pc = 0x19b7e0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x834058u));
    // 0x19b7e4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x19b7e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x19b7e8: 0xa422d020  sh          $v0, -0x2FE0($at)
    ctx->pc = 0x19b7e8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x83D020u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x83D020u, _value); } while (0);
    // 0x19b7ec: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x19b7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x19b7f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19b7f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b7f4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x19b7f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x19b7f8: 0xe420d044  swc1        $f0, -0x2FBC($at)
    ctx->pc = 0x19b7f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D044u, _value); } while (0); }
    // 0x19b7fc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b7fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b800: 0x94245158  lhu         $a0, 0x5158($at)
    ctx->pc = 0x19b800u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835158u));
    // 0x19b804: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x19b804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x19b808: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x19B808u;
    SET_GPR_U32(ctx, 31, 0x19B810u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x19B808u, 0x19B810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B810u;
label_19b810:
    // 0x19b810: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b814: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x19b814u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x19b818: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b818u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b81c: 0x94255158  lhu         $a1, 0x5158($at)
    ctx->pc = 0x19b81cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x835158u));
    // 0x19b820: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x19b820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x19b824: 0xc7ad0034  lwc1        $f13, 0x34($sp)
    ctx->pc = 0x19b824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x19b828: 0xc7ae0038  lwc1        $f14, 0x38($sp)
    ctx->pc = 0x19b828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x19b82c: 0xc0491bc  jal         func_1246F0
    ctx->pc = 0x19B82Cu;
    SET_GPR_U32(ctx, 31, 0x19B834u);
    ctx->pc = 0x1246F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1246F0u, 0x19B82Cu, 0x19B834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B834u;
label_19b834:
    // 0x19b834: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19b834u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b838: 0x24050036  addiu       $a1, $zero, 0x36
    ctx->pc = 0x19b838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x19b83c: 0xc04e648  jal         func_139920
    ctx->pc = 0x19B83Cu;
    SET_GPR_U32(ctx, 31, 0x19B844u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19B83Cu, 0x19B844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B844u;
label_19b844:
    // 0x19b844: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x19b844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x19b848: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x19B848u;
    SET_GPR_U32(ctx, 31, 0x19B850u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x19B848u, 0x19B850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B850u;
label_19b850:
    // 0x19b850: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x19b850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19b854: 0xa7828860  sh          $v0, -0x77A0($gp)
    ctx->pc = 0x19b854u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 2));
    // 0x19b858: 0x1000013e  b           . + 4 + (0x13E << 2)
    ctx->pc = 0x19B858u;
    {
        const bool branch_taken_0x19b858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b858) {
            ctx->pc = 0x19BD54u;
            goto label_19bd54;
        }
    }
    ctx->pc = 0x19B860u;
label_19b860:
    // 0x19b860: 0x3c02c2b4  lui         $v0, 0xC2B4
    ctx->pc = 0x19b860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49844 << 16));
    // 0x19b864: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x19b864u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19b868: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x19b868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x19b86c: 0xc04a408  jal         func_129020
    ctx->pc = 0x19B86Cu;
    SET_GPR_U32(ctx, 31, 0x19B874u);
    ctx->pc = 0x129020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129020u, 0x19B86Cu, 0x19B874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B874u;
label_19b874:
    // 0x19b874: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b874u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b878: 0x94245158  lhu         $a0, 0x5158($at)
    ctx->pc = 0x19b878u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835158u));
    // 0x19b87c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x19b87cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x19b880: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x19B880u;
    SET_GPR_U32(ctx, 31, 0x19B888u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x19B880u, 0x19B888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B888u;
label_19b888:
    // 0x19b888: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x19b888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x19b88c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x19b88cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x19b890: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x19b890u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x19b894: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x19B894u;
    SET_GPR_U32(ctx, 31, 0x19B89Cu);
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x19B894u, 0x19B89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B89Cu;
label_19b89c:
    // 0x19b89c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x19b89cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x19b8a0: 0xc04a21c  jal         func_128870
    ctx->pc = 0x19B8A0u;
    SET_GPR_U32(ctx, 31, 0x19B8A8u);
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x19B8A0u, 0x19B8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B8A8u;
label_19b8a8:
    // 0x19b8a8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x19b8a8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b8ac: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x19B8ACu;
    {
        const bool branch_taken_0x19b8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b8ac) {
            ctx->pc = 0x19B928u;
            goto label_19b928;
        }
    }
    ctx->pc = 0x19B8B4u;
label_19b8b4:
    // 0x19b8b4: 0xc7a20030  lwc1        $f2, 0x30($sp)
    ctx->pc = 0x19b8b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19b8b8: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x19b8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x19b8bc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19b8bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19b8c0: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x19b8c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19b8c4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x19b8c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x19b8c8: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x19b8c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x19b8cc: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x19b8ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x19b8d0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19b8d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b8d4: 0x0  nop
    ctx->pc = 0x19b8d4u;
    // NOP
    // 0x19b8d8: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x19b8d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x19b8dc: 0xc7a20038  lwc1        $f2, 0x38($sp)
    ctx->pc = 0x19b8dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19b8e0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x19b8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x19b8e4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19b8e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19b8e8: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x19b8e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19b8ec: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x19b8ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x19b8f0: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x19b8f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x19b8f4: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x19b8f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x19b8f8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b8f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b8fc: 0x94245158  lhu         $a0, 0x5158($at)
    ctx->pc = 0x19b8fcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835158u));
    // 0x19b900: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x19b900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x19b904: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x19b904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x19b908: 0xc7ad0034  lwc1        $f13, 0x34($sp)
    ctx->pc = 0x19b908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x19b90c: 0xc7ae0038  lwc1        $f14, 0x38($sp)
    ctx->pc = 0x19b90cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x19b910: 0xc049364  jal         func_124D90
    ctx->pc = 0x19B910u;
    SET_GPR_U32(ctx, 31, 0x19B918u);
    ctx->pc = 0x124D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124D90u, 0x19B910u, 0x19B918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B918u;
label_19b918:
    // 0x19b918: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19B918u;
    {
        const bool branch_taken_0x19b918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19b918) {
            ctx->pc = 0x19B938u;
            goto label_19b938;
        }
    }
    ctx->pc = 0x19B920u;
    // 0x19b920: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x19b920u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19b924: 0x0  nop
    ctx->pc = 0x19b924u;
    // NOP
label_19b928:
    // 0x19b928: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x19b928u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x19b92c: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x19B92Cu;
    {
        const bool branch_taken_0x19b92c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19b92c) {
            ctx->pc = 0x19B8B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b8b4;
        }
    }
    ctx->pc = 0x19B934u;
    // 0x19b934: 0x0  nop
    ctx->pc = 0x19b934u;
    // NOP
label_19b938:
    // 0x19b938: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19b938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x19b93c: 0x16020105  bne         $s0, $v0, . + 4 + (0x105 << 2)
    ctx->pc = 0x19B93Cu;
    {
        const bool branch_taken_0x19b93c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x19b93c) {
            ctx->pc = 0x19BD54u;
            goto label_19bd54;
        }
    }
    ctx->pc = 0x19B944u;
    // 0x19b944: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19b944u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b948: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x19b948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19b94c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x19b94cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19b950: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x19b950u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b954: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x19b954u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b958: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x19b958u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b95c: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x19B95Cu;
    SET_GPR_U32(ctx, 31, 0x19B964u);
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x19B95Cu, 0x19B964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B964u;
label_19b964:
    // 0x19b964: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x19b964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x19b968: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19b968u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b96c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b96cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b970: 0xe4204090  swc1        $f0, 0x4090($at)
    ctx->pc = 0x19b970u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x834090u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x834090u, _value); } while (0); }
    // 0x19b974: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b978: 0x94224058  lhu         $v0, 0x4058($at)
    ctx->pc = 0x19b978u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x834058u));
    // 0x19b97c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x19b97cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x19b980: 0xa422d020  sh          $v0, -0x2FE0($at)
    ctx->pc = 0x19b980u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x83D020u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x83D020u, _value); } while (0);
    // 0x19b984: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x19b984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x19b988: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19b988u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b98c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x19b98cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x19b990: 0xe420d044  swc1        $f0, -0x2FBC($at)
    ctx->pc = 0x19b990u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D044u, _value); } while (0); }
    // 0x19b994: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b994u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b998: 0x94245158  lhu         $a0, 0x5158($at)
    ctx->pc = 0x19b998u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835158u));
    // 0x19b99c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x19b99cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x19b9a0: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x19B9A0u;
    SET_GPR_U32(ctx, 31, 0x19B9A8u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x19B9A0u, 0x19B9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B9A8u;
label_19b9a8:
    // 0x19b9a8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b9a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b9ac: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x19b9acu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x19b9b0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b9b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b9b4: 0x94255158  lhu         $a1, 0x5158($at)
    ctx->pc = 0x19b9b4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x835158u));
    // 0x19b9b8: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x19b9b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x19b9bc: 0xc7ad0034  lwc1        $f13, 0x34($sp)
    ctx->pc = 0x19b9bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x19b9c0: 0xc7ae0038  lwc1        $f14, 0x38($sp)
    ctx->pc = 0x19b9c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x19b9c4: 0xc0491bc  jal         func_1246F0
    ctx->pc = 0x19B9C4u;
    SET_GPR_U32(ctx, 31, 0x19B9CCu);
    ctx->pc = 0x1246F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1246F0u, 0x19B9C4u, 0x19B9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B9CCu;
label_19b9cc:
    // 0x19b9cc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19b9ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19b9d0: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x19b9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x19b9d4: 0xc04e648  jal         func_139920
    ctx->pc = 0x19B9D4u;
    SET_GPR_U32(ctx, 31, 0x19B9DCu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19B9D4u, 0x19B9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B9DCu;
label_19b9dc:
    // 0x19b9dc: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x19b9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x19b9e0: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x19B9E0u;
    SET_GPR_U32(ctx, 31, 0x19B9E8u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x19B9E0u, 0x19B9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B9E8u;
label_19b9e8:
    // 0x19b9e8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x19b9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19b9ec: 0xa7828860  sh          $v0, -0x77A0($gp)
    ctx->pc = 0x19b9ecu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 2));
    // 0x19b9f0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19b9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19b9f4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19b9f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19b9f8: 0xa02251a0  sb          $v0, 0x51A0($at)
    ctx->pc = 0x19b9f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x8351A0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x8351A0u, _value); } while (0);
    // 0x19b9fc: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x19B9FCu;
    {
        const bool branch_taken_0x19b9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b9fc) {
            ctx->pc = 0x19BD54u;
            goto label_19bd54;
        }
    }
    ctx->pc = 0x19BA04u;
label_19ba04:
    // 0x19ba04: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19ba04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19ba08: 0x90225156  lbu         $v0, 0x5156($at)
    ctx->pc = 0x19ba08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x835156u));
    // 0x19ba0c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19ba0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19ba10: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x19ba10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x19ba14: 0x106200cf  beq         $v1, $v0, . + 4 + (0xCF << 2)
    ctx->pc = 0x19BA14u;
    {
        const bool branch_taken_0x19ba14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19ba14) {
            ctx->pc = 0x19BD54u;
            goto label_19bd54;
        }
    }
    ctx->pc = 0x19BA1Cu;
    // 0x19ba1c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19ba1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19ba20: 0x8c225150  lw          $v0, 0x5150($at)
    ctx->pc = 0x19ba20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x835150u));
    // 0x19ba24: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x19ba24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x19ba28: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x19ba28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x19ba2c: 0x106200c9  beq         $v1, $v0, . + 4 + (0xC9 << 2)
    ctx->pc = 0x19BA2Cu;
    {
        const bool branch_taken_0x19ba2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19ba2c) {
            ctx->pc = 0x19BD54u;
            goto label_19bd54;
        }
    }
    ctx->pc = 0x19BA34u;
    // 0x19ba34: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19ba34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19ba38: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x19ba38u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835150u));
    // 0x19ba3c: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x19ba3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x19ba40: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x19ba40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x19ba44: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x19ba44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x19ba48: 0x106200c2  beq         $v1, $v0, . + 4 + (0xC2 << 2)
    ctx->pc = 0x19BA48u;
    {
        const bool branch_taken_0x19ba48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19ba48) {
            ctx->pc = 0x19BD54u;
            goto label_19bd54;
        }
    }
    ctx->pc = 0x19BA50u;
    // 0x19ba50: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19ba50u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19ba54: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x19ba54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x19ba58: 0xc05057c  jal         func_1415F0
    ctx->pc = 0x19BA58u;
    SET_GPR_U32(ctx, 31, 0x19BA60u);
    ctx->pc = 0x1415F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1415F0u, 0x19BA58u, 0x19BA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BA60u;
label_19ba60:
    // 0x19ba60: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x19ba60u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19ba64: 0xa38089f0  sb          $zero, -0x7610($gp)
    ctx->pc = 0x19ba64u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937072), (uint8_t)GPR_U32(ctx, 0));
    // 0x19ba68: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19ba68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19ba6c: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x19ba6cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x19ba70: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x19ba70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x19ba74: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x19ba74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19ba78: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19BA78u;
    {
        const bool branch_taken_0x19ba78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19ba78) {
            ctx->pc = 0x19BA90u;
            goto label_19ba90;
        }
    }
    ctx->pc = 0x19BA80u;
    // 0x19ba80: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19ba80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19ba84: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x19ba84u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19ba88: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x19BA88u;
    {
        const bool branch_taken_0x19ba88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ba88) {
            ctx->pc = 0x19BB70u;
            goto label_19bb70;
        }
    }
    ctx->pc = 0x19BA90u;
label_19ba90:
    // 0x19ba90: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19ba90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19ba94: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x19ba94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x19ba98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19ba98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19ba9c: 0x28410014  slti        $at, $v0, 0x14
    ctx->pc = 0x19ba9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x19baa0: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x19BAA0u;
    {
        const bool branch_taken_0x19baa0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19baa0) {
            ctx->pc = 0x19BAC0u;
            goto label_19bac0;
        }
    }
    ctx->pc = 0x19BAA8u;
    // 0x19baa8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19baa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19baac: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x19baacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x19bab0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19bab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19bab4: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x19bab4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x19bab8: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x19BAB8u;
    {
        const bool branch_taken_0x19bab8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19bab8) {
            ctx->pc = 0x19BB70u;
            goto label_19bb70;
        }
    }
    ctx->pc = 0x19BAC0u;
label_19bac0:
    // 0x19bac0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19bac0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19bac4: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x19bac4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x19bac8: 0x30430200  andi        $v1, $v0, 0x200
    ctx->pc = 0x19bac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x19bacc: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x19baccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x19bad0: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x19BAD0u;
    {
        const bool branch_taken_0x19bad0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19bad0) {
            ctx->pc = 0x19BB54u;
            goto label_19bb54;
        }
    }
    ctx->pc = 0x19BAD8u;
    // 0x19bad8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19bad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19badc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x19badcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x19bae0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x19bae0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19bae4: 0xc06dfd0  jal         func_1B7F40
    ctx->pc = 0x19BAE4u;
    SET_GPR_U32(ctx, 31, 0x19BAECu);
    ctx->pc = 0x1B7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7F40u, 0x19BAE4u, 0x19BAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BAECu;
label_19baec:
    // 0x19baec: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x19baecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19baf0: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x19baf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x19baf4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x19baf4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x19baf8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x19baf8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x19bafc: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x19bafcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x19bb00: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x19bb00u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19bb04: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19bb04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19bb08: 0x94265158  lhu         $a2, 0x5158($at)
    ctx->pc = 0x19bb08u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x835158u));
    // 0x19bb0c: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x19BB0Cu;
    SET_GPR_U32(ctx, 31, 0x19BB14u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x19BB0Cu, 0x19BB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BB14u;
label_19bb14:
    // 0x19bb14: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19bb14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19bb18: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x19bb18u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x19bb1c: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x19bb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x19bb20: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x19bb20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x19bb24: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19bb24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19bb28: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x19bb28u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x19bb2c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19bb2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19bb30: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x19bb30u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x19bb34: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x19bb34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x19bb38: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19bb38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19bb3c: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x19bb3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x19bb40: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19bb40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19bb44: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x19bb44u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x19bb48: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x19bb48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x19bb4c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19bb4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19bb50: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x19bb50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
label_19bb54:
    // 0x19bb54: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19bb54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19bb58: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x19bb58u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x19bb5c: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x19bb5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x19bb60: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19bb60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19bb64: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x19bb64u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x19bb68: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19bb68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19bb6c: 0xa42051a2  sh          $zero, 0x51A2($at)
    ctx->pc = 0x19bb6cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8351A2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8351A2u, _value); } while (0);
label_19bb70:
    // 0x19bb70: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x19bb70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x19bb74: 0x10600062  beqz        $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x19BB74u;
    {
        const bool branch_taken_0x19bb74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19bb74) {
            ctx->pc = 0x19BD00u;
            goto label_19bd00;
        }
    }
    ctx->pc = 0x19BB7Cu;
    // 0x19bb7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19bb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19bb80: 0x10620054  beq         $v1, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x19BB80u;
    {
        const bool branch_taken_0x19bb80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19bb80) {
            ctx->pc = 0x19BCD4u;
            goto label_19bcd4;
        }
    }
    ctx->pc = 0x19BB88u;
    // 0x19bb88: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x19bb88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19bb8c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19BB8Cu;
    {
        const bool branch_taken_0x19bb8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19bb8c) {
            ctx->pc = 0x19BBB0u;
            goto label_19bbb0;
        }
    }
    ctx->pc = 0x19BB94u;
    // 0x19bb94: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x19bb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19bb98: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19BB98u;
    {
        const bool branch_taken_0x19bb98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19bb98) {
            ctx->pc = 0x19BBA8u;
            goto label_19bba8;
        }
    }
    ctx->pc = 0x19BBA0u;
    // 0x19bba0: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x19BBA0u;
    {
        const bool branch_taken_0x19bba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19bba0) {
            ctx->pc = 0x19BD00u;
            goto label_19bd00;
        }
    }
    ctx->pc = 0x19BBA8u;
label_19bba8:
    // 0x19bba8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19bba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19bbac: 0xa38289f0  sb          $v0, -0x7610($gp)
    ctx->pc = 0x19bbacu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937072), (uint8_t)GPR_U32(ctx, 2));
label_19bbb0:
    // 0x19bbb0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19bbb0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19bbb4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x19bbb4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19bbb8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x19bbb8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19bbbc: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x19bbbcu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19bbc0: 0xc04fc30  jal         func_13F0C0
    ctx->pc = 0x19BBC0u;
    SET_GPR_U32(ctx, 31, 0x19BBC8u);
    ctx->pc = 0x13F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C0u, 0x19BBC0u, 0x19BBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BBC8u;
label_19bbc8:
    // 0x19bbc8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19bbc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19bbcc: 0x90229fc8  lbu         $v0, -0x6038($at)
    ctx->pc = 0x19bbccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x19bbd0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19bbd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19bbd4: 0x2841001e  slti        $at, $v0, 0x1E
    ctx->pc = 0x19bbd4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x19bbd8: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x19BBD8u;
    {
        const bool branch_taken_0x19bbd8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19bbd8) {
            ctx->pc = 0x19BBFCu;
            goto label_19bbfc;
        }
    }
    ctx->pc = 0x19BBE0u;
    // 0x19bbe0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19bbe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19bbe4: 0x90229962  lbu         $v0, -0x669E($at)
    ctx->pc = 0x19bbe4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859962u));
    // 0x19bbe8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19bbe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19bbec: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x19bbecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x19bbf0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x19bbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19bbf4: 0x1462002c  bne         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x19BBF4u;
    {
        const bool branch_taken_0x19bbf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19bbf4) {
            ctx->pc = 0x19BCA8u;
            goto label_19bca8;
        }
    }
    ctx->pc = 0x19BBFCu;
label_19bbfc:
    // 0x19bbfc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19bbfcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19bc00: 0xc04fff0  jal         func_13FFC0
    ctx->pc = 0x19BC00u;
    SET_GPR_U32(ctx, 31, 0x19BC08u);
    ctx->pc = 0x13FFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FFC0u, 0x19BC00u, 0x19BC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BC08u;
label_19bc08:
    // 0x19bc08: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19bc08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19bc0c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x19bc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19bc10: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x19bc10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19bc14: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x19bc14u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19bc18: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x19bc18u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19bc1c: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x19bc1cu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19bc20: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x19BC20u;
    SET_GPR_U32(ctx, 31, 0x19BC28u);
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x19BC20u, 0x19BC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BC28u;
label_19bc28:
    // 0x19bc28: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x19bc28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x19bc2c: 0xc04f784  jal         func_13DE10
    ctx->pc = 0x19BC2Cu;
    SET_GPR_U32(ctx, 31, 0x19BC34u);
    ctx->pc = 0x13DE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DE10u, 0x19BC2Cu, 0x19BC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BC34u;
label_19bc34:
    // 0x19bc34: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19bc34u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19bc38: 0x24050031  addiu       $a1, $zero, 0x31
    ctx->pc = 0x19bc38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x19bc3c: 0xc04e648  jal         func_139920
    ctx->pc = 0x19BC3Cu;
    SET_GPR_U32(ctx, 31, 0x19BC44u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19BC3Cu, 0x19BC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BC44u;
label_19bc44:
    // 0x19bc44: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x19bc44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19bc48: 0xa7828860  sh          $v0, -0x77A0($gp)
    ctx->pc = 0x19bc48u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 2));
    // 0x19bc4c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19bc4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19bc50: 0xa02051a0  sb          $zero, 0x51A0($at)
    ctx->pc = 0x19bc50u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8351A0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x8351A0u, _value); } while (0);
    // 0x19bc54: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19bc54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19bc58: 0x90229962  lbu         $v0, -0x669E($at)
    ctx->pc = 0x19bc58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859962u));
    // 0x19bc5c: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x19bc5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x19bc60: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19bc60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19bc64: 0xa0229962  sb          $v0, -0x669E($at)
    ctx->pc = 0x19bc64u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859962u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859962u, _value); } while (0);
    // 0x19bc68: 0x93828988  lbu         $v0, -0x7678($gp)
    ctx->pc = 0x19bc68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936968)));
    // 0x19bc6c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19bc6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19bc70: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x19bc70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x19bc74: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x19bc74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19bc78: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x19BC78u;
    {
        const bool branch_taken_0x19bc78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19bc78) {
            ctx->pc = 0x19BCD4u;
            goto label_19bcd4;
        }
    }
    ctx->pc = 0x19BC80u;
    // 0x19bc80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19bc80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19bc84: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x19bc84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19bc88: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x19bc88u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19bc8c: 0xc06dfd0  jal         func_1B7F40
    ctx->pc = 0x19BC8Cu;
    SET_GPR_U32(ctx, 31, 0x19BC94u);
    ctx->pc = 0x1B7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7F40u, 0x19BC8Cu, 0x19BC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BC94u;
label_19bc94:
    // 0x19bc94: 0x93828988  lbu         $v0, -0x7678($gp)
    ctx->pc = 0x19bc94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936968)));
    // 0x19bc98: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x19bc98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x19bc9c: 0xa3828988  sb          $v0, -0x7678($gp)
    ctx->pc = 0x19bc9cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936968), (uint8_t)GPR_U32(ctx, 2));
    // 0x19bca0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x19BCA0u;
    {
        const bool branch_taken_0x19bca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19bca0) {
            ctx->pc = 0x19BCD4u;
            goto label_19bcd4;
        }
    }
    ctx->pc = 0x19BCA8u;
label_19bca8:
    // 0x19bca8: 0xc070bf0  jal         func_1C2FC0
    ctx->pc = 0x19BCA8u;
    SET_GPR_U32(ctx, 31, 0x19BCB0u);
    ctx->pc = 0x1C2FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2FC0u, 0x19BCA8u, 0x19BCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BCB0u;
label_19bcb0:
    // 0x19bcb0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19bcb0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19bcb4: 0xc04fa98  jal         func_13EA60
    ctx->pc = 0x19BCB4u;
    SET_GPR_U32(ctx, 31, 0x19BCBCu);
    ctx->pc = 0x13EA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EA60u, 0x19BCB4u, 0x19BCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BCBCu;
label_19bcbc:
    // 0x19bcbc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19bcbcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19bcc0: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x19bcc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x19bcc4: 0xc04e648  jal         func_139920
    ctx->pc = 0x19BCC4u;
    SET_GPR_U32(ctx, 31, 0x19BCCCu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19BCC4u, 0x19BCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BCCCu;
label_19bccc:
    // 0x19bccc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x19bcccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19bcd0: 0xa7828860  sh          $v0, -0x77A0($gp)
    ctx->pc = 0x19bcd0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 2));
label_19bcd4:
    // 0x19bcd4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19bcd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19bcd8: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x19bcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x19bcdc: 0x30430200  andi        $v1, $v0, 0x200
    ctx->pc = 0x19bcdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x19bce0: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x19bce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x19bce4: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x19BCE4u;
    {
        const bool branch_taken_0x19bce4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19bce4) {
            ctx->pc = 0x19BD54u;
            goto label_19bd54;
        }
    }
    ctx->pc = 0x19BCECu;
    // 0x19bcec: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x19bcecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x19bcf0: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x19BCF0u;
    SET_GPR_U32(ctx, 31, 0x19BCF8u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x19BCF0u, 0x19BCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BCF8u;
label_19bcf8:
    // 0x19bcf8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x19BCF8u;
    {
        const bool branch_taken_0x19bcf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19bcf8) {
            ctx->pc = 0x19BD54u;
            goto label_19bd54;
        }
    }
    ctx->pc = 0x19BD00u;
label_19bd00:
    // 0x19bd00: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19bd00u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19bd04: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x19BD04u;
    SET_GPR_U32(ctx, 31, 0x19BD0Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x19BD04u, 0x19BD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BD0Cu;
label_19bd0c:
    // 0x19bd0c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x19bd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x19bd10: 0xc04f784  jal         func_13DE10
    ctx->pc = 0x19BD10u;
    SET_GPR_U32(ctx, 31, 0x19BD18u);
    ctx->pc = 0x13DE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DE10u, 0x19BD10u, 0x19BD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BD18u;
label_19bd18:
    // 0x19bd18: 0xc059aac  jal         func_166AB0
    ctx->pc = 0x19BD18u;
    SET_GPR_U32(ctx, 31, 0x19BD20u);
    ctx->pc = 0x166AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166AB0u, 0x19BD18u, 0x19BD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BD20u;
label_19bd20:
    // 0x19bd20: 0xc0584c4  jal         func_161310
    ctx->pc = 0x19BD20u;
    SET_GPR_U32(ctx, 31, 0x19BD28u);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x19BD20u, 0x19BD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BD28u;
label_19bd28:
    // 0x19bd28: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x19bd28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x19bd2c: 0xa382883c  sb          $v0, -0x77C4($gp)
    ctx->pc = 0x19bd2cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936636), (uint8_t)GPR_U32(ctx, 2));
    // 0x19bd30: 0xa38089ec  sb          $zero, -0x7614($gp)
    ctx->pc = 0x19bd30u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937068), (uint8_t)GPR_U32(ctx, 0));
    // 0x19bd34: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19bd34u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19bd38: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x19BD38u;
    SET_GPR_U32(ctx, 31, 0x19BD40u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x19BD38u, 0x19BD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BD40u;
label_19bd40:
    // 0x19bd40: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19bd40u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19bd44: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x19BD44u;
    SET_GPR_U32(ctx, 31, 0x19BD4Cu);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x19BD44u, 0x19BD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BD4Cu;
label_19bd4c:
    // 0x19bd4c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x19bd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x19bd50: 0xa7828860  sh          $v0, -0x77A0($gp)
    ctx->pc = 0x19bd50u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 2));
label_19bd54:
    // 0x19bd54: 0x97828860  lhu         $v0, -0x77A0($gp)
    ctx->pc = 0x19bd54u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936672)));
    // 0x19bd58: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x19bd58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19bd5c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x19bd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19bd60: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19BD60u;
    {
        const bool branch_taken_0x19bd60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19bd60) {
            ctx->pc = 0x19BD7Cu;
            goto label_19bd7c;
        }
    }
    ctx->pc = 0x19BD68u;
    // 0x19bd68: 0xc064220  jal         func_190880
    ctx->pc = 0x19BD68u;
    SET_GPR_U32(ctx, 31, 0x19BD70u);
    ctx->pc = 0x190880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190880u, 0x19BD68u, 0x19BD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BD70u;
label_19bd70:
    // 0x19bd70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19bd70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19bd74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19BD74u;
    {
        const bool branch_taken_0x19bd74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19bd74) {
            ctx->pc = 0x19BD80u;
            goto label_19bd80;
        }
    }
    ctx->pc = 0x19BD7Cu;
label_19bd7c:
    // 0x19bd7c: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x19bd7cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19bd80:
    // 0x19bd80: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x19bd80u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19bd84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19bd84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19bd88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19bd88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19bd8c: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x19bd8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x19bd90: 0x3e00008  jr          $ra
    ctx->pc = 0x19BD90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BD90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19BD98u;
    // 0x19bd98: 0x0  nop
    ctx->pc = 0x19bd98u;
    // NOP
    // 0x19bd9c: 0x0  nop
    ctx->pc = 0x19bd9cu;
    // NOP
    ctx->pc = 0x19bda0u;
}
