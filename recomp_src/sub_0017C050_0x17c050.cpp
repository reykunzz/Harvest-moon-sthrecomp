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

// Function: sub_0017C050
// Address: 0x17c050 - 0x17cf30
void sub_0017C050_0x17c050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C050_0x17c050");
#endif

    switch (ctx->pc) {
        case 0x17c050u: goto label_17c050;
        case 0x17c054u: goto label_17c054;
        case 0x17c058u: goto label_17c058;
        case 0x17c05cu: goto label_17c05c;
        case 0x17c060u: goto label_17c060;
        case 0x17c064u: goto label_17c064;
        case 0x17c068u: goto label_17c068;
        case 0x17c06cu: goto label_17c06c;
        case 0x17c070u: goto label_17c070;
        case 0x17c074u: goto label_17c074;
        case 0x17c078u: goto label_17c078;
        case 0x17c07cu: goto label_17c07c;
        case 0x17c080u: goto label_17c080;
        case 0x17c084u: goto label_17c084;
        case 0x17c088u: goto label_17c088;
        case 0x17c08cu: goto label_17c08c;
        case 0x17c090u: goto label_17c090;
        case 0x17c094u: goto label_17c094;
        case 0x17c098u: goto label_17c098;
        case 0x17c09cu: goto label_17c09c;
        case 0x17c0a0u: goto label_17c0a0;
        case 0x17c0a4u: goto label_17c0a4;
        case 0x17c0a8u: goto label_17c0a8;
        case 0x17c0acu: goto label_17c0ac;
        case 0x17c0b0u: goto label_17c0b0;
        case 0x17c0b4u: goto label_17c0b4;
        case 0x17c0b8u: goto label_17c0b8;
        case 0x17c0bcu: goto label_17c0bc;
        case 0x17c0c0u: goto label_17c0c0;
        case 0x17c0c4u: goto label_17c0c4;
        case 0x17c0c8u: goto label_17c0c8;
        case 0x17c0ccu: goto label_17c0cc;
        case 0x17c0d0u: goto label_17c0d0;
        case 0x17c0d4u: goto label_17c0d4;
        case 0x17c0d8u: goto label_17c0d8;
        case 0x17c0dcu: goto label_17c0dc;
        case 0x17c0e0u: goto label_17c0e0;
        case 0x17c0e4u: goto label_17c0e4;
        case 0x17c0e8u: goto label_17c0e8;
        case 0x17c0ecu: goto label_17c0ec;
        case 0x17c0f0u: goto label_17c0f0;
        case 0x17c0f4u: goto label_17c0f4;
        case 0x17c0f8u: goto label_17c0f8;
        case 0x17c0fcu: goto label_17c0fc;
        case 0x17c100u: goto label_17c100;
        case 0x17c104u: goto label_17c104;
        case 0x17c108u: goto label_17c108;
        case 0x17c10cu: goto label_17c10c;
        case 0x17c110u: goto label_17c110;
        case 0x17c114u: goto label_17c114;
        case 0x17c118u: goto label_17c118;
        case 0x17c11cu: goto label_17c11c;
        case 0x17c120u: goto label_17c120;
        case 0x17c124u: goto label_17c124;
        case 0x17c128u: goto label_17c128;
        case 0x17c12cu: goto label_17c12c;
        case 0x17c130u: goto label_17c130;
        case 0x17c134u: goto label_17c134;
        case 0x17c138u: goto label_17c138;
        case 0x17c13cu: goto label_17c13c;
        case 0x17c140u: goto label_17c140;
        case 0x17c144u: goto label_17c144;
        case 0x17c148u: goto label_17c148;
        case 0x17c14cu: goto label_17c14c;
        case 0x17c150u: goto label_17c150;
        case 0x17c154u: goto label_17c154;
        case 0x17c158u: goto label_17c158;
        case 0x17c15cu: goto label_17c15c;
        case 0x17c160u: goto label_17c160;
        case 0x17c164u: goto label_17c164;
        case 0x17c168u: goto label_17c168;
        case 0x17c16cu: goto label_17c16c;
        case 0x17c170u: goto label_17c170;
        case 0x17c174u: goto label_17c174;
        case 0x17c178u: goto label_17c178;
        case 0x17c17cu: goto label_17c17c;
        case 0x17c180u: goto label_17c180;
        case 0x17c184u: goto label_17c184;
        case 0x17c188u: goto label_17c188;
        case 0x17c18cu: goto label_17c18c;
        case 0x17c190u: goto label_17c190;
        case 0x17c194u: goto label_17c194;
        case 0x17c198u: goto label_17c198;
        case 0x17c19cu: goto label_17c19c;
        case 0x17c1a0u: goto label_17c1a0;
        case 0x17c1a4u: goto label_17c1a4;
        case 0x17c1a8u: goto label_17c1a8;
        case 0x17c1acu: goto label_17c1ac;
        case 0x17c1b0u: goto label_17c1b0;
        case 0x17c1b4u: goto label_17c1b4;
        case 0x17c1b8u: goto label_17c1b8;
        case 0x17c1bcu: goto label_17c1bc;
        case 0x17c1c0u: goto label_17c1c0;
        case 0x17c1c4u: goto label_17c1c4;
        case 0x17c1c8u: goto label_17c1c8;
        case 0x17c1ccu: goto label_17c1cc;
        case 0x17c1d0u: goto label_17c1d0;
        case 0x17c1d4u: goto label_17c1d4;
        case 0x17c1d8u: goto label_17c1d8;
        case 0x17c1dcu: goto label_17c1dc;
        case 0x17c1e0u: goto label_17c1e0;
        case 0x17c1e4u: goto label_17c1e4;
        case 0x17c1e8u: goto label_17c1e8;
        case 0x17c1ecu: goto label_17c1ec;
        case 0x17c1f0u: goto label_17c1f0;
        case 0x17c1f4u: goto label_17c1f4;
        case 0x17c1f8u: goto label_17c1f8;
        case 0x17c1fcu: goto label_17c1fc;
        case 0x17c200u: goto label_17c200;
        case 0x17c204u: goto label_17c204;
        case 0x17c208u: goto label_17c208;
        case 0x17c20cu: goto label_17c20c;
        case 0x17c210u: goto label_17c210;
        case 0x17c214u: goto label_17c214;
        case 0x17c218u: goto label_17c218;
        case 0x17c21cu: goto label_17c21c;
        case 0x17c220u: goto label_17c220;
        case 0x17c224u: goto label_17c224;
        case 0x17c228u: goto label_17c228;
        case 0x17c22cu: goto label_17c22c;
        case 0x17c230u: goto label_17c230;
        case 0x17c234u: goto label_17c234;
        case 0x17c238u: goto label_17c238;
        case 0x17c23cu: goto label_17c23c;
        case 0x17c240u: goto label_17c240;
        case 0x17c244u: goto label_17c244;
        case 0x17c248u: goto label_17c248;
        case 0x17c24cu: goto label_17c24c;
        case 0x17c250u: goto label_17c250;
        case 0x17c254u: goto label_17c254;
        case 0x17c258u: goto label_17c258;
        case 0x17c25cu: goto label_17c25c;
        case 0x17c260u: goto label_17c260;
        case 0x17c264u: goto label_17c264;
        case 0x17c268u: goto label_17c268;
        case 0x17c26cu: goto label_17c26c;
        case 0x17c270u: goto label_17c270;
        case 0x17c274u: goto label_17c274;
        case 0x17c278u: goto label_17c278;
        case 0x17c27cu: goto label_17c27c;
        case 0x17c280u: goto label_17c280;
        case 0x17c284u: goto label_17c284;
        case 0x17c288u: goto label_17c288;
        case 0x17c28cu: goto label_17c28c;
        case 0x17c290u: goto label_17c290;
        case 0x17c294u: goto label_17c294;
        case 0x17c298u: goto label_17c298;
        case 0x17c29cu: goto label_17c29c;
        case 0x17c2a0u: goto label_17c2a0;
        case 0x17c2a4u: goto label_17c2a4;
        case 0x17c2a8u: goto label_17c2a8;
        case 0x17c2acu: goto label_17c2ac;
        case 0x17c2b0u: goto label_17c2b0;
        case 0x17c2b4u: goto label_17c2b4;
        case 0x17c2b8u: goto label_17c2b8;
        case 0x17c2bcu: goto label_17c2bc;
        case 0x17c2c0u: goto label_17c2c0;
        case 0x17c2c4u: goto label_17c2c4;
        case 0x17c2c8u: goto label_17c2c8;
        case 0x17c2ccu: goto label_17c2cc;
        case 0x17c2d0u: goto label_17c2d0;
        case 0x17c2d4u: goto label_17c2d4;
        case 0x17c2d8u: goto label_17c2d8;
        case 0x17c2dcu: goto label_17c2dc;
        case 0x17c2e0u: goto label_17c2e0;
        case 0x17c2e4u: goto label_17c2e4;
        case 0x17c2e8u: goto label_17c2e8;
        case 0x17c2ecu: goto label_17c2ec;
        case 0x17c2f0u: goto label_17c2f0;
        case 0x17c2f4u: goto label_17c2f4;
        case 0x17c2f8u: goto label_17c2f8;
        case 0x17c2fcu: goto label_17c2fc;
        case 0x17c300u: goto label_17c300;
        case 0x17c304u: goto label_17c304;
        case 0x17c308u: goto label_17c308;
        case 0x17c30cu: goto label_17c30c;
        case 0x17c310u: goto label_17c310;
        case 0x17c314u: goto label_17c314;
        case 0x17c318u: goto label_17c318;
        case 0x17c31cu: goto label_17c31c;
        case 0x17c320u: goto label_17c320;
        case 0x17c324u: goto label_17c324;
        case 0x17c328u: goto label_17c328;
        case 0x17c32cu: goto label_17c32c;
        case 0x17c330u: goto label_17c330;
        case 0x17c334u: goto label_17c334;
        case 0x17c338u: goto label_17c338;
        case 0x17c33cu: goto label_17c33c;
        case 0x17c340u: goto label_17c340;
        case 0x17c344u: goto label_17c344;
        case 0x17c348u: goto label_17c348;
        case 0x17c34cu: goto label_17c34c;
        case 0x17c350u: goto label_17c350;
        case 0x17c354u: goto label_17c354;
        case 0x17c358u: goto label_17c358;
        case 0x17c35cu: goto label_17c35c;
        case 0x17c360u: goto label_17c360;
        case 0x17c364u: goto label_17c364;
        case 0x17c368u: goto label_17c368;
        case 0x17c36cu: goto label_17c36c;
        case 0x17c370u: goto label_17c370;
        case 0x17c374u: goto label_17c374;
        case 0x17c378u: goto label_17c378;
        case 0x17c37cu: goto label_17c37c;
        case 0x17c380u: goto label_17c380;
        case 0x17c384u: goto label_17c384;
        case 0x17c388u: goto label_17c388;
        case 0x17c38cu: goto label_17c38c;
        case 0x17c390u: goto label_17c390;
        case 0x17c394u: goto label_17c394;
        case 0x17c398u: goto label_17c398;
        case 0x17c39cu: goto label_17c39c;
        case 0x17c3a0u: goto label_17c3a0;
        case 0x17c3a4u: goto label_17c3a4;
        case 0x17c3a8u: goto label_17c3a8;
        case 0x17c3acu: goto label_17c3ac;
        case 0x17c3b0u: goto label_17c3b0;
        case 0x17c3b4u: goto label_17c3b4;
        case 0x17c3b8u: goto label_17c3b8;
        case 0x17c3bcu: goto label_17c3bc;
        case 0x17c3c0u: goto label_17c3c0;
        case 0x17c3c4u: goto label_17c3c4;
        case 0x17c3c8u: goto label_17c3c8;
        case 0x17c3ccu: goto label_17c3cc;
        case 0x17c3d0u: goto label_17c3d0;
        case 0x17c3d4u: goto label_17c3d4;
        case 0x17c3d8u: goto label_17c3d8;
        case 0x17c3dcu: goto label_17c3dc;
        case 0x17c3e0u: goto label_17c3e0;
        case 0x17c3e4u: goto label_17c3e4;
        case 0x17c3e8u: goto label_17c3e8;
        case 0x17c3ecu: goto label_17c3ec;
        case 0x17c3f0u: goto label_17c3f0;
        case 0x17c3f4u: goto label_17c3f4;
        case 0x17c3f8u: goto label_17c3f8;
        case 0x17c3fcu: goto label_17c3fc;
        case 0x17c400u: goto label_17c400;
        case 0x17c404u: goto label_17c404;
        case 0x17c408u: goto label_17c408;
        case 0x17c40cu: goto label_17c40c;
        case 0x17c410u: goto label_17c410;
        case 0x17c414u: goto label_17c414;
        case 0x17c418u: goto label_17c418;
        case 0x17c41cu: goto label_17c41c;
        case 0x17c420u: goto label_17c420;
        case 0x17c424u: goto label_17c424;
        case 0x17c428u: goto label_17c428;
        case 0x17c42cu: goto label_17c42c;
        case 0x17c430u: goto label_17c430;
        case 0x17c434u: goto label_17c434;
        case 0x17c438u: goto label_17c438;
        case 0x17c43cu: goto label_17c43c;
        case 0x17c440u: goto label_17c440;
        case 0x17c444u: goto label_17c444;
        case 0x17c448u: goto label_17c448;
        case 0x17c44cu: goto label_17c44c;
        case 0x17c450u: goto label_17c450;
        case 0x17c454u: goto label_17c454;
        case 0x17c458u: goto label_17c458;
        case 0x17c45cu: goto label_17c45c;
        case 0x17c460u: goto label_17c460;
        case 0x17c464u: goto label_17c464;
        case 0x17c468u: goto label_17c468;
        case 0x17c46cu: goto label_17c46c;
        case 0x17c470u: goto label_17c470;
        case 0x17c474u: goto label_17c474;
        case 0x17c478u: goto label_17c478;
        case 0x17c47cu: goto label_17c47c;
        case 0x17c480u: goto label_17c480;
        case 0x17c484u: goto label_17c484;
        case 0x17c488u: goto label_17c488;
        case 0x17c48cu: goto label_17c48c;
        case 0x17c490u: goto label_17c490;
        case 0x17c494u: goto label_17c494;
        case 0x17c498u: goto label_17c498;
        case 0x17c49cu: goto label_17c49c;
        case 0x17c4a0u: goto label_17c4a0;
        case 0x17c4a4u: goto label_17c4a4;
        case 0x17c4a8u: goto label_17c4a8;
        case 0x17c4acu: goto label_17c4ac;
        case 0x17c4b0u: goto label_17c4b0;
        case 0x17c4b4u: goto label_17c4b4;
        case 0x17c4b8u: goto label_17c4b8;
        case 0x17c4bcu: goto label_17c4bc;
        case 0x17c4c0u: goto label_17c4c0;
        case 0x17c4c4u: goto label_17c4c4;
        case 0x17c4c8u: goto label_17c4c8;
        case 0x17c4ccu: goto label_17c4cc;
        case 0x17c4d0u: goto label_17c4d0;
        case 0x17c4d4u: goto label_17c4d4;
        case 0x17c4d8u: goto label_17c4d8;
        case 0x17c4dcu: goto label_17c4dc;
        case 0x17c4e0u: goto label_17c4e0;
        case 0x17c4e4u: goto label_17c4e4;
        case 0x17c4e8u: goto label_17c4e8;
        case 0x17c4ecu: goto label_17c4ec;
        case 0x17c4f0u: goto label_17c4f0;
        case 0x17c4f4u: goto label_17c4f4;
        case 0x17c4f8u: goto label_17c4f8;
        case 0x17c4fcu: goto label_17c4fc;
        case 0x17c500u: goto label_17c500;
        case 0x17c504u: goto label_17c504;
        case 0x17c508u: goto label_17c508;
        case 0x17c50cu: goto label_17c50c;
        case 0x17c510u: goto label_17c510;
        case 0x17c514u: goto label_17c514;
        case 0x17c518u: goto label_17c518;
        case 0x17c51cu: goto label_17c51c;
        case 0x17c520u: goto label_17c520;
        case 0x17c524u: goto label_17c524;
        case 0x17c528u: goto label_17c528;
        case 0x17c52cu: goto label_17c52c;
        case 0x17c530u: goto label_17c530;
        case 0x17c534u: goto label_17c534;
        case 0x17c538u: goto label_17c538;
        case 0x17c53cu: goto label_17c53c;
        case 0x17c540u: goto label_17c540;
        case 0x17c544u: goto label_17c544;
        case 0x17c548u: goto label_17c548;
        case 0x17c54cu: goto label_17c54c;
        case 0x17c550u: goto label_17c550;
        case 0x17c554u: goto label_17c554;
        case 0x17c558u: goto label_17c558;
        case 0x17c55cu: goto label_17c55c;
        case 0x17c560u: goto label_17c560;
        case 0x17c564u: goto label_17c564;
        case 0x17c568u: goto label_17c568;
        case 0x17c56cu: goto label_17c56c;
        case 0x17c570u: goto label_17c570;
        case 0x17c574u: goto label_17c574;
        case 0x17c578u: goto label_17c578;
        case 0x17c57cu: goto label_17c57c;
        case 0x17c580u: goto label_17c580;
        case 0x17c584u: goto label_17c584;
        case 0x17c588u: goto label_17c588;
        case 0x17c58cu: goto label_17c58c;
        case 0x17c590u: goto label_17c590;
        case 0x17c594u: goto label_17c594;
        case 0x17c598u: goto label_17c598;
        case 0x17c59cu: goto label_17c59c;
        case 0x17c5a0u: goto label_17c5a0;
        case 0x17c5a4u: goto label_17c5a4;
        case 0x17c5a8u: goto label_17c5a8;
        case 0x17c5acu: goto label_17c5ac;
        case 0x17c5b0u: goto label_17c5b0;
        case 0x17c5b4u: goto label_17c5b4;
        case 0x17c5b8u: goto label_17c5b8;
        case 0x17c5bcu: goto label_17c5bc;
        case 0x17c5c0u: goto label_17c5c0;
        case 0x17c5c4u: goto label_17c5c4;
        case 0x17c5c8u: goto label_17c5c8;
        case 0x17c5ccu: goto label_17c5cc;
        case 0x17c5d0u: goto label_17c5d0;
        case 0x17c5d4u: goto label_17c5d4;
        case 0x17c5d8u: goto label_17c5d8;
        case 0x17c5dcu: goto label_17c5dc;
        case 0x17c5e0u: goto label_17c5e0;
        case 0x17c5e4u: goto label_17c5e4;
        case 0x17c5e8u: goto label_17c5e8;
        case 0x17c5ecu: goto label_17c5ec;
        case 0x17c5f0u: goto label_17c5f0;
        case 0x17c5f4u: goto label_17c5f4;
        case 0x17c5f8u: goto label_17c5f8;
        case 0x17c5fcu: goto label_17c5fc;
        case 0x17c600u: goto label_17c600;
        case 0x17c604u: goto label_17c604;
        case 0x17c608u: goto label_17c608;
        case 0x17c60cu: goto label_17c60c;
        case 0x17c610u: goto label_17c610;
        case 0x17c614u: goto label_17c614;
        case 0x17c618u: goto label_17c618;
        case 0x17c61cu: goto label_17c61c;
        case 0x17c620u: goto label_17c620;
        case 0x17c624u: goto label_17c624;
        case 0x17c628u: goto label_17c628;
        case 0x17c62cu: goto label_17c62c;
        case 0x17c630u: goto label_17c630;
        case 0x17c634u: goto label_17c634;
        case 0x17c638u: goto label_17c638;
        case 0x17c63cu: goto label_17c63c;
        case 0x17c640u: goto label_17c640;
        case 0x17c644u: goto label_17c644;
        case 0x17c648u: goto label_17c648;
        case 0x17c64cu: goto label_17c64c;
        case 0x17c650u: goto label_17c650;
        case 0x17c654u: goto label_17c654;
        case 0x17c658u: goto label_17c658;
        case 0x17c65cu: goto label_17c65c;
        case 0x17c660u: goto label_17c660;
        case 0x17c664u: goto label_17c664;
        case 0x17c668u: goto label_17c668;
        case 0x17c66cu: goto label_17c66c;
        case 0x17c670u: goto label_17c670;
        case 0x17c674u: goto label_17c674;
        case 0x17c678u: goto label_17c678;
        case 0x17c67cu: goto label_17c67c;
        case 0x17c680u: goto label_17c680;
        case 0x17c684u: goto label_17c684;
        case 0x17c688u: goto label_17c688;
        case 0x17c68cu: goto label_17c68c;
        case 0x17c690u: goto label_17c690;
        case 0x17c694u: goto label_17c694;
        case 0x17c698u: goto label_17c698;
        case 0x17c69cu: goto label_17c69c;
        case 0x17c6a0u: goto label_17c6a0;
        case 0x17c6a4u: goto label_17c6a4;
        case 0x17c6a8u: goto label_17c6a8;
        case 0x17c6acu: goto label_17c6ac;
        case 0x17c6b0u: goto label_17c6b0;
        case 0x17c6b4u: goto label_17c6b4;
        case 0x17c6b8u: goto label_17c6b8;
        case 0x17c6bcu: goto label_17c6bc;
        case 0x17c6c0u: goto label_17c6c0;
        case 0x17c6c4u: goto label_17c6c4;
        case 0x17c6c8u: goto label_17c6c8;
        case 0x17c6ccu: goto label_17c6cc;
        case 0x17c6d0u: goto label_17c6d0;
        case 0x17c6d4u: goto label_17c6d4;
        case 0x17c6d8u: goto label_17c6d8;
        case 0x17c6dcu: goto label_17c6dc;
        case 0x17c6e0u: goto label_17c6e0;
        case 0x17c6e4u: goto label_17c6e4;
        case 0x17c6e8u: goto label_17c6e8;
        case 0x17c6ecu: goto label_17c6ec;
        case 0x17c6f0u: goto label_17c6f0;
        case 0x17c6f4u: goto label_17c6f4;
        case 0x17c6f8u: goto label_17c6f8;
        case 0x17c6fcu: goto label_17c6fc;
        case 0x17c700u: goto label_17c700;
        case 0x17c704u: goto label_17c704;
        case 0x17c708u: goto label_17c708;
        case 0x17c70cu: goto label_17c70c;
        case 0x17c710u: goto label_17c710;
        case 0x17c714u: goto label_17c714;
        case 0x17c718u: goto label_17c718;
        case 0x17c71cu: goto label_17c71c;
        case 0x17c720u: goto label_17c720;
        case 0x17c724u: goto label_17c724;
        case 0x17c728u: goto label_17c728;
        case 0x17c72cu: goto label_17c72c;
        case 0x17c730u: goto label_17c730;
        case 0x17c734u: goto label_17c734;
        case 0x17c738u: goto label_17c738;
        case 0x17c73cu: goto label_17c73c;
        case 0x17c740u: goto label_17c740;
        case 0x17c744u: goto label_17c744;
        case 0x17c748u: goto label_17c748;
        case 0x17c74cu: goto label_17c74c;
        case 0x17c750u: goto label_17c750;
        case 0x17c754u: goto label_17c754;
        case 0x17c758u: goto label_17c758;
        case 0x17c75cu: goto label_17c75c;
        case 0x17c760u: goto label_17c760;
        case 0x17c764u: goto label_17c764;
        case 0x17c768u: goto label_17c768;
        case 0x17c76cu: goto label_17c76c;
        case 0x17c770u: goto label_17c770;
        case 0x17c774u: goto label_17c774;
        case 0x17c778u: goto label_17c778;
        case 0x17c77cu: goto label_17c77c;
        case 0x17c780u: goto label_17c780;
        case 0x17c784u: goto label_17c784;
        case 0x17c788u: goto label_17c788;
        case 0x17c78cu: goto label_17c78c;
        case 0x17c790u: goto label_17c790;
        case 0x17c794u: goto label_17c794;
        case 0x17c798u: goto label_17c798;
        case 0x17c79cu: goto label_17c79c;
        case 0x17c7a0u: goto label_17c7a0;
        case 0x17c7a4u: goto label_17c7a4;
        case 0x17c7a8u: goto label_17c7a8;
        case 0x17c7acu: goto label_17c7ac;
        case 0x17c7b0u: goto label_17c7b0;
        case 0x17c7b4u: goto label_17c7b4;
        case 0x17c7b8u: goto label_17c7b8;
        case 0x17c7bcu: goto label_17c7bc;
        case 0x17c7c0u: goto label_17c7c0;
        case 0x17c7c4u: goto label_17c7c4;
        case 0x17c7c8u: goto label_17c7c8;
        case 0x17c7ccu: goto label_17c7cc;
        case 0x17c7d0u: goto label_17c7d0;
        case 0x17c7d4u: goto label_17c7d4;
        case 0x17c7d8u: goto label_17c7d8;
        case 0x17c7dcu: goto label_17c7dc;
        case 0x17c7e0u: goto label_17c7e0;
        case 0x17c7e4u: goto label_17c7e4;
        case 0x17c7e8u: goto label_17c7e8;
        case 0x17c7ecu: goto label_17c7ec;
        case 0x17c7f0u: goto label_17c7f0;
        case 0x17c7f4u: goto label_17c7f4;
        case 0x17c7f8u: goto label_17c7f8;
        case 0x17c7fcu: goto label_17c7fc;
        case 0x17c800u: goto label_17c800;
        case 0x17c804u: goto label_17c804;
        case 0x17c808u: goto label_17c808;
        case 0x17c80cu: goto label_17c80c;
        case 0x17c810u: goto label_17c810;
        case 0x17c814u: goto label_17c814;
        case 0x17c818u: goto label_17c818;
        case 0x17c81cu: goto label_17c81c;
        case 0x17c820u: goto label_17c820;
        case 0x17c824u: goto label_17c824;
        case 0x17c828u: goto label_17c828;
        case 0x17c82cu: goto label_17c82c;
        case 0x17c830u: goto label_17c830;
        case 0x17c834u: goto label_17c834;
        case 0x17c838u: goto label_17c838;
        case 0x17c83cu: goto label_17c83c;
        case 0x17c840u: goto label_17c840;
        case 0x17c844u: goto label_17c844;
        case 0x17c848u: goto label_17c848;
        case 0x17c84cu: goto label_17c84c;
        case 0x17c850u: goto label_17c850;
        case 0x17c854u: goto label_17c854;
        case 0x17c858u: goto label_17c858;
        case 0x17c85cu: goto label_17c85c;
        case 0x17c860u: goto label_17c860;
        case 0x17c864u: goto label_17c864;
        case 0x17c868u: goto label_17c868;
        case 0x17c86cu: goto label_17c86c;
        case 0x17c870u: goto label_17c870;
        case 0x17c874u: goto label_17c874;
        case 0x17c878u: goto label_17c878;
        case 0x17c87cu: goto label_17c87c;
        case 0x17c880u: goto label_17c880;
        case 0x17c884u: goto label_17c884;
        case 0x17c888u: goto label_17c888;
        case 0x17c88cu: goto label_17c88c;
        case 0x17c890u: goto label_17c890;
        case 0x17c894u: goto label_17c894;
        case 0x17c898u: goto label_17c898;
        case 0x17c89cu: goto label_17c89c;
        case 0x17c8a0u: goto label_17c8a0;
        case 0x17c8a4u: goto label_17c8a4;
        case 0x17c8a8u: goto label_17c8a8;
        case 0x17c8acu: goto label_17c8ac;
        case 0x17c8b0u: goto label_17c8b0;
        case 0x17c8b4u: goto label_17c8b4;
        case 0x17c8b8u: goto label_17c8b8;
        case 0x17c8bcu: goto label_17c8bc;
        case 0x17c8c0u: goto label_17c8c0;
        case 0x17c8c4u: goto label_17c8c4;
        case 0x17c8c8u: goto label_17c8c8;
        case 0x17c8ccu: goto label_17c8cc;
        case 0x17c8d0u: goto label_17c8d0;
        case 0x17c8d4u: goto label_17c8d4;
        case 0x17c8d8u: goto label_17c8d8;
        case 0x17c8dcu: goto label_17c8dc;
        case 0x17c8e0u: goto label_17c8e0;
        case 0x17c8e4u: goto label_17c8e4;
        case 0x17c8e8u: goto label_17c8e8;
        case 0x17c8ecu: goto label_17c8ec;
        case 0x17c8f0u: goto label_17c8f0;
        case 0x17c8f4u: goto label_17c8f4;
        case 0x17c8f8u: goto label_17c8f8;
        case 0x17c8fcu: goto label_17c8fc;
        case 0x17c900u: goto label_17c900;
        case 0x17c904u: goto label_17c904;
        case 0x17c908u: goto label_17c908;
        case 0x17c90cu: goto label_17c90c;
        case 0x17c910u: goto label_17c910;
        case 0x17c914u: goto label_17c914;
        case 0x17c918u: goto label_17c918;
        case 0x17c91cu: goto label_17c91c;
        case 0x17c920u: goto label_17c920;
        case 0x17c924u: goto label_17c924;
        case 0x17c928u: goto label_17c928;
        case 0x17c92cu: goto label_17c92c;
        case 0x17c930u: goto label_17c930;
        case 0x17c934u: goto label_17c934;
        case 0x17c938u: goto label_17c938;
        case 0x17c93cu: goto label_17c93c;
        case 0x17c940u: goto label_17c940;
        case 0x17c944u: goto label_17c944;
        case 0x17c948u: goto label_17c948;
        case 0x17c94cu: goto label_17c94c;
        case 0x17c950u: goto label_17c950;
        case 0x17c954u: goto label_17c954;
        case 0x17c958u: goto label_17c958;
        case 0x17c95cu: goto label_17c95c;
        case 0x17c960u: goto label_17c960;
        case 0x17c964u: goto label_17c964;
        case 0x17c968u: goto label_17c968;
        case 0x17c96cu: goto label_17c96c;
        case 0x17c970u: goto label_17c970;
        case 0x17c974u: goto label_17c974;
        case 0x17c978u: goto label_17c978;
        case 0x17c97cu: goto label_17c97c;
        case 0x17c980u: goto label_17c980;
        case 0x17c984u: goto label_17c984;
        case 0x17c988u: goto label_17c988;
        case 0x17c98cu: goto label_17c98c;
        case 0x17c990u: goto label_17c990;
        case 0x17c994u: goto label_17c994;
        case 0x17c998u: goto label_17c998;
        case 0x17c99cu: goto label_17c99c;
        case 0x17c9a0u: goto label_17c9a0;
        case 0x17c9a4u: goto label_17c9a4;
        case 0x17c9a8u: goto label_17c9a8;
        case 0x17c9acu: goto label_17c9ac;
        case 0x17c9b0u: goto label_17c9b0;
        case 0x17c9b4u: goto label_17c9b4;
        case 0x17c9b8u: goto label_17c9b8;
        case 0x17c9bcu: goto label_17c9bc;
        case 0x17c9c0u: goto label_17c9c0;
        case 0x17c9c4u: goto label_17c9c4;
        case 0x17c9c8u: goto label_17c9c8;
        case 0x17c9ccu: goto label_17c9cc;
        case 0x17c9d0u: goto label_17c9d0;
        case 0x17c9d4u: goto label_17c9d4;
        case 0x17c9d8u: goto label_17c9d8;
        case 0x17c9dcu: goto label_17c9dc;
        case 0x17c9e0u: goto label_17c9e0;
        case 0x17c9e4u: goto label_17c9e4;
        case 0x17c9e8u: goto label_17c9e8;
        case 0x17c9ecu: goto label_17c9ec;
        case 0x17c9f0u: goto label_17c9f0;
        case 0x17c9f4u: goto label_17c9f4;
        case 0x17c9f8u: goto label_17c9f8;
        case 0x17c9fcu: goto label_17c9fc;
        case 0x17ca00u: goto label_17ca00;
        case 0x17ca04u: goto label_17ca04;
        case 0x17ca08u: goto label_17ca08;
        case 0x17ca0cu: goto label_17ca0c;
        case 0x17ca10u: goto label_17ca10;
        case 0x17ca14u: goto label_17ca14;
        case 0x17ca18u: goto label_17ca18;
        case 0x17ca1cu: goto label_17ca1c;
        case 0x17ca20u: goto label_17ca20;
        case 0x17ca24u: goto label_17ca24;
        case 0x17ca28u: goto label_17ca28;
        case 0x17ca2cu: goto label_17ca2c;
        case 0x17ca30u: goto label_17ca30;
        case 0x17ca34u: goto label_17ca34;
        case 0x17ca38u: goto label_17ca38;
        case 0x17ca3cu: goto label_17ca3c;
        case 0x17ca40u: goto label_17ca40;
        case 0x17ca44u: goto label_17ca44;
        case 0x17ca48u: goto label_17ca48;
        case 0x17ca4cu: goto label_17ca4c;
        case 0x17ca50u: goto label_17ca50;
        case 0x17ca54u: goto label_17ca54;
        case 0x17ca58u: goto label_17ca58;
        case 0x17ca5cu: goto label_17ca5c;
        case 0x17ca60u: goto label_17ca60;
        case 0x17ca64u: goto label_17ca64;
        case 0x17ca68u: goto label_17ca68;
        case 0x17ca6cu: goto label_17ca6c;
        case 0x17ca70u: goto label_17ca70;
        case 0x17ca74u: goto label_17ca74;
        case 0x17ca78u: goto label_17ca78;
        case 0x17ca7cu: goto label_17ca7c;
        case 0x17ca80u: goto label_17ca80;
        case 0x17ca84u: goto label_17ca84;
        case 0x17ca88u: goto label_17ca88;
        case 0x17ca8cu: goto label_17ca8c;
        case 0x17ca90u: goto label_17ca90;
        case 0x17ca94u: goto label_17ca94;
        case 0x17ca98u: goto label_17ca98;
        case 0x17ca9cu: goto label_17ca9c;
        case 0x17caa0u: goto label_17caa0;
        case 0x17caa4u: goto label_17caa4;
        case 0x17caa8u: goto label_17caa8;
        case 0x17caacu: goto label_17caac;
        case 0x17cab0u: goto label_17cab0;
        case 0x17cab4u: goto label_17cab4;
        case 0x17cab8u: goto label_17cab8;
        case 0x17cabcu: goto label_17cabc;
        case 0x17cac0u: goto label_17cac0;
        case 0x17cac4u: goto label_17cac4;
        case 0x17cac8u: goto label_17cac8;
        case 0x17caccu: goto label_17cacc;
        case 0x17cad0u: goto label_17cad0;
        case 0x17cad4u: goto label_17cad4;
        case 0x17cad8u: goto label_17cad8;
        case 0x17cadcu: goto label_17cadc;
        case 0x17cae0u: goto label_17cae0;
        case 0x17cae4u: goto label_17cae4;
        case 0x17cae8u: goto label_17cae8;
        case 0x17caecu: goto label_17caec;
        case 0x17caf0u: goto label_17caf0;
        case 0x17caf4u: goto label_17caf4;
        case 0x17caf8u: goto label_17caf8;
        case 0x17cafcu: goto label_17cafc;
        case 0x17cb00u: goto label_17cb00;
        case 0x17cb04u: goto label_17cb04;
        case 0x17cb08u: goto label_17cb08;
        case 0x17cb0cu: goto label_17cb0c;
        case 0x17cb10u: goto label_17cb10;
        case 0x17cb14u: goto label_17cb14;
        case 0x17cb18u: goto label_17cb18;
        case 0x17cb1cu: goto label_17cb1c;
        case 0x17cb20u: goto label_17cb20;
        case 0x17cb24u: goto label_17cb24;
        case 0x17cb28u: goto label_17cb28;
        case 0x17cb2cu: goto label_17cb2c;
        case 0x17cb30u: goto label_17cb30;
        case 0x17cb34u: goto label_17cb34;
        case 0x17cb38u: goto label_17cb38;
        case 0x17cb3cu: goto label_17cb3c;
        case 0x17cb40u: goto label_17cb40;
        case 0x17cb44u: goto label_17cb44;
        case 0x17cb48u: goto label_17cb48;
        case 0x17cb4cu: goto label_17cb4c;
        case 0x17cb50u: goto label_17cb50;
        case 0x17cb54u: goto label_17cb54;
        case 0x17cb58u: goto label_17cb58;
        case 0x17cb5cu: goto label_17cb5c;
        case 0x17cb60u: goto label_17cb60;
        case 0x17cb64u: goto label_17cb64;
        case 0x17cb68u: goto label_17cb68;
        case 0x17cb6cu: goto label_17cb6c;
        case 0x17cb70u: goto label_17cb70;
        case 0x17cb74u: goto label_17cb74;
        case 0x17cb78u: goto label_17cb78;
        case 0x17cb7cu: goto label_17cb7c;
        case 0x17cb80u: goto label_17cb80;
        case 0x17cb84u: goto label_17cb84;
        case 0x17cb88u: goto label_17cb88;
        case 0x17cb8cu: goto label_17cb8c;
        case 0x17cb90u: goto label_17cb90;
        case 0x17cb94u: goto label_17cb94;
        case 0x17cb98u: goto label_17cb98;
        case 0x17cb9cu: goto label_17cb9c;
        case 0x17cba0u: goto label_17cba0;
        case 0x17cba4u: goto label_17cba4;
        case 0x17cba8u: goto label_17cba8;
        case 0x17cbacu: goto label_17cbac;
        case 0x17cbb0u: goto label_17cbb0;
        case 0x17cbb4u: goto label_17cbb4;
        case 0x17cbb8u: goto label_17cbb8;
        case 0x17cbbcu: goto label_17cbbc;
        case 0x17cbc0u: goto label_17cbc0;
        case 0x17cbc4u: goto label_17cbc4;
        case 0x17cbc8u: goto label_17cbc8;
        case 0x17cbccu: goto label_17cbcc;
        case 0x17cbd0u: goto label_17cbd0;
        case 0x17cbd4u: goto label_17cbd4;
        case 0x17cbd8u: goto label_17cbd8;
        case 0x17cbdcu: goto label_17cbdc;
        case 0x17cbe0u: goto label_17cbe0;
        case 0x17cbe4u: goto label_17cbe4;
        case 0x17cbe8u: goto label_17cbe8;
        case 0x17cbecu: goto label_17cbec;
        case 0x17cbf0u: goto label_17cbf0;
        case 0x17cbf4u: goto label_17cbf4;
        case 0x17cbf8u: goto label_17cbf8;
        case 0x17cbfcu: goto label_17cbfc;
        case 0x17cc00u: goto label_17cc00;
        case 0x17cc04u: goto label_17cc04;
        case 0x17cc08u: goto label_17cc08;
        case 0x17cc0cu: goto label_17cc0c;
        case 0x17cc10u: goto label_17cc10;
        case 0x17cc14u: goto label_17cc14;
        case 0x17cc18u: goto label_17cc18;
        case 0x17cc1cu: goto label_17cc1c;
        case 0x17cc20u: goto label_17cc20;
        case 0x17cc24u: goto label_17cc24;
        case 0x17cc28u: goto label_17cc28;
        case 0x17cc2cu: goto label_17cc2c;
        case 0x17cc30u: goto label_17cc30;
        case 0x17cc34u: goto label_17cc34;
        case 0x17cc38u: goto label_17cc38;
        case 0x17cc3cu: goto label_17cc3c;
        case 0x17cc40u: goto label_17cc40;
        case 0x17cc44u: goto label_17cc44;
        case 0x17cc48u: goto label_17cc48;
        case 0x17cc4cu: goto label_17cc4c;
        case 0x17cc50u: goto label_17cc50;
        case 0x17cc54u: goto label_17cc54;
        case 0x17cc58u: goto label_17cc58;
        case 0x17cc5cu: goto label_17cc5c;
        case 0x17cc60u: goto label_17cc60;
        case 0x17cc64u: goto label_17cc64;
        case 0x17cc68u: goto label_17cc68;
        case 0x17cc6cu: goto label_17cc6c;
        case 0x17cc70u: goto label_17cc70;
        case 0x17cc74u: goto label_17cc74;
        case 0x17cc78u: goto label_17cc78;
        case 0x17cc7cu: goto label_17cc7c;
        case 0x17cc80u: goto label_17cc80;
        case 0x17cc84u: goto label_17cc84;
        case 0x17cc88u: goto label_17cc88;
        case 0x17cc8cu: goto label_17cc8c;
        case 0x17cc90u: goto label_17cc90;
        case 0x17cc94u: goto label_17cc94;
        case 0x17cc98u: goto label_17cc98;
        case 0x17cc9cu: goto label_17cc9c;
        case 0x17cca0u: goto label_17cca0;
        case 0x17cca4u: goto label_17cca4;
        case 0x17cca8u: goto label_17cca8;
        case 0x17ccacu: goto label_17ccac;
        case 0x17ccb0u: goto label_17ccb0;
        case 0x17ccb4u: goto label_17ccb4;
        case 0x17ccb8u: goto label_17ccb8;
        case 0x17ccbcu: goto label_17ccbc;
        case 0x17ccc0u: goto label_17ccc0;
        case 0x17ccc4u: goto label_17ccc4;
        case 0x17ccc8u: goto label_17ccc8;
        case 0x17ccccu: goto label_17cccc;
        case 0x17ccd0u: goto label_17ccd0;
        case 0x17ccd4u: goto label_17ccd4;
        case 0x17ccd8u: goto label_17ccd8;
        case 0x17ccdcu: goto label_17ccdc;
        case 0x17cce0u: goto label_17cce0;
        case 0x17cce4u: goto label_17cce4;
        case 0x17cce8u: goto label_17cce8;
        case 0x17ccecu: goto label_17ccec;
        case 0x17ccf0u: goto label_17ccf0;
        case 0x17ccf4u: goto label_17ccf4;
        case 0x17ccf8u: goto label_17ccf8;
        case 0x17ccfcu: goto label_17ccfc;
        case 0x17cd00u: goto label_17cd00;
        case 0x17cd04u: goto label_17cd04;
        case 0x17cd08u: goto label_17cd08;
        case 0x17cd0cu: goto label_17cd0c;
        case 0x17cd10u: goto label_17cd10;
        case 0x17cd14u: goto label_17cd14;
        case 0x17cd18u: goto label_17cd18;
        case 0x17cd1cu: goto label_17cd1c;
        case 0x17cd20u: goto label_17cd20;
        case 0x17cd24u: goto label_17cd24;
        case 0x17cd28u: goto label_17cd28;
        case 0x17cd2cu: goto label_17cd2c;
        case 0x17cd30u: goto label_17cd30;
        case 0x17cd34u: goto label_17cd34;
        case 0x17cd38u: goto label_17cd38;
        case 0x17cd3cu: goto label_17cd3c;
        case 0x17cd40u: goto label_17cd40;
        case 0x17cd44u: goto label_17cd44;
        case 0x17cd48u: goto label_17cd48;
        case 0x17cd4cu: goto label_17cd4c;
        case 0x17cd50u: goto label_17cd50;
        case 0x17cd54u: goto label_17cd54;
        case 0x17cd58u: goto label_17cd58;
        case 0x17cd5cu: goto label_17cd5c;
        case 0x17cd60u: goto label_17cd60;
        case 0x17cd64u: goto label_17cd64;
        case 0x17cd68u: goto label_17cd68;
        case 0x17cd6cu: goto label_17cd6c;
        case 0x17cd70u: goto label_17cd70;
        case 0x17cd74u: goto label_17cd74;
        case 0x17cd78u: goto label_17cd78;
        case 0x17cd7cu: goto label_17cd7c;
        case 0x17cd80u: goto label_17cd80;
        case 0x17cd84u: goto label_17cd84;
        case 0x17cd88u: goto label_17cd88;
        case 0x17cd8cu: goto label_17cd8c;
        case 0x17cd90u: goto label_17cd90;
        case 0x17cd94u: goto label_17cd94;
        case 0x17cd98u: goto label_17cd98;
        case 0x17cd9cu: goto label_17cd9c;
        case 0x17cda0u: goto label_17cda0;
        case 0x17cda4u: goto label_17cda4;
        case 0x17cda8u: goto label_17cda8;
        case 0x17cdacu: goto label_17cdac;
        case 0x17cdb0u: goto label_17cdb0;
        case 0x17cdb4u: goto label_17cdb4;
        case 0x17cdb8u: goto label_17cdb8;
        case 0x17cdbcu: goto label_17cdbc;
        case 0x17cdc0u: goto label_17cdc0;
        case 0x17cdc4u: goto label_17cdc4;
        case 0x17cdc8u: goto label_17cdc8;
        case 0x17cdccu: goto label_17cdcc;
        case 0x17cdd0u: goto label_17cdd0;
        case 0x17cdd4u: goto label_17cdd4;
        case 0x17cdd8u: goto label_17cdd8;
        case 0x17cddcu: goto label_17cddc;
        case 0x17cde0u: goto label_17cde0;
        case 0x17cde4u: goto label_17cde4;
        case 0x17cde8u: goto label_17cde8;
        case 0x17cdecu: goto label_17cdec;
        case 0x17cdf0u: goto label_17cdf0;
        case 0x17cdf4u: goto label_17cdf4;
        case 0x17cdf8u: goto label_17cdf8;
        case 0x17cdfcu: goto label_17cdfc;
        case 0x17ce00u: goto label_17ce00;
        case 0x17ce04u: goto label_17ce04;
        case 0x17ce08u: goto label_17ce08;
        case 0x17ce0cu: goto label_17ce0c;
        case 0x17ce10u: goto label_17ce10;
        case 0x17ce14u: goto label_17ce14;
        case 0x17ce18u: goto label_17ce18;
        case 0x17ce1cu: goto label_17ce1c;
        case 0x17ce20u: goto label_17ce20;
        case 0x17ce24u: goto label_17ce24;
        case 0x17ce28u: goto label_17ce28;
        case 0x17ce2cu: goto label_17ce2c;
        case 0x17ce30u: goto label_17ce30;
        case 0x17ce34u: goto label_17ce34;
        case 0x17ce38u: goto label_17ce38;
        case 0x17ce3cu: goto label_17ce3c;
        case 0x17ce40u: goto label_17ce40;
        case 0x17ce44u: goto label_17ce44;
        case 0x17ce48u: goto label_17ce48;
        case 0x17ce4cu: goto label_17ce4c;
        case 0x17ce50u: goto label_17ce50;
        case 0x17ce54u: goto label_17ce54;
        case 0x17ce58u: goto label_17ce58;
        case 0x17ce5cu: goto label_17ce5c;
        case 0x17ce60u: goto label_17ce60;
        case 0x17ce64u: goto label_17ce64;
        case 0x17ce68u: goto label_17ce68;
        case 0x17ce6cu: goto label_17ce6c;
        case 0x17ce70u: goto label_17ce70;
        case 0x17ce74u: goto label_17ce74;
        case 0x17ce78u: goto label_17ce78;
        case 0x17ce7cu: goto label_17ce7c;
        case 0x17ce80u: goto label_17ce80;
        case 0x17ce84u: goto label_17ce84;
        case 0x17ce88u: goto label_17ce88;
        case 0x17ce8cu: goto label_17ce8c;
        case 0x17ce90u: goto label_17ce90;
        case 0x17ce94u: goto label_17ce94;
        case 0x17ce98u: goto label_17ce98;
        case 0x17ce9cu: goto label_17ce9c;
        case 0x17cea0u: goto label_17cea0;
        case 0x17cea4u: goto label_17cea4;
        case 0x17cea8u: goto label_17cea8;
        case 0x17ceacu: goto label_17ceac;
        case 0x17ceb0u: goto label_17ceb0;
        case 0x17ceb4u: goto label_17ceb4;
        case 0x17ceb8u: goto label_17ceb8;
        case 0x17cebcu: goto label_17cebc;
        case 0x17cec0u: goto label_17cec0;
        case 0x17cec4u: goto label_17cec4;
        case 0x17cec8u: goto label_17cec8;
        case 0x17ceccu: goto label_17cecc;
        case 0x17ced0u: goto label_17ced0;
        case 0x17ced4u: goto label_17ced4;
        case 0x17ced8u: goto label_17ced8;
        case 0x17cedcu: goto label_17cedc;
        case 0x17cee0u: goto label_17cee0;
        case 0x17cee4u: goto label_17cee4;
        case 0x17cee8u: goto label_17cee8;
        case 0x17ceecu: goto label_17ceec;
        case 0x17cef0u: goto label_17cef0;
        case 0x17cef4u: goto label_17cef4;
        case 0x17cef8u: goto label_17cef8;
        case 0x17cefcu: goto label_17cefc;
        case 0x17cf00u: goto label_17cf00;
        case 0x17cf04u: goto label_17cf04;
        case 0x17cf08u: goto label_17cf08;
        case 0x17cf0cu: goto label_17cf0c;
        case 0x17cf10u: goto label_17cf10;
        case 0x17cf14u: goto label_17cf14;
        case 0x17cf18u: goto label_17cf18;
        case 0x17cf1cu: goto label_17cf1c;
        case 0x17cf20u: goto label_17cf20;
        case 0x17cf24u: goto label_17cf24;
        case 0x17cf28u: goto label_17cf28;
        case 0x17cf2cu: goto label_17cf2c;
        default: break;
    }

    ctx->pc = 0x17c050u;

label_17c050:
    // 0x17c050: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x17c050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_17c054:
    // 0x17c054: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x17c054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
label_17c058:
    // 0x17c058: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17c058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_17c05c:
    // 0x17c05c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17c05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_17c060:
    // 0x17c060: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17c060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_17c064:
    // 0x17c064: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17c064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_17c068:
    // 0x17c068: 0xc06100c  jal         func_184030
label_17c06c:
    if (ctx->pc == 0x17C06Cu) {
        ctx->pc = 0x17C070u;
        goto label_17c070;
    }
    ctx->pc = 0x17C068u;
    SET_GPR_U32(ctx, 31, 0x17C070u);
    ctx->pc = 0x184030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184030u, 0x17C068u, 0x17C070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C070u;
label_17c070:
    // 0x17c070: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x17c070u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_17c074:
    // 0x17c074: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x17c074u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_17c078:
    // 0x17c078: 0x2ca1000b  sltiu       $at, $a1, 0xB
    ctx->pc = 0x17c078u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_17c07c:
    // 0x17c07c: 0x102003a1  beqz        $at, . + 4 + (0x3A1 << 2)
label_17c080:
    if (ctx->pc == 0x17C080u) {
        ctx->pc = 0x17C084u;
        goto label_17c084;
    }
    ctx->pc = 0x17C07Cu;
    {
        const bool branch_taken_0x17c07c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c07c) {
            ctx->pc = 0x17CF04u;
            goto label_17cf04;
        }
    }
    ctx->pc = 0x17C084u;
label_17c084:
    // 0x17c084: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x17c084u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
label_17c088:
    // 0x17c088: 0x248355f0  addiu       $v1, $a0, 0x55F0
    ctx->pc = 0x17c088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 22000));
label_17c08c:
    // 0x17c08c: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x17c08cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_17c090:
    // 0x17c090: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x17c090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_17c094:
    // 0x17c094: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x17c094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_17c098:
    // 0x17c098: 0x600008  jr          $v1
label_17c09c:
    if (ctx->pc == 0x17C09Cu) {
        ctx->pc = 0x17C0A0u;
        goto label_17c0a0;
    }
    ctx->pc = 0x17C098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C098u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x17C0A0u;
label_17c0a0:
    // 0x17c0a0: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x17c0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
label_17c0a4:
    // 0x17c0a4: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x17c0a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_17c0a8:
    // 0x17c0a8: 0x240400c8  addiu       $a0, $zero, 0xC8
    ctx->pc = 0x17c0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
label_17c0ac:
    // 0x17c0ac: 0xc04db6c  jal         func_136DB0
label_17c0b0:
    if (ctx->pc == 0x17C0B0u) {
        ctx->pc = 0x17C0B4u;
        goto label_17c0b4;
    }
    ctx->pc = 0x17C0ACu;
    SET_GPR_U32(ctx, 31, 0x17C0B4u);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x17C0ACu, 0x17C0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C0B4u;
label_17c0b4:
    // 0x17c0b4: 0x3c05019e  lui         $a1, 0x19E
    ctx->pc = 0x17c0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)414 << 16));
label_17c0b8:
    // 0x17c0b8: 0x34a51000  ori         $a1, $a1, 0x1000
    ctx->pc = 0x17c0b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4096);
label_17c0bc:
    // 0x17c0bc: 0x3c02017b  lui         $v0, 0x17B
    ctx->pc = 0x17c0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)379 << 16));
label_17c0c0:
    // 0x17c0c0: 0x34465000  ori         $a2, $v0, 0x5000
    ctx->pc = 0x17c0c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
label_17c0c4:
    // 0x17c0c4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17c0c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_17c0c8:
    // 0x17c0c8: 0xc04d87c  jal         func_1361F0
label_17c0cc:
    if (ctx->pc == 0x17C0CCu) {
        ctx->pc = 0x17C0D0u;
        goto label_17c0d0;
    }
    ctx->pc = 0x17C0C8u;
    SET_GPR_U32(ctx, 31, 0x17C0D0u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C0C8u, 0x17C0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C0D0u;
label_17c0d0:
    // 0x17c0d0: 0x3c04019e  lui         $a0, 0x19E
    ctx->pc = 0x17c0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)414 << 16));
label_17c0d4:
    // 0x17c0d4: 0x34851000  ori         $a1, $a0, 0x1000
    ctx->pc = 0x17c0d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4096);
label_17c0d8:
    // 0x17c0d8: 0x3c06017c  lui         $a2, 0x17C
    ctx->pc = 0x17c0d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)380 << 16));
label_17c0dc:
    // 0x17c0dc: 0x34c63000  ori         $a2, $a2, 0x3000
    ctx->pc = 0x17c0dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)12288);
label_17c0e0:
    // 0x17c0e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17c0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17c0e4:
    // 0x17c0e4: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x17c0e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_17c0e8:
    // 0x17c0e8: 0xc04d87c  jal         func_1361F0
label_17c0ec:
    if (ctx->pc == 0x17C0ECu) {
        ctx->pc = 0x17C0F0u;
        goto label_17c0f0;
    }
    ctx->pc = 0x17C0E8u;
    SET_GPR_U32(ctx, 31, 0x17C0F0u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C0E8u, 0x17C0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C0F0u;
label_17c0f0:
    // 0x17c0f0: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x17c0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
label_17c0f4:
    // 0x17c0f4: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x17c0f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_17c0f8:
    // 0x17c0f8: 0x3c03017d  lui         $v1, 0x17D
    ctx->pc = 0x17c0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)381 << 16));
label_17c0fc:
    // 0x17c0fc: 0x34661000  ori         $a2, $v1, 0x1000
    ctx->pc = 0x17c0fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
label_17c100:
    // 0x17c100: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x17c100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_17c104:
    // 0x17c104: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17c104u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c108:
    // 0x17c108: 0xc04d87c  jal         func_1361F0
label_17c10c:
    if (ctx->pc == 0x17C10Cu) {
        ctx->pc = 0x17C110u;
        goto label_17c110;
    }
    ctx->pc = 0x17C108u;
    SET_GPR_U32(ctx, 31, 0x17C110u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C108u, 0x17C110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C110u;
label_17c110:
    // 0x17c110: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x17c110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
label_17c114:
    // 0x17c114: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x17c114u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_17c118:
    // 0x17c118: 0x3c02017d  lui         $v0, 0x17D
    ctx->pc = 0x17c118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)381 << 16));
label_17c11c:
    // 0x17c11c: 0x3446f000  ori         $a2, $v0, 0xF000
    ctx->pc = 0x17c11cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
label_17c120:
    // 0x17c120: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x17c120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_17c124:
    // 0x17c124: 0xc04d87c  jal         func_1361F0
label_17c128:
    if (ctx->pc == 0x17C128u) {
        ctx->pc = 0x17C12Cu;
        goto label_17c12c;
    }
    ctx->pc = 0x17C124u;
    SET_GPR_U32(ctx, 31, 0x17C12Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C124u, 0x17C12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C12Cu;
label_17c12c:
    // 0x17c12c: 0x3c03019e  lui         $v1, 0x19E
    ctx->pc = 0x17c12cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)414 << 16));
label_17c130:
    // 0x17c130: 0x34651000  ori         $a1, $v1, 0x1000
    ctx->pc = 0x17c130u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
label_17c134:
    // 0x17c134: 0x3c02017e  lui         $v0, 0x17E
    ctx->pc = 0x17c134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)382 << 16));
label_17c138:
    // 0x17c138: 0x3442d000  ori         $v0, $v0, 0xD000
    ctx->pc = 0x17c138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
label_17c13c:
    // 0x17c13c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x17c13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_17c140:
    // 0x17c140: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x17c140u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_17c144:
    // 0x17c144: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x17c144u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c148:
    // 0x17c148: 0xc04d87c  jal         func_1361F0
label_17c14c:
    if (ctx->pc == 0x17C14Cu) {
        ctx->pc = 0x17C150u;
        goto label_17c150;
    }
    ctx->pc = 0x17C148u;
    SET_GPR_U32(ctx, 31, 0x17C150u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C148u, 0x17C150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C150u;
label_17c150:
    // 0x17c150: 0xc05f3cc  jal         func_17CF30
label_17c154:
    if (ctx->pc == 0x17C154u) {
        ctx->pc = 0x17C158u;
        goto label_17c158;
    }
    ctx->pc = 0x17C150u;
    SET_GPR_U32(ctx, 31, 0x17C158u);
    ctx->pc = 0x17CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CF30u, 0x17C150u, 0x17C158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C158u;
label_17c158:
    // 0x17c158: 0x1000036a  b           . + 4 + (0x36A << 2)
label_17c15c:
    if (ctx->pc == 0x17C15Cu) {
        ctx->pc = 0x17C160u;
        goto label_17c160;
    }
    ctx->pc = 0x17C158u;
    {
        const bool branch_taken_0x17c158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c158) {
            ctx->pc = 0x17CF04u;
            goto label_17cf04;
        }
    }
    ctx->pc = 0x17C160u;
label_17c160:
    // 0x17c160: 0x3c04019e  lui         $a0, 0x19E
    ctx->pc = 0x17c160u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)414 << 16));
label_17c164:
    // 0x17c164: 0x34851000  ori         $a1, $a0, 0x1000
    ctx->pc = 0x17c164u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4096);
label_17c168:
    // 0x17c168: 0x240400cb  addiu       $a0, $zero, 0xCB
    ctx->pc = 0x17c168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
label_17c16c:
    // 0x17c16c: 0xc04db6c  jal         func_136DB0
label_17c170:
    if (ctx->pc == 0x17C170u) {
        ctx->pc = 0x17C174u;
        goto label_17c174;
    }
    ctx->pc = 0x17C16Cu;
    SET_GPR_U32(ctx, 31, 0x17C174u);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x17C16Cu, 0x17C174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C174u;
label_17c174:
    // 0x17c174: 0xc060f9c  jal         func_183E70
label_17c178:
    if (ctx->pc == 0x17C178u) {
        ctx->pc = 0x17C17Cu;
        goto label_17c17c;
    }
    ctx->pc = 0x17C174u;
    SET_GPR_U32(ctx, 31, 0x17C17Cu);
    ctx->pc = 0x183E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E70u, 0x17C174u, 0x17C17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C17Cu;
label_17c17c:
    // 0x17c17c: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17c17cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c180:
    // 0x17c180: 0x2406003f  addiu       $a2, $zero, 0x3F
    ctx->pc = 0x17c180u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_17c184:
    // 0x17c184: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x17c184u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_17c188:
    // 0x17c188: 0xc053040  jal         func_14C100
label_17c18c:
    if (ctx->pc == 0x17C18Cu) {
        ctx->pc = 0x17C190u;
        goto label_17c190;
    }
    ctx->pc = 0x17C188u;
    SET_GPR_U32(ctx, 31, 0x17C190u);
    ctx->pc = 0x14C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C100u, 0x17C188u, 0x17C190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C190u;
label_17c190:
    // 0x17c190: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17c190u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c194:
    // 0x17c194: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x17c194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
label_17c198:
    // 0x17c198: 0x3463a000  ori         $v1, $v1, 0xA000
    ctx->pc = 0x17c198u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
label_17c19c:
    // 0x17c19c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x17c19cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_17c1a0:
    // 0x17c1a0: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x17c1a0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_17c1a4:
    // 0x17c1a4: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x17c1a4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_17c1a8:
    // 0x17c1a8: 0xc04d87c  jal         func_1361F0
label_17c1ac:
    if (ctx->pc == 0x17C1ACu) {
        ctx->pc = 0x17C1B0u;
        goto label_17c1b0;
    }
    ctx->pc = 0x17C1A8u;
    SET_GPR_U32(ctx, 31, 0x17C1B0u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C1A8u, 0x17C1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C1B0u;
label_17c1b0:
    // 0x17c1b0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x17c1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_17c1b4:
    // 0x17c1b4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17c1b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_17c1b8:
    // 0x17c1b8: 0x70808e28  paddub      $s1, $a0, $zero
    ctx->pc = 0x17c1b8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_17c1bc:
    // 0x17c1bc: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17c1bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c1c0:
    // 0x17c1c0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x17c1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_17c1c4:
    // 0x17c1c4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17c1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_17c1c8:
    // 0x17c1c8: 0x24479850  addiu       $a3, $v0, -0x67B0
    ctx->pc = 0x17c1c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940752));
label_17c1cc:
    // 0x17c1cc: 0xe31021  addu        $v0, $a3, $v1
    ctx->pc = 0x17c1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
label_17c1d0:
    // 0x17c1d0: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x17c1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_17c1d4:
    // 0x17c1d4: 0xc060f9c  jal         func_183E70
label_17c1d8:
    if (ctx->pc == 0x17C1D8u) {
        ctx->pc = 0x17C1DCu;
        goto label_17c1dc;
    }
    ctx->pc = 0x17C1D4u;
    SET_GPR_U32(ctx, 31, 0x17C1DCu);
    ctx->pc = 0x183E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E70u, 0x17C1D4u, 0x17C1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C1DCu;
label_17c1dc:
    // 0x17c1dc: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17c1dcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c1e0:
    // 0x17c1e0: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x17c1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_17c1e4:
    // 0x17c1e4: 0xc053040  jal         func_14C100
label_17c1e8:
    if (ctx->pc == 0x17C1E8u) {
        ctx->pc = 0x17C1ECu;
        goto label_17c1ec;
    }
    ctx->pc = 0x17C1E4u;
    SET_GPR_U32(ctx, 31, 0x17C1ECu);
    ctx->pc = 0x14C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C100u, 0x17C1E4u, 0x17C1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C1ECu;
label_17c1ec:
    // 0x17c1ec: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x17c1ecu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c1f0:
    // 0x17c1f0: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x17c1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
label_17c1f4:
    // 0x17c1f4: 0x3465a000  ori         $a1, $v1, 0xA000
    ctx->pc = 0x17c1f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
label_17c1f8:
    // 0x17c1f8: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x17c1f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_17c1fc:
    // 0x17c1fc: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x17c1fcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_17c200:
    // 0x17c200: 0xc04d87c  jal         func_1361F0
label_17c204:
    if (ctx->pc == 0x17C204u) {
        ctx->pc = 0x17C208u;
        goto label_17c208;
    }
    ctx->pc = 0x17C200u;
    SET_GPR_U32(ctx, 31, 0x17C208u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C200u, 0x17C208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C208u;
label_17c208:
    // 0x17c208: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17c208u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c20c:
    // 0x17c20c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x17c20cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_17c210:
    // 0x17c210: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x17c210u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_17c214:
    // 0x17c214: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17c214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c218:
    // 0x17c218: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x17c218u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_17c21c:
    // 0x17c21c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17c21cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_17c220:
    // 0x17c220: 0x24429850  addiu       $v0, $v0, -0x67B0
    ctx->pc = 0x17c220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940752));
label_17c224:
    // 0x17c224: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x17c224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_17c228:
    // 0x17c228: 0xacb00000  sw          $s0, 0x0($a1)
    ctx->pc = 0x17c228u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 16));
label_17c22c:
    // 0x17c22c: 0xc060f9c  jal         func_183E70
label_17c230:
    if (ctx->pc == 0x17C230u) {
        ctx->pc = 0x17C234u;
        goto label_17c234;
    }
    ctx->pc = 0x17C22Cu;
    SET_GPR_U32(ctx, 31, 0x17C234u);
    ctx->pc = 0x183E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E70u, 0x17C22Cu, 0x17C234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C234u;
label_17c234:
    // 0x17c234: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17c234u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c238:
    // 0x17c238: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x17c238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_17c23c:
    // 0x17c23c: 0xc053040  jal         func_14C100
label_17c240:
    if (ctx->pc == 0x17C240u) {
        ctx->pc = 0x17C244u;
        goto label_17c244;
    }
    ctx->pc = 0x17C23Cu;
    SET_GPR_U32(ctx, 31, 0x17C244u);
    ctx->pc = 0x14C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C100u, 0x17C23Cu, 0x17C244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C244u;
label_17c244:
    // 0x17c244: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x17c244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
label_17c248:
    // 0x17c248: 0x3465a000  ori         $a1, $v1, 0xA000
    ctx->pc = 0x17c248u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
label_17c24c:
    // 0x17c24c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17c24cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c250:
    // 0x17c250: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x17c250u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_17c254:
    // 0x17c254: 0xc04d87c  jal         func_1361F0
label_17c258:
    if (ctx->pc == 0x17C258u) {
        ctx->pc = 0x17C25Cu;
        goto label_17c25c;
    }
    ctx->pc = 0x17C254u;
    SET_GPR_U32(ctx, 31, 0x17C25Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C254u, 0x17C25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C25Cu;
label_17c25c:
    // 0x17c25c: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x17c25cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_17c260:
    // 0x17c260: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x17c260u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_17c264:
    // 0x17c264: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17c264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c268:
    // 0x17c268: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x17c268u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_17c26c:
    // 0x17c26c: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x17c26cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
label_17c270:
    // 0x17c270: 0x24c39850  addiu       $v1, $a2, -0x67B0
    ctx->pc = 0x17c270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940752));
label_17c274:
    // 0x17c274: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x17c274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_17c278:
    // 0x17c278: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x17c278u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_17c27c:
    // 0x17c27c: 0xc060f9c  jal         func_183E70
label_17c280:
    if (ctx->pc == 0x17C280u) {
        ctx->pc = 0x17C284u;
        goto label_17c284;
    }
    ctx->pc = 0x17C27Cu;
    SET_GPR_U32(ctx, 31, 0x17C284u);
    ctx->pc = 0x183E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E70u, 0x17C27Cu, 0x17C284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C284u;
label_17c284:
    // 0x17c284: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17c284u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c288:
    // 0x17c288: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x17c288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_17c28c:
    // 0x17c28c: 0xc053040  jal         func_14C100
label_17c290:
    if (ctx->pc == 0x17C290u) {
        ctx->pc = 0x17C294u;
        goto label_17c294;
    }
    ctx->pc = 0x17C28Cu;
    SET_GPR_U32(ctx, 31, 0x17C294u);
    ctx->pc = 0x14C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C100u, 0x17C28Cu, 0x17C294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C294u;
label_17c294:
    // 0x17c294: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x17c294u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
label_17c298:
    // 0x17c298: 0x34c5a000  ori         $a1, $a2, 0xA000
    ctx->pc = 0x17c298u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)40960);
label_17c29c:
    // 0x17c29c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17c29cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c2a0:
    // 0x17c2a0: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x17c2a0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_17c2a4:
    // 0x17c2a4: 0xc04d87c  jal         func_1361F0
label_17c2a8:
    if (ctx->pc == 0x17C2A8u) {
        ctx->pc = 0x17C2ACu;
        goto label_17c2ac;
    }
    ctx->pc = 0x17C2A4u;
    SET_GPR_U32(ctx, 31, 0x17C2ACu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C2A4u, 0x17C2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C2ACu;
label_17c2ac:
    // 0x17c2ac: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x17c2acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_17c2b0:
    // 0x17c2b0: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x17c2b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_17c2b4:
    // 0x17c2b4: 0x70e08e28  paddub      $s1, $a3, $zero
    ctx->pc = 0x17c2b4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_17c2b8:
    // 0x17c2b8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17c2b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c2bc:
    // 0x17c2bc: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x17c2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_17c2c0:
    // 0x17c2c0: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x17c2c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
label_17c2c4:
    // 0x17c2c4: 0x24c49850  addiu       $a0, $a2, -0x67B0
    ctx->pc = 0x17c2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940752));
label_17c2c8:
    // 0x17c2c8: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x17c2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_17c2cc:
    // 0x17c2cc: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x17c2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_17c2d0:
    // 0x17c2d0: 0x93848844  lbu         $a0, -0x77BC($gp)
    ctx->pc = 0x17c2d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_17c2d4:
    // 0x17c2d4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x17c2d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_17c2d8:
    // 0x17c2d8: 0x2085fffd  addi        $a1, $a0, -0x3
    ctx->pc = 0x17c2d8u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 4), (int32_t)4294967293, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_17c2dc:
    // 0x17c2dc: 0x2ca10008  sltiu       $at, $a1, 0x8
    ctx->pc = 0x17c2dcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_17c2e0:
    // 0x17c2e0: 0x102002fe  beqz        $at, . + 4 + (0x2FE << 2)
label_17c2e4:
    if (ctx->pc == 0x17C2E4u) {
        ctx->pc = 0x17C2E8u;
        goto label_17c2e8;
    }
    ctx->pc = 0x17C2E0u;
    {
        const bool branch_taken_0x17c2e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c2e0) {
            ctx->pc = 0x17CEDCu;
            goto label_17cedc;
        }
    }
    ctx->pc = 0x17C2E8u;
label_17c2e8:
    // 0x17c2e8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x17c2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_17c2ec:
    // 0x17c2ec: 0x246655d0  addiu       $a2, $v1, 0x55D0
    ctx->pc = 0x17c2ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 21968));
label_17c2f0:
    // 0x17c2f0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x17c2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_17c2f4:
    // 0x17c2f4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x17c2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_17c2f8:
    // 0x17c2f8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x17c2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_17c2fc:
    // 0x17c2fc: 0x800008  jr          $a0
label_17c300:
    if (ctx->pc == 0x17C300u) {
        ctx->pc = 0x17C304u;
        goto label_17c304;
    }
    ctx->pc = 0x17C2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C2FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x17C304u;
label_17c304:
    // 0x17c304: 0xc060f9c  jal         func_183E70
label_17c308:
    if (ctx->pc == 0x17C308u) {
        ctx->pc = 0x17C30Cu;
        goto label_17c30c;
    }
    ctx->pc = 0x17C304u;
    SET_GPR_U32(ctx, 31, 0x17C30Cu);
    ctx->pc = 0x183E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E70u, 0x17C304u, 0x17C30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C30Cu;
label_17c30c:
    // 0x17c30c: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17c30cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c310:
    // 0x17c310: 0x3c03019e  lui         $v1, 0x19E
    ctx->pc = 0x17c310u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)414 << 16));
label_17c314:
    // 0x17c314: 0x34651000  ori         $a1, $v1, 0x1000
    ctx->pc = 0x17c314u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
label_17c318:
    // 0x17c318: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17c318u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_17c31c:
    // 0x17c31c: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x17c31cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_17c320:
    // 0x17c320: 0xc04d87c  jal         func_1361F0
label_17c324:
    if (ctx->pc == 0x17C324u) {
        ctx->pc = 0x17C328u;
        goto label_17c328;
    }
    ctx->pc = 0x17C320u;
    SET_GPR_U32(ctx, 31, 0x17C328u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C320u, 0x17C328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C328u;
label_17c328:
    // 0x17c328: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x17c328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_17c32c:
    // 0x17c32c: 0xc053040  jal         func_14C100
label_17c330:
    if (ctx->pc == 0x17C330u) {
        ctx->pc = 0x17C334u;
        goto label_17c334;
    }
    ctx->pc = 0x17C32Cu;
    SET_GPR_U32(ctx, 31, 0x17C334u);
    ctx->pc = 0x14C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C100u, 0x17C32Cu, 0x17C334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C334u;
label_17c334:
    // 0x17c334: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x17c334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
label_17c338:
    // 0x17c338: 0x3465a000  ori         $a1, $v1, 0xA000
    ctx->pc = 0x17c338u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
label_17c33c:
    // 0x17c33c: 0x3c030181  lui         $v1, 0x181
    ctx->pc = 0x17c33cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)385 << 16));
label_17c340:
    // 0x17c340: 0x34669000  ori         $a2, $v1, 0x9000
    ctx->pc = 0x17c340u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36864);
label_17c344:
    // 0x17c344: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17c344u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c348:
    // 0x17c348: 0xc04d87c  jal         func_1361F0
label_17c34c:
    if (ctx->pc == 0x17C34Cu) {
        ctx->pc = 0x17C350u;
        goto label_17c350;
    }
    ctx->pc = 0x17C348u;
    SET_GPR_U32(ctx, 31, 0x17C350u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C348u, 0x17C350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C350u;
label_17c350:
    // 0x17c350: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17c350u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_17c354:
    // 0x17c354: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17c354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c358:
    // 0x17c358: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x17c358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_17c35c:
    // 0x17c35c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17c35cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_17c360:
    // 0x17c360: 0x24469850  addiu       $a2, $v0, -0x67B0
    ctx->pc = 0x17c360u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940752));
label_17c364:
    // 0x17c364: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x17c364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_17c368:
    // 0x17c368: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x17c368u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_17c36c:
    // 0x17c36c: 0x3c020181  lui         $v0, 0x181
    ctx->pc = 0x17c36cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)385 << 16));
label_17c370:
    // 0x17c370: 0x34449000  ori         $a0, $v0, 0x9000
    ctx->pc = 0x17c370u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
label_17c374:
    // 0x17c374: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x17c374u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c378:
    // 0x17c378: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x17c378u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_17c37c:
    // 0x17c37c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17c37cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_17c380:
    // 0x17c380: 0x24629850  addiu       $v0, $v1, -0x67B0
    ctx->pc = 0x17c380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940752));
label_17c384:
    // 0x17c384: 0x453021  addu        $a2, $v0, $a1
    ctx->pc = 0x17c384u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_17c388:
    // 0x17c388: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x17c388u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_17c38c:
    // 0x17c38c: 0xc060f9c  jal         func_183E70
label_17c390:
    if (ctx->pc == 0x17C390u) {
        ctx->pc = 0x17C394u;
        goto label_17c394;
    }
    ctx->pc = 0x17C38Cu;
    SET_GPR_U32(ctx, 31, 0x17C394u);
    ctx->pc = 0x183E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E70u, 0x17C38Cu, 0x17C394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C394u;
label_17c394:
    // 0x17c394: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17c394u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c398:
    // 0x17c398: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x17c398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
label_17c39c:
    // 0x17c39c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x17c39cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_17c3a0:
    // 0x17c3a0: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x17c3a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_17c3a4:
    // 0x17c3a4: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x17c3a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_17c3a8:
    // 0x17c3a8: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x17c3a8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_17c3ac:
    // 0x17c3ac: 0xc04d87c  jal         func_1361F0
label_17c3b0:
    if (ctx->pc == 0x17C3B0u) {
        ctx->pc = 0x17C3B4u;
        goto label_17c3b4;
    }
    ctx->pc = 0x17C3ACu;
    SET_GPR_U32(ctx, 31, 0x17C3B4u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C3ACu, 0x17C3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C3B4u;
label_17c3b4:
    // 0x17c3b4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x17c3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_17c3b8:
    // 0x17c3b8: 0xc053040  jal         func_14C100
label_17c3bc:
    if (ctx->pc == 0x17C3BCu) {
        ctx->pc = 0x17C3C0u;
        goto label_17c3c0;
    }
    ctx->pc = 0x17C3B8u;
    SET_GPR_U32(ctx, 31, 0x17C3C0u);
    ctx->pc = 0x14C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C100u, 0x17C3B8u, 0x17C3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C3C0u;
label_17c3c0:
    // 0x17c3c0: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x17c3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
label_17c3c4:
    // 0x17c3c4: 0x3465a000  ori         $a1, $v1, 0xA000
    ctx->pc = 0x17c3c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
label_17c3c8:
    // 0x17c3c8: 0x3c030182  lui         $v1, 0x182
    ctx->pc = 0x17c3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)386 << 16));
label_17c3cc:
    // 0x17c3cc: 0x34665000  ori         $a2, $v1, 0x5000
    ctx->pc = 0x17c3ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20480);
label_17c3d0:
    // 0x17c3d0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17c3d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c3d4:
    // 0x17c3d4: 0xc04d87c  jal         func_1361F0
label_17c3d8:
    if (ctx->pc == 0x17C3D8u) {
        ctx->pc = 0x17C3DCu;
        goto label_17c3dc;
    }
    ctx->pc = 0x17C3D4u;
    SET_GPR_U32(ctx, 31, 0x17C3DCu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C3D4u, 0x17C3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C3DCu;
label_17c3dc:
    // 0x17c3dc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17c3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_17c3e0:
    // 0x17c3e0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x17c3e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_17c3e4:
    // 0x17c3e4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17c3e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c3e8:
    // 0x17c3e8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x17c3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_17c3ec:
    // 0x17c3ec: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17c3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_17c3f0:
    // 0x17c3f0: 0x24659850  addiu       $a1, $v1, -0x67B0
    ctx->pc = 0x17c3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940752));
label_17c3f4:
    // 0x17c3f4: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x17c3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_17c3f8:
    // 0x17c3f8: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x17c3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_17c3fc:
    // 0x17c3fc: 0x3c020182  lui         $v0, 0x182
    ctx->pc = 0x17c3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)386 << 16));
label_17c400:
    // 0x17c400: 0x34445000  ori         $a0, $v0, 0x5000
    ctx->pc = 0x17c400u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
label_17c404:
    // 0x17c404: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17c404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c408:
    // 0x17c408: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x17c408u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_17c40c:
    // 0x17c40c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17c40cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_17c410:
    // 0x17c410: 0x24a29850  addiu       $v0, $a1, -0x67B0
    ctx->pc = 0x17c410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940752));
label_17c414:
    // 0x17c414: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x17c414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_17c418:
    // 0x17c418: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x17c418u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_17c41c:
    // 0x17c41c: 0xc060f9c  jal         func_183E70
label_17c420:
    if (ctx->pc == 0x17C420u) {
        ctx->pc = 0x17C424u;
        goto label_17c424;
    }
    ctx->pc = 0x17C41Cu;
    SET_GPR_U32(ctx, 31, 0x17C424u);
    ctx->pc = 0x183E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E70u, 0x17C41Cu, 0x17C424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C424u;
label_17c424:
    // 0x17c424: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17c424u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c428:
    // 0x17c428: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x17c428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
label_17c42c:
    // 0x17c42c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x17c42cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_17c430:
    // 0x17c430: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x17c430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_17c434:
    // 0x17c434: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x17c434u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_17c438:
    // 0x17c438: 0xc04d87c  jal         func_1361F0
label_17c43c:
    if (ctx->pc == 0x17C43Cu) {
        ctx->pc = 0x17C440u;
        goto label_17c440;
    }
    ctx->pc = 0x17C438u;
    SET_GPR_U32(ctx, 31, 0x17C440u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C438u, 0x17C440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C440u;
label_17c440:
    // 0x17c440: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x17c440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_17c444:
    // 0x17c444: 0xc053040  jal         func_14C100
label_17c448:
    if (ctx->pc == 0x17C448u) {
        ctx->pc = 0x17C44Cu;
        goto label_17c44c;
    }
    ctx->pc = 0x17C444u;
    SET_GPR_U32(ctx, 31, 0x17C44Cu);
    ctx->pc = 0x14C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C100u, 0x17C444u, 0x17C44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C44Cu;
label_17c44c:
    // 0x17c44c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x17c44cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
label_17c450:
    // 0x17c450: 0x3465a000  ori         $a1, $v1, 0xA000
    ctx->pc = 0x17c450u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
label_17c454:
    // 0x17c454: 0x3c030183  lui         $v1, 0x183
    ctx->pc = 0x17c454u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)387 << 16));
label_17c458:
    // 0x17c458: 0x34661000  ori         $a2, $v1, 0x1000
    ctx->pc = 0x17c458u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
label_17c45c:
    // 0x17c45c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17c45cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c460:
    // 0x17c460: 0xc04d87c  jal         func_1361F0
label_17c464:
    if (ctx->pc == 0x17C464u) {
        ctx->pc = 0x17C468u;
        goto label_17c468;
    }
    ctx->pc = 0x17C460u;
    SET_GPR_U32(ctx, 31, 0x17C468u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C460u, 0x17C468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C468u;
label_17c468:
    // 0x17c468: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x17c468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_17c46c:
    // 0x17c46c: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x17c46cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_17c470:
    // 0x17c470: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17c470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c474:
    // 0x17c474: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x17c474u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_17c478:
    // 0x17c478: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17c478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_17c47c:
    // 0x17c47c: 0x24429850  addiu       $v0, $v0, -0x67B0
    ctx->pc = 0x17c47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940752));
label_17c480:
    // 0x17c480: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x17c480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_17c484:
    // 0x17c484: 0xacb00000  sw          $s0, 0x0($a1)
    ctx->pc = 0x17c484u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 16));
label_17c488:
    // 0x17c488: 0x3c040183  lui         $a0, 0x183
    ctx->pc = 0x17c488u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)387 << 16));
label_17c48c:
    // 0x17c48c: 0x34831000  ori         $v1, $a0, 0x1000
    ctx->pc = 0x17c48cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4096);
label_17c490:
    // 0x17c490: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17c490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c494:
    // 0x17c494: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x17c494u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_17c498:
    // 0x17c498: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17c498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_17c49c:
    // 0x17c49c: 0x24449850  addiu       $a0, $v0, -0x67B0
    ctx->pc = 0x17c49cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940752));
label_17c4a0:
    // 0x17c4a0: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x17c4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_17c4a4:
    // 0x17c4a4: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x17c4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_17c4a8:
    // 0x17c4a8: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x17c4a8u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_17c4ac:
    // 0x17c4ac: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x17c4acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_17c4b0:
    // 0x17c4b0: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x17c4b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_17c4b4:
    // 0x17c4b4: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x17c4b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_17c4b8:
    // 0x17c4b8: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x17c4b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_17c4bc:
    // 0x17c4bc: 0xc060b1c  jal         func_182C70
label_17c4c0:
    if (ctx->pc == 0x17C4C0u) {
        ctx->pc = 0x17C4C4u;
        goto label_17c4c4;
    }
    ctx->pc = 0x17C4BCu;
    SET_GPR_U32(ctx, 31, 0x17C4C4u);
    ctx->pc = 0x182C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182C70u, 0x17C4BCu, 0x17C4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C4C4u;
label_17c4c4:
    // 0x17c4c4: 0x3c020181  lui         $v0, 0x181
    ctx->pc = 0x17c4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)385 << 16));
label_17c4c8:
    // 0x17c4c8: 0x34449000  ori         $a0, $v0, 0x9000
    ctx->pc = 0x17c4c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
label_17c4cc:
    // 0x17c4cc: 0xc060e90  jal         func_183A40
label_17c4d0:
    if (ctx->pc == 0x17C4D0u) {
        ctx->pc = 0x17C4D4u;
        goto label_17c4d4;
    }
    ctx->pc = 0x17C4CCu;
    SET_GPR_U32(ctx, 31, 0x17C4D4u);
    ctx->pc = 0x183A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183A40u, 0x17C4CCu, 0x17C4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C4D4u;
label_17c4d4:
    // 0x17c4d4: 0x10000281  b           . + 4 + (0x281 << 2)
label_17c4d8:
    if (ctx->pc == 0x17C4D8u) {
        ctx->pc = 0x17C4DCu;
        goto label_17c4dc;
    }
    ctx->pc = 0x17C4D4u;
    {
        const bool branch_taken_0x17c4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c4d4) {
            ctx->pc = 0x17CEDCu;
            goto label_17cedc;
        }
    }
    ctx->pc = 0x17C4DCu;
label_17c4dc:
    // 0x17c4dc: 0xc060f9c  jal         func_183E70
label_17c4e0:
    if (ctx->pc == 0x17C4E0u) {
        ctx->pc = 0x17C4E4u;
        goto label_17c4e4;
    }
    ctx->pc = 0x17C4DCu;
    SET_GPR_U32(ctx, 31, 0x17C4E4u);
    ctx->pc = 0x183E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E70u, 0x17C4DCu, 0x17C4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C4E4u;
label_17c4e4:
    // 0x17c4e4: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17c4e4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c4e8:
    // 0x17c4e8: 0x3c13019e  lui         $s3, 0x19E
    ctx->pc = 0x17c4e8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)414 << 16));
label_17c4ec:
    // 0x17c4ec: 0x36651000  ori         $a1, $s3, 0x1000
    ctx->pc = 0x17c4ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)4096);
label_17c4f0:
    // 0x17c4f0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17c4f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_17c4f4:
    // 0x17c4f4: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x17c4f4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_17c4f8:
    // 0x17c4f8: 0xc04d87c  jal         func_1361F0
label_17c4fc:
    if (ctx->pc == 0x17C4FCu) {
        ctx->pc = 0x17C500u;
        goto label_17c500;
    }
    ctx->pc = 0x17C4F8u;
    SET_GPR_U32(ctx, 31, 0x17C500u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C4F8u, 0x17C500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C500u;
label_17c500:
    // 0x17c500: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x17c500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_17c504:
    // 0x17c504: 0xc053040  jal         func_14C100
label_17c508:
    if (ctx->pc == 0x17C508u) {
        ctx->pc = 0x17C50Cu;
        goto label_17c50c;
    }
    ctx->pc = 0x17C504u;
    SET_GPR_U32(ctx, 31, 0x17C50Cu);
    ctx->pc = 0x14C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C100u, 0x17C504u, 0x17C50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C50Cu;
label_17c50c:
    // 0x17c50c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x17c50cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
label_17c510:
    // 0x17c510: 0x3465a000  ori         $a1, $v1, 0xA000
    ctx->pc = 0x17c510u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
label_17c514:
    // 0x17c514: 0x3c040181  lui         $a0, 0x181
    ctx->pc = 0x17c514u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)385 << 16));
label_17c518:
    // 0x17c518: 0x34869000  ori         $a2, $a0, 0x9000
    ctx->pc = 0x17c518u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
label_17c51c:
    // 0x17c51c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17c51cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c520:
    // 0x17c520: 0xc04d87c  jal         func_1361F0
label_17c524:
    if (ctx->pc == 0x17C524u) {
        ctx->pc = 0x17C528u;
        goto label_17c528;
    }
    ctx->pc = 0x17C520u;
    SET_GPR_U32(ctx, 31, 0x17C528u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C520u, 0x17C528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C528u;
label_17c528:
    // 0x17c528: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17c528u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_17c52c:
    // 0x17c52c: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x17c52cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c530:
    // 0x17c530: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x17c530u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_17c534:
    // 0x17c534: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x17c534u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
label_17c538:
    // 0x17c538: 0x24c39850  addiu       $v1, $a2, -0x67B0
    ctx->pc = 0x17c538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940752));
label_17c53c:
    // 0x17c53c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x17c53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_17c540:
    // 0x17c540: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x17c540u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_17c544:
    // 0x17c544: 0x3c030181  lui         $v1, 0x181
    ctx->pc = 0x17c544u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)385 << 16));
label_17c548:
    // 0x17c548: 0x34659000  ori         $a1, $v1, 0x9000
    ctx->pc = 0x17c548u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36864);
label_17c54c:
    // 0x17c54c: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17c54cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c550:
    // 0x17c550: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x17c550u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_17c554:
    // 0x17c554: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17c554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_17c558:
    // 0x17c558: 0x24439850  addiu       $v1, $v0, -0x67B0
    ctx->pc = 0x17c558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940752));
label_17c55c:
    // 0x17c55c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x17c55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_17c560:
    // 0x17c560: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x17c560u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
label_17c564:
    // 0x17c564: 0xc060f9c  jal         func_183E70
label_17c568:
    if (ctx->pc == 0x17C568u) {
        ctx->pc = 0x17C56Cu;
        goto label_17c56c;
    }
    ctx->pc = 0x17C564u;
    SET_GPR_U32(ctx, 31, 0x17C56Cu);
    ctx->pc = 0x183E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E70u, 0x17C564u, 0x17C56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C56Cu;
label_17c56c:
    // 0x17c56c: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17c56cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c570:
    // 0x17c570: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x17c570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
label_17c574:
    // 0x17c574: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x17c574u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_17c578:
    // 0x17c578: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x17c578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17c57c:
    // 0x17c57c: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x17c57cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_17c580:
    // 0x17c580: 0xc04d87c  jal         func_1361F0
label_17c584:
    if (ctx->pc == 0x17C584u) {
        ctx->pc = 0x17C588u;
        goto label_17c588;
    }
    ctx->pc = 0x17C580u;
    SET_GPR_U32(ctx, 31, 0x17C588u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C580u, 0x17C588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C588u;
label_17c588:
    // 0x17c588: 0x24040041  addiu       $a0, $zero, 0x41
    ctx->pc = 0x17c588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
label_17c58c:
    // 0x17c58c: 0xc053040  jal         func_14C100
label_17c590:
    if (ctx->pc == 0x17C590u) {
        ctx->pc = 0x17C594u;
        goto label_17c594;
    }
    ctx->pc = 0x17C58Cu;
    SET_GPR_U32(ctx, 31, 0x17C594u);
    ctx->pc = 0x14C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C100u, 0x17C58Cu, 0x17C594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C594u;
label_17c594:
    // 0x17c594: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x17c594u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
label_17c598:
    // 0x17c598: 0x3485a000  ori         $a1, $a0, 0xA000
    ctx->pc = 0x17c598u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)40960);
label_17c59c:
    // 0x17c59c: 0x3c040182  lui         $a0, 0x182
    ctx->pc = 0x17c59cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)386 << 16));
label_17c5a0:
    // 0x17c5a0: 0x34865000  ori         $a2, $a0, 0x5000
    ctx->pc = 0x17c5a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20480);
label_17c5a4:
    // 0x17c5a4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17c5a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c5a8:
    // 0x17c5a8: 0xc04d87c  jal         func_1361F0
label_17c5ac:
    if (ctx->pc == 0x17C5ACu) {
        ctx->pc = 0x17C5B0u;
        goto label_17c5b0;
    }
    ctx->pc = 0x17C5A8u;
    SET_GPR_U32(ctx, 31, 0x17C5B0u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C5A8u, 0x17C5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C5B0u;
label_17c5b0:
    // 0x17c5b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x17c5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17c5b4:
    // 0x17c5b4: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x17c5b4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_17c5b8:
    // 0x17c5b8: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17c5b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c5bc:
    // 0x17c5bc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x17c5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_17c5c0:
    // 0x17c5c0: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17c5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_17c5c4:
    // 0x17c5c4: 0x24a49850  addiu       $a0, $a1, -0x67B0
    ctx->pc = 0x17c5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940752));
label_17c5c8:
    // 0x17c5c8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x17c5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_17c5cc:
    // 0x17c5cc: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x17c5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_17c5d0:
    // 0x17c5d0: 0x3c030182  lui         $v1, 0x182
    ctx->pc = 0x17c5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)386 << 16));
label_17c5d4:
    // 0x17c5d4: 0x34665000  ori         $a2, $v1, 0x5000
    ctx->pc = 0x17c5d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20480);
label_17c5d8:
    // 0x17c5d8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17c5d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c5dc:
    // 0x17c5dc: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x17c5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_17c5e0:
    // 0x17c5e0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17c5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_17c5e4:
    // 0x17c5e4: 0x24449850  addiu       $a0, $v0, -0x67B0
    ctx->pc = 0x17c5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940752));
label_17c5e8:
    // 0x17c5e8: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x17c5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_17c5ec:
    // 0x17c5ec: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x17c5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
label_17c5f0:
    // 0x17c5f0: 0xc060f9c  jal         func_183E70
label_17c5f4:
    if (ctx->pc == 0x17C5F4u) {
        ctx->pc = 0x17C5F8u;
        goto label_17c5f8;
    }
    ctx->pc = 0x17C5F0u;
    SET_GPR_U32(ctx, 31, 0x17C5F8u);
    ctx->pc = 0x183E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E70u, 0x17C5F0u, 0x17C5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C5F8u;
label_17c5f8:
    // 0x17c5f8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17c5f8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c5fc:
    // 0x17c5fc: 0x70a08628  paddub      $s0, $a1, $zero
    ctx->pc = 0x17c5fcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_17c600:
    // 0x17c600: 0x3c06019e  lui         $a2, 0x19E
    ctx->pc = 0x17c600u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)414 << 16));
label_17c604:
    // 0x17c604: 0x34c51000  ori         $a1, $a2, 0x1000
    ctx->pc = 0x17c604u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4096);
label_17c608:
    // 0x17c608: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x17c608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_17c60c:
    // 0x17c60c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17c60cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c610:
    // 0x17c610: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x17c610u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_17c614:
    // 0x17c614: 0xc04d87c  jal         func_1361F0
label_17c618:
    if (ctx->pc == 0x17C618u) {
        ctx->pc = 0x17C61Cu;
        goto label_17c61c;
    }
    ctx->pc = 0x17C614u;
    SET_GPR_U32(ctx, 31, 0x17C61Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C614u, 0x17C61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C61Cu;
label_17c61c:
    // 0x17c61c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x17c61cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_17c620:
    // 0x17c620: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x17c620u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_17c624:
    // 0x17c624: 0xc053040  jal         func_14C100
label_17c628:
    if (ctx->pc == 0x17C628u) {
        ctx->pc = 0x17C62Cu;
        goto label_17c62c;
    }
    ctx->pc = 0x17C624u;
    SET_GPR_U32(ctx, 31, 0x17C62Cu);
    ctx->pc = 0x14C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C100u, 0x17C624u, 0x17C62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C62Cu;
label_17c62c:
    // 0x17c62c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17c62cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c630:
    // 0x17c630: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x17c630u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
label_17c634:
    // 0x17c634: 0x34c6a000  ori         $a2, $a2, 0xA000
    ctx->pc = 0x17c634u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)40960);
label_17c638:
    // 0x17c638: 0x3c020183  lui         $v0, 0x183
    ctx->pc = 0x17c638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)387 << 16));
label_17c63c:
    // 0x17c63c: 0x34431000  ori         $v1, $v0, 0x1000
    ctx->pc = 0x17c63cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_17c640:
    // 0x17c640: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x17c640u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_17c644:
    // 0x17c644: 0x70603628  paddub      $a2, $v1, $zero
    ctx->pc = 0x17c644u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_17c648:
    // 0x17c648: 0xc04d87c  jal         func_1361F0
label_17c64c:
    if (ctx->pc == 0x17C64Cu) {
        ctx->pc = 0x17C650u;
        goto label_17c650;
    }
    ctx->pc = 0x17C648u;
    SET_GPR_U32(ctx, 31, 0x17C650u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C648u, 0x17C650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C650u;
label_17c650:
    // 0x17c650: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x17c650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_17c654:
    // 0x17c654: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x17c654u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_17c658:
    // 0x17c658: 0x70c08e28  paddub      $s1, $a2, $zero
    ctx->pc = 0x17c658u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_17c65c:
    // 0x17c65c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17c65cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c660:
    // 0x17c660: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x17c660u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_17c664:
    // 0x17c664: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17c664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_17c668:
    // 0x17c668: 0x24459850  addiu       $a1, $v0, -0x67B0
    ctx->pc = 0x17c668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940752));
label_17c66c:
    // 0x17c66c: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x17c66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_17c670:
    // 0x17c670: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x17c670u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_17c674:
    // 0x17c674: 0x3c020183  lui         $v0, 0x183
    ctx->pc = 0x17c674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)387 << 16));
label_17c678:
    // 0x17c678: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x17c678u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_17c67c:
    // 0x17c67c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x17c67cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c680:
    // 0x17c680: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x17c680u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_17c684:
    // 0x17c684: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17c684u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_17c688:
    // 0x17c688: 0x24a39850  addiu       $v1, $a1, -0x67B0
    ctx->pc = 0x17c688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940752));
label_17c68c:
    // 0x17c68c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x17c68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_17c690:
    // 0x17c690: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x17c690u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
label_17c694:
    // 0x17c694: 0xc060f9c  jal         func_183E70
label_17c698:
    if (ctx->pc == 0x17C698u) {
        ctx->pc = 0x17C69Cu;
        goto label_17c69c;
    }
    ctx->pc = 0x17C694u;
    SET_GPR_U32(ctx, 31, 0x17C69Cu);
    ctx->pc = 0x183E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E70u, 0x17C694u, 0x17C69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C69Cu;
label_17c69c:
    // 0x17c69c: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17c69cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c6a0:
    // 0x17c6a0: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x17c6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
label_17c6a4:
    // 0x17c6a4: 0x34431000  ori         $v1, $v0, 0x1000
    ctx->pc = 0x17c6a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_17c6a8:
    // 0x17c6a8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x17c6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_17c6ac:
    // 0x17c6ac: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17c6acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c6b0:
    // 0x17c6b0: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x17c6b0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_17c6b4:
    // 0x17c6b4: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x17c6b4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_17c6b8:
    // 0x17c6b8: 0xc04d87c  jal         func_1361F0
label_17c6bc:
    if (ctx->pc == 0x17C6BCu) {
        ctx->pc = 0x17C6C0u;
        goto label_17c6c0;
    }
    ctx->pc = 0x17C6B8u;
    SET_GPR_U32(ctx, 31, 0x17C6C0u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C6B8u, 0x17C6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C6C0u;
label_17c6c0:
    // 0x17c6c0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17c6c0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c6c4:
    // 0x17c6c4: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x17c6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_17c6c8:
    // 0x17c6c8: 0xc053040  jal         func_14C100
label_17c6cc:
    if (ctx->pc == 0x17C6CCu) {
        ctx->pc = 0x17C6D0u;
        goto label_17c6d0;
    }
    ctx->pc = 0x17C6C8u;
    SET_GPR_U32(ctx, 31, 0x17C6D0u);
    ctx->pc = 0x14C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C100u, 0x17C6C8u, 0x17C6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C6D0u;
label_17c6d0:
    // 0x17c6d0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17c6d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c6d4:
    // 0x17c6d4: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x17c6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
label_17c6d8:
    // 0x17c6d8: 0x3442a000  ori         $v0, $v0, 0xA000
    ctx->pc = 0x17c6d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
label_17c6dc:
    // 0x17c6dc: 0x3c050183  lui         $a1, 0x183
    ctx->pc = 0x17c6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)387 << 16));
label_17c6e0:
    // 0x17c6e0: 0x34a6d000  ori         $a2, $a1, 0xD000
    ctx->pc = 0x17c6e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)53248);
label_17c6e4:
    // 0x17c6e4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17c6e4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c6e8:
    // 0x17c6e8: 0xc04d87c  jal         func_1361F0
label_17c6ec:
    if (ctx->pc == 0x17C6ECu) {
        ctx->pc = 0x17C6F0u;
        goto label_17c6f0;
    }
    ctx->pc = 0x17C6E8u;
    SET_GPR_U32(ctx, 31, 0x17C6F0u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C6E8u, 0x17C6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C6F0u;
label_17c6f0:
    // 0x17c6f0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17c6f0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c6f4:
    // 0x17c6f4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x17c6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_17c6f8:
    // 0x17c6f8: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x17c6f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_17c6fc:
    // 0x17c6fc: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x17c6fcu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c700:
    // 0x17c700: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17c700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c704:
    // 0x17c704: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x17c704u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_17c708:
    // 0x17c708: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17c708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_17c70c:
    // 0x17c70c: 0x24439850  addiu       $v1, $v0, -0x67B0
    ctx->pc = 0x17c70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940752));
label_17c710:
    // 0x17c710: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x17c710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_17c714:
    // 0x17c714: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x17c714u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_17c718:
    // 0x17c718: 0x3c020183  lui         $v0, 0x183
    ctx->pc = 0x17c718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)387 << 16));
label_17c71c:
    // 0x17c71c: 0x3447d000  ori         $a3, $v0, 0xD000
    ctx->pc = 0x17c71cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
label_17c720:
    // 0x17c720: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17c720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c724:
    // 0x17c724: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x17c724u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_17c728:
    // 0x17c728: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x17c728u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
label_17c72c:
    // 0x17c72c: 0x24c59850  addiu       $a1, $a2, -0x67B0
    ctx->pc = 0x17c72cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940752));
label_17c730:
    // 0x17c730: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x17c730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_17c734:
    // 0x17c734: 0xac670004  sw          $a3, 0x4($v1)
    ctx->pc = 0x17c734u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 7));
label_17c738:
    // 0x17c738: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x17c738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_17c73c:
    // 0x17c73c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x17c73cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_17c740:
    // 0x17c740: 0x70609628  paddub      $s2, $v1, $zero
    ctx->pc = 0x17c740u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_17c744:
    // 0x17c744: 0x2411001e  addiu       $s1, $zero, 0x1E
    ctx->pc = 0x17c744u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_17c748:
    // 0x17c748: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17c748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c74c:
    // 0x17c74c: 0x70409e28  paddub      $s3, $v0, $zero
    ctx->pc = 0x17c74cu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c750:
    // 0x17c750: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x17c750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_17c754:
    // 0x17c754: 0xc060bb8  jal         func_182EE0
label_17c758:
    if (ctx->pc == 0x17C758u) {
        ctx->pc = 0x17C75Cu;
        goto label_17c75c;
    }
    ctx->pc = 0x17C754u;
    SET_GPR_U32(ctx, 31, 0x17C75Cu);
    ctx->pc = 0x182EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182EE0u, 0x17C754u, 0x17C75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C75Cu;
label_17c75c:
    // 0x17c75c: 0x100001df  b           . + 4 + (0x1DF << 2)
label_17c760:
    if (ctx->pc == 0x17C760u) {
        ctx->pc = 0x17C764u;
        goto label_17c764;
    }
    ctx->pc = 0x17C75Cu;
    {
        const bool branch_taken_0x17c75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c75c) {
            ctx->pc = 0x17CEDCu;
            goto label_17cedc;
        }
    }
    ctx->pc = 0x17C764u;
label_17c764:
    // 0x17c764: 0xc060f9c  jal         func_183E70
label_17c768:
    if (ctx->pc == 0x17C768u) {
        ctx->pc = 0x17C76Cu;
        goto label_17c76c;
    }
    ctx->pc = 0x17C764u;
    SET_GPR_U32(ctx, 31, 0x17C76Cu);
    ctx->pc = 0x183E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E70u, 0x17C764u, 0x17C76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C76Cu;
label_17c76c:
    // 0x17c76c: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17c76cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c770:
    // 0x17c770: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x17c770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
label_17c774:
    // 0x17c774: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x17c774u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_17c778:
    // 0x17c778: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17c778u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_17c77c:
    // 0x17c77c: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x17c77cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_17c780:
    // 0x17c780: 0xc04d87c  jal         func_1361F0
label_17c784:
    if (ctx->pc == 0x17C784u) {
        ctx->pc = 0x17C788u;
        goto label_17c788;
    }
    ctx->pc = 0x17C780u;
    SET_GPR_U32(ctx, 31, 0x17C788u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C780u, 0x17C788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C788u;
label_17c788:
    // 0x17c788: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17c788u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c78c:
    // 0x17c78c: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x17c78cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_17c790:
    // 0x17c790: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17c790u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c794:
    // 0x17c794: 0xc053040  jal         func_14C100
label_17c798:
    if (ctx->pc == 0x17C798u) {
        ctx->pc = 0x17C79Cu;
        goto label_17c79c;
    }
    ctx->pc = 0x17C794u;
    SET_GPR_U32(ctx, 31, 0x17C79Cu);
    ctx->pc = 0x14C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C100u, 0x17C794u, 0x17C79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C79Cu;
label_17c79c:
    // 0x17c79c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17c79cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c7a0:
    // 0x17c7a0: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x17c7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
label_17c7a4:
    // 0x17c7a4: 0x3443a000  ori         $v1, $v0, 0xA000
    ctx->pc = 0x17c7a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
label_17c7a8:
    // 0x17c7a8: 0x3c110181  lui         $s1, 0x181
    ctx->pc = 0x17c7a8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)385 << 16));
label_17c7ac:
    // 0x17c7ac: 0x36269000  ori         $a2, $s1, 0x9000
    ctx->pc = 0x17c7acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)36864);
label_17c7b0:
    // 0x17c7b0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x17c7b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_17c7b4:
    // 0x17c7b4: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x17c7b4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_17c7b8:
    // 0x17c7b8: 0xc04d87c  jal         func_1361F0
label_17c7bc:
    if (ctx->pc == 0x17C7BCu) {
        ctx->pc = 0x17C7C0u;
        goto label_17c7c0;
    }
    ctx->pc = 0x17C7B8u;
    SET_GPR_U32(ctx, 31, 0x17C7C0u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C7B8u, 0x17C7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C7C0u;
label_17c7c0:
    // 0x17c7c0: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17c7c0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_17c7c4:
    // 0x17c7c4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17c7c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c7c8:
    // 0x17c7c8: 0x230c0  sll         $a2, $v0, 3
    ctx->pc = 0x17c7c8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_17c7cc:
    // 0x17c7cc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17c7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_17c7d0:
    // 0x17c7d0: 0x24629850  addiu       $v0, $v1, -0x67B0
    ctx->pc = 0x17c7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940752));
label_17c7d4:
    // 0x17c7d4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x17c7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_17c7d8:
    // 0x17c7d8: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x17c7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_17c7dc:
    // 0x17c7dc: 0x3c020181  lui         $v0, 0x181
    ctx->pc = 0x17c7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)385 << 16));
label_17c7e0:
    // 0x17c7e0: 0x34449000  ori         $a0, $v0, 0x9000
    ctx->pc = 0x17c7e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
label_17c7e4:
    // 0x17c7e4: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x17c7e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c7e8:
    // 0x17c7e8: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x17c7e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_17c7ec:
    // 0x17c7ec: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17c7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_17c7f0:
    // 0x17c7f0: 0x24439850  addiu       $v1, $v0, -0x67B0
    ctx->pc = 0x17c7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940752));
label_17c7f4:
    // 0x17c7f4: 0x663821  addu        $a3, $v1, $a2
    ctx->pc = 0x17c7f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_17c7f8:
    // 0x17c7f8: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x17c7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_17c7fc:
    // 0x17c7fc: 0xc060f9c  jal         func_183E70
label_17c800:
    if (ctx->pc == 0x17C800u) {
        ctx->pc = 0x17C804u;
        goto label_17c804;
    }
    ctx->pc = 0x17C7FCu;
    SET_GPR_U32(ctx, 31, 0x17C804u);
    ctx->pc = 0x183E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E70u, 0x17C7FCu, 0x17C804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C804u;
label_17c804:
    // 0x17c804: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17c804u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c808:
    // 0x17c808: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x17c808u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_17c80c:
    // 0x17c80c: 0x3c06019e  lui         $a2, 0x19E
    ctx->pc = 0x17c80cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)414 << 16));
label_17c810:
    // 0x17c810: 0x34c51000  ori         $a1, $a2, 0x1000
    ctx->pc = 0x17c810u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4096);
label_17c814:
    // 0x17c814: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x17c814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_17c818:
    // 0x17c818: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x17c818u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_17c81c:
    // 0x17c81c: 0xc04d87c  jal         func_1361F0
label_17c820:
    if (ctx->pc == 0x17C820u) {
        ctx->pc = 0x17C824u;
        goto label_17c824;
    }
    ctx->pc = 0x17C81Cu;
    SET_GPR_U32(ctx, 31, 0x17C824u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C81Cu, 0x17C824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C824u;
label_17c824:
    // 0x17c824: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17c824u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c828:
    // 0x17c828: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x17c828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_17c82c:
    // 0x17c82c: 0xc053040  jal         func_14C100
label_17c830:
    if (ctx->pc == 0x17C830u) {
        ctx->pc = 0x17C834u;
        goto label_17c834;
    }
    ctx->pc = 0x17C82Cu;
    SET_GPR_U32(ctx, 31, 0x17C834u);
    ctx->pc = 0x14C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C100u, 0x17C82Cu, 0x17C834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C834u;
label_17c834:
    // 0x17c834: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17c834u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c838:
    // 0x17c838: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x17c838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
label_17c83c:
    // 0x17c83c: 0x3465a000  ori         $a1, $v1, 0xA000
    ctx->pc = 0x17c83cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
label_17c840:
    // 0x17c840: 0x3c030182  lui         $v1, 0x182
    ctx->pc = 0x17c840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)386 << 16));
label_17c844:
    // 0x17c844: 0x34665000  ori         $a2, $v1, 0x5000
    ctx->pc = 0x17c844u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20480);
label_17c848:
    // 0x17c848: 0xc04d87c  jal         func_1361F0
label_17c84c:
    if (ctx->pc == 0x17C84Cu) {
        ctx->pc = 0x17C850u;
        goto label_17c850;
    }
    ctx->pc = 0x17C848u;
    SET_GPR_U32(ctx, 31, 0x17C850u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C848u, 0x17C850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C850u;
label_17c850:
    // 0x17c850: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17c850u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c854:
    // 0x17c854: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x17c854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_17c858:
    // 0x17c858: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x17c858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_17c85c:
    // 0x17c85c: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x17c85cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c860:
    // 0x17c860: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x17c860u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c864:
    // 0x17c864: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x17c864u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_17c868:
    // 0x17c868: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17c868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_17c86c:
    // 0x17c86c: 0x24449850  addiu       $a0, $v0, -0x67B0
    ctx->pc = 0x17c86cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940752));
label_17c870:
    // 0x17c870: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x17c870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_17c874:
    // 0x17c874: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x17c874u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_17c878:
    // 0x17c878: 0x3c030182  lui         $v1, 0x182
    ctx->pc = 0x17c878u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)386 << 16));
label_17c87c:
    // 0x17c87c: 0x34655000  ori         $a1, $v1, 0x5000
    ctx->pc = 0x17c87cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20480);
label_17c880:
    // 0x17c880: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x17c880u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c884:
    // 0x17c884: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x17c884u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_17c888:
    // 0x17c888: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17c888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_17c88c:
    // 0x17c88c: 0x24429850  addiu       $v0, $v0, -0x67B0
    ctx->pc = 0x17c88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940752));
label_17c890:
    // 0x17c890: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17c890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_17c894:
    // 0x17c894: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x17c894u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
label_17c898:
    // 0x17c898: 0xc060f9c  jal         func_183E70
label_17c89c:
    if (ctx->pc == 0x17C89Cu) {
        ctx->pc = 0x17C8A0u;
        goto label_17c8a0;
    }
    ctx->pc = 0x17C898u;
    SET_GPR_U32(ctx, 31, 0x17C8A0u);
    ctx->pc = 0x183E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E70u, 0x17C898u, 0x17C8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C8A0u;
label_17c8a0:
    // 0x17c8a0: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17c8a0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c8a4:
    // 0x17c8a4: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x17c8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
label_17c8a8:
    // 0x17c8a8: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x17c8a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_17c8ac:
    // 0x17c8ac: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x17c8acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_17c8b0:
    // 0x17c8b0: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x17c8b0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_17c8b4:
    // 0x17c8b4: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x17c8b4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_17c8b8:
    // 0x17c8b8: 0xc04d87c  jal         func_1361F0
label_17c8bc:
    if (ctx->pc == 0x17C8BCu) {
        ctx->pc = 0x17C8C0u;
        goto label_17c8c0;
    }
    ctx->pc = 0x17C8B8u;
    SET_GPR_U32(ctx, 31, 0x17C8C0u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C8B8u, 0x17C8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C8C0u;
label_17c8c0:
    // 0x17c8c0: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x17c8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_17c8c4:
    // 0x17c8c4: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x17c8c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_17c8c8:
    // 0x17c8c8: 0xc053040  jal         func_14C100
label_17c8cc:
    if (ctx->pc == 0x17C8CCu) {
        ctx->pc = 0x17C8D0u;
        goto label_17c8d0;
    }
    ctx->pc = 0x17C8C8u;
    SET_GPR_U32(ctx, 31, 0x17C8D0u);
    ctx->pc = 0x14C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C100u, 0x17C8C8u, 0x17C8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C8D0u;
label_17c8d0:
    // 0x17c8d0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17c8d0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c8d4:
    // 0x17c8d4: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x17c8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
label_17c8d8:
    // 0x17c8d8: 0x3443a000  ori         $v1, $v0, 0xA000
    ctx->pc = 0x17c8d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
label_17c8dc:
    // 0x17c8dc: 0x3c020183  lui         $v0, 0x183
    ctx->pc = 0x17c8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)387 << 16));
label_17c8e0:
    // 0x17c8e0: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x17c8e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_17c8e4:
    // 0x17c8e4: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x17c8e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_17c8e8:
    // 0x17c8e8: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x17c8e8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_17c8ec:
    // 0x17c8ec: 0xc04d87c  jal         func_1361F0
label_17c8f0:
    if (ctx->pc == 0x17C8F0u) {
        ctx->pc = 0x17C8F4u;
        goto label_17c8f4;
    }
    ctx->pc = 0x17C8ECu;
    SET_GPR_U32(ctx, 31, 0x17C8F4u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C8ECu, 0x17C8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C8F4u;
label_17c8f4:
    // 0x17c8f4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17c8f4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c8f8:
    // 0x17c8f8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x17c8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_17c8fc:
    // 0x17c8fc: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x17c8fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_17c900:
    // 0x17c900: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17c900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c904:
    // 0x17c904: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x17c904u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_17c908:
    // 0x17c908: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17c908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_17c90c:
    // 0x17c90c: 0x24459850  addiu       $a1, $v0, -0x67B0
    ctx->pc = 0x17c90cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940752));
label_17c910:
    // 0x17c910: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x17c910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_17c914:
    // 0x17c914: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x17c914u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_17c918:
    // 0x17c918: 0x3c030183  lui         $v1, 0x183
    ctx->pc = 0x17c918u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)387 << 16));
label_17c91c:
    // 0x17c91c: 0x34661000  ori         $a2, $v1, 0x1000
    ctx->pc = 0x17c91cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
label_17c920:
    // 0x17c920: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17c920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c924:
    // 0x17c924: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x17c924u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_17c928:
    // 0x17c928: 0x3c110086  lui         $s1, 0x86
    ctx->pc = 0x17c928u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)134 << 16));
label_17c92c:
    // 0x17c92c: 0x26239850  addiu       $v1, $s1, -0x67B0
    ctx->pc = 0x17c92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294940752));
label_17c930:
    // 0x17c930: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x17c930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_17c934:
    // 0x17c934: 0xac860004  sw          $a2, 0x4($a0)
    ctx->pc = 0x17c934u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
label_17c938:
    // 0x17c938: 0xc060f9c  jal         func_183E70
label_17c93c:
    if (ctx->pc == 0x17C93Cu) {
        ctx->pc = 0x17C940u;
        goto label_17c940;
    }
    ctx->pc = 0x17C938u;
    SET_GPR_U32(ctx, 31, 0x17C940u);
    ctx->pc = 0x183E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E70u, 0x17C938u, 0x17C940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C940u;
label_17c940:
    // 0x17c940: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17c940u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c944:
    // 0x17c944: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x17c944u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_17c948:
    // 0x17c948: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x17c948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
label_17c94c:
    // 0x17c94c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x17c94cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_17c950:
    // 0x17c950: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x17c950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_17c954:
    // 0x17c954: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x17c954u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_17c958:
    // 0x17c958: 0xc04d87c  jal         func_1361F0
label_17c95c:
    if (ctx->pc == 0x17C95Cu) {
        ctx->pc = 0x17C960u;
        goto label_17c960;
    }
    ctx->pc = 0x17C958u;
    SET_GPR_U32(ctx, 31, 0x17C960u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C958u, 0x17C960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C960u;
label_17c960:
    // 0x17c960: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x17c960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_17c964:
    // 0x17c964: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17c964u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c968:
    // 0x17c968: 0xc053040  jal         func_14C100
label_17c96c:
    if (ctx->pc == 0x17C96Cu) {
        ctx->pc = 0x17C970u;
        goto label_17c970;
    }
    ctx->pc = 0x17C968u;
    SET_GPR_U32(ctx, 31, 0x17C970u);
    ctx->pc = 0x14C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C100u, 0x17C968u, 0x17C970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C970u;
label_17c970:
    // 0x17c970: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17c970u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c974:
    // 0x17c974: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x17c974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
label_17c978:
    // 0x17c978: 0x3445a000  ori         $a1, $v0, 0xA000
    ctx->pc = 0x17c978u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
label_17c97c:
    // 0x17c97c: 0x3c020183  lui         $v0, 0x183
    ctx->pc = 0x17c97cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)387 << 16));
label_17c980:
    // 0x17c980: 0x3446d000  ori         $a2, $v0, 0xD000
    ctx->pc = 0x17c980u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
label_17c984:
    // 0x17c984: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x17c984u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_17c988:
    // 0x17c988: 0xc04d87c  jal         func_1361F0
label_17c98c:
    if (ctx->pc == 0x17C98Cu) {
        ctx->pc = 0x17C990u;
        goto label_17c990;
    }
    ctx->pc = 0x17C988u;
    SET_GPR_U32(ctx, 31, 0x17C990u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C988u, 0x17C990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C990u;
label_17c990:
    // 0x17c990: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17c990u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c994:
    // 0x17c994: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x17c994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_17c998:
    // 0x17c998: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17c998u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_17c99c:
    // 0x17c99c: 0x70808e28  paddub      $s1, $a0, $zero
    ctx->pc = 0x17c99cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_17c9a0:
    // 0x17c9a0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17c9a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c9a4:
    // 0x17c9a4: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x17c9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_17c9a8:
    // 0x17c9a8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17c9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_17c9ac:
    // 0x17c9ac: 0x24459850  addiu       $a1, $v0, -0x67B0
    ctx->pc = 0x17c9acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940752));
label_17c9b0:
    // 0x17c9b0: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x17c9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_17c9b4:
    // 0x17c9b4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x17c9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_17c9b8:
    // 0x17c9b8: 0x3c030183  lui         $v1, 0x183
    ctx->pc = 0x17c9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)387 << 16));
label_17c9bc:
    // 0x17c9bc: 0x3466d000  ori         $a2, $v1, 0xD000
    ctx->pc = 0x17c9bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53248);
label_17c9c0:
    // 0x17c9c0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17c9c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17c9c4:
    // 0x17c9c4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x17c9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_17c9c8:
    // 0x17c9c8: 0x3c110086  lui         $s1, 0x86
    ctx->pc = 0x17c9c8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)134 << 16));
label_17c9cc:
    // 0x17c9cc: 0x26229850  addiu       $v0, $s1, -0x67B0
    ctx->pc = 0x17c9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294940752));
label_17c9d0:
    // 0x17c9d0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17c9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_17c9d4:
    // 0x17c9d4: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x17c9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
label_17c9d8:
    // 0x17c9d8: 0x3c020184  lui         $v0, 0x184
    ctx->pc = 0x17c9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)388 << 16));
label_17c9dc:
    // 0x17c9dc: 0x34429000  ori         $v0, $v0, 0x9000
    ctx->pc = 0x17c9dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
label_17c9e0:
    // 0x17c9e0: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17c9e0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17c9e4:
    // 0x17c9e4: 0x3c03019e  lui         $v1, 0x19E
    ctx->pc = 0x17c9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)414 << 16));
label_17c9e8:
    // 0x17c9e8: 0x34651000  ori         $a1, $v1, 0x1000
    ctx->pc = 0x17c9e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
label_17c9ec:
    // 0x17c9ec: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x17c9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_17c9f0:
    // 0x17c9f0: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x17c9f0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_17c9f4:
    // 0x17c9f4: 0xc04d87c  jal         func_1361F0
label_17c9f8:
    if (ctx->pc == 0x17C9F8u) {
        ctx->pc = 0x17C9FCu;
        goto label_17c9fc;
    }
    ctx->pc = 0x17C9F4u;
    SET_GPR_U32(ctx, 31, 0x17C9FCu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17C9F4u, 0x17C9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C9FCu;
label_17c9fc:
    // 0x17c9fc: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x17c9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
label_17ca00:
    // 0x17ca00: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x17ca00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_17ca04:
    // 0x17ca04: 0x240400c8  addiu       $a0, $zero, 0xC8
    ctx->pc = 0x17ca04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
label_17ca08:
    // 0x17ca08: 0xc04db6c  jal         func_136DB0
label_17ca0c:
    if (ctx->pc == 0x17CA0Cu) {
        ctx->pc = 0x17CA10u;
        goto label_17ca10;
    }
    ctx->pc = 0x17CA08u;
    SET_GPR_U32(ctx, 31, 0x17CA10u);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x17CA08u, 0x17CA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CA10u;
label_17ca10:
    // 0x17ca10: 0x3c13019e  lui         $s3, 0x19E
    ctx->pc = 0x17ca10u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)414 << 16));
label_17ca14:
    // 0x17ca14: 0x36651000  ori         $a1, $s3, 0x1000
    ctx->pc = 0x17ca14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)4096);
label_17ca18:
    // 0x17ca18: 0x3c020185  lui         $v0, 0x185
    ctx->pc = 0x17ca18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)389 << 16));
label_17ca1c:
    // 0x17ca1c: 0x34465000  ori         $a2, $v0, 0x5000
    ctx->pc = 0x17ca1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
label_17ca20:
    // 0x17ca20: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x17ca20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_17ca24:
    // 0x17ca24: 0xc04d87c  jal         func_1361F0
label_17ca28:
    if (ctx->pc == 0x17CA28u) {
        ctx->pc = 0x17CA2Cu;
        goto label_17ca2c;
    }
    ctx->pc = 0x17CA24u;
    SET_GPR_U32(ctx, 31, 0x17CA2Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17CA24u, 0x17CA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CA2Cu;
label_17ca2c:
    // 0x17ca2c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x17ca2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_17ca30:
    // 0x17ca30: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17ca30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_17ca34:
    // 0x17ca34: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x17ca34u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17ca38:
    // 0x17ca38: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x17ca38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_17ca3c:
    // 0x17ca3c: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x17ca3cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_17ca40:
    // 0x17ca40: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x17ca40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_17ca44:
    // 0x17ca44: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17ca44u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17ca48:
    // 0x17ca48: 0xc060c64  jal         func_183190
label_17ca4c:
    if (ctx->pc == 0x17CA4Cu) {
        ctx->pc = 0x17CA50u;
        goto label_17ca50;
    }
    ctx->pc = 0x17CA48u;
    SET_GPR_U32(ctx, 31, 0x17CA50u);
    ctx->pc = 0x183190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183190u, 0x17CA48u, 0x17CA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CA50u;
label_17ca50:
    // 0x17ca50: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17ca50u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17ca54:
    // 0x17ca54: 0x10000121  b           . + 4 + (0x121 << 2)
label_17ca58:
    if (ctx->pc == 0x17CA58u) {
        ctx->pc = 0x17CA5Cu;
        goto label_17ca5c;
    }
    ctx->pc = 0x17CA54u;
    {
        const bool branch_taken_0x17ca54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ca54) {
            ctx->pc = 0x17CEDCu;
            goto label_17cedc;
        }
    }
    ctx->pc = 0x17CA5Cu;
label_17ca5c:
    // 0x17ca5c: 0xc060f9c  jal         func_183E70
label_17ca60:
    if (ctx->pc == 0x17CA60u) {
        ctx->pc = 0x17CA64u;
        goto label_17ca64;
    }
    ctx->pc = 0x17CA5Cu;
    SET_GPR_U32(ctx, 31, 0x17CA64u);
    ctx->pc = 0x183E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E70u, 0x17CA5Cu, 0x17CA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CA64u;
label_17ca64:
    // 0x17ca64: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17ca64u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17ca68:
    // 0x17ca68: 0x3c03019e  lui         $v1, 0x19E
    ctx->pc = 0x17ca68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)414 << 16));
label_17ca6c:
    // 0x17ca6c: 0x34651000  ori         $a1, $v1, 0x1000
    ctx->pc = 0x17ca6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
label_17ca70:
    // 0x17ca70: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17ca70u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_17ca74:
    // 0x17ca74: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x17ca74u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_17ca78:
    // 0x17ca78: 0xc04d87c  jal         func_1361F0
label_17ca7c:
    if (ctx->pc == 0x17CA7Cu) {
        ctx->pc = 0x17CA80u;
        goto label_17ca80;
    }
    ctx->pc = 0x17CA78u;
    SET_GPR_U32(ctx, 31, 0x17CA80u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17CA78u, 0x17CA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CA80u;
label_17ca80:
    // 0x17ca80: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x17ca80u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17ca84:
    // 0x17ca84: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x17ca84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_17ca88:
    // 0x17ca88: 0xc053040  jal         func_14C100
label_17ca8c:
    if (ctx->pc == 0x17CA8Cu) {
        ctx->pc = 0x17CA90u;
        goto label_17ca90;
    }
    ctx->pc = 0x17CA88u;
    SET_GPR_U32(ctx, 31, 0x17CA90u);
    ctx->pc = 0x14C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C100u, 0x17CA88u, 0x17CA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CA90u;
label_17ca90:
    // 0x17ca90: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x17ca90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
label_17ca94:
    // 0x17ca94: 0x3485a000  ori         $a1, $a0, 0xA000
    ctx->pc = 0x17ca94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)40960);
label_17ca98:
    // 0x17ca98: 0x3c030181  lui         $v1, 0x181
    ctx->pc = 0x17ca98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)385 << 16));
label_17ca9c:
    // 0x17ca9c: 0x34669000  ori         $a2, $v1, 0x9000
    ctx->pc = 0x17ca9cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36864);
label_17caa0:
    // 0x17caa0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17caa0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17caa4:
    // 0x17caa4: 0xc04d87c  jal         func_1361F0
label_17caa8:
    if (ctx->pc == 0x17CAA8u) {
        ctx->pc = 0x17CAACu;
        goto label_17caac;
    }
    ctx->pc = 0x17CAA4u;
    SET_GPR_U32(ctx, 31, 0x17CAACu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17CAA4u, 0x17CAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CAACu;
label_17caac:
    // 0x17caac: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17caacu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_17cab0:
    // 0x17cab0: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x17cab0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17cab4:
    // 0x17cab4: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x17cab4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_17cab8:
    // 0x17cab8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17cab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_17cabc:
    // 0x17cabc: 0x24449850  addiu       $a0, $v0, -0x67B0
    ctx->pc = 0x17cabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940752));
label_17cac0:
    // 0x17cac0: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x17cac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_17cac4:
    // 0x17cac4: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x17cac4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_17cac8:
    // 0x17cac8: 0x3c020181  lui         $v0, 0x181
    ctx->pc = 0x17cac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)385 << 16));
label_17cacc:
    // 0x17cacc: 0x34439000  ori         $v1, $v0, 0x9000
    ctx->pc = 0x17caccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
label_17cad0:
    // 0x17cad0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17cad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17cad4:
    // 0x17cad4: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x17cad4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_17cad8:
    // 0x17cad8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17cad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_17cadc:
    // 0x17cadc: 0x24449850  addiu       $a0, $v0, -0x67B0
    ctx->pc = 0x17cadcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940752));
label_17cae0:
    // 0x17cae0: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x17cae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_17cae4:
    // 0x17cae4: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x17cae4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_17cae8:
    // 0x17cae8: 0xc060f9c  jal         func_183E70
label_17caec:
    if (ctx->pc == 0x17CAECu) {
        ctx->pc = 0x17CAF0u;
        goto label_17caf0;
    }
    ctx->pc = 0x17CAE8u;
    SET_GPR_U32(ctx, 31, 0x17CAF0u);
    ctx->pc = 0x183E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E70u, 0x17CAE8u, 0x17CAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CAF0u;
label_17caf0:
    // 0x17caf0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17caf0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17caf4:
    // 0x17caf4: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x17caf4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_17caf8:
    // 0x17caf8: 0x3c05019e  lui         $a1, 0x19E
    ctx->pc = 0x17caf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)414 << 16));
label_17cafc:
    // 0x17cafc: 0x34a21000  ori         $v0, $a1, 0x1000
    ctx->pc = 0x17cafcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4096);
label_17cb00:
    // 0x17cb00: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x17cb00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_17cb04:
    // 0x17cb04: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17cb04u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17cb08:
    // 0x17cb08: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x17cb08u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_17cb0c:
    // 0x17cb0c: 0xc04d87c  jal         func_1361F0
label_17cb10:
    if (ctx->pc == 0x17CB10u) {
        ctx->pc = 0x17CB14u;
        goto label_17cb14;
    }
    ctx->pc = 0x17CB0Cu;
    SET_GPR_U32(ctx, 31, 0x17CB14u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17CB0Cu, 0x17CB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CB14u;
label_17cb14:
    // 0x17cb14: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x17cb14u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17cb18:
    // 0x17cb18: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x17cb18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_17cb1c:
    // 0x17cb1c: 0xc053040  jal         func_14C100
label_17cb20:
    if (ctx->pc == 0x17CB20u) {
        ctx->pc = 0x17CB24u;
        goto label_17cb24;
    }
    ctx->pc = 0x17CB1Cu;
    SET_GPR_U32(ctx, 31, 0x17CB24u);
    ctx->pc = 0x14C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C100u, 0x17CB1Cu, 0x17CB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CB24u;
label_17cb24:
    // 0x17cb24: 0x3c1100ff  lui         $s1, 0xFF
    ctx->pc = 0x17cb24u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)255 << 16));
label_17cb28:
    // 0x17cb28: 0x3625a000  ori         $a1, $s1, 0xA000
    ctx->pc = 0x17cb28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)40960);
label_17cb2c:
    // 0x17cb2c: 0x3c030182  lui         $v1, 0x182
    ctx->pc = 0x17cb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)386 << 16));
label_17cb30:
    // 0x17cb30: 0x34665000  ori         $a2, $v1, 0x5000
    ctx->pc = 0x17cb30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20480);
label_17cb34:
    // 0x17cb34: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17cb34u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17cb38:
    // 0x17cb38: 0xc04d87c  jal         func_1361F0
label_17cb3c:
    if (ctx->pc == 0x17CB3Cu) {
        ctx->pc = 0x17CB40u;
        goto label_17cb40;
    }
    ctx->pc = 0x17CB38u;
    SET_GPR_U32(ctx, 31, 0x17CB40u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17CB38u, 0x17CB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CB40u;
label_17cb40:
    // 0x17cb40: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17cb40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_17cb44:
    // 0x17cb44: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17cb44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_17cb48:
    // 0x17cb48: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x17cb48u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_17cb4c:
    // 0x17cb4c: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x17cb4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17cb50:
    // 0x17cb50: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x17cb50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_17cb54:
    // 0x17cb54: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17cb54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_17cb58:
    // 0x17cb58: 0x24669850  addiu       $a2, $v1, -0x67B0
    ctx->pc = 0x17cb58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940752));
label_17cb5c:
    // 0x17cb5c: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x17cb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_17cb60:
    // 0x17cb60: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x17cb60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_17cb64:
    // 0x17cb64: 0x3c050182  lui         $a1, 0x182
    ctx->pc = 0x17cb64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)386 << 16));
label_17cb68:
    // 0x17cb68: 0x34a35000  ori         $v1, $a1, 0x5000
    ctx->pc = 0x17cb68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20480);
label_17cb6c:
    // 0x17cb6c: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17cb6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17cb70:
    // 0x17cb70: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x17cb70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_17cb74:
    // 0x17cb74: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17cb74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_17cb78:
    // 0x17cb78: 0x24459850  addiu       $a1, $v0, -0x67B0
    ctx->pc = 0x17cb78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940752));
label_17cb7c:
    // 0x17cb7c: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x17cb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_17cb80:
    // 0x17cb80: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x17cb80u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
label_17cb84:
    // 0x17cb84: 0xc060f9c  jal         func_183E70
label_17cb88:
    if (ctx->pc == 0x17CB88u) {
        ctx->pc = 0x17CB8Cu;
        goto label_17cb8c;
    }
    ctx->pc = 0x17CB84u;
    SET_GPR_U32(ctx, 31, 0x17CB8Cu);
    ctx->pc = 0x183E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E70u, 0x17CB84u, 0x17CB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CB8Cu;
label_17cb8c:
    // 0x17cb8c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x17cb8cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17cb90:
    // 0x17cb90: 0x70c08628  paddub      $s0, $a2, $zero
    ctx->pc = 0x17cb90u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_17cb94:
    // 0x17cb94: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x17cb94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
label_17cb98:
    // 0x17cb98: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x17cb98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_17cb9c:
    // 0x17cb9c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x17cb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_17cba0:
    // 0x17cba0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x17cba0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_17cba4:
    // 0x17cba4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17cba4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17cba8:
    // 0x17cba8: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x17cba8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_17cbac:
    // 0x17cbac: 0xc04d87c  jal         func_1361F0
label_17cbb0:
    if (ctx->pc == 0x17CBB0u) {
        ctx->pc = 0x17CBB4u;
        goto label_17cbb4;
    }
    ctx->pc = 0x17CBACu;
    SET_GPR_U32(ctx, 31, 0x17CBB4u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17CBACu, 0x17CBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CBB4u;
label_17cbb4:
    // 0x17cbb4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17cbb4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17cbb8:
    // 0x17cbb8: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x17cbb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_17cbbc:
    // 0x17cbbc: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x17cbbcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_17cbc0:
    // 0x17cbc0: 0xc053040  jal         func_14C100
label_17cbc4:
    if (ctx->pc == 0x17CBC4u) {
        ctx->pc = 0x17CBC8u;
        goto label_17cbc8;
    }
    ctx->pc = 0x17CBC0u;
    SET_GPR_U32(ctx, 31, 0x17CBC8u);
    ctx->pc = 0x14C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C100u, 0x17CBC0u, 0x17CBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CBC8u;
label_17cbc8:
    // 0x17cbc8: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x17cbc8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17cbcc:
    // 0x17cbcc: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x17cbccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
label_17cbd0:
    // 0x17cbd0: 0x3443a000  ori         $v1, $v0, 0xA000
    ctx->pc = 0x17cbd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
label_17cbd4:
    // 0x17cbd4: 0x3c020183  lui         $v0, 0x183
    ctx->pc = 0x17cbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)387 << 16));
label_17cbd8:
    // 0x17cbd8: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x17cbd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_17cbdc:
    // 0x17cbdc: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x17cbdcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_17cbe0:
    // 0x17cbe0: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x17cbe0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_17cbe4:
    // 0x17cbe4: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x17cbe4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17cbe8:
    // 0x17cbe8: 0xc04d87c  jal         func_1361F0
label_17cbec:
    if (ctx->pc == 0x17CBECu) {
        ctx->pc = 0x17CBF0u;
        goto label_17cbf0;
    }
    ctx->pc = 0x17CBE8u;
    SET_GPR_U32(ctx, 31, 0x17CBF0u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17CBE8u, 0x17CBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CBF0u;
label_17cbf0:
    // 0x17cbf0: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x17cbf0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17cbf4:
    // 0x17cbf4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x17cbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_17cbf8:
    // 0x17cbf8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17cbf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_17cbfc:
    // 0x17cbfc: 0x70808e28  paddub      $s1, $a0, $zero
    ctx->pc = 0x17cbfcu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_17cc00:
    // 0x17cc00: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17cc00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17cc04:
    // 0x17cc04: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x17cc04u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_17cc08:
    // 0x17cc08: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17cc08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_17cc0c:
    // 0x17cc0c: 0x24469850  addiu       $a2, $v0, -0x67B0
    ctx->pc = 0x17cc0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940752));
label_17cc10:
    // 0x17cc10: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x17cc10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_17cc14:
    // 0x17cc14: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x17cc14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_17cc18:
    // 0x17cc18: 0x3c020183  lui         $v0, 0x183
    ctx->pc = 0x17cc18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)387 << 16));
label_17cc1c:
    // 0x17cc1c: 0x34441000  ori         $a0, $v0, 0x1000
    ctx->pc = 0x17cc1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_17cc20:
    // 0x17cc20: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x17cc20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17cc24:
    // 0x17cc24: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x17cc24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_17cc28:
    // 0x17cc28: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17cc28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_17cc2c:
    // 0x17cc2c: 0x24429850  addiu       $v0, $v0, -0x67B0
    ctx->pc = 0x17cc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940752));
label_17cc30:
    // 0x17cc30: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17cc30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_17cc34:
    // 0x17cc34: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x17cc34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
label_17cc38:
    // 0x17cc38: 0xc060f9c  jal         func_183E70
label_17cc3c:
    if (ctx->pc == 0x17CC3Cu) {
        ctx->pc = 0x17CC40u;
        goto label_17cc40;
    }
    ctx->pc = 0x17CC38u;
    SET_GPR_U32(ctx, 31, 0x17CC40u);
    ctx->pc = 0x183E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E70u, 0x17CC38u, 0x17CC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CC40u;
label_17cc40:
    // 0x17cc40: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17cc40u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17cc44:
    // 0x17cc44: 0x3c05019e  lui         $a1, 0x19E
    ctx->pc = 0x17cc44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)414 << 16));
label_17cc48:
    // 0x17cc48: 0x34a21000  ori         $v0, $a1, 0x1000
    ctx->pc = 0x17cc48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4096);
label_17cc4c:
    // 0x17cc4c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x17cc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_17cc50:
    // 0x17cc50: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17cc50u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17cc54:
    // 0x17cc54: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x17cc54u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_17cc58:
    // 0x17cc58: 0xc04d87c  jal         func_1361F0
label_17cc5c:
    if (ctx->pc == 0x17CC5Cu) {
        ctx->pc = 0x17CC60u;
        goto label_17cc60;
    }
    ctx->pc = 0x17CC58u;
    SET_GPR_U32(ctx, 31, 0x17CC60u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17CC58u, 0x17CC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CC60u;
label_17cc60:
    // 0x17cc60: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17cc60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17cc64:
    // 0x17cc64: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x17cc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_17cc68:
    // 0x17cc68: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17cc68u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17cc6c:
    // 0x17cc6c: 0xc053040  jal         func_14C100
label_17cc70:
    if (ctx->pc == 0x17CC70u) {
        ctx->pc = 0x17CC74u;
        goto label_17cc74;
    }
    ctx->pc = 0x17CC6Cu;
    SET_GPR_U32(ctx, 31, 0x17CC74u);
    ctx->pc = 0x14C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C100u, 0x17CC6Cu, 0x17CC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CC74u;
label_17cc74:
    // 0x17cc74: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x17cc74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
label_17cc78:
    // 0x17cc78: 0x34a6a000  ori         $a2, $a1, 0xA000
    ctx->pc = 0x17cc78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)40960);
label_17cc7c:
    // 0x17cc7c: 0x3c030183  lui         $v1, 0x183
    ctx->pc = 0x17cc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)387 << 16));
label_17cc80:
    // 0x17cc80: 0x3463d000  ori         $v1, $v1, 0xD000
    ctx->pc = 0x17cc80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53248);
label_17cc84:
    // 0x17cc84: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17cc84u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17cc88:
    // 0x17cc88: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x17cc88u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_17cc8c:
    // 0x17cc8c: 0x70603628  paddub      $a2, $v1, $zero
    ctx->pc = 0x17cc8cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_17cc90:
    // 0x17cc90: 0xc04d87c  jal         func_1361F0
label_17cc94:
    if (ctx->pc == 0x17CC94u) {
        ctx->pc = 0x17CC98u;
        goto label_17cc98;
    }
    ctx->pc = 0x17CC90u;
    SET_GPR_U32(ctx, 31, 0x17CC98u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17CC90u, 0x17CC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CC98u;
label_17cc98:
    // 0x17cc98: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x17cc98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_17cc9c:
    // 0x17cc9c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17cc9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_17cca0:
    // 0x17cca0: 0x70808e28  paddub      $s1, $a0, $zero
    ctx->pc = 0x17cca0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_17cca4:
    // 0x17cca4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17cca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17cca8:
    // 0x17cca8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x17cca8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_17ccac:
    // 0x17ccac: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17ccacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_17ccb0:
    // 0x17ccb0: 0x24479850  addiu       $a3, $v0, -0x67B0
    ctx->pc = 0x17ccb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940752));
label_17ccb4:
    // 0x17ccb4: 0xe31021  addu        $v0, $a3, $v1
    ctx->pc = 0x17ccb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
label_17ccb8:
    // 0x17ccb8: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x17ccb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_17ccbc:
    // 0x17ccbc: 0x3c040183  lui         $a0, 0x183
    ctx->pc = 0x17ccbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)387 << 16));
label_17ccc0:
    // 0x17ccc0: 0x3482d000  ori         $v0, $a0, 0xD000
    ctx->pc = 0x17ccc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)53248);
label_17ccc4:
    // 0x17ccc4: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x17ccc4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17ccc8:
    // 0x17ccc8: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x17ccc8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_17cccc:
    // 0x17cccc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17ccccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_17ccd0:
    // 0x17ccd0: 0x24639850  addiu       $v1, $v1, -0x67B0
    ctx->pc = 0x17ccd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940752));
label_17ccd4:
    // 0x17ccd4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x17ccd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_17ccd8:
    // 0x17ccd8: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x17ccd8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_17ccdc:
    // 0x17ccdc: 0x24110033  addiu       $s1, $zero, 0x33
    ctx->pc = 0x17ccdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
label_17cce0:
    // 0x17cce0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17cce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17cce4:
    // 0x17cce4: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x17cce4u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17cce8:
    // 0x17cce8: 0x24040046  addiu       $a0, $zero, 0x46
    ctx->pc = 0x17cce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
label_17ccec:
    // 0x17ccec: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x17ccecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_17ccf0:
    // 0x17ccf0: 0x70409e28  paddub      $s3, $v0, $zero
    ctx->pc = 0x17ccf0u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17ccf4:
    // 0x17ccf4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x17ccf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_17ccf8:
    // 0x17ccf8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17ccf8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17ccfc:
    // 0x17ccfc: 0xc060d7c  jal         func_1835F0
label_17cd00:
    if (ctx->pc == 0x17CD00u) {
        ctx->pc = 0x17CD04u;
        goto label_17cd04;
    }
    ctx->pc = 0x17CCFCu;
    SET_GPR_U32(ctx, 31, 0x17CD04u);
    ctx->pc = 0x1835F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1835F0u, 0x17CCFCu, 0x17CD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CD04u;
label_17cd04:
    // 0x17cd04: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17cd04u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17cd08:
    // 0x17cd08: 0x10000074  b           . + 4 + (0x74 << 2)
label_17cd0c:
    if (ctx->pc == 0x17CD0Cu) {
        ctx->pc = 0x17CD10u;
        goto label_17cd10;
    }
    ctx->pc = 0x17CD08u;
    {
        const bool branch_taken_0x17cd08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17cd08) {
            ctx->pc = 0x17CEDCu;
            goto label_17cedc;
        }
    }
    ctx->pc = 0x17CD10u;
label_17cd10:
    // 0x17cd10: 0x3c04017f  lui         $a0, 0x17F
    ctx->pc = 0x17cd10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)383 << 16));
label_17cd14:
    // 0x17cd14: 0x3482b000  ori         $v0, $a0, 0xB000
    ctx->pc = 0x17cd14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45056);
label_17cd18:
    // 0x17cd18: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17cd18u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17cd1c:
    // 0x17cd1c: 0x3c05019e  lui         $a1, 0x19E
    ctx->pc = 0x17cd1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)414 << 16));
label_17cd20:
    // 0x17cd20: 0x34a21000  ori         $v0, $a1, 0x1000
    ctx->pc = 0x17cd20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4096);
label_17cd24:
    // 0x17cd24: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x17cd24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_17cd28:
    // 0x17cd28: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x17cd28u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_17cd2c:
    // 0x17cd2c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17cd2cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17cd30:
    // 0x17cd30: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x17cd30u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_17cd34:
    // 0x17cd34: 0xc04d87c  jal         func_1361F0
label_17cd38:
    if (ctx->pc == 0x17CD38u) {
        ctx->pc = 0x17CD3Cu;
        goto label_17cd3c;
    }
    ctx->pc = 0x17CD34u;
    SET_GPR_U32(ctx, 31, 0x17CD3Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17CD34u, 0x17CD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CD3Cu;
label_17cd3c:
    // 0x17cd3c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x17cd3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_17cd40:
    // 0x17cd40: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x17cd40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_17cd44:
    // 0x17cd44: 0xc053040  jal         func_14C100
label_17cd48:
    if (ctx->pc == 0x17CD48u) {
        ctx->pc = 0x17CD4Cu;
        goto label_17cd4c;
    }
    ctx->pc = 0x17CD44u;
    SET_GPR_U32(ctx, 31, 0x17CD4Cu);
    ctx->pc = 0x14C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C100u, 0x17CD44u, 0x17CD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CD4Cu;
label_17cd4c:
    // 0x17cd4c: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x17cd4cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17cd50:
    // 0x17cd50: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x17cd50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
label_17cd54:
    // 0x17cd54: 0x3442a000  ori         $v0, $v0, 0xA000
    ctx->pc = 0x17cd54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
label_17cd58:
    // 0x17cd58: 0x3c030181  lui         $v1, 0x181
    ctx->pc = 0x17cd58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)385 << 16));
label_17cd5c:
    // 0x17cd5c: 0x34669000  ori         $a2, $v1, 0x9000
    ctx->pc = 0x17cd5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36864);
label_17cd60:
    // 0x17cd60: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x17cd60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_17cd64:
    // 0x17cd64: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17cd64u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17cd68:
    // 0x17cd68: 0xc04d87c  jal         func_1361F0
label_17cd6c:
    if (ctx->pc == 0x17CD6Cu) {
        ctx->pc = 0x17CD70u;
        goto label_17cd70;
    }
    ctx->pc = 0x17CD68u;
    SET_GPR_U32(ctx, 31, 0x17CD70u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17CD68u, 0x17CD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CD70u;
label_17cd70:
    // 0x17cd70: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x17cd70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_17cd74:
    // 0x17cd74: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17cd74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_17cd78:
    // 0x17cd78: 0x70808e28  paddub      $s1, $a0, $zero
    ctx->pc = 0x17cd78u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_17cd7c:
    // 0x17cd7c: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x17cd7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17cd80:
    // 0x17cd80: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x17cd80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_17cd84:
    // 0x17cd84: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x17cd84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
label_17cd88:
    // 0x17cd88: 0x24c29850  addiu       $v0, $a2, -0x67B0
    ctx->pc = 0x17cd88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940752));
label_17cd8c:
    // 0x17cd8c: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x17cd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_17cd90:
    // 0x17cd90: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x17cd90u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_17cd94:
    // 0x17cd94: 0x3c030181  lui         $v1, 0x181
    ctx->pc = 0x17cd94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)385 << 16));
label_17cd98:
    // 0x17cd98: 0x34679000  ori         $a3, $v1, 0x9000
    ctx->pc = 0x17cd98u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36864);
label_17cd9c:
    // 0x17cd9c: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x17cd9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_17cda0:
    // 0x17cda0: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x17cda0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_17cda4:
    // 0x17cda4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17cda4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_17cda8:
    // 0x17cda8: 0x24839850  addiu       $v1, $a0, -0x67B0
    ctx->pc = 0x17cda8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940752));
label_17cdac:
    // 0x17cdac: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x17cdacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_17cdb0:
    // 0x17cdb0: 0xac870004  sw          $a3, 0x4($a0)
    ctx->pc = 0x17cdb0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 7));
label_17cdb4:
    // 0x17cdb4: 0x24040047  addiu       $a0, $zero, 0x47
    ctx->pc = 0x17cdb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
label_17cdb8:
    // 0x17cdb8: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x17cdb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_17cdbc:
    // 0x17cdbc: 0x70a09628  paddub      $s2, $a1, $zero
    ctx->pc = 0x17cdbcu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_17cdc0:
    // 0x17cdc0: 0x2403004b  addiu       $v1, $zero, 0x4B
    ctx->pc = 0x17cdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
label_17cdc4:
    // 0x17cdc4: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x17cdc4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_17cdc8:
    // 0x17cdc8: 0x70c09e28  paddub      $s3, $a2, $zero
    ctx->pc = 0x17cdc8u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_17cdcc:
    // 0x17cdcc: 0x3c03019e  lui         $v1, 0x19E
    ctx->pc = 0x17cdccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)414 << 16));
label_17cdd0:
    // 0x17cdd0: 0x34631000  ori         $v1, $v1, 0x1000
    ctx->pc = 0x17cdd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
label_17cdd4:
    // 0x17cdd4: 0x240400c8  addiu       $a0, $zero, 0xC8
    ctx->pc = 0x17cdd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
label_17cdd8:
    // 0x17cdd8: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x17cdd8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_17cddc:
    // 0x17cddc: 0xc04db6c  jal         func_136DB0
label_17cde0:
    if (ctx->pc == 0x17CDE0u) {
        ctx->pc = 0x17CDE4u;
        goto label_17cde4;
    }
    ctx->pc = 0x17CDDCu;
    SET_GPR_U32(ctx, 31, 0x17CDE4u);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x17CDDCu, 0x17CDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CDE4u;
label_17cde4:
    // 0x17cde4: 0x3c03019e  lui         $v1, 0x19E
    ctx->pc = 0x17cde4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)414 << 16));
label_17cde8:
    // 0x17cde8: 0x34651000  ori         $a1, $v1, 0x1000
    ctx->pc = 0x17cde8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
label_17cdec:
    // 0x17cdec: 0x3c04017b  lui         $a0, 0x17B
    ctx->pc = 0x17cdecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)379 << 16));
label_17cdf0:
    // 0x17cdf0: 0x34825000  ori         $v0, $a0, 0x5000
    ctx->pc = 0x17cdf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20480);
label_17cdf4:
    // 0x17cdf4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17cdf4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_17cdf8:
    // 0x17cdf8: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x17cdf8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17cdfc:
    // 0x17cdfc: 0xc04d87c  jal         func_1361F0
label_17ce00:
    if (ctx->pc == 0x17CE00u) {
        ctx->pc = 0x17CE04u;
        goto label_17ce04;
    }
    ctx->pc = 0x17CDFCu;
    SET_GPR_U32(ctx, 31, 0x17CE04u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17CDFCu, 0x17CE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CE04u;
label_17ce04:
    // 0x17ce04: 0x3c03019e  lui         $v1, 0x19E
    ctx->pc = 0x17ce04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)414 << 16));
label_17ce08:
    // 0x17ce08: 0x34651000  ori         $a1, $v1, 0x1000
    ctx->pc = 0x17ce08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
label_17ce0c:
    // 0x17ce0c: 0x3c03017c  lui         $v1, 0x17C
    ctx->pc = 0x17ce0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)380 << 16));
label_17ce10:
    // 0x17ce10: 0x34663000  ori         $a2, $v1, 0x3000
    ctx->pc = 0x17ce10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12288);
label_17ce14:
    // 0x17ce14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17ce14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17ce18:
    // 0x17ce18: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17ce18u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17ce1c:
    // 0x17ce1c: 0xc04d87c  jal         func_1361F0
label_17ce20:
    if (ctx->pc == 0x17CE20u) {
        ctx->pc = 0x17CE24u;
        goto label_17ce24;
    }
    ctx->pc = 0x17CE1Cu;
    SET_GPR_U32(ctx, 31, 0x17CE24u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17CE1Cu, 0x17CE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CE24u;
label_17ce24:
    // 0x17ce24: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x17ce24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
label_17ce28:
    // 0x17ce28: 0x34431000  ori         $v1, $v0, 0x1000
    ctx->pc = 0x17ce28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_17ce2c:
    // 0x17ce2c: 0x3c02017d  lui         $v0, 0x17D
    ctx->pc = 0x17ce2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)381 << 16));
label_17ce30:
    // 0x17ce30: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x17ce30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_17ce34:
    // 0x17ce34: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x17ce34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_17ce38:
    // 0x17ce38: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x17ce38u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_17ce3c:
    // 0x17ce3c: 0xc04d87c  jal         func_1361F0
label_17ce40:
    if (ctx->pc == 0x17CE40u) {
        ctx->pc = 0x17CE44u;
        goto label_17ce44;
    }
    ctx->pc = 0x17CE3Cu;
    SET_GPR_U32(ctx, 31, 0x17CE44u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17CE3Cu, 0x17CE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CE44u;
label_17ce44:
    // 0x17ce44: 0x3c05019e  lui         $a1, 0x19E
    ctx->pc = 0x17ce44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)414 << 16));
label_17ce48:
    // 0x17ce48: 0x34a51000  ori         $a1, $a1, 0x1000
    ctx->pc = 0x17ce48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4096);
label_17ce4c:
    // 0x17ce4c: 0x3c02017d  lui         $v0, 0x17D
    ctx->pc = 0x17ce4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)381 << 16));
label_17ce50:
    // 0x17ce50: 0x3443f000  ori         $v1, $v0, 0xF000
    ctx->pc = 0x17ce50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
label_17ce54:
    // 0x17ce54: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x17ce54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_17ce58:
    // 0x17ce58: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x17ce58u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_17ce5c:
    // 0x17ce5c: 0x70603628  paddub      $a2, $v1, $zero
    ctx->pc = 0x17ce5cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_17ce60:
    // 0x17ce60: 0xc04d87c  jal         func_1361F0
label_17ce64:
    if (ctx->pc == 0x17CE64u) {
        ctx->pc = 0x17CE68u;
        goto label_17ce68;
    }
    ctx->pc = 0x17CE60u;
    SET_GPR_U32(ctx, 31, 0x17CE68u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17CE60u, 0x17CE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CE68u;
label_17ce68:
    // 0x17ce68: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x17ce68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
label_17ce6c:
    // 0x17ce6c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x17ce6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_17ce70:
    // 0x17ce70: 0x3c02017e  lui         $v0, 0x17E
    ctx->pc = 0x17ce70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)382 << 16));
label_17ce74:
    // 0x17ce74: 0x3451d000  ori         $s1, $v0, 0xD000
    ctx->pc = 0x17ce74u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
label_17ce78:
    // 0x17ce78: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x17ce78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_17ce7c:
    // 0x17ce7c: 0x72203628  paddub      $a2, $s1, $zero
    ctx->pc = 0x17ce7cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_17ce80:
    // 0x17ce80: 0xc04d87c  jal         func_1361F0
label_17ce84:
    if (ctx->pc == 0x17CE84u) {
        ctx->pc = 0x17CE88u;
        goto label_17ce88;
    }
    ctx->pc = 0x17CE80u;
    SET_GPR_U32(ctx, 31, 0x17CE88u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17CE80u, 0x17CE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CE88u;
label_17ce88:
    // 0x17ce88: 0xc0610e4  jal         func_184390
label_17ce8c:
    if (ctx->pc == 0x17CE8Cu) {
        ctx->pc = 0x17CE90u;
        goto label_17ce90;
    }
    ctx->pc = 0x17CE88u;
    SET_GPR_U32(ctx, 31, 0x17CE90u);
    ctx->pc = 0x184390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184390u, 0x17CE88u, 0x17CE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CE90u;
label_17ce90:
    // 0x17ce90: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17ce90u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17ce94:
    // 0x17ce94: 0x10000011  b           . + 4 + (0x11 << 2)
label_17ce98:
    if (ctx->pc == 0x17CE98u) {
        ctx->pc = 0x17CE9Cu;
        goto label_17ce9c;
    }
    ctx->pc = 0x17CE94u;
    {
        const bool branch_taken_0x17ce94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ce94) {
            ctx->pc = 0x17CEDCu;
            goto label_17cedc;
        }
    }
    ctx->pc = 0x17CE9Cu;
label_17ce9c:
    // 0x17ce9c: 0xc060f9c  jal         func_183E70
label_17cea0:
    if (ctx->pc == 0x17CEA0u) {
        ctx->pc = 0x17CEA4u;
        goto label_17cea4;
    }
    ctx->pc = 0x17CE9Cu;
    SET_GPR_U32(ctx, 31, 0x17CEA4u);
    ctx->pc = 0x183E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E70u, 0x17CE9Cu, 0x17CEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CEA4u;
label_17cea4:
    // 0x17cea4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17cea4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17cea8:
    // 0x17cea8: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x17cea8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_17ceac:
    // 0x17ceac: 0x3c03019e  lui         $v1, 0x19E
    ctx->pc = 0x17ceacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)414 << 16));
label_17ceb0:
    // 0x17ceb0: 0x34661000  ori         $a2, $v1, 0x1000
    ctx->pc = 0x17ceb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
label_17ceb4:
    // 0x17ceb4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x17ceb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_17ceb8:
    // 0x17ceb8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17ceb8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17cebc:
    // 0x17cebc: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x17cebcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_17cec0:
    // 0x17cec0: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x17cec0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_17cec4:
    // 0x17cec4: 0xc04d87c  jal         func_1361F0
label_17cec8:
    if (ctx->pc == 0x17CEC8u) {
        ctx->pc = 0x17CECCu;
        goto label_17cecc;
    }
    ctx->pc = 0x17CEC4u;
    SET_GPR_U32(ctx, 31, 0x17CECCu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x17CEC4u, 0x17CECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CECCu;
label_17cecc:
    // 0x17cecc: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x17ceccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_17ced0:
    // 0x17ced0: 0xc060e18  jal         func_183860
label_17ced4:
    if (ctx->pc == 0x17CED4u) {
        ctx->pc = 0x17CED8u;
        goto label_17ced8;
    }
    ctx->pc = 0x17CED0u;
    SET_GPR_U32(ctx, 31, 0x17CED8u);
    ctx->pc = 0x183860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183860u, 0x17CED0u, 0x17CED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CED8u;
label_17ced8:
    // 0x17ced8: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x17ced8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17cedc:
    // 0x17cedc: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x17cedcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_17cee0:
    // 0x17cee0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17cee0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_17cee4:
    // 0x17cee4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x17cee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_17cee8:
    // 0x17cee8: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
label_17ceec:
    if (ctx->pc == 0x17CEECu) {
        ctx->pc = 0x17CEF0u;
        goto label_17cef0;
    }
    ctx->pc = 0x17CEE8u;
    {
        const bool branch_taken_0x17cee8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x17cee8) {
            ctx->pc = 0x17CF04u;
            goto label_17cf04;
        }
    }
    ctx->pc = 0x17CEF0u;
label_17cef0:
    // 0x17cef0: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x17cef0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
label_17cef4:
    // 0x17cef4: 0x72602e28  paddub      $a1, $s3, $zero
    ctx->pc = 0x17cef4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
label_17cef8:
    // 0x17cef8: 0xc05f3f8  jal         func_17CFE0
label_17cefc:
    if (ctx->pc == 0x17CEFCu) {
        ctx->pc = 0x17CF00u;
        goto label_17cf00;
    }
    ctx->pc = 0x17CEF8u;
    SET_GPR_U32(ctx, 31, 0x17CF00u);
    ctx->pc = 0x17CFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CFE0u, 0x17CEF8u, 0x17CF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CF00u;
label_17cf00:
    // 0x17cf00: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17cf00u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17cf04:
    // 0x17cf04: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x17cf04u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_17cf08:
    // 0x17cf08: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17cf08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_17cf0c:
    // 0x17cf0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17cf0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_17cf10:
    // 0x17cf10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17cf10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_17cf14:
    // 0x17cf14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17cf14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_17cf18:
    // 0x17cf18: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x17cf18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_17cf1c:
    // 0x17cf1c: 0x3e00008  jr          $ra
label_17cf20:
    if (ctx->pc == 0x17CF20u) {
        ctx->pc = 0x17CF24u;
        goto label_17cf24;
    }
    ctx->pc = 0x17CF1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17CF1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17CF24u;
label_17cf24:
    // 0x17cf24: 0x0  nop
    ctx->pc = 0x17cf24u;
    // NOP
label_17cf28:
    // 0x17cf28: 0x0  nop
    ctx->pc = 0x17cf28u;
    // NOP
label_17cf2c:
    // 0x17cf2c: 0x0  nop
    ctx->pc = 0x17cf2cu;
    // NOP
    ctx->pc = 0x17cf30u;
}
