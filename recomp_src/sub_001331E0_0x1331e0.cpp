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

// Function: sub_001331E0
// Address: 0x1331e0 - 0x133c90
void sub_001331E0_0x1331e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001331E0_0x1331e0");
#endif

    switch (ctx->pc) {
        case 0x1331e0u: goto label_1331e0;
        case 0x1331e4u: goto label_1331e4;
        case 0x1331e8u: goto label_1331e8;
        case 0x1331ecu: goto label_1331ec;
        case 0x1331f0u: goto label_1331f0;
        case 0x1331f4u: goto label_1331f4;
        case 0x1331f8u: goto label_1331f8;
        case 0x1331fcu: goto label_1331fc;
        case 0x133200u: goto label_133200;
        case 0x133204u: goto label_133204;
        case 0x133208u: goto label_133208;
        case 0x13320cu: goto label_13320c;
        case 0x133210u: goto label_133210;
        case 0x133214u: goto label_133214;
        case 0x133218u: goto label_133218;
        case 0x13321cu: goto label_13321c;
        case 0x133220u: goto label_133220;
        case 0x133224u: goto label_133224;
        case 0x133228u: goto label_133228;
        case 0x13322cu: goto label_13322c;
        case 0x133230u: goto label_133230;
        case 0x133234u: goto label_133234;
        case 0x133238u: goto label_133238;
        case 0x13323cu: goto label_13323c;
        case 0x133240u: goto label_133240;
        case 0x133244u: goto label_133244;
        case 0x133248u: goto label_133248;
        case 0x13324cu: goto label_13324c;
        case 0x133250u: goto label_133250;
        case 0x133254u: goto label_133254;
        case 0x133258u: goto label_133258;
        case 0x13325cu: goto label_13325c;
        case 0x133260u: goto label_133260;
        case 0x133264u: goto label_133264;
        case 0x133268u: goto label_133268;
        case 0x13326cu: goto label_13326c;
        case 0x133270u: goto label_133270;
        case 0x133274u: goto label_133274;
        case 0x133278u: goto label_133278;
        case 0x13327cu: goto label_13327c;
        case 0x133280u: goto label_133280;
        case 0x133284u: goto label_133284;
        case 0x133288u: goto label_133288;
        case 0x13328cu: goto label_13328c;
        case 0x133290u: goto label_133290;
        case 0x133294u: goto label_133294;
        case 0x133298u: goto label_133298;
        case 0x13329cu: goto label_13329c;
        case 0x1332a0u: goto label_1332a0;
        case 0x1332a4u: goto label_1332a4;
        case 0x1332a8u: goto label_1332a8;
        case 0x1332acu: goto label_1332ac;
        case 0x1332b0u: goto label_1332b0;
        case 0x1332b4u: goto label_1332b4;
        case 0x1332b8u: goto label_1332b8;
        case 0x1332bcu: goto label_1332bc;
        case 0x1332c0u: goto label_1332c0;
        case 0x1332c4u: goto label_1332c4;
        case 0x1332c8u: goto label_1332c8;
        case 0x1332ccu: goto label_1332cc;
        case 0x1332d0u: goto label_1332d0;
        case 0x1332d4u: goto label_1332d4;
        case 0x1332d8u: goto label_1332d8;
        case 0x1332dcu: goto label_1332dc;
        case 0x1332e0u: goto label_1332e0;
        case 0x1332e4u: goto label_1332e4;
        case 0x1332e8u: goto label_1332e8;
        case 0x1332ecu: goto label_1332ec;
        case 0x1332f0u: goto label_1332f0;
        case 0x1332f4u: goto label_1332f4;
        case 0x1332f8u: goto label_1332f8;
        case 0x1332fcu: goto label_1332fc;
        case 0x133300u: goto label_133300;
        case 0x133304u: goto label_133304;
        case 0x133308u: goto label_133308;
        case 0x13330cu: goto label_13330c;
        case 0x133310u: goto label_133310;
        case 0x133314u: goto label_133314;
        case 0x133318u: goto label_133318;
        case 0x13331cu: goto label_13331c;
        case 0x133320u: goto label_133320;
        case 0x133324u: goto label_133324;
        case 0x133328u: goto label_133328;
        case 0x13332cu: goto label_13332c;
        case 0x133330u: goto label_133330;
        case 0x133334u: goto label_133334;
        case 0x133338u: goto label_133338;
        case 0x13333cu: goto label_13333c;
        case 0x133340u: goto label_133340;
        case 0x133344u: goto label_133344;
        case 0x133348u: goto label_133348;
        case 0x13334cu: goto label_13334c;
        case 0x133350u: goto label_133350;
        case 0x133354u: goto label_133354;
        case 0x133358u: goto label_133358;
        case 0x13335cu: goto label_13335c;
        case 0x133360u: goto label_133360;
        case 0x133364u: goto label_133364;
        case 0x133368u: goto label_133368;
        case 0x13336cu: goto label_13336c;
        case 0x133370u: goto label_133370;
        case 0x133374u: goto label_133374;
        case 0x133378u: goto label_133378;
        case 0x13337cu: goto label_13337c;
        case 0x133380u: goto label_133380;
        case 0x133384u: goto label_133384;
        case 0x133388u: goto label_133388;
        case 0x13338cu: goto label_13338c;
        case 0x133390u: goto label_133390;
        case 0x133394u: goto label_133394;
        case 0x133398u: goto label_133398;
        case 0x13339cu: goto label_13339c;
        case 0x1333a0u: goto label_1333a0;
        case 0x1333a4u: goto label_1333a4;
        case 0x1333a8u: goto label_1333a8;
        case 0x1333acu: goto label_1333ac;
        case 0x1333b0u: goto label_1333b0;
        case 0x1333b4u: goto label_1333b4;
        case 0x1333b8u: goto label_1333b8;
        case 0x1333bcu: goto label_1333bc;
        case 0x1333c0u: goto label_1333c0;
        case 0x1333c4u: goto label_1333c4;
        case 0x1333c8u: goto label_1333c8;
        case 0x1333ccu: goto label_1333cc;
        case 0x1333d0u: goto label_1333d0;
        case 0x1333d4u: goto label_1333d4;
        case 0x1333d8u: goto label_1333d8;
        case 0x1333dcu: goto label_1333dc;
        case 0x1333e0u: goto label_1333e0;
        case 0x1333e4u: goto label_1333e4;
        case 0x1333e8u: goto label_1333e8;
        case 0x1333ecu: goto label_1333ec;
        case 0x1333f0u: goto label_1333f0;
        case 0x1333f4u: goto label_1333f4;
        case 0x1333f8u: goto label_1333f8;
        case 0x1333fcu: goto label_1333fc;
        case 0x133400u: goto label_133400;
        case 0x133404u: goto label_133404;
        case 0x133408u: goto label_133408;
        case 0x13340cu: goto label_13340c;
        case 0x133410u: goto label_133410;
        case 0x133414u: goto label_133414;
        case 0x133418u: goto label_133418;
        case 0x13341cu: goto label_13341c;
        case 0x133420u: goto label_133420;
        case 0x133424u: goto label_133424;
        case 0x133428u: goto label_133428;
        case 0x13342cu: goto label_13342c;
        case 0x133430u: goto label_133430;
        case 0x133434u: goto label_133434;
        case 0x133438u: goto label_133438;
        case 0x13343cu: goto label_13343c;
        case 0x133440u: goto label_133440;
        case 0x133444u: goto label_133444;
        case 0x133448u: goto label_133448;
        case 0x13344cu: goto label_13344c;
        case 0x133450u: goto label_133450;
        case 0x133454u: goto label_133454;
        case 0x133458u: goto label_133458;
        case 0x13345cu: goto label_13345c;
        case 0x133460u: goto label_133460;
        case 0x133464u: goto label_133464;
        case 0x133468u: goto label_133468;
        case 0x13346cu: goto label_13346c;
        case 0x133470u: goto label_133470;
        case 0x133474u: goto label_133474;
        case 0x133478u: goto label_133478;
        case 0x13347cu: goto label_13347c;
        case 0x133480u: goto label_133480;
        case 0x133484u: goto label_133484;
        case 0x133488u: goto label_133488;
        case 0x13348cu: goto label_13348c;
        case 0x133490u: goto label_133490;
        case 0x133494u: goto label_133494;
        case 0x133498u: goto label_133498;
        case 0x13349cu: goto label_13349c;
        case 0x1334a0u: goto label_1334a0;
        case 0x1334a4u: goto label_1334a4;
        case 0x1334a8u: goto label_1334a8;
        case 0x1334acu: goto label_1334ac;
        case 0x1334b0u: goto label_1334b0;
        case 0x1334b4u: goto label_1334b4;
        case 0x1334b8u: goto label_1334b8;
        case 0x1334bcu: goto label_1334bc;
        case 0x1334c0u: goto label_1334c0;
        case 0x1334c4u: goto label_1334c4;
        case 0x1334c8u: goto label_1334c8;
        case 0x1334ccu: goto label_1334cc;
        case 0x1334d0u: goto label_1334d0;
        case 0x1334d4u: goto label_1334d4;
        case 0x1334d8u: goto label_1334d8;
        case 0x1334dcu: goto label_1334dc;
        case 0x1334e0u: goto label_1334e0;
        case 0x1334e4u: goto label_1334e4;
        case 0x1334e8u: goto label_1334e8;
        case 0x1334ecu: goto label_1334ec;
        case 0x1334f0u: goto label_1334f0;
        case 0x1334f4u: goto label_1334f4;
        case 0x1334f8u: goto label_1334f8;
        case 0x1334fcu: goto label_1334fc;
        case 0x133500u: goto label_133500;
        case 0x133504u: goto label_133504;
        case 0x133508u: goto label_133508;
        case 0x13350cu: goto label_13350c;
        case 0x133510u: goto label_133510;
        case 0x133514u: goto label_133514;
        case 0x133518u: goto label_133518;
        case 0x13351cu: goto label_13351c;
        case 0x133520u: goto label_133520;
        case 0x133524u: goto label_133524;
        case 0x133528u: goto label_133528;
        case 0x13352cu: goto label_13352c;
        case 0x133530u: goto label_133530;
        case 0x133534u: goto label_133534;
        case 0x133538u: goto label_133538;
        case 0x13353cu: goto label_13353c;
        case 0x133540u: goto label_133540;
        case 0x133544u: goto label_133544;
        case 0x133548u: goto label_133548;
        case 0x13354cu: goto label_13354c;
        case 0x133550u: goto label_133550;
        case 0x133554u: goto label_133554;
        case 0x133558u: goto label_133558;
        case 0x13355cu: goto label_13355c;
        case 0x133560u: goto label_133560;
        case 0x133564u: goto label_133564;
        case 0x133568u: goto label_133568;
        case 0x13356cu: goto label_13356c;
        case 0x133570u: goto label_133570;
        case 0x133574u: goto label_133574;
        case 0x133578u: goto label_133578;
        case 0x13357cu: goto label_13357c;
        case 0x133580u: goto label_133580;
        case 0x133584u: goto label_133584;
        case 0x133588u: goto label_133588;
        case 0x13358cu: goto label_13358c;
        case 0x133590u: goto label_133590;
        case 0x133594u: goto label_133594;
        case 0x133598u: goto label_133598;
        case 0x13359cu: goto label_13359c;
        case 0x1335a0u: goto label_1335a0;
        case 0x1335a4u: goto label_1335a4;
        case 0x1335a8u: goto label_1335a8;
        case 0x1335acu: goto label_1335ac;
        case 0x1335b0u: goto label_1335b0;
        case 0x1335b4u: goto label_1335b4;
        case 0x1335b8u: goto label_1335b8;
        case 0x1335bcu: goto label_1335bc;
        case 0x1335c0u: goto label_1335c0;
        case 0x1335c4u: goto label_1335c4;
        case 0x1335c8u: goto label_1335c8;
        case 0x1335ccu: goto label_1335cc;
        case 0x1335d0u: goto label_1335d0;
        case 0x1335d4u: goto label_1335d4;
        case 0x1335d8u: goto label_1335d8;
        case 0x1335dcu: goto label_1335dc;
        case 0x1335e0u: goto label_1335e0;
        case 0x1335e4u: goto label_1335e4;
        case 0x1335e8u: goto label_1335e8;
        case 0x1335ecu: goto label_1335ec;
        case 0x1335f0u: goto label_1335f0;
        case 0x1335f4u: goto label_1335f4;
        case 0x1335f8u: goto label_1335f8;
        case 0x1335fcu: goto label_1335fc;
        case 0x133600u: goto label_133600;
        case 0x133604u: goto label_133604;
        case 0x133608u: goto label_133608;
        case 0x13360cu: goto label_13360c;
        case 0x133610u: goto label_133610;
        case 0x133614u: goto label_133614;
        case 0x133618u: goto label_133618;
        case 0x13361cu: goto label_13361c;
        case 0x133620u: goto label_133620;
        case 0x133624u: goto label_133624;
        case 0x133628u: goto label_133628;
        case 0x13362cu: goto label_13362c;
        case 0x133630u: goto label_133630;
        case 0x133634u: goto label_133634;
        case 0x133638u: goto label_133638;
        case 0x13363cu: goto label_13363c;
        case 0x133640u: goto label_133640;
        case 0x133644u: goto label_133644;
        case 0x133648u: goto label_133648;
        case 0x13364cu: goto label_13364c;
        case 0x133650u: goto label_133650;
        case 0x133654u: goto label_133654;
        case 0x133658u: goto label_133658;
        case 0x13365cu: goto label_13365c;
        case 0x133660u: goto label_133660;
        case 0x133664u: goto label_133664;
        case 0x133668u: goto label_133668;
        case 0x13366cu: goto label_13366c;
        case 0x133670u: goto label_133670;
        case 0x133674u: goto label_133674;
        case 0x133678u: goto label_133678;
        case 0x13367cu: goto label_13367c;
        case 0x133680u: goto label_133680;
        case 0x133684u: goto label_133684;
        case 0x133688u: goto label_133688;
        case 0x13368cu: goto label_13368c;
        case 0x133690u: goto label_133690;
        case 0x133694u: goto label_133694;
        case 0x133698u: goto label_133698;
        case 0x13369cu: goto label_13369c;
        case 0x1336a0u: goto label_1336a0;
        case 0x1336a4u: goto label_1336a4;
        case 0x1336a8u: goto label_1336a8;
        case 0x1336acu: goto label_1336ac;
        case 0x1336b0u: goto label_1336b0;
        case 0x1336b4u: goto label_1336b4;
        case 0x1336b8u: goto label_1336b8;
        case 0x1336bcu: goto label_1336bc;
        case 0x1336c0u: goto label_1336c0;
        case 0x1336c4u: goto label_1336c4;
        case 0x1336c8u: goto label_1336c8;
        case 0x1336ccu: goto label_1336cc;
        case 0x1336d0u: goto label_1336d0;
        case 0x1336d4u: goto label_1336d4;
        case 0x1336d8u: goto label_1336d8;
        case 0x1336dcu: goto label_1336dc;
        case 0x1336e0u: goto label_1336e0;
        case 0x1336e4u: goto label_1336e4;
        case 0x1336e8u: goto label_1336e8;
        case 0x1336ecu: goto label_1336ec;
        case 0x1336f0u: goto label_1336f0;
        case 0x1336f4u: goto label_1336f4;
        case 0x1336f8u: goto label_1336f8;
        case 0x1336fcu: goto label_1336fc;
        case 0x133700u: goto label_133700;
        case 0x133704u: goto label_133704;
        case 0x133708u: goto label_133708;
        case 0x13370cu: goto label_13370c;
        case 0x133710u: goto label_133710;
        case 0x133714u: goto label_133714;
        case 0x133718u: goto label_133718;
        case 0x13371cu: goto label_13371c;
        case 0x133720u: goto label_133720;
        case 0x133724u: goto label_133724;
        case 0x133728u: goto label_133728;
        case 0x13372cu: goto label_13372c;
        case 0x133730u: goto label_133730;
        case 0x133734u: goto label_133734;
        case 0x133738u: goto label_133738;
        case 0x13373cu: goto label_13373c;
        case 0x133740u: goto label_133740;
        case 0x133744u: goto label_133744;
        case 0x133748u: goto label_133748;
        case 0x13374cu: goto label_13374c;
        case 0x133750u: goto label_133750;
        case 0x133754u: goto label_133754;
        case 0x133758u: goto label_133758;
        case 0x13375cu: goto label_13375c;
        case 0x133760u: goto label_133760;
        case 0x133764u: goto label_133764;
        case 0x133768u: goto label_133768;
        case 0x13376cu: goto label_13376c;
        case 0x133770u: goto label_133770;
        case 0x133774u: goto label_133774;
        case 0x133778u: goto label_133778;
        case 0x13377cu: goto label_13377c;
        case 0x133780u: goto label_133780;
        case 0x133784u: goto label_133784;
        case 0x133788u: goto label_133788;
        case 0x13378cu: goto label_13378c;
        case 0x133790u: goto label_133790;
        case 0x133794u: goto label_133794;
        case 0x133798u: goto label_133798;
        case 0x13379cu: goto label_13379c;
        case 0x1337a0u: goto label_1337a0;
        case 0x1337a4u: goto label_1337a4;
        case 0x1337a8u: goto label_1337a8;
        case 0x1337acu: goto label_1337ac;
        case 0x1337b0u: goto label_1337b0;
        case 0x1337b4u: goto label_1337b4;
        case 0x1337b8u: goto label_1337b8;
        case 0x1337bcu: goto label_1337bc;
        case 0x1337c0u: goto label_1337c0;
        case 0x1337c4u: goto label_1337c4;
        case 0x1337c8u: goto label_1337c8;
        case 0x1337ccu: goto label_1337cc;
        case 0x1337d0u: goto label_1337d0;
        case 0x1337d4u: goto label_1337d4;
        case 0x1337d8u: goto label_1337d8;
        case 0x1337dcu: goto label_1337dc;
        case 0x1337e0u: goto label_1337e0;
        case 0x1337e4u: goto label_1337e4;
        case 0x1337e8u: goto label_1337e8;
        case 0x1337ecu: goto label_1337ec;
        case 0x1337f0u: goto label_1337f0;
        case 0x1337f4u: goto label_1337f4;
        case 0x1337f8u: goto label_1337f8;
        case 0x1337fcu: goto label_1337fc;
        case 0x133800u: goto label_133800;
        case 0x133804u: goto label_133804;
        case 0x133808u: goto label_133808;
        case 0x13380cu: goto label_13380c;
        case 0x133810u: goto label_133810;
        case 0x133814u: goto label_133814;
        case 0x133818u: goto label_133818;
        case 0x13381cu: goto label_13381c;
        case 0x133820u: goto label_133820;
        case 0x133824u: goto label_133824;
        case 0x133828u: goto label_133828;
        case 0x13382cu: goto label_13382c;
        case 0x133830u: goto label_133830;
        case 0x133834u: goto label_133834;
        case 0x133838u: goto label_133838;
        case 0x13383cu: goto label_13383c;
        case 0x133840u: goto label_133840;
        case 0x133844u: goto label_133844;
        case 0x133848u: goto label_133848;
        case 0x13384cu: goto label_13384c;
        case 0x133850u: goto label_133850;
        case 0x133854u: goto label_133854;
        case 0x133858u: goto label_133858;
        case 0x13385cu: goto label_13385c;
        case 0x133860u: goto label_133860;
        case 0x133864u: goto label_133864;
        case 0x133868u: goto label_133868;
        case 0x13386cu: goto label_13386c;
        case 0x133870u: goto label_133870;
        case 0x133874u: goto label_133874;
        case 0x133878u: goto label_133878;
        case 0x13387cu: goto label_13387c;
        case 0x133880u: goto label_133880;
        case 0x133884u: goto label_133884;
        case 0x133888u: goto label_133888;
        case 0x13388cu: goto label_13388c;
        case 0x133890u: goto label_133890;
        case 0x133894u: goto label_133894;
        case 0x133898u: goto label_133898;
        case 0x13389cu: goto label_13389c;
        case 0x1338a0u: goto label_1338a0;
        case 0x1338a4u: goto label_1338a4;
        case 0x1338a8u: goto label_1338a8;
        case 0x1338acu: goto label_1338ac;
        case 0x1338b0u: goto label_1338b0;
        case 0x1338b4u: goto label_1338b4;
        case 0x1338b8u: goto label_1338b8;
        case 0x1338bcu: goto label_1338bc;
        case 0x1338c0u: goto label_1338c0;
        case 0x1338c4u: goto label_1338c4;
        case 0x1338c8u: goto label_1338c8;
        case 0x1338ccu: goto label_1338cc;
        case 0x1338d0u: goto label_1338d0;
        case 0x1338d4u: goto label_1338d4;
        case 0x1338d8u: goto label_1338d8;
        case 0x1338dcu: goto label_1338dc;
        case 0x1338e0u: goto label_1338e0;
        case 0x1338e4u: goto label_1338e4;
        case 0x1338e8u: goto label_1338e8;
        case 0x1338ecu: goto label_1338ec;
        case 0x1338f0u: goto label_1338f0;
        case 0x1338f4u: goto label_1338f4;
        case 0x1338f8u: goto label_1338f8;
        case 0x1338fcu: goto label_1338fc;
        case 0x133900u: goto label_133900;
        case 0x133904u: goto label_133904;
        case 0x133908u: goto label_133908;
        case 0x13390cu: goto label_13390c;
        case 0x133910u: goto label_133910;
        case 0x133914u: goto label_133914;
        case 0x133918u: goto label_133918;
        case 0x13391cu: goto label_13391c;
        case 0x133920u: goto label_133920;
        case 0x133924u: goto label_133924;
        case 0x133928u: goto label_133928;
        case 0x13392cu: goto label_13392c;
        case 0x133930u: goto label_133930;
        case 0x133934u: goto label_133934;
        case 0x133938u: goto label_133938;
        case 0x13393cu: goto label_13393c;
        case 0x133940u: goto label_133940;
        case 0x133944u: goto label_133944;
        case 0x133948u: goto label_133948;
        case 0x13394cu: goto label_13394c;
        case 0x133950u: goto label_133950;
        case 0x133954u: goto label_133954;
        case 0x133958u: goto label_133958;
        case 0x13395cu: goto label_13395c;
        case 0x133960u: goto label_133960;
        case 0x133964u: goto label_133964;
        case 0x133968u: goto label_133968;
        case 0x13396cu: goto label_13396c;
        case 0x133970u: goto label_133970;
        case 0x133974u: goto label_133974;
        case 0x133978u: goto label_133978;
        case 0x13397cu: goto label_13397c;
        case 0x133980u: goto label_133980;
        case 0x133984u: goto label_133984;
        case 0x133988u: goto label_133988;
        case 0x13398cu: goto label_13398c;
        case 0x133990u: goto label_133990;
        case 0x133994u: goto label_133994;
        case 0x133998u: goto label_133998;
        case 0x13399cu: goto label_13399c;
        case 0x1339a0u: goto label_1339a0;
        case 0x1339a4u: goto label_1339a4;
        case 0x1339a8u: goto label_1339a8;
        case 0x1339acu: goto label_1339ac;
        case 0x1339b0u: goto label_1339b0;
        case 0x1339b4u: goto label_1339b4;
        case 0x1339b8u: goto label_1339b8;
        case 0x1339bcu: goto label_1339bc;
        case 0x1339c0u: goto label_1339c0;
        case 0x1339c4u: goto label_1339c4;
        case 0x1339c8u: goto label_1339c8;
        case 0x1339ccu: goto label_1339cc;
        case 0x1339d0u: goto label_1339d0;
        case 0x1339d4u: goto label_1339d4;
        case 0x1339d8u: goto label_1339d8;
        case 0x1339dcu: goto label_1339dc;
        case 0x1339e0u: goto label_1339e0;
        case 0x1339e4u: goto label_1339e4;
        case 0x1339e8u: goto label_1339e8;
        case 0x1339ecu: goto label_1339ec;
        case 0x1339f0u: goto label_1339f0;
        case 0x1339f4u: goto label_1339f4;
        case 0x1339f8u: goto label_1339f8;
        case 0x1339fcu: goto label_1339fc;
        case 0x133a00u: goto label_133a00;
        case 0x133a04u: goto label_133a04;
        case 0x133a08u: goto label_133a08;
        case 0x133a0cu: goto label_133a0c;
        case 0x133a10u: goto label_133a10;
        case 0x133a14u: goto label_133a14;
        case 0x133a18u: goto label_133a18;
        case 0x133a1cu: goto label_133a1c;
        case 0x133a20u: goto label_133a20;
        case 0x133a24u: goto label_133a24;
        case 0x133a28u: goto label_133a28;
        case 0x133a2cu: goto label_133a2c;
        case 0x133a30u: goto label_133a30;
        case 0x133a34u: goto label_133a34;
        case 0x133a38u: goto label_133a38;
        case 0x133a3cu: goto label_133a3c;
        case 0x133a40u: goto label_133a40;
        case 0x133a44u: goto label_133a44;
        case 0x133a48u: goto label_133a48;
        case 0x133a4cu: goto label_133a4c;
        case 0x133a50u: goto label_133a50;
        case 0x133a54u: goto label_133a54;
        case 0x133a58u: goto label_133a58;
        case 0x133a5cu: goto label_133a5c;
        case 0x133a60u: goto label_133a60;
        case 0x133a64u: goto label_133a64;
        case 0x133a68u: goto label_133a68;
        case 0x133a6cu: goto label_133a6c;
        case 0x133a70u: goto label_133a70;
        case 0x133a74u: goto label_133a74;
        case 0x133a78u: goto label_133a78;
        case 0x133a7cu: goto label_133a7c;
        case 0x133a80u: goto label_133a80;
        case 0x133a84u: goto label_133a84;
        case 0x133a88u: goto label_133a88;
        case 0x133a8cu: goto label_133a8c;
        case 0x133a90u: goto label_133a90;
        case 0x133a94u: goto label_133a94;
        case 0x133a98u: goto label_133a98;
        case 0x133a9cu: goto label_133a9c;
        case 0x133aa0u: goto label_133aa0;
        case 0x133aa4u: goto label_133aa4;
        case 0x133aa8u: goto label_133aa8;
        case 0x133aacu: goto label_133aac;
        case 0x133ab0u: goto label_133ab0;
        case 0x133ab4u: goto label_133ab4;
        case 0x133ab8u: goto label_133ab8;
        case 0x133abcu: goto label_133abc;
        case 0x133ac0u: goto label_133ac0;
        case 0x133ac4u: goto label_133ac4;
        case 0x133ac8u: goto label_133ac8;
        case 0x133accu: goto label_133acc;
        case 0x133ad0u: goto label_133ad0;
        case 0x133ad4u: goto label_133ad4;
        case 0x133ad8u: goto label_133ad8;
        case 0x133adcu: goto label_133adc;
        case 0x133ae0u: goto label_133ae0;
        case 0x133ae4u: goto label_133ae4;
        case 0x133ae8u: goto label_133ae8;
        case 0x133aecu: goto label_133aec;
        case 0x133af0u: goto label_133af0;
        case 0x133af4u: goto label_133af4;
        case 0x133af8u: goto label_133af8;
        case 0x133afcu: goto label_133afc;
        case 0x133b00u: goto label_133b00;
        case 0x133b04u: goto label_133b04;
        case 0x133b08u: goto label_133b08;
        case 0x133b0cu: goto label_133b0c;
        case 0x133b10u: goto label_133b10;
        case 0x133b14u: goto label_133b14;
        case 0x133b18u: goto label_133b18;
        case 0x133b1cu: goto label_133b1c;
        case 0x133b20u: goto label_133b20;
        case 0x133b24u: goto label_133b24;
        case 0x133b28u: goto label_133b28;
        case 0x133b2cu: goto label_133b2c;
        case 0x133b30u: goto label_133b30;
        case 0x133b34u: goto label_133b34;
        case 0x133b38u: goto label_133b38;
        case 0x133b3cu: goto label_133b3c;
        case 0x133b40u: goto label_133b40;
        case 0x133b44u: goto label_133b44;
        case 0x133b48u: goto label_133b48;
        case 0x133b4cu: goto label_133b4c;
        case 0x133b50u: goto label_133b50;
        case 0x133b54u: goto label_133b54;
        case 0x133b58u: goto label_133b58;
        case 0x133b5cu: goto label_133b5c;
        case 0x133b60u: goto label_133b60;
        case 0x133b64u: goto label_133b64;
        case 0x133b68u: goto label_133b68;
        case 0x133b6cu: goto label_133b6c;
        case 0x133b70u: goto label_133b70;
        case 0x133b74u: goto label_133b74;
        case 0x133b78u: goto label_133b78;
        case 0x133b7cu: goto label_133b7c;
        case 0x133b80u: goto label_133b80;
        case 0x133b84u: goto label_133b84;
        case 0x133b88u: goto label_133b88;
        case 0x133b8cu: goto label_133b8c;
        case 0x133b90u: goto label_133b90;
        case 0x133b94u: goto label_133b94;
        case 0x133b98u: goto label_133b98;
        case 0x133b9cu: goto label_133b9c;
        case 0x133ba0u: goto label_133ba0;
        case 0x133ba4u: goto label_133ba4;
        case 0x133ba8u: goto label_133ba8;
        case 0x133bacu: goto label_133bac;
        case 0x133bb0u: goto label_133bb0;
        case 0x133bb4u: goto label_133bb4;
        case 0x133bb8u: goto label_133bb8;
        case 0x133bbcu: goto label_133bbc;
        case 0x133bc0u: goto label_133bc0;
        case 0x133bc4u: goto label_133bc4;
        case 0x133bc8u: goto label_133bc8;
        case 0x133bccu: goto label_133bcc;
        case 0x133bd0u: goto label_133bd0;
        case 0x133bd4u: goto label_133bd4;
        case 0x133bd8u: goto label_133bd8;
        case 0x133bdcu: goto label_133bdc;
        case 0x133be0u: goto label_133be0;
        case 0x133be4u: goto label_133be4;
        case 0x133be8u: goto label_133be8;
        case 0x133becu: goto label_133bec;
        case 0x133bf0u: goto label_133bf0;
        case 0x133bf4u: goto label_133bf4;
        case 0x133bf8u: goto label_133bf8;
        case 0x133bfcu: goto label_133bfc;
        case 0x133c00u: goto label_133c00;
        case 0x133c04u: goto label_133c04;
        case 0x133c08u: goto label_133c08;
        case 0x133c0cu: goto label_133c0c;
        case 0x133c10u: goto label_133c10;
        case 0x133c14u: goto label_133c14;
        case 0x133c18u: goto label_133c18;
        case 0x133c1cu: goto label_133c1c;
        case 0x133c20u: goto label_133c20;
        case 0x133c24u: goto label_133c24;
        case 0x133c28u: goto label_133c28;
        case 0x133c2cu: goto label_133c2c;
        case 0x133c30u: goto label_133c30;
        case 0x133c34u: goto label_133c34;
        case 0x133c38u: goto label_133c38;
        case 0x133c3cu: goto label_133c3c;
        case 0x133c40u: goto label_133c40;
        case 0x133c44u: goto label_133c44;
        case 0x133c48u: goto label_133c48;
        case 0x133c4cu: goto label_133c4c;
        case 0x133c50u: goto label_133c50;
        case 0x133c54u: goto label_133c54;
        case 0x133c58u: goto label_133c58;
        case 0x133c5cu: goto label_133c5c;
        case 0x133c60u: goto label_133c60;
        case 0x133c64u: goto label_133c64;
        case 0x133c68u: goto label_133c68;
        case 0x133c6cu: goto label_133c6c;
        case 0x133c70u: goto label_133c70;
        case 0x133c74u: goto label_133c74;
        case 0x133c78u: goto label_133c78;
        case 0x133c7cu: goto label_133c7c;
        case 0x133c80u: goto label_133c80;
        case 0x133c84u: goto label_133c84;
        case 0x133c88u: goto label_133c88;
        case 0x133c8cu: goto label_133c8c;
        default: break;
    }

    ctx->pc = 0x1331e0u;

label_1331e0:
    // 0x1331e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1331e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1331e4:
    // 0x1331e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1331e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_1331e8:
    // 0x1331e8: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x1331e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
label_1331ec:
    // 0x1331ec: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x1331ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1331f0:
    // 0x1331f0: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x1331f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_1331f4:
    // 0x1331f4: 0x861823  subu        $v1, $a0, $a2
    ctx->pc = 0x1331f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_1331f8:
    // 0x1331f8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1331f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1331fc:
    // 0x1331fc: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1331fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_133200:
    // 0x133200: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x133200u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133204:
    // 0x133204: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x133204u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_133208:
    // 0x133208: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x133208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_13320c:
    // 0x13320c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13320cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133210:
    // 0x133210: 0x90631ce2  lbu         $v1, 0x1CE2($v1)
    ctx->pc = 0x133210u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7394)));
label_133214:
    // 0x133214: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x133214u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_133218:
    // 0x133218: 0x2cc10007  sltiu       $at, $a2, 0x7
    ctx->pc = 0x133218u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_13321c:
    // 0x13321c: 0x10200296  beqz        $at, . + 4 + (0x296 << 2)
label_133220:
    if (ctx->pc == 0x133220u) {
        ctx->pc = 0x133224u;
        goto label_133224;
    }
    ctx->pc = 0x13321Cu;
    {
        const bool branch_taken_0x13321c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13321c) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x133224u;
label_133224:
    // 0x133224: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x133224u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
label_133228:
    // 0x133228: 0x24a44f60  addiu       $a0, $a1, 0x4F60
    ctx->pc = 0x133228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 20320));
label_13322c:
    // 0x13322c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x13322cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_133230:
    // 0x133230: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133234:
    // 0x133234: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x133234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_133238:
    // 0x133238: 0x600008  jr          $v1
label_13323c:
    if (ctx->pc == 0x13323Cu) {
        ctx->pc = 0x133240u;
        goto label_133240;
    }
    ctx->pc = 0x133238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133238u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x133240u;
label_133240:
    // 0x133240: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133244:
    // 0x133244: 0x24050202  addiu       $a1, $zero, 0x202
    ctx->pc = 0x133244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 514));
label_133248:
    // 0x133248: 0xc04c518  jal         func_131460
label_13324c:
    if (ctx->pc == 0x13324Cu) {
        ctx->pc = 0x133250u;
        goto label_133250;
    }
    ctx->pc = 0x133248u;
    SET_GPR_U32(ctx, 31, 0x133250u);
    ctx->pc = 0x131460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131460u, 0x133248u, 0x133250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133250u;
label_133250:
    // 0x133250: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x133250u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_133254:
    // 0x133254: 0xaf8387dc  sw          $v1, -0x7824($gp)
    ctx->pc = 0x133254u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936540), GPR_U32(ctx, 3));
label_133258:
    // 0x133258: 0x8f8387dc  lw          $v1, -0x7824($gp)
    ctx->pc = 0x133258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936540)));
label_13325c:
    // 0x13325c: 0x14600286  bnez        $v1, . + 4 + (0x286 << 2)
label_133260:
    if (ctx->pc == 0x133260u) {
        ctx->pc = 0x133264u;
        goto label_133264;
    }
    ctx->pc = 0x13325Cu;
    {
        const bool branch_taken_0x13325c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13325c) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x133264u;
label_133264:
    // 0x133264: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x133264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_133268:
    // 0x133268: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_13326c:
    // 0x13326c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x13326cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_133270:
    // 0x133270: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x133270u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133274:
    // 0x133274: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133274u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133278:
    // 0x133278: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13327c:
    // 0x13327c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13327cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133280:
    // 0x133280: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133280u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133284:
    // 0x133284: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133288:
    // 0x133288: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13328c:
    // 0x13328c: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x13328cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
label_133290:
    // 0x133290: 0x10000279  b           . + 4 + (0x279 << 2)
label_133294:
    if (ctx->pc == 0x133294u) {
        ctx->pc = 0x133298u;
        goto label_133298;
    }
    ctx->pc = 0x133290u;
    {
        const bool branch_taken_0x133290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133290) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x133298u;
label_133298:
    // 0x133298: 0x278487e0  addiu       $a0, $gp, -0x7820
    ctx->pc = 0x133298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936544));
label_13329c:
    // 0x13329c: 0x278587dc  addiu       $a1, $gp, -0x7824
    ctx->pc = 0x13329cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936540));
label_1332a0:
    // 0x1332a0: 0xc04c430  jal         func_1310C0
label_1332a4:
    if (ctx->pc == 0x1332A4u) {
        ctx->pc = 0x1332A8u;
        goto label_1332a8;
    }
    ctx->pc = 0x1332A0u;
    SET_GPR_U32(ctx, 31, 0x1332A8u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x1332A0u, 0x1332A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1332A8u;
label_1332a8:
    // 0x1332a8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1332a8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1332ac:
    // 0x1332ac: 0x10600272  beqz        $v1, . + 4 + (0x272 << 2)
label_1332b0:
    if (ctx->pc == 0x1332B0u) {
        ctx->pc = 0x1332B4u;
        goto label_1332b4;
    }
    ctx->pc = 0x1332ACu;
    {
        const bool branch_taken_0x1332ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1332ac) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x1332B4u;
label_1332b4:
    // 0x1332b4: 0x8f8687dc  lw          $a2, -0x7824($gp)
    ctx->pc = 0x1332b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936540)));
label_1332b8:
    // 0x1332b8: 0x2403fff9  addiu       $v1, $zero, -0x7
    ctx->pc = 0x1332b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
label_1332bc:
    // 0x1332bc: 0x10c3006f  beq         $a2, $v1, . + 4 + (0x6F << 2)
label_1332c0:
    if (ctx->pc == 0x1332C0u) {
        ctx->pc = 0x1332C4u;
        goto label_1332c4;
    }
    ctx->pc = 0x1332BCu;
    {
        const bool branch_taken_0x1332bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1332bc) {
            ctx->pc = 0x13347Cu;
            goto label_13347c;
        }
    }
    ctx->pc = 0x1332C4u;
label_1332c4:
    // 0x1332c4: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x1332c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_1332c8:
    // 0x1332c8: 0x10c30054  beq         $a2, $v1, . + 4 + (0x54 << 2)
label_1332cc:
    if (ctx->pc == 0x1332CCu) {
        ctx->pc = 0x1332D0u;
        goto label_1332d0;
    }
    ctx->pc = 0x1332C8u;
    {
        const bool branch_taken_0x1332c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1332c8) {
            ctx->pc = 0x13341Cu;
            goto label_13341c;
        }
    }
    ctx->pc = 0x1332D0u;
label_1332d0:
    // 0x1332d0: 0x2405fffc  addiu       $a1, $zero, -0x4
    ctx->pc = 0x1332d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_1332d4:
    // 0x1332d4: 0x10c50039  beq         $a2, $a1, . + 4 + (0x39 << 2)
label_1332d8:
    if (ctx->pc == 0x1332D8u) {
        ctx->pc = 0x1332DCu;
        goto label_1332dc;
    }
    ctx->pc = 0x1332D4u;
    {
        const bool branch_taken_0x1332d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x1332d4) {
            ctx->pc = 0x1333BCu;
            goto label_1333bc;
        }
    }
    ctx->pc = 0x1332DCu;
label_1332dc:
    // 0x1332dc: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x1332dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_1332e0:
    // 0x1332e0: 0x10c3001e  beq         $a2, $v1, . + 4 + (0x1E << 2)
label_1332e4:
    if (ctx->pc == 0x1332E4u) {
        ctx->pc = 0x1332E8u;
        goto label_1332e8;
    }
    ctx->pc = 0x1332E0u;
    {
        const bool branch_taken_0x1332e0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1332e0) {
            ctx->pc = 0x13335Cu;
            goto label_13335c;
        }
    }
    ctx->pc = 0x1332E8u;
label_1332e8:
    // 0x1332e8: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x1332e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_1332ec:
    // 0x1332ec: 0x10c30003  beq         $a2, $v1, . + 4 + (0x3 << 2)
label_1332f0:
    if (ctx->pc == 0x1332F0u) {
        ctx->pc = 0x1332F4u;
        goto label_1332f4;
    }
    ctx->pc = 0x1332ECu;
    {
        const bool branch_taken_0x1332ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1332ec) {
            ctx->pc = 0x1332FCu;
            goto label_1332fc;
        }
    }
    ctx->pc = 0x1332F4u;
label_1332f4:
    // 0x1332f4: 0x10000079  b           . + 4 + (0x79 << 2)
label_1332f8:
    if (ctx->pc == 0x1332F8u) {
        ctx->pc = 0x1332FCu;
        goto label_1332fc;
    }
    ctx->pc = 0x1332F4u;
    {
        const bool branch_taken_0x1332f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1332f4) {
            ctx->pc = 0x1334DCu;
            goto label_1334dc;
        }
    }
    ctx->pc = 0x1332FCu;
label_1332fc:
    // 0x1332fc: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x1332fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_133300:
    // 0x133300: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x133300u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133304:
    // 0x133304: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x133304u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_133308:
    // 0x133308: 0x871823  subu        $v1, $a0, $a3
    ctx->pc = 0x133308u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_13330c:
    // 0x13330c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13330cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133310:
    // 0x133310: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x133310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_133314:
    // 0x133314: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x133314u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133318:
    // 0x133318: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x133318u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_13331c:
    // 0x13331c: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x13331cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_133320:
    // 0x133320: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x133320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133324:
    // 0x133324: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x133324u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_133328:
    // 0x133328: 0x240600fd  addiu       $a2, $zero, 0xFD
    ctx->pc = 0x133328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
label_13332c:
    // 0x13332c: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x13332cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133330:
    // 0x133330: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x133330u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_133334:
    // 0x133334: 0x871823  subu        $v1, $a0, $a3
    ctx->pc = 0x133334u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_133338:
    // 0x133338: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133338u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_13333c:
    // 0x13333c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x13333cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_133340:
    // 0x133340: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x133340u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133344:
    // 0x133344: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x133344u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_133348:
    // 0x133348: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x133348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_13334c:
    // 0x13334c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13334cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133350:
    // 0x133350: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x133350u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_133354:
    // 0x133354: 0x10000248  b           . + 4 + (0x248 << 2)
label_133358:
    if (ctx->pc == 0x133358u) {
        ctx->pc = 0x13335Cu;
        goto label_13335c;
    }
    ctx->pc = 0x133354u;
    {
        const bool branch_taken_0x133354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133354) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x13335Cu;
label_13335c:
    // 0x13335c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x13335cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_133360:
    // 0x133360: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x133360u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133364:
    // 0x133364: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x133364u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_133368:
    // 0x133368: 0x871823  subu        $v1, $a0, $a3
    ctx->pc = 0x133368u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_13336c:
    // 0x13336c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13336cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133370:
    // 0x133370: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x133370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_133374:
    // 0x133374: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x133374u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133378:
    // 0x133378: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x133378u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_13337c:
    // 0x13337c: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x13337cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_133380:
    // 0x133380: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x133380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133384:
    // 0x133384: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x133384u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_133388:
    // 0x133388: 0x240600fb  addiu       $a2, $zero, 0xFB
    ctx->pc = 0x133388u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
label_13338c:
    // 0x13338c: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x13338cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133390:
    // 0x133390: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x133390u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_133394:
    // 0x133394: 0x871823  subu        $v1, $a0, $a3
    ctx->pc = 0x133394u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_133398:
    // 0x133398: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133398u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_13339c:
    // 0x13339c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x13339cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_1333a0:
    // 0x1333a0: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1333a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1333a4:
    // 0x1333a4: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1333a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_1333a8:
    // 0x1333a8: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x1333a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_1333ac:
    // 0x1333ac: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1333acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1333b0:
    // 0x1333b0: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x1333b0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_1333b4:
    // 0x1333b4: 0x10000230  b           . + 4 + (0x230 << 2)
label_1333b8:
    if (ctx->pc == 0x1333B8u) {
        ctx->pc = 0x1333BCu;
        goto label_1333bc;
    }
    ctx->pc = 0x1333B4u;
    {
        const bool branch_taken_0x1333b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1333b4) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x1333BCu;
label_1333bc:
    // 0x1333bc: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x1333bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1333c0:
    // 0x1333c0: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x1333c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1333c4:
    // 0x1333c4: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x1333c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_1333c8:
    // 0x1333c8: 0x871823  subu        $v1, $a0, $a3
    ctx->pc = 0x1333c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_1333cc:
    // 0x1333cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1333ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1333d0:
    // 0x1333d0: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1333d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_1333d4:
    // 0x1333d4: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1333d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1333d8:
    // 0x1333d8: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1333d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_1333dc:
    // 0x1333dc: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x1333dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_1333e0:
    // 0x1333e0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1333e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1333e4:
    // 0x1333e4: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x1333e4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_1333e8:
    // 0x1333e8: 0x240600f7  addiu       $a2, $zero, 0xF7
    ctx->pc = 0x1333e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
label_1333ec:
    // 0x1333ec: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x1333ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1333f0:
    // 0x1333f0: 0x538c0  sll         $a3, $a1, 3
    ctx->pc = 0x1333f0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1333f4:
    // 0x1333f4: 0xe52023  subu        $a0, $a3, $a1
    ctx->pc = 0x1333f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_1333f8:
    // 0x1333f8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1333f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1333fc:
    // 0x1333fc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1333fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133400:
    // 0x133400: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x133400u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133404:
    // 0x133404: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133408:
    // 0x133408: 0x24640080  addiu       $a0, $v1, 0x80
    ctx->pc = 0x133408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_13340c:
    // 0x13340c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x13340cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_133410:
    // 0x133410: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x133410u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_133414:
    // 0x133414: 0x10000218  b           . + 4 + (0x218 << 2)
label_133418:
    if (ctx->pc == 0x133418u) {
        ctx->pc = 0x13341Cu;
        goto label_13341c;
    }
    ctx->pc = 0x133414u;
    {
        const bool branch_taken_0x133414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133414) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x13341Cu;
label_13341c:
    // 0x13341c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x13341cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_133420:
    // 0x133420: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133424:
    // 0x133424: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x133424u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_133428:
    // 0x133428: 0x643823  subu        $a3, $v1, $a0
    ctx->pc = 0x133428u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13342c:
    // 0x13342c: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x13342cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_133430:
    // 0x133430: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x133430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_133434:
    // 0x133434: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x133434u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133438:
    // 0x133438: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133438u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_13343c:
    // 0x13343c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x13343cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133440:
    // 0x133440: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133444:
    // 0x133444: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x133444u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_133448:
    // 0x133448: 0x240600f9  addiu       $a2, $zero, 0xF9
    ctx->pc = 0x133448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
label_13344c:
    // 0x13344c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x13344cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133450:
    // 0x133450: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x133450u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_133454:
    // 0x133454: 0x643823  subu        $a3, $v1, $a0
    ctx->pc = 0x133454u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133458:
    // 0x133458: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x133458u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_13345c:
    // 0x13345c: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x13345cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_133460:
    // 0x133460: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x133460u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133464:
    // 0x133464: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133464u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133468:
    // 0x133468: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_13346c:
    // 0x13346c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13346cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133470:
    // 0x133470: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x133470u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_133474:
    // 0x133474: 0x10000200  b           . + 4 + (0x200 << 2)
label_133478:
    if (ctx->pc == 0x133478u) {
        ctx->pc = 0x13347Cu;
        goto label_13347c;
    }
    ctx->pc = 0x133474u;
    {
        const bool branch_taken_0x133474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133474) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x13347Cu;
label_13347c:
    // 0x13347c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x13347cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_133480:
    // 0x133480: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133484:
    // 0x133484: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x133484u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_133488:
    // 0x133488: 0x643823  subu        $a3, $v1, $a0
    ctx->pc = 0x133488u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13348c:
    // 0x13348c: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x13348cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_133490:
    // 0x133490: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x133490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_133494:
    // 0x133494: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x133494u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133498:
    // 0x133498: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133498u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_13349c:
    // 0x13349c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x13349cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1334a0:
    // 0x1334a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1334a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1334a4:
    // 0x1334a4: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x1334a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_1334a8:
    // 0x1334a8: 0x240600fa  addiu       $a2, $zero, 0xFA
    ctx->pc = 0x1334a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
label_1334ac:
    // 0x1334ac: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1334acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1334b0:
    // 0x1334b0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1334b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1334b4:
    // 0x1334b4: 0x643823  subu        $a3, $v1, $a0
    ctx->pc = 0x1334b4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1334b8:
    // 0x1334b8: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x1334b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_1334bc:
    // 0x1334bc: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1334bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_1334c0:
    // 0x1334c0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1334c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1334c4:
    // 0x1334c4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1334c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1334c8:
    // 0x1334c8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1334c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1334cc:
    // 0x1334cc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1334ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1334d0:
    // 0x1334d0: 0xa0861ce0  sb          $a2, 0x1CE0($a0)
    ctx->pc = 0x1334d0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7392), (uint8_t)GPR_U32(ctx, 6));
label_1334d4:
    // 0x1334d4: 0x100001e8  b           . + 4 + (0x1E8 << 2)
label_1334d8:
    if (ctx->pc == 0x1334D8u) {
        ctx->pc = 0x1334DCu;
        goto label_1334dc;
    }
    ctx->pc = 0x1334D4u;
    {
        const bool branch_taken_0x1334d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1334d4) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x1334DCu;
label_1334dc:
    // 0x1334dc: 0x8f8387dc  lw          $v1, -0x7824($gp)
    ctx->pc = 0x1334dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936540)));
label_1334e0:
    // 0x1334e0: 0x4600019  bltz        $v1, . + 4 + (0x19 << 2)
label_1334e4:
    if (ctx->pc == 0x1334E4u) {
        ctx->pc = 0x1334E8u;
        goto label_1334e8;
    }
    ctx->pc = 0x1334E0u;
    {
        const bool branch_taken_0x1334e0 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1334e0) {
            ctx->pc = 0x133548u;
            goto label_133548;
        }
    }
    ctx->pc = 0x1334E8u;
label_1334e8:
    // 0x1334e8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1334e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1334ec:
    // 0x1334ec: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x1334ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1334f0:
    // 0x1334f0: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1334f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1334f4:
    // 0x1334f4: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x1334f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1334f8:
    // 0x1334f8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1334f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1334fc:
    // 0x1334fc: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1334fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133500:
    // 0x133500: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x133500u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_133504:
    // 0x133504: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133504u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133508:
    // 0x133508: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_13350c:
    // 0x13350c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13350cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133510:
    // 0x133510: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x133510u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_133514:
    // 0x133514: 0x8f8687dc  lw          $a2, -0x7824($gp)
    ctx->pc = 0x133514u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936540)));
label_133518:
    // 0x133518: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_13351c:
    // 0x13351c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x13351cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_133520:
    // 0x133520: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x133520u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133524:
    // 0x133524: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133524u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133528:
    // 0x133528: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x133528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13352c:
    // 0x13352c: 0x42a00  sll         $a1, $a0, 8
    ctx->pc = 0x13352cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
label_133530:
    // 0x133530: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133530u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133534:
    // 0x133534: 0x24640080  addiu       $a0, $v1, 0x80
    ctx->pc = 0x133534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133538:
    // 0x133538: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x133538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_13353c:
    // 0x13353c: 0xac661c84  sw          $a2, 0x1C84($v1)
    ctx->pc = 0x13353cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 7300), GPR_U32(ctx, 6));
label_133540:
    // 0x133540: 0x100001cd  b           . + 4 + (0x1CD << 2)
label_133544:
    if (ctx->pc == 0x133544u) {
        ctx->pc = 0x133548u;
        goto label_133548;
    }
    ctx->pc = 0x133540u;
    {
        const bool branch_taken_0x133540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133540) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x133548u;
label_133548:
    // 0x133548: 0x8f8387dc  lw          $v1, -0x7824($gp)
    ctx->pc = 0x133548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936540)));
label_13354c:
    // 0x13354c: 0x2861fff6  slti        $at, $v1, -0xA
    ctx->pc = 0x13354cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967286) ? 1 : 0);
label_133550:
    // 0x133550: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
label_133554:
    if (ctx->pc == 0x133554u) {
        ctx->pc = 0x133558u;
        goto label_133558;
    }
    ctx->pc = 0x133550u;
    {
        const bool branch_taken_0x133550 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x133550) {
            ctx->pc = 0x1335B8u;
            goto label_1335b8;
        }
    }
    ctx->pc = 0x133558u;
label_133558:
    // 0x133558: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x133558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_13355c:
    // 0x13355c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x13355cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133560:
    // 0x133560: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x133560u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_133564:
    // 0x133564: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x133564u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133568:
    // 0x133568: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133568u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_13356c:
    // 0x13356c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13356cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133570:
    // 0x133570: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x133570u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133574:
    // 0x133574: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133578:
    // 0x133578: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_13357c:
    // 0x13357c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13357cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133580:
    // 0x133580: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x133580u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
label_133584:
    // 0x133584: 0x240500fe  addiu       $a1, $zero, 0xFE
    ctx->pc = 0x133584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_133588:
    // 0x133588: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_13358c:
    // 0x13358c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x13358cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_133590:
    // 0x133590: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x133590u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133594:
    // 0x133594: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133594u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133598:
    // 0x133598: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13359c:
    // 0x13359c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13359cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1335a0:
    // 0x1335a0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1335a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1335a4:
    // 0x1335a4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1335a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1335a8:
    // 0x1335a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1335a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1335ac:
    // 0x1335ac: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x1335acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
label_1335b0:
    // 0x1335b0: 0x100001b1  b           . + 4 + (0x1B1 << 2)
label_1335b4:
    if (ctx->pc == 0x1335B4u) {
        ctx->pc = 0x1335B8u;
        goto label_1335b8;
    }
    ctx->pc = 0x1335B0u;
    {
        const bool branch_taken_0x1335b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1335b0) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x1335B8u;
label_1335b8:
    // 0x1335b8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1335b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1335bc:
    // 0x1335bc: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1335bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1335c0:
    // 0x1335c0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1335c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1335c4:
    // 0x1335c4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1335c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1335c8:
    // 0x1335c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1335c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1335cc:
    // 0x1335cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1335ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1335d0:
    // 0x1335d0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1335d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1335d4:
    // 0x1335d4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1335d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1335d8:
    // 0x1335d8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1335d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1335dc:
    // 0x1335dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1335dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1335e0:
    // 0x1335e0: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x1335e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
label_1335e4:
    // 0x1335e4: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1335e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1335e8:
    // 0x1335e8: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1335e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1335ec:
    // 0x1335ec: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1335ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1335f0:
    // 0x1335f0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1335f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1335f4:
    // 0x1335f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1335f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1335f8:
    // 0x1335f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1335f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1335fc:
    // 0x1335fc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1335fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133600:
    // 0x133600: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133600u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133604:
    // 0x133604: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133608:
    // 0x133608: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13360c:
    // 0x13360c: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x13360cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
label_133610:
    // 0x133610: 0x10000199  b           . + 4 + (0x199 << 2)
label_133614:
    if (ctx->pc == 0x133614u) {
        ctx->pc = 0x133618u;
        goto label_133618;
    }
    ctx->pc = 0x133610u;
    {
        const bool branch_taken_0x133610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133610) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x133618u;
label_133618:
    // 0x133618: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_13361c:
    // 0x13361c: 0xc04c59c  jal         func_131670
label_133620:
    if (ctx->pc == 0x133620u) {
        ctx->pc = 0x133624u;
        goto label_133624;
    }
    ctx->pc = 0x13361Cu;
    SET_GPR_U32(ctx, 31, 0x133624u);
    ctx->pc = 0x131670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131670u, 0x13361Cu, 0x133624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133624u;
label_133624:
    // 0x133624: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x133624u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_133628:
    // 0x133628: 0xaf8587dc  sw          $a1, -0x7824($gp)
    ctx->pc = 0x133628u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936540), GPR_U32(ctx, 5));
label_13362c:
    // 0x13362c: 0x8f8387dc  lw          $v1, -0x7824($gp)
    ctx->pc = 0x13362cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936540)));
label_133630:
    // 0x133630: 0x14600191  bnez        $v1, . + 4 + (0x191 << 2)
label_133634:
    if (ctx->pc == 0x133634u) {
        ctx->pc = 0x133638u;
        goto label_133638;
    }
    ctx->pc = 0x133630u;
    {
        const bool branch_taken_0x133630 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x133630) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x133638u;
label_133638:
    // 0x133638: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x133638u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_13363c:
    // 0x13363c: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x13363cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133640:
    // 0x133640: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x133640u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_133644:
    // 0x133644: 0x662823  subu        $a1, $v1, $a2
    ctx->pc = 0x133644u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_133648:
    // 0x133648: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x133648u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_13364c:
    // 0x13364c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x13364cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_133650:
    // 0x133650: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x133650u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133654:
    // 0x133654: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x133654u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
label_133658:
    // 0x133658: 0x24e60080  addiu       $a2, $a3, 0x80
    ctx->pc = 0x133658u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
label_13365c:
    // 0x13365c: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x13365cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_133660:
    // 0x133660: 0xa0681ce2  sb          $t0, 0x1CE2($v1)
    ctx->pc = 0x133660u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 8));
label_133664:
    // 0x133664: 0x10000184  b           . + 4 + (0x184 << 2)
label_133668:
    if (ctx->pc == 0x133668u) {
        ctx->pc = 0x13366Cu;
        goto label_13366c;
    }
    ctx->pc = 0x133664u;
    {
        const bool branch_taken_0x133664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133664) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x13366Cu;
label_13366c:
    // 0x13366c: 0x278487e0  addiu       $a0, $gp, -0x7820
    ctx->pc = 0x13366cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936544));
label_133670:
    // 0x133670: 0x278587dc  addiu       $a1, $gp, -0x7824
    ctx->pc = 0x133670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936540));
label_133674:
    // 0x133674: 0xc04c430  jal         func_1310C0
label_133678:
    if (ctx->pc == 0x133678u) {
        ctx->pc = 0x13367Cu;
        goto label_13367c;
    }
    ctx->pc = 0x133674u;
    SET_GPR_U32(ctx, 31, 0x13367Cu);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x133674u, 0x13367Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13367Cu;
label_13367c:
    // 0x13367c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x13367cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_133680:
    // 0x133680: 0x1060017d  beqz        $v1, . + 4 + (0x17D << 2)
label_133684:
    if (ctx->pc == 0x133684u) {
        ctx->pc = 0x133688u;
        goto label_133688;
    }
    ctx->pc = 0x133680u;
    {
        const bool branch_taken_0x133680 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x133680) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x133688u;
label_133688:
    // 0x133688: 0x8f8487dc  lw          $a0, -0x7824($gp)
    ctx->pc = 0x133688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936540)));
label_13368c:
    // 0x13368c: 0x2403fff8  addiu       $v1, $zero, -0x8
    ctx->pc = 0x13368cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
label_133690:
    // 0x133690: 0x1083006f  beq         $a0, $v1, . + 4 + (0x6F << 2)
label_133694:
    if (ctx->pc == 0x133694u) {
        ctx->pc = 0x133698u;
        goto label_133698;
    }
    ctx->pc = 0x133690u;
    {
        const bool branch_taken_0x133690 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x133690) {
            ctx->pc = 0x133850u;
            goto label_133850;
        }
    }
    ctx->pc = 0x133698u;
label_133698:
    // 0x133698: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x133698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_13369c:
    // 0x13369c: 0x10830054  beq         $a0, $v1, . + 4 + (0x54 << 2)
label_1336a0:
    if (ctx->pc == 0x1336A0u) {
        ctx->pc = 0x1336A4u;
        goto label_1336a4;
    }
    ctx->pc = 0x13369Cu;
    {
        const bool branch_taken_0x13369c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13369c) {
            ctx->pc = 0x1337F0u;
            goto label_1337f0;
        }
    }
    ctx->pc = 0x1336A4u;
label_1336a4:
    // 0x1336a4: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x1336a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_1336a8:
    // 0x1336a8: 0x10830039  beq         $a0, $v1, . + 4 + (0x39 << 2)
label_1336ac:
    if (ctx->pc == 0x1336ACu) {
        ctx->pc = 0x1336B0u;
        goto label_1336b0;
    }
    ctx->pc = 0x1336A8u;
    {
        const bool branch_taken_0x1336a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1336a8) {
            ctx->pc = 0x133790u;
            goto label_133790;
        }
    }
    ctx->pc = 0x1336B0u;
label_1336b0:
    // 0x1336b0: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x1336b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_1336b4:
    // 0x1336b4: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
label_1336b8:
    if (ctx->pc == 0x1336B8u) {
        ctx->pc = 0x1336BCu;
        goto label_1336bc;
    }
    ctx->pc = 0x1336B4u;
    {
        const bool branch_taken_0x1336b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1336b4) {
            ctx->pc = 0x133730u;
            goto label_133730;
        }
    }
    ctx->pc = 0x1336BCu;
label_1336bc:
    // 0x1336bc: 0x2407fffe  addiu       $a3, $zero, -0x2
    ctx->pc = 0x1336bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_1336c0:
    // 0x1336c0: 0x10870003  beq         $a0, $a3, . + 4 + (0x3 << 2)
label_1336c4:
    if (ctx->pc == 0x1336C4u) {
        ctx->pc = 0x1336C8u;
        goto label_1336c8;
    }
    ctx->pc = 0x1336C0u;
    {
        const bool branch_taken_0x1336c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 7));
        if (branch_taken_0x1336c0) {
            ctx->pc = 0x1336D0u;
            goto label_1336d0;
        }
    }
    ctx->pc = 0x1336C8u;
label_1336c8:
    // 0x1336c8: 0x10000079  b           . + 4 + (0x79 << 2)
label_1336cc:
    if (ctx->pc == 0x1336CCu) {
        ctx->pc = 0x1336D0u;
        goto label_1336d0;
    }
    ctx->pc = 0x1336C8u;
    {
        const bool branch_taken_0x1336c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1336c8) {
            ctx->pc = 0x1338B0u;
            goto label_1338b0;
        }
    }
    ctx->pc = 0x1336D0u;
label_1336d0:
    // 0x1336d0: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x1336d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1336d4:
    // 0x1336d4: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1336d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1336d8:
    // 0x1336d8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1336d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1336dc:
    // 0x1336dc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1336dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1336e0:
    // 0x1336e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1336e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1336e4:
    // 0x1336e4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1336e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1336e8:
    // 0x1336e8: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x1336e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_1336ec:
    // 0x1336ec: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1336ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1336f0:
    // 0x1336f0: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1336f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1336f4:
    // 0x1336f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1336f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1336f8:
    // 0x1336f8: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x1336f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_1336fc:
    // 0x1336fc: 0x240600fd  addiu       $a2, $zero, 0xFD
    ctx->pc = 0x1336fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
label_133700:
    // 0x133700: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133704:
    // 0x133704: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x133704u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_133708:
    // 0x133708: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x133708u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13370c:
    // 0x13370c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13370cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133710:
    // 0x133710: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x133710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133714:
    // 0x133714: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x133714u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_133718:
    // 0x133718: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133718u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_13371c:
    // 0x13371c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x13371cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133720:
    // 0x133720: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133724:
    // 0x133724: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x133724u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_133728:
    // 0x133728: 0x10000153  b           . + 4 + (0x153 << 2)
label_13372c:
    if (ctx->pc == 0x13372Cu) {
        ctx->pc = 0x133730u;
        goto label_133730;
    }
    ctx->pc = 0x133728u;
    {
        const bool branch_taken_0x133728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133728) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x133730u;
label_133730:
    // 0x133730: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x133730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_133734:
    // 0x133734: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x133734u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133738:
    // 0x133738: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x133738u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_13373c:
    // 0x13373c: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x13373cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_133740:
    // 0x133740: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133740u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133744:
    // 0x133744: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x133744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133748:
    // 0x133748: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x133748u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_13374c:
    // 0x13374c: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x13374cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_133750:
    // 0x133750: 0x24a30080  addiu       $v1, $a1, 0x80
    ctx->pc = 0x133750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
label_133754:
    // 0x133754: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133758:
    // 0x133758: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x133758u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_13375c:
    // 0x13375c: 0x240500fb  addiu       $a1, $zero, 0xFB
    ctx->pc = 0x13375cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
label_133760:
    // 0x133760: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133764:
    // 0x133764: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x133764u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_133768:
    // 0x133768: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x133768u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13376c:
    // 0x13376c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13376cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133770:
    // 0x133770: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133774:
    // 0x133774: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x133774u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133778:
    // 0x133778: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133778u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_13377c:
    // 0x13377c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x13377cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133780:
    // 0x133780: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133784:
    // 0x133784: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x133784u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
label_133788:
    // 0x133788: 0x1000013b  b           . + 4 + (0x13B << 2)
label_13378c:
    if (ctx->pc == 0x13378Cu) {
        ctx->pc = 0x133790u;
        goto label_133790;
    }
    ctx->pc = 0x133788u;
    {
        const bool branch_taken_0x133788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133788) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x133790u;
label_133790:
    // 0x133790: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x133790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_133794:
    // 0x133794: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x133794u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133798:
    // 0x133798: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x133798u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_13379c:
    // 0x13379c: 0x653023  subu        $a2, $v1, $a1
    ctx->pc = 0x13379cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1337a0:
    // 0x1337a0: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x1337a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_1337a4:
    // 0x1337a4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1337a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1337a8:
    // 0x1337a8: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1337a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1337ac:
    // 0x1337ac: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1337acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1337b0:
    // 0x1337b0: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1337b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1337b4:
    // 0x1337b4: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x1337b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1337b8:
    // 0x1337b8: 0xa0c41ce2  sb          $a0, 0x1CE2($a2)
    ctx->pc = 0x1337b8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 7394), (uint8_t)GPR_U32(ctx, 4));
label_1337bc:
    // 0x1337bc: 0x240700fc  addiu       $a3, $zero, 0xFC
    ctx->pc = 0x1337bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
label_1337c0:
    // 0x1337c0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1337c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1337c4:
    // 0x1337c4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1337c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1337c8:
    // 0x1337c8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1337c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1337cc:
    // 0x1337cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1337ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1337d0:
    // 0x1337d0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1337d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1337d4:
    // 0x1337d4: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x1337d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_1337d8:
    // 0x1337d8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1337d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1337dc:
    // 0x1337dc: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1337dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1337e0:
    // 0x1337e0: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x1337e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1337e4:
    // 0x1337e4: 0xa0c71ce0  sb          $a3, 0x1CE0($a2)
    ctx->pc = 0x1337e4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 7392), (uint8_t)GPR_U32(ctx, 7));
label_1337e8:
    // 0x1337e8: 0x10000123  b           . + 4 + (0x123 << 2)
label_1337ec:
    if (ctx->pc == 0x1337ECu) {
        ctx->pc = 0x1337F0u;
        goto label_1337f0;
    }
    ctx->pc = 0x1337E8u;
    {
        const bool branch_taken_0x1337e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1337e8) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x1337F0u;
label_1337f0:
    // 0x1337f0: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x1337f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1337f4:
    // 0x1337f4: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1337f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1337f8:
    // 0x1337f8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1337f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1337fc:
    // 0x1337fc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1337fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133800:
    // 0x133800: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133800u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133804:
    // 0x133804: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x133804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133808:
    // 0x133808: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x133808u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_13380c:
    // 0x13380c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x13380cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133810:
    // 0x133810: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133814:
    // 0x133814: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x133814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133818:
    // 0x133818: 0xa0c71ce2  sb          $a3, 0x1CE2($a2)
    ctx->pc = 0x133818u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 7394), (uint8_t)GPR_U32(ctx, 7));
label_13381c:
    // 0x13381c: 0x240700f9  addiu       $a3, $zero, 0xF9
    ctx->pc = 0x13381cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
label_133820:
    // 0x133820: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133824:
    // 0x133824: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x133824u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_133828:
    // 0x133828: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x133828u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13382c:
    // 0x13382c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13382cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133830:
    // 0x133830: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x133830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133834:
    // 0x133834: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x133834u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_133838:
    // 0x133838: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_13383c:
    // 0x13383c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x13383cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133840:
    // 0x133840: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x133840u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133844:
    // 0x133844: 0xa0c71ce0  sb          $a3, 0x1CE0($a2)
    ctx->pc = 0x133844u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 7392), (uint8_t)GPR_U32(ctx, 7));
label_133848:
    // 0x133848: 0x1000010b  b           . + 4 + (0x10B << 2)
label_13384c:
    if (ctx->pc == 0x13384Cu) {
        ctx->pc = 0x133850u;
        goto label_133850;
    }
    ctx->pc = 0x133848u;
    {
        const bool branch_taken_0x133848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133848) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x133850u;
label_133850:
    // 0x133850: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x133850u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_133854:
    // 0x133854: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133858:
    // 0x133858: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x133858u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_13385c:
    // 0x13385c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x13385cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133860:
    // 0x133860: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133860u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133864:
    // 0x133864: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x133864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133868:
    // 0x133868: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x133868u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_13386c:
    // 0x13386c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x13386cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133870:
    // 0x133870: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133874:
    // 0x133874: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x133874u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133878:
    // 0x133878: 0xa0c71ce2  sb          $a3, 0x1CE2($a2)
    ctx->pc = 0x133878u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 7394), (uint8_t)GPR_U32(ctx, 7));
label_13387c:
    // 0x13387c: 0x240700f8  addiu       $a3, $zero, 0xF8
    ctx->pc = 0x13387cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
label_133880:
    // 0x133880: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133884:
    // 0x133884: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x133884u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_133888:
    // 0x133888: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x133888u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13388c:
    // 0x13388c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13388cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133890:
    // 0x133890: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x133890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133894:
    // 0x133894: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x133894u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_133898:
    // 0x133898: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133898u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_13389c:
    // 0x13389c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x13389cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1338a0:
    // 0x1338a0: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x1338a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1338a4:
    // 0x1338a4: 0xa0c71ce0  sb          $a3, 0x1CE0($a2)
    ctx->pc = 0x1338a4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 7392), (uint8_t)GPR_U32(ctx, 7));
label_1338a8:
    // 0x1338a8: 0x100000f3  b           . + 4 + (0xF3 << 2)
label_1338ac:
    if (ctx->pc == 0x1338ACu) {
        ctx->pc = 0x1338B0u;
        goto label_1338b0;
    }
    ctx->pc = 0x1338A8u;
    {
        const bool branch_taken_0x1338a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1338a8) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x1338B0u;
label_1338b0:
    // 0x1338b0: 0x8f8587dc  lw          $a1, -0x7824($gp)
    ctx->pc = 0x1338b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936540)));
label_1338b4:
    // 0x1338b4: 0x4a0000e  bltz        $a1, . + 4 + (0xE << 2)
label_1338b8:
    if (ctx->pc == 0x1338B8u) {
        ctx->pc = 0x1338BCu;
        goto label_1338bc;
    }
    ctx->pc = 0x1338B4u;
    {
        const bool branch_taken_0x1338b4 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x1338b4) {
            ctx->pc = 0x1338F0u;
            goto label_1338f0;
        }
    }
    ctx->pc = 0x1338BCu;
label_1338bc:
    // 0x1338bc: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1338bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1338c0:
    // 0x1338c0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1338c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1338c4:
    // 0x1338c4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1338c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1338c8:
    // 0x1338c8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1338c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1338cc:
    // 0x1338cc: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x1338ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1338d0:
    // 0x1338d0: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1338d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_1338d4:
    // 0x1338d4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1338d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1338d8:
    // 0x1338d8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1338d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1338dc:
    // 0x1338dc: 0x24660080  addiu       $a2, $v1, 0x80
    ctx->pc = 0x1338dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1338e0:
    // 0x1338e0: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x1338e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_1338e4:
    // 0x1338e4: 0xa0871ce2  sb          $a3, 0x1CE2($a0)
    ctx->pc = 0x1338e4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7394), (uint8_t)GPR_U32(ctx, 7));
label_1338e8:
    // 0x1338e8: 0x100000e3  b           . + 4 + (0xE3 << 2)
label_1338ec:
    if (ctx->pc == 0x1338ECu) {
        ctx->pc = 0x1338F0u;
        goto label_1338f0;
    }
    ctx->pc = 0x1338E8u;
    {
        const bool branch_taken_0x1338e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1338e8) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x1338F0u;
label_1338f0:
    // 0x1338f0: 0x8f8387dc  lw          $v1, -0x7824($gp)
    ctx->pc = 0x1338f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936540)));
label_1338f4:
    // 0x1338f4: 0x2861fff6  slti        $at, $v1, -0xA
    ctx->pc = 0x1338f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967286) ? 1 : 0);
label_1338f8:
    // 0x1338f8: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
label_1338fc:
    if (ctx->pc == 0x1338FCu) {
        ctx->pc = 0x133900u;
        goto label_133900;
    }
    ctx->pc = 0x1338F8u;
    {
        const bool branch_taken_0x1338f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1338f8) {
            ctx->pc = 0x133960u;
            goto label_133960;
        }
    }
    ctx->pc = 0x133900u;
label_133900:
    // 0x133900: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x133900u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_133904:
    // 0x133904: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x133904u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133908:
    // 0x133908: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x133908u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_13390c:
    // 0x13390c: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x13390cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133910:
    // 0x133910: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x133910u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_133914:
    // 0x133914: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x133914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133918:
    // 0x133918: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x133918u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_13391c:
    // 0x13391c: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x13391cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_133920:
    // 0x133920: 0x24c40080  addiu       $a0, $a2, 0x80
    ctx->pc = 0x133920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
label_133924:
    // 0x133924: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x133924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_133928:
    // 0x133928: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x133928u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
label_13392c:
    // 0x13392c: 0x240700fe  addiu       $a3, $zero, 0xFE
    ctx->pc = 0x13392cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_133930:
    // 0x133930: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x133930u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133934:
    // 0x133934: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x133934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_133938:
    // 0x133938: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x133938u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_13393c:
    // 0x13393c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x13393cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_133940:
    // 0x133940: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x133940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133944:
    // 0x133944: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x133944u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133948:
    // 0x133948: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x133948u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_13394c:
    // 0x13394c: 0x24c40080  addiu       $a0, $a2, 0x80
    ctx->pc = 0x13394cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
label_133950:
    // 0x133950: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x133950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_133954:
    // 0x133954: 0xa0671ce0  sb          $a3, 0x1CE0($v1)
    ctx->pc = 0x133954u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 7));
label_133958:
    // 0x133958: 0x100000c7  b           . + 4 + (0xC7 << 2)
label_13395c:
    if (ctx->pc == 0x13395Cu) {
        ctx->pc = 0x133960u;
        goto label_133960;
    }
    ctx->pc = 0x133958u;
    {
        const bool branch_taken_0x133958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133958) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x133960u;
label_133960:
    // 0x133960: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x133960u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_133964:
    // 0x133964: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x133964u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133968:
    // 0x133968: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x133968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_13396c:
    // 0x13396c: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x13396cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133970:
    // 0x133970: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x133970u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_133974:
    // 0x133974: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x133974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133978:
    // 0x133978: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x133978u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_13397c:
    // 0x13397c: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x13397cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_133980:
    // 0x133980: 0x24c40080  addiu       $a0, $a2, 0x80
    ctx->pc = 0x133980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
label_133984:
    // 0x133984: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x133984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_133988:
    // 0x133988: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x133988u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
label_13398c:
    // 0x13398c: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x13398cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_133990:
    // 0x133990: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x133990u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133994:
    // 0x133994: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x133994u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_133998:
    // 0x133998: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x133998u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_13399c:
    // 0x13399c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x13399cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1339a0:
    // 0x1339a0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1339a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1339a4:
    // 0x1339a4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1339a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1339a8:
    // 0x1339a8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1339a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1339ac:
    // 0x1339ac: 0x24660080  addiu       $a2, $v1, 0x80
    ctx->pc = 0x1339acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1339b0:
    // 0x1339b0: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x1339b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_1339b4:
    // 0x1339b4: 0xa0a71ce0  sb          $a3, 0x1CE0($a1)
    ctx->pc = 0x1339b4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 7392), (uint8_t)GPR_U32(ctx, 7));
label_1339b8:
    // 0x1339b8: 0x100000af  b           . + 4 + (0xAF << 2)
label_1339bc:
    if (ctx->pc == 0x1339BCu) {
        ctx->pc = 0x1339C0u;
        goto label_1339c0;
    }
    ctx->pc = 0x1339B8u;
    {
        const bool branch_taken_0x1339b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1339b8) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x1339C0u;
label_1339c0:
    // 0x1339c0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1339c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1339c4:
    // 0x1339c4: 0xc04c540  jal         func_131500
label_1339c8:
    if (ctx->pc == 0x1339C8u) {
        ctx->pc = 0x1339CCu;
        goto label_1339cc;
    }
    ctx->pc = 0x1339C4u;
    SET_GPR_U32(ctx, 31, 0x1339CCu);
    ctx->pc = 0x131500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131500u, 0x1339C4u, 0x1339CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1339CCu;
label_1339cc:
    // 0x1339cc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1339ccu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1339d0:
    // 0x1339d0: 0xaf8387dc  sw          $v1, -0x7824($gp)
    ctx->pc = 0x1339d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936540), GPR_U32(ctx, 3));
label_1339d4:
    // 0x1339d4: 0x8f8387dc  lw          $v1, -0x7824($gp)
    ctx->pc = 0x1339d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936540)));
label_1339d8:
    // 0x1339d8: 0x146000a7  bnez        $v1, . + 4 + (0xA7 << 2)
label_1339dc:
    if (ctx->pc == 0x1339DCu) {
        ctx->pc = 0x1339E0u;
        goto label_1339e0;
    }
    ctx->pc = 0x1339D8u;
    {
        const bool branch_taken_0x1339d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1339d8) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x1339E0u;
label_1339e0:
    // 0x1339e0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1339e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1339e4:
    // 0x1339e4: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1339e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1339e8:
    // 0x1339e8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1339e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1339ec:
    // 0x1339ec: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1339ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1339f0:
    // 0x1339f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1339f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1339f4:
    // 0x1339f4: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x1339f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1339f8:
    // 0x1339f8: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x1339f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
label_1339fc:
    // 0x1339fc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1339fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133a00:
    // 0x133a00: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133a04:
    // 0x133a04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133a08:
    // 0x133a08: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x133a08u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
label_133a0c:
    // 0x133a0c: 0x1000009a  b           . + 4 + (0x9A << 2)
label_133a10:
    if (ctx->pc == 0x133A10u) {
        ctx->pc = 0x133A14u;
        goto label_133a14;
    }
    ctx->pc = 0x133A0Cu;
    {
        const bool branch_taken_0x133a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133a0c) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x133A14u;
label_133a14:
    // 0x133a14: 0x278487e0  addiu       $a0, $gp, -0x7820
    ctx->pc = 0x133a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936544));
label_133a18:
    // 0x133a18: 0x278587dc  addiu       $a1, $gp, -0x7824
    ctx->pc = 0x133a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936540));
label_133a1c:
    // 0x133a1c: 0xc04c430  jal         func_1310C0
label_133a20:
    if (ctx->pc == 0x133A20u) {
        ctx->pc = 0x133A24u;
        goto label_133a24;
    }
    ctx->pc = 0x133A1Cu;
    SET_GPR_U32(ctx, 31, 0x133A24u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x133A1Cu, 0x133A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133A24u;
label_133a24:
    // 0x133a24: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x133a24u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_133a28:
    // 0x133a28: 0x10600093  beqz        $v1, . + 4 + (0x93 << 2)
label_133a2c:
    if (ctx->pc == 0x133A2Cu) {
        ctx->pc = 0x133A30u;
        goto label_133a30;
    }
    ctx->pc = 0x133A28u;
    {
        const bool branch_taken_0x133a28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x133a28) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x133A30u;
label_133a30:
    // 0x133a30: 0x8f8487dc  lw          $a0, -0x7824($gp)
    ctx->pc = 0x133a30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936540)));
label_133a34:
    // 0x133a34: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x133a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_133a38:
    // 0x133a38: 0x10830038  beq         $a0, $v1, . + 4 + (0x38 << 2)
label_133a3c:
    if (ctx->pc == 0x133A3Cu) {
        ctx->pc = 0x133A40u;
        goto label_133a40;
    }
    ctx->pc = 0x133A38u;
    {
        const bool branch_taken_0x133a38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x133a38) {
            ctx->pc = 0x133B1Cu;
            goto label_133b1c;
        }
    }
    ctx->pc = 0x133A40u;
label_133a40:
    // 0x133a40: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x133a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_133a44:
    // 0x133a44: 0x1083001d  beq         $a0, $v1, . + 4 + (0x1D << 2)
label_133a48:
    if (ctx->pc == 0x133A48u) {
        ctx->pc = 0x133A4Cu;
        goto label_133a4c;
    }
    ctx->pc = 0x133A44u;
    {
        const bool branch_taken_0x133a44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x133a44) {
            ctx->pc = 0x133ABCu;
            goto label_133abc;
        }
    }
    ctx->pc = 0x133A4Cu;
label_133a4c:
    // 0x133a4c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_133a50:
    if (ctx->pc == 0x133A50u) {
        ctx->pc = 0x133A54u;
        goto label_133a54;
    }
    ctx->pc = 0x133A4Cu;
    {
        const bool branch_taken_0x133a4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x133a4c) {
            ctx->pc = 0x133A5Cu;
            goto label_133a5c;
        }
    }
    ctx->pc = 0x133A54u;
label_133a54:
    // 0x133a54: 0x10000049  b           . + 4 + (0x49 << 2)
label_133a58:
    if (ctx->pc == 0x133A58u) {
        ctx->pc = 0x133A5Cu;
        goto label_133a5c;
    }
    ctx->pc = 0x133A54u;
    {
        const bool branch_taken_0x133a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133a54) {
            ctx->pc = 0x133B7Cu;
            goto label_133b7c;
        }
    }
    ctx->pc = 0x133A5Cu;
label_133a5c:
    // 0x133a5c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x133a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_133a60:
    // 0x133a60: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133a60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133a64:
    // 0x133a64: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x133a64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_133a68:
    // 0x133a68: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x133a68u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133a6c:
    // 0x133a6c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133a70:
    // 0x133a70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133a74:
    // 0x133a74: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x133a74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133a78:
    // 0x133a78: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133a78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133a7c:
    // 0x133a7c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133a80:
    // 0x133a80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133a84:
    // 0x133a84: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x133a84u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
label_133a88:
    // 0x133a88: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x133a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_133a8c:
    // 0x133a8c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133a90:
    // 0x133a90: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x133a90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_133a94:
    // 0x133a94: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x133a94u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133a98:
    // 0x133a98: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133a98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133a9c:
    // 0x133a9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133aa0:
    // 0x133aa0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x133aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133aa4:
    // 0x133aa4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133aa8:
    // 0x133aa8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133aac:
    // 0x133aac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133ab0:
    // 0x133ab0: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x133ab0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
label_133ab4:
    // 0x133ab4: 0x10000070  b           . + 4 + (0x70 << 2)
label_133ab8:
    if (ctx->pc == 0x133AB8u) {
        ctx->pc = 0x133ABCu;
        goto label_133abc;
    }
    ctx->pc = 0x133AB4u;
    {
        const bool branch_taken_0x133ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133ab4) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x133ABCu;
label_133abc:
    // 0x133abc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x133abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_133ac0:
    // 0x133ac0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133ac4:
    // 0x133ac4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x133ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_133ac8:
    // 0x133ac8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x133ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133acc:
    // 0x133acc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133accu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133ad0:
    // 0x133ad0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133ad4:
    // 0x133ad4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x133ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133ad8:
    // 0x133ad8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133adc:
    // 0x133adc: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133ae0:
    // 0x133ae0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133ae4:
    // 0x133ae4: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x133ae4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
label_133ae8:
    // 0x133ae8: 0x240500fd  addiu       $a1, $zero, 0xFD
    ctx->pc = 0x133ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
label_133aec:
    // 0x133aec: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133aecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133af0:
    // 0x133af0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x133af0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_133af4:
    // 0x133af4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x133af4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133af8:
    // 0x133af8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133af8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133afc:
    // 0x133afc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133b00:
    // 0x133b00: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x133b00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133b04:
    // 0x133b04: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133b04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133b08:
    // 0x133b08: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133b0c:
    // 0x133b0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133b10:
    // 0x133b10: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x133b10u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
label_133b14:
    // 0x133b14: 0x10000058  b           . + 4 + (0x58 << 2)
label_133b18:
    if (ctx->pc == 0x133B18u) {
        ctx->pc = 0x133B1Cu;
        goto label_133b1c;
    }
    ctx->pc = 0x133B14u;
    {
        const bool branch_taken_0x133b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133b14) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x133B1Cu;
label_133b1c:
    // 0x133b1c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x133b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_133b20:
    // 0x133b20: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x133b20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133b24:
    // 0x133b24: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x133b24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_133b28:
    // 0x133b28: 0x654023  subu        $t0, $v1, $a1
    ctx->pc = 0x133b28u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133b2c:
    // 0x133b2c: 0x83080  sll         $a2, $t0, 2
    ctx->pc = 0x133b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_133b30:
    // 0x133b30: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x133b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_133b34:
    // 0x133b34: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x133b34u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133b38:
    // 0x133b38: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133b38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133b3c:
    // 0x133b3c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133b40:
    // 0x133b40: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x133b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133b44:
    // 0x133b44: 0xa0641ce2  sb          $a0, 0x1CE2($v1)
    ctx->pc = 0x133b44u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 4));
label_133b48:
    // 0x133b48: 0x240700fc  addiu       $a3, $zero, 0xFC
    ctx->pc = 0x133b48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
label_133b4c:
    // 0x133b4c: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x133b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133b50:
    // 0x133b50: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x133b50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_133b54:
    // 0x133b54: 0x662023  subu        $a0, $v1, $a2
    ctx->pc = 0x133b54u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_133b58:
    // 0x133b58: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x133b58u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_133b5c:
    // 0x133b5c: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x133b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_133b60:
    // 0x133b60: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x133b60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133b64:
    // 0x133b64: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133b64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133b68:
    // 0x133b68: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133b6c:
    // 0x133b6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133b70:
    // 0x133b70: 0xa0671ce0  sb          $a3, 0x1CE0($v1)
    ctx->pc = 0x133b70u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 7));
label_133b74:
    // 0x133b74: 0x10000040  b           . + 4 + (0x40 << 2)
label_133b78:
    if (ctx->pc == 0x133B78u) {
        ctx->pc = 0x133B7Cu;
        goto label_133b7c;
    }
    ctx->pc = 0x133B74u;
    {
        const bool branch_taken_0x133b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133b74) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x133B7Cu;
label_133b7c:
    // 0x133b7c: 0x8f8387dc  lw          $v1, -0x7824($gp)
    ctx->pc = 0x133b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936540)));
label_133b80:
    // 0x133b80: 0x2861fff6  slti        $at, $v1, -0xA
    ctx->pc = 0x133b80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967286) ? 1 : 0);
label_133b84:
    // 0x133b84: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
label_133b88:
    if (ctx->pc == 0x133B88u) {
        ctx->pc = 0x133B8Cu;
        goto label_133b8c;
    }
    ctx->pc = 0x133B84u;
    {
        const bool branch_taken_0x133b84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x133b84) {
            ctx->pc = 0x133BECu;
            goto label_133bec;
        }
    }
    ctx->pc = 0x133B8Cu;
label_133b8c:
    // 0x133b8c: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x133b8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_133b90:
    // 0x133b90: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x133b90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133b94:
    // 0x133b94: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x133b94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_133b98:
    // 0x133b98: 0x861823  subu        $v1, $a0, $a2
    ctx->pc = 0x133b98u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_133b9c:
    // 0x133b9c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133ba0:
    // 0x133ba0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x133ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_133ba4:
    // 0x133ba4: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x133ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133ba8:
    // 0x133ba8: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x133ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_133bac:
    // 0x133bac: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x133bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_133bb0:
    // 0x133bb0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x133bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133bb4:
    // 0x133bb4: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x133bb4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
label_133bb8:
    // 0x133bb8: 0x240600fe  addiu       $a2, $zero, 0xFE
    ctx->pc = 0x133bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_133bbc:
    // 0x133bbc: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133bc0:
    // 0x133bc0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x133bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_133bc4:
    // 0x133bc4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x133bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133bc8:
    // 0x133bc8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133bcc:
    // 0x133bcc: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x133bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133bd0:
    // 0x133bd0: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x133bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_133bd4:
    // 0x133bd4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133bd8:
    // 0x133bd8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133bdc:
    // 0x133bdc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133be0:
    // 0x133be0: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x133be0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_133be4:
    // 0x133be4: 0x10000024  b           . + 4 + (0x24 << 2)
label_133be8:
    if (ctx->pc == 0x133BE8u) {
        ctx->pc = 0x133BECu;
        goto label_133bec;
    }
    ctx->pc = 0x133BE4u;
    {
        const bool branch_taken_0x133be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133be4) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x133BECu;
label_133bec:
    // 0x133bec: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x133becu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_133bf0:
    // 0x133bf0: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x133bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133bf4:
    // 0x133bf4: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x133bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_133bf8:
    // 0x133bf8: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x133bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_133bfc:
    // 0x133bfc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133c00:
    // 0x133c00: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x133c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133c04:
    // 0x133c04: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x133c04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133c08:
    // 0x133c08: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x133c08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_133c0c:
    // 0x133c0c: 0x24a30080  addiu       $v1, $a1, 0x80
    ctx->pc = 0x133c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
label_133c10:
    // 0x133c10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133c14:
    // 0x133c14: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x133c14u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_133c18:
    // 0x133c18: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x133c18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_133c1c:
    // 0x133c1c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133c20:
    // 0x133c20: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x133c20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_133c24:
    // 0x133c24: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x133c24u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133c28:
    // 0x133c28: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133c28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133c2c:
    // 0x133c2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133c30:
    // 0x133c30: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x133c30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133c34:
    // 0x133c34: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133c34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133c38:
    // 0x133c38: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133c3c:
    // 0x133c3c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133c40:
    // 0x133c40: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x133c40u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
label_133c44:
    // 0x133c44: 0x1000000c  b           . + 4 + (0xC << 2)
label_133c48:
    if (ctx->pc == 0x133C48u) {
        ctx->pc = 0x133C4Cu;
        goto label_133c4c;
    }
    ctx->pc = 0x133C44u;
    {
        const bool branch_taken_0x133c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133c44) {
            ctx->pc = 0x133C78u;
            goto label_133c78;
        }
    }
    ctx->pc = 0x133C4Cu;
label_133c4c:
    // 0x133c4c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x133c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_133c50:
    // 0x133c50: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x133c50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133c54:
    // 0x133c54: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x133c54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_133c58:
    // 0x133c58: 0x653023  subu        $a2, $v1, $a1
    ctx->pc = 0x133c58u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133c5c:
    // 0x133c5c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x133c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_133c60:
    // 0x133c60: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x133c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133c64:
    // 0x133c64: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x133c64u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133c68:
    // 0x133c68: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133c68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133c6c:
    // 0x133c6c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133c70:
    // 0x133c70: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x133c70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133c74:
    // 0x133c74: 0xa0c41ce1  sb          $a0, 0x1CE1($a2)
    ctx->pc = 0x133c74u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 7393), (uint8_t)GPR_U32(ctx, 4));
label_133c78:
    // 0x133c78: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x133c78u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_133c7c:
    // 0x133c7c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x133c7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_133c80:
    // 0x133c80: 0x3e00008  jr          $ra
label_133c84:
    if (ctx->pc == 0x133C84u) {
        ctx->pc = 0x133C88u;
        goto label_133c88;
    }
    ctx->pc = 0x133C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133C88u;
label_133c88:
    // 0x133c88: 0x0  nop
    ctx->pc = 0x133c88u;
    // NOP
label_133c8c:
    // 0x133c8c: 0x0  nop
    ctx->pc = 0x133c8cu;
    // NOP
    ctx->pc = 0x133c90u;
}
