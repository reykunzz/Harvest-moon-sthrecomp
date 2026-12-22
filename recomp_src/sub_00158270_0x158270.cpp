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

// Function: sub_00158270
// Address: 0x158270 - 0x158640
void sub_00158270_0x158270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158270_0x158270");
#endif

    switch (ctx->pc) {
        case 0x158270u: goto label_158270;
        case 0x158274u: goto label_158274;
        case 0x158278u: goto label_158278;
        case 0x15827cu: goto label_15827c;
        case 0x158280u: goto label_158280;
        case 0x158284u: goto label_158284;
        case 0x158288u: goto label_158288;
        case 0x15828cu: goto label_15828c;
        case 0x158290u: goto label_158290;
        case 0x158294u: goto label_158294;
        case 0x158298u: goto label_158298;
        case 0x15829cu: goto label_15829c;
        case 0x1582a0u: goto label_1582a0;
        case 0x1582a4u: goto label_1582a4;
        case 0x1582a8u: goto label_1582a8;
        case 0x1582acu: goto label_1582ac;
        case 0x1582b0u: goto label_1582b0;
        case 0x1582b4u: goto label_1582b4;
        case 0x1582b8u: goto label_1582b8;
        case 0x1582bcu: goto label_1582bc;
        case 0x1582c0u: goto label_1582c0;
        case 0x1582c4u: goto label_1582c4;
        case 0x1582c8u: goto label_1582c8;
        case 0x1582ccu: goto label_1582cc;
        case 0x1582d0u: goto label_1582d0;
        case 0x1582d4u: goto label_1582d4;
        case 0x1582d8u: goto label_1582d8;
        case 0x1582dcu: goto label_1582dc;
        case 0x1582e0u: goto label_1582e0;
        case 0x1582e4u: goto label_1582e4;
        case 0x1582e8u: goto label_1582e8;
        case 0x1582ecu: goto label_1582ec;
        case 0x1582f0u: goto label_1582f0;
        case 0x1582f4u: goto label_1582f4;
        case 0x1582f8u: goto label_1582f8;
        case 0x1582fcu: goto label_1582fc;
        case 0x158300u: goto label_158300;
        case 0x158304u: goto label_158304;
        case 0x158308u: goto label_158308;
        case 0x15830cu: goto label_15830c;
        case 0x158310u: goto label_158310;
        case 0x158314u: goto label_158314;
        case 0x158318u: goto label_158318;
        case 0x15831cu: goto label_15831c;
        case 0x158320u: goto label_158320;
        case 0x158324u: goto label_158324;
        case 0x158328u: goto label_158328;
        case 0x15832cu: goto label_15832c;
        case 0x158330u: goto label_158330;
        case 0x158334u: goto label_158334;
        case 0x158338u: goto label_158338;
        case 0x15833cu: goto label_15833c;
        case 0x158340u: goto label_158340;
        case 0x158344u: goto label_158344;
        case 0x158348u: goto label_158348;
        case 0x15834cu: goto label_15834c;
        case 0x158350u: goto label_158350;
        case 0x158354u: goto label_158354;
        case 0x158358u: goto label_158358;
        case 0x15835cu: goto label_15835c;
        case 0x158360u: goto label_158360;
        case 0x158364u: goto label_158364;
        case 0x158368u: goto label_158368;
        case 0x15836cu: goto label_15836c;
        case 0x158370u: goto label_158370;
        case 0x158374u: goto label_158374;
        case 0x158378u: goto label_158378;
        case 0x15837cu: goto label_15837c;
        case 0x158380u: goto label_158380;
        case 0x158384u: goto label_158384;
        case 0x158388u: goto label_158388;
        case 0x15838cu: goto label_15838c;
        case 0x158390u: goto label_158390;
        case 0x158394u: goto label_158394;
        case 0x158398u: goto label_158398;
        case 0x15839cu: goto label_15839c;
        case 0x1583a0u: goto label_1583a0;
        case 0x1583a4u: goto label_1583a4;
        case 0x1583a8u: goto label_1583a8;
        case 0x1583acu: goto label_1583ac;
        case 0x1583b0u: goto label_1583b0;
        case 0x1583b4u: goto label_1583b4;
        case 0x1583b8u: goto label_1583b8;
        case 0x1583bcu: goto label_1583bc;
        case 0x1583c0u: goto label_1583c0;
        case 0x1583c4u: goto label_1583c4;
        case 0x1583c8u: goto label_1583c8;
        case 0x1583ccu: goto label_1583cc;
        case 0x1583d0u: goto label_1583d0;
        case 0x1583d4u: goto label_1583d4;
        case 0x1583d8u: goto label_1583d8;
        case 0x1583dcu: goto label_1583dc;
        case 0x1583e0u: goto label_1583e0;
        case 0x1583e4u: goto label_1583e4;
        case 0x1583e8u: goto label_1583e8;
        case 0x1583ecu: goto label_1583ec;
        case 0x1583f0u: goto label_1583f0;
        case 0x1583f4u: goto label_1583f4;
        case 0x1583f8u: goto label_1583f8;
        case 0x1583fcu: goto label_1583fc;
        case 0x158400u: goto label_158400;
        case 0x158404u: goto label_158404;
        case 0x158408u: goto label_158408;
        case 0x15840cu: goto label_15840c;
        case 0x158410u: goto label_158410;
        case 0x158414u: goto label_158414;
        case 0x158418u: goto label_158418;
        case 0x15841cu: goto label_15841c;
        case 0x158420u: goto label_158420;
        case 0x158424u: goto label_158424;
        case 0x158428u: goto label_158428;
        case 0x15842cu: goto label_15842c;
        case 0x158430u: goto label_158430;
        case 0x158434u: goto label_158434;
        case 0x158438u: goto label_158438;
        case 0x15843cu: goto label_15843c;
        case 0x158440u: goto label_158440;
        case 0x158444u: goto label_158444;
        case 0x158448u: goto label_158448;
        case 0x15844cu: goto label_15844c;
        case 0x158450u: goto label_158450;
        case 0x158454u: goto label_158454;
        case 0x158458u: goto label_158458;
        case 0x15845cu: goto label_15845c;
        case 0x158460u: goto label_158460;
        case 0x158464u: goto label_158464;
        case 0x158468u: goto label_158468;
        case 0x15846cu: goto label_15846c;
        case 0x158470u: goto label_158470;
        case 0x158474u: goto label_158474;
        case 0x158478u: goto label_158478;
        case 0x15847cu: goto label_15847c;
        case 0x158480u: goto label_158480;
        case 0x158484u: goto label_158484;
        case 0x158488u: goto label_158488;
        case 0x15848cu: goto label_15848c;
        case 0x158490u: goto label_158490;
        case 0x158494u: goto label_158494;
        case 0x158498u: goto label_158498;
        case 0x15849cu: goto label_15849c;
        case 0x1584a0u: goto label_1584a0;
        case 0x1584a4u: goto label_1584a4;
        case 0x1584a8u: goto label_1584a8;
        case 0x1584acu: goto label_1584ac;
        case 0x1584b0u: goto label_1584b0;
        case 0x1584b4u: goto label_1584b4;
        case 0x1584b8u: goto label_1584b8;
        case 0x1584bcu: goto label_1584bc;
        case 0x1584c0u: goto label_1584c0;
        case 0x1584c4u: goto label_1584c4;
        case 0x1584c8u: goto label_1584c8;
        case 0x1584ccu: goto label_1584cc;
        case 0x1584d0u: goto label_1584d0;
        case 0x1584d4u: goto label_1584d4;
        case 0x1584d8u: goto label_1584d8;
        case 0x1584dcu: goto label_1584dc;
        case 0x1584e0u: goto label_1584e0;
        case 0x1584e4u: goto label_1584e4;
        case 0x1584e8u: goto label_1584e8;
        case 0x1584ecu: goto label_1584ec;
        case 0x1584f0u: goto label_1584f0;
        case 0x1584f4u: goto label_1584f4;
        case 0x1584f8u: goto label_1584f8;
        case 0x1584fcu: goto label_1584fc;
        case 0x158500u: goto label_158500;
        case 0x158504u: goto label_158504;
        case 0x158508u: goto label_158508;
        case 0x15850cu: goto label_15850c;
        case 0x158510u: goto label_158510;
        case 0x158514u: goto label_158514;
        case 0x158518u: goto label_158518;
        case 0x15851cu: goto label_15851c;
        case 0x158520u: goto label_158520;
        case 0x158524u: goto label_158524;
        case 0x158528u: goto label_158528;
        case 0x15852cu: goto label_15852c;
        case 0x158530u: goto label_158530;
        case 0x158534u: goto label_158534;
        case 0x158538u: goto label_158538;
        case 0x15853cu: goto label_15853c;
        case 0x158540u: goto label_158540;
        case 0x158544u: goto label_158544;
        case 0x158548u: goto label_158548;
        case 0x15854cu: goto label_15854c;
        case 0x158550u: goto label_158550;
        case 0x158554u: goto label_158554;
        case 0x158558u: goto label_158558;
        case 0x15855cu: goto label_15855c;
        case 0x158560u: goto label_158560;
        case 0x158564u: goto label_158564;
        case 0x158568u: goto label_158568;
        case 0x15856cu: goto label_15856c;
        case 0x158570u: goto label_158570;
        case 0x158574u: goto label_158574;
        case 0x158578u: goto label_158578;
        case 0x15857cu: goto label_15857c;
        case 0x158580u: goto label_158580;
        case 0x158584u: goto label_158584;
        case 0x158588u: goto label_158588;
        case 0x15858cu: goto label_15858c;
        case 0x158590u: goto label_158590;
        case 0x158594u: goto label_158594;
        case 0x158598u: goto label_158598;
        case 0x15859cu: goto label_15859c;
        case 0x1585a0u: goto label_1585a0;
        case 0x1585a4u: goto label_1585a4;
        case 0x1585a8u: goto label_1585a8;
        case 0x1585acu: goto label_1585ac;
        case 0x1585b0u: goto label_1585b0;
        case 0x1585b4u: goto label_1585b4;
        case 0x1585b8u: goto label_1585b8;
        case 0x1585bcu: goto label_1585bc;
        case 0x1585c0u: goto label_1585c0;
        case 0x1585c4u: goto label_1585c4;
        case 0x1585c8u: goto label_1585c8;
        case 0x1585ccu: goto label_1585cc;
        case 0x1585d0u: goto label_1585d0;
        case 0x1585d4u: goto label_1585d4;
        case 0x1585d8u: goto label_1585d8;
        case 0x1585dcu: goto label_1585dc;
        case 0x1585e0u: goto label_1585e0;
        case 0x1585e4u: goto label_1585e4;
        case 0x1585e8u: goto label_1585e8;
        case 0x1585ecu: goto label_1585ec;
        case 0x1585f0u: goto label_1585f0;
        case 0x1585f4u: goto label_1585f4;
        case 0x1585f8u: goto label_1585f8;
        case 0x1585fcu: goto label_1585fc;
        case 0x158600u: goto label_158600;
        case 0x158604u: goto label_158604;
        case 0x158608u: goto label_158608;
        case 0x15860cu: goto label_15860c;
        case 0x158610u: goto label_158610;
        case 0x158614u: goto label_158614;
        case 0x158618u: goto label_158618;
        case 0x15861cu: goto label_15861c;
        case 0x158620u: goto label_158620;
        case 0x158624u: goto label_158624;
        case 0x158628u: goto label_158628;
        case 0x15862cu: goto label_15862c;
        case 0x158630u: goto label_158630;
        case 0x158634u: goto label_158634;
        case 0x158638u: goto label_158638;
        case 0x15863cu: goto label_15863c;
        default: break;
    }

    ctx->pc = 0x158270u;

label_158270:
    // 0x158270: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x158270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_158274:
    // 0x158274: 0x7fbf0090  sq          $ra, 0x90($sp)
    ctx->pc = 0x158274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 31));
label_158278:
    // 0x158278: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x158278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_15827c:
    // 0x15827c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x15827cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_158280:
    // 0x158280: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x158280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_158284:
    // 0x158284: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x158284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_158288:
    // 0x158288: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x158288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_15828c:
    // 0x15828c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x15828cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_158290:
    // 0x158290: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x158290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_158294:
    // 0x158294: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x158294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_158298:
    // 0x158298: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x158298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_15829c:
    // 0x15829c: 0xa3a400b0  sb          $a0, 0xB0($sp)
    ctx->pc = 0x15829cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 176), (uint8_t)GPR_U32(ctx, 4));
label_1582a0:
    // 0x1582a0: 0xa7a500b8  sh          $a1, 0xB8($sp)
    ctx->pc = 0x1582a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 184), (uint16_t)GPR_U32(ctx, 5));
label_1582a4:
    // 0x1582a4: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1582a4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1582a8:
    // 0x1582a8: 0x7000ae28  paddub      $s5, $zero, $zero
    ctx->pc = 0x1582a8u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1582ac:
    // 0x1582ac: 0xafa000a8  sw          $zero, 0xA8($sp)
    ctx->pc = 0x1582acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
label_1582b0:
    // 0x1582b0: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1582b0u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1582b4:
    // 0x1582b4: 0x7000b628  paddub      $s6, $zero, $zero
    ctx->pc = 0x1582b4u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1582b8:
    // 0x1582b8: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x1582b8u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1582bc:
    // 0x1582bc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1582bcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1582c0:
    // 0x1582c0: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x1582c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
label_1582c4:
    // 0x1582c4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1582c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1582c8:
    // 0x1582c8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1582c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1582cc:
    // 0x1582cc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1582ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1582d0:
    // 0x1582d0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1582d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1582d4:
    // 0x1582d4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1582d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_1582d8:
    // 0x1582d8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1582d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
label_1582dc:
    // 0x1582dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1582dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1582e0:
    // 0x1582e0: 0x8c550028  lw          $s5, 0x28($v0)
    ctx->pc = 0x1582e0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_1582e4:
    // 0x1582e4: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x1582e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
label_1582e8:
    // 0x1582e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1582e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1582ec:
    // 0x1582ec: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1582ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1582f0:
    // 0x1582f0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1582f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1582f4:
    // 0x1582f4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1582f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1582f8:
    // 0x1582f8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1582f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_1582fc:
    // 0x1582fc: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1582fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
label_158300:
    // 0x158300: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x158300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_158304:
    // 0x158304: 0x97a200b8  lhu         $v0, 0xB8($sp)
    ctx->pc = 0x158304u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
label_158308:
    // 0x158308: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x158308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_15830c:
    // 0x15830c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15830cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_158310:
    // 0x158310: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x158310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_158314:
    // 0x158314: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x158314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_158318:
    // 0x158318: 0x8c560000  lw          $s6, 0x0($v0)
    ctx->pc = 0x158318u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_15831c:
    // 0x15831c: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x15831cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
label_158320:
    // 0x158320: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x158320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_158324:
    // 0x158324: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x158324u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_158328:
    // 0x158328: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x158328u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_15832c:
    // 0x15832c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15832cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_158330:
    // 0x158330: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x158330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_158334:
    // 0x158334: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x158334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
label_158338:
    // 0x158338: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x158338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_15833c:
    // 0x15833c: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x15833cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_158340:
    // 0x158340: 0x562021  addu        $a0, $v0, $s6
    ctx->pc = 0x158340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_158344:
    // 0x158344: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x158344u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
label_158348:
    // 0x158348: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x158348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_15834c:
    // 0x15834c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15834cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_158350:
    // 0x158350: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x158350u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_158354:
    // 0x158354: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x158354u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_158358:
    // 0x158358: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x158358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_15835c:
    // 0x15835c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15835cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
label_158360:
    // 0x158360: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x158360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_158364:
    // 0x158364: 0xac440028  sw          $a0, 0x28($v0)
    ctx->pc = 0x158364u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 4));
label_158368:
    // 0x158368: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x158368u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
label_15836c:
    // 0x15836c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15836cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_158370:
    // 0x158370: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x158370u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_158374:
    // 0x158374: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x158374u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_158378:
    // 0x158378: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x158378u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_15837c:
    // 0x15837c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15837cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_158380:
    // 0x158380: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x158380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
label_158384:
    // 0x158384: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x158384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_158388:
    // 0x158388: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x158388u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
label_15838c:
    // 0x15838c: 0xa3a200af  sb          $v0, 0xAF($sp)
    ctx->pc = 0x15838cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 175), (uint8_t)GPR_U32(ctx, 2));
label_158390:
    // 0x158390: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x158390u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
label_158394:
    // 0x158394: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x158394u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_158398:
    // 0x158398: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x158398u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_15839c:
    // 0x15839c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15839cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1583a0:
    // 0x1583a0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1583a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1583a4:
    // 0x1583a4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1583a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_1583a8:
    // 0x1583a8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1583a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
label_1583ac:
    // 0x1583ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1583acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1583b0:
    // 0x1583b0: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x1583b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
label_1583b4:
    // 0x1583b4: 0x305e00ff  andi        $fp, $v0, 0xFF
    ctx->pc = 0x1583b4u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1583b8:
    // 0x1583b8: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1583b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1583bc:
    // 0x1583bc: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x1583bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
label_1583c0:
    // 0x1583c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1583c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1583c4:
    // 0x1583c4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1583c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1583c8:
    // 0x1583c8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1583c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1583cc:
    // 0x1583cc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1583ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1583d0:
    // 0x1583d0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1583d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_1583d4:
    // 0x1583d4: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1583d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
label_1583d8:
    // 0x1583d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1583d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1583dc:
    // 0x1583dc: 0xa0440007  sb          $a0, 0x7($v0)
    ctx->pc = 0x1583dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 4));
label_1583e0:
    // 0x1583e0: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x1583e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
label_1583e4:
    // 0x1583e4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1583e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1583e8:
    // 0x1583e8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1583e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1583ec:
    // 0x1583ec: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1583ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1583f0:
    // 0x1583f0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1583f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1583f4:
    // 0x1583f4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1583f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_1583f8:
    // 0x1583f8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1583f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
label_1583fc:
    // 0x1583fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1583fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_158400:
    // 0x158400: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x158400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_158404:
    // 0x158404: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x158404u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_158408:
    // 0x158408: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x158408u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
label_15840c:
    // 0x15840c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15840cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_158410:
    // 0x158410: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x158410u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_158414:
    // 0x158414: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x158414u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_158418:
    // 0x158418: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x158418u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_15841c:
    // 0x15841c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15841cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_158420:
    // 0x158420: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x158420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
label_158424:
    // 0x158424: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x158424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_158428:
    // 0x158428: 0xa0440008  sb          $a0, 0x8($v0)
    ctx->pc = 0x158428u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 4));
label_15842c:
    // 0x15842c: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x15842cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
label_158430:
    // 0x158430: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x158430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_158434:
    // 0x158434: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x158434u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_158438:
    // 0x158438: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x158438u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_15843c:
    // 0x15843c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15843cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_158440:
    // 0x158440: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x158440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_158444:
    // 0x158444: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x158444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
label_158448:
    // 0x158448: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x158448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_15844c:
    // 0x15844c: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x15844cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_158450:
    // 0x158450: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x158450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_158454:
    // 0x158454: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x158454u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
label_158458:
    // 0x158458: 0x10000043  b           . + 4 + (0x43 << 2)
label_15845c:
    if (ctx->pc == 0x15845Cu) {
        ctx->pc = 0x158460u;
        goto label_158460;
    }
    ctx->pc = 0x158458u;
    {
        const bool branch_taken_0x158458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x158458) {
            ctx->pc = 0x158568u;
            goto label_158568;
        }
    }
    ctx->pc = 0x158460u;
label_158460:
    // 0x158460: 0x93a400b0  lbu         $a0, 0xB0($sp)
    ctx->pc = 0x158460u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
label_158464:
    // 0x158464: 0xc0555bc  jal         func_1556F0
label_158468:
    if (ctx->pc == 0x158468u) {
        ctx->pc = 0x15846Cu;
        goto label_15846c;
    }
    ctx->pc = 0x158464u;
    SET_GPR_U32(ctx, 31, 0x15846Cu);
    ctx->pc = 0x1556F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1556F0u, 0x158464u, 0x15846Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15846Cu;
label_15846c:
    // 0x15846c: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x15846cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_158470:
    // 0x158470: 0x3264ffff  andi        $a0, $s3, 0xFFFF
    ctx->pc = 0x158470u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
label_158474:
    // 0x158474: 0x2c81000c  sltiu       $at, $a0, 0xC
    ctx->pc = 0x158474u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
label_158478:
    // 0x158478: 0x10200038  beqz        $at, . + 4 + (0x38 << 2)
label_15847c:
    if (ctx->pc == 0x15847Cu) {
        ctx->pc = 0x158480u;
        goto label_158480;
    }
    ctx->pc = 0x158478u;
    {
        const bool branch_taken_0x158478 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x158478) {
            ctx->pc = 0x15855Cu;
            goto label_15855c;
        }
    }
    ctx->pc = 0x158480u;
label_158480:
    // 0x158480: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x158480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_158484:
    // 0x158484: 0x24435110  addiu       $v1, $v0, 0x5110
    ctx->pc = 0x158484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 20752));
label_158488:
    // 0x158488: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x158488u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_15848c:
    // 0x15848c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15848cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_158490:
    // 0x158490: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x158490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_158494:
    // 0x158494: 0x400008  jr          $v0
label_158498:
    if (ctx->pc == 0x158498u) {
        ctx->pc = 0x15849Cu;
        goto label_15849c;
    }
    ctx->pc = 0x158494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158494u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x15849Cu;
label_15849c:
    // 0x15849c: 0x0  nop
    ctx->pc = 0x15849cu;
    // NOP
label_1584a0:
    // 0x1584a0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1584a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1584a4:
    // 0x1584a4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1584a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1584a8:
    // 0x1584a8: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1584a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1584ac:
    // 0x1584ac: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_1584b0:
    if (ctx->pc == 0x1584B0u) {
        ctx->pc = 0x1584B4u;
        goto label_1584b4;
    }
    ctx->pc = 0x1584ACu;
    {
        const bool branch_taken_0x1584ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1584ac) {
            ctx->pc = 0x1584C0u;
            goto label_1584c0;
        }
    }
    ctx->pc = 0x1584B4u;
label_1584b4:
    // 0x1584b4: 0x323200ff  andi        $s2, $s1, 0xFF
    ctx->pc = 0x1584b4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1584b8:
    // 0x1584b8: 0x10000003  b           . + 4 + (0x3 << 2)
label_1584bc:
    if (ctx->pc == 0x1584BCu) {
        ctx->pc = 0x1584C0u;
        goto label_1584c0;
    }
    ctx->pc = 0x1584B8u;
    {
        const bool branch_taken_0x1584b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1584b8) {
            ctx->pc = 0x1584C8u;
            goto label_1584c8;
        }
    }
    ctx->pc = 0x1584C0u;
label_1584c0:
    // 0x1584c0: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x1584c0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1584c4:
    // 0x1584c4: 0x0  nop
    ctx->pc = 0x1584c4u;
    // NOP
label_1584c8:
    // 0x1584c8: 0x325100ff  andi        $s1, $s2, 0xFF
    ctx->pc = 0x1584c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1584cc:
    // 0x1584cc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1584ccu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1584d0:
    // 0x1584d0: 0x10000025  b           . + 4 + (0x25 << 2)
label_1584d4:
    if (ctx->pc == 0x1584D4u) {
        ctx->pc = 0x1584D8u;
        goto label_1584d8;
    }
    ctx->pc = 0x1584D0u;
    {
        const bool branch_taken_0x1584d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1584d0) {
            ctx->pc = 0x158568u;
            goto label_158568;
        }
    }
    ctx->pc = 0x1584D8u;
label_1584d8:
    // 0x1584d8: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x1584d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
label_1584dc:
    // 0x1584dc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1584dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1584e0:
    // 0x1584e0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1584e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1584e4:
    // 0x1584e4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1584e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1584e8:
    // 0x1584e8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1584e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1584ec:
    // 0x1584ec: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1584ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_1584f0:
    // 0x1584f0: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1584f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
label_1584f4:
    // 0x1584f4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1584f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1584f8:
    // 0x1584f8: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x1584f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_1584fc:
    // 0x1584fc: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1584fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_158500:
    // 0x158500: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x158500u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
label_158504:
    // 0x158504: 0x10000018  b           . + 4 + (0x18 << 2)
label_158508:
    if (ctx->pc == 0x158508u) {
        ctx->pc = 0x15850Cu;
        goto label_15850c;
    }
    ctx->pc = 0x158504u;
    {
        const bool branch_taken_0x158504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x158504) {
            ctx->pc = 0x158568u;
            goto label_158568;
        }
    }
    ctx->pc = 0x15850Cu;
label_15850c:
    // 0x15850c: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x15850cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_158510:
    // 0x158510: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x158510u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_158514:
    // 0x158514: 0x0  nop
    ctx->pc = 0x158514u;
    // NOP
label_158518:
    // 0x158518: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x158518u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
label_15851c:
    // 0x15851c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15851cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_158520:
    // 0x158520: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x158520u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_158524:
    // 0x158524: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x158524u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_158528:
    // 0x158528: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x158528u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_15852c:
    // 0x15852c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15852cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_158530:
    // 0x158530: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x158530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
label_158534:
    // 0x158534: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x158534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_158538:
    // 0x158538: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x158538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_15853c:
    // 0x15853c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15853cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_158540:
    // 0x158540: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x158540u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
label_158544:
    // 0x158544: 0x10000008  b           . + 4 + (0x8 << 2)
label_158548:
    if (ctx->pc == 0x158548u) {
        ctx->pc = 0x15854Cu;
        goto label_15854c;
    }
    ctx->pc = 0x158544u;
    {
        const bool branch_taken_0x158544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x158544) {
            ctx->pc = 0x158568u;
            goto label_158568;
        }
    }
    ctx->pc = 0x15854Cu;
label_15854c:
    // 0x15854c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15854cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_158550:
    // 0x158550: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x158550u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_158554:
    // 0x158554: 0x10000004  b           . + 4 + (0x4 << 2)
label_158558:
    if (ctx->pc == 0x158558u) {
        ctx->pc = 0x15855Cu;
        goto label_15855c;
    }
    ctx->pc = 0x158554u;
    {
        const bool branch_taken_0x158554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x158554) {
            ctx->pc = 0x158568u;
            goto label_158568;
        }
    }
    ctx->pc = 0x15855Cu;
label_15855c:
    // 0x15855c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x15855cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_158560:
    // 0x158560: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x158560u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_158564:
    // 0x158564: 0x0  nop
    ctx->pc = 0x158564u;
    // NOP
label_158568:
    // 0x158568: 0x1280ffbd  beqz        $s4, . + 4 + (-0x43 << 2)
label_15856c:
    if (ctx->pc == 0x15856Cu) {
        ctx->pc = 0x158570u;
        goto label_158570;
    }
    ctx->pc = 0x158568u;
    {
        const bool branch_taken_0x158568 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x158568) {
            ctx->pc = 0x158460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158460;
        }
    }
    ctx->pc = 0x158570u;
label_158570:
    // 0x158570: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x158570u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
label_158574:
    // 0x158574: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x158574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_158578:
    // 0x158578: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x158578u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_15857c:
    // 0x15857c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15857cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_158580:
    // 0x158580: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x158580u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_158584:
    // 0x158584: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x158584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_158588:
    // 0x158588: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x158588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
label_15858c:
    // 0x15858c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15858cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_158590:
    // 0x158590: 0xac550028  sw          $s5, 0x28($v0)
    ctx->pc = 0x158590u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 21));
label_158594:
    // 0x158594: 0x93a400af  lbu         $a0, 0xAF($sp)
    ctx->pc = 0x158594u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
label_158598:
    // 0x158598: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x158598u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
label_15859c:
    // 0x15859c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15859cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1585a0:
    // 0x1585a0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1585a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1585a4:
    // 0x1585a4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1585a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1585a8:
    // 0x1585a8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1585a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1585ac:
    // 0x1585ac: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1585acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_1585b0:
    // 0x1585b0: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1585b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
label_1585b4:
    // 0x1585b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1585b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1585b8:
    // 0x1585b8: 0xa0440007  sb          $a0, 0x7($v0)
    ctx->pc = 0x1585b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 4));
label_1585bc:
    // 0x1585bc: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x1585bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
label_1585c0:
    // 0x1585c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1585c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1585c4:
    // 0x1585c4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1585c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1585c8:
    // 0x1585c8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1585c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1585cc:
    // 0x1585cc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1585ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1585d0:
    // 0x1585d0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1585d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_1585d4:
    // 0x1585d4: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1585d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
label_1585d8:
    // 0x1585d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1585d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1585dc:
    // 0x1585dc: 0xa05e0008  sb          $fp, 0x8($v0)
    ctx->pc = 0x1585dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 30));
label_1585e0:
    // 0x1585e0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1585e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1585e4:
    // 0x1585e4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1585e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1585e8:
    // 0x1585e8: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1585e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1585ec:
    // 0x1585ec: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
label_1585f0:
    if (ctx->pc == 0x1585F0u) {
        ctx->pc = 0x1585F4u;
        goto label_1585f4;
    }
    ctx->pc = 0x1585ECu;
    {
        const bool branch_taken_0x1585ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1585ec) {
            ctx->pc = 0x158600u;
            goto label_158600;
        }
    }
    ctx->pc = 0x1585F4u;
label_1585f4:
    // 0x1585f4: 0x323700ff  andi        $s7, $s1, 0xFF
    ctx->pc = 0x1585f4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1585f8:
    // 0x1585f8: 0x10000002  b           . + 4 + (0x2 << 2)
label_1585fc:
    if (ctx->pc == 0x1585FCu) {
        ctx->pc = 0x158600u;
        goto label_158600;
    }
    ctx->pc = 0x1585F8u;
    {
        const bool branch_taken_0x1585f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1585f8) {
            ctx->pc = 0x158604u;
            goto label_158604;
        }
    }
    ctx->pc = 0x158600u;
label_158600:
    // 0x158600: 0x321700ff  andi        $s7, $s0, 0xFF
    ctx->pc = 0x158600u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_158604:
    // 0x158604: 0x72e01628  paddub      $v0, $s7, $zero
    ctx->pc = 0x158604u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 23), GPR_VEC(ctx, 0)));
label_158608:
    // 0x158608: 0x7bbf0090  lq          $ra, 0x90($sp)
    ctx->pc = 0x158608u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_15860c:
    // 0x15860c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x15860cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_158610:
    // 0x158610: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x158610u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_158614:
    // 0x158614: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x158614u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_158618:
    // 0x158618: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x158618u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_15861c:
    // 0x15861c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x15861cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_158620:
    // 0x158620: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x158620u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_158624:
    // 0x158624: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x158624u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_158628:
    // 0x158628: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x158628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_15862c:
    // 0x15862c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15862cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_158630:
    // 0x158630: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x158630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_158634:
    // 0x158634: 0x3e00008  jr          $ra
label_158638:
    if (ctx->pc == 0x158638u) {
        ctx->pc = 0x15863Cu;
        goto label_15863c;
    }
    ctx->pc = 0x158634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15863Cu;
label_15863c:
    // 0x15863c: 0x0  nop
    ctx->pc = 0x15863cu;
    // NOP
    ctx->pc = 0x158640u;
}
