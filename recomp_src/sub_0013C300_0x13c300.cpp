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

// Function: sub_0013C300
// Address: 0x13c300 - 0x13c7a0
void sub_0013C300_0x13c300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013C300_0x13c300");
#endif

    switch (ctx->pc) {
        case 0x13c300u: goto label_13c300;
        case 0x13c304u: goto label_13c304;
        case 0x13c308u: goto label_13c308;
        case 0x13c30cu: goto label_13c30c;
        case 0x13c310u: goto label_13c310;
        case 0x13c314u: goto label_13c314;
        case 0x13c318u: goto label_13c318;
        case 0x13c31cu: goto label_13c31c;
        case 0x13c320u: goto label_13c320;
        case 0x13c324u: goto label_13c324;
        case 0x13c328u: goto label_13c328;
        case 0x13c32cu: goto label_13c32c;
        case 0x13c330u: goto label_13c330;
        case 0x13c334u: goto label_13c334;
        case 0x13c338u: goto label_13c338;
        case 0x13c33cu: goto label_13c33c;
        case 0x13c340u: goto label_13c340;
        case 0x13c344u: goto label_13c344;
        case 0x13c348u: goto label_13c348;
        case 0x13c34cu: goto label_13c34c;
        case 0x13c350u: goto label_13c350;
        case 0x13c354u: goto label_13c354;
        case 0x13c358u: goto label_13c358;
        case 0x13c35cu: goto label_13c35c;
        case 0x13c360u: goto label_13c360;
        case 0x13c364u: goto label_13c364;
        case 0x13c368u: goto label_13c368;
        case 0x13c36cu: goto label_13c36c;
        case 0x13c370u: goto label_13c370;
        case 0x13c374u: goto label_13c374;
        case 0x13c378u: goto label_13c378;
        case 0x13c37cu: goto label_13c37c;
        case 0x13c380u: goto label_13c380;
        case 0x13c384u: goto label_13c384;
        case 0x13c388u: goto label_13c388;
        case 0x13c38cu: goto label_13c38c;
        case 0x13c390u: goto label_13c390;
        case 0x13c394u: goto label_13c394;
        case 0x13c398u: goto label_13c398;
        case 0x13c39cu: goto label_13c39c;
        case 0x13c3a0u: goto label_13c3a0;
        case 0x13c3a4u: goto label_13c3a4;
        case 0x13c3a8u: goto label_13c3a8;
        case 0x13c3acu: goto label_13c3ac;
        case 0x13c3b0u: goto label_13c3b0;
        case 0x13c3b4u: goto label_13c3b4;
        case 0x13c3b8u: goto label_13c3b8;
        case 0x13c3bcu: goto label_13c3bc;
        case 0x13c3c0u: goto label_13c3c0;
        case 0x13c3c4u: goto label_13c3c4;
        case 0x13c3c8u: goto label_13c3c8;
        case 0x13c3ccu: goto label_13c3cc;
        case 0x13c3d0u: goto label_13c3d0;
        case 0x13c3d4u: goto label_13c3d4;
        case 0x13c3d8u: goto label_13c3d8;
        case 0x13c3dcu: goto label_13c3dc;
        case 0x13c3e0u: goto label_13c3e0;
        case 0x13c3e4u: goto label_13c3e4;
        case 0x13c3e8u: goto label_13c3e8;
        case 0x13c3ecu: goto label_13c3ec;
        case 0x13c3f0u: goto label_13c3f0;
        case 0x13c3f4u: goto label_13c3f4;
        case 0x13c3f8u: goto label_13c3f8;
        case 0x13c3fcu: goto label_13c3fc;
        case 0x13c400u: goto label_13c400;
        case 0x13c404u: goto label_13c404;
        case 0x13c408u: goto label_13c408;
        case 0x13c40cu: goto label_13c40c;
        case 0x13c410u: goto label_13c410;
        case 0x13c414u: goto label_13c414;
        case 0x13c418u: goto label_13c418;
        case 0x13c41cu: goto label_13c41c;
        case 0x13c420u: goto label_13c420;
        case 0x13c424u: goto label_13c424;
        case 0x13c428u: goto label_13c428;
        case 0x13c42cu: goto label_13c42c;
        case 0x13c430u: goto label_13c430;
        case 0x13c434u: goto label_13c434;
        case 0x13c438u: goto label_13c438;
        case 0x13c43cu: goto label_13c43c;
        case 0x13c440u: goto label_13c440;
        case 0x13c444u: goto label_13c444;
        case 0x13c448u: goto label_13c448;
        case 0x13c44cu: goto label_13c44c;
        case 0x13c450u: goto label_13c450;
        case 0x13c454u: goto label_13c454;
        case 0x13c458u: goto label_13c458;
        case 0x13c45cu: goto label_13c45c;
        case 0x13c460u: goto label_13c460;
        case 0x13c464u: goto label_13c464;
        case 0x13c468u: goto label_13c468;
        case 0x13c46cu: goto label_13c46c;
        case 0x13c470u: goto label_13c470;
        case 0x13c474u: goto label_13c474;
        case 0x13c478u: goto label_13c478;
        case 0x13c47cu: goto label_13c47c;
        case 0x13c480u: goto label_13c480;
        case 0x13c484u: goto label_13c484;
        case 0x13c488u: goto label_13c488;
        case 0x13c48cu: goto label_13c48c;
        case 0x13c490u: goto label_13c490;
        case 0x13c494u: goto label_13c494;
        case 0x13c498u: goto label_13c498;
        case 0x13c49cu: goto label_13c49c;
        case 0x13c4a0u: goto label_13c4a0;
        case 0x13c4a4u: goto label_13c4a4;
        case 0x13c4a8u: goto label_13c4a8;
        case 0x13c4acu: goto label_13c4ac;
        case 0x13c4b0u: goto label_13c4b0;
        case 0x13c4b4u: goto label_13c4b4;
        case 0x13c4b8u: goto label_13c4b8;
        case 0x13c4bcu: goto label_13c4bc;
        case 0x13c4c0u: goto label_13c4c0;
        case 0x13c4c4u: goto label_13c4c4;
        case 0x13c4c8u: goto label_13c4c8;
        case 0x13c4ccu: goto label_13c4cc;
        case 0x13c4d0u: goto label_13c4d0;
        case 0x13c4d4u: goto label_13c4d4;
        case 0x13c4d8u: goto label_13c4d8;
        case 0x13c4dcu: goto label_13c4dc;
        case 0x13c4e0u: goto label_13c4e0;
        case 0x13c4e4u: goto label_13c4e4;
        case 0x13c4e8u: goto label_13c4e8;
        case 0x13c4ecu: goto label_13c4ec;
        case 0x13c4f0u: goto label_13c4f0;
        case 0x13c4f4u: goto label_13c4f4;
        case 0x13c4f8u: goto label_13c4f8;
        case 0x13c4fcu: goto label_13c4fc;
        case 0x13c500u: goto label_13c500;
        case 0x13c504u: goto label_13c504;
        case 0x13c508u: goto label_13c508;
        case 0x13c50cu: goto label_13c50c;
        case 0x13c510u: goto label_13c510;
        case 0x13c514u: goto label_13c514;
        case 0x13c518u: goto label_13c518;
        case 0x13c51cu: goto label_13c51c;
        case 0x13c520u: goto label_13c520;
        case 0x13c524u: goto label_13c524;
        case 0x13c528u: goto label_13c528;
        case 0x13c52cu: goto label_13c52c;
        case 0x13c530u: goto label_13c530;
        case 0x13c534u: goto label_13c534;
        case 0x13c538u: goto label_13c538;
        case 0x13c53cu: goto label_13c53c;
        case 0x13c540u: goto label_13c540;
        case 0x13c544u: goto label_13c544;
        case 0x13c548u: goto label_13c548;
        case 0x13c54cu: goto label_13c54c;
        case 0x13c550u: goto label_13c550;
        case 0x13c554u: goto label_13c554;
        case 0x13c558u: goto label_13c558;
        case 0x13c55cu: goto label_13c55c;
        case 0x13c560u: goto label_13c560;
        case 0x13c564u: goto label_13c564;
        case 0x13c568u: goto label_13c568;
        case 0x13c56cu: goto label_13c56c;
        case 0x13c570u: goto label_13c570;
        case 0x13c574u: goto label_13c574;
        case 0x13c578u: goto label_13c578;
        case 0x13c57cu: goto label_13c57c;
        case 0x13c580u: goto label_13c580;
        case 0x13c584u: goto label_13c584;
        case 0x13c588u: goto label_13c588;
        case 0x13c58cu: goto label_13c58c;
        case 0x13c590u: goto label_13c590;
        case 0x13c594u: goto label_13c594;
        case 0x13c598u: goto label_13c598;
        case 0x13c59cu: goto label_13c59c;
        case 0x13c5a0u: goto label_13c5a0;
        case 0x13c5a4u: goto label_13c5a4;
        case 0x13c5a8u: goto label_13c5a8;
        case 0x13c5acu: goto label_13c5ac;
        case 0x13c5b0u: goto label_13c5b0;
        case 0x13c5b4u: goto label_13c5b4;
        case 0x13c5b8u: goto label_13c5b8;
        case 0x13c5bcu: goto label_13c5bc;
        case 0x13c5c0u: goto label_13c5c0;
        case 0x13c5c4u: goto label_13c5c4;
        case 0x13c5c8u: goto label_13c5c8;
        case 0x13c5ccu: goto label_13c5cc;
        case 0x13c5d0u: goto label_13c5d0;
        case 0x13c5d4u: goto label_13c5d4;
        case 0x13c5d8u: goto label_13c5d8;
        case 0x13c5dcu: goto label_13c5dc;
        case 0x13c5e0u: goto label_13c5e0;
        case 0x13c5e4u: goto label_13c5e4;
        case 0x13c5e8u: goto label_13c5e8;
        case 0x13c5ecu: goto label_13c5ec;
        case 0x13c5f0u: goto label_13c5f0;
        case 0x13c5f4u: goto label_13c5f4;
        case 0x13c5f8u: goto label_13c5f8;
        case 0x13c5fcu: goto label_13c5fc;
        case 0x13c600u: goto label_13c600;
        case 0x13c604u: goto label_13c604;
        case 0x13c608u: goto label_13c608;
        case 0x13c60cu: goto label_13c60c;
        case 0x13c610u: goto label_13c610;
        case 0x13c614u: goto label_13c614;
        case 0x13c618u: goto label_13c618;
        case 0x13c61cu: goto label_13c61c;
        case 0x13c620u: goto label_13c620;
        case 0x13c624u: goto label_13c624;
        case 0x13c628u: goto label_13c628;
        case 0x13c62cu: goto label_13c62c;
        case 0x13c630u: goto label_13c630;
        case 0x13c634u: goto label_13c634;
        case 0x13c638u: goto label_13c638;
        case 0x13c63cu: goto label_13c63c;
        case 0x13c640u: goto label_13c640;
        case 0x13c644u: goto label_13c644;
        case 0x13c648u: goto label_13c648;
        case 0x13c64cu: goto label_13c64c;
        case 0x13c650u: goto label_13c650;
        case 0x13c654u: goto label_13c654;
        case 0x13c658u: goto label_13c658;
        case 0x13c65cu: goto label_13c65c;
        case 0x13c660u: goto label_13c660;
        case 0x13c664u: goto label_13c664;
        case 0x13c668u: goto label_13c668;
        case 0x13c66cu: goto label_13c66c;
        case 0x13c670u: goto label_13c670;
        case 0x13c674u: goto label_13c674;
        case 0x13c678u: goto label_13c678;
        case 0x13c67cu: goto label_13c67c;
        case 0x13c680u: goto label_13c680;
        case 0x13c684u: goto label_13c684;
        case 0x13c688u: goto label_13c688;
        case 0x13c68cu: goto label_13c68c;
        case 0x13c690u: goto label_13c690;
        case 0x13c694u: goto label_13c694;
        case 0x13c698u: goto label_13c698;
        case 0x13c69cu: goto label_13c69c;
        case 0x13c6a0u: goto label_13c6a0;
        case 0x13c6a4u: goto label_13c6a4;
        case 0x13c6a8u: goto label_13c6a8;
        case 0x13c6acu: goto label_13c6ac;
        case 0x13c6b0u: goto label_13c6b0;
        case 0x13c6b4u: goto label_13c6b4;
        case 0x13c6b8u: goto label_13c6b8;
        case 0x13c6bcu: goto label_13c6bc;
        case 0x13c6c0u: goto label_13c6c0;
        case 0x13c6c4u: goto label_13c6c4;
        case 0x13c6c8u: goto label_13c6c8;
        case 0x13c6ccu: goto label_13c6cc;
        case 0x13c6d0u: goto label_13c6d0;
        case 0x13c6d4u: goto label_13c6d4;
        case 0x13c6d8u: goto label_13c6d8;
        case 0x13c6dcu: goto label_13c6dc;
        case 0x13c6e0u: goto label_13c6e0;
        case 0x13c6e4u: goto label_13c6e4;
        case 0x13c6e8u: goto label_13c6e8;
        case 0x13c6ecu: goto label_13c6ec;
        case 0x13c6f0u: goto label_13c6f0;
        case 0x13c6f4u: goto label_13c6f4;
        case 0x13c6f8u: goto label_13c6f8;
        case 0x13c6fcu: goto label_13c6fc;
        case 0x13c700u: goto label_13c700;
        case 0x13c704u: goto label_13c704;
        case 0x13c708u: goto label_13c708;
        case 0x13c70cu: goto label_13c70c;
        case 0x13c710u: goto label_13c710;
        case 0x13c714u: goto label_13c714;
        case 0x13c718u: goto label_13c718;
        case 0x13c71cu: goto label_13c71c;
        case 0x13c720u: goto label_13c720;
        case 0x13c724u: goto label_13c724;
        case 0x13c728u: goto label_13c728;
        case 0x13c72cu: goto label_13c72c;
        case 0x13c730u: goto label_13c730;
        case 0x13c734u: goto label_13c734;
        case 0x13c738u: goto label_13c738;
        case 0x13c73cu: goto label_13c73c;
        case 0x13c740u: goto label_13c740;
        case 0x13c744u: goto label_13c744;
        case 0x13c748u: goto label_13c748;
        case 0x13c74cu: goto label_13c74c;
        case 0x13c750u: goto label_13c750;
        case 0x13c754u: goto label_13c754;
        case 0x13c758u: goto label_13c758;
        case 0x13c75cu: goto label_13c75c;
        case 0x13c760u: goto label_13c760;
        case 0x13c764u: goto label_13c764;
        case 0x13c768u: goto label_13c768;
        case 0x13c76cu: goto label_13c76c;
        case 0x13c770u: goto label_13c770;
        case 0x13c774u: goto label_13c774;
        case 0x13c778u: goto label_13c778;
        case 0x13c77cu: goto label_13c77c;
        case 0x13c780u: goto label_13c780;
        case 0x13c784u: goto label_13c784;
        case 0x13c788u: goto label_13c788;
        case 0x13c78cu: goto label_13c78c;
        case 0x13c790u: goto label_13c790;
        case 0x13c794u: goto label_13c794;
        case 0x13c798u: goto label_13c798;
        case 0x13c79cu: goto label_13c79c;
        default: break;
    }

    ctx->pc = 0x13c300u;

label_13c300:
    // 0x13c300: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x13c300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_13c304:
    // 0x13c304: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x13c304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
label_13c308:
    // 0x13c308: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13c308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_13c30c:
    // 0x13c30c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13c30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_13c310:
    // 0x13c310: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13c310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_13c314:
    // 0x13c314: 0xa3a40040  sb          $a0, 0x40($sp)
    ctx->pc = 0x13c314u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 4));
label_13c318:
    // 0x13c318: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x13c318u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
label_13c31c:
    // 0x13c31c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13c31cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_13c320:
    // 0x13c320: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13c320u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_13c324:
    // 0x13c324: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13c324u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_13c328:
    // 0x13c328: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13c328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
label_13c32c:
    // 0x13c32c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13c32cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13c330:
    // 0x13c330: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x13c330u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_13c334:
    // 0x13c334: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x13c334u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_13c338:
    // 0x13c338: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x13c338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_13c33c:
    // 0x13c33c: 0x1083010e  beq         $a0, $v1, . + 4 + (0x10E << 2)
label_13c340:
    if (ctx->pc == 0x13C340u) {
        ctx->pc = 0x13C344u;
        goto label_13c344;
    }
    ctx->pc = 0x13C33Cu;
    {
        const bool branch_taken_0x13c33c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13c33c) {
            ctx->pc = 0x13C778u;
            goto label_13c778;
        }
    }
    ctx->pc = 0x13C344u;
label_13c344:
    // 0x13c344: 0x93838950  lbu         $v1, -0x76B0($gp)
    ctx->pc = 0x13c344u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
label_13c348:
    // 0x13c348: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13c348u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_13c34c:
    // 0x13c34c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x13c34cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_13c350:
    // 0x13c350: 0x10830109  beq         $a0, $v1, . + 4 + (0x109 << 2)
label_13c354:
    if (ctx->pc == 0x13C354u) {
        ctx->pc = 0x13C358u;
        goto label_13c358;
    }
    ctx->pc = 0x13C350u;
    {
        const bool branch_taken_0x13c350 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13c350) {
            ctx->pc = 0x13C778u;
            goto label_13c778;
        }
    }
    ctx->pc = 0x13C358u;
label_13c358:
    // 0x13c358: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x13c358u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
label_13c35c:
    // 0x13c35c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13c35cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13c360:
    // 0x13c360: 0x24020075  addiu       $v0, $zero, 0x75
    ctx->pc = 0x13c360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
label_13c364:
    // 0x13c364: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
label_13c368:
    if (ctx->pc == 0x13C368u) {
        ctx->pc = 0x13C36Cu;
        goto label_13c36c;
    }
    ctx->pc = 0x13C364u;
    {
        const bool branch_taken_0x13c364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13c364) {
            ctx->pc = 0x13C3ECu;
            goto label_13c3ec;
        }
    }
    ctx->pc = 0x13C36Cu;
label_13c36c:
    // 0x13c36c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x13c36cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_13c370:
    // 0x13c370: 0xc050610  jal         func_141840
label_13c374:
    if (ctx->pc == 0x13C374u) {
        ctx->pc = 0x13C378u;
        goto label_13c378;
    }
    ctx->pc = 0x13C370u;
    SET_GPR_U32(ctx, 31, 0x13C378u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x13C370u, 0x13C378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C378u;
label_13c378:
    // 0x13c378: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x13c378u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13c37c:
    // 0x13c37c: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x13c37cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
label_13c380:
    // 0x13c380: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13c380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13c384:
    // 0x13c384: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13c384u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_13c388:
    // 0x13c388: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13c388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_13c38c:
    // 0x13c38c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13c38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_13c390:
    // 0x13c390: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13c390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13c394:
    // 0x13c394: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x13c394u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
label_13c398:
    // 0x13c398: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x13c398u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13c39c:
    // 0x13c39c: 0x93828010  lbu         $v0, -0x7FF0($gp)
    ctx->pc = 0x13c39cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934544)));
label_13c3a0:
    // 0x13c3a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13c3a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13c3a4:
    // 0x13c3a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13c3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13c3a8:
    // 0x13c3a8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13c3a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13c3ac:
    // 0x13c3ac: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x13c3acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13c3b0:
    // 0x13c3b0: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x13c3b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
label_13c3b4:
    // 0x13c3b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13c3b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13c3b8:
    // 0x13c3b8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13c3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_13c3bc:
    // 0x13c3bc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13c3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_13c3c0:
    // 0x13c3c0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13c3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_13c3c4:
    // 0x13c3c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13c3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13c3c8:
    // 0x13c3c8: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x13c3c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
label_13c3cc:
    // 0x13c3cc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x13c3ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13c3d0:
    // 0x13c3d0: 0x93828011  lbu         $v0, -0x7FEF($gp)
    ctx->pc = 0x13c3d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934545)));
label_13c3d4:
    // 0x13c3d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13c3d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13c3d8:
    // 0x13c3d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13c3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13c3dc:
    // 0x13c3dc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13c3dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13c3e0:
    // 0x13c3e0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x13c3e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13c3e4:
    // 0x13c3e4: 0x10000029  b           . + 4 + (0x29 << 2)
label_13c3e8:
    if (ctx->pc == 0x13C3E8u) {
        ctx->pc = 0x13C3ECu;
        goto label_13c3ec;
    }
    ctx->pc = 0x13C3E4u;
    {
        const bool branch_taken_0x13c3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13c3e4) {
            ctx->pc = 0x13C48Cu;
            goto label_13c48c;
        }
    }
    ctx->pc = 0x13C3ECu;
label_13c3ec:
    // 0x13c3ec: 0x93a40040  lbu         $a0, 0x40($sp)
    ctx->pc = 0x13c3ecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
label_13c3f0:
    // 0x13c3f0: 0xc050610  jal         func_141840
label_13c3f4:
    if (ctx->pc == 0x13C3F4u) {
        ctx->pc = 0x13C3F8u;
        goto label_13c3f8;
    }
    ctx->pc = 0x13C3F0u;
    SET_GPR_U32(ctx, 31, 0x13C3F8u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x13C3F0u, 0x13C3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C3F8u;
label_13c3f8:
    // 0x13c3f8: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x13c3f8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13c3fc:
    // 0x13c3fc: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x13c3fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
label_13c400:
    // 0x13c400: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13c400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13c404:
    // 0x13c404: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13c404u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_13c408:
    // 0x13c408: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13c408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_13c40c:
    // 0x13c40c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13c40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_13c410:
    // 0x13c410: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13c410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13c414:
    // 0x13c414: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x13c414u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
label_13c418:
    // 0x13c418: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x13c418u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13c41c:
    // 0x13c41c: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x13c41cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_13c420:
    // 0x13c420: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x13c420u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_13c424:
    // 0x13c424: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13c424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
label_13c428:
    // 0x13c428: 0x24428ab0  addiu       $v0, $v0, -0x7550
    ctx->pc = 0x13c428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937264));
label_13c42c:
    // 0x13c42c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13c42cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13c430:
    // 0x13c430: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x13c430u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_13c434:
    // 0x13c434: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13c434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13c438:
    // 0x13c438: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x13c438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_13c43c:
    // 0x13c43c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13c43cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13c440:
    // 0x13c440: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x13c440u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13c444:
    // 0x13c444: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x13c444u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
label_13c448:
    // 0x13c448: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13c448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13c44c:
    // 0x13c44c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13c44cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_13c450:
    // 0x13c450: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13c450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_13c454:
    // 0x13c454: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13c454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_13c458:
    // 0x13c458: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13c458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13c45c:
    // 0x13c45c: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x13c45cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
label_13c460:
    // 0x13c460: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x13c460u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13c464:
    // 0x13c464: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x13c464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_13c468:
    // 0x13c468: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x13c468u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_13c46c:
    // 0x13c46c: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13c46cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
label_13c470:
    // 0x13c470: 0x24428ab0  addiu       $v0, $v0, -0x7550
    ctx->pc = 0x13c470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937264));
label_13c474:
    // 0x13c474: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13c474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13c478:
    // 0x13c478: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x13c478u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_13c47c:
    // 0x13c47c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13c47cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13c480:
    // 0x13c480: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x13c480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_13c484:
    // 0x13c484: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13c484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13c488:
    // 0x13c488: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x13c488u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13c48c:
    // 0x13c48c: 0x93848950  lbu         $a0, -0x76B0($gp)
    ctx->pc = 0x13c48cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
label_13c490:
    // 0x13c490: 0xc053058  jal         func_14C160
label_13c494:
    if (ctx->pc == 0x13C494u) {
        ctx->pc = 0x13C498u;
        goto label_13c498;
    }
    ctx->pc = 0x13C490u;
    SET_GPR_U32(ctx, 31, 0x13C498u);
    ctx->pc = 0x14C160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C160u, 0x13C490u, 0x13C498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C498u;
label_13c498:
    // 0x13c498: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x13c498u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13c49c:
    // 0x13c49c: 0x2ca10007  sltiu       $at, $a1, 0x7
    ctx->pc = 0x13c49cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_13c4a0:
    // 0x13c4a0: 0x102000b5  beqz        $at, . + 4 + (0xB5 << 2)
label_13c4a4:
    if (ctx->pc == 0x13C4A4u) {
        ctx->pc = 0x13C4A8u;
        goto label_13c4a8;
    }
    ctx->pc = 0x13C4A0u;
    {
        const bool branch_taken_0x13c4a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13c4a0) {
            ctx->pc = 0x13C778u;
            goto label_13c778;
        }
    }
    ctx->pc = 0x13C4A8u;
label_13c4a8:
    // 0x13c4a8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x13c4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_13c4ac:
    // 0x13c4ac: 0x24645030  addiu       $a0, $v1, 0x5030
    ctx->pc = 0x13c4acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 20528));
label_13c4b0:
    // 0x13c4b0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x13c4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_13c4b4:
    // 0x13c4b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13c4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13c4b8:
    // 0x13c4b8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x13c4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_13c4bc:
    // 0x13c4bc: 0x600008  jr          $v1
label_13c4c0:
    if (ctx->pc == 0x13C4C0u) {
        ctx->pc = 0x13C4C4u;
        goto label_13c4c4;
    }
    ctx->pc = 0x13C4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C4BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x13C4C4u;
label_13c4c4:
    // 0x13c4c4: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x13c4c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
label_13c4c8:
    // 0x13c4c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13c4c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13c4cc:
    // 0x13c4cc: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x13c4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_13c4d0:
    // 0x13c4d0: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
label_13c4d4:
    if (ctx->pc == 0x13C4D4u) {
        ctx->pc = 0x13C4D8u;
        goto label_13c4d8;
    }
    ctx->pc = 0x13C4D0u;
    {
        const bool branch_taken_0x13c4d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13c4d0) {
            ctx->pc = 0x13C528u;
            goto label_13c528;
        }
    }
    ctx->pc = 0x13C4D8u;
label_13c4d8:
    // 0x13c4d8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13c4d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13c4dc:
    // 0x13c4dc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13c4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13c4e0:
    // 0x13c4e0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13c4e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13c4e4:
    // 0x13c4e4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13c4e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13c4e8:
    // 0x13c4e8: 0x3c02c1f0  lui         $v0, 0xC1F0
    ctx->pc = 0x13c4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49648 << 16));
label_13c4ec:
    // 0x13c4ec: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13c4ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13c4f0:
    // 0x13c4f0: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x13c4f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_13c4f4:
    // 0x13c4f4: 0xc048610  jal         func_121840
label_13c4f8:
    if (ctx->pc == 0x13C4F8u) {
        ctx->pc = 0x13C4FCu;
        goto label_13c4fc;
    }
    ctx->pc = 0x13C4F4u;
    SET_GPR_U32(ctx, 31, 0x13C4FCu);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13C4F4u, 0x13C4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C4FCu;
label_13c4fc:
    // 0x13c4fc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13c4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13c500:
    // 0x13c500: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13c500u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13c504:
    // 0x13c504: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13c504u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13c508:
    // 0x13c508: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13c508u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13c50c:
    // 0x13c50c: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x13c50cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
label_13c510:
    // 0x13c510: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13c510u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13c514:
    // 0x13c514: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x13c514u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_13c518:
    // 0x13c518: 0xc048610  jal         func_121840
label_13c51c:
    if (ctx->pc == 0x13C51Cu) {
        ctx->pc = 0x13C520u;
        goto label_13c520;
    }
    ctx->pc = 0x13C518u;
    SET_GPR_U32(ctx, 31, 0x13C520u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13C518u, 0x13C520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C520u;
label_13c520:
    // 0x13c520: 0x10000095  b           . + 4 + (0x95 << 2)
label_13c524:
    if (ctx->pc == 0x13C524u) {
        ctx->pc = 0x13C528u;
        goto label_13c528;
    }
    ctx->pc = 0x13C520u;
    {
        const bool branch_taken_0x13c520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13c520) {
            ctx->pc = 0x13C778u;
            goto label_13c778;
        }
    }
    ctx->pc = 0x13C528u;
label_13c528:
    // 0x13c528: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13c528u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13c52c:
    // 0x13c52c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13c52cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13c530:
    // 0x13c530: 0x3c02c170  lui         $v0, 0xC170
    ctx->pc = 0x13c530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49520 << 16));
label_13c534:
    // 0x13c534: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13c534u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13c538:
    // 0x13c538: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13c538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13c53c:
    // 0x13c53c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13c53cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13c540:
    // 0x13c540: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x13c540u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_13c544:
    // 0x13c544: 0xc048610  jal         func_121840
label_13c548:
    if (ctx->pc == 0x13C548u) {
        ctx->pc = 0x13C54Cu;
        goto label_13c54c;
    }
    ctx->pc = 0x13C544u;
    SET_GPR_U32(ctx, 31, 0x13C54Cu);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13C544u, 0x13C54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C54Cu;
label_13c54c:
    // 0x13c54c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13c54cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13c550:
    // 0x13c550: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13c550u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13c554:
    // 0x13c554: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x13c554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
label_13c558:
    // 0x13c558: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13c558u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13c55c:
    // 0x13c55c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13c55cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13c560:
    // 0x13c560: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13c560u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13c564:
    // 0x13c564: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x13c564u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_13c568:
    // 0x13c568: 0xc048610  jal         func_121840
label_13c56c:
    if (ctx->pc == 0x13C56Cu) {
        ctx->pc = 0x13C570u;
        goto label_13c570;
    }
    ctx->pc = 0x13C568u;
    SET_GPR_U32(ctx, 31, 0x13C570u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13C568u, 0x13C570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C570u;
label_13c570:
    // 0x13c570: 0x10000081  b           . + 4 + (0x81 << 2)
label_13c574:
    if (ctx->pc == 0x13C574u) {
        ctx->pc = 0x13C578u;
        goto label_13c578;
    }
    ctx->pc = 0x13C570u;
    {
        const bool branch_taken_0x13c570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13c570) {
            ctx->pc = 0x13C778u;
            goto label_13c778;
        }
    }
    ctx->pc = 0x13C578u;
label_13c578:
    // 0x13c578: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x13c578u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
label_13c57c:
    // 0x13c57c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13c57cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13c580:
    // 0x13c580: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x13c580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_13c584:
    // 0x13c584: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
label_13c588:
    if (ctx->pc == 0x13C588u) {
        ctx->pc = 0x13C58Cu;
        goto label_13c58c;
    }
    ctx->pc = 0x13C584u;
    {
        const bool branch_taken_0x13c584 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13c584) {
            ctx->pc = 0x13C5DCu;
            goto label_13c5dc;
        }
    }
    ctx->pc = 0x13C58Cu;
label_13c58c:
    // 0x13c58c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13c58cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13c590:
    // 0x13c590: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13c590u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13c594:
    // 0x13c594: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x13c594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
label_13c598:
    // 0x13c598: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13c598u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13c59c:
    // 0x13c59c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13c59cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13c5a0:
    // 0x13c5a0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13c5a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13c5a4:
    // 0x13c5a4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x13c5a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_13c5a8:
    // 0x13c5a8: 0xc048610  jal         func_121840
label_13c5ac:
    if (ctx->pc == 0x13C5ACu) {
        ctx->pc = 0x13C5B0u;
        goto label_13c5b0;
    }
    ctx->pc = 0x13C5A8u;
    SET_GPR_U32(ctx, 31, 0x13C5B0u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13C5A8u, 0x13C5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C5B0u;
label_13c5b0:
    // 0x13c5b0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13c5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13c5b4:
    // 0x13c5b4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13c5b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13c5b8:
    // 0x13c5b8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13c5b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13c5bc:
    // 0x13c5bc: 0x3c02c170  lui         $v0, 0xC170
    ctx->pc = 0x13c5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49520 << 16));
label_13c5c0:
    // 0x13c5c0: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13c5c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13c5c4:
    // 0x13c5c4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13c5c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13c5c8:
    // 0x13c5c8: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x13c5c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_13c5cc:
    // 0x13c5cc: 0xc048610  jal         func_121840
label_13c5d0:
    if (ctx->pc == 0x13C5D0u) {
        ctx->pc = 0x13C5D4u;
        goto label_13c5d4;
    }
    ctx->pc = 0x13C5CCu;
    SET_GPR_U32(ctx, 31, 0x13C5D4u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13C5CCu, 0x13C5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C5D4u;
label_13c5d4:
    // 0x13c5d4: 0x10000068  b           . + 4 + (0x68 << 2)
label_13c5d8:
    if (ctx->pc == 0x13C5D8u) {
        ctx->pc = 0x13C5DCu;
        goto label_13c5dc;
    }
    ctx->pc = 0x13C5D4u;
    {
        const bool branch_taken_0x13c5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13c5d4) {
            ctx->pc = 0x13C778u;
            goto label_13c778;
        }
    }
    ctx->pc = 0x13C5DCu;
label_13c5dc:
    // 0x13c5dc: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x13c5dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
label_13c5e0:
    // 0x13c5e0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13c5e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13c5e4:
    // 0x13c5e4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x13c5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_13c5e8:
    // 0x13c5e8: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
label_13c5ec:
    if (ctx->pc == 0x13C5ECu) {
        ctx->pc = 0x13C5F0u;
        goto label_13c5f0;
    }
    ctx->pc = 0x13C5E8u;
    {
        const bool branch_taken_0x13c5e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13c5e8) {
            ctx->pc = 0x13C640u;
            goto label_13c640;
        }
    }
    ctx->pc = 0x13C5F0u;
label_13c5f0:
    // 0x13c5f0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13c5f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13c5f4:
    // 0x13c5f4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13c5f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13c5f8:
    // 0x13c5f8: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x13c5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
label_13c5fc:
    // 0x13c5fc: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13c5fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13c600:
    // 0x13c600: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13c600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13c604:
    // 0x13c604: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13c604u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13c608:
    // 0x13c608: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x13c608u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_13c60c:
    // 0x13c60c: 0xc048610  jal         func_121840
label_13c610:
    if (ctx->pc == 0x13C610u) {
        ctx->pc = 0x13C614u;
        goto label_13c614;
    }
    ctx->pc = 0x13C60Cu;
    SET_GPR_U32(ctx, 31, 0x13C614u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13C60Cu, 0x13C614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C614u;
label_13c614:
    // 0x13c614: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13c614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13c618:
    // 0x13c618: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13c618u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13c61c:
    // 0x13c61c: 0x3c02c180  lui         $v0, 0xC180
    ctx->pc = 0x13c61cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49536 << 16));
label_13c620:
    // 0x13c620: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13c620u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13c624:
    // 0x13c624: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13c624u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13c628:
    // 0x13c628: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13c628u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13c62c:
    // 0x13c62c: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x13c62cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_13c630:
    // 0x13c630: 0xc048610  jal         func_121840
label_13c634:
    if (ctx->pc == 0x13C634u) {
        ctx->pc = 0x13C638u;
        goto label_13c638;
    }
    ctx->pc = 0x13C630u;
    SET_GPR_U32(ctx, 31, 0x13C638u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13C630u, 0x13C638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C638u;
label_13c638:
    // 0x13c638: 0x1000004f  b           . + 4 + (0x4F << 2)
label_13c63c:
    if (ctx->pc == 0x13C63Cu) {
        ctx->pc = 0x13C640u;
        goto label_13c640;
    }
    ctx->pc = 0x13C638u;
    {
        const bool branch_taken_0x13c638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13c638) {
            ctx->pc = 0x13C778u;
            goto label_13c778;
        }
    }
    ctx->pc = 0x13C640u;
label_13c640:
    // 0x13c640: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13c640u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13c644:
    // 0x13c644: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13c644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13c648:
    // 0x13c648: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13c648u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13c64c:
    // 0x13c64c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13c64cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13c650:
    // 0x13c650: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x13c650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
label_13c654:
    // 0x13c654: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13c654u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13c658:
    // 0x13c658: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x13c658u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_13c65c:
    // 0x13c65c: 0xc048610  jal         func_121840
label_13c660:
    if (ctx->pc == 0x13C660u) {
        ctx->pc = 0x13C664u;
        goto label_13c664;
    }
    ctx->pc = 0x13C65Cu;
    SET_GPR_U32(ctx, 31, 0x13C664u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13C65Cu, 0x13C664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C664u;
label_13c664:
    // 0x13c664: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13c664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13c668:
    // 0x13c668: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13c668u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13c66c:
    // 0x13c66c: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x13c66cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
label_13c670:
    // 0x13c670: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13c670u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13c674:
    // 0x13c674: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13c674u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13c678:
    // 0x13c678: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13c678u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13c67c:
    // 0x13c67c: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x13c67cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_13c680:
    // 0x13c680: 0xc048610  jal         func_121840
label_13c684:
    if (ctx->pc == 0x13C684u) {
        ctx->pc = 0x13C688u;
        goto label_13c688;
    }
    ctx->pc = 0x13C680u;
    SET_GPR_U32(ctx, 31, 0x13C688u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13C680u, 0x13C688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C688u;
label_13c688:
    // 0x13c688: 0x1000003b  b           . + 4 + (0x3B << 2)
label_13c68c:
    if (ctx->pc == 0x13C68Cu) {
        ctx->pc = 0x13C690u;
        goto label_13c690;
    }
    ctx->pc = 0x13C688u;
    {
        const bool branch_taken_0x13c688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13c688) {
            ctx->pc = 0x13C778u;
            goto label_13c778;
        }
    }
    ctx->pc = 0x13C690u;
label_13c690:
    // 0x13c690: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13c690u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13c694:
    // 0x13c694: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13c694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13c698:
    // 0x13c698: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13c698u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13c69c:
    // 0x13c69c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13c69cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13c6a0:
    // 0x13c6a0: 0x3c02c170  lui         $v0, 0xC170
    ctx->pc = 0x13c6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49520 << 16));
label_13c6a4:
    // 0x13c6a4: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13c6a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13c6a8:
    // 0x13c6a8: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x13c6a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_13c6ac:
    // 0x13c6ac: 0xc048610  jal         func_121840
label_13c6b0:
    if (ctx->pc == 0x13C6B0u) {
        ctx->pc = 0x13C6B4u;
        goto label_13c6b4;
    }
    ctx->pc = 0x13C6ACu;
    SET_GPR_U32(ctx, 31, 0x13C6B4u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13C6ACu, 0x13C6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C6B4u;
label_13c6b4:
    // 0x13c6b4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13c6b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13c6b8:
    // 0x13c6b8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13c6b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13c6bc:
    // 0x13c6bc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13c6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13c6c0:
    // 0x13c6c0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13c6c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13c6c4:
    // 0x13c6c4: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x13c6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
label_13c6c8:
    // 0x13c6c8: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13c6c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13c6cc:
    // 0x13c6cc: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x13c6ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_13c6d0:
    // 0x13c6d0: 0xc048610  jal         func_121840
label_13c6d4:
    if (ctx->pc == 0x13C6D4u) {
        ctx->pc = 0x13C6D8u;
        goto label_13c6d8;
    }
    ctx->pc = 0x13C6D0u;
    SET_GPR_U32(ctx, 31, 0x13C6D8u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13C6D0u, 0x13C6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C6D8u;
label_13c6d8:
    // 0x13c6d8: 0x10000027  b           . + 4 + (0x27 << 2)
label_13c6dc:
    if (ctx->pc == 0x13C6DCu) {
        ctx->pc = 0x13C6E0u;
        goto label_13c6e0;
    }
    ctx->pc = 0x13C6D8u;
    {
        const bool branch_taken_0x13c6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13c6d8) {
            ctx->pc = 0x13C778u;
            goto label_13c778;
        }
    }
    ctx->pc = 0x13C6E0u;
label_13c6e0:
    // 0x13c6e0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13c6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13c6e4:
    // 0x13c6e4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13c6e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13c6e8:
    // 0x13c6e8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13c6e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13c6ec:
    // 0x13c6ec: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13c6ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13c6f0:
    // 0x13c6f0: 0x3c02c160  lui         $v0, 0xC160
    ctx->pc = 0x13c6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49504 << 16));
label_13c6f4:
    // 0x13c6f4: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13c6f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13c6f8:
    // 0x13c6f8: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x13c6f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_13c6fc:
    // 0x13c6fc: 0xc048610  jal         func_121840
label_13c700:
    if (ctx->pc == 0x13C700u) {
        ctx->pc = 0x13C704u;
        goto label_13c704;
    }
    ctx->pc = 0x13C6FCu;
    SET_GPR_U32(ctx, 31, 0x13C704u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13C6FCu, 0x13C704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C704u;
label_13c704:
    // 0x13c704: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13c704u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13c708:
    // 0x13c708: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13c708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13c70c:
    // 0x13c70c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13c70cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13c710:
    // 0x13c710: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13c710u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13c714:
    // 0x13c714: 0x3c024160  lui         $v0, 0x4160
    ctx->pc = 0x13c714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16736 << 16));
label_13c718:
    // 0x13c718: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13c718u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13c71c:
    // 0x13c71c: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x13c71cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_13c720:
    // 0x13c720: 0xc048610  jal         func_121840
label_13c724:
    if (ctx->pc == 0x13C724u) {
        ctx->pc = 0x13C728u;
        goto label_13c728;
    }
    ctx->pc = 0x13C720u;
    SET_GPR_U32(ctx, 31, 0x13C728u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13C720u, 0x13C728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C728u;
label_13c728:
    // 0x13c728: 0x10000013  b           . + 4 + (0x13 << 2)
label_13c72c:
    if (ctx->pc == 0x13C72Cu) {
        ctx->pc = 0x13C730u;
        goto label_13c730;
    }
    ctx->pc = 0x13C728u;
    {
        const bool branch_taken_0x13c728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13c728) {
            ctx->pc = 0x13C778u;
            goto label_13c778;
        }
    }
    ctx->pc = 0x13C730u;
label_13c730:
    // 0x13c730: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13c730u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13c734:
    // 0x13c734: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13c734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13c738:
    // 0x13c738: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13c738u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13c73c:
    // 0x13c73c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13c73cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13c740:
    // 0x13c740: 0x3c02c1a0  lui         $v0, 0xC1A0
    ctx->pc = 0x13c740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49568 << 16));
label_13c744:
    // 0x13c744: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13c744u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13c748:
    // 0x13c748: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x13c748u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_13c74c:
    // 0x13c74c: 0xc048610  jal         func_121840
label_13c750:
    if (ctx->pc == 0x13C750u) {
        ctx->pc = 0x13C754u;
        goto label_13c754;
    }
    ctx->pc = 0x13C74Cu;
    SET_GPR_U32(ctx, 31, 0x13C754u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13C74Cu, 0x13C754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C754u;
label_13c754:
    // 0x13c754: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x13c754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
label_13c758:
    // 0x13c758: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13c758u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13c75c:
    // 0x13c75c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13c75cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13c760:
    // 0x13c760: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13c760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13c764:
    // 0x13c764: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13c764u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13c768:
    // 0x13c768: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13c768u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13c76c:
    // 0x13c76c: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x13c76cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_13c770:
    // 0x13c770: 0xc048610  jal         func_121840
label_13c774:
    if (ctx->pc == 0x13C774u) {
        ctx->pc = 0x13C778u;
        goto label_13c778;
    }
    ctx->pc = 0x13C770u;
    SET_GPR_U32(ctx, 31, 0x13C778u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13C770u, 0x13C778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C778u;
label_13c778:
    // 0x13c778: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x13c778u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_13c77c:
    // 0x13c77c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13c77cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_13c780:
    // 0x13c780: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13c780u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_13c784:
    // 0x13c784: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13c784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_13c788:
    // 0x13c788: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x13c788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_13c78c:
    // 0x13c78c: 0x3e00008  jr          $ra
label_13c790:
    if (ctx->pc == 0x13C790u) {
        ctx->pc = 0x13C794u;
        goto label_13c794;
    }
    ctx->pc = 0x13C78Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C78Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C794u;
label_13c794:
    // 0x13c794: 0x0  nop
    ctx->pc = 0x13c794u;
    // NOP
label_13c798:
    // 0x13c798: 0x0  nop
    ctx->pc = 0x13c798u;
    // NOP
label_13c79c:
    // 0x13c79c: 0x0  nop
    ctx->pc = 0x13c79cu;
    // NOP
    ctx->pc = 0x13c7a0u;
}
