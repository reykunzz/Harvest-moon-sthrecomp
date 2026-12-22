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

// Function: sub_00187380
// Address: 0x187380 - 0x187c00
void sub_00187380_0x187380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00187380_0x187380");
#endif

    switch (ctx->pc) {
        case 0x187380u: goto label_187380;
        case 0x187384u: goto label_187384;
        case 0x187388u: goto label_187388;
        case 0x18738cu: goto label_18738c;
        case 0x187390u: goto label_187390;
        case 0x187394u: goto label_187394;
        case 0x187398u: goto label_187398;
        case 0x18739cu: goto label_18739c;
        case 0x1873a0u: goto label_1873a0;
        case 0x1873a4u: goto label_1873a4;
        case 0x1873a8u: goto label_1873a8;
        case 0x1873acu: goto label_1873ac;
        case 0x1873b0u: goto label_1873b0;
        case 0x1873b4u: goto label_1873b4;
        case 0x1873b8u: goto label_1873b8;
        case 0x1873bcu: goto label_1873bc;
        case 0x1873c0u: goto label_1873c0;
        case 0x1873c4u: goto label_1873c4;
        case 0x1873c8u: goto label_1873c8;
        case 0x1873ccu: goto label_1873cc;
        case 0x1873d0u: goto label_1873d0;
        case 0x1873d4u: goto label_1873d4;
        case 0x1873d8u: goto label_1873d8;
        case 0x1873dcu: goto label_1873dc;
        case 0x1873e0u: goto label_1873e0;
        case 0x1873e4u: goto label_1873e4;
        case 0x1873e8u: goto label_1873e8;
        case 0x1873ecu: goto label_1873ec;
        case 0x1873f0u: goto label_1873f0;
        case 0x1873f4u: goto label_1873f4;
        case 0x1873f8u: goto label_1873f8;
        case 0x1873fcu: goto label_1873fc;
        case 0x187400u: goto label_187400;
        case 0x187404u: goto label_187404;
        case 0x187408u: goto label_187408;
        case 0x18740cu: goto label_18740c;
        case 0x187410u: goto label_187410;
        case 0x187414u: goto label_187414;
        case 0x187418u: goto label_187418;
        case 0x18741cu: goto label_18741c;
        case 0x187420u: goto label_187420;
        case 0x187424u: goto label_187424;
        case 0x187428u: goto label_187428;
        case 0x18742cu: goto label_18742c;
        case 0x187430u: goto label_187430;
        case 0x187434u: goto label_187434;
        case 0x187438u: goto label_187438;
        case 0x18743cu: goto label_18743c;
        case 0x187440u: goto label_187440;
        case 0x187444u: goto label_187444;
        case 0x187448u: goto label_187448;
        case 0x18744cu: goto label_18744c;
        case 0x187450u: goto label_187450;
        case 0x187454u: goto label_187454;
        case 0x187458u: goto label_187458;
        case 0x18745cu: goto label_18745c;
        case 0x187460u: goto label_187460;
        case 0x187464u: goto label_187464;
        case 0x187468u: goto label_187468;
        case 0x18746cu: goto label_18746c;
        case 0x187470u: goto label_187470;
        case 0x187474u: goto label_187474;
        case 0x187478u: goto label_187478;
        case 0x18747cu: goto label_18747c;
        case 0x187480u: goto label_187480;
        case 0x187484u: goto label_187484;
        case 0x187488u: goto label_187488;
        case 0x18748cu: goto label_18748c;
        case 0x187490u: goto label_187490;
        case 0x187494u: goto label_187494;
        case 0x187498u: goto label_187498;
        case 0x18749cu: goto label_18749c;
        case 0x1874a0u: goto label_1874a0;
        case 0x1874a4u: goto label_1874a4;
        case 0x1874a8u: goto label_1874a8;
        case 0x1874acu: goto label_1874ac;
        case 0x1874b0u: goto label_1874b0;
        case 0x1874b4u: goto label_1874b4;
        case 0x1874b8u: goto label_1874b8;
        case 0x1874bcu: goto label_1874bc;
        case 0x1874c0u: goto label_1874c0;
        case 0x1874c4u: goto label_1874c4;
        case 0x1874c8u: goto label_1874c8;
        case 0x1874ccu: goto label_1874cc;
        case 0x1874d0u: goto label_1874d0;
        case 0x1874d4u: goto label_1874d4;
        case 0x1874d8u: goto label_1874d8;
        case 0x1874dcu: goto label_1874dc;
        case 0x1874e0u: goto label_1874e0;
        case 0x1874e4u: goto label_1874e4;
        case 0x1874e8u: goto label_1874e8;
        case 0x1874ecu: goto label_1874ec;
        case 0x1874f0u: goto label_1874f0;
        case 0x1874f4u: goto label_1874f4;
        case 0x1874f8u: goto label_1874f8;
        case 0x1874fcu: goto label_1874fc;
        case 0x187500u: goto label_187500;
        case 0x187504u: goto label_187504;
        case 0x187508u: goto label_187508;
        case 0x18750cu: goto label_18750c;
        case 0x187510u: goto label_187510;
        case 0x187514u: goto label_187514;
        case 0x187518u: goto label_187518;
        case 0x18751cu: goto label_18751c;
        case 0x187520u: goto label_187520;
        case 0x187524u: goto label_187524;
        case 0x187528u: goto label_187528;
        case 0x18752cu: goto label_18752c;
        case 0x187530u: goto label_187530;
        case 0x187534u: goto label_187534;
        case 0x187538u: goto label_187538;
        case 0x18753cu: goto label_18753c;
        case 0x187540u: goto label_187540;
        case 0x187544u: goto label_187544;
        case 0x187548u: goto label_187548;
        case 0x18754cu: goto label_18754c;
        case 0x187550u: goto label_187550;
        case 0x187554u: goto label_187554;
        case 0x187558u: goto label_187558;
        case 0x18755cu: goto label_18755c;
        case 0x187560u: goto label_187560;
        case 0x187564u: goto label_187564;
        case 0x187568u: goto label_187568;
        case 0x18756cu: goto label_18756c;
        case 0x187570u: goto label_187570;
        case 0x187574u: goto label_187574;
        case 0x187578u: goto label_187578;
        case 0x18757cu: goto label_18757c;
        case 0x187580u: goto label_187580;
        case 0x187584u: goto label_187584;
        case 0x187588u: goto label_187588;
        case 0x18758cu: goto label_18758c;
        case 0x187590u: goto label_187590;
        case 0x187594u: goto label_187594;
        case 0x187598u: goto label_187598;
        case 0x18759cu: goto label_18759c;
        case 0x1875a0u: goto label_1875a0;
        case 0x1875a4u: goto label_1875a4;
        case 0x1875a8u: goto label_1875a8;
        case 0x1875acu: goto label_1875ac;
        case 0x1875b0u: goto label_1875b0;
        case 0x1875b4u: goto label_1875b4;
        case 0x1875b8u: goto label_1875b8;
        case 0x1875bcu: goto label_1875bc;
        case 0x1875c0u: goto label_1875c0;
        case 0x1875c4u: goto label_1875c4;
        case 0x1875c8u: goto label_1875c8;
        case 0x1875ccu: goto label_1875cc;
        case 0x1875d0u: goto label_1875d0;
        case 0x1875d4u: goto label_1875d4;
        case 0x1875d8u: goto label_1875d8;
        case 0x1875dcu: goto label_1875dc;
        case 0x1875e0u: goto label_1875e0;
        case 0x1875e4u: goto label_1875e4;
        case 0x1875e8u: goto label_1875e8;
        case 0x1875ecu: goto label_1875ec;
        case 0x1875f0u: goto label_1875f0;
        case 0x1875f4u: goto label_1875f4;
        case 0x1875f8u: goto label_1875f8;
        case 0x1875fcu: goto label_1875fc;
        case 0x187600u: goto label_187600;
        case 0x187604u: goto label_187604;
        case 0x187608u: goto label_187608;
        case 0x18760cu: goto label_18760c;
        case 0x187610u: goto label_187610;
        case 0x187614u: goto label_187614;
        case 0x187618u: goto label_187618;
        case 0x18761cu: goto label_18761c;
        case 0x187620u: goto label_187620;
        case 0x187624u: goto label_187624;
        case 0x187628u: goto label_187628;
        case 0x18762cu: goto label_18762c;
        case 0x187630u: goto label_187630;
        case 0x187634u: goto label_187634;
        case 0x187638u: goto label_187638;
        case 0x18763cu: goto label_18763c;
        case 0x187640u: goto label_187640;
        case 0x187644u: goto label_187644;
        case 0x187648u: goto label_187648;
        case 0x18764cu: goto label_18764c;
        case 0x187650u: goto label_187650;
        case 0x187654u: goto label_187654;
        case 0x187658u: goto label_187658;
        case 0x18765cu: goto label_18765c;
        case 0x187660u: goto label_187660;
        case 0x187664u: goto label_187664;
        case 0x187668u: goto label_187668;
        case 0x18766cu: goto label_18766c;
        case 0x187670u: goto label_187670;
        case 0x187674u: goto label_187674;
        case 0x187678u: goto label_187678;
        case 0x18767cu: goto label_18767c;
        case 0x187680u: goto label_187680;
        case 0x187684u: goto label_187684;
        case 0x187688u: goto label_187688;
        case 0x18768cu: goto label_18768c;
        case 0x187690u: goto label_187690;
        case 0x187694u: goto label_187694;
        case 0x187698u: goto label_187698;
        case 0x18769cu: goto label_18769c;
        case 0x1876a0u: goto label_1876a0;
        case 0x1876a4u: goto label_1876a4;
        case 0x1876a8u: goto label_1876a8;
        case 0x1876acu: goto label_1876ac;
        case 0x1876b0u: goto label_1876b0;
        case 0x1876b4u: goto label_1876b4;
        case 0x1876b8u: goto label_1876b8;
        case 0x1876bcu: goto label_1876bc;
        case 0x1876c0u: goto label_1876c0;
        case 0x1876c4u: goto label_1876c4;
        case 0x1876c8u: goto label_1876c8;
        case 0x1876ccu: goto label_1876cc;
        case 0x1876d0u: goto label_1876d0;
        case 0x1876d4u: goto label_1876d4;
        case 0x1876d8u: goto label_1876d8;
        case 0x1876dcu: goto label_1876dc;
        case 0x1876e0u: goto label_1876e0;
        case 0x1876e4u: goto label_1876e4;
        case 0x1876e8u: goto label_1876e8;
        case 0x1876ecu: goto label_1876ec;
        case 0x1876f0u: goto label_1876f0;
        case 0x1876f4u: goto label_1876f4;
        case 0x1876f8u: goto label_1876f8;
        case 0x1876fcu: goto label_1876fc;
        case 0x187700u: goto label_187700;
        case 0x187704u: goto label_187704;
        case 0x187708u: goto label_187708;
        case 0x18770cu: goto label_18770c;
        case 0x187710u: goto label_187710;
        case 0x187714u: goto label_187714;
        case 0x187718u: goto label_187718;
        case 0x18771cu: goto label_18771c;
        case 0x187720u: goto label_187720;
        case 0x187724u: goto label_187724;
        case 0x187728u: goto label_187728;
        case 0x18772cu: goto label_18772c;
        case 0x187730u: goto label_187730;
        case 0x187734u: goto label_187734;
        case 0x187738u: goto label_187738;
        case 0x18773cu: goto label_18773c;
        case 0x187740u: goto label_187740;
        case 0x187744u: goto label_187744;
        case 0x187748u: goto label_187748;
        case 0x18774cu: goto label_18774c;
        case 0x187750u: goto label_187750;
        case 0x187754u: goto label_187754;
        case 0x187758u: goto label_187758;
        case 0x18775cu: goto label_18775c;
        case 0x187760u: goto label_187760;
        case 0x187764u: goto label_187764;
        case 0x187768u: goto label_187768;
        case 0x18776cu: goto label_18776c;
        case 0x187770u: goto label_187770;
        case 0x187774u: goto label_187774;
        case 0x187778u: goto label_187778;
        case 0x18777cu: goto label_18777c;
        case 0x187780u: goto label_187780;
        case 0x187784u: goto label_187784;
        case 0x187788u: goto label_187788;
        case 0x18778cu: goto label_18778c;
        case 0x187790u: goto label_187790;
        case 0x187794u: goto label_187794;
        case 0x187798u: goto label_187798;
        case 0x18779cu: goto label_18779c;
        case 0x1877a0u: goto label_1877a0;
        case 0x1877a4u: goto label_1877a4;
        case 0x1877a8u: goto label_1877a8;
        case 0x1877acu: goto label_1877ac;
        case 0x1877b0u: goto label_1877b0;
        case 0x1877b4u: goto label_1877b4;
        case 0x1877b8u: goto label_1877b8;
        case 0x1877bcu: goto label_1877bc;
        case 0x1877c0u: goto label_1877c0;
        case 0x1877c4u: goto label_1877c4;
        case 0x1877c8u: goto label_1877c8;
        case 0x1877ccu: goto label_1877cc;
        case 0x1877d0u: goto label_1877d0;
        case 0x1877d4u: goto label_1877d4;
        case 0x1877d8u: goto label_1877d8;
        case 0x1877dcu: goto label_1877dc;
        case 0x1877e0u: goto label_1877e0;
        case 0x1877e4u: goto label_1877e4;
        case 0x1877e8u: goto label_1877e8;
        case 0x1877ecu: goto label_1877ec;
        case 0x1877f0u: goto label_1877f0;
        case 0x1877f4u: goto label_1877f4;
        case 0x1877f8u: goto label_1877f8;
        case 0x1877fcu: goto label_1877fc;
        case 0x187800u: goto label_187800;
        case 0x187804u: goto label_187804;
        case 0x187808u: goto label_187808;
        case 0x18780cu: goto label_18780c;
        case 0x187810u: goto label_187810;
        case 0x187814u: goto label_187814;
        case 0x187818u: goto label_187818;
        case 0x18781cu: goto label_18781c;
        case 0x187820u: goto label_187820;
        case 0x187824u: goto label_187824;
        case 0x187828u: goto label_187828;
        case 0x18782cu: goto label_18782c;
        case 0x187830u: goto label_187830;
        case 0x187834u: goto label_187834;
        case 0x187838u: goto label_187838;
        case 0x18783cu: goto label_18783c;
        case 0x187840u: goto label_187840;
        case 0x187844u: goto label_187844;
        case 0x187848u: goto label_187848;
        case 0x18784cu: goto label_18784c;
        case 0x187850u: goto label_187850;
        case 0x187854u: goto label_187854;
        case 0x187858u: goto label_187858;
        case 0x18785cu: goto label_18785c;
        case 0x187860u: goto label_187860;
        case 0x187864u: goto label_187864;
        case 0x187868u: goto label_187868;
        case 0x18786cu: goto label_18786c;
        case 0x187870u: goto label_187870;
        case 0x187874u: goto label_187874;
        case 0x187878u: goto label_187878;
        case 0x18787cu: goto label_18787c;
        case 0x187880u: goto label_187880;
        case 0x187884u: goto label_187884;
        case 0x187888u: goto label_187888;
        case 0x18788cu: goto label_18788c;
        case 0x187890u: goto label_187890;
        case 0x187894u: goto label_187894;
        case 0x187898u: goto label_187898;
        case 0x18789cu: goto label_18789c;
        case 0x1878a0u: goto label_1878a0;
        case 0x1878a4u: goto label_1878a4;
        case 0x1878a8u: goto label_1878a8;
        case 0x1878acu: goto label_1878ac;
        case 0x1878b0u: goto label_1878b0;
        case 0x1878b4u: goto label_1878b4;
        case 0x1878b8u: goto label_1878b8;
        case 0x1878bcu: goto label_1878bc;
        case 0x1878c0u: goto label_1878c0;
        case 0x1878c4u: goto label_1878c4;
        case 0x1878c8u: goto label_1878c8;
        case 0x1878ccu: goto label_1878cc;
        case 0x1878d0u: goto label_1878d0;
        case 0x1878d4u: goto label_1878d4;
        case 0x1878d8u: goto label_1878d8;
        case 0x1878dcu: goto label_1878dc;
        case 0x1878e0u: goto label_1878e0;
        case 0x1878e4u: goto label_1878e4;
        case 0x1878e8u: goto label_1878e8;
        case 0x1878ecu: goto label_1878ec;
        case 0x1878f0u: goto label_1878f0;
        case 0x1878f4u: goto label_1878f4;
        case 0x1878f8u: goto label_1878f8;
        case 0x1878fcu: goto label_1878fc;
        case 0x187900u: goto label_187900;
        case 0x187904u: goto label_187904;
        case 0x187908u: goto label_187908;
        case 0x18790cu: goto label_18790c;
        case 0x187910u: goto label_187910;
        case 0x187914u: goto label_187914;
        case 0x187918u: goto label_187918;
        case 0x18791cu: goto label_18791c;
        case 0x187920u: goto label_187920;
        case 0x187924u: goto label_187924;
        case 0x187928u: goto label_187928;
        case 0x18792cu: goto label_18792c;
        case 0x187930u: goto label_187930;
        case 0x187934u: goto label_187934;
        case 0x187938u: goto label_187938;
        case 0x18793cu: goto label_18793c;
        case 0x187940u: goto label_187940;
        case 0x187944u: goto label_187944;
        case 0x187948u: goto label_187948;
        case 0x18794cu: goto label_18794c;
        case 0x187950u: goto label_187950;
        case 0x187954u: goto label_187954;
        case 0x187958u: goto label_187958;
        case 0x18795cu: goto label_18795c;
        case 0x187960u: goto label_187960;
        case 0x187964u: goto label_187964;
        case 0x187968u: goto label_187968;
        case 0x18796cu: goto label_18796c;
        case 0x187970u: goto label_187970;
        case 0x187974u: goto label_187974;
        case 0x187978u: goto label_187978;
        case 0x18797cu: goto label_18797c;
        case 0x187980u: goto label_187980;
        case 0x187984u: goto label_187984;
        case 0x187988u: goto label_187988;
        case 0x18798cu: goto label_18798c;
        case 0x187990u: goto label_187990;
        case 0x187994u: goto label_187994;
        case 0x187998u: goto label_187998;
        case 0x18799cu: goto label_18799c;
        case 0x1879a0u: goto label_1879a0;
        case 0x1879a4u: goto label_1879a4;
        case 0x1879a8u: goto label_1879a8;
        case 0x1879acu: goto label_1879ac;
        case 0x1879b0u: goto label_1879b0;
        case 0x1879b4u: goto label_1879b4;
        case 0x1879b8u: goto label_1879b8;
        case 0x1879bcu: goto label_1879bc;
        case 0x1879c0u: goto label_1879c0;
        case 0x1879c4u: goto label_1879c4;
        case 0x1879c8u: goto label_1879c8;
        case 0x1879ccu: goto label_1879cc;
        case 0x1879d0u: goto label_1879d0;
        case 0x1879d4u: goto label_1879d4;
        case 0x1879d8u: goto label_1879d8;
        case 0x1879dcu: goto label_1879dc;
        case 0x1879e0u: goto label_1879e0;
        case 0x1879e4u: goto label_1879e4;
        case 0x1879e8u: goto label_1879e8;
        case 0x1879ecu: goto label_1879ec;
        case 0x1879f0u: goto label_1879f0;
        case 0x1879f4u: goto label_1879f4;
        case 0x1879f8u: goto label_1879f8;
        case 0x1879fcu: goto label_1879fc;
        case 0x187a00u: goto label_187a00;
        case 0x187a04u: goto label_187a04;
        case 0x187a08u: goto label_187a08;
        case 0x187a0cu: goto label_187a0c;
        case 0x187a10u: goto label_187a10;
        case 0x187a14u: goto label_187a14;
        case 0x187a18u: goto label_187a18;
        case 0x187a1cu: goto label_187a1c;
        case 0x187a20u: goto label_187a20;
        case 0x187a24u: goto label_187a24;
        case 0x187a28u: goto label_187a28;
        case 0x187a2cu: goto label_187a2c;
        case 0x187a30u: goto label_187a30;
        case 0x187a34u: goto label_187a34;
        case 0x187a38u: goto label_187a38;
        case 0x187a3cu: goto label_187a3c;
        case 0x187a40u: goto label_187a40;
        case 0x187a44u: goto label_187a44;
        case 0x187a48u: goto label_187a48;
        case 0x187a4cu: goto label_187a4c;
        case 0x187a50u: goto label_187a50;
        case 0x187a54u: goto label_187a54;
        case 0x187a58u: goto label_187a58;
        case 0x187a5cu: goto label_187a5c;
        case 0x187a60u: goto label_187a60;
        case 0x187a64u: goto label_187a64;
        case 0x187a68u: goto label_187a68;
        case 0x187a6cu: goto label_187a6c;
        case 0x187a70u: goto label_187a70;
        case 0x187a74u: goto label_187a74;
        case 0x187a78u: goto label_187a78;
        case 0x187a7cu: goto label_187a7c;
        case 0x187a80u: goto label_187a80;
        case 0x187a84u: goto label_187a84;
        case 0x187a88u: goto label_187a88;
        case 0x187a8cu: goto label_187a8c;
        case 0x187a90u: goto label_187a90;
        case 0x187a94u: goto label_187a94;
        case 0x187a98u: goto label_187a98;
        case 0x187a9cu: goto label_187a9c;
        case 0x187aa0u: goto label_187aa0;
        case 0x187aa4u: goto label_187aa4;
        case 0x187aa8u: goto label_187aa8;
        case 0x187aacu: goto label_187aac;
        case 0x187ab0u: goto label_187ab0;
        case 0x187ab4u: goto label_187ab4;
        case 0x187ab8u: goto label_187ab8;
        case 0x187abcu: goto label_187abc;
        case 0x187ac0u: goto label_187ac0;
        case 0x187ac4u: goto label_187ac4;
        case 0x187ac8u: goto label_187ac8;
        case 0x187accu: goto label_187acc;
        case 0x187ad0u: goto label_187ad0;
        case 0x187ad4u: goto label_187ad4;
        case 0x187ad8u: goto label_187ad8;
        case 0x187adcu: goto label_187adc;
        case 0x187ae0u: goto label_187ae0;
        case 0x187ae4u: goto label_187ae4;
        case 0x187ae8u: goto label_187ae8;
        case 0x187aecu: goto label_187aec;
        case 0x187af0u: goto label_187af0;
        case 0x187af4u: goto label_187af4;
        case 0x187af8u: goto label_187af8;
        case 0x187afcu: goto label_187afc;
        case 0x187b00u: goto label_187b00;
        case 0x187b04u: goto label_187b04;
        case 0x187b08u: goto label_187b08;
        case 0x187b0cu: goto label_187b0c;
        case 0x187b10u: goto label_187b10;
        case 0x187b14u: goto label_187b14;
        case 0x187b18u: goto label_187b18;
        case 0x187b1cu: goto label_187b1c;
        case 0x187b20u: goto label_187b20;
        case 0x187b24u: goto label_187b24;
        case 0x187b28u: goto label_187b28;
        case 0x187b2cu: goto label_187b2c;
        case 0x187b30u: goto label_187b30;
        case 0x187b34u: goto label_187b34;
        case 0x187b38u: goto label_187b38;
        case 0x187b3cu: goto label_187b3c;
        case 0x187b40u: goto label_187b40;
        case 0x187b44u: goto label_187b44;
        case 0x187b48u: goto label_187b48;
        case 0x187b4cu: goto label_187b4c;
        case 0x187b50u: goto label_187b50;
        case 0x187b54u: goto label_187b54;
        case 0x187b58u: goto label_187b58;
        case 0x187b5cu: goto label_187b5c;
        case 0x187b60u: goto label_187b60;
        case 0x187b64u: goto label_187b64;
        case 0x187b68u: goto label_187b68;
        case 0x187b6cu: goto label_187b6c;
        case 0x187b70u: goto label_187b70;
        case 0x187b74u: goto label_187b74;
        case 0x187b78u: goto label_187b78;
        case 0x187b7cu: goto label_187b7c;
        case 0x187b80u: goto label_187b80;
        case 0x187b84u: goto label_187b84;
        case 0x187b88u: goto label_187b88;
        case 0x187b8cu: goto label_187b8c;
        case 0x187b90u: goto label_187b90;
        case 0x187b94u: goto label_187b94;
        case 0x187b98u: goto label_187b98;
        case 0x187b9cu: goto label_187b9c;
        case 0x187ba0u: goto label_187ba0;
        case 0x187ba4u: goto label_187ba4;
        case 0x187ba8u: goto label_187ba8;
        case 0x187bacu: goto label_187bac;
        case 0x187bb0u: goto label_187bb0;
        case 0x187bb4u: goto label_187bb4;
        case 0x187bb8u: goto label_187bb8;
        case 0x187bbcu: goto label_187bbc;
        case 0x187bc0u: goto label_187bc0;
        case 0x187bc4u: goto label_187bc4;
        case 0x187bc8u: goto label_187bc8;
        case 0x187bccu: goto label_187bcc;
        case 0x187bd0u: goto label_187bd0;
        case 0x187bd4u: goto label_187bd4;
        case 0x187bd8u: goto label_187bd8;
        case 0x187bdcu: goto label_187bdc;
        case 0x187be0u: goto label_187be0;
        case 0x187be4u: goto label_187be4;
        case 0x187be8u: goto label_187be8;
        case 0x187becu: goto label_187bec;
        case 0x187bf0u: goto label_187bf0;
        case 0x187bf4u: goto label_187bf4;
        case 0x187bf8u: goto label_187bf8;
        case 0x187bfcu: goto label_187bfc;
        default: break;
    }

    ctx->pc = 0x187380u;

label_187380:
    // 0x187380: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x187380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_187384:
    // 0x187384: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x187384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
label_187388:
    // 0x187388: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x187388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_18738c:
    // 0x18738c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18738cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_187390:
    // 0x187390: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x187390u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_187394:
    // 0x187394: 0xc061f00  jal         func_187C00
label_187398:
    if (ctx->pc == 0x187398u) {
        ctx->pc = 0x18739Cu;
        goto label_18739c;
    }
    ctx->pc = 0x187394u;
    SET_GPR_U32(ctx, 31, 0x18739Cu);
    ctx->pc = 0x187C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187C00u, 0x187394u, 0x18739Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18739Cu;
label_18739c:
    // 0x18739c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x18739cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1873a0:
    // 0x1873a0: 0x1000020b  b           . + 4 + (0x20B << 2)
label_1873a4:
    if (ctx->pc == 0x1873A4u) {
        ctx->pc = 0x1873A8u;
        goto label_1873a8;
    }
    ctx->pc = 0x1873A0u;
    {
        const bool branch_taken_0x1873a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1873a0) {
            ctx->pc = 0x187BD0u;
            goto label_187bd0;
        }
    }
    ctx->pc = 0x1873A8u;
label_1873a8:
    // 0x1873a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1873a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1873ac:
    // 0x1873ac: 0x16030008  bne         $s0, $v1, . + 4 + (0x8 << 2)
label_1873b0:
    if (ctx->pc == 0x1873B0u) {
        ctx->pc = 0x1873B4u;
        goto label_1873b4;
    }
    ctx->pc = 0x1873ACu;
    {
        const bool branch_taken_0x1873ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x1873ac) {
            ctx->pc = 0x1873D0u;
            goto label_1873d0;
        }
    }
    ctx->pc = 0x1873B4u;
label_1873b4:
    // 0x1873b4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1873b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1873b8:
    // 0x1873b8: 0x24050067  addiu       $a1, $zero, 0x67
    ctx->pc = 0x1873b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
label_1873bc:
    // 0x1873bc: 0xc052598  jal         func_149660
label_1873c0:
    if (ctx->pc == 0x1873C0u) {
        ctx->pc = 0x1873C4u;
        goto label_1873c4;
    }
    ctx->pc = 0x1873BCu;
    SET_GPR_U32(ctx, 31, 0x1873C4u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x1873BCu, 0x1873C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1873C4u;
label_1873c4:
    // 0x1873c4: 0x14400200  bnez        $v0, . + 4 + (0x200 << 2)
label_1873c8:
    if (ctx->pc == 0x1873C8u) {
        ctx->pc = 0x1873CCu;
        goto label_1873cc;
    }
    ctx->pc = 0x1873C4u;
    {
        const bool branch_taken_0x1873c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1873c4) {
            ctx->pc = 0x187BC8u;
            goto label_187bc8;
        }
    }
    ctx->pc = 0x1873CCu;
label_1873cc:
    // 0x1873cc: 0x0  nop
    ctx->pc = 0x1873ccu;
    // NOP
label_1873d0:
    // 0x1873d0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1873d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1873d4:
    // 0x1873d4: 0x16030008  bne         $s0, $v1, . + 4 + (0x8 << 2)
label_1873d8:
    if (ctx->pc == 0x1873D8u) {
        ctx->pc = 0x1873DCu;
        goto label_1873dc;
    }
    ctx->pc = 0x1873D4u;
    {
        const bool branch_taken_0x1873d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x1873d4) {
            ctx->pc = 0x1873F8u;
            goto label_1873f8;
        }
    }
    ctx->pc = 0x1873DCu;
label_1873dc:
    // 0x1873dc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1873dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1873e0:
    // 0x1873e0: 0x9023996f  lbu         $v1, -0x6691($at)
    ctx->pc = 0x1873e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294941039)));
label_1873e4:
    // 0x1873e4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1873e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1873e8:
    // 0x1873e8: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1873e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
label_1873ec:
    // 0x1873ec: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1873ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1873f0:
    // 0x1873f0: 0x108301f5  beq         $a0, $v1, . + 4 + (0x1F5 << 2)
label_1873f4:
    if (ctx->pc == 0x1873F4u) {
        ctx->pc = 0x1873F8u;
        goto label_1873f8;
    }
    ctx->pc = 0x1873F0u;
    {
        const bool branch_taken_0x1873f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1873f0) {
            ctx->pc = 0x187BC8u;
            goto label_187bc8;
        }
    }
    ctx->pc = 0x1873F8u;
label_1873f8:
    // 0x1873f8: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1873f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1873fc:
    // 0x1873fc: 0x16030008  bne         $s0, $v1, . + 4 + (0x8 << 2)
label_187400:
    if (ctx->pc == 0x187400u) {
        ctx->pc = 0x187404u;
        goto label_187404;
    }
    ctx->pc = 0x1873FCu;
    {
        const bool branch_taken_0x1873fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x1873fc) {
            ctx->pc = 0x187420u;
            goto label_187420;
        }
    }
    ctx->pc = 0x187404u;
label_187404:
    // 0x187404: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x187404u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_187408:
    // 0x187408: 0x9023996d  lbu         $v1, -0x6693($at)
    ctx->pc = 0x187408u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294941037)));
label_18740c:
    // 0x18740c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x18740cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_187410:
    // 0x187410: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x187410u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_187414:
    // 0x187414: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x187414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_187418:
    // 0x187418: 0x108301eb  beq         $a0, $v1, . + 4 + (0x1EB << 2)
label_18741c:
    if (ctx->pc == 0x18741Cu) {
        ctx->pc = 0x187420u;
        goto label_187420;
    }
    ctx->pc = 0x187418u;
    {
        const bool branch_taken_0x187418 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x187418) {
            ctx->pc = 0x187BC8u;
            goto label_187bc8;
        }
    }
    ctx->pc = 0x187420u;
label_187420:
    // 0x187420: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x187420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_187424:
    // 0x187424: 0x90239962  lbu         $v1, -0x669E($at)
    ctx->pc = 0x187424u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294941026)));
label_187428:
    // 0x187428: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x187428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18742c:
    // 0x18742c: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x18742cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
label_187430:
    // 0x187430: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x187430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_187434:
    // 0x187434: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
label_187438:
    if (ctx->pc == 0x187438u) {
        ctx->pc = 0x18743Cu;
        goto label_18743c;
    }
    ctx->pc = 0x187434u;
    {
        const bool branch_taken_0x187434 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x187434) {
            ctx->pc = 0x187460u;
            goto label_187460;
        }
    }
    ctx->pc = 0x18743Cu;
label_18743c:
    // 0x18743c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18743cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_187440:
    // 0x187440: 0x120301e1  beq         $s0, $v1, . + 4 + (0x1E1 << 2)
label_187444:
    if (ctx->pc == 0x187444u) {
        ctx->pc = 0x187448u;
        goto label_187448;
    }
    ctx->pc = 0x187440u;
    {
        const bool branch_taken_0x187440 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x187440) {
            ctx->pc = 0x187BC8u;
            goto label_187bc8;
        }
    }
    ctx->pc = 0x187448u;
label_187448:
    // 0x187448: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x187448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_18744c:
    // 0x18744c: 0x120301de  beq         $s0, $v1, . + 4 + (0x1DE << 2)
label_187450:
    if (ctx->pc == 0x187450u) {
        ctx->pc = 0x187454u;
        goto label_187454;
    }
    ctx->pc = 0x18744Cu;
    {
        const bool branch_taken_0x18744c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x18744c) {
            ctx->pc = 0x187BC8u;
            goto label_187bc8;
        }
    }
    ctx->pc = 0x187454u;
label_187454:
    // 0x187454: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x187454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_187458:
    // 0x187458: 0x120301db  beq         $s0, $v1, . + 4 + (0x1DB << 2)
label_18745c:
    if (ctx->pc == 0x18745Cu) {
        ctx->pc = 0x187460u;
        goto label_187460;
    }
    ctx->pc = 0x187458u;
    {
        const bool branch_taken_0x187458 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x187458) {
            ctx->pc = 0x187BC8u;
            goto label_187bc8;
        }
    }
    ctx->pc = 0x187460u;
label_187460:
    // 0x187460: 0x2a030010  slti        $v1, $s0, 0x10
    ctx->pc = 0x187460u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
label_187464:
    // 0x187464: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_187468:
    if (ctx->pc == 0x187468u) {
        ctx->pc = 0x18746Cu;
        goto label_18746c;
    }
    ctx->pc = 0x187464u;
    {
        const bool branch_taken_0x187464 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x187464) {
            ctx->pc = 0x187478u;
            goto label_187478;
        }
    }
    ctx->pc = 0x18746Cu;
label_18746c:
    // 0x18746c: 0x2a010017  slti        $at, $s0, 0x17
    ctx->pc = 0x18746cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)23) ? 1 : 0);
label_187470:
    // 0x187470: 0x142001d5  bnez        $at, . + 4 + (0x1D5 << 2)
label_187474:
    if (ctx->pc == 0x187474u) {
        ctx->pc = 0x187478u;
        goto label_187478;
    }
    ctx->pc = 0x187470u;
    {
        const bool branch_taken_0x187470 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x187470) {
            ctx->pc = 0x187BC8u;
            goto label_187bc8;
        }
    }
    ctx->pc = 0x187478u;
label_187478:
    // 0x187478: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x187478u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18747c:
    // 0x18747c: 0xc082090  jal         func_208240
label_187480:
    if (ctx->pc == 0x187480u) {
        ctx->pc = 0x187484u;
        goto label_187484;
    }
    ctx->pc = 0x18747Cu;
    SET_GPR_U32(ctx, 31, 0x187484u);
    ctx->pc = 0x208240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208240u, 0x18747Cu, 0x187484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187484u;
label_187484:
    // 0x187484: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x187484u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_187488:
    // 0x187488: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x187488u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18748c:
    // 0x18748c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x18748cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_187490:
    // 0x187490: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x187490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_187494:
    // 0x187494: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
label_187498:
    if (ctx->pc == 0x187498u) {
        ctx->pc = 0x18749Cu;
        goto label_18749c;
    }
    ctx->pc = 0x187494u;
    {
        const bool branch_taken_0x187494 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x187494) {
            ctx->pc = 0x1874C0u;
            goto label_1874c0;
        }
    }
    ctx->pc = 0x18749Cu;
label_18749c:
    // 0x18749c: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x18749cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_1874a0:
    // 0x1874a0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1874a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1874a4:
    // 0x1874a4: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x1874a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_1874a8:
    // 0x1874a8: 0x148301c7  bne         $a0, $v1, . + 4 + (0x1C7 << 2)
label_1874ac:
    if (ctx->pc == 0x1874ACu) {
        ctx->pc = 0x1874B0u;
        goto label_1874b0;
    }
    ctx->pc = 0x1874A8u;
    {
        const bool branch_taken_0x1874a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1874a8) {
            ctx->pc = 0x187BC8u;
            goto label_187bc8;
        }
    }
    ctx->pc = 0x1874B0u;
label_1874b0:
    // 0x1874b0: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1874b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1874b4:
    // 0x1874b4: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x1874b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_1874b8:
    // 0x1874b8: 0x148301c3  bne         $a0, $v1, . + 4 + (0x1C3 << 2)
label_1874bc:
    if (ctx->pc == 0x1874BCu) {
        ctx->pc = 0x1874C0u;
        goto label_1874c0;
    }
    ctx->pc = 0x1874B8u;
    {
        const bool branch_taken_0x1874b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1874b8) {
            ctx->pc = 0x187BC8u;
            goto label_187bc8;
        }
    }
    ctx->pc = 0x1874C0u;
label_1874c0:
    // 0x1874c0: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1874c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_1874c4:
    // 0x1874c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1874c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1874c8:
    // 0x1874c8: 0x2841000b  slti        $at, $v0, 0xB
    ctx->pc = 0x1874c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
label_1874cc:
    // 0x1874cc: 0x14200152  bnez        $at, . + 4 + (0x152 << 2)
label_1874d0:
    if (ctx->pc == 0x1874D0u) {
        ctx->pc = 0x1874D4u;
        goto label_1874d4;
    }
    ctx->pc = 0x1874CCu;
    {
        const bool branch_taken_0x1874cc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1874cc) {
            ctx->pc = 0x187A18u;
            goto label_187a18;
        }
    }
    ctx->pc = 0x1874D4u;
label_1874d4:
    // 0x1874d4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1874d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1874d8:
    // 0x1874d8: 0xc04a21c  jal         func_128870
label_1874dc:
    if (ctx->pc == 0x1874DCu) {
        ctx->pc = 0x1874E0u;
        goto label_1874e0;
    }
    ctx->pc = 0x1874D8u;
    SET_GPR_U32(ctx, 31, 0x1874E0u);
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x1874D8u, 0x1874E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1874E0u;
label_1874e0:
    // 0x1874e0: 0x2e010010  sltiu       $at, $s0, 0x10
    ctx->pc = 0x1874e0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
label_1874e4:
    // 0x1874e4: 0x10200148  beqz        $at, . + 4 + (0x148 << 2)
label_1874e8:
    if (ctx->pc == 0x1874E8u) {
        ctx->pc = 0x1874ECu;
        goto label_1874ec;
    }
    ctx->pc = 0x1874E4u;
    {
        const bool branch_taken_0x1874e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1874e4) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x1874ECu;
label_1874ec:
    // 0x1874ec: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1874ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_1874f0:
    // 0x1874f0: 0x244357a0  addiu       $v1, $v0, 0x57A0
    ctx->pc = 0x1874f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 22432));
label_1874f4:
    // 0x1874f4: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1874f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_1874f8:
    // 0x1874f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1874f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1874fc:
    // 0x1874fc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1874fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_187500:
    // 0x187500: 0x400008  jr          $v0
label_187504:
    if (ctx->pc == 0x187504u) {
        ctx->pc = 0x187508u;
        goto label_187508;
    }
    ctx->pc = 0x187500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187500u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x187508u;
label_187508:
    // 0x187508: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x187508u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18750c:
    // 0x18750c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18750cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_187510:
    // 0x187510: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x187510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_187514:
    // 0x187514: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
label_187518:
    if (ctx->pc == 0x187518u) {
        ctx->pc = 0x18751Cu;
        goto label_18751c;
    }
    ctx->pc = 0x187514u;
    {
        const bool branch_taken_0x187514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x187514) {
            ctx->pc = 0x187554u;
            goto label_187554;
        }
    }
    ctx->pc = 0x18751Cu;
label_18751c:
    // 0x18751c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x18751cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_187520:
    // 0x187520: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_187524:
    if (ctx->pc == 0x187524u) {
        ctx->pc = 0x187528u;
        goto label_187528;
    }
    ctx->pc = 0x187520u;
    {
        const bool branch_taken_0x187520 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x187520) {
            ctx->pc = 0x18753Cu;
            goto label_18753c;
        }
    }
    ctx->pc = 0x187528u;
label_187528:
    // 0x187528: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x187528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_18752c:
    // 0x18752c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_187530:
    if (ctx->pc == 0x187530u) {
        ctx->pc = 0x187534u;
        goto label_187534;
    }
    ctx->pc = 0x18752Cu;
    {
        const bool branch_taken_0x18752c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18752c) {
            ctx->pc = 0x18753Cu;
            goto label_18753c;
        }
    }
    ctx->pc = 0x187534u;
label_187534:
    // 0x187534: 0x10000134  b           . + 4 + (0x134 << 2)
label_187538:
    if (ctx->pc == 0x187538u) {
        ctx->pc = 0x18753Cu;
        goto label_18753c;
    }
    ctx->pc = 0x187534u;
    {
        const bool branch_taken_0x187534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187534) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x18753Cu;
label_18753c:
    // 0x18753c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18753cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_187540:
    // 0x187540: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x187540u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_187544:
    // 0x187544: 0x0  nop
    ctx->pc = 0x187544u;
    // NOP
label_187548:
    // 0x187548: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x187548u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_18754c:
    // 0x18754c: 0x1000012e  b           . + 4 + (0x12E << 2)
label_187550:
    if (ctx->pc == 0x187550u) {
        ctx->pc = 0x187554u;
        goto label_187554;
    }
    ctx->pc = 0x18754Cu;
    {
        const bool branch_taken_0x18754c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18754c) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x187554u;
label_187554:
    // 0x187554: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x187554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
label_187558:
    // 0x187558: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x187558u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18755c:
    // 0x18755c: 0x0  nop
    ctx->pc = 0x18755cu;
    // NOP
label_187560:
    // 0x187560: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x187560u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_187564:
    // 0x187564: 0x10000128  b           . + 4 + (0x128 << 2)
label_187568:
    if (ctx->pc == 0x187568u) {
        ctx->pc = 0x18756Cu;
        goto label_18756c;
    }
    ctx->pc = 0x187564u;
    {
        const bool branch_taken_0x187564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187564) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x18756Cu;
label_18756c:
    // 0x18756c: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x18756cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_187570:
    // 0x187570: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x187570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_187574:
    // 0x187574: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x187574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_187578:
    // 0x187578: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
label_18757c:
    if (ctx->pc == 0x18757Cu) {
        ctx->pc = 0x187580u;
        goto label_187580;
    }
    ctx->pc = 0x187578u;
    {
        const bool branch_taken_0x187578 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x187578) {
            ctx->pc = 0x1875C4u;
            goto label_1875c4;
        }
    }
    ctx->pc = 0x187580u;
label_187580:
    // 0x187580: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x187580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_187584:
    // 0x187584: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_187588:
    if (ctx->pc == 0x187588u) {
        ctx->pc = 0x18758Cu;
        goto label_18758c;
    }
    ctx->pc = 0x187584u;
    {
        const bool branch_taken_0x187584 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x187584) {
            ctx->pc = 0x187594u;
            goto label_187594;
        }
    }
    ctx->pc = 0x18758Cu;
label_18758c:
    // 0x18758c: 0x10000019  b           . + 4 + (0x19 << 2)
label_187590:
    if (ctx->pc == 0x187590u) {
        ctx->pc = 0x187594u;
        goto label_187594;
    }
    ctx->pc = 0x18758Cu;
    {
        const bool branch_taken_0x18758c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18758c) {
            ctx->pc = 0x1875F4u;
            goto label_1875f4;
        }
    }
    ctx->pc = 0x187594u;
label_187594:
    // 0x187594: 0x3c02bf3e  lui         $v0, 0xBF3E
    ctx->pc = 0x187594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48958 << 16));
label_187598:
    // 0x187598: 0x3442b852  ori         $v0, $v0, 0xB852
    ctx->pc = 0x187598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)47186);
label_18759c:
    // 0x18759c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18759cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1875a0:
    // 0x1875a0: 0x0  nop
    ctx->pc = 0x1875a0u;
    // NOP
label_1875a4:
    // 0x1875a4: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1875a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_1875a8:
    // 0x1875a8: 0x3c023f2a  lui         $v0, 0x3F2A
    ctx->pc = 0x1875a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16170 << 16));
label_1875ac:
    // 0x1875ac: 0x3442c4b5  ori         $v0, $v0, 0xC4B5
    ctx->pc = 0x1875acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50357);
label_1875b0:
    // 0x1875b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1875b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1875b4:
    // 0x1875b4: 0x0  nop
    ctx->pc = 0x1875b4u;
    // NOP
label_1875b8:
    // 0x1875b8: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1875b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_1875bc:
    // 0x1875bc: 0x10000112  b           . + 4 + (0x112 << 2)
label_1875c0:
    if (ctx->pc == 0x1875C0u) {
        ctx->pc = 0x1875C4u;
        goto label_1875c4;
    }
    ctx->pc = 0x1875BCu;
    {
        const bool branch_taken_0x1875bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1875bc) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x1875C4u;
label_1875c4:
    // 0x1875c4: 0x3c023eb2  lui         $v0, 0x3EB2
    ctx->pc = 0x1875c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16050 << 16));
label_1875c8:
    // 0x1875c8: 0x3442b346  ori         $v0, $v0, 0xB346
    ctx->pc = 0x1875c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45894);
label_1875cc:
    // 0x1875cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1875ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1875d0:
    // 0x1875d0: 0x0  nop
    ctx->pc = 0x1875d0u;
    // NOP
label_1875d4:
    // 0x1875d4: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1875d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_1875d8:
    // 0x1875d8: 0x3c023f6f  lui         $v0, 0x3F6F
    ctx->pc = 0x1875d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16239 << 16));
label_1875dc:
    // 0x1875dc: 0x3442e6b4  ori         $v0, $v0, 0xE6B4
    ctx->pc = 0x1875dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)59060);
label_1875e0:
    // 0x1875e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1875e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1875e4:
    // 0x1875e4: 0x0  nop
    ctx->pc = 0x1875e4u;
    // NOP
label_1875e8:
    // 0x1875e8: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1875e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_1875ec:
    // 0x1875ec: 0x10000106  b           . + 4 + (0x106 << 2)
label_1875f0:
    if (ctx->pc == 0x1875F0u) {
        ctx->pc = 0x1875F4u;
        goto label_1875f4;
    }
    ctx->pc = 0x1875ECu;
    {
        const bool branch_taken_0x1875ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1875ec) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x1875F4u;
label_1875f4:
    // 0x1875f4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1875f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1875f8:
    // 0x1875f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1875f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1875fc:
    // 0x1875fc: 0x0  nop
    ctx->pc = 0x1875fcu;
    // NOP
label_187600:
    // 0x187600: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x187600u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_187604:
    // 0x187604: 0x10000100  b           . + 4 + (0x100 << 2)
label_187608:
    if (ctx->pc == 0x187608u) {
        ctx->pc = 0x18760Cu;
        goto label_18760c;
    }
    ctx->pc = 0x187604u;
    {
        const bool branch_taken_0x187604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187604) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x18760Cu;
label_18760c:
    // 0x18760c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18760cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_187610:
    // 0x187610: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x187610u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_187614:
    // 0x187614: 0x0  nop
    ctx->pc = 0x187614u;
    // NOP
label_187618:
    // 0x187618: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x187618u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_18761c:
    // 0x18761c: 0x100000fa  b           . + 4 + (0xFA << 2)
label_187620:
    if (ctx->pc == 0x187620u) {
        ctx->pc = 0x187624u;
        goto label_187624;
    }
    ctx->pc = 0x18761Cu;
    {
        const bool branch_taken_0x18761c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18761c) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x187624u;
label_187624:
    // 0x187624: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x187624u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_187628:
    // 0x187628: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x187628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18762c:
    // 0x18762c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x18762cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_187630:
    // 0x187630: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_187634:
    if (ctx->pc == 0x187634u) {
        ctx->pc = 0x187638u;
        goto label_187638;
    }
    ctx->pc = 0x187630u;
    {
        const bool branch_taken_0x187630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x187630) {
            ctx->pc = 0x187640u;
            goto label_187640;
        }
    }
    ctx->pc = 0x187638u;
label_187638:
    // 0x187638: 0x10000007  b           . + 4 + (0x7 << 2)
label_18763c:
    if (ctx->pc == 0x18763Cu) {
        ctx->pc = 0x187640u;
        goto label_187640;
    }
    ctx->pc = 0x187638u;
    {
        const bool branch_taken_0x187638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187638) {
            ctx->pc = 0x187658u;
            goto label_187658;
        }
    }
    ctx->pc = 0x187640u;
label_187640:
    // 0x187640: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x187640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
label_187644:
    // 0x187644: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x187644u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_187648:
    // 0x187648: 0x0  nop
    ctx->pc = 0x187648u;
    // NOP
label_18764c:
    // 0x18764c: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x18764cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_187650:
    // 0x187650: 0x100000ed  b           . + 4 + (0xED << 2)
label_187654:
    if (ctx->pc == 0x187654u) {
        ctx->pc = 0x187658u;
        goto label_187658;
    }
    ctx->pc = 0x187650u;
    {
        const bool branch_taken_0x187650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187650) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x187658u;
label_187658:
    // 0x187658: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x187658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_18765c:
    // 0x18765c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18765cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_187660:
    // 0x187660: 0x0  nop
    ctx->pc = 0x187660u;
    // NOP
label_187664:
    // 0x187664: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x187664u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_187668:
    // 0x187668: 0x100000e7  b           . + 4 + (0xE7 << 2)
label_18766c:
    if (ctx->pc == 0x18766Cu) {
        ctx->pc = 0x187670u;
        goto label_187670;
    }
    ctx->pc = 0x187668u;
    {
        const bool branch_taken_0x187668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187668) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x187670u;
label_187670:
    // 0x187670: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x187670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_187674:
    // 0x187674: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x187674u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_187678:
    // 0x187678: 0x0  nop
    ctx->pc = 0x187678u;
    // NOP
label_18767c:
    // 0x18767c: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x18767cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_187680:
    // 0x187680: 0x100000e1  b           . + 4 + (0xE1 << 2)
label_187684:
    if (ctx->pc == 0x187684u) {
        ctx->pc = 0x187688u;
        goto label_187688;
    }
    ctx->pc = 0x187680u;
    {
        const bool branch_taken_0x187680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187680) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x187688u;
label_187688:
    // 0x187688: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x187688u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18768c:
    // 0x18768c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18768cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_187690:
    // 0x187690: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x187690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_187694:
    // 0x187694: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
label_187698:
    if (ctx->pc == 0x187698u) {
        ctx->pc = 0x18769Cu;
        goto label_18769c;
    }
    ctx->pc = 0x187694u;
    {
        const bool branch_taken_0x187694 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x187694) {
            ctx->pc = 0x1876D4u;
            goto label_1876d4;
        }
    }
    ctx->pc = 0x18769Cu;
label_18769c:
    // 0x18769c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x18769cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1876a0:
    // 0x1876a0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_1876a4:
    if (ctx->pc == 0x1876A4u) {
        ctx->pc = 0x1876A8u;
        goto label_1876a8;
    }
    ctx->pc = 0x1876A0u;
    {
        const bool branch_taken_0x1876a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1876a0) {
            ctx->pc = 0x1876BCu;
            goto label_1876bc;
        }
    }
    ctx->pc = 0x1876A8u;
label_1876a8:
    // 0x1876a8: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x1876a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_1876ac:
    // 0x1876ac: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_1876b0:
    if (ctx->pc == 0x1876B0u) {
        ctx->pc = 0x1876B4u;
        goto label_1876b4;
    }
    ctx->pc = 0x1876ACu;
    {
        const bool branch_taken_0x1876ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1876ac) {
            ctx->pc = 0x1876BCu;
            goto label_1876bc;
        }
    }
    ctx->pc = 0x1876B4u;
label_1876b4:
    // 0x1876b4: 0x10000013  b           . + 4 + (0x13 << 2)
label_1876b8:
    if (ctx->pc == 0x1876B8u) {
        ctx->pc = 0x1876BCu;
        goto label_1876bc;
    }
    ctx->pc = 0x1876B4u;
    {
        const bool branch_taken_0x1876b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1876b4) {
            ctx->pc = 0x187704u;
            goto label_187704;
        }
    }
    ctx->pc = 0x1876BCu;
label_1876bc:
    // 0x1876bc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1876bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1876c0:
    // 0x1876c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1876c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1876c4:
    // 0x1876c4: 0x0  nop
    ctx->pc = 0x1876c4u;
    // NOP
label_1876c8:
    // 0x1876c8: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1876c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_1876cc:
    // 0x1876cc: 0x100000ce  b           . + 4 + (0xCE << 2)
label_1876d0:
    if (ctx->pc == 0x1876D0u) {
        ctx->pc = 0x1876D4u;
        goto label_1876d4;
    }
    ctx->pc = 0x1876CCu;
    {
        const bool branch_taken_0x1876cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1876cc) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x1876D4u;
label_1876d4:
    // 0x1876d4: 0x3c023f67  lui         $v0, 0x3F67
    ctx->pc = 0x1876d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16231 << 16));
label_1876d8:
    // 0x1876d8: 0x3442ab43  ori         $v0, $v0, 0xAB43
    ctx->pc = 0x1876d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43843);
label_1876dc:
    // 0x1876dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1876dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1876e0:
    // 0x1876e0: 0x0  nop
    ctx->pc = 0x1876e0u;
    // NOP
label_1876e4:
    // 0x1876e4: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1876e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_1876e8:
    // 0x1876e8: 0x3c023ed9  lui         $v0, 0x3ED9
    ctx->pc = 0x1876e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16089 << 16));
label_1876ec:
    // 0x1876ec: 0x3442dba9  ori         $v0, $v0, 0xDBA9
    ctx->pc = 0x1876ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)56233);
label_1876f0:
    // 0x1876f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1876f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1876f4:
    // 0x1876f4: 0x0  nop
    ctx->pc = 0x1876f4u;
    // NOP
label_1876f8:
    // 0x1876f8: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1876f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_1876fc:
    // 0x1876fc: 0x100000c2  b           . + 4 + (0xC2 << 2)
label_187700:
    if (ctx->pc == 0x187700u) {
        ctx->pc = 0x187704u;
        goto label_187704;
    }
    ctx->pc = 0x1876FCu;
    {
        const bool branch_taken_0x1876fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1876fc) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x187704u;
label_187704:
    // 0x187704: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x187704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_187708:
    // 0x187708: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x187708u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18770c:
    // 0x18770c: 0x0  nop
    ctx->pc = 0x18770cu;
    // NOP
label_187710:
    // 0x187710: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x187710u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_187714:
    // 0x187714: 0x100000bc  b           . + 4 + (0xBC << 2)
label_187718:
    if (ctx->pc == 0x187718u) {
        ctx->pc = 0x18771Cu;
        goto label_18771c;
    }
    ctx->pc = 0x187714u;
    {
        const bool branch_taken_0x187714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187714) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x18771Cu;
label_18771c:
    // 0x18771c: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x18771cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_187720:
    // 0x187720: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x187720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_187724:
    // 0x187724: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x187724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_187728:
    // 0x187728: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
label_18772c:
    if (ctx->pc == 0x18772Cu) {
        ctx->pc = 0x187730u;
        goto label_187730;
    }
    ctx->pc = 0x187728u;
    {
        const bool branch_taken_0x187728 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x187728) {
            ctx->pc = 0x187774u;
            goto label_187774;
        }
    }
    ctx->pc = 0x187730u;
label_187730:
    // 0x187730: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x187730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_187734:
    // 0x187734: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_187738:
    if (ctx->pc == 0x187738u) {
        ctx->pc = 0x18773Cu;
        goto label_18773c;
    }
    ctx->pc = 0x187734u;
    {
        const bool branch_taken_0x187734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x187734) {
            ctx->pc = 0x187744u;
            goto label_187744;
        }
    }
    ctx->pc = 0x18773Cu;
label_18773c:
    // 0x18773c: 0x10000019  b           . + 4 + (0x19 << 2)
label_187740:
    if (ctx->pc == 0x187740u) {
        ctx->pc = 0x187744u;
        goto label_187744;
    }
    ctx->pc = 0x18773Cu;
    {
        const bool branch_taken_0x18773c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18773c) {
            ctx->pc = 0x1877A4u;
            goto label_1877a4;
        }
    }
    ctx->pc = 0x187744u;
label_187744:
    // 0x187744: 0x3c02bf18  lui         $v0, 0xBF18
    ctx->pc = 0x187744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48920 << 16));
label_187748:
    // 0x187748: 0x3442663c  ori         $v0, $v0, 0x663C
    ctx->pc = 0x187748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26172);
label_18774c:
    // 0x18774c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18774cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_187750:
    // 0x187750: 0x0  nop
    ctx->pc = 0x187750u;
    // NOP
label_187754:
    // 0x187754: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x187754u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_187758:
    // 0x187758: 0x3c023f4d  lui         $v0, 0x3F4D
    ctx->pc = 0x187758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16205 << 16));
label_18775c:
    // 0x18775c: 0x3442b25f  ori         $v0, $v0, 0xB25F
    ctx->pc = 0x18775cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45663);
label_187760:
    // 0x187760: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x187760u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_187764:
    // 0x187764: 0x0  nop
    ctx->pc = 0x187764u;
    // NOP
label_187768:
    // 0x187768: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x187768u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_18776c:
    // 0x18776c: 0x100000a6  b           . + 4 + (0xA6 << 2)
label_187770:
    if (ctx->pc == 0x187770u) {
        ctx->pc = 0x187774u;
        goto label_187774;
    }
    ctx->pc = 0x18776Cu;
    {
        const bool branch_taken_0x18776c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18776c) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x187774u;
label_187774:
    // 0x187774: 0x3c023f24  lui         $v0, 0x3F24
    ctx->pc = 0x187774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16164 << 16));
label_187778:
    // 0x187778: 0x34426973  ori         $v0, $v0, 0x6973
    ctx->pc = 0x187778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26995);
label_18777c:
    // 0x18777c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18777cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_187780:
    // 0x187780: 0x0  nop
    ctx->pc = 0x187780u;
    // NOP
label_187784:
    // 0x187784: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x187784u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_187788:
    // 0x187788: 0x3c023f44  lui         $v0, 0x3F44
    ctx->pc = 0x187788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16196 << 16));
label_18778c:
    // 0x18778c: 0x344239ef  ori         $v0, $v0, 0x39EF
    ctx->pc = 0x18778cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14831);
label_187790:
    // 0x187790: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x187790u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_187794:
    // 0x187794: 0x0  nop
    ctx->pc = 0x187794u;
    // NOP
label_187798:
    // 0x187798: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x187798u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_18779c:
    // 0x18779c: 0x1000009a  b           . + 4 + (0x9A << 2)
label_1877a0:
    if (ctx->pc == 0x1877A0u) {
        ctx->pc = 0x1877A4u;
        goto label_1877a4;
    }
    ctx->pc = 0x18779Cu;
    {
        const bool branch_taken_0x18779c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18779c) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x1877A4u;
label_1877a4:
    // 0x1877a4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1877a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1877a8:
    // 0x1877a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1877a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1877ac:
    // 0x1877ac: 0x0  nop
    ctx->pc = 0x1877acu;
    // NOP
label_1877b0:
    // 0x1877b0: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1877b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_1877b4:
    // 0x1877b4: 0x10000094  b           . + 4 + (0x94 << 2)
label_1877b8:
    if (ctx->pc == 0x1877B8u) {
        ctx->pc = 0x1877BCu;
        goto label_1877bc;
    }
    ctx->pc = 0x1877B4u;
    {
        const bool branch_taken_0x1877b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1877b4) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x1877BCu;
label_1877bc:
    // 0x1877bc: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1877bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_1877c0:
    // 0x1877c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1877c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1877c4:
    // 0x1877c4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1877c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1877c8:
    // 0x1877c8: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
label_1877cc:
    if (ctx->pc == 0x1877CCu) {
        ctx->pc = 0x1877D0u;
        goto label_1877d0;
    }
    ctx->pc = 0x1877C8u;
    {
        const bool branch_taken_0x1877c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1877c8) {
            ctx->pc = 0x187808u;
            goto label_187808;
        }
    }
    ctx->pc = 0x1877D0u;
label_1877d0:
    // 0x1877d0: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x1877d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_1877d4:
    // 0x1877d4: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_1877d8:
    if (ctx->pc == 0x1877D8u) {
        ctx->pc = 0x1877DCu;
        goto label_1877dc;
    }
    ctx->pc = 0x1877D4u;
    {
        const bool branch_taken_0x1877d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1877d4) {
            ctx->pc = 0x187808u;
            goto label_187808;
        }
    }
    ctx->pc = 0x1877DCu;
label_1877dc:
    // 0x1877dc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1877dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1877e0:
    // 0x1877e0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_1877e4:
    if (ctx->pc == 0x1877E4u) {
        ctx->pc = 0x1877E8u;
        goto label_1877e8;
    }
    ctx->pc = 0x1877E0u;
    {
        const bool branch_taken_0x1877e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1877e0) {
            ctx->pc = 0x1877F0u;
            goto label_1877f0;
        }
    }
    ctx->pc = 0x1877E8u;
label_1877e8:
    // 0x1877e8: 0x1000000d  b           . + 4 + (0xD << 2)
label_1877ec:
    if (ctx->pc == 0x1877ECu) {
        ctx->pc = 0x1877F0u;
        goto label_1877f0;
    }
    ctx->pc = 0x1877E8u;
    {
        const bool branch_taken_0x1877e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1877e8) {
            ctx->pc = 0x187820u;
            goto label_187820;
        }
    }
    ctx->pc = 0x1877F0u;
label_1877f0:
    // 0x1877f0: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1877f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
label_1877f4:
    // 0x1877f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1877f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1877f8:
    // 0x1877f8: 0x0  nop
    ctx->pc = 0x1877f8u;
    // NOP
label_1877fc:
    // 0x1877fc: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1877fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_187800:
    // 0x187800: 0x10000081  b           . + 4 + (0x81 << 2)
label_187804:
    if (ctx->pc == 0x187804u) {
        ctx->pc = 0x187808u;
        goto label_187808;
    }
    ctx->pc = 0x187800u;
    {
        const bool branch_taken_0x187800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187800) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x187808u;
label_187808:
    // 0x187808: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x187808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_18780c:
    // 0x18780c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18780cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_187810:
    // 0x187810: 0x0  nop
    ctx->pc = 0x187810u;
    // NOP
label_187814:
    // 0x187814: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x187814u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_187818:
    // 0x187818: 0x1000007b  b           . + 4 + (0x7B << 2)
label_18781c:
    if (ctx->pc == 0x18781Cu) {
        ctx->pc = 0x187820u;
        goto label_187820;
    }
    ctx->pc = 0x187818u;
    {
        const bool branch_taken_0x187818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187818) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x187820u;
label_187820:
    // 0x187820: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x187820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_187824:
    // 0x187824: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x187824u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_187828:
    // 0x187828: 0x0  nop
    ctx->pc = 0x187828u;
    // NOP
label_18782c:
    // 0x18782c: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x18782cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_187830:
    // 0x187830: 0x10000075  b           . + 4 + (0x75 << 2)
label_187834:
    if (ctx->pc == 0x187834u) {
        ctx->pc = 0x187838u;
        goto label_187838;
    }
    ctx->pc = 0x187830u;
    {
        const bool branch_taken_0x187830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187830) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x187838u;
label_187838:
    // 0x187838: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x187838u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18783c:
    // 0x18783c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18783cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_187840:
    // 0x187840: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x187840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_187844:
    // 0x187844: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_187848:
    if (ctx->pc == 0x187848u) {
        ctx->pc = 0x18784Cu;
        goto label_18784c;
    }
    ctx->pc = 0x187844u;
    {
        const bool branch_taken_0x187844 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x187844) {
            ctx->pc = 0x187854u;
            goto label_187854;
        }
    }
    ctx->pc = 0x18784Cu;
label_18784c:
    // 0x18784c: 0x10000007  b           . + 4 + (0x7 << 2)
label_187850:
    if (ctx->pc == 0x187850u) {
        ctx->pc = 0x187854u;
        goto label_187854;
    }
    ctx->pc = 0x18784Cu;
    {
        const bool branch_taken_0x18784c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18784c) {
            ctx->pc = 0x18786Cu;
            goto label_18786c;
        }
    }
    ctx->pc = 0x187854u;
label_187854:
    // 0x187854: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x187854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
label_187858:
    // 0x187858: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x187858u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18785c:
    // 0x18785c: 0x0  nop
    ctx->pc = 0x18785cu;
    // NOP
label_187860:
    // 0x187860: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x187860u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_187864:
    // 0x187864: 0x10000068  b           . + 4 + (0x68 << 2)
label_187868:
    if (ctx->pc == 0x187868u) {
        ctx->pc = 0x18786Cu;
        goto label_18786c;
    }
    ctx->pc = 0x187864u;
    {
        const bool branch_taken_0x187864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187864) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x18786Cu;
label_18786c:
    // 0x18786c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18786cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_187870:
    // 0x187870: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x187870u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_187874:
    // 0x187874: 0x0  nop
    ctx->pc = 0x187874u;
    // NOP
label_187878:
    // 0x187878: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x187878u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_18787c:
    // 0x18787c: 0x10000062  b           . + 4 + (0x62 << 2)
label_187880:
    if (ctx->pc == 0x187880u) {
        ctx->pc = 0x187884u;
        goto label_187884;
    }
    ctx->pc = 0x18787Cu;
    {
        const bool branch_taken_0x18787c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18787c) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x187884u;
label_187884:
    // 0x187884: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x187884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_187888:
    // 0x187888: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x187888u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18788c:
    // 0x18788c: 0x0  nop
    ctx->pc = 0x18788cu;
    // NOP
label_187890:
    // 0x187890: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x187890u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_187894:
    // 0x187894: 0x1000005c  b           . + 4 + (0x5C << 2)
label_187898:
    if (ctx->pc == 0x187898u) {
        ctx->pc = 0x18789Cu;
        goto label_18789c;
    }
    ctx->pc = 0x187894u;
    {
        const bool branch_taken_0x187894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187894) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x18789Cu;
label_18789c:
    // 0x18789c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18789cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1878a0:
    // 0x1878a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1878a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1878a4:
    // 0x1878a4: 0x0  nop
    ctx->pc = 0x1878a4u;
    // NOP
label_1878a8:
    // 0x1878a8: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1878a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_1878ac:
    // 0x1878ac: 0x10000056  b           . + 4 + (0x56 << 2)
label_1878b0:
    if (ctx->pc == 0x1878B0u) {
        ctx->pc = 0x1878B4u;
        goto label_1878b4;
    }
    ctx->pc = 0x1878ACu;
    {
        const bool branch_taken_0x1878ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1878ac) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x1878B4u;
label_1878b4:
    // 0x1878b4: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1878b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_1878b8:
    // 0x1878b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1878b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1878bc:
    // 0x1878bc: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x1878bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_1878c0:
    // 0x1878c0: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
label_1878c4:
    if (ctx->pc == 0x1878C4u) {
        ctx->pc = 0x1878C8u;
        goto label_1878c8;
    }
    ctx->pc = 0x1878C0u;
    {
        const bool branch_taken_0x1878c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1878c0) {
            ctx->pc = 0x18790Cu;
            goto label_18790c;
        }
    }
    ctx->pc = 0x1878C8u;
label_1878c8:
    // 0x1878c8: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x1878c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1878cc:
    // 0x1878cc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_1878d0:
    if (ctx->pc == 0x1878D0u) {
        ctx->pc = 0x1878D4u;
        goto label_1878d4;
    }
    ctx->pc = 0x1878CCu;
    {
        const bool branch_taken_0x1878cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1878cc) {
            ctx->pc = 0x1878DCu;
            goto label_1878dc;
        }
    }
    ctx->pc = 0x1878D4u;
label_1878d4:
    // 0x1878d4: 0x10000019  b           . + 4 + (0x19 << 2)
label_1878d8:
    if (ctx->pc == 0x1878D8u) {
        ctx->pc = 0x1878DCu;
        goto label_1878dc;
    }
    ctx->pc = 0x1878D4u;
    {
        const bool branch_taken_0x1878d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1878d4) {
            ctx->pc = 0x18793Cu;
            goto label_18793c;
        }
    }
    ctx->pc = 0x1878DCu;
label_1878dc:
    // 0x1878dc: 0x3c02bed0  lui         $v0, 0xBED0
    ctx->pc = 0x1878dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48848 << 16));
label_1878e0:
    // 0x1878e0: 0x3442ace2  ori         $v0, $v0, 0xACE2
    ctx->pc = 0x1878e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)44258);
label_1878e4:
    // 0x1878e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1878e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1878e8:
    // 0x1878e8: 0x0  nop
    ctx->pc = 0x1878e8u;
    // NOP
label_1878ec:
    // 0x1878ec: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1878ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_1878f0:
    // 0x1878f0: 0x3c023f69  lui         $v0, 0x3F69
    ctx->pc = 0x1878f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16233 << 16));
label_1878f4:
    // 0x1878f4: 0x3442c5c5  ori         $v0, $v0, 0xC5C5
    ctx->pc = 0x1878f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50629);
label_1878f8:
    // 0x1878f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1878f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1878fc:
    // 0x1878fc: 0x0  nop
    ctx->pc = 0x1878fcu;
    // NOP
label_187900:
    // 0x187900: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x187900u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_187904:
    // 0x187904: 0x10000040  b           . + 4 + (0x40 << 2)
label_187908:
    if (ctx->pc == 0x187908u) {
        ctx->pc = 0x18790Cu;
        goto label_18790c;
    }
    ctx->pc = 0x187904u;
    {
        const bool branch_taken_0x187904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187904) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x18790Cu;
label_18790c:
    // 0x18790c: 0x3c02bf0d  lui         $v0, 0xBF0D
    ctx->pc = 0x18790cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48909 << 16));
label_187910:
    // 0x187910: 0x344256e2  ori         $v0, $v0, 0x56E2
    ctx->pc = 0x187910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22242);
label_187914:
    // 0x187914: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x187914u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_187918:
    // 0x187918: 0x0  nop
    ctx->pc = 0x187918u;
    // NOP
label_18791c:
    // 0x18791c: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x18791cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_187920:
    // 0x187920: 0x3c023f55  lui         $v0, 0x3F55
    ctx->pc = 0x187920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16213 << 16));
label_187924:
    // 0x187924: 0x34427226  ori         $v0, $v0, 0x7226
    ctx->pc = 0x187924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29222);
label_187928:
    // 0x187928: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x187928u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18792c:
    // 0x18792c: 0x0  nop
    ctx->pc = 0x18792cu;
    // NOP
label_187930:
    // 0x187930: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x187930u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_187934:
    // 0x187934: 0x10000034  b           . + 4 + (0x34 << 2)
label_187938:
    if (ctx->pc == 0x187938u) {
        ctx->pc = 0x18793Cu;
        goto label_18793c;
    }
    ctx->pc = 0x187934u;
    {
        const bool branch_taken_0x187934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187934) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x18793Cu;
label_18793c:
    // 0x18793c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18793cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_187940:
    // 0x187940: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x187940u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_187944:
    // 0x187944: 0x0  nop
    ctx->pc = 0x187944u;
    // NOP
label_187948:
    // 0x187948: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x187948u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_18794c:
    // 0x18794c: 0x1000002e  b           . + 4 + (0x2E << 2)
label_187950:
    if (ctx->pc == 0x187950u) {
        ctx->pc = 0x187954u;
        goto label_187954;
    }
    ctx->pc = 0x18794Cu;
    {
        const bool branch_taken_0x18794c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18794c) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x187954u;
label_187954:
    // 0x187954: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x187954u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_187958:
    // 0x187958: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x187958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18795c:
    // 0x18795c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x18795cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_187960:
    // 0x187960: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_187964:
    if (ctx->pc == 0x187964u) {
        ctx->pc = 0x187968u;
        goto label_187968;
    }
    ctx->pc = 0x187960u;
    {
        const bool branch_taken_0x187960 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x187960) {
            ctx->pc = 0x187970u;
            goto label_187970;
        }
    }
    ctx->pc = 0x187968u;
label_187968:
    // 0x187968: 0x10000007  b           . + 4 + (0x7 << 2)
label_18796c:
    if (ctx->pc == 0x18796Cu) {
        ctx->pc = 0x187970u;
        goto label_187970;
    }
    ctx->pc = 0x187968u;
    {
        const bool branch_taken_0x187968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187968) {
            ctx->pc = 0x187988u;
            goto label_187988;
        }
    }
    ctx->pc = 0x187970u;
label_187970:
    // 0x187970: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x187970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_187974:
    // 0x187974: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x187974u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_187978:
    // 0x187978: 0x0  nop
    ctx->pc = 0x187978u;
    // NOP
label_18797c:
    // 0x18797c: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x18797cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_187980:
    // 0x187980: 0x10000021  b           . + 4 + (0x21 << 2)
label_187984:
    if (ctx->pc == 0x187984u) {
        ctx->pc = 0x187988u;
        goto label_187988;
    }
    ctx->pc = 0x187980u;
    {
        const bool branch_taken_0x187980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187980) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x187988u;
label_187988:
    // 0x187988: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x187988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_18798c:
    // 0x18798c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18798cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_187990:
    // 0x187990: 0x0  nop
    ctx->pc = 0x187990u;
    // NOP
label_187994:
    // 0x187994: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x187994u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_187998:
    // 0x187998: 0x1000001b  b           . + 4 + (0x1B << 2)
label_18799c:
    if (ctx->pc == 0x18799Cu) {
        ctx->pc = 0x1879A0u;
        goto label_1879a0;
    }
    ctx->pc = 0x187998u;
    {
        const bool branch_taken_0x187998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187998) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x1879A0u;
label_1879a0:
    // 0x1879a0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1879a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1879a4:
    // 0x1879a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1879a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1879a8:
    // 0x1879a8: 0x0  nop
    ctx->pc = 0x1879a8u;
    // NOP
label_1879ac:
    // 0x1879ac: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1879acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_1879b0:
    // 0x1879b0: 0x10000015  b           . + 4 + (0x15 << 2)
label_1879b4:
    if (ctx->pc == 0x1879B4u) {
        ctx->pc = 0x1879B8u;
        goto label_1879b8;
    }
    ctx->pc = 0x1879B0u;
    {
        const bool branch_taken_0x1879b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1879b0) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x1879B8u;
label_1879b8:
    // 0x1879b8: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1879b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_1879bc:
    // 0x1879bc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1879bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1879c0:
    // 0x1879c0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1879c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1879c4:
    // 0x1879c4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_1879c8:
    if (ctx->pc == 0x1879C8u) {
        ctx->pc = 0x1879CCu;
        goto label_1879cc;
    }
    ctx->pc = 0x1879C4u;
    {
        const bool branch_taken_0x1879c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1879c4) {
            ctx->pc = 0x1879E0u;
            goto label_1879e0;
        }
    }
    ctx->pc = 0x1879CCu;
label_1879cc:
    // 0x1879cc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1879ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1879d0:
    // 0x1879d0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_1879d4:
    if (ctx->pc == 0x1879D4u) {
        ctx->pc = 0x1879D8u;
        goto label_1879d8;
    }
    ctx->pc = 0x1879D0u;
    {
        const bool branch_taken_0x1879d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1879d0) {
            ctx->pc = 0x1879E0u;
            goto label_1879e0;
        }
    }
    ctx->pc = 0x1879D8u;
label_1879d8:
    // 0x1879d8: 0x10000007  b           . + 4 + (0x7 << 2)
label_1879dc:
    if (ctx->pc == 0x1879DCu) {
        ctx->pc = 0x1879E0u;
        goto label_1879e0;
    }
    ctx->pc = 0x1879D8u;
    {
        const bool branch_taken_0x1879d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1879d8) {
            ctx->pc = 0x1879F8u;
            goto label_1879f8;
        }
    }
    ctx->pc = 0x1879E0u;
label_1879e0:
    // 0x1879e0: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1879e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
label_1879e4:
    // 0x1879e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1879e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1879e8:
    // 0x1879e8: 0x0  nop
    ctx->pc = 0x1879e8u;
    // NOP
label_1879ec:
    // 0x1879ec: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1879ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_1879f0:
    // 0x1879f0: 0x10000005  b           . + 4 + (0x5 << 2)
label_1879f4:
    if (ctx->pc == 0x1879F4u) {
        ctx->pc = 0x1879F8u;
        goto label_1879f8;
    }
    ctx->pc = 0x1879F0u;
    {
        const bool branch_taken_0x1879f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1879f0) {
            ctx->pc = 0x187A08u;
            goto label_187a08;
        }
    }
    ctx->pc = 0x1879F8u;
label_1879f8:
    // 0x1879f8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1879f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1879fc:
    // 0x1879fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1879fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_187a00:
    // 0x187a00: 0x0  nop
    ctx->pc = 0x187a00u;
    // NOP
label_187a04:
    // 0x187a04: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x187a04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_187a08:
    // 0x187a08: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x187a08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_187a0c:
    // 0x187a0c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x187a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_187a10:
    // 0x187a10: 0xc04dee4  jal         func_137B90
label_187a14:
    if (ctx->pc == 0x187A14u) {
        ctx->pc = 0x187A18u;
        goto label_187a18;
    }
    ctx->pc = 0x187A10u;
    SET_GPR_U32(ctx, 31, 0x187A18u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x187A10u, 0x187A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187A18u;
label_187a18:
    // 0x187a18: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x187a18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_187a1c:
    // 0x187a1c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x187a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_187a20:
    // 0x187a20: 0xc0820fc  jal         func_2083F0
label_187a24:
    if (ctx->pc == 0x187A24u) {
        ctx->pc = 0x187A28u;
        goto label_187a28;
    }
    ctx->pc = 0x187A20u;
    SET_GPR_U32(ctx, 31, 0x187A28u);
    ctx->pc = 0x2083F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2083F0u, 0x187A20u, 0x187A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187A28u;
label_187a28:
    // 0x187a28: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x187a28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_187a2c:
    // 0x187a2c: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x187a2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_187a30:
    // 0x187a30: 0xc7ad0034  lwc1        $f13, 0x34($sp)
    ctx->pc = 0x187a30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_187a34:
    // 0x187a34: 0xc7ae0038  lwc1        $f14, 0x38($sp)
    ctx->pc = 0x187a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_187a38:
    // 0x187a38: 0xc04deb8  jal         func_137AE0
label_187a3c:
    if (ctx->pc == 0x187A3Cu) {
        ctx->pc = 0x187A40u;
        goto label_187a40;
    }
    ctx->pc = 0x187A38u;
    SET_GPR_U32(ctx, 31, 0x187A40u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x187A38u, 0x187A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187A40u;
label_187a40:
    // 0x187a40: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x187a40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_187a44:
    // 0x187a44: 0xc0821b8  jal         func_2086E0
label_187a48:
    if (ctx->pc == 0x187A48u) {
        ctx->pc = 0x187A4Cu;
        goto label_187a4c;
    }
    ctx->pc = 0x187A44u;
    SET_GPR_U32(ctx, 31, 0x187A4Cu);
    ctx->pc = 0x2086E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2086E0u, 0x187A44u, 0x187A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187A4Cu;
label_187a4c:
    // 0x187a4c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x187a4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_187a50:
    // 0x187a50: 0xc04de28  jal         func_1378A0
label_187a54:
    if (ctx->pc == 0x187A54u) {
        ctx->pc = 0x187A58u;
        goto label_187a58;
    }
    ctx->pc = 0x187A50u;
    SET_GPR_U32(ctx, 31, 0x187A58u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x187A50u, 0x187A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187A58u;
label_187a58:
    // 0x187a58: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x187a58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_187a5c:
    // 0x187a5c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x187a5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_187a60:
    // 0x187a60: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x187a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_187a64:
    // 0x187a64: 0x14830018  bne         $a0, $v1, . + 4 + (0x18 << 2)
label_187a68:
    if (ctx->pc == 0x187A68u) {
        ctx->pc = 0x187A6Cu;
        goto label_187a6c;
    }
    ctx->pc = 0x187A64u;
    {
        const bool branch_taken_0x187a64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x187a64) {
            ctx->pc = 0x187AC8u;
            goto label_187ac8;
        }
    }
    ctx->pc = 0x187A6Cu;
label_187a6c:
    // 0x187a6c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x187a6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_187a70:
    // 0x187a70: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x187a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_187a74:
    // 0x187a74: 0x14830014  bne         $a0, $v1, . + 4 + (0x14 << 2)
label_187a78:
    if (ctx->pc == 0x187A78u) {
        ctx->pc = 0x187A7Cu;
        goto label_187a7c;
    }
    ctx->pc = 0x187A74u;
    {
        const bool branch_taken_0x187a74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x187a74) {
            ctx->pc = 0x187AC8u;
            goto label_187ac8;
        }
    }
    ctx->pc = 0x187A7Cu;
label_187a7c:
    // 0x187a7c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x187a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_187a80:
    // 0x187a80: 0x16030011  bne         $s0, $v1, . + 4 + (0x11 << 2)
label_187a84:
    if (ctx->pc == 0x187A84u) {
        ctx->pc = 0x187A88u;
        goto label_187a88;
    }
    ctx->pc = 0x187A80u;
    {
        const bool branch_taken_0x187a80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x187a80) {
            ctx->pc = 0x187AC8u;
            goto label_187ac8;
        }
    }
    ctx->pc = 0x187A88u;
label_187a88:
    // 0x187a88: 0x24040075  addiu       $a0, $zero, 0x75
    ctx->pc = 0x187a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
label_187a8c:
    // 0x187a8c: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x187a8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_187a90:
    // 0x187a90: 0xc7ad0034  lwc1        $f13, 0x34($sp)
    ctx->pc = 0x187a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_187a94:
    // 0x187a94: 0xc7ae0038  lwc1        $f14, 0x38($sp)
    ctx->pc = 0x187a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_187a98:
    // 0x187a98: 0xc04deb8  jal         func_137AE0
label_187a9c:
    if (ctx->pc == 0x187A9Cu) {
        ctx->pc = 0x187AA0u;
        goto label_187aa0;
    }
    ctx->pc = 0x187A98u;
    SET_GPR_U32(ctx, 31, 0x187AA0u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x187A98u, 0x187AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187AA0u;
label_187aa0:
    // 0x187aa0: 0x24040075  addiu       $a0, $zero, 0x75
    ctx->pc = 0x187aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
label_187aa4:
    // 0x187aa4: 0xc0821b8  jal         func_2086E0
label_187aa8:
    if (ctx->pc == 0x187AA8u) {
        ctx->pc = 0x187AACu;
        goto label_187aac;
    }
    ctx->pc = 0x187AA4u;
    SET_GPR_U32(ctx, 31, 0x187AACu);
    ctx->pc = 0x2086E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2086E0u, 0x187AA4u, 0x187AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187AACu;
label_187aac:
    // 0x187aac: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x187aacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_187ab0:
    // 0x187ab0: 0x8c24b550  lw          $a0, -0x4AB0($at)
    ctx->pc = 0x187ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294948176)));
label_187ab4:
    // 0x187ab4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x187ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_187ab8:
    // 0x187ab8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x187ab8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_187abc:
    // 0x187abc: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x187abcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_187ac0:
    // 0x187ac0: 0xac23b550  sw          $v1, -0x4AB0($at)
    ctx->pc = 0x187ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294948176), GPR_U32(ctx, 3));
label_187ac4:
    // 0x187ac4: 0x0  nop
    ctx->pc = 0x187ac4u;
    // NOP
label_187ac8:
    // 0x187ac8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x187ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_187acc:
    // 0x187acc: 0x1603000c  bne         $s0, $v1, . + 4 + (0xC << 2)
label_187ad0:
    if (ctx->pc == 0x187AD0u) {
        ctx->pc = 0x187AD4u;
        goto label_187ad4;
    }
    ctx->pc = 0x187ACCu;
    {
        const bool branch_taken_0x187acc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x187acc) {
            ctx->pc = 0x187B00u;
            goto label_187b00;
        }
    }
    ctx->pc = 0x187AD4u;
label_187ad4:
    // 0x187ad4: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x187ad4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_187ad8:
    // 0x187ad8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x187ad8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_187adc:
    // 0x187adc: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x187adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_187ae0:
    // 0x187ae0: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
label_187ae4:
    if (ctx->pc == 0x187AE4u) {
        ctx->pc = 0x187AE8u;
        goto label_187ae8;
    }
    ctx->pc = 0x187AE0u;
    {
        const bool branch_taken_0x187ae0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x187ae0) {
            ctx->pc = 0x187B38u;
            goto label_187b38;
        }
    }
    ctx->pc = 0x187AE8u;
label_187ae8:
    // 0x187ae8: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x187ae8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_187aec:
    // 0x187aec: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x187aecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_187af0:
    // 0x187af0: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x187af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_187af4:
    // 0x187af4: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
label_187af8:
    if (ctx->pc == 0x187AF8u) {
        ctx->pc = 0x187AFCu;
        goto label_187afc;
    }
    ctx->pc = 0x187AF4u;
    {
        const bool branch_taken_0x187af4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x187af4) {
            ctx->pc = 0x187B38u;
            goto label_187b38;
        }
    }
    ctx->pc = 0x187AFCu;
label_187afc:
    // 0x187afc: 0x0  nop
    ctx->pc = 0x187afcu;
    // NOP
label_187b00:
    // 0x187b00: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x187b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_187b04:
    // 0x187b04: 0x16030018  bne         $s0, $v1, . + 4 + (0x18 << 2)
label_187b08:
    if (ctx->pc == 0x187B08u) {
        ctx->pc = 0x187B0Cu;
        goto label_187b0c;
    }
    ctx->pc = 0x187B04u;
    {
        const bool branch_taken_0x187b04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x187b04) {
            ctx->pc = 0x187B68u;
            goto label_187b68;
        }
    }
    ctx->pc = 0x187B0Cu;
label_187b0c:
    // 0x187b0c: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x187b0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_187b10:
    // 0x187b10: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x187b10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_187b14:
    // 0x187b14: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x187b14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_187b18:
    // 0x187b18: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
label_187b1c:
    if (ctx->pc == 0x187B1Cu) {
        ctx->pc = 0x187B20u;
        goto label_187b20;
    }
    ctx->pc = 0x187B18u;
    {
        const bool branch_taken_0x187b18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x187b18) {
            ctx->pc = 0x187B38u;
            goto label_187b38;
        }
    }
    ctx->pc = 0x187B20u;
label_187b20:
    // 0x187b20: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x187b20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_187b24:
    // 0x187b24: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x187b24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_187b28:
    // 0x187b28: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x187b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_187b2c:
    // 0x187b2c: 0x1483000e  bne         $a0, $v1, . + 4 + (0xE << 2)
label_187b30:
    if (ctx->pc == 0x187B30u) {
        ctx->pc = 0x187B34u;
        goto label_187b34;
    }
    ctx->pc = 0x187B2Cu;
    {
        const bool branch_taken_0x187b2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x187b2c) {
            ctx->pc = 0x187B68u;
            goto label_187b68;
        }
    }
    ctx->pc = 0x187B34u;
label_187b34:
    // 0x187b34: 0x0  nop
    ctx->pc = 0x187b34u;
    // NOP
label_187b38:
    // 0x187b38: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x187b38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
label_187b3c:
    // 0x187b3c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x187b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_187b40:
    // 0x187b40: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x187b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_187b44:
    // 0x187b44: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x187b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_187b48:
    // 0x187b48: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x187b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_187b4c:
    // 0x187b4c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x187b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_187b50:
    // 0x187b50: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x187b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_187b54:
    // 0x187b54: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x187b54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_187b58:
    // 0x187b58: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x187b58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_187b5c:
    // 0x187b5c: 0xc04e338  jal         func_138CE0
label_187b60:
    if (ctx->pc == 0x187B60u) {
        ctx->pc = 0x187B64u;
        goto label_187b64;
    }
    ctx->pc = 0x187B5Cu;
    SET_GPR_U32(ctx, 31, 0x187B64u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x187B5Cu, 0x187B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187B64u;
label_187b64:
    // 0x187b64: 0x0  nop
    ctx->pc = 0x187b64u;
    // NOP
label_187b68:
    // 0x187b68: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x187b68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_187b6c:
    // 0x187b6c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x187b6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_187b70:
    // 0x187b70: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x187b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_187b74:
    // 0x187b74: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
label_187b78:
    if (ctx->pc == 0x187B78u) {
        ctx->pc = 0x187B7Cu;
        goto label_187b7c;
    }
    ctx->pc = 0x187B74u;
    {
        const bool branch_taken_0x187b74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x187b74) {
            ctx->pc = 0x187BB8u;
            goto label_187bb8;
        }
    }
    ctx->pc = 0x187B7Cu;
label_187b7c:
    // 0x187b7c: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x187b7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_187b80:
    // 0x187b80: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x187b80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_187b84:
    // 0x187b84: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x187b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_187b88:
    // 0x187b88: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
label_187b8c:
    if (ctx->pc == 0x187B8Cu) {
        ctx->pc = 0x187B90u;
        goto label_187b90;
    }
    ctx->pc = 0x187B88u;
    {
        const bool branch_taken_0x187b88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x187b88) {
            ctx->pc = 0x187BB8u;
            goto label_187bb8;
        }
    }
    ctx->pc = 0x187B90u;
label_187b90:
    // 0x187b90: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x187b90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_187b94:
    // 0x187b94: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x187b94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_187b98:
    // 0x187b98: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x187b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_187b9c:
    // 0x187b9c: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
label_187ba0:
    if (ctx->pc == 0x187BA0u) {
        ctx->pc = 0x187BA4u;
        goto label_187ba4;
    }
    ctx->pc = 0x187B9Cu;
    {
        const bool branch_taken_0x187b9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x187b9c) {
            ctx->pc = 0x187BB8u;
            goto label_187bb8;
        }
    }
    ctx->pc = 0x187BA4u;
label_187ba4:
    // 0x187ba4: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x187ba4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_187ba8:
    // 0x187ba8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x187ba8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_187bac:
    // 0x187bac: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x187bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_187bb0:
    // 0x187bb0: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
label_187bb4:
    if (ctx->pc == 0x187BB4u) {
        ctx->pc = 0x187BB8u;
        goto label_187bb8;
    }
    ctx->pc = 0x187BB0u;
    {
        const bool branch_taken_0x187bb0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x187bb0) {
            ctx->pc = 0x187BC8u;
            goto label_187bc8;
        }
    }
    ctx->pc = 0x187BB8u;
label_187bb8:
    // 0x187bb8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x187bb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_187bbc:
    // 0x187bbc: 0xc0850c8  jal         func_214320
label_187bc0:
    if (ctx->pc == 0x187BC0u) {
        ctx->pc = 0x187BC4u;
        goto label_187bc4;
    }
    ctx->pc = 0x187BBCu;
    SET_GPR_U32(ctx, 31, 0x187BC4u);
    ctx->pc = 0x214320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214320u, 0x187BBCu, 0x187BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187BC4u;
label_187bc4:
    // 0x187bc4: 0x0  nop
    ctx->pc = 0x187bc4u;
    // NOP
label_187bc8:
    // 0x187bc8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x187bc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_187bcc:
    // 0x187bcc: 0x0  nop
    ctx->pc = 0x187bccu;
    // NOP
label_187bd0:
    // 0x187bd0: 0x2a01001a  slti        $at, $s0, 0x1A
    ctx->pc = 0x187bd0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)26) ? 1 : 0);
label_187bd4:
    // 0x187bd4: 0x1420fdf4  bnez        $at, . + 4 + (-0x20C << 2)
label_187bd8:
    if (ctx->pc == 0x187BD8u) {
        ctx->pc = 0x187BDCu;
        goto label_187bdc;
    }
    ctx->pc = 0x187BD4u;
    {
        const bool branch_taken_0x187bd4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x187bd4) {
            ctx->pc = 0x1873A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1873a8;
        }
    }
    ctx->pc = 0x187BDCu;
label_187bdc:
    // 0x187bdc: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x187bdcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_187be0:
    // 0x187be0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x187be0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_187be4:
    // 0x187be4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x187be4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_187be8:
    // 0x187be8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x187be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_187bec:
    // 0x187bec: 0x3e00008  jr          $ra
label_187bf0:
    if (ctx->pc == 0x187BF0u) {
        ctx->pc = 0x187BF4u;
        goto label_187bf4;
    }
    ctx->pc = 0x187BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187BF4u;
label_187bf4:
    // 0x187bf4: 0x0  nop
    ctx->pc = 0x187bf4u;
    // NOP
label_187bf8:
    // 0x187bf8: 0x0  nop
    ctx->pc = 0x187bf8u;
    // NOP
label_187bfc:
    // 0x187bfc: 0x0  nop
    ctx->pc = 0x187bfcu;
    // NOP
    ctx->pc = 0x187c00u;
}
