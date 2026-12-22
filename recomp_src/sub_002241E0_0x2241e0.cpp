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

// Function: sub_002241E0
// Address: 0x2241e0 - 0x224780
void sub_002241E0_0x2241e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002241E0_0x2241e0");
#endif

    switch (ctx->pc) {
        case 0x2241e0u: goto label_2241e0;
        case 0x2241e4u: goto label_2241e4;
        case 0x2241e8u: goto label_2241e8;
        case 0x2241ecu: goto label_2241ec;
        case 0x2241f0u: goto label_2241f0;
        case 0x2241f4u: goto label_2241f4;
        case 0x2241f8u: goto label_2241f8;
        case 0x2241fcu: goto label_2241fc;
        case 0x224200u: goto label_224200;
        case 0x224204u: goto label_224204;
        case 0x224208u: goto label_224208;
        case 0x22420cu: goto label_22420c;
        case 0x224210u: goto label_224210;
        case 0x224214u: goto label_224214;
        case 0x224218u: goto label_224218;
        case 0x22421cu: goto label_22421c;
        case 0x224220u: goto label_224220;
        case 0x224224u: goto label_224224;
        case 0x224228u: goto label_224228;
        case 0x22422cu: goto label_22422c;
        case 0x224230u: goto label_224230;
        case 0x224234u: goto label_224234;
        case 0x224238u: goto label_224238;
        case 0x22423cu: goto label_22423c;
        case 0x224240u: goto label_224240;
        case 0x224244u: goto label_224244;
        case 0x224248u: goto label_224248;
        case 0x22424cu: goto label_22424c;
        case 0x224250u: goto label_224250;
        case 0x224254u: goto label_224254;
        case 0x224258u: goto label_224258;
        case 0x22425cu: goto label_22425c;
        case 0x224260u: goto label_224260;
        case 0x224264u: goto label_224264;
        case 0x224268u: goto label_224268;
        case 0x22426cu: goto label_22426c;
        case 0x224270u: goto label_224270;
        case 0x224274u: goto label_224274;
        case 0x224278u: goto label_224278;
        case 0x22427cu: goto label_22427c;
        case 0x224280u: goto label_224280;
        case 0x224284u: goto label_224284;
        case 0x224288u: goto label_224288;
        case 0x22428cu: goto label_22428c;
        case 0x224290u: goto label_224290;
        case 0x224294u: goto label_224294;
        case 0x224298u: goto label_224298;
        case 0x22429cu: goto label_22429c;
        case 0x2242a0u: goto label_2242a0;
        case 0x2242a4u: goto label_2242a4;
        case 0x2242a8u: goto label_2242a8;
        case 0x2242acu: goto label_2242ac;
        case 0x2242b0u: goto label_2242b0;
        case 0x2242b4u: goto label_2242b4;
        case 0x2242b8u: goto label_2242b8;
        case 0x2242bcu: goto label_2242bc;
        case 0x2242c0u: goto label_2242c0;
        case 0x2242c4u: goto label_2242c4;
        case 0x2242c8u: goto label_2242c8;
        case 0x2242ccu: goto label_2242cc;
        case 0x2242d0u: goto label_2242d0;
        case 0x2242d4u: goto label_2242d4;
        case 0x2242d8u: goto label_2242d8;
        case 0x2242dcu: goto label_2242dc;
        case 0x2242e0u: goto label_2242e0;
        case 0x2242e4u: goto label_2242e4;
        case 0x2242e8u: goto label_2242e8;
        case 0x2242ecu: goto label_2242ec;
        case 0x2242f0u: goto label_2242f0;
        case 0x2242f4u: goto label_2242f4;
        case 0x2242f8u: goto label_2242f8;
        case 0x2242fcu: goto label_2242fc;
        case 0x224300u: goto label_224300;
        case 0x224304u: goto label_224304;
        case 0x224308u: goto label_224308;
        case 0x22430cu: goto label_22430c;
        case 0x224310u: goto label_224310;
        case 0x224314u: goto label_224314;
        case 0x224318u: goto label_224318;
        case 0x22431cu: goto label_22431c;
        case 0x224320u: goto label_224320;
        case 0x224324u: goto label_224324;
        case 0x224328u: goto label_224328;
        case 0x22432cu: goto label_22432c;
        case 0x224330u: goto label_224330;
        case 0x224334u: goto label_224334;
        case 0x224338u: goto label_224338;
        case 0x22433cu: goto label_22433c;
        case 0x224340u: goto label_224340;
        case 0x224344u: goto label_224344;
        case 0x224348u: goto label_224348;
        case 0x22434cu: goto label_22434c;
        case 0x224350u: goto label_224350;
        case 0x224354u: goto label_224354;
        case 0x224358u: goto label_224358;
        case 0x22435cu: goto label_22435c;
        case 0x224360u: goto label_224360;
        case 0x224364u: goto label_224364;
        case 0x224368u: goto label_224368;
        case 0x22436cu: goto label_22436c;
        case 0x224370u: goto label_224370;
        case 0x224374u: goto label_224374;
        case 0x224378u: goto label_224378;
        case 0x22437cu: goto label_22437c;
        case 0x224380u: goto label_224380;
        case 0x224384u: goto label_224384;
        case 0x224388u: goto label_224388;
        case 0x22438cu: goto label_22438c;
        case 0x224390u: goto label_224390;
        case 0x224394u: goto label_224394;
        case 0x224398u: goto label_224398;
        case 0x22439cu: goto label_22439c;
        case 0x2243a0u: goto label_2243a0;
        case 0x2243a4u: goto label_2243a4;
        case 0x2243a8u: goto label_2243a8;
        case 0x2243acu: goto label_2243ac;
        case 0x2243b0u: goto label_2243b0;
        case 0x2243b4u: goto label_2243b4;
        case 0x2243b8u: goto label_2243b8;
        case 0x2243bcu: goto label_2243bc;
        case 0x2243c0u: goto label_2243c0;
        case 0x2243c4u: goto label_2243c4;
        case 0x2243c8u: goto label_2243c8;
        case 0x2243ccu: goto label_2243cc;
        case 0x2243d0u: goto label_2243d0;
        case 0x2243d4u: goto label_2243d4;
        case 0x2243d8u: goto label_2243d8;
        case 0x2243dcu: goto label_2243dc;
        case 0x2243e0u: goto label_2243e0;
        case 0x2243e4u: goto label_2243e4;
        case 0x2243e8u: goto label_2243e8;
        case 0x2243ecu: goto label_2243ec;
        case 0x2243f0u: goto label_2243f0;
        case 0x2243f4u: goto label_2243f4;
        case 0x2243f8u: goto label_2243f8;
        case 0x2243fcu: goto label_2243fc;
        case 0x224400u: goto label_224400;
        case 0x224404u: goto label_224404;
        case 0x224408u: goto label_224408;
        case 0x22440cu: goto label_22440c;
        case 0x224410u: goto label_224410;
        case 0x224414u: goto label_224414;
        case 0x224418u: goto label_224418;
        case 0x22441cu: goto label_22441c;
        case 0x224420u: goto label_224420;
        case 0x224424u: goto label_224424;
        case 0x224428u: goto label_224428;
        case 0x22442cu: goto label_22442c;
        case 0x224430u: goto label_224430;
        case 0x224434u: goto label_224434;
        case 0x224438u: goto label_224438;
        case 0x22443cu: goto label_22443c;
        case 0x224440u: goto label_224440;
        case 0x224444u: goto label_224444;
        case 0x224448u: goto label_224448;
        case 0x22444cu: goto label_22444c;
        case 0x224450u: goto label_224450;
        case 0x224454u: goto label_224454;
        case 0x224458u: goto label_224458;
        case 0x22445cu: goto label_22445c;
        case 0x224460u: goto label_224460;
        case 0x224464u: goto label_224464;
        case 0x224468u: goto label_224468;
        case 0x22446cu: goto label_22446c;
        case 0x224470u: goto label_224470;
        case 0x224474u: goto label_224474;
        case 0x224478u: goto label_224478;
        case 0x22447cu: goto label_22447c;
        case 0x224480u: goto label_224480;
        case 0x224484u: goto label_224484;
        case 0x224488u: goto label_224488;
        case 0x22448cu: goto label_22448c;
        case 0x224490u: goto label_224490;
        case 0x224494u: goto label_224494;
        case 0x224498u: goto label_224498;
        case 0x22449cu: goto label_22449c;
        case 0x2244a0u: goto label_2244a0;
        case 0x2244a4u: goto label_2244a4;
        case 0x2244a8u: goto label_2244a8;
        case 0x2244acu: goto label_2244ac;
        case 0x2244b0u: goto label_2244b0;
        case 0x2244b4u: goto label_2244b4;
        case 0x2244b8u: goto label_2244b8;
        case 0x2244bcu: goto label_2244bc;
        case 0x2244c0u: goto label_2244c0;
        case 0x2244c4u: goto label_2244c4;
        case 0x2244c8u: goto label_2244c8;
        case 0x2244ccu: goto label_2244cc;
        case 0x2244d0u: goto label_2244d0;
        case 0x2244d4u: goto label_2244d4;
        case 0x2244d8u: goto label_2244d8;
        case 0x2244dcu: goto label_2244dc;
        case 0x2244e0u: goto label_2244e0;
        case 0x2244e4u: goto label_2244e4;
        case 0x2244e8u: goto label_2244e8;
        case 0x2244ecu: goto label_2244ec;
        case 0x2244f0u: goto label_2244f0;
        case 0x2244f4u: goto label_2244f4;
        case 0x2244f8u: goto label_2244f8;
        case 0x2244fcu: goto label_2244fc;
        case 0x224500u: goto label_224500;
        case 0x224504u: goto label_224504;
        case 0x224508u: goto label_224508;
        case 0x22450cu: goto label_22450c;
        case 0x224510u: goto label_224510;
        case 0x224514u: goto label_224514;
        case 0x224518u: goto label_224518;
        case 0x22451cu: goto label_22451c;
        case 0x224520u: goto label_224520;
        case 0x224524u: goto label_224524;
        case 0x224528u: goto label_224528;
        case 0x22452cu: goto label_22452c;
        case 0x224530u: goto label_224530;
        case 0x224534u: goto label_224534;
        case 0x224538u: goto label_224538;
        case 0x22453cu: goto label_22453c;
        case 0x224540u: goto label_224540;
        case 0x224544u: goto label_224544;
        case 0x224548u: goto label_224548;
        case 0x22454cu: goto label_22454c;
        case 0x224550u: goto label_224550;
        case 0x224554u: goto label_224554;
        case 0x224558u: goto label_224558;
        case 0x22455cu: goto label_22455c;
        case 0x224560u: goto label_224560;
        case 0x224564u: goto label_224564;
        case 0x224568u: goto label_224568;
        case 0x22456cu: goto label_22456c;
        case 0x224570u: goto label_224570;
        case 0x224574u: goto label_224574;
        case 0x224578u: goto label_224578;
        case 0x22457cu: goto label_22457c;
        case 0x224580u: goto label_224580;
        case 0x224584u: goto label_224584;
        case 0x224588u: goto label_224588;
        case 0x22458cu: goto label_22458c;
        case 0x224590u: goto label_224590;
        case 0x224594u: goto label_224594;
        case 0x224598u: goto label_224598;
        case 0x22459cu: goto label_22459c;
        case 0x2245a0u: goto label_2245a0;
        case 0x2245a4u: goto label_2245a4;
        case 0x2245a8u: goto label_2245a8;
        case 0x2245acu: goto label_2245ac;
        case 0x2245b0u: goto label_2245b0;
        case 0x2245b4u: goto label_2245b4;
        case 0x2245b8u: goto label_2245b8;
        case 0x2245bcu: goto label_2245bc;
        case 0x2245c0u: goto label_2245c0;
        case 0x2245c4u: goto label_2245c4;
        case 0x2245c8u: goto label_2245c8;
        case 0x2245ccu: goto label_2245cc;
        case 0x2245d0u: goto label_2245d0;
        case 0x2245d4u: goto label_2245d4;
        case 0x2245d8u: goto label_2245d8;
        case 0x2245dcu: goto label_2245dc;
        case 0x2245e0u: goto label_2245e0;
        case 0x2245e4u: goto label_2245e4;
        case 0x2245e8u: goto label_2245e8;
        case 0x2245ecu: goto label_2245ec;
        case 0x2245f0u: goto label_2245f0;
        case 0x2245f4u: goto label_2245f4;
        case 0x2245f8u: goto label_2245f8;
        case 0x2245fcu: goto label_2245fc;
        case 0x224600u: goto label_224600;
        case 0x224604u: goto label_224604;
        case 0x224608u: goto label_224608;
        case 0x22460cu: goto label_22460c;
        case 0x224610u: goto label_224610;
        case 0x224614u: goto label_224614;
        case 0x224618u: goto label_224618;
        case 0x22461cu: goto label_22461c;
        case 0x224620u: goto label_224620;
        case 0x224624u: goto label_224624;
        case 0x224628u: goto label_224628;
        case 0x22462cu: goto label_22462c;
        case 0x224630u: goto label_224630;
        case 0x224634u: goto label_224634;
        case 0x224638u: goto label_224638;
        case 0x22463cu: goto label_22463c;
        case 0x224640u: goto label_224640;
        case 0x224644u: goto label_224644;
        case 0x224648u: goto label_224648;
        case 0x22464cu: goto label_22464c;
        case 0x224650u: goto label_224650;
        case 0x224654u: goto label_224654;
        case 0x224658u: goto label_224658;
        case 0x22465cu: goto label_22465c;
        case 0x224660u: goto label_224660;
        case 0x224664u: goto label_224664;
        case 0x224668u: goto label_224668;
        case 0x22466cu: goto label_22466c;
        case 0x224670u: goto label_224670;
        case 0x224674u: goto label_224674;
        case 0x224678u: goto label_224678;
        case 0x22467cu: goto label_22467c;
        case 0x224680u: goto label_224680;
        case 0x224684u: goto label_224684;
        case 0x224688u: goto label_224688;
        case 0x22468cu: goto label_22468c;
        case 0x224690u: goto label_224690;
        case 0x224694u: goto label_224694;
        case 0x224698u: goto label_224698;
        case 0x22469cu: goto label_22469c;
        case 0x2246a0u: goto label_2246a0;
        case 0x2246a4u: goto label_2246a4;
        case 0x2246a8u: goto label_2246a8;
        case 0x2246acu: goto label_2246ac;
        case 0x2246b0u: goto label_2246b0;
        case 0x2246b4u: goto label_2246b4;
        case 0x2246b8u: goto label_2246b8;
        case 0x2246bcu: goto label_2246bc;
        case 0x2246c0u: goto label_2246c0;
        case 0x2246c4u: goto label_2246c4;
        case 0x2246c8u: goto label_2246c8;
        case 0x2246ccu: goto label_2246cc;
        case 0x2246d0u: goto label_2246d0;
        case 0x2246d4u: goto label_2246d4;
        case 0x2246d8u: goto label_2246d8;
        case 0x2246dcu: goto label_2246dc;
        case 0x2246e0u: goto label_2246e0;
        case 0x2246e4u: goto label_2246e4;
        case 0x2246e8u: goto label_2246e8;
        case 0x2246ecu: goto label_2246ec;
        case 0x2246f0u: goto label_2246f0;
        case 0x2246f4u: goto label_2246f4;
        case 0x2246f8u: goto label_2246f8;
        case 0x2246fcu: goto label_2246fc;
        case 0x224700u: goto label_224700;
        case 0x224704u: goto label_224704;
        case 0x224708u: goto label_224708;
        case 0x22470cu: goto label_22470c;
        case 0x224710u: goto label_224710;
        case 0x224714u: goto label_224714;
        case 0x224718u: goto label_224718;
        case 0x22471cu: goto label_22471c;
        case 0x224720u: goto label_224720;
        case 0x224724u: goto label_224724;
        case 0x224728u: goto label_224728;
        case 0x22472cu: goto label_22472c;
        case 0x224730u: goto label_224730;
        case 0x224734u: goto label_224734;
        case 0x224738u: goto label_224738;
        case 0x22473cu: goto label_22473c;
        case 0x224740u: goto label_224740;
        case 0x224744u: goto label_224744;
        case 0x224748u: goto label_224748;
        case 0x22474cu: goto label_22474c;
        case 0x224750u: goto label_224750;
        case 0x224754u: goto label_224754;
        case 0x224758u: goto label_224758;
        case 0x22475cu: goto label_22475c;
        case 0x224760u: goto label_224760;
        case 0x224764u: goto label_224764;
        case 0x224768u: goto label_224768;
        case 0x22476cu: goto label_22476c;
        case 0x224770u: goto label_224770;
        case 0x224774u: goto label_224774;
        case 0x224778u: goto label_224778;
        case 0x22477cu: goto label_22477c;
        default: break;
    }

    ctx->pc = 0x2241e0u;

label_2241e0:
    // 0x2241e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2241e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2241e4:
    // 0x2241e4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x2241e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
label_2241e8:
    // 0x2241e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2241e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2241ec:
    // 0x2241ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2241ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2241f0:
    // 0x2241f0: 0xa7a40038  sh          $a0, 0x38($sp)
    ctx->pc = 0x2241f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 4));
label_2241f4:
    // 0x2241f4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2241f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2241f8:
    // 0x2241f8: 0xa7828ba8  sh          $v0, -0x7458($gp)
    ctx->pc = 0x2241f8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937512), (uint16_t)GPR_U32(ctx, 2));
label_2241fc:
    // 0x2241fc: 0x87a20038  lh          $v0, 0x38($sp)
    ctx->pc = 0x2241fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
label_224200:
    // 0x224200: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x224200u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
label_224204:
    // 0x224204: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x224204u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_224208:
    // 0x224208: 0x2c810009  sltiu       $at, $a0, 0x9
    ctx->pc = 0x224208u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_22420c:
    // 0x22420c: 0x1020013e  beqz        $at, . + 4 + (0x13E << 2)
label_224210:
    if (ctx->pc == 0x224210u) {
        ctx->pc = 0x224214u;
        goto label_224214;
    }
    ctx->pc = 0x22420Cu;
    {
        const bool branch_taken_0x22420c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22420c) {
            ctx->pc = 0x224708u;
            goto label_224708;
        }
    }
    ctx->pc = 0x224214u;
label_224214:
    // 0x224214: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x224214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_224218:
    // 0x224218: 0x24436e10  addiu       $v1, $v0, 0x6E10
    ctx->pc = 0x224218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 28176));
label_22421c:
    // 0x22421c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x22421cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_224220:
    // 0x224220: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_224224:
    // 0x224224: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x224224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_224228:
    // 0x224228: 0x400008  jr          $v0
label_22422c:
    if (ctx->pc == 0x22422Cu) {
        ctx->pc = 0x224230u;
        goto label_224230;
    }
    ctx->pc = 0x224228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224228u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x224230u;
label_224230:
    // 0x224230: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x224230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_224234:
    // 0x224234: 0xa7828ba0  sh          $v0, -0x7460($gp)
    ctx->pc = 0x224234u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937504), (uint16_t)GPR_U32(ctx, 2));
label_224238:
    // 0x224238: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x224238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_22423c:
    // 0x22423c: 0x10000133  b           . + 4 + (0x133 << 2)
label_224240:
    if (ctx->pc == 0x224240u) {
        ctx->pc = 0x224244u;
        goto label_224244;
    }
    ctx->pc = 0x22423Cu;
    {
        const bool branch_taken_0x22423c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22423c) {
            ctx->pc = 0x22470Cu;
            goto label_22470c;
        }
    }
    ctx->pc = 0x224244u;
label_224244:
    // 0x224244: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x224244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_224248:
    // 0x224248: 0xa7828ba0  sh          $v0, -0x7460($gp)
    ctx->pc = 0x224248u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937504), (uint16_t)GPR_U32(ctx, 2));
label_22424c:
    // 0x22424c: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x22424cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
label_224250:
    // 0x224250: 0x1000012e  b           . + 4 + (0x12E << 2)
label_224254:
    if (ctx->pc == 0x224254u) {
        ctx->pc = 0x224258u;
        goto label_224258;
    }
    ctx->pc = 0x224250u;
    {
        const bool branch_taken_0x224250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x224250) {
            ctx->pc = 0x22470Cu;
            goto label_22470c;
        }
    }
    ctx->pc = 0x224258u;
label_224258:
    // 0x224258: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x224258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_22425c:
    // 0x22425c: 0xa7828ba0  sh          $v0, -0x7460($gp)
    ctx->pc = 0x22425cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937504), (uint16_t)GPR_U32(ctx, 2));
label_224260:
    // 0x224260: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x224260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_224264:
    // 0x224264: 0xc052650  jal         func_149940
label_224268:
    if (ctx->pc == 0x224268u) {
        ctx->pc = 0x22426Cu;
        goto label_22426c;
    }
    ctx->pc = 0x224264u;
    SET_GPR_U32(ctx, 31, 0x22426Cu);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x224264u, 0x22426Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22426Cu;
label_22426c:
    // 0x22426c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_224270:
    if (ctx->pc == 0x224270u) {
        ctx->pc = 0x224274u;
        goto label_224274;
    }
    ctx->pc = 0x22426Cu;
    {
        const bool branch_taken_0x22426c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22426c) {
            ctx->pc = 0x224280u;
            goto label_224280;
        }
    }
    ctx->pc = 0x224274u;
label_224274:
    // 0x224274: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x224274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_224278:
    // 0x224278: 0x10000124  b           . + 4 + (0x124 << 2)
label_22427c:
    if (ctx->pc == 0x22427Cu) {
        ctx->pc = 0x224280u;
        goto label_224280;
    }
    ctx->pc = 0x224278u;
    {
        const bool branch_taken_0x224278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x224278) {
            ctx->pc = 0x22470Cu;
            goto label_22470c;
        }
    }
    ctx->pc = 0x224280u;
label_224280:
    // 0x224280: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x224280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_224284:
    // 0x224284: 0x10000121  b           . + 4 + (0x121 << 2)
label_224288:
    if (ctx->pc == 0x224288u) {
        ctx->pc = 0x22428Cu;
        goto label_22428c;
    }
    ctx->pc = 0x224284u;
    {
        const bool branch_taken_0x224284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x224284) {
            ctx->pc = 0x22470Cu;
            goto label_22470c;
        }
    }
    ctx->pc = 0x22428Cu;
label_22428c:
    // 0x22428c: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x22428cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_224290:
    // 0x224290: 0xa7828ba0  sh          $v0, -0x7460($gp)
    ctx->pc = 0x224290u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937504), (uint16_t)GPR_U32(ctx, 2));
label_224294:
    // 0x224294: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x224294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_224298:
    // 0x224298: 0x1000011c  b           . + 4 + (0x11C << 2)
label_22429c:
    if (ctx->pc == 0x22429Cu) {
        ctx->pc = 0x2242A0u;
        goto label_2242a0;
    }
    ctx->pc = 0x224298u;
    {
        const bool branch_taken_0x224298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x224298) {
            ctx->pc = 0x22470Cu;
            goto label_22470c;
        }
    }
    ctx->pc = 0x2242A0u;
label_2242a0:
    // 0x2242a0: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x2242a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2242a4:
    // 0x2242a4: 0xa7828ba0  sh          $v0, -0x7460($gp)
    ctx->pc = 0x2242a4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937504), (uint16_t)GPR_U32(ctx, 2));
label_2242a8:
    // 0x2242a8: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x2242a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_2242ac:
    // 0x2242ac: 0x10000117  b           . + 4 + (0x117 << 2)
label_2242b0:
    if (ctx->pc == 0x2242B0u) {
        ctx->pc = 0x2242B4u;
        goto label_2242b4;
    }
    ctx->pc = 0x2242ACu;
    {
        const bool branch_taken_0x2242ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2242ac) {
            ctx->pc = 0x22470Cu;
            goto label_22470c;
        }
    }
    ctx->pc = 0x2242B4u;
label_2242b4:
    // 0x2242b4: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x2242b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_2242b8:
    // 0x2242b8: 0xa7828ba0  sh          $v0, -0x7460($gp)
    ctx->pc = 0x2242b8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937504), (uint16_t)GPR_U32(ctx, 2));
label_2242bc:
    // 0x2242bc: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x2242bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_2242c0:
    // 0x2242c0: 0x10000112  b           . + 4 + (0x112 << 2)
label_2242c4:
    if (ctx->pc == 0x2242C4u) {
        ctx->pc = 0x2242C8u;
        goto label_2242c8;
    }
    ctx->pc = 0x2242C0u;
    {
        const bool branch_taken_0x2242c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2242c0) {
            ctx->pc = 0x22470Cu;
            goto label_22470c;
        }
    }
    ctx->pc = 0x2242C8u;
label_2242c8:
    // 0x2242c8: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x2242c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_2242cc:
    // 0x2242cc: 0xa7828ba0  sh          $v0, -0x7460($gp)
    ctx->pc = 0x2242ccu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937504), (uint16_t)GPR_U32(ctx, 2));
label_2242d0:
    // 0x2242d0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2242d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2242d4:
    // 0x2242d4: 0xc078094  jal         func_1E0250
label_2242d8:
    if (ctx->pc == 0x2242D8u) {
        ctx->pc = 0x2242DCu;
        goto label_2242dc;
    }
    ctx->pc = 0x2242D4u;
    SET_GPR_U32(ctx, 31, 0x2242DCu);
    ctx->pc = 0x1E0250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0250u, 0x2242D4u, 0x2242DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2242DCu;
label_2242dc:
    // 0x2242dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2242dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2242e0:
    // 0x2242e0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2242e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_2242e4:
    // 0x2242e4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2242e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_2242e8:
    // 0x2242e8: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x2242e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
label_2242ec:
    // 0x2242ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2242ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2242f0:
    // 0x2242f0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2242f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2242f4:
    // 0x2242f4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2242f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2242f8:
    // 0x2242f8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2242f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_2242fc:
    // 0x2242fc: 0x28420064  slti        $v0, $v0, 0x64
    ctx->pc = 0x2242fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
label_224300:
    // 0x224300: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
label_224304:
    if (ctx->pc == 0x224304u) {
        ctx->pc = 0x224308u;
        goto label_224308;
    }
    ctx->pc = 0x224300u;
    {
        const bool branch_taken_0x224300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x224300) {
            ctx->pc = 0x2243C4u;
            goto label_2243c4;
        }
    }
    ctx->pc = 0x224308u;
label_224308:
    // 0x224308: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x224308u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_22430c:
    // 0x22430c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x22430cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_224310:
    // 0x224310: 0xc078094  jal         func_1E0250
label_224314:
    if (ctx->pc == 0x224314u) {
        ctx->pc = 0x224318u;
        goto label_224318;
    }
    ctx->pc = 0x224310u;
    SET_GPR_U32(ctx, 31, 0x224318u);
    ctx->pc = 0x1E0250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0250u, 0x224310u, 0x224318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224318u;
label_224318:
    // 0x224318: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x224318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22431c:
    // 0x22431c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x22431cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_224320:
    // 0x224320: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x224320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_224324:
    // 0x224324: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x224324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
label_224328:
    // 0x224328: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_22432c:
    // 0x22432c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22432cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_224330:
    // 0x224330: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x224330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_224334:
    // 0x224334: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x224334u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_224338:
    // 0x224338: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
label_22433c:
    if (ctx->pc == 0x22433Cu) {
        ctx->pc = 0x224340u;
        goto label_224340;
    }
    ctx->pc = 0x224338u;
    {
        const bool branch_taken_0x224338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x224338) {
            ctx->pc = 0x2243C4u;
            goto label_2243c4;
        }
    }
    ctx->pc = 0x224340u;
label_224340:
    // 0x224340: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x224340u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_224344:
    // 0x224344: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x224344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_224348:
    // 0x224348: 0xc078094  jal         func_1E0250
label_22434c:
    if (ctx->pc == 0x22434Cu) {
        ctx->pc = 0x224350u;
        goto label_224350;
    }
    ctx->pc = 0x224348u;
    SET_GPR_U32(ctx, 31, 0x224350u);
    ctx->pc = 0x1E0250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0250u, 0x224348u, 0x224350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224350u;
label_224350:
    // 0x224350: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x224350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_224354:
    // 0x224354: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x224354u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_224358:
    // 0x224358: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x224358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_22435c:
    // 0x22435c: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x22435cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
label_224360:
    // 0x224360: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_224364:
    // 0x224364: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x224364u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_224368:
    // 0x224368: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x224368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22436c:
    // 0x22436c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x22436cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_224370:
    // 0x224370: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_224374:
    if (ctx->pc == 0x224374u) {
        ctx->pc = 0x224378u;
        goto label_224378;
    }
    ctx->pc = 0x224370u;
    {
        const bool branch_taken_0x224370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x224370) {
            ctx->pc = 0x2243C4u;
            goto label_2243c4;
        }
    }
    ctx->pc = 0x224378u;
label_224378:
    // 0x224378: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x224378u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_22437c:
    // 0x22437c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x22437cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_224380:
    // 0x224380: 0xc078094  jal         func_1E0250
label_224384:
    if (ctx->pc == 0x224384u) {
        ctx->pc = 0x224388u;
        goto label_224388;
    }
    ctx->pc = 0x224380u;
    SET_GPR_U32(ctx, 31, 0x224388u);
    ctx->pc = 0x1E0250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0250u, 0x224380u, 0x224388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224388u;
label_224388:
    // 0x224388: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x224388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22438c:
    // 0x22438c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x22438cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_224390:
    // 0x224390: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x224390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_224394:
    // 0x224394: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x224394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
label_224398:
    // 0x224398: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_22439c:
    // 0x22439c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22439cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2243a0:
    // 0x2243a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2243a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2243a4:
    // 0x2243a4: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x2243a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2243a8:
    // 0x2243a8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_2243ac:
    if (ctx->pc == 0x2243ACu) {
        ctx->pc = 0x2243B0u;
        goto label_2243b0;
    }
    ctx->pc = 0x2243A8u;
    {
        const bool branch_taken_0x2243a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2243a8) {
            ctx->pc = 0x2243C4u;
            goto label_2243c4;
        }
    }
    ctx->pc = 0x2243B0u;
label_2243b0:
    // 0x2243b0: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x2243b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_2243b4:
    // 0x2243b4: 0xa7828ba8  sh          $v0, -0x7458($gp)
    ctx->pc = 0x2243b4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937512), (uint16_t)GPR_U32(ctx, 2));
label_2243b8:
    // 0x2243b8: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x2243b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_2243bc:
    // 0x2243bc: 0x100000d3  b           . + 4 + (0xD3 << 2)
label_2243c0:
    if (ctx->pc == 0x2243C0u) {
        ctx->pc = 0x2243C4u;
        goto label_2243c4;
    }
    ctx->pc = 0x2243BCu;
    {
        const bool branch_taken_0x2243bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2243bc) {
            ctx->pc = 0x22470Cu;
            goto label_22470c;
        }
    }
    ctx->pc = 0x2243C4u;
label_2243c4:
    // 0x2243c4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2243c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2243c8:
    // 0x2243c8: 0xc078094  jal         func_1E0250
label_2243cc:
    if (ctx->pc == 0x2243CCu) {
        ctx->pc = 0x2243D0u;
        goto label_2243d0;
    }
    ctx->pc = 0x2243C8u;
    SET_GPR_U32(ctx, 31, 0x2243D0u);
    ctx->pc = 0x1E0250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0250u, 0x2243C8u, 0x2243D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2243D0u;
label_2243d0:
    // 0x2243d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2243d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2243d4:
    // 0x2243d4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2243d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_2243d8:
    // 0x2243d8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2243d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_2243dc:
    // 0x2243dc: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x2243dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
label_2243e0:
    // 0x2243e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2243e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2243e4:
    // 0x2243e4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2243e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2243e8:
    // 0x2243e8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2243e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2243ec:
    // 0x2243ec: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2243ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_2243f0:
    // 0x2243f0: 0x28420064  slti        $v0, $v0, 0x64
    ctx->pc = 0x2243f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
label_2243f4:
    // 0x2243f4: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
label_2243f8:
    if (ctx->pc == 0x2243F8u) {
        ctx->pc = 0x2243FCu;
        goto label_2243fc;
    }
    ctx->pc = 0x2243F4u;
    {
        const bool branch_taken_0x2243f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2243f4) {
            ctx->pc = 0x2244B8u;
            goto label_2244b8;
        }
    }
    ctx->pc = 0x2243FCu;
label_2243fc:
    // 0x2243fc: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x2243fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_224400:
    // 0x224400: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x224400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_224404:
    // 0x224404: 0xc078094  jal         func_1E0250
label_224408:
    if (ctx->pc == 0x224408u) {
        ctx->pc = 0x22440Cu;
        goto label_22440c;
    }
    ctx->pc = 0x224404u;
    SET_GPR_U32(ctx, 31, 0x22440Cu);
    ctx->pc = 0x1E0250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0250u, 0x224404u, 0x22440Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22440Cu;
label_22440c:
    // 0x22440c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22440cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_224410:
    // 0x224410: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x224410u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_224414:
    // 0x224414: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x224414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_224418:
    // 0x224418: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x224418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
label_22441c:
    // 0x22441c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22441cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_224420:
    // 0x224420: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x224420u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_224424:
    // 0x224424: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x224424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_224428:
    // 0x224428: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x224428u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_22442c:
    // 0x22442c: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
label_224430:
    if (ctx->pc == 0x224430u) {
        ctx->pc = 0x224434u;
        goto label_224434;
    }
    ctx->pc = 0x22442Cu;
    {
        const bool branch_taken_0x22442c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22442c) {
            ctx->pc = 0x2244B8u;
            goto label_2244b8;
        }
    }
    ctx->pc = 0x224434u;
label_224434:
    // 0x224434: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x224434u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_224438:
    // 0x224438: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x224438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_22443c:
    // 0x22443c: 0xc078094  jal         func_1E0250
label_224440:
    if (ctx->pc == 0x224440u) {
        ctx->pc = 0x224444u;
        goto label_224444;
    }
    ctx->pc = 0x22443Cu;
    SET_GPR_U32(ctx, 31, 0x224444u);
    ctx->pc = 0x1E0250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0250u, 0x22443Cu, 0x224444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224444u;
label_224444:
    // 0x224444: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x224444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_224448:
    // 0x224448: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x224448u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_22444c:
    // 0x22444c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x22444cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_224450:
    // 0x224450: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x224450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
label_224454:
    // 0x224454: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_224458:
    // 0x224458: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x224458u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_22445c:
    // 0x22445c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22445cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_224460:
    // 0x224460: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x224460u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_224464:
    // 0x224464: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_224468:
    if (ctx->pc == 0x224468u) {
        ctx->pc = 0x22446Cu;
        goto label_22446c;
    }
    ctx->pc = 0x224464u;
    {
        const bool branch_taken_0x224464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x224464) {
            ctx->pc = 0x2244B8u;
            goto label_2244b8;
        }
    }
    ctx->pc = 0x22446Cu;
label_22446c:
    // 0x22446c: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x22446cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_224470:
    // 0x224470: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x224470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_224474:
    // 0x224474: 0xc078094  jal         func_1E0250
label_224478:
    if (ctx->pc == 0x224478u) {
        ctx->pc = 0x22447Cu;
        goto label_22447c;
    }
    ctx->pc = 0x224474u;
    SET_GPR_U32(ctx, 31, 0x22447Cu);
    ctx->pc = 0x1E0250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0250u, 0x224474u, 0x22447Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22447Cu;
label_22447c:
    // 0x22447c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22447cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_224480:
    // 0x224480: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x224480u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_224484:
    // 0x224484: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x224484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_224488:
    // 0x224488: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x224488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
label_22448c:
    // 0x22448c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22448cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_224490:
    // 0x224490: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x224490u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_224494:
    // 0x224494: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x224494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_224498:
    // 0x224498: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x224498u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_22449c:
    // 0x22449c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_2244a0:
    if (ctx->pc == 0x2244A0u) {
        ctx->pc = 0x2244A4u;
        goto label_2244a4;
    }
    ctx->pc = 0x22449Cu;
    {
        const bool branch_taken_0x22449c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22449c) {
            ctx->pc = 0x2244B8u;
            goto label_2244b8;
        }
    }
    ctx->pc = 0x2244A4u;
label_2244a4:
    // 0x2244a4: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x2244a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_2244a8:
    // 0x2244a8: 0xa7828ba8  sh          $v0, -0x7458($gp)
    ctx->pc = 0x2244a8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937512), (uint16_t)GPR_U32(ctx, 2));
label_2244ac:
    // 0x2244ac: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x2244acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_2244b0:
    // 0x2244b0: 0x10000096  b           . + 4 + (0x96 << 2)
label_2244b4:
    if (ctx->pc == 0x2244B4u) {
        ctx->pc = 0x2244B8u;
        goto label_2244b8;
    }
    ctx->pc = 0x2244B0u;
    {
        const bool branch_taken_0x2244b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2244b0) {
            ctx->pc = 0x22470Cu;
            goto label_22470c;
        }
    }
    ctx->pc = 0x2244B8u;
label_2244b8:
    // 0x2244b8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2244b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2244bc:
    // 0x2244bc: 0xc078094  jal         func_1E0250
label_2244c0:
    if (ctx->pc == 0x2244C0u) {
        ctx->pc = 0x2244C4u;
        goto label_2244c4;
    }
    ctx->pc = 0x2244BCu;
    SET_GPR_U32(ctx, 31, 0x2244C4u);
    ctx->pc = 0x1E0250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0250u, 0x2244BCu, 0x2244C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2244C4u;
label_2244c4:
    // 0x2244c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2244c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2244c8:
    // 0x2244c8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2244c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_2244cc:
    // 0x2244cc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2244ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_2244d0:
    // 0x2244d0: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x2244d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
label_2244d4:
    // 0x2244d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2244d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2244d8:
    // 0x2244d8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2244d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2244dc:
    // 0x2244dc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2244dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2244e0:
    // 0x2244e0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2244e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_2244e4:
    // 0x2244e4: 0x28420064  slti        $v0, $v0, 0x64
    ctx->pc = 0x2244e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
label_2244e8:
    // 0x2244e8: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
label_2244ec:
    if (ctx->pc == 0x2244ECu) {
        ctx->pc = 0x2244F0u;
        goto label_2244f0;
    }
    ctx->pc = 0x2244E8u;
    {
        const bool branch_taken_0x2244e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2244e8) {
            ctx->pc = 0x2245ACu;
            goto label_2245ac;
        }
    }
    ctx->pc = 0x2244F0u;
label_2244f0:
    // 0x2244f0: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x2244f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_2244f4:
    // 0x2244f4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2244f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2244f8:
    // 0x2244f8: 0xc078094  jal         func_1E0250
label_2244fc:
    if (ctx->pc == 0x2244FCu) {
        ctx->pc = 0x224500u;
        goto label_224500;
    }
    ctx->pc = 0x2244F8u;
    SET_GPR_U32(ctx, 31, 0x224500u);
    ctx->pc = 0x1E0250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0250u, 0x2244F8u, 0x224500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224500u;
label_224500:
    // 0x224500: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x224500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_224504:
    // 0x224504: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x224504u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_224508:
    // 0x224508: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x224508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_22450c:
    // 0x22450c: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x22450cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
label_224510:
    // 0x224510: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_224514:
    // 0x224514: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x224514u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_224518:
    // 0x224518: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x224518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22451c:
    // 0x22451c: 0x51082a  slt         $at, $v0, $s1
    ctx->pc = 0x22451cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_224520:
    // 0x224520: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
label_224524:
    if (ctx->pc == 0x224524u) {
        ctx->pc = 0x224528u;
        goto label_224528;
    }
    ctx->pc = 0x224520u;
    {
        const bool branch_taken_0x224520 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x224520) {
            ctx->pc = 0x2245ACu;
            goto label_2245ac;
        }
    }
    ctx->pc = 0x224528u;
label_224528:
    // 0x224528: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x224528u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_22452c:
    // 0x22452c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x22452cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_224530:
    // 0x224530: 0xc078094  jal         func_1E0250
label_224534:
    if (ctx->pc == 0x224534u) {
        ctx->pc = 0x224538u;
        goto label_224538;
    }
    ctx->pc = 0x224530u;
    SET_GPR_U32(ctx, 31, 0x224538u);
    ctx->pc = 0x1E0250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0250u, 0x224530u, 0x224538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224538u;
label_224538:
    // 0x224538: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x224538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22453c:
    // 0x22453c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x22453cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_224540:
    // 0x224540: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x224540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_224544:
    // 0x224544: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x224544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
label_224548:
    // 0x224548: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_22454c:
    // 0x22454c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22454cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_224550:
    // 0x224550: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x224550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_224554:
    // 0x224554: 0x51082a  slt         $at, $v0, $s1
    ctx->pc = 0x224554u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_224558:
    // 0x224558: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
label_22455c:
    if (ctx->pc == 0x22455Cu) {
        ctx->pc = 0x224560u;
        goto label_224560;
    }
    ctx->pc = 0x224558u;
    {
        const bool branch_taken_0x224558 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x224558) {
            ctx->pc = 0x2245ACu;
            goto label_2245ac;
        }
    }
    ctx->pc = 0x224560u;
label_224560:
    // 0x224560: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x224560u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_224564:
    // 0x224564: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x224564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_224568:
    // 0x224568: 0xc078094  jal         func_1E0250
label_22456c:
    if (ctx->pc == 0x22456Cu) {
        ctx->pc = 0x224570u;
        goto label_224570;
    }
    ctx->pc = 0x224568u;
    SET_GPR_U32(ctx, 31, 0x224570u);
    ctx->pc = 0x1E0250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0250u, 0x224568u, 0x224570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224570u;
label_224570:
    // 0x224570: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x224570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_224574:
    // 0x224574: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x224574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_224578:
    // 0x224578: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x224578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_22457c:
    // 0x22457c: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x22457cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
label_224580:
    // 0x224580: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_224584:
    // 0x224584: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x224584u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_224588:
    // 0x224588: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x224588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22458c:
    // 0x22458c: 0x51082a  slt         $at, $v0, $s1
    ctx->pc = 0x22458cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_224590:
    // 0x224590: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
label_224594:
    if (ctx->pc == 0x224594u) {
        ctx->pc = 0x224598u;
        goto label_224598;
    }
    ctx->pc = 0x224590u;
    {
        const bool branch_taken_0x224590 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x224590) {
            ctx->pc = 0x2245ACu;
            goto label_2245ac;
        }
    }
    ctx->pc = 0x224598u;
label_224598:
    // 0x224598: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x224598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_22459c:
    // 0x22459c: 0xa7828ba8  sh          $v0, -0x7458($gp)
    ctx->pc = 0x22459cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937512), (uint16_t)GPR_U32(ctx, 2));
label_2245a0:
    // 0x2245a0: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x2245a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_2245a4:
    // 0x2245a4: 0x10000059  b           . + 4 + (0x59 << 2)
label_2245a8:
    if (ctx->pc == 0x2245A8u) {
        ctx->pc = 0x2245ACu;
        goto label_2245ac;
    }
    ctx->pc = 0x2245A4u;
    {
        const bool branch_taken_0x2245a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2245a4) {
            ctx->pc = 0x22470Cu;
            goto label_22470c;
        }
    }
    ctx->pc = 0x2245ACu;
label_2245ac:
    // 0x2245ac: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2245acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2245b0:
    // 0x2245b0: 0xc078094  jal         func_1E0250
label_2245b4:
    if (ctx->pc == 0x2245B4u) {
        ctx->pc = 0x2245B8u;
        goto label_2245b8;
    }
    ctx->pc = 0x2245B0u;
    SET_GPR_U32(ctx, 31, 0x2245B8u);
    ctx->pc = 0x1E0250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0250u, 0x2245B0u, 0x2245B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2245B8u;
label_2245b8:
    // 0x2245b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2245b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2245bc:
    // 0x2245bc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2245bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_2245c0:
    // 0x2245c0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2245c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_2245c4:
    // 0x2245c4: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x2245c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
label_2245c8:
    // 0x2245c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2245c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2245cc:
    // 0x2245cc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2245ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2245d0:
    // 0x2245d0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2245d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2245d4:
    // 0x2245d4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2245d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_2245d8:
    // 0x2245d8: 0x28420064  slti        $v0, $v0, 0x64
    ctx->pc = 0x2245d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
label_2245dc:
    // 0x2245dc: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
label_2245e0:
    if (ctx->pc == 0x2245E0u) {
        ctx->pc = 0x2245E4u;
        goto label_2245e4;
    }
    ctx->pc = 0x2245DCu;
    {
        const bool branch_taken_0x2245dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2245dc) {
            ctx->pc = 0x2246A0u;
            goto label_2246a0;
        }
    }
    ctx->pc = 0x2245E4u;
label_2245e4:
    // 0x2245e4: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x2245e4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_2245e8:
    // 0x2245e8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2245e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2245ec:
    // 0x2245ec: 0xc078094  jal         func_1E0250
label_2245f0:
    if (ctx->pc == 0x2245F0u) {
        ctx->pc = 0x2245F4u;
        goto label_2245f4;
    }
    ctx->pc = 0x2245ECu;
    SET_GPR_U32(ctx, 31, 0x2245F4u);
    ctx->pc = 0x1E0250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0250u, 0x2245ECu, 0x2245F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2245F4u;
label_2245f4:
    // 0x2245f4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2245f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2245f8:
    // 0x2245f8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2245f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_2245fc:
    // 0x2245fc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2245fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_224600:
    // 0x224600: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x224600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
label_224604:
    // 0x224604: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_224608:
    // 0x224608: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x224608u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_22460c:
    // 0x22460c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22460cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_224610:
    // 0x224610: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x224610u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_224614:
    // 0x224614: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
label_224618:
    if (ctx->pc == 0x224618u) {
        ctx->pc = 0x22461Cu;
        goto label_22461c;
    }
    ctx->pc = 0x224614u;
    {
        const bool branch_taken_0x224614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x224614) {
            ctx->pc = 0x2246A0u;
            goto label_2246a0;
        }
    }
    ctx->pc = 0x22461Cu;
label_22461c:
    // 0x22461c: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x22461cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_224620:
    // 0x224620: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x224620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_224624:
    // 0x224624: 0xc078094  jal         func_1E0250
label_224628:
    if (ctx->pc == 0x224628u) {
        ctx->pc = 0x22462Cu;
        goto label_22462c;
    }
    ctx->pc = 0x224624u;
    SET_GPR_U32(ctx, 31, 0x22462Cu);
    ctx->pc = 0x1E0250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0250u, 0x224624u, 0x22462Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22462Cu;
label_22462c:
    // 0x22462c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22462cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_224630:
    // 0x224630: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x224630u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_224634:
    // 0x224634: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x224634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_224638:
    // 0x224638: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x224638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
label_22463c:
    // 0x22463c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22463cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_224640:
    // 0x224640: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x224640u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_224644:
    // 0x224644: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x224644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_224648:
    // 0x224648: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x224648u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_22464c:
    // 0x22464c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_224650:
    if (ctx->pc == 0x224650u) {
        ctx->pc = 0x224654u;
        goto label_224654;
    }
    ctx->pc = 0x22464Cu;
    {
        const bool branch_taken_0x22464c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22464c) {
            ctx->pc = 0x2246A0u;
            goto label_2246a0;
        }
    }
    ctx->pc = 0x224654u;
label_224654:
    // 0x224654: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x224654u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_224658:
    // 0x224658: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x224658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_22465c:
    // 0x22465c: 0xc078094  jal         func_1E0250
label_224660:
    if (ctx->pc == 0x224660u) {
        ctx->pc = 0x224664u;
        goto label_224664;
    }
    ctx->pc = 0x22465Cu;
    SET_GPR_U32(ctx, 31, 0x224664u);
    ctx->pc = 0x1E0250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0250u, 0x22465Cu, 0x224664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224664u;
label_224664:
    // 0x224664: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x224664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_224668:
    // 0x224668: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x224668u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_22466c:
    // 0x22466c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x22466cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_224670:
    // 0x224670: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x224670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
label_224674:
    // 0x224674: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_224678:
    // 0x224678: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x224678u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_22467c:
    // 0x22467c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22467cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_224680:
    // 0x224680: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x224680u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_224684:
    // 0x224684: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_224688:
    if (ctx->pc == 0x224688u) {
        ctx->pc = 0x22468Cu;
        goto label_22468c;
    }
    ctx->pc = 0x224684u;
    {
        const bool branch_taken_0x224684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x224684) {
            ctx->pc = 0x2246A0u;
            goto label_2246a0;
        }
    }
    ctx->pc = 0x22468Cu;
label_22468c:
    // 0x22468c: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x22468cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_224690:
    // 0x224690: 0xa7828ba8  sh          $v0, -0x7458($gp)
    ctx->pc = 0x224690u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937512), (uint16_t)GPR_U32(ctx, 2));
label_224694:
    // 0x224694: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x224694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_224698:
    // 0x224698: 0x1000001c  b           . + 4 + (0x1C << 2)
label_22469c:
    if (ctx->pc == 0x22469Cu) {
        ctx->pc = 0x2246A0u;
        goto label_2246a0;
    }
    ctx->pc = 0x224698u;
    {
        const bool branch_taken_0x224698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x224698) {
            ctx->pc = 0x22470Cu;
            goto label_22470c;
        }
    }
    ctx->pc = 0x2246A0u;
label_2246a0:
    // 0x2246a0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x2246a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_2246a4:
    // 0x2246a4: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x2246a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_2246a8:
    // 0x2246a8: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x2246a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2246ac:
    // 0x2246ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2246acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2246b0:
    // 0x2246b0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_2246b4:
    if (ctx->pc == 0x2246B4u) {
        ctx->pc = 0x2246B8u;
        goto label_2246b8;
    }
    ctx->pc = 0x2246B0u;
    {
        const bool branch_taken_0x2246b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2246b0) {
            ctx->pc = 0x2246CCu;
            goto label_2246cc;
        }
    }
    ctx->pc = 0x2246B8u;
label_2246b8:
    // 0x2246b8: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2246b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2246bc:
    // 0x2246bc: 0xa7828ba8  sh          $v0, -0x7458($gp)
    ctx->pc = 0x2246bcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937512), (uint16_t)GPR_U32(ctx, 2));
label_2246c0:
    // 0x2246c0: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x2246c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_2246c4:
    // 0x2246c4: 0x10000011  b           . + 4 + (0x11 << 2)
label_2246c8:
    if (ctx->pc == 0x2246C8u) {
        ctx->pc = 0x2246CCu;
        goto label_2246cc;
    }
    ctx->pc = 0x2246C4u;
    {
        const bool branch_taken_0x2246c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2246c4) {
            ctx->pc = 0x22470Cu;
            goto label_22470c;
        }
    }
    ctx->pc = 0x2246CCu;
label_2246cc:
    // 0x2246cc: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x2246ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_2246d0:
    // 0x2246d0: 0xa7828ba8  sh          $v0, -0x7458($gp)
    ctx->pc = 0x2246d0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937512), (uint16_t)GPR_U32(ctx, 2));
label_2246d4:
    // 0x2246d4: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x2246d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_2246d8:
    // 0x2246d8: 0x1000000c  b           . + 4 + (0xC << 2)
label_2246dc:
    if (ctx->pc == 0x2246DCu) {
        ctx->pc = 0x2246E0u;
        goto label_2246e0;
    }
    ctx->pc = 0x2246D8u;
    {
        const bool branch_taken_0x2246d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2246d8) {
            ctx->pc = 0x22470Cu;
            goto label_22470c;
        }
    }
    ctx->pc = 0x2246E0u;
label_2246e0:
    // 0x2246e0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2246e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_2246e4:
    // 0x2246e4: 0xa7828ba0  sh          $v0, -0x7460($gp)
    ctx->pc = 0x2246e4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937504), (uint16_t)GPR_U32(ctx, 2));
label_2246e8:
    // 0x2246e8: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x2246e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_2246ec:
    // 0x2246ec: 0x10000007  b           . + 4 + (0x7 << 2)
label_2246f0:
    if (ctx->pc == 0x2246F0u) {
        ctx->pc = 0x2246F4u;
        goto label_2246f4;
    }
    ctx->pc = 0x2246ECu;
    {
        const bool branch_taken_0x2246ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2246ec) {
            ctx->pc = 0x22470Cu;
            goto label_22470c;
        }
    }
    ctx->pc = 0x2246F4u;
label_2246f4:
    // 0x2246f4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x2246f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_2246f8:
    // 0x2246f8: 0xa7828ba0  sh          $v0, -0x7460($gp)
    ctx->pc = 0x2246f8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937504), (uint16_t)GPR_U32(ctx, 2));
label_2246fc:
    // 0x2246fc: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x2246fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_224700:
    // 0x224700: 0x10000002  b           . + 4 + (0x2 << 2)
label_224704:
    if (ctx->pc == 0x224704u) {
        ctx->pc = 0x224708u;
        goto label_224708;
    }
    ctx->pc = 0x224700u;
    {
        const bool branch_taken_0x224700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x224700) {
            ctx->pc = 0x22470Cu;
            goto label_22470c;
        }
    }
    ctx->pc = 0x224708u;
label_224708:
    // 0x224708: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x224708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_22470c:
    // 0x22470c: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x22470cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_224710:
    // 0x224710: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x224710u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_224714:
    // 0x224714: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x224714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_224718:
    // 0x224718: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x224718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_22471c:
    // 0x22471c: 0x3e00008  jr          $ra
label_224720:
    if (ctx->pc == 0x224720u) {
        ctx->pc = 0x224724u;
        goto label_224724;
    }
    ctx->pc = 0x22471Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22471Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224724u;
label_224724:
    // 0x224724: 0x0  nop
    ctx->pc = 0x224724u;
    // NOP
label_224728:
    // 0x224728: 0x0  nop
    ctx->pc = 0x224728u;
    // NOP
label_22472c:
    // 0x22472c: 0x0  nop
    ctx->pc = 0x22472cu;
    // NOP
label_224730:
    // 0x224730: 0x0  nop
    ctx->pc = 0x224730u;
    // NOP
label_224734:
    // 0x224734: 0x0  nop
    ctx->pc = 0x224734u;
    // NOP
label_224738:
    // 0x224738: 0x0  nop
    ctx->pc = 0x224738u;
    // NOP
label_22473c:
    // 0x22473c: 0x0  nop
    ctx->pc = 0x22473cu;
    // NOP
label_224740:
    // 0x224740: 0x0  nop
    ctx->pc = 0x224740u;
    // NOP
label_224744:
    // 0x224744: 0x0  nop
    ctx->pc = 0x224744u;
    // NOP
label_224748:
    // 0x224748: 0x0  nop
    ctx->pc = 0x224748u;
    // NOP
label_22474c:
    // 0x22474c: 0x0  nop
    ctx->pc = 0x22474cu;
    // NOP
label_224750:
    // 0x224750: 0x0  nop
    ctx->pc = 0x224750u;
    // NOP
label_224754:
    // 0x224754: 0x0  nop
    ctx->pc = 0x224754u;
    // NOP
label_224758:
    // 0x224758: 0x0  nop
    ctx->pc = 0x224758u;
    // NOP
label_22475c:
    // 0x22475c: 0x0  nop
    ctx->pc = 0x22475cu;
    // NOP
label_224760:
    // 0x224760: 0x0  nop
    ctx->pc = 0x224760u;
    // NOP
label_224764:
    // 0x224764: 0x0  nop
    ctx->pc = 0x224764u;
    // NOP
label_224768:
    // 0x224768: 0x0  nop
    ctx->pc = 0x224768u;
    // NOP
label_22476c:
    // 0x22476c: 0x0  nop
    ctx->pc = 0x22476cu;
    // NOP
label_224770:
    // 0x224770: 0x0  nop
    ctx->pc = 0x224770u;
    // NOP
label_224774:
    // 0x224774: 0x0  nop
    ctx->pc = 0x224774u;
    // NOP
label_224778:
    // 0x224778: 0x0  nop
    ctx->pc = 0x224778u;
    // NOP
label_22477c:
    // 0x22477c: 0x0  nop
    ctx->pc = 0x22477cu;
    // NOP
    ctx->pc = 0x224780u;
}
