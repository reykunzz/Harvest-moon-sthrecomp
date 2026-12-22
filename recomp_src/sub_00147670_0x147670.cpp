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

// Function: sub_00147670
// Address: 0x147670 - 0x148570
void sub_00147670_0x147670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00147670_0x147670");
#endif

    switch (ctx->pc) {
        case 0x1476a4u: goto label_1476a4;
        case 0x1476c4u: goto label_1476c4;
        case 0x1476e4u: goto label_1476e4;
        case 0x1476fcu: goto label_1476fc;
        case 0x147720u: goto label_147720;
        case 0x147738u: goto label_147738;
        case 0x147758u: goto label_147758;
        case 0x147788u: goto label_147788;
        case 0x1477a0u: goto label_1477a0;
        case 0x1477c4u: goto label_1477c4;
        case 0x1477dcu: goto label_1477dc;
        case 0x1477fcu: goto label_1477fc;
        case 0x147828u: goto label_147828;
        case 0x14784cu: goto label_14784c;
        case 0x14788cu: goto label_14788c;
        case 0x1478a8u: goto label_1478a8;
        case 0x1478e0u: goto label_1478e0;
        case 0x147900u: goto label_147900;
        case 0x147928u: goto label_147928;
        case 0x147950u: goto label_147950;
        case 0x147974u: goto label_147974;
        case 0x147998u: goto label_147998;
        case 0x1479c4u: goto label_1479c4;
        case 0x1479e4u: goto label_1479e4;
        case 0x147a04u: goto label_147a04;
        case 0x147a1cu: goto label_147a1c;
        case 0x147a38u: goto label_147a38;
        case 0x147a4cu: goto label_147a4c;
        case 0x147a68u: goto label_147a68;
        case 0x147a88u: goto label_147a88;
        case 0x147ab0u: goto label_147ab0;
        case 0x147accu: goto label_147acc;
        case 0x147ae4u: goto label_147ae4;
        case 0x147b00u: goto label_147b00;
        case 0x147b1cu: goto label_147b1c;
        case 0x147b38u: goto label_147b38;
        case 0x147b58u: goto label_147b58;
        case 0x147b78u: goto label_147b78;
        case 0x147b98u: goto label_147b98;
        case 0x147bb8u: goto label_147bb8;
        case 0x147bd8u: goto label_147bd8;
        case 0x147bfcu: goto label_147bfc;
        case 0x147c28u: goto label_147c28;
        case 0x147c4cu: goto label_147c4c;
        case 0x147c6cu: goto label_147c6c;
        case 0x147c90u: goto label_147c90;
        case 0x147cb4u: goto label_147cb4;
        case 0x147cd4u: goto label_147cd4;
        case 0x147cf4u: goto label_147cf4;
        case 0x147d1cu: goto label_147d1c;
        case 0x147d3cu: goto label_147d3c;
        case 0x147d64u: goto label_147d64;
        case 0x147d84u: goto label_147d84;
        case 0x147dacu: goto label_147dac;
        case 0x147dc8u: goto label_147dc8;
        case 0x147de8u: goto label_147de8;
        case 0x147e10u: goto label_147e10;
        case 0x147e38u: goto label_147e38;
        case 0x147e70u: goto label_147e70;
        case 0x147e98u: goto label_147e98;
        case 0x147ec8u: goto label_147ec8;
        case 0x147ee8u: goto label_147ee8;
        case 0x147f1cu: goto label_147f1c;
        case 0x147f24u: goto label_147f24;
        case 0x147f5cu: goto label_147f5c;
        case 0x147f78u: goto label_147f78;
        case 0x147f88u: goto label_147f88;
        case 0x147fb4u: goto label_147fb4;
        case 0x147fecu: goto label_147fec;
        case 0x148020u: goto label_148020;
        case 0x148050u: goto label_148050;
        case 0x14806cu: goto label_14806c;
        case 0x14808cu: goto label_14808c;
        case 0x1480a8u: goto label_1480a8;
        case 0x1480bcu: goto label_1480bc;
        case 0x1480ccu: goto label_1480cc;
        case 0x1480dcu: goto label_1480dc;
        case 0x148124u: goto label_148124;
        case 0x148170u: goto label_148170;
        case 0x1481b8u: goto label_1481b8;
        case 0x1481f8u: goto label_1481f8;
        case 0x148214u: goto label_148214;
        case 0x148224u: goto label_148224;
        case 0x148264u: goto label_148264;
        case 0x14829cu: goto label_14829c;
        case 0x1482d4u: goto label_1482d4;
        case 0x1482f4u: goto label_1482f4;
        case 0x148318u: goto label_148318;
        case 0x148328u: goto label_148328;
        case 0x148338u: goto label_148338;
        case 0x14837cu: goto label_14837c;
        case 0x1483c8u: goto label_1483c8;
        case 0x148408u: goto label_148408;
        case 0x148430u: goto label_148430;
        case 0x14847cu: goto label_14847c;
        case 0x1484a4u: goto label_1484a4;
        case 0x1484d4u: goto label_1484d4;
        case 0x148504u: goto label_148504;
        case 0x148510u: goto label_148510;
        case 0x14853cu: goto label_14853c;
        case 0x148554u: goto label_148554;
        case 0x14855cu: goto label_14855c;
        default: break;
    }

    ctx->pc = 0x147670u;

    // 0x147670: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x147670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x147674: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x147674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x147678: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x147678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x14767c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x14767cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x147680: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x147680u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147684: 0x0  nop
    ctx->pc = 0x147684u;
    // NOP
    // 0x147688: 0xe7a000bc  swc1        $f0, 0xBC($sp)
    ctx->pc = 0x147688u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
    // 0x14768c: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x14768cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x147690: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x147690u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147694: 0x240600d0  addiu       $a2, $zero, 0xD0
    ctx->pc = 0x147694u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x147698: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x147698u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x14769c: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x14769Cu;
    SET_GPR_U32(ctx, 31, 0x1476A4u);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x14769Cu, 0x1476A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1476A4u;
label_1476a4:
    // 0x1476a4: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x1476a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x1476a8: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x1476a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1476ac: 0x3c0600a0  lui         $a2, 0xA0
    ctx->pc = 0x1476acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)160 << 16));
    // 0x1476b0: 0x34c62000  ori         $a2, $a2, 0x2000
    ctx->pc = 0x1476b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8192);
    // 0x1476b4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1476b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1476b8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1476b8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1476bc: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1476BCu;
    SET_GPR_U32(ctx, 31, 0x1476C4u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1476BCu, 0x1476C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1476C4u;
label_1476c4:
    // 0x1476c4: 0x3c04019e  lui         $a0, 0x19E
    ctx->pc = 0x1476c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)414 << 16));
    // 0x1476c8: 0x34881000  ori         $t0, $a0, 0x1000
    ctx->pc = 0x1476c8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4096);
    // 0x1476cc: 0x3c0300a1  lui         $v1, 0xA1
    ctx->pc = 0x1476ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)161 << 16));
    // 0x1476d0: 0x34666800  ori         $a2, $v1, 0x6800
    ctx->pc = 0x1476d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26624);
    // 0x1476d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1476d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1476d8: 0x71002e28  paddub      $a1, $t0, $zero
    ctx->pc = 0x1476d8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x1476dc: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1476DCu;
    SET_GPR_U32(ctx, 31, 0x1476E4u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1476DCu, 0x1476E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1476E4u;
label_1476e4:
    // 0x1476e4: 0x3c05019e  lui         $a1, 0x19E
    ctx->pc = 0x1476e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)414 << 16));
    // 0x1476e8: 0x34a51000  ori         $a1, $a1, 0x1000
    ctx->pc = 0x1476e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4096);
    // 0x1476ec: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1476ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1476f0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1476f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1476f4: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x1476F4u;
    SET_GPR_U32(ctx, 31, 0x1476FCu);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x1476F4u, 0x1476FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1476FCu;
label_1476fc:
    // 0x1476fc: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1476fcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147700: 0x3c0600a4  lui         $a2, 0xA4
    ctx->pc = 0x147700u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)164 << 16));
    // 0x147704: 0x34c4c000  ori         $a0, $a2, 0xC000
    ctx->pc = 0x147704u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)49152);
    // 0x147708: 0x3c07019e  lui         $a3, 0x19E
    ctx->pc = 0x147708u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)414 << 16));
    // 0x14770c: 0x34e61000  ori         $a2, $a3, 0x1000
    ctx->pc = 0x14770cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)4096);
    // 0x147710: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x147710u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x147714: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x147714u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x147718: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x147718u;
    SET_GPR_U32(ctx, 31, 0x147720u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x147718u, 0x147720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147720u;
label_147720:
    // 0x147720: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x147720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x147724: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x147724u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147728: 0x240600ca  addiu       $a2, $zero, 0xCA
    ctx->pc = 0x147728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 202));
    // 0x14772c: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x14772cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x147730: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x147730u;
    SET_GPR_U32(ctx, 31, 0x147738u);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x147730u, 0x147738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147738u;
label_147738:
    // 0x147738: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x147738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x14773c: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x14773cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147740: 0x3c060194  lui         $a2, 0x194
    ctx->pc = 0x147740u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)404 << 16));
    // 0x147744: 0x34c61000  ori         $a2, $a2, 0x1000
    ctx->pc = 0x147744u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4096);
    // 0x147748: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x147748u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14774c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x14774cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147750: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147750u;
    SET_GPR_U32(ctx, 31, 0x147758u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147750u, 0x147758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147758u;
label_147758:
    // 0x147758: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x147758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x14775c: 0x34481000  ori         $t0, $v0, 0x1000
    ctx->pc = 0x14775cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147760: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x147760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x147764: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x147764u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x147768: 0x71002e28  paddub      $a1, $t0, $zero
    ctx->pc = 0x147768u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x14776c: 0x240600d3  addiu       $a2, $zero, 0xD3
    ctx->pc = 0x14776cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    // 0x147770: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x147770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x147774: 0x34474800  ori         $a3, $v0, 0x4800
    ctx->pc = 0x147774u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18432);
    // 0x147778: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x147778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x14777c: 0x3448bb00  ori         $t0, $v0, 0xBB00
    ctx->pc = 0x14777cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)47872);
    // 0x147780: 0xc052388  jal         func_148E20
    ctx->pc = 0x147780u;
    SET_GPR_U32(ctx, 31, 0x147788u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x147780u, 0x147788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147788u;
label_147788:
    // 0x147788: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x147788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x14778c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x14778cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147790: 0x240600c9  addiu       $a2, $zero, 0xC9
    ctx->pc = 0x147790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
    // 0x147794: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x147794u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x147798: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x147798u;
    SET_GPR_U32(ctx, 31, 0x1477A0u);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x147798u, 0x1477A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1477A0u;
label_1477a0:
    // 0x1477a0: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1477a0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1477a4: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x1477a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x1477a8: 0x3442a000  ori         $v0, $v0, 0xA000
    ctx->pc = 0x1477a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x1477ac: 0x3c05019e  lui         $a1, 0x19E
    ctx->pc = 0x1477acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)414 << 16));
    // 0x1477b0: 0x34a51000  ori         $a1, $a1, 0x1000
    ctx->pc = 0x1477b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4096);
    // 0x1477b4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1477b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1477b8: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x1477b8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1477bc: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1477BCu;
    SET_GPR_U32(ctx, 31, 0x1477C4u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1477BCu, 0x1477C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1477C4u;
label_1477c4:
    // 0x1477c4: 0x3c04019e  lui         $a0, 0x19E
    ctx->pc = 0x1477c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)414 << 16));
    // 0x1477c8: 0x34871000  ori         $a3, $a0, 0x1000
    ctx->pc = 0x1477c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4096);
    // 0x1477cc: 0x240400ce  addiu       $a0, $zero, 0xCE
    ctx->pc = 0x1477ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 206));
    // 0x1477d0: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x1477d0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x1477d4: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x1477D4u;
    SET_GPR_U32(ctx, 31, 0x1477DCu);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x1477D4u, 0x1477DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1477DCu;
label_1477dc:
    // 0x1477dc: 0x3c07019e  lui         $a3, 0x19E
    ctx->pc = 0x1477dcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)414 << 16));
    // 0x1477e0: 0x34e21000  ori         $v0, $a3, 0x1000
    ctx->pc = 0x1477e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)4096);
    // 0x1477e4: 0x3c040194  lui         $a0, 0x194
    ctx->pc = 0x1477e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)404 << 16));
    // 0x1477e8: 0x34861000  ori         $a2, $a0, 0x1000
    ctx->pc = 0x1477e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4096);
    // 0x1477ec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1477ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1477f0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1477f0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1477f4: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1477F4u;
    SET_GPR_U32(ctx, 31, 0x1477FCu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1477F4u, 0x1477FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1477FCu;
label_1477fc:
    // 0x1477fc: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1477fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x147800: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x147800u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147804: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x147804u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x147808: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x147808u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x14780c: 0x240600cf  addiu       $a2, $zero, 0xCF
    ctx->pc = 0x14780cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x147810: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x147810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
    // 0x147814: 0x3447c000  ori         $a3, $v0, 0xC000
    ctx->pc = 0x147814u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x147818: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x147818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x14781c: 0x3448b100  ori         $t0, $v0, 0xB100
    ctx->pc = 0x14781cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45312);
    // 0x147820: 0xc052388  jal         func_148E20
    ctx->pc = 0x147820u;
    SET_GPR_U32(ctx, 31, 0x147828u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x147820u, 0x147828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147828u;
label_147828:
    // 0x147828: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x147828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x14782c: 0x34471000  ori         $a3, $v0, 0x1000
    ctx->pc = 0x14782cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147830: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x147830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x147834: 0x34465000  ori         $a2, $v0, 0x5000
    ctx->pc = 0x147834u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x147838: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x147838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14783c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x14783cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x147840: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x147840u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x147844: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147844u;
    SET_GPR_U32(ctx, 31, 0x14784Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147844u, 0x14784Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14784Cu;
label_14784c:
    // 0x14784c: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x14784cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x147850: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x147850u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147854: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x147854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x147858: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x147858u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14785c: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x14785cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x147860: 0x240200d0  addiu       $v0, $zero, 0xD0
    ctx->pc = 0x147860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x147864: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x147864u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147868: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x147868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
    // 0x14786c: 0x3443c000  ori         $v1, $v0, 0xC000
    ctx->pc = 0x14786cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x147870: 0x70603e28  paddub      $a3, $v1, $zero
    ctx->pc = 0x147870u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x147874: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x147874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x147878: 0x3448b200  ori         $t0, $v0, 0xB200
    ctx->pc = 0x147878u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45568);
    // 0x14787c: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x14787cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x147880: 0x34495000  ori         $t1, $v0, 0x5000
    ctx->pc = 0x147880u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x147884: 0xc0523d0  jal         func_148F40
    ctx->pc = 0x147884u;
    SET_GPR_U32(ctx, 31, 0x14788Cu);
    ctx->pc = 0x148F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148F40u, 0x147884u, 0x14788Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14788Cu;
label_14788c:
    // 0x14788c: 0x3c06019e  lui         $a2, 0x19E
    ctx->pc = 0x14788cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)414 << 16));
    // 0x147890: 0x34c51000  ori         $a1, $a2, 0x1000
    ctx->pc = 0x147890u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4096);
    // 0x147894: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x147894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x147898: 0x34466000  ori         $a2, $v0, 0x6000
    ctx->pc = 0x147898u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x14789c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x14789cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1478a0: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1478A0u;
    SET_GPR_U32(ctx, 31, 0x1478A8u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1478A0u, 0x1478A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1478A8u;
label_1478a8:
    // 0x1478a8: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1478a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x1478ac: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1478acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1478b0: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1478b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1478b4: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x1478b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x1478b8: 0x240600d1  addiu       $a2, $zero, 0xD1
    ctx->pc = 0x1478b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 209));
    // 0x1478bc: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x1478bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
    // 0x1478c0: 0x3447c000  ori         $a3, $v0, 0xC000
    ctx->pc = 0x1478c0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x1478c4: 0x3c09000b  lui         $t1, 0xB
    ctx->pc = 0x1478c4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)11 << 16));
    // 0x1478c8: 0x3528b300  ori         $t0, $t1, 0xB300
    ctx->pc = 0x1478c8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)45824);
    // 0x1478cc: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x1478ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x1478d0: 0x344a6000  ori         $t2, $v0, 0x6000
    ctx->pc = 0x1478d0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x1478d4: 0x71404e28  paddub      $t1, $t2, $zero
    ctx->pc = 0x1478d4u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x1478d8: 0xc0523d0  jal         func_148F40
    ctx->pc = 0x1478D8u;
    SET_GPR_U32(ctx, 31, 0x1478E0u);
    ctx->pc = 0x148F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148F40u, 0x1478D8u, 0x1478E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1478E0u;
label_1478e0:
    // 0x1478e0: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x1478e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x1478e4: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1478e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1478e8: 0x3c0200a3  lui         $v0, 0xA3
    ctx->pc = 0x1478e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)163 << 16));
    // 0x1478ec: 0x34469000  ori         $a2, $v0, 0x9000
    ctx->pc = 0x1478ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x1478f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1478f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1478f4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1478f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1478f8: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1478F8u;
    SET_GPR_U32(ctx, 31, 0x147900u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1478F8u, 0x147900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147900u;
label_147900:
    // 0x147900: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x147900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x147904: 0x34431000  ori         $v1, $v0, 0x1000
    ctx->pc = 0x147904u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147908: 0x3c0800a3  lui         $t0, 0xA3
    ctx->pc = 0x147908u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)163 << 16));
    // 0x14790c: 0x3507a000  ori         $a3, $t0, 0xA000
    ctx->pc = 0x14790cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)40960);
    // 0x147910: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x147910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x147914: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x147914u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147918: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x147918u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x14791c: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x14791cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x147920: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147920u;
    SET_GPR_U32(ctx, 31, 0x147928u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147920u, 0x147928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147928u;
label_147928:
    // 0x147928: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x147928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x14792c: 0x34471000  ori         $a3, $v0, 0x1000
    ctx->pc = 0x14792cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147930: 0x3c0a00a4  lui         $t2, 0xA4
    ctx->pc = 0x147930u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)164 << 16));
    // 0x147934: 0x3549a000  ori         $t1, $t2, 0xA000
    ctx->pc = 0x147934u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)40960);
    // 0x147938: 0x240a0005  addiu       $t2, $zero, 0x5
    ctx->pc = 0x147938u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x14793c: 0x71402628  paddub      $a0, $t2, $zero
    ctx->pc = 0x14793cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x147940: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x147940u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x147944: 0x71203628  paddub      $a2, $t1, $zero
    ctx->pc = 0x147944u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x147948: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147948u;
    SET_GPR_U32(ctx, 31, 0x147950u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147948u, 0x147950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147950u;
label_147950:
    // 0x147950: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x147950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x147954: 0x34431000  ori         $v1, $v0, 0x1000
    ctx->pc = 0x147954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147958: 0x3c0200a4  lui         $v0, 0xA4
    ctx->pc = 0x147958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)164 << 16));
    // 0x14795c: 0x3446b000  ori         $a2, $v0, 0xB000
    ctx->pc = 0x14795cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    // 0x147960: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x147960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x147964: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x147964u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147968: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x147968u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x14796c: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x14796Cu;
    SET_GPR_U32(ctx, 31, 0x147974u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x14796Cu, 0x147974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147974u;
label_147974:
    // 0x147974: 0x3c06019e  lui         $a2, 0x19E
    ctx->pc = 0x147974u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)414 << 16));
    // 0x147978: 0x34c51000  ori         $a1, $a2, 0x1000
    ctx->pc = 0x147978u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4096);
    // 0x14797c: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x14797cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x147980: 0x34471000  ori         $a3, $v0, 0x1000
    ctx->pc = 0x147980u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147984: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x147984u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x147988: 0x71002628  paddub      $a0, $t0, $zero
    ctx->pc = 0x147988u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x14798c: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x14798cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x147990: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147990u;
    SET_GPR_U32(ctx, 31, 0x147998u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147990u, 0x147998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147998u;
label_147998:
    // 0x147998: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x147998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x14799c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x14799cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1479a0: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x1479a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1479a4: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x1479a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x1479a8: 0x240600d2  addiu       $a2, $zero, 0xD2
    ctx->pc = 0x1479a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 210));
    // 0x1479ac: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x1479acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x1479b0: 0x3447e100  ori         $a3, $v0, 0xE100
    ctx->pc = 0x1479b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57600);
    // 0x1479b4: 0x3c02000c  lui         $v0, 0xC
    ctx->pc = 0x1479b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
    // 0x1479b8: 0x34482100  ori         $t0, $v0, 0x2100
    ctx->pc = 0x1479b8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8448);
    // 0x1479bc: 0xc052388  jal         func_148E20
    ctx->pc = 0x1479BCu;
    SET_GPR_U32(ctx, 31, 0x1479C4u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x1479BCu, 0x1479C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1479C4u;
label_1479c4:
    // 0x1479c4: 0x3c06019e  lui         $a2, 0x19E
    ctx->pc = 0x1479c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)414 << 16));
    // 0x1479c8: 0x34c51000  ori         $a1, $a2, 0x1000
    ctx->pc = 0x1479c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4096);
    // 0x1479cc: 0x3c0700a0  lui         $a3, 0xA0
    ctx->pc = 0x1479ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)160 << 16));
    // 0x1479d0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1479d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1479d4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1479d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1479d8: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x1479d8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x1479dc: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1479DCu;
    SET_GPR_U32(ctx, 31, 0x1479E4u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1479DCu, 0x1479E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1479E4u;
label_1479e4:
    // 0x1479e4: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x1479e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x1479e8: 0x34431000  ori         $v1, $v0, 0x1000
    ctx->pc = 0x1479e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1479ec: 0x3c0200a0  lui         $v0, 0xA0
    ctx->pc = 0x1479ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)160 << 16));
    // 0x1479f0: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x1479f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1479f4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1479f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1479f8: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x1479f8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1479fc: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1479FCu;
    SET_GPR_U32(ctx, 31, 0x147A04u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1479FCu, 0x147A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147A04u;
label_147a04:
    // 0x147a04: 0x3c05019e  lui         $a1, 0x19E
    ctx->pc = 0x147a04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)414 << 16));
    // 0x147a08: 0x34a51000  ori         $a1, $a1, 0x1000
    ctx->pc = 0x147a08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4096);
    // 0x147a0c: 0x240600d1  addiu       $a2, $zero, 0xD1
    ctx->pc = 0x147a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 209));
    // 0x147a10: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x147a10u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x147a14: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x147A14u;
    SET_GPR_U32(ctx, 31, 0x147A1Cu);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x147A14u, 0x147A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147A1Cu;
label_147a1c:
    // 0x147a1c: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x147a1cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147a20: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x147a20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x147a24: 0x3c06019e  lui         $a2, 0x19E
    ctx->pc = 0x147a24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)414 << 16));
    // 0x147a28: 0x34c51000  ori         $a1, $a2, 0x1000
    ctx->pc = 0x147a28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4096);
    // 0x147a2c: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x147a2cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x147a30: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x147A30u;
    SET_GPR_U32(ctx, 31, 0x147A38u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x147A30u, 0x147A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147A38u;
label_147a38:
    // 0x147a38: 0x3c04019e  lui         $a0, 0x19E
    ctx->pc = 0x147a38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)414 << 16));
    // 0x147a3c: 0x34851000  ori         $a1, $a0, 0x1000
    ctx->pc = 0x147a3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4096);
    // 0x147a40: 0x240400d2  addiu       $a0, $zero, 0xD2
    ctx->pc = 0x147a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 210));
    // 0x147a44: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x147A44u;
    SET_GPR_U32(ctx, 31, 0x147A4Cu);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x147A44u, 0x147A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147A4Cu;
label_147a4c:
    // 0x147a4c: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x147a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x147a50: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x147a50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147a54: 0x3c0400c4  lui         $a0, 0xC4
    ctx->pc = 0x147a54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)196 << 16));
    // 0x147a58: 0x3486d000  ori         $a2, $a0, 0xD000
    ctx->pc = 0x147a58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)53248);
    // 0x147a5c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x147a5cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x147a60: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147A60u;
    SET_GPR_U32(ctx, 31, 0x147A68u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147A60u, 0x147A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147A68u;
label_147a68:
    // 0x147a68: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x147a68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x147a6c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x147a6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147a70: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x147a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x147a74: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x147a74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147a78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x147a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x147a7c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x147a7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147a80: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147A80u;
    SET_GPR_U32(ctx, 31, 0x147A88u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147A80u, 0x147A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147A88u;
label_147a88:
    // 0x147a88: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x147a88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x147a8c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x147a8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147a90: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x147a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x147a94: 0x240600ab  addiu       $a2, $zero, 0xAB
    ctx->pc = 0x147a94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 171));
    // 0x147a98: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x147a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x147a9c: 0x34478800  ori         $a3, $v0, 0x8800
    ctx->pc = 0x147a9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34816);
    // 0x147aa0: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x147aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x147aa4: 0x3448d500  ori         $t0, $v0, 0xD500
    ctx->pc = 0x147aa4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54528);
    // 0x147aa8: 0xc052388  jal         func_148E20
    ctx->pc = 0x147AA8u;
    SET_GPR_U32(ctx, 31, 0x147AB0u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x147AA8u, 0x147AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147AB0u;
label_147ab0:
    // 0x147ab0: 0x3c05019e  lui         $a1, 0x19E
    ctx->pc = 0x147ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)414 << 16));
    // 0x147ab4: 0x34a51000  ori         $a1, $a1, 0x1000
    ctx->pc = 0x147ab4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4096);
    // 0x147ab8: 0x3c0200c4  lui         $v0, 0xC4
    ctx->pc = 0x147ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)196 << 16));
    // 0x147abc: 0x3446c800  ori         $a2, $v0, 0xC800
    ctx->pc = 0x147abcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x147ac0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x147ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x147ac4: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147AC4u;
    SET_GPR_U32(ctx, 31, 0x147ACCu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147AC4u, 0x147ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147ACCu;
label_147acc:
    // 0x147acc: 0x3c07019e  lui         $a3, 0x19E
    ctx->pc = 0x147accu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)414 << 16));
    // 0x147ad0: 0x34e61000  ori         $a2, $a3, 0x1000
    ctx->pc = 0x147ad0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)4096);
    // 0x147ad4: 0x240400cf  addiu       $a0, $zero, 0xCF
    ctx->pc = 0x147ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x147ad8: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x147ad8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x147adc: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x147ADCu;
    SET_GPR_U32(ctx, 31, 0x147AE4u);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x147ADCu, 0x147AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147AE4u;
label_147ae4:
    // 0x147ae4: 0x3c06019e  lui         $a2, 0x19E
    ctx->pc = 0x147ae4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)414 << 16));
    // 0x147ae8: 0x34c51000  ori         $a1, $a2, 0x1000
    ctx->pc = 0x147ae8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4096);
    // 0x147aec: 0x3c0701fa  lui         $a3, 0x1FA
    ctx->pc = 0x147aecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)506 << 16));
    // 0x147af0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x147af0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x147af4: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x147af4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x147af8: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147AF8u;
    SET_GPR_U32(ctx, 31, 0x147B00u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147AF8u, 0x147B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147B00u;
label_147b00:
    // 0x147b00: 0x3c05019e  lui         $a1, 0x19E
    ctx->pc = 0x147b00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)414 << 16));
    // 0x147b04: 0x34a51000  ori         $a1, $a1, 0x1000
    ctx->pc = 0x147b04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4096);
    // 0x147b08: 0x3c0701fa  lui         $a3, 0x1FA
    ctx->pc = 0x147b08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)506 << 16));
    // 0x147b0c: 0x34e61000  ori         $a2, $a3, 0x1000
    ctx->pc = 0x147b0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)4096);
    // 0x147b10: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x147b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x147b14: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147B14u;
    SET_GPR_U32(ctx, 31, 0x147B1Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147B14u, 0x147B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147B1Cu;
label_147b1c:
    // 0x147b1c: 0x3c04019e  lui         $a0, 0x19E
    ctx->pc = 0x147b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)414 << 16));
    // 0x147b20: 0x34851000  ori         $a1, $a0, 0x1000
    ctx->pc = 0x147b20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4096);
    // 0x147b24: 0x3c0401fa  lui         $a0, 0x1FA
    ctx->pc = 0x147b24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)506 << 16));
    // 0x147b28: 0x34866800  ori         $a2, $a0, 0x6800
    ctx->pc = 0x147b28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26624);
    // 0x147b2c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x147b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x147b30: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147B30u;
    SET_GPR_U32(ctx, 31, 0x147B38u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147B30u, 0x147B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147B38u;
label_147b38:
    // 0x147b38: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x147b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x147b3c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x147b3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147b40: 0x3c0201fa  lui         $v0, 0x1FA
    ctx->pc = 0x147b40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)506 << 16));
    // 0x147b44: 0x34467800  ori         $a2, $v0, 0x7800
    ctx->pc = 0x147b44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30720);
    // 0x147b48: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x147b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x147b4c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x147b4cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147b50: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147B50u;
    SET_GPR_U32(ctx, 31, 0x147B58u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147B50u, 0x147B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147B58u;
label_147b58:
    // 0x147b58: 0x3c08019e  lui         $t0, 0x19E
    ctx->pc = 0x147b58u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)414 << 16));
    // 0x147b5c: 0x35071000  ori         $a3, $t0, 0x1000
    ctx->pc = 0x147b5cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)4096);
    // 0x147b60: 0x3c0201fa  lui         $v0, 0x1FA
    ctx->pc = 0x147b60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)506 << 16));
    // 0x147b64: 0x34468800  ori         $a2, $v0, 0x8800
    ctx->pc = 0x147b64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34816);
    // 0x147b68: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x147b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x147b6c: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x147b6cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x147b70: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147B70u;
    SET_GPR_U32(ctx, 31, 0x147B78u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147B70u, 0x147B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147B78u;
label_147b78:
    // 0x147b78: 0x3c04019e  lui         $a0, 0x19E
    ctx->pc = 0x147b78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)414 << 16));
    // 0x147b7c: 0x34851000  ori         $a1, $a0, 0x1000
    ctx->pc = 0x147b7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4096);
    // 0x147b80: 0x3c0201fa  lui         $v0, 0x1FA
    ctx->pc = 0x147b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)506 << 16));
    // 0x147b84: 0x3446d000  ori         $a2, $v0, 0xD000
    ctx->pc = 0x147b84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x147b88: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x147b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x147b8c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x147b8cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147b90: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147B90u;
    SET_GPR_U32(ctx, 31, 0x147B98u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147B90u, 0x147B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147B98u;
label_147b98:
    // 0x147b98: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x147b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x147b9c: 0x34481000  ori         $t0, $v0, 0x1000
    ctx->pc = 0x147b9cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147ba0: 0x3c0201fa  lui         $v0, 0x1FA
    ctx->pc = 0x147ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)506 << 16));
    // 0x147ba4: 0x3446d800  ori         $a2, $v0, 0xD800
    ctx->pc = 0x147ba4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55296);
    // 0x147ba8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x147ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x147bac: 0x71002e28  paddub      $a1, $t0, $zero
    ctx->pc = 0x147bacu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x147bb0: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147BB0u;
    SET_GPR_U32(ctx, 31, 0x147BB8u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147BB0u, 0x147BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147BB8u;
label_147bb8:
    // 0x147bb8: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x147bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x147bbc: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x147bbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147bc0: 0x3c0201fb  lui         $v0, 0x1FB
    ctx->pc = 0x147bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)507 << 16));
    // 0x147bc4: 0x34462000  ori         $a2, $v0, 0x2000
    ctx->pc = 0x147bc4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x147bc8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x147bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x147bcc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x147bccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147bd0: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147BD0u;
    SET_GPR_U32(ctx, 31, 0x147BD8u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147BD0u, 0x147BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147BD8u;
label_147bd8:
    // 0x147bd8: 0x3c06019e  lui         $a2, 0x19E
    ctx->pc = 0x147bd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)414 << 16));
    // 0x147bdc: 0x34c61000  ori         $a2, $a2, 0x1000
    ctx->pc = 0x147bdcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4096);
    // 0x147be0: 0x3c0801fb  lui         $t0, 0x1FB
    ctx->pc = 0x147be0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)507 << 16));
    // 0x147be4: 0x35026000  ori         $v0, $t0, 0x6000
    ctx->pc = 0x147be4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)24576);
    // 0x147be8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x147be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x147bec: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x147becu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x147bf0: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x147bf0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147bf4: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147BF4u;
    SET_GPR_U32(ctx, 31, 0x147BFCu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147BF4u, 0x147BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147BFCu;
label_147bfc:
    // 0x147bfc: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x147bfcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147c00: 0x3c04019e  lui         $a0, 0x19E
    ctx->pc = 0x147c00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)414 << 16));
    // 0x147c04: 0x34831000  ori         $v1, $a0, 0x1000
    ctx->pc = 0x147c04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4096);
    // 0x147c08: 0x3c0501fb  lui         $a1, 0x1FB
    ctx->pc = 0x147c08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)507 << 16));
    // 0x147c0c: 0x34a2c000  ori         $v0, $a1, 0xC000
    ctx->pc = 0x147c0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)49152);
    // 0x147c10: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x147c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x147c14: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x147c14u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x147c18: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x147c18u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x147c1c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x147c1cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147c20: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147C20u;
    SET_GPR_U32(ctx, 31, 0x147C28u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147C20u, 0x147C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147C28u;
label_147c28:
    // 0x147c28: 0x3c04019e  lui         $a0, 0x19E
    ctx->pc = 0x147c28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)414 << 16));
    // 0x147c2c: 0x34821000  ori         $v0, $a0, 0x1000
    ctx->pc = 0x147c2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4096);
    // 0x147c30: 0x3c0601fc  lui         $a2, 0x1FC
    ctx->pc = 0x147c30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)508 << 16));
    // 0x147c34: 0x34c6b800  ori         $a2, $a2, 0xB800
    ctx->pc = 0x147c34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)47104);
    // 0x147c38: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x147c38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x147c3c: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x147c3cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x147c40: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x147c40u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147c44: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147C44u;
    SET_GPR_U32(ctx, 31, 0x147C4Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147C44u, 0x147C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147C4Cu;
label_147c4c:
    // 0x147c4c: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x147c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x147c50: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x147c50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147c54: 0x3c0201fc  lui         $v0, 0x1FC
    ctx->pc = 0x147c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)508 << 16));
    // 0x147c58: 0x3446d800  ori         $a2, $v0, 0xD800
    ctx->pc = 0x147c58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55296);
    // 0x147c5c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x147c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x147c60: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x147c60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147c64: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147C64u;
    SET_GPR_U32(ctx, 31, 0x147C6Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147C64u, 0x147C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147C6Cu;
label_147c6c:
    // 0x147c6c: 0x3c06019e  lui         $a2, 0x19E
    ctx->pc = 0x147c6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)414 << 16));
    // 0x147c70: 0x34c61000  ori         $a2, $a2, 0x1000
    ctx->pc = 0x147c70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4096);
    // 0x147c74: 0x3c0201fd  lui         $v0, 0x1FD
    ctx->pc = 0x147c74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)509 << 16));
    // 0x147c78: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x147c78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x147c7c: 0x71002628  paddub      $a0, $t0, $zero
    ctx->pc = 0x147c7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x147c80: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x147c80u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x147c84: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x147c84u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147c88: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147C88u;
    SET_GPR_U32(ctx, 31, 0x147C90u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147C88u, 0x147C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147C90u;
label_147c90:
    // 0x147c90: 0x3c06019e  lui         $a2, 0x19E
    ctx->pc = 0x147c90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)414 << 16));
    // 0x147c94: 0x34c51000  ori         $a1, $a2, 0x1000
    ctx->pc = 0x147c94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4096);
    // 0x147c98: 0x3c0201fd  lui         $v0, 0x1FD
    ctx->pc = 0x147c98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)509 << 16));
    // 0x147c9c: 0x34470800  ori         $a3, $v0, 0x800
    ctx->pc = 0x147c9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x147ca0: 0x2408000d  addiu       $t0, $zero, 0xD
    ctx->pc = 0x147ca0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x147ca4: 0x71002628  paddub      $a0, $t0, $zero
    ctx->pc = 0x147ca4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x147ca8: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x147ca8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x147cac: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147CACu;
    SET_GPR_U32(ctx, 31, 0x147CB4u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147CACu, 0x147CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147CB4u;
label_147cb4:
    // 0x147cb4: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x147cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x147cb8: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x147cb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147cbc: 0x3c0201fd  lui         $v0, 0x1FD
    ctx->pc = 0x147cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)509 << 16));
    // 0x147cc0: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x147cc0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147cc4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x147cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x147cc8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x147cc8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147ccc: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147CCCu;
    SET_GPR_U32(ctx, 31, 0x147CD4u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147CCCu, 0x147CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147CD4u;
label_147cd4:
    // 0x147cd4: 0x3c05019e  lui         $a1, 0x19E
    ctx->pc = 0x147cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)414 << 16));
    // 0x147cd8: 0x34a51000  ori         $a1, $a1, 0x1000
    ctx->pc = 0x147cd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4096);
    // 0x147cdc: 0x3c0701fd  lui         $a3, 0x1FD
    ctx->pc = 0x147cdcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)509 << 16));
    // 0x147ce0: 0x34e21800  ori         $v0, $a3, 0x1800
    ctx->pc = 0x147ce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)6144);
    // 0x147ce4: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x147ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x147ce8: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x147ce8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147cec: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147CECu;
    SET_GPR_U32(ctx, 31, 0x147CF4u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147CECu, 0x147CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147CF4u;
label_147cf4:
    // 0x147cf4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x147cf4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147cf8: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x147cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x147cfc: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x147cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147d00: 0x3c0601fd  lui         $a2, 0x1FD
    ctx->pc = 0x147d00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)509 << 16));
    // 0x147d04: 0x34c72800  ori         $a3, $a2, 0x2800
    ctx->pc = 0x147d04u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)10240);
    // 0x147d08: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x147d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x147d0c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x147d0cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147d10: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x147d10u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x147d14: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147D14u;
    SET_GPR_U32(ctx, 31, 0x147D1Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147D14u, 0x147D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147D1Cu;
label_147d1c:
    // 0x147d1c: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x147d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x147d20: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x147d20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147d24: 0x3c0601fd  lui         $a2, 0x1FD
    ctx->pc = 0x147d24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)509 << 16));
    // 0x147d28: 0x34c63800  ori         $a2, $a2, 0x3800
    ctx->pc = 0x147d28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)14336);
    // 0x147d2c: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x147d2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x147d30: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x147d30u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x147d34: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147D34u;
    SET_GPR_U32(ctx, 31, 0x147D3Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147D34u, 0x147D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147D3Cu;
label_147d3c:
    // 0x147d3c: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x147d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x147d40: 0x34481000  ori         $t0, $v0, 0x1000
    ctx->pc = 0x147d40u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147d44: 0x3c0201fd  lui         $v0, 0x1FD
    ctx->pc = 0x147d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)509 << 16));
    // 0x147d48: 0x34474800  ori         $a3, $v0, 0x4800
    ctx->pc = 0x147d48u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18432);
    // 0x147d4c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x147d4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x147d50: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x147d50u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x147d54: 0x71002e28  paddub      $a1, $t0, $zero
    ctx->pc = 0x147d54u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x147d58: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x147d58u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x147d5c: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147D5Cu;
    SET_GPR_U32(ctx, 31, 0x147D64u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147D5Cu, 0x147D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147D64u;
label_147d64:
    // 0x147d64: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x147d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x147d68: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x147d68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147d6c: 0x3c0201fd  lui         $v0, 0x1FD
    ctx->pc = 0x147d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)509 << 16));
    // 0x147d70: 0x34465800  ori         $a2, $v0, 0x5800
    ctx->pc = 0x147d70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22528);
    // 0x147d74: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x147d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x147d78: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x147d78u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147d7c: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147D7Cu;
    SET_GPR_U32(ctx, 31, 0x147D84u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147D7Cu, 0x147D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147D84u;
label_147d84:
    // 0x147d84: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x147d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x147d88: 0x34431000  ori         $v1, $v0, 0x1000
    ctx->pc = 0x147d88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147d8c: 0x3c0201fd  lui         $v0, 0x1FD
    ctx->pc = 0x147d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)509 << 16));
    // 0x147d90: 0x34486800  ori         $t0, $v0, 0x6800
    ctx->pc = 0x147d90u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26624);
    // 0x147d94: 0x24090014  addiu       $t1, $zero, 0x14
    ctx->pc = 0x147d94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x147d98: 0x71202628  paddub      $a0, $t1, $zero
    ctx->pc = 0x147d98u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x147d9c: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x147d9cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x147da0: 0x71003628  paddub      $a2, $t0, $zero
    ctx->pc = 0x147da0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x147da4: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147DA4u;
    SET_GPR_U32(ctx, 31, 0x147DACu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147DA4u, 0x147DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147DACu;
label_147dac:
    // 0x147dac: 0x3c06019e  lui         $a2, 0x19E
    ctx->pc = 0x147dacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)414 << 16));
    // 0x147db0: 0x34c51000  ori         $a1, $a2, 0x1000
    ctx->pc = 0x147db0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4096);
    // 0x147db4: 0x3c0201fd  lui         $v0, 0x1FD
    ctx->pc = 0x147db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)509 << 16));
    // 0x147db8: 0x34467800  ori         $a2, $v0, 0x7800
    ctx->pc = 0x147db8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30720);
    // 0x147dbc: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x147dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x147dc0: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147DC0u;
    SET_GPR_U32(ctx, 31, 0x147DC8u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147DC0u, 0x147DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147DC8u;
label_147dc8:
    // 0x147dc8: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x147dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x147dcc: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x147dccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147dd0: 0x3c0600f8  lui         $a2, 0xF8
    ctx->pc = 0x147dd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)248 << 16));
    // 0x147dd4: 0x34c6b800  ori         $a2, $a2, 0xB800
    ctx->pc = 0x147dd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)47104);
    // 0x147dd8: 0x24070016  addiu       $a3, $zero, 0x16
    ctx->pc = 0x147dd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x147ddc: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x147ddcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x147de0: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147DE0u;
    SET_GPR_U32(ctx, 31, 0x147DE8u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147DE0u, 0x147DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147DE8u;
label_147de8:
    // 0x147de8: 0x3c09019e  lui         $t1, 0x19E
    ctx->pc = 0x147de8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)414 << 16));
    // 0x147dec: 0x35281000  ori         $t0, $t1, 0x1000
    ctx->pc = 0x147decu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)4096);
    // 0x147df0: 0x3c0200f8  lui         $v0, 0xF8
    ctx->pc = 0x147df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)248 << 16));
    // 0x147df4: 0x344ae000  ori         $t2, $v0, 0xE000
    ctx->pc = 0x147df4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x147df8: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x147df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x147dfc: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x147dfcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x147e00: 0x71002e28  paddub      $a1, $t0, $zero
    ctx->pc = 0x147e00u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x147e04: 0x71403628  paddub      $a2, $t2, $zero
    ctx->pc = 0x147e04u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x147e08: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147E08u;
    SET_GPR_U32(ctx, 31, 0x147E10u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147E08u, 0x147E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147E10u;
label_147e10:
    // 0x147e10: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x147e10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x147e14: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x147e14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147e18: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x147e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x147e1c: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x147e1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147e20: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x147e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x147e24: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x147e24u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x147e28: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x147e28u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x147e2c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x147e2cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147e30: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147E30u;
    SET_GPR_U32(ctx, 31, 0x147E38u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147E30u, 0x147E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147E38u;
label_147e38:
    // 0x147e38: 0x3c080194  lui         $t0, 0x194
    ctx->pc = 0x147e38u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)404 << 16));
    // 0x147e3c: 0x35071000  ori         $a3, $t0, 0x1000
    ctx->pc = 0x147e3cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)4096);
    // 0x147e40: 0x27a20090  addiu       $v0, $sp, 0x90
    ctx->pc = 0x147e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x147e44: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x147e44u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147e48: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x147e48u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x147e4c: 0x240200d4  addiu       $v0, $zero, 0xD4
    ctx->pc = 0x147e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x147e50: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x147e50u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147e54: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x147e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x147e58: 0x34479000  ori         $a3, $v0, 0x9000
    ctx->pc = 0x147e58u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x147e5c: 0x3c0a000b  lui         $t2, 0xB
    ctx->pc = 0x147e5cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)11 << 16));
    // 0x147e60: 0x3549d600  ori         $t1, $t2, 0xD600
    ctx->pc = 0x147e60u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)54784);
    // 0x147e64: 0x71204628  paddub      $t0, $t1, $zero
    ctx->pc = 0x147e64u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x147e68: 0xc052388  jal         func_148E20
    ctx->pc = 0x147E68u;
    SET_GPR_U32(ctx, 31, 0x147E70u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x147E68u, 0x147E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147E70u;
label_147e70:
    // 0x147e70: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x147e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x147e74: 0x344a1000  ori         $t2, $v0, 0x1000
    ctx->pc = 0x147e74u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147e78: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x147e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x147e7c: 0x34431000  ori         $v1, $v0, 0x1000
    ctx->pc = 0x147e7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147e80: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x147e80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x147e84: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x147e84u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x147e88: 0x71402e28  paddub      $a1, $t2, $zero
    ctx->pc = 0x147e88u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x147e8c: 0x70603628  paddub      $a2, $v1, $zero
    ctx->pc = 0x147e8cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x147e90: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147E90u;
    SET_GPR_U32(ctx, 31, 0x147E98u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147E90u, 0x147E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147E98u;
label_147e98:
    // 0x147e98: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x147e98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x147e9c: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x147e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147ea0: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x147ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x147ea4: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x147ea4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x147ea8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x147ea8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147eac: 0x240600a9  addiu       $a2, $zero, 0xA9
    ctx->pc = 0x147eacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 169));
    // 0x147eb0: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x147eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x147eb4: 0x3447d700  ori         $a3, $v0, 0xD700
    ctx->pc = 0x147eb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55040);
    // 0x147eb8: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x147eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x147ebc: 0x3448df00  ori         $t0, $v0, 0xDF00
    ctx->pc = 0x147ebcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57088);
    // 0x147ec0: 0xc052388  jal         func_148E20
    ctx->pc = 0x147EC0u;
    SET_GPR_U32(ctx, 31, 0x147EC8u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x147EC0u, 0x147EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147EC8u;
label_147ec8:
    // 0x147ec8: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x147ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x147ecc: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x147eccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147ed0: 0x3c060194  lui         $a2, 0x194
    ctx->pc = 0x147ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)404 << 16));
    // 0x147ed4: 0x34c61000  ori         $a2, $a2, 0x1000
    ctx->pc = 0x147ed4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4096);
    // 0x147ed8: 0x2407001a  addiu       $a3, $zero, 0x1A
    ctx->pc = 0x147ed8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x147edc: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x147edcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x147ee0: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x147EE0u;
    SET_GPR_U32(ctx, 31, 0x147EE8u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x147EE0u, 0x147EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147EE8u;
label_147ee8:
    // 0x147ee8: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x147ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x147eec: 0x34481000  ori         $t0, $v0, 0x1000
    ctx->pc = 0x147eecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x147ef0: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x147ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x147ef4: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x147ef4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x147ef8: 0x71002e28  paddub      $a1, $t0, $zero
    ctx->pc = 0x147ef8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x147efc: 0x240600aa  addiu       $a2, $zero, 0xAA
    ctx->pc = 0x147efcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
    // 0x147f00: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x147f00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x147f04: 0x3447db00  ori         $a3, $v0, 0xDB00
    ctx->pc = 0x147f04u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)56064);
    // 0x147f08: 0x3c03000b  lui         $v1, 0xB
    ctx->pc = 0x147f08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)11 << 16));
    // 0x147f0c: 0x3462e000  ori         $v0, $v1, 0xE000
    ctx->pc = 0x147f0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57344);
    // 0x147f10: 0x70404628  paddub      $t0, $v0, $zero
    ctx->pc = 0x147f10u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147f14: 0xc052388  jal         func_148E20
    ctx->pc = 0x147F14u;
    SET_GPR_U32(ctx, 31, 0x147F1Cu);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x147F14u, 0x147F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147F1Cu;
label_147f1c:
    // 0x147f1c: 0xc086364  jal         func_218D90
    ctx->pc = 0x147F1Cu;
    SET_GPR_U32(ctx, 31, 0x147F24u);
    ctx->pc = 0x218D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218D90u, 0x147F1Cu, 0x147F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147F24u;
label_147f24:
    // 0x147f24: 0x3c063f80  lui         $a2, 0x3F80
    ctx->pc = 0x147f24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
    // 0x147f28: 0x44866000  mtc1        $a2, $f12
    ctx->pc = 0x147f28u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x147f2c: 0x3c023d80  lui         $v0, 0x3D80
    ctx->pc = 0x147f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15744 << 16));
    // 0x147f30: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x147f30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x147f34: 0x3c043f70  lui         $a0, 0x3F70
    ctx->pc = 0x147f34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16240 << 16));
    // 0x147f38: 0x44847000  mtc1        $a0, $f14
    ctx->pc = 0x147f38u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x147f3c: 0x3c023e00  lui         $v0, 0x3E00
    ctx->pc = 0x147f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15872 << 16));
    // 0x147f40: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x147f40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x147f44: 0x24050108  addiu       $a1, $zero, 0x108
    ctx->pc = 0x147f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    // 0x147f48: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x147f48u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x147f4c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x147f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x147f50: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x147f50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x147f54: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x147F54u;
    SET_GPR_U32(ctx, 31, 0x147F5Cu);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x147F54u, 0x147F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147F5Cu;
label_147f5c:
    // 0x147f5c: 0x24040108  addiu       $a0, $zero, 0x108
    ctx->pc = 0x147f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    // 0x147f60: 0x240501e2  addiu       $a1, $zero, 0x1E2
    ctx->pc = 0x147f60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 482));
    // 0x147f64: 0x24060754  addiu       $a2, $zero, 0x754
    ctx->pc = 0x147f64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1876));
    // 0x147f68: 0x240200cf  addiu       $v0, $zero, 0xCF
    ctx->pc = 0x147f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x147f6c: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x147f6cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147f70: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x147F70u;
    SET_GPR_U32(ctx, 31, 0x147F78u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x147F70u, 0x147F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147F78u;
label_147f78:
    // 0x147f78: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x147f78u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147f7c: 0x24040108  addiu       $a0, $zero, 0x108
    ctx->pc = 0x147f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    // 0x147f80: 0xc056f74  jal         func_15BDD0
    ctx->pc = 0x147F80u;
    SET_GPR_U32(ctx, 31, 0x147F88u);
    ctx->pc = 0x15BDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BDD0u, 0x147F80u, 0x147F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147F88u;
label_147f88:
    // 0x147f88: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x147f88u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147f8c: 0x3c024384  lui         $v0, 0x4384
    ctx->pc = 0x147f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17284 << 16));
    // 0x147f90: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x147f90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x147f94: 0x3c05c340  lui         $a1, 0xC340
    ctx->pc = 0x147f94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49984 << 16));
    // 0x147f98: 0x44856800  mtc1        $a1, $f13
    ctx->pc = 0x147f98u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x147f9c: 0x3c0647c3  lui         $a2, 0x47C3
    ctx->pc = 0x147f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18371 << 16));
    // 0x147fa0: 0x34c24b00  ori         $v0, $a2, 0x4B00
    ctx->pc = 0x147fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)19200);
    // 0x147fa4: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x147fa4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x147fa8: 0x24040108  addiu       $a0, $zero, 0x108
    ctx->pc = 0x147fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    // 0x147fac: 0xc057010  jal         func_15C040
    ctx->pc = 0x147FACu;
    SET_GPR_U32(ctx, 31, 0x147FB4u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x147FACu, 0x147FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147FB4u;
label_147fb4:
    // 0x147fb4: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x147fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x147fb8: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x147fb8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x147fbc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x147fbcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x147fc0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x147fc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x147fc4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x147fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x147fc8: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x147fc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x147fcc: 0x24060109  addiu       $a2, $zero, 0x109
    ctx->pc = 0x147fccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    // 0x147fd0: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x147fd0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x147fd4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x147fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x147fd8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x147fd8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147fdc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x147fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x147fe0: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x147fe0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x147fe4: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x147FE4u;
    SET_GPR_U32(ctx, 31, 0x147FECu);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x147FE4u, 0x147FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147FECu;
label_147fec:
    // 0x147fec: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x147fecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x147ff0: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x147ff0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x147ff4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x147ff4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x147ff8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x147ff8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x147ffc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x147ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x148000: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x148000u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x148004: 0x2404010a  addiu       $a0, $zero, 0x10A
    ctx->pc = 0x148004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
    // 0x148008: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x148008u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x14800c: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x14800cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x148010: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x148010u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x148014: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x148014u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x148018: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x148018u;
    SET_GPR_U32(ctx, 31, 0x148020u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x148018u, 0x148020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148020u;
label_148020:
    // 0x148020: 0x3c083f80  lui         $t0, 0x3F80
    ctx->pc = 0x148020u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16256 << 16));
    // 0x148024: 0x44886000  mtc1        $t0, $f12
    ctx->pc = 0x148024u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x148028: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x148028u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14802c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x14802cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x148030: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x148030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x148034: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x148034u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x148038: 0x2405010b  addiu       $a1, $zero, 0x10B
    ctx->pc = 0x148038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 267));
    // 0x14803c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x14803cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x148040: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x148040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x148044: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x148044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x148048: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x148048u;
    SET_GPR_U32(ctx, 31, 0x148050u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x148048u, 0x148050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148050u;
label_148050:
    // 0x148050: 0x24040109  addiu       $a0, $zero, 0x109
    ctx->pc = 0x148050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    // 0x148054: 0x240201e3  addiu       $v0, $zero, 0x1E3
    ctx->pc = 0x148054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 483));
    // 0x148058: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x148058u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14805c: 0x24060755  addiu       $a2, $zero, 0x755
    ctx->pc = 0x14805cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1877));
    // 0x148060: 0x240700cf  addiu       $a3, $zero, 0xCF
    ctx->pc = 0x148060u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x148064: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x148064u;
    SET_GPR_U32(ctx, 31, 0x14806Cu);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x148064u, 0x14806Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14806Cu;
label_14806c:
    // 0x14806c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14806cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x148070: 0x2402010a  addiu       $v0, $zero, 0x10A
    ctx->pc = 0x148070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
    // 0x148074: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x148074u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x148078: 0x240501e4  addiu       $a1, $zero, 0x1E4
    ctx->pc = 0x148078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 484));
    // 0x14807c: 0x24060755  addiu       $a2, $zero, 0x755
    ctx->pc = 0x14807cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1877));
    // 0x148080: 0x240700cf  addiu       $a3, $zero, 0xCF
    ctx->pc = 0x148080u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x148084: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x148084u;
    SET_GPR_U32(ctx, 31, 0x14808Cu);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x148084u, 0x14808Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14808Cu;
label_14808c:
    // 0x14808c: 0x2405010b  addiu       $a1, $zero, 0x10B
    ctx->pc = 0x14808cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 267));
    // 0x148090: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x148090u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x148094: 0x240501e5  addiu       $a1, $zero, 0x1E5
    ctx->pc = 0x148094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 485));
    // 0x148098: 0x24060755  addiu       $a2, $zero, 0x755
    ctx->pc = 0x148098u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1877));
    // 0x14809c: 0x240700cf  addiu       $a3, $zero, 0xCF
    ctx->pc = 0x14809cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x1480a0: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x1480A0u;
    SET_GPR_U32(ctx, 31, 0x1480A8u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x1480A0u, 0x1480A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1480A8u;
label_1480a8:
    // 0x1480a8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1480a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1480ac: 0x24020109  addiu       $v0, $zero, 0x109
    ctx->pc = 0x1480acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    // 0x1480b0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1480b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1480b4: 0xc056f74  jal         func_15BDD0
    ctx->pc = 0x1480B4u;
    SET_GPR_U32(ctx, 31, 0x1480BCu);
    ctx->pc = 0x15BDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BDD0u, 0x1480B4u, 0x1480BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1480BCu;
label_1480bc:
    // 0x1480bc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1480bcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1480c0: 0x2404010a  addiu       $a0, $zero, 0x10A
    ctx->pc = 0x1480c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
    // 0x1480c4: 0xc056f74  jal         func_15BDD0
    ctx->pc = 0x1480C4u;
    SET_GPR_U32(ctx, 31, 0x1480CCu);
    ctx->pc = 0x15BDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BDD0u, 0x1480C4u, 0x1480CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1480CCu;
label_1480cc:
    // 0x1480cc: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1480ccu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1480d0: 0x2404010b  addiu       $a0, $zero, 0x10B
    ctx->pc = 0x1480d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 267));
    // 0x1480d4: 0xc056f74  jal         func_15BDD0
    ctx->pc = 0x1480D4u;
    SET_GPR_U32(ctx, 31, 0x1480DCu);
    ctx->pc = 0x15BDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BDD0u, 0x1480D4u, 0x1480DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1480DCu;
label_1480dc:
    // 0x1480dc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1480dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1480e0: 0x3c024388  lui         $v0, 0x4388
    ctx->pc = 0x1480e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17288 << 16));
    // 0x1480e4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1480e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1480e8: 0x3c05c340  lui         $a1, 0xC340
    ctx->pc = 0x1480e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49984 << 16));
    // 0x1480ec: 0x44856800  mtc1        $a1, $f13
    ctx->pc = 0x1480ecu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1480f0: 0x3c0647c3  lui         $a2, 0x47C3
    ctx->pc = 0x1480f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18371 << 16));
    // 0x1480f4: 0x34c24b00  ori         $v0, $a2, 0x4B00
    ctx->pc = 0x1480f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)19200);
    // 0x1480f8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1480f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1480fc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1480fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x148100: 0x24020109  addiu       $v0, $zero, 0x109
    ctx->pc = 0x148100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    // 0x148104: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x148104u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x148108: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x148108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x14810c: 0x24429c10  addiu       $v0, $v0, -0x63F0
    ctx->pc = 0x14810cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941712));
    // 0x148110: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x148110u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x148114: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x148114u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x148118: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x148118u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14811c: 0xc0570f4  jal         func_15C3D0
    ctx->pc = 0x14811Cu;
    SET_GPR_U32(ctx, 31, 0x148124u);
    ctx->pc = 0x15C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C3D0u, 0x14811Cu, 0x148124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148124u;
label_148124:
    // 0x148124: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x148124u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x148128: 0x3c024388  lui         $v0, 0x4388
    ctx->pc = 0x148128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17288 << 16));
    // 0x14812c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14812cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x148130: 0x3c04c340  lui         $a0, 0xC340
    ctx->pc = 0x148130u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49984 << 16));
    // 0x148134: 0x44846800  mtc1        $a0, $f13
    ctx->pc = 0x148134u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x148138: 0x3c0547c3  lui         $a1, 0x47C3
    ctx->pc = 0x148138u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18371 << 16));
    // 0x14813c: 0x34a24b00  ori         $v0, $a1, 0x4B00
    ctx->pc = 0x14813cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19200);
    // 0x148140: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x148140u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x148144: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x148144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x148148: 0x2406010a  addiu       $a2, $zero, 0x10A
    ctx->pc = 0x148148u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
    // 0x14814c: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x14814cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x148150: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x148150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x148154: 0x24429c60  addiu       $v0, $v0, -0x63A0
    ctx->pc = 0x148154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941792));
    // 0x148158: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x148158u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14815c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x14815cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x148160: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x148160u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x148164: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x148164u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x148168: 0xc0570f4  jal         func_15C3D0
    ctx->pc = 0x148168u;
    SET_GPR_U32(ctx, 31, 0x148170u);
    ctx->pc = 0x15C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C3D0u, 0x148168u, 0x148170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148170u;
label_148170:
    // 0x148170: 0x3c054388  lui         $a1, 0x4388
    ctx->pc = 0x148170u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17288 << 16));
    // 0x148174: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x148174u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x148178: 0x3c02c340  lui         $v0, 0xC340
    ctx->pc = 0x148178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49984 << 16));
    // 0x14817c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14817cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x148180: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x148180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x148184: 0x34464b00  ori         $a2, $v0, 0x4B00
    ctx->pc = 0x148184u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19200);
    // 0x148188: 0x44867000  mtc1        $a2, $f14
    ctx->pc = 0x148188u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14818c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x14818cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x148190: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x148190u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x148194: 0x2402010b  addiu       $v0, $zero, 0x10B
    ctx->pc = 0x148194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 267));
    // 0x148198: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x148198u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14819c: 0x3c060023  lui         $a2, 0x23
    ctx->pc = 0x14819cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)35 << 16));
    // 0x1481a0: 0x24c69cb0  addiu       $a2, $a2, -0x6350
    ctx->pc = 0x1481a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941872));
    // 0x1481a4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1481a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1481a8: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1481a8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1481ac: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1481acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1481b0: 0xc0570f4  jal         func_15C3D0
    ctx->pc = 0x1481B0u;
    SET_GPR_U32(ctx, 31, 0x1481B8u);
    ctx->pc = 0x15C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C3D0u, 0x1481B0u, 0x1481B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1481B8u;
label_1481b8:
    // 0x1481b8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1481b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1481bc: 0x3c063f80  lui         $a2, 0x3F80
    ctx->pc = 0x1481bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
    // 0x1481c0: 0x44866000  mtc1        $a2, $f12
    ctx->pc = 0x1481c0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1481c4: 0x3c033e40  lui         $v1, 0x3E40
    ctx->pc = 0x1481c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15936 << 16));
    // 0x1481c8: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x1481c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1481cc: 0x3c043f71  lui         $a0, 0x3F71
    ctx->pc = 0x1481ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16241 << 16));
    // 0x1481d0: 0x44847000  mtc1        $a0, $f14
    ctx->pc = 0x1481d0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1481d4: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x1481d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x1481d8: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1481d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1481dc: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x1481dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x1481e0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1481e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1481e4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1481e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1481e8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1481e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1481ec: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1481ecu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1481f0: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x1481F0u;
    SET_GPR_U32(ctx, 31, 0x1481F8u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x1481F0u, 0x1481F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1481F8u;
label_1481f8:
    // 0x1481f8: 0x2404010c  addiu       $a0, $zero, 0x10C
    ctx->pc = 0x1481f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x1481fc: 0x240601e6  addiu       $a2, $zero, 0x1E6
    ctx->pc = 0x1481fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 486));
    // 0x148200: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x148200u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x148204: 0x24060756  addiu       $a2, $zero, 0x756
    ctx->pc = 0x148204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1878));
    // 0x148208: 0x240700cf  addiu       $a3, $zero, 0xCF
    ctx->pc = 0x148208u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x14820c: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x14820Cu;
    SET_GPR_U32(ctx, 31, 0x148214u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x14820Cu, 0x148214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148214u;
label_148214:
    // 0x148214: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x148214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x148218: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x148218u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x14821c: 0xc056f74  jal         func_15BDD0
    ctx->pc = 0x14821Cu;
    SET_GPR_U32(ctx, 31, 0x148224u);
    ctx->pc = 0x15BDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BDD0u, 0x14821Cu, 0x148224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148224u;
label_148224:
    // 0x148224: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x148224u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x148228: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x148228u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14822c: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x14822cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x148230: 0x34465000  ori         $a2, $v0, 0x5000
    ctx->pc = 0x148230u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x148234: 0x44867000  mtc1        $a2, $f14
    ctx->pc = 0x148234u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x148238: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x148238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x14823c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14823cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x148240: 0x2402010c  addiu       $v0, $zero, 0x10C
    ctx->pc = 0x148240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x148244: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x148244u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x148248: 0x3c060023  lui         $a2, 0x23
    ctx->pc = 0x148248u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)35 << 16));
    // 0x14824c: 0x24c69be0  addiu       $a2, $a2, -0x6420
    ctx->pc = 0x14824cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941664));
    // 0x148250: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x148250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x148254: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x148254u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x148258: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x148258u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14825c: 0xc0570f4  jal         func_15C3D0
    ctx->pc = 0x14825Cu;
    SET_GPR_U32(ctx, 31, 0x148264u);
    ctx->pc = 0x15C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C3D0u, 0x14825Cu, 0x148264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148264u;
label_148264:
    // 0x148264: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x148264u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x148268: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x148268u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14826c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x14826cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x148270: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x148270u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x148274: 0x3c063f80  lui         $a2, 0x3F80
    ctx->pc = 0x148274u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
    // 0x148278: 0x44867800  mtc1        $a2, $f15
    ctx->pc = 0x148278u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x14827c: 0x2407010d  addiu       $a3, $zero, 0x10D
    ctx->pc = 0x14827cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 269));
    // 0x148280: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x148280u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x148284: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x148284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x148288: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x148288u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14828c: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x14828cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x148290: 0x71003628  paddub      $a2, $t0, $zero
    ctx->pc = 0x148290u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x148294: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x148294u;
    SET_GPR_U32(ctx, 31, 0x14829Cu);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x148294u, 0x14829Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14829Cu;
label_14829c:
    // 0x14829c: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x14829cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x1482a0: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x1482a0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1482a4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1482a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1482a8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1482a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1482ac: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1482acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1482b0: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1482b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1482b4: 0x2406010e  addiu       $a2, $zero, 0x10E
    ctx->pc = 0x1482b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
    // 0x1482b8: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x1482b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x1482bc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1482bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1482c0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1482c0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1482c4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1482c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1482c8: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1482c8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1482cc: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x1482CCu;
    SET_GPR_U32(ctx, 31, 0x1482D4u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x1482CCu, 0x1482D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1482D4u;
label_1482d4:
    // 0x1482d4: 0x2405010d  addiu       $a1, $zero, 0x10D
    ctx->pc = 0x1482d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 269));
    // 0x1482d8: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1482d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1482dc: 0x240501dd  addiu       $a1, $zero, 0x1DD
    ctx->pc = 0x1482dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 477));
    // 0x1482e0: 0x2402074f  addiu       $v0, $zero, 0x74F
    ctx->pc = 0x1482e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1871));
    // 0x1482e4: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1482e4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1482e8: 0x240700cf  addiu       $a3, $zero, 0xCF
    ctx->pc = 0x1482e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x1482ec: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x1482ECu;
    SET_GPR_U32(ctx, 31, 0x1482F4u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x1482ECu, 0x1482F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1482F4u;
label_1482f4:
    // 0x1482f4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1482f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1482f8: 0x2404010e  addiu       $a0, $zero, 0x10E
    ctx->pc = 0x1482f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
    // 0x1482fc: 0x240201de  addiu       $v0, $zero, 0x1DE
    ctx->pc = 0x1482fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 478));
    // 0x148300: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x148300u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x148304: 0x24020750  addiu       $v0, $zero, 0x750
    ctx->pc = 0x148304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1872));
    // 0x148308: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x148308u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14830c: 0x240700cf  addiu       $a3, $zero, 0xCF
    ctx->pc = 0x14830cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x148310: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x148310u;
    SET_GPR_U32(ctx, 31, 0x148318u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x148310u, 0x148318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148318u;
label_148318:
    // 0x148318: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x148318u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14831c: 0x2404010d  addiu       $a0, $zero, 0x10D
    ctx->pc = 0x14831cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 269));
    // 0x148320: 0xc056f74  jal         func_15BDD0
    ctx->pc = 0x148320u;
    SET_GPR_U32(ctx, 31, 0x148328u);
    ctx->pc = 0x15BDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BDD0u, 0x148320u, 0x148328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148328u;
label_148328:
    // 0x148328: 0x2405010e  addiu       $a1, $zero, 0x10E
    ctx->pc = 0x148328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
    // 0x14832c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x14832cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x148330: 0xc056f74  jal         func_15BDD0
    ctx->pc = 0x148330u;
    SET_GPR_U32(ctx, 31, 0x148338u);
    ctx->pc = 0x15BDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BDD0u, 0x148330u, 0x148338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148338u;
label_148338:
    // 0x148338: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x148338u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14833c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x14833cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x148340: 0x3c0647c3  lui         $a2, 0x47C3
    ctx->pc = 0x148340u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18371 << 16));
    // 0x148344: 0x34c65000  ori         $a2, $a2, 0x5000
    ctx->pc = 0x148344u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20480);
    // 0x148348: 0x44867000  mtc1        $a2, $f14
    ctx->pc = 0x148348u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14834c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x14834cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x148350: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x148350u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x148354: 0x2402010d  addiu       $v0, $zero, 0x10D
    ctx->pc = 0x148354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 269));
    // 0x148358: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x148358u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14835c: 0x3c080023  lui         $t0, 0x23
    ctx->pc = 0x14835cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)35 << 16));
    // 0x148360: 0x25029d00  addiu       $v0, $t0, -0x6300
    ctx->pc = 0x148360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294941952));
    // 0x148364: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x148364u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x148368: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x148368u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14836c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14836cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x148370: 0x70404628  paddub      $t0, $v0, $zero
    ctx->pc = 0x148370u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x148374: 0xc0570f4  jal         func_15C3D0
    ctx->pc = 0x148374u;
    SET_GPR_U32(ctx, 31, 0x14837Cu);
    ctx->pc = 0x15C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C3D0u, 0x148374u, 0x14837Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14837Cu;
label_14837c:
    // 0x14837c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x14837cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x148380: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x148380u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x148384: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x148384u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x148388: 0x3c0547c3  lui         $a1, 0x47C3
    ctx->pc = 0x148388u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18371 << 16));
    // 0x14838c: 0x34a25000  ori         $v0, $a1, 0x5000
    ctx->pc = 0x14838cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20480);
    // 0x148390: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x148390u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x148394: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x148394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x148398: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x148398u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14839c: 0x2406010e  addiu       $a2, $zero, 0x10E
    ctx->pc = 0x14839cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
    // 0x1483a0: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x1483a0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x1483a4: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x1483a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x1483a8: 0x24429d90  addiu       $v0, $v0, -0x6270
    ctx->pc = 0x1483a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942096));
    // 0x1483ac: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1483acu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1483b0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1483b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1483b4: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1483b4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1483b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1483b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1483bc: 0x70604628  paddub      $t0, $v1, $zero
    ctx->pc = 0x1483bcu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1483c0: 0xc0570f4  jal         func_15C3D0
    ctx->pc = 0x1483C0u;
    SET_GPR_U32(ctx, 31, 0x1483C8u);
    ctx->pc = 0x15C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C3D0u, 0x1483C0u, 0x1483C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1483C8u;
label_1483c8:
    // 0x1483c8: 0x3c084412  lui         $t0, 0x4412
    ctx->pc = 0x1483c8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17426 << 16));
    // 0x1483cc: 0x44886000  mtc1        $t0, $f12
    ctx->pc = 0x1483ccu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1483d0: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1483d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1483d4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1483d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1483d8: 0x3c093f70  lui         $t1, 0x3F70
    ctx->pc = 0x1483d8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16240 << 16));
    // 0x1483dc: 0x44897000  mtc1        $t1, $f14
    ctx->pc = 0x1483dcu;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1483e0: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1483e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1483e4: 0x44808000  mtc1        $zero, $f16
    ctx->pc = 0x1483e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x1483e8: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x1483e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x1483ec: 0x44828800  mtc1        $v0, $f17
    ctx->pc = 0x1483ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x1483f0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1483f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1483f4: 0x240501df  addiu       $a1, $zero, 0x1DF
    ctx->pc = 0x1483f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 479));
    // 0x1483f8: 0x24060751  addiu       $a2, $zero, 0x751
    ctx->pc = 0x1483f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1873));
    // 0x1483fc: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1483fcu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x148400: 0xc05477c  jal         func_151DF0
    ctx->pc = 0x148400u;
    SET_GPR_U32(ctx, 31, 0x148408u);
    ctx->pc = 0x151DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151DF0u, 0x148400u, 0x148408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148408u;
label_148408:
    // 0x148408: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x148408u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14840c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x14840cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x148410: 0x3c02c310  lui         $v0, 0xC310
    ctx->pc = 0x148410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49936 << 16));
    // 0x148414: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x148414u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x148418: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x148418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x14841c: 0x34445000  ori         $a0, $v0, 0x5000
    ctx->pc = 0x14841cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x148420: 0x44847000  mtc1        $a0, $f14
    ctx->pc = 0x148420u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x148424: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x148424u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x148428: 0xc0547b0  jal         func_151EC0
    ctx->pc = 0x148428u;
    SET_GPR_U32(ctx, 31, 0x148430u);
    ctx->pc = 0x151EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151EC0u, 0x148428u, 0x148430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148430u;
label_148430:
    // 0x148430: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x148430u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x148434: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x148434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x148438: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x148438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x14843c: 0x3c060006  lui         $a2, 0x6
    ctx->pc = 0x14843cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)6 << 16));
    // 0x148440: 0x34c69000  ori         $a2, $a2, 0x9000
    ctx->pc = 0x148440u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)36864);
    // 0x148444: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x148444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x148448: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x148448u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14844c: 0x240701e7  addiu       $a3, $zero, 0x1E7
    ctx->pc = 0x14844cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 487));
    // 0x148450: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x148450u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x148454: 0x24020757  addiu       $v0, $zero, 0x757
    ctx->pc = 0x148454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1879));
    // 0x148458: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x148458u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14845c: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x14845cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x148460: 0x71003e28  paddub      $a3, $t0, $zero
    ctx->pc = 0x148460u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x148464: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x148464u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x148468: 0x24090016  addiu       $t1, $zero, 0x16
    ctx->pc = 0x148468u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x14846c: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x14846cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x148470: 0x70005e28  paddub      $t3, $zero, $zero
    ctx->pc = 0x148470u;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x148474: 0xc054810  jal         func_152040
    ctx->pc = 0x148474u;
    SET_GPR_U32(ctx, 31, 0x14847Cu);
    ctx->pc = 0x152040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152040u, 0x148474u, 0x14847Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14847Cu;
label_14847c:
    // 0x14847c: 0x3c05c378  lui         $a1, 0xC378
    ctx->pc = 0x14847cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50040 << 16));
    // 0x148480: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x148480u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x148484: 0x3c02c2e0  lui         $v0, 0xC2E0
    ctx->pc = 0x148484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49888 << 16));
    // 0x148488: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x148488u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14848c: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x14848cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x148490: 0x34464f80  ori         $a2, $v0, 0x4F80
    ctx->pc = 0x148490u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20352);
    // 0x148494: 0x44867000  mtc1        $a2, $f14
    ctx->pc = 0x148494u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x148498: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x148498u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14849c: 0xc054a88  jal         func_152A20
    ctx->pc = 0x14849Cu;
    SET_GPR_U32(ctx, 31, 0x1484A4u);
    ctx->pc = 0x152A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152A20u, 0x14849Cu, 0x1484A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1484A4u;
label_1484a4:
    // 0x1484a4: 0x240200d6  addiu       $v0, $zero, 0xD6
    ctx->pc = 0x1484a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 214));
    // 0x1484a8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1484a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1484ac: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1484acu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1484b0: 0x3c0200a4  lui         $v0, 0xA4
    ctx->pc = 0x1484b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)164 << 16));
    // 0x1484b4: 0x3443c800  ori         $v1, $v0, 0xC800
    ctx->pc = 0x1484b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x1484b8: 0x70603628  paddub      $a2, $v1, $zero
    ctx->pc = 0x1484b8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1484bc: 0x3c070007  lui         $a3, 0x7
    ctx->pc = 0x1484bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)7 << 16));
    // 0x1484c0: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x1484c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x1484c4: 0x3448b400  ori         $t0, $v0, 0xB400
    ctx->pc = 0x1484c4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46080);
    // 0x1484c8: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x1484c8u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1484cc: 0xc0521ec  jal         func_1487B0
    ctx->pc = 0x1484CCu;
    SET_GPR_U32(ctx, 31, 0x1484D4u);
    ctx->pc = 0x1487B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1487B0u, 0x1484CCu, 0x1484D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1484D4u;
label_1484d4:
    // 0x1484d4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1484d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1484d8: 0x2407006a  addiu       $a3, $zero, 0x6A
    ctx->pc = 0x1484d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x1484dc: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x1484dcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x1484e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1484e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1484e4: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1484e4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1484e8: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1484e8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1484ec: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x1484ecu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1484f0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1484f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1484f4: 0x3c0a00a4  lui         $t2, 0xA4
    ctx->pc = 0x1484f4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)164 << 16));
    // 0x1484f8: 0x354ac800  ori         $t2, $t2, 0xC800
    ctx->pc = 0x1484f8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)51200);
    // 0x1484fc: 0xc04dc80  jal         func_137200
    ctx->pc = 0x1484FCu;
    SET_GPR_U32(ctx, 31, 0x148504u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x1484FCu, 0x148504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148504u;
label_148504:
    // 0x148504: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x148504u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x148508: 0xc050620  jal         func_141880
    ctx->pc = 0x148508u;
    SET_GPR_U32(ctx, 31, 0x148510u);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x148508u, 0x148510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148510u;
label_148510:
    // 0x148510: 0xe7a000bc  swc1        $f0, 0xBC($sp)
    ctx->pc = 0x148510u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
    // 0x148514: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x148514u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x148518: 0x3c034200  lui         $v1, 0x4200
    ctx->pc = 0x148518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16896 << 16));
    // 0x14851c: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x14851cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x148520: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x148520u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x148524: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x148524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x148528: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x148528u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x14852c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14852cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x148530: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x148530u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x148534: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x148534u;
    SET_GPR_U32(ctx, 31, 0x14853Cu);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x148534u, 0x14853Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14853Cu;
label_14853c:
    // 0x14853c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x14853cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x148540: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x148540u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x148544: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x148544u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x148548: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x148548u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14854c: 0xc04e988  jal         func_13A620
    ctx->pc = 0x14854Cu;
    SET_GPR_U32(ctx, 31, 0x148554u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x14854Cu, 0x148554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148554u;
label_148554:
    // 0x148554: 0xc053d6c  jal         func_14F5B0
    ctx->pc = 0x148554u;
    SET_GPR_U32(ctx, 31, 0x14855Cu);
    ctx->pc = 0x14F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F5B0u, 0x148554u, 0x14855Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14855Cu;
label_14855c:
    // 0x14855c: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x14855cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x148560: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x148560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x148564: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x148564u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x148568: 0x3e00008  jr          $ra
    ctx->pc = 0x148568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148570u;
}
