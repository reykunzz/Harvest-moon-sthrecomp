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

// Function: sub_00115528
// Address: 0x115528 - 0x115900
void sub_00115528_0x115528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00115528_0x115528");
#endif

    switch (ctx->pc) {
        case 0x115528u: goto label_115528;
        case 0x11552cu: goto label_11552c;
        case 0x115530u: goto label_115530;
        case 0x115534u: goto label_115534;
        case 0x115538u: goto label_115538;
        case 0x11553cu: goto label_11553c;
        case 0x115540u: goto label_115540;
        case 0x115544u: goto label_115544;
        case 0x115548u: goto label_115548;
        case 0x11554cu: goto label_11554c;
        case 0x115550u: goto label_115550;
        case 0x115554u: goto label_115554;
        case 0x115558u: goto label_115558;
        case 0x11555cu: goto label_11555c;
        case 0x115560u: goto label_115560;
        case 0x115564u: goto label_115564;
        case 0x115568u: goto label_115568;
        case 0x11556cu: goto label_11556c;
        case 0x115570u: goto label_115570;
        case 0x115574u: goto label_115574;
        case 0x115578u: goto label_115578;
        case 0x11557cu: goto label_11557c;
        case 0x115580u: goto label_115580;
        case 0x115584u: goto label_115584;
        case 0x115588u: goto label_115588;
        case 0x11558cu: goto label_11558c;
        case 0x115590u: goto label_115590;
        case 0x115594u: goto label_115594;
        case 0x115598u: goto label_115598;
        case 0x11559cu: goto label_11559c;
        case 0x1155a0u: goto label_1155a0;
        case 0x1155a4u: goto label_1155a4;
        case 0x1155a8u: goto label_1155a8;
        case 0x1155acu: goto label_1155ac;
        case 0x1155b0u: goto label_1155b0;
        case 0x1155b4u: goto label_1155b4;
        case 0x1155b8u: goto label_1155b8;
        case 0x1155bcu: goto label_1155bc;
        case 0x1155c0u: goto label_1155c0;
        case 0x1155c4u: goto label_1155c4;
        case 0x1155c8u: goto label_1155c8;
        case 0x1155ccu: goto label_1155cc;
        case 0x1155d0u: goto label_1155d0;
        case 0x1155d4u: goto label_1155d4;
        case 0x1155d8u: goto label_1155d8;
        case 0x1155dcu: goto label_1155dc;
        case 0x1155e0u: goto label_1155e0;
        case 0x1155e4u: goto label_1155e4;
        case 0x1155e8u: goto label_1155e8;
        case 0x1155ecu: goto label_1155ec;
        case 0x1155f0u: goto label_1155f0;
        case 0x1155f4u: goto label_1155f4;
        case 0x1155f8u: goto label_1155f8;
        case 0x1155fcu: goto label_1155fc;
        case 0x115600u: goto label_115600;
        case 0x115604u: goto label_115604;
        case 0x115608u: goto label_115608;
        case 0x11560cu: goto label_11560c;
        case 0x115610u: goto label_115610;
        case 0x115614u: goto label_115614;
        case 0x115618u: goto label_115618;
        case 0x11561cu: goto label_11561c;
        case 0x115620u: goto label_115620;
        case 0x115624u: goto label_115624;
        case 0x115628u: goto label_115628;
        case 0x11562cu: goto label_11562c;
        case 0x115630u: goto label_115630;
        case 0x115634u: goto label_115634;
        case 0x115638u: goto label_115638;
        case 0x11563cu: goto label_11563c;
        case 0x115640u: goto label_115640;
        case 0x115644u: goto label_115644;
        case 0x115648u: goto label_115648;
        case 0x11564cu: goto label_11564c;
        case 0x115650u: goto label_115650;
        case 0x115654u: goto label_115654;
        case 0x115658u: goto label_115658;
        case 0x11565cu: goto label_11565c;
        case 0x115660u: goto label_115660;
        case 0x115664u: goto label_115664;
        case 0x115668u: goto label_115668;
        case 0x11566cu: goto label_11566c;
        case 0x115670u: goto label_115670;
        case 0x115674u: goto label_115674;
        case 0x115678u: goto label_115678;
        case 0x11567cu: goto label_11567c;
        case 0x115680u: goto label_115680;
        case 0x115684u: goto label_115684;
        case 0x115688u: goto label_115688;
        case 0x11568cu: goto label_11568c;
        case 0x115690u: goto label_115690;
        case 0x115694u: goto label_115694;
        case 0x115698u: goto label_115698;
        case 0x11569cu: goto label_11569c;
        case 0x1156a0u: goto label_1156a0;
        case 0x1156a4u: goto label_1156a4;
        case 0x1156a8u: goto label_1156a8;
        case 0x1156acu: goto label_1156ac;
        case 0x1156b0u: goto label_1156b0;
        case 0x1156b4u: goto label_1156b4;
        case 0x1156b8u: goto label_1156b8;
        case 0x1156bcu: goto label_1156bc;
        case 0x1156c0u: goto label_1156c0;
        case 0x1156c4u: goto label_1156c4;
        case 0x1156c8u: goto label_1156c8;
        case 0x1156ccu: goto label_1156cc;
        case 0x1156d0u: goto label_1156d0;
        case 0x1156d4u: goto label_1156d4;
        case 0x1156d8u: goto label_1156d8;
        case 0x1156dcu: goto label_1156dc;
        case 0x1156e0u: goto label_1156e0;
        case 0x1156e4u: goto label_1156e4;
        case 0x1156e8u: goto label_1156e8;
        case 0x1156ecu: goto label_1156ec;
        case 0x1156f0u: goto label_1156f0;
        case 0x1156f4u: goto label_1156f4;
        case 0x1156f8u: goto label_1156f8;
        case 0x1156fcu: goto label_1156fc;
        case 0x115700u: goto label_115700;
        case 0x115704u: goto label_115704;
        case 0x115708u: goto label_115708;
        case 0x11570cu: goto label_11570c;
        case 0x115710u: goto label_115710;
        case 0x115714u: goto label_115714;
        case 0x115718u: goto label_115718;
        case 0x11571cu: goto label_11571c;
        case 0x115720u: goto label_115720;
        case 0x115724u: goto label_115724;
        case 0x115728u: goto label_115728;
        case 0x11572cu: goto label_11572c;
        case 0x115730u: goto label_115730;
        case 0x115734u: goto label_115734;
        case 0x115738u: goto label_115738;
        case 0x11573cu: goto label_11573c;
        case 0x115740u: goto label_115740;
        case 0x115744u: goto label_115744;
        case 0x115748u: goto label_115748;
        case 0x11574cu: goto label_11574c;
        case 0x115750u: goto label_115750;
        case 0x115754u: goto label_115754;
        case 0x115758u: goto label_115758;
        case 0x11575cu: goto label_11575c;
        case 0x115760u: goto label_115760;
        case 0x115764u: goto label_115764;
        case 0x115768u: goto label_115768;
        case 0x11576cu: goto label_11576c;
        case 0x115770u: goto label_115770;
        case 0x115774u: goto label_115774;
        case 0x115778u: goto label_115778;
        case 0x11577cu: goto label_11577c;
        case 0x115780u: goto label_115780;
        case 0x115784u: goto label_115784;
        case 0x115788u: goto label_115788;
        case 0x11578cu: goto label_11578c;
        case 0x115790u: goto label_115790;
        case 0x115794u: goto label_115794;
        case 0x115798u: goto label_115798;
        case 0x11579cu: goto label_11579c;
        case 0x1157a0u: goto label_1157a0;
        case 0x1157a4u: goto label_1157a4;
        case 0x1157a8u: goto label_1157a8;
        case 0x1157acu: goto label_1157ac;
        case 0x1157b0u: goto label_1157b0;
        case 0x1157b4u: goto label_1157b4;
        case 0x1157b8u: goto label_1157b8;
        case 0x1157bcu: goto label_1157bc;
        case 0x1157c0u: goto label_1157c0;
        case 0x1157c4u: goto label_1157c4;
        case 0x1157c8u: goto label_1157c8;
        case 0x1157ccu: goto label_1157cc;
        case 0x1157d0u: goto label_1157d0;
        case 0x1157d4u: goto label_1157d4;
        case 0x1157d8u: goto label_1157d8;
        case 0x1157dcu: goto label_1157dc;
        case 0x1157e0u: goto label_1157e0;
        case 0x1157e4u: goto label_1157e4;
        case 0x1157e8u: goto label_1157e8;
        case 0x1157ecu: goto label_1157ec;
        case 0x1157f0u: goto label_1157f0;
        case 0x1157f4u: goto label_1157f4;
        case 0x1157f8u: goto label_1157f8;
        case 0x1157fcu: goto label_1157fc;
        case 0x115800u: goto label_115800;
        case 0x115804u: goto label_115804;
        case 0x115808u: goto label_115808;
        case 0x11580cu: goto label_11580c;
        case 0x115810u: goto label_115810;
        case 0x115814u: goto label_115814;
        case 0x115818u: goto label_115818;
        case 0x11581cu: goto label_11581c;
        case 0x115820u: goto label_115820;
        case 0x115824u: goto label_115824;
        case 0x115828u: goto label_115828;
        case 0x11582cu: goto label_11582c;
        case 0x115830u: goto label_115830;
        case 0x115834u: goto label_115834;
        case 0x115838u: goto label_115838;
        case 0x11583cu: goto label_11583c;
        case 0x115840u: goto label_115840;
        case 0x115844u: goto label_115844;
        case 0x115848u: goto label_115848;
        case 0x11584cu: goto label_11584c;
        case 0x115850u: goto label_115850;
        case 0x115854u: goto label_115854;
        case 0x115858u: goto label_115858;
        case 0x11585cu: goto label_11585c;
        case 0x115860u: goto label_115860;
        case 0x115864u: goto label_115864;
        case 0x115868u: goto label_115868;
        case 0x11586cu: goto label_11586c;
        case 0x115870u: goto label_115870;
        case 0x115874u: goto label_115874;
        case 0x115878u: goto label_115878;
        case 0x11587cu: goto label_11587c;
        case 0x115880u: goto label_115880;
        case 0x115884u: goto label_115884;
        case 0x115888u: goto label_115888;
        case 0x11588cu: goto label_11588c;
        case 0x115890u: goto label_115890;
        case 0x115894u: goto label_115894;
        case 0x115898u: goto label_115898;
        case 0x11589cu: goto label_11589c;
        case 0x1158a0u: goto label_1158a0;
        case 0x1158a4u: goto label_1158a4;
        case 0x1158a8u: goto label_1158a8;
        case 0x1158acu: goto label_1158ac;
        case 0x1158b0u: goto label_1158b0;
        case 0x1158b4u: goto label_1158b4;
        case 0x1158b8u: goto label_1158b8;
        case 0x1158bcu: goto label_1158bc;
        case 0x1158c0u: goto label_1158c0;
        case 0x1158c4u: goto label_1158c4;
        case 0x1158c8u: goto label_1158c8;
        case 0x1158ccu: goto label_1158cc;
        case 0x1158d0u: goto label_1158d0;
        case 0x1158d4u: goto label_1158d4;
        case 0x1158d8u: goto label_1158d8;
        case 0x1158dcu: goto label_1158dc;
        case 0x1158e0u: goto label_1158e0;
        case 0x1158e4u: goto label_1158e4;
        case 0x1158e8u: goto label_1158e8;
        case 0x1158ecu: goto label_1158ec;
        case 0x1158f0u: goto label_1158f0;
        case 0x1158f4u: goto label_1158f4;
        case 0x1158f8u: goto label_1158f8;
        case 0x1158fcu: goto label_1158fc;
        default: break;
    }

    ctx->pc = 0x115528u;

label_115528:
    // 0x115528: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x115528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_11552c:
    // 0x11552c: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x11552cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
label_115530:
    // 0x115530: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x115530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_115534:
    // 0x115534: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x115534u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_115538:
    // 0x115538: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x115538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_11553c:
    // 0x11553c: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x11553cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
label_115540:
    // 0x115540: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x115540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
label_115544:
    // 0x115544: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x115544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_115548:
    // 0x115548: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x115548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_11554c:
    // 0x11554c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11554cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_115550:
    // 0x115550: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x115550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_115554:
    // 0x115554: 0x8ed20008  lw          $s2, 0x8($s6)
    ctx->pc = 0x115554u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_115558:
    // 0x115558: 0x124000d8  beqz        $s2, . + 4 + (0xD8 << 2)
label_11555c:
    if (ctx->pc == 0x11555Cu) {
        ctx->pc = 0x11555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115558u;
        // 0x11555c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x115560u;
        goto label_115560;
    }
    ctx->pc = 0x115558u;
    {
        const bool branch_taken_0x115558 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x11555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115558u;
        // 0x11555c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115558) {
            ctx->pc = 0x1158BCu;
            goto label_1158bc;
        }
    }
    ctx->pc = 0x115560u;
label_115560:
    // 0x115560: 0x9623000c  lhu         $v1, 0xC($s1)
    ctx->pc = 0x115560u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_115564:
    // 0x115564: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x115564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
label_115568:
    // 0x115568: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_11556c:
    if (ctx->pc == 0x11556Cu) {
        ctx->pc = 0x115570u;
        goto label_115570;
    }
    ctx->pc = 0x115568u;
    {
        const bool branch_taken_0x115568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x115568) {
            ctx->pc = 0x11557Cu;
            goto label_11557c;
        }
    }
    ctx->pc = 0x115570u;
label_115570:
    // 0x115570: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x115570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_115574:
    // 0x115574: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_115578:
    if (ctx->pc == 0x115578u) {
        ctx->pc = 0x115578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115574u;
        // 0x115578: 0x8ed40000  lw          $s4, 0x0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11557Cu;
        goto label_11557c;
    }
    ctx->pc = 0x115574u;
    {
        const bool branch_taken_0x115574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x115574) {
            ctx->pc = 0x115578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115574u;
            // 0x115578: 0x8ed40000  lw          $s4, 0x0($s6) (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115594u;
            goto label_115594;
        }
    }
    ctx->pc = 0x11557Cu;
label_11557c:
    // 0x11557c: 0xc046710  jal         func_119C40
label_115580:
    if (ctx->pc == 0x115580u) {
        ctx->pc = 0x115580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11557Cu;
        // 0x115580: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x115584u;
        goto label_115584;
    }
    ctx->pc = 0x11557Cu;
    SET_GPR_U32(ctx, 31, 0x115584u);
    ctx->pc = 0x115580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11557Cu;
    // 0x115580: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119C40u, 0x11557Cu, 0x115584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115584u;
label_115584:
    // 0x115584: 0x144000d3  bnez        $v0, . + 4 + (0xD3 << 2)
label_115588:
    if (ctx->pc == 0x115588u) {
        ctx->pc = 0x115588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115584u;
        // 0x115588: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11558Cu;
        goto label_11558c;
    }
    ctx->pc = 0x115584u;
    {
        const bool branch_taken_0x115584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x115588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115584u;
        // 0x115588: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115584) {
            ctx->pc = 0x1158D4u;
            goto label_1158d4;
        }
    }
    ctx->pc = 0x11558Cu;
label_11558c:
    // 0x11558c: 0x9623000c  lhu         $v1, 0xC($s1)
    ctx->pc = 0x11558cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_115590:
    // 0x115590: 0x8ed40000  lw          $s4, 0x0($s6)
    ctx->pc = 0x115590u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_115594:
    // 0x115594: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x115594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_115598:
    // 0x115598: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_11559c:
    if (ctx->pc == 0x11559Cu) {
        ctx->pc = 0x11559Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115598u;
        // 0x11559c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1155A0u;
        goto label_1155a0;
    }
    ctx->pc = 0x115598u;
    {
        const bool branch_taken_0x115598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11559Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115598u;
        // 0x11559c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115598) {
            ctx->pc = 0x115614u;
            goto label_115614;
        }
    }
    ctx->pc = 0x1155A0u;
label_1155a0:
    // 0x1155a0: 0x24150400  addiu       $s5, $zero, 0x400
    ctx->pc = 0x1155a0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_1155a4:
    // 0x1155a4: 0x0  nop
    ctx->pc = 0x1155a4u;
    // NOP
label_1155a8:
    // 0x1155a8: 0x1640000a  bnez        $s2, . + 4 + (0xA << 2)
label_1155ac:
    if (ctx->pc == 0x1155ACu) {
        ctx->pc = 0x1155ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1155A8u;
        // 0x1155ac: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1155B0u;
        goto label_1155b0;
    }
    ctx->pc = 0x1155A8u;
    {
        const bool branch_taken_0x1155a8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1155ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1155A8u;
        // 0x1155ac: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1155a8) {
            ctx->pc = 0x1155D4u;
            goto label_1155d4;
        }
    }
    ctx->pc = 0x1155B0u;
label_1155b0:
    // 0x1155b0: 0x8e930000  lw          $s3, 0x0($s4)
    ctx->pc = 0x1155b0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1155b4:
    // 0x1155b4: 0x8e920004  lw          $s2, 0x4($s4)
    ctx->pc = 0x1155b4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1155b8:
    // 0x1155b8: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x1155b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_1155bc:
    // 0x1155bc: 0x0  nop
    ctx->pc = 0x1155bcu;
    // NOP
label_1155c0:
    // 0x1155c0: 0x0  nop
    ctx->pc = 0x1155c0u;
    // NOP
label_1155c4:
    // 0x1155c4: 0x1240fffa  beqz        $s2, . + 4 + (-0x6 << 2)
label_1155c8:
    if (ctx->pc == 0x1155C8u) {
        ctx->pc = 0x1155CCu;
        goto label_1155cc;
    }
    ctx->pc = 0x1155C4u;
    {
        const bool branch_taken_0x1155c4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1155c4) {
            ctx->pc = 0x1155B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1155b0;
        }
    }
    ctx->pc = 0x1155CCu;
label_1155cc:
    // 0x1155cc: 0x10000002  b           . + 4 + (0x2 << 2)
label_1155d0:
    if (ctx->pc == 0x1155D0u) {
        ctx->pc = 0x1155D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1155CCu;
        // 0x1155d0: 0x2e420401  sltiu       $v0, $s2, 0x401 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1155D4u;
        goto label_1155d4;
    }
    ctx->pc = 0x1155CCu;
    {
        const bool branch_taken_0x1155cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1155D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1155CCu;
        // 0x1155d0: 0x2e420401  sltiu       $v0, $s2, 0x401 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1155cc) {
            ctx->pc = 0x1155D8u;
            goto label_1155d8;
        }
    }
    ctx->pc = 0x1155D4u;
label_1155d4:
    // 0x1155d4: 0x2e420401  sltiu       $v0, $s2, 0x401
    ctx->pc = 0x1155d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
label_1155d8:
    // 0x1155d8: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x1155d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_1155dc:
    // 0x1155dc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1155dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1155e0:
    // 0x1155e0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1155e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1155e4:
    // 0x1155e4: 0x60f809  jalr        $v1
label_1155e8:
    if (ctx->pc == 0x1155E8u) {
        ctx->pc = 0x1155E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1155E4u;
        // 0x1155e8: 0x242300b  movn        $a2, $s2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1155ECu;
        goto label_1155ec;
    }
    ctx->pc = 0x1155E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1155ECu);
        ctx->pc = 0x1155E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1155E4u;
        // 0x1155e8: 0x242300b  movn        $a2, $s2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1155E4u, 0x1155ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1155ECu;
label_1155ec:
    // 0x1155ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1155ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1155f0:
    // 0x1155f0: 0x1a0000b4  blez        $s0, . + 4 + (0xB4 << 2)
label_1155f4:
    if (ctx->pc == 0x1155F4u) {
        ctx->pc = 0x1155F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1155F0u;
        // 0x1155f4: 0x2709821  addu        $s3, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1155F8u;
        goto label_1155f8;
    }
    ctx->pc = 0x1155F0u;
    {
        const bool branch_taken_0x1155f0 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1155F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1155F0u;
        // 0x1155f4: 0x2709821  addu        $s3, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1155f0) {
            ctx->pc = 0x1158C4u;
            goto label_1158c4;
        }
    }
    ctx->pc = 0x1155F8u;
label_1155f8:
    // 0x1155f8: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x1155f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_1155fc:
    // 0x1155fc: 0x2509023  subu        $s2, $s2, $s0
    ctx->pc = 0x1155fcu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_115600:
    // 0x115600: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x115600u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_115604:
    // 0x115604: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
label_115608:
    if (ctx->pc == 0x115608u) {
        ctx->pc = 0x115608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115604u;
        // 0x115608: 0xaec20008  sw          $v0, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11560Cu;
        goto label_11560c;
    }
    ctx->pc = 0x115604u;
    {
        const bool branch_taken_0x115604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x115608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115604u;
        // 0x115608: 0xaec20008  sw          $v0, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115604) {
            ctx->pc = 0x1155A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1155a8;
        }
    }
    ctx->pc = 0x11560Cu;
label_11560c:
    // 0x11560c: 0x100000b1  b           . + 4 + (0xB1 << 2)
label_115610:
    if (ctx->pc == 0x115610u) {
        ctx->pc = 0x115610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11560Cu;
        // 0x115610: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x115614u;
        goto label_115614;
    }
    ctx->pc = 0x11560Cu;
    {
        const bool branch_taken_0x11560c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11560Cu;
        // 0x115610: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11560c) {
            ctx->pc = 0x1158D4u;
            goto label_1158d4;
        }
    }
    ctx->pc = 0x115614u;
label_115614:
    // 0x115614: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x115614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_115618:
    // 0x115618: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
label_11561c:
    if (ctx->pc == 0x11561Cu) {
        ctx->pc = 0x11561Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115618u;
        // 0x11561c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x115620u;
        goto label_115620;
    }
    ctx->pc = 0x115618u;
    {
        const bool branch_taken_0x115618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11561Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115618u;
        // 0x11561c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115618) {
            ctx->pc = 0x115768u;
            goto label_115768;
        }
    }
    ctx->pc = 0x115620u;
label_115620:
    // 0x115620: 0x10000002  b           . + 4 + (0x2 << 2)
label_115624:
    if (ctx->pc == 0x115624u) {
        ctx->pc = 0x115628u;
        goto label_115628;
    }
    ctx->pc = 0x115620u;
    {
        const bool branch_taken_0x115620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x115620) {
            ctx->pc = 0x11562Cu;
            goto label_11562c;
        }
    }
    ctx->pc = 0x115628u;
label_115628:
    // 0x115628: 0x9623000c  lhu         $v1, 0xC($s1)
    ctx->pc = 0x115628u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_11562c:
    // 0x11562c: 0x1640000b  bnez        $s2, . + 4 + (0xB << 2)
label_115630:
    if (ctx->pc == 0x115630u) {
        ctx->pc = 0x115630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11562Cu;
        // 0x115630: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x115634u;
        goto label_115634;
    }
    ctx->pc = 0x11562Cu;
    {
        const bool branch_taken_0x11562c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x115630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11562Cu;
        // 0x115630: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11562c) {
            ctx->pc = 0x11565Cu;
            goto label_11565c;
        }
    }
    ctx->pc = 0x115634u;
label_115634:
    // 0x115634: 0x0  nop
    ctx->pc = 0x115634u;
    // NOP
label_115638:
    // 0x115638: 0x8e930000  lw          $s3, 0x0($s4)
    ctx->pc = 0x115638u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_11563c:
    // 0x11563c: 0x8e920004  lw          $s2, 0x4($s4)
    ctx->pc = 0x11563cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_115640:
    // 0x115640: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x115640u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_115644:
    // 0x115644: 0x0  nop
    ctx->pc = 0x115644u;
    // NOP
label_115648:
    // 0x115648: 0x0  nop
    ctx->pc = 0x115648u;
    // NOP
label_11564c:
    // 0x11564c: 0x1240fffa  beqz        $s2, . + 4 + (-0x6 << 2)
label_115650:
    if (ctx->pc == 0x115650u) {
        ctx->pc = 0x115654u;
        goto label_115654;
    }
    ctx->pc = 0x11564Cu;
    {
        const bool branch_taken_0x11564c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x11564c) {
            ctx->pc = 0x115638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115638;
        }
    }
    ctx->pc = 0x115654u;
label_115654:
    // 0x115654: 0x10000002  b           . + 4 + (0x2 << 2)
label_115658:
    if (ctx->pc == 0x115658u) {
        ctx->pc = 0x115658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115654u;
        // 0x115658: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11565Cu;
        goto label_11565c;
    }
    ctx->pc = 0x115654u;
    {
        const bool branch_taken_0x115654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115654u;
        // 0x115658: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115654) {
            ctx->pc = 0x115660u;
            goto label_115660;
        }
    }
    ctx->pc = 0x11565Cu;
label_11565c:
    // 0x11565c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11565cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_115660:
    // 0x115660: 0x30620200  andi        $v0, $v1, 0x200
    ctx->pc = 0x115660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
label_115664:
    // 0x115664: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_115668:
    if (ctx->pc == 0x115668u) {
        ctx->pc = 0x115668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115664u;
        // 0x115668: 0x250102b  sltu        $v0, $s2, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x11566Cu;
        goto label_11566c;
    }
    ctx->pc = 0x115664u;
    {
        const bool branch_taken_0x115664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x115668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115664u;
        // 0x115668: 0x250102b  sltu        $v0, $s2, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x115664) {
            ctx->pc = 0x1156A0u;
            goto label_1156a0;
        }
    }
    ctx->pc = 0x11566Cu;
label_11566c:
    // 0x11566c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x11566cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_115670:
    // 0x115670: 0x242800b  movn        $s0, $s2, $v0
    ctx->pc = 0x115670u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18));
label_115674:
    // 0x115674: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x115674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_115678:
    // 0x115678: 0xc045a1c  jal         func_116870
label_11567c:
    if (ctx->pc == 0x11567Cu) {
        ctx->pc = 0x11567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115678u;
        // 0x11567c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x115680u;
        goto label_115680;
    }
    ctx->pc = 0x115678u;
    SET_GPR_U32(ctx, 31, 0x115680u);
    ctx->pc = 0x11567Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115678u;
    // 0x11567c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116870u, 0x115678u, 0x115680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115680u;
label_115680:
    // 0x115680: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x115680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_115684:
    // 0x115684: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x115684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_115688:
    // 0x115688: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x115688u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_11568c:
    // 0x11568c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x11568cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_115690:
    // 0x115690: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x115690u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_115694:
    // 0x115694: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x115694u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_115698:
    // 0x115698: 0x1000002b  b           . + 4 + (0x2B << 2)
label_11569c:
    if (ctx->pc == 0x11569Cu) {
        ctx->pc = 0x11569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115698u;
        // 0x11569c: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1156A0u;
        goto label_1156a0;
    }
    ctx->pc = 0x115698u;
    {
        const bool branch_taken_0x115698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115698u;
        // 0x11569c: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115698) {
            ctx->pc = 0x115748u;
            goto label_115748;
        }
    }
    ctx->pc = 0x1156A0u;
label_1156a0:
    // 0x1156a0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1156a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1156a4:
    // 0x1156a4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x1156a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1156a8:
    // 0x1156a8: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x1156a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_1156ac:
    // 0x1156ac: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_1156b0:
    if (ctx->pc == 0x1156B0u) {
        ctx->pc = 0x1156B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1156ACu;
        // 0x1156b0: 0x212102b  sltu        $v0, $s0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1156B4u;
        goto label_1156b4;
    }
    ctx->pc = 0x1156ACu;
    {
        const bool branch_taken_0x1156ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1156B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1156ACu;
        // 0x1156b0: 0x212102b  sltu        $v0, $s0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1156ac) {
            ctx->pc = 0x1156E8u;
            goto label_1156e8;
        }
    }
    ctx->pc = 0x1156B4u;
label_1156b4:
    // 0x1156b4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_1156b8:
    if (ctx->pc == 0x1156B8u) {
        ctx->pc = 0x1156B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1156B4u;
        // 0x1156b8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1156BCu;
        goto label_1156bc;
    }
    ctx->pc = 0x1156B4u;
    {
        const bool branch_taken_0x1156b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1156B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1156B4u;
        // 0x1156b8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1156b4) {
            ctx->pc = 0x1156E8u;
            goto label_1156e8;
        }
    }
    ctx->pc = 0x1156BCu;
label_1156bc:
    // 0x1156bc: 0xc045a1c  jal         func_116870
label_1156c0:
    if (ctx->pc == 0x1156C0u) {
        ctx->pc = 0x1156C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1156BCu;
        // 0x1156c0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1156C4u;
        goto label_1156c4;
    }
    ctx->pc = 0x1156BCu;
    SET_GPR_U32(ctx, 31, 0x1156C4u);
    ctx->pc = 0x1156C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1156BCu;
    // 0x1156c0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116870u, 0x1156BCu, 0x1156C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1156C4u;
label_1156c4:
    // 0x1156c4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1156c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1156c8:
    // 0x1156c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1156c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1156cc:
    // 0x1156cc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1156ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1156d0:
    // 0x1156d0: 0xc045336  jal         func_114CD8
label_1156d4:
    if (ctx->pc == 0x1156D4u) {
        ctx->pc = 0x1156D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1156D0u;
        // 0x1156d4: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1156D8u;
        goto label_1156d8;
    }
    ctx->pc = 0x1156D0u;
    SET_GPR_U32(ctx, 31, 0x1156D8u);
    ctx->pc = 0x1156D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1156D0u;
    // 0x1156d4: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114CD8u, 0x1156D0u, 0x1156D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1156D8u;
label_1156d8:
    // 0x1156d8: 0x5440007b  bnel        $v0, $zero, . + 4 + (0x7B << 2)
label_1156dc:
    if (ctx->pc == 0x1156DCu) {
        ctx->pc = 0x1156DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1156D8u;
        // 0x1156dc: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1156E0u;
        goto label_1156e0;
    }
    ctx->pc = 0x1156D8u;
    {
        const bool branch_taken_0x1156d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1156d8) {
            ctx->pc = 0x1156DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1156D8u;
            // 0x1156dc: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1158C8u;
            goto label_1158c8;
        }
    }
    ctx->pc = 0x1156E0u;
label_1156e0:
    // 0x1156e0: 0x1000001a  b           . + 4 + (0x1A << 2)
label_1156e4:
    if (ctx->pc == 0x1156E4u) {
        ctx->pc = 0x1156E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1156E0u;
        // 0x1156e4: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1156E8u;
        goto label_1156e8;
    }
    ctx->pc = 0x1156E0u;
    {
        const bool branch_taken_0x1156e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1156E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1156E0u;
        // 0x1156e4: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1156e0) {
            ctx->pc = 0x11574Cu;
            goto label_11574c;
        }
    }
    ctx->pc = 0x1156E8u;
label_1156e8:
    // 0x1156e8: 0x8e300014  lw          $s0, 0x14($s1)
    ctx->pc = 0x1156e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_1156ec:
    // 0x1156ec: 0x250102b  sltu        $v0, $s2, $s0
    ctx->pc = 0x1156ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_1156f0:
    // 0x1156f0: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_1156f4:
    if (ctx->pc == 0x1156F4u) {
        ctx->pc = 0x1156F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1156F0u;
        // 0x1156f4: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1156F8u;
        goto label_1156f8;
    }
    ctx->pc = 0x1156F0u;
    {
        const bool branch_taken_0x1156f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1156f0) {
            ctx->pc = 0x1156F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1156F0u;
            // 0x1156f4: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115720u;
            goto label_115720;
        }
    }
    ctx->pc = 0x1156F8u;
label_1156f8:
    // 0x1156f8: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x1156f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_1156fc:
    // 0x1156fc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1156fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_115700:
    // 0x115700: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x115700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_115704:
    // 0x115704: 0x40f809  jalr        $v0
label_115708:
    if (ctx->pc == 0x115708u) {
        ctx->pc = 0x115708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115704u;
        // 0x115708: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11570Cu;
        goto label_11570c;
    }
    ctx->pc = 0x115704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11570Cu);
        ctx->pc = 0x115708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115704u;
        // 0x115708: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115704u, 0x11570Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11570Cu;
label_11570c:
    // 0x11570c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11570cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_115710:
    // 0x115710: 0x5a00006d  blezl       $s0, . + 4 + (0x6D << 2)
label_115714:
    if (ctx->pc == 0x115714u) {
        ctx->pc = 0x115714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115710u;
        // 0x115714: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x115718u;
        goto label_115718;
    }
    ctx->pc = 0x115710u;
    {
        const bool branch_taken_0x115710 = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x115710) {
            ctx->pc = 0x115714u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115710u;
            // 0x115714: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1158C8u;
            goto label_1158c8;
        }
    }
    ctx->pc = 0x115718u;
label_115718:
    // 0x115718: 0x1000000c  b           . + 4 + (0xC << 2)
label_11571c:
    if (ctx->pc == 0x11571Cu) {
        ctx->pc = 0x11571Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115718u;
        // 0x11571c: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x115720u;
        goto label_115720;
    }
    ctx->pc = 0x115718u;
    {
        const bool branch_taken_0x115718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11571Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115718u;
        // 0x11571c: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115718) {
            ctx->pc = 0x11574Cu;
            goto label_11574c;
        }
    }
    ctx->pc = 0x115720u;
label_115720:
    // 0x115720: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x115720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_115724:
    // 0x115724: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x115724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_115728:
    // 0x115728: 0xc045a1c  jal         func_116870
label_11572c:
    if (ctx->pc == 0x11572Cu) {
        ctx->pc = 0x11572Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115728u;
        // 0x11572c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x115730u;
        goto label_115730;
    }
    ctx->pc = 0x115728u;
    SET_GPR_U32(ctx, 31, 0x115730u);
    ctx->pc = 0x11572Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115728u;
    // 0x11572c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116870u, 0x115728u, 0x115730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115730u;
label_115730:
    // 0x115730: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x115730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_115734:
    // 0x115734: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x115734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_115738:
    // 0x115738: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x115738u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_11573c:
    // 0x11573c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x11573cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_115740:
    // 0x115740: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x115740u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_115744:
    // 0x115744: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x115744u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_115748:
    // 0x115748: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x115748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_11574c:
    // 0x11574c: 0x2709821  addu        $s3, $s3, $s0
    ctx->pc = 0x11574cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_115750:
    // 0x115750: 0x2509023  subu        $s2, $s2, $s0
    ctx->pc = 0x115750u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_115754:
    // 0x115754: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x115754u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_115758:
    // 0x115758: 0x1440ffb3  bnez        $v0, . + 4 + (-0x4D << 2)
label_11575c:
    if (ctx->pc == 0x11575Cu) {
        ctx->pc = 0x11575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115758u;
        // 0x11575c: 0xaec20008  sw          $v0, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x115760u;
        goto label_115760;
    }
    ctx->pc = 0x115758u;
    {
        const bool branch_taken_0x115758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115758u;
        // 0x11575c: 0xaec20008  sw          $v0, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115758) {
            ctx->pc = 0x115628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115628;
        }
    }
    ctx->pc = 0x115760u;
label_115760:
    // 0x115760: 0x1000005c  b           . + 4 + (0x5C << 2)
label_115764:
    if (ctx->pc == 0x115764u) {
        ctx->pc = 0x115764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115760u;
        // 0x115764: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x115768u;
        goto label_115768;
    }
    ctx->pc = 0x115760u;
    {
        const bool branch_taken_0x115760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115760u;
        // 0x115764: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115760) {
            ctx->pc = 0x1158D4u;
            goto label_1158d4;
        }
    }
    ctx->pc = 0x115768u;
label_115768:
    // 0x115768: 0x1640000a  bnez        $s2, . + 4 + (0xA << 2)
label_11576c:
    if (ctx->pc == 0x11576Cu) {
        ctx->pc = 0x115770u;
        goto label_115770;
    }
    ctx->pc = 0x115768u;
    {
        const bool branch_taken_0x115768 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x115768) {
            ctx->pc = 0x115794u;
            goto label_115794;
        }
    }
    ctx->pc = 0x115770u;
label_115770:
    // 0x115770: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x115770u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_115774:
    // 0x115774: 0x0  nop
    ctx->pc = 0x115774u;
    // NOP
label_115778:
    // 0x115778: 0x8e930000  lw          $s3, 0x0($s4)
    ctx->pc = 0x115778u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_11577c:
    // 0x11577c: 0x8e920004  lw          $s2, 0x4($s4)
    ctx->pc = 0x11577cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_115780:
    // 0x115780: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x115780u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_115784:
    // 0x115784: 0x0  nop
    ctx->pc = 0x115784u;
    // NOP
label_115788:
    // 0x115788: 0x0  nop
    ctx->pc = 0x115788u;
    // NOP
label_11578c:
    // 0x11578c: 0x1240fffa  beqz        $s2, . + 4 + (-0x6 << 2)
label_115790:
    if (ctx->pc == 0x115790u) {
        ctx->pc = 0x115794u;
        goto label_115794;
    }
    ctx->pc = 0x11578Cu;
    {
        const bool branch_taken_0x11578c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x11578c) {
            ctx->pc = 0x115778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115778;
        }
    }
    ctx->pc = 0x115794u;
label_115794:
    // 0x115794: 0x56e0000d  bnel        $s7, $zero, . + 4 + (0xD << 2)
label_115798:
    if (ctx->pc == 0x115798u) {
        ctx->pc = 0x115798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115794u;
        // 0x115798: 0x8e260014  lw          $a2, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11579Cu;
        goto label_11579c;
    }
    ctx->pc = 0x115794u;
    {
        const bool branch_taken_0x115794 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x115794) {
            ctx->pc = 0x115798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115794u;
            // 0x115798: 0x8e260014  lw          $a2, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1157CCu;
            goto label_1157cc;
        }
    }
    ctx->pc = 0x11579Cu;
label_11579c:
    // 0x11579c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11579cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1157a0:
    // 0x1157a0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1157a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1157a4:
    // 0x1157a4: 0xc045992  jal         func_116648
label_1157a8:
    if (ctx->pc == 0x1157A8u) {
        ctx->pc = 0x1157A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1157A4u;
        // 0x1157a8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1157ACu;
        goto label_1157ac;
    }
    ctx->pc = 0x1157A4u;
    SET_GPR_U32(ctx, 31, 0x1157ACu);
    ctx->pc = 0x1157A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1157A4u;
    // 0x1157a8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116648u, 0x1157A4u, 0x1157ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1157ACu;
label_1157ac:
    // 0x1157ac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1157acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1157b0:
    // 0x1157b0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_1157b4:
    if (ctx->pc == 0x1157B4u) {
        ctx->pc = 0x1157B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1157B0u;
        // 0x1157b4: 0x2662ffff  addiu       $v0, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1157B8u;
        goto label_1157b8;
    }
    ctx->pc = 0x1157B0u;
    {
        const bool branch_taken_0x1157b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1157B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1157B0u;
        // 0x1157b4: 0x2662ffff  addiu       $v0, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1157b0) {
            ctx->pc = 0x1157C0u;
            goto label_1157c0;
        }
    }
    ctx->pc = 0x1157B8u;
label_1157b8:
    // 0x1157b8: 0x10000002  b           . + 4 + (0x2 << 2)
label_1157bc:
    if (ctx->pc == 0x1157BCu) {
        ctx->pc = 0x1157BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1157B8u;
        // 0x1157bc: 0x62a823  subu        $s5, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1157C0u;
        goto label_1157c0;
    }
    ctx->pc = 0x1157B8u;
    {
        const bool branch_taken_0x1157b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1157BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1157B8u;
        // 0x1157bc: 0x62a823  subu        $s5, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1157b8) {
            ctx->pc = 0x1157C4u;
            goto label_1157c4;
        }
    }
    ctx->pc = 0x1157C0u;
label_1157c0:
    // 0x1157c0: 0x26550001  addiu       $s5, $s2, 0x1
    ctx->pc = 0x1157c0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1157c4:
    // 0x1157c4: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1157c4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1157c8:
    // 0x1157c8: 0x8e260014  lw          $a2, 0x14($s1)
    ctx->pc = 0x1157c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_1157cc:
    // 0x1157cc: 0x255102b  sltu        $v0, $s2, $s5
    ctx->pc = 0x1157ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_1157d0:
    // 0x1157d0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x1157d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1157d4:
    // 0x1157d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1157d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1157d8:
    // 0x1157d8: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x1157d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1157dc:
    // 0x1157dc: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x1157dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1157e0:
    // 0x1157e0: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x1157e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1157e4:
    // 0x1157e4: 0x2a2280a  movz        $a1, $s5, $v0
    ctx->pc = 0x1157e4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21));
label_1157e8:
    // 0x1157e8: 0x67182b  sltu        $v1, $v1, $a3
    ctx->pc = 0x1157e8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_1157ec:
    // 0x1157ec: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
label_1157f0:
    if (ctx->pc == 0x1157F0u) {
        ctx->pc = 0x1157F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1157ECu;
        // 0x1157f0: 0x868021  addu        $s0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1157F4u;
        goto label_1157f4;
    }
    ctx->pc = 0x1157ECu;
    {
        const bool branch_taken_0x1157ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1157F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1157ECu;
        // 0x1157f0: 0x868021  addu        $s0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1157ec) {
            ctx->pc = 0x115830u;
            goto label_115830;
        }
    }
    ctx->pc = 0x1157F4u;
label_1157f4:
    // 0x1157f4: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x1157f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_1157f8:
    // 0x1157f8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1157fc:
    if (ctx->pc == 0x1157FCu) {
        ctx->pc = 0x1157FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1157F8u;
        // 0x1157fc: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x115800u;
        goto label_115800;
    }
    ctx->pc = 0x1157F8u;
    {
        const bool branch_taken_0x1157f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1157FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1157F8u;
        // 0x1157fc: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1157f8) {
            ctx->pc = 0x115830u;
            goto label_115830;
        }
    }
    ctx->pc = 0x115800u;
label_115800:
    // 0x115800: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x115800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_115804:
    // 0x115804: 0xc045a1c  jal         func_116870
label_115808:
    if (ctx->pc == 0x115808u) {
        ctx->pc = 0x115808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115804u;
        // 0x115808: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11580Cu;
        goto label_11580c;
    }
    ctx->pc = 0x115804u;
    SET_GPR_U32(ctx, 31, 0x11580Cu);
    ctx->pc = 0x115808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115804u;
    // 0x115808: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116870u, 0x115804u, 0x11580Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11580Cu;
label_11580c:
    // 0x11580c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x11580cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_115810:
    // 0x115810: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x115810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_115814:
    // 0x115814: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x115814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_115818:
    // 0x115818: 0xc045336  jal         func_114CD8
label_11581c:
    if (ctx->pc == 0x11581Cu) {
        ctx->pc = 0x11581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115818u;
        // 0x11581c: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x115820u;
        goto label_115820;
    }
    ctx->pc = 0x115818u;
    SET_GPR_U32(ctx, 31, 0x115820u);
    ctx->pc = 0x11581Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115818u;
    // 0x11581c: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114CD8u, 0x115818u, 0x115820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115820u;
label_115820:
    // 0x115820: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
label_115824:
    if (ctx->pc == 0x115824u) {
        ctx->pc = 0x115824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115820u;
        // 0x115824: 0x2b0a823  subu        $s5, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x115828u;
        goto label_115828;
    }
    ctx->pc = 0x115820u;
    {
        const bool branch_taken_0x115820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x115824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115820u;
        // 0x115824: 0x2b0a823  subu        $s5, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115820) {
            ctx->pc = 0x1158C4u;
            goto label_1158c4;
        }
    }
    ctx->pc = 0x115828u;
label_115828:
    // 0x115828: 0x10000018  b           . + 4 + (0x18 << 2)
label_11582c:
    if (ctx->pc == 0x11582Cu) {
        ctx->pc = 0x115830u;
        goto label_115830;
    }
    ctx->pc = 0x115828u;
    {
        const bool branch_taken_0x115828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x115828) {
            ctx->pc = 0x11588Cu;
            goto label_11588c;
        }
    }
    ctx->pc = 0x115830u;
label_115830:
    // 0x115830: 0xa8102a  slt         $v0, $a1, $t0
    ctx->pc = 0x115830u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
label_115834:
    // 0x115834: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_115838:
    if (ctx->pc == 0x115838u) {
        ctx->pc = 0x115838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115834u;
        // 0x115838: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11583Cu;
        goto label_11583c;
    }
    ctx->pc = 0x115834u;
    {
        const bool branch_taken_0x115834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x115838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115834u;
        // 0x115838: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115834) {
            ctx->pc = 0x115860u;
            goto label_115860;
        }
    }
    ctx->pc = 0x11583Cu;
label_11583c:
    // 0x11583c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x11583cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_115840:
    // 0x115840: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x115840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_115844:
    // 0x115844: 0x40f809  jalr        $v0
label_115848:
    if (ctx->pc == 0x115848u) {
        ctx->pc = 0x115848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115844u;
        // 0x115848: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11584Cu;
        goto label_11584c;
    }
    ctx->pc = 0x115844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11584Cu);
        ctx->pc = 0x115848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115844u;
        // 0x115848: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115844u, 0x11584Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11584Cu;
label_11584c:
    // 0x11584c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11584cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_115850:
    // 0x115850: 0x1a00001c  blez        $s0, . + 4 + (0x1C << 2)
label_115854:
    if (ctx->pc == 0x115854u) {
        ctx->pc = 0x115854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115850u;
        // 0x115854: 0x2b0a823  subu        $s5, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x115858u;
        goto label_115858;
    }
    ctx->pc = 0x115850u;
    {
        const bool branch_taken_0x115850 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x115854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115850u;
        // 0x115854: 0x2b0a823  subu        $s5, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115850) {
            ctx->pc = 0x1158C4u;
            goto label_1158c4;
        }
    }
    ctx->pc = 0x115858u;
label_115858:
    // 0x115858: 0x1000000c  b           . + 4 + (0xC << 2)
label_11585c:
    if (ctx->pc == 0x11585Cu) {
        ctx->pc = 0x115860u;
        goto label_115860;
    }
    ctx->pc = 0x115858u;
    {
        const bool branch_taken_0x115858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x115858) {
            ctx->pc = 0x11588Cu;
            goto label_11588c;
        }
    }
    ctx->pc = 0x115860u;
label_115860:
    // 0x115860: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x115860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_115864:
    // 0x115864: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x115864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_115868:
    // 0x115868: 0xc045a1c  jal         func_116870
label_11586c:
    if (ctx->pc == 0x11586Cu) {
        ctx->pc = 0x11586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115868u;
        // 0x11586c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x115870u;
        goto label_115870;
    }
    ctx->pc = 0x115868u;
    SET_GPR_U32(ctx, 31, 0x115870u);
    ctx->pc = 0x11586Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115868u;
    // 0x11586c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116870u, 0x115868u, 0x115870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115870u;
label_115870:
    // 0x115870: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x115870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_115874:
    // 0x115874: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x115874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_115878:
    // 0x115878: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x115878u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_11587c:
    // 0x11587c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x11587cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_115880:
    // 0x115880: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x115880u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_115884:
    // 0x115884: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x115884u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_115888:
    // 0x115888: 0x2b0a823  subu        $s5, $s5, $s0
    ctx->pc = 0x115888u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
label_11588c:
    // 0x11588c: 0x56a00006  bnel        $s5, $zero, . + 4 + (0x6 << 2)
label_115890:
    if (ctx->pc == 0x115890u) {
        ctx->pc = 0x115890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11588Cu;
        // 0x115890: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x115894u;
        goto label_115894;
    }
    ctx->pc = 0x11588Cu;
    {
        const bool branch_taken_0x11588c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x11588c) {
            ctx->pc = 0x115890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11588Cu;
            // 0x115890: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1158A8u;
            goto label_1158a8;
        }
    }
    ctx->pc = 0x115894u;
label_115894:
    // 0x115894: 0xc045336  jal         func_114CD8
label_115898:
    if (ctx->pc == 0x115898u) {
        ctx->pc = 0x115898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115894u;
        // 0x115898: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11589Cu;
        goto label_11589c;
    }
    ctx->pc = 0x115894u;
    SET_GPR_U32(ctx, 31, 0x11589Cu);
    ctx->pc = 0x115898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115894u;
    // 0x115898: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114CD8u, 0x115894u, 0x11589Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11589Cu;
label_11589c:
    // 0x11589c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_1158a0:
    if (ctx->pc == 0x1158A0u) {
        ctx->pc = 0x1158A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11589Cu;
        // 0x1158a0: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1158A4u;
        goto label_1158a4;
    }
    ctx->pc = 0x11589Cu;
    {
        const bool branch_taken_0x11589c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1158A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11589Cu;
        // 0x1158a0: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11589c) {
            ctx->pc = 0x1158C4u;
            goto label_1158c4;
        }
    }
    ctx->pc = 0x1158A4u;
label_1158a4:
    // 0x1158a4: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x1158a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_1158a8:
    // 0x1158a8: 0x2709821  addu        $s3, $s3, $s0
    ctx->pc = 0x1158a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_1158ac:
    // 0x1158ac: 0x2509023  subu        $s2, $s2, $s0
    ctx->pc = 0x1158acu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_1158b0:
    // 0x1158b0: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x1158b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1158b4:
    // 0x1158b4: 0x1440ffac  bnez        $v0, . + 4 + (-0x54 << 2)
label_1158b8:
    if (ctx->pc == 0x1158B8u) {
        ctx->pc = 0x1158B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1158B4u;
        // 0x1158b8: 0xaec20008  sw          $v0, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1158BCu;
        goto label_1158bc;
    }
    ctx->pc = 0x1158B4u;
    {
        const bool branch_taken_0x1158b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1158B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1158B4u;
        // 0x1158b8: 0xaec20008  sw          $v0, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1158b4) {
            ctx->pc = 0x115768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115768;
        }
    }
    ctx->pc = 0x1158BCu;
label_1158bc:
    // 0x1158bc: 0x10000005  b           . + 4 + (0x5 << 2)
label_1158c0:
    if (ctx->pc == 0x1158C0u) {
        ctx->pc = 0x1158C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1158BCu;
        // 0x1158c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1158C4u;
        goto label_1158c4;
    }
    ctx->pc = 0x1158BCu;
    {
        const bool branch_taken_0x1158bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1158C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1158BCu;
        // 0x1158c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1158bc) {
            ctx->pc = 0x1158D4u;
            goto label_1158d4;
        }
    }
    ctx->pc = 0x1158C4u;
label_1158c4:
    // 0x1158c4: 0x9623000c  lhu         $v1, 0xC($s1)
    ctx->pc = 0x1158c4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_1158c8:
    // 0x1158c8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1158c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1158cc:
    // 0x1158cc: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x1158ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
label_1158d0:
    // 0x1158d0: 0xa623000c  sh          $v1, 0xC($s1)
    ctx->pc = 0x1158d0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 3));
label_1158d4:
    // 0x1158d4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1158d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_1158d8:
    // 0x1158d8: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x1158d8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1158dc:
    // 0x1158dc: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x1158dcu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1158e0:
    // 0x1158e0: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x1158e0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1158e4:
    // 0x1158e4: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1158e4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1158e8:
    // 0x1158e8: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x1158e8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1158ec:
    // 0x1158ec: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1158ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1158f0:
    // 0x1158f0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1158f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1158f4:
    // 0x1158f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1158f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1158f8:
    // 0x1158f8: 0x3e00008  jr          $ra
label_1158fc:
    if (ctx->pc == 0x1158FCu) {
        ctx->pc = 0x1158FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1158F8u;
        // 0x1158fc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x115900u;
        goto label_fallthrough_0x1158f8;
    }
    ctx->pc = 0x1158F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1158FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1158F8u;
        // 0x1158fc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1158F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1158f8:
    ctx->pc = 0x115900u;
}
