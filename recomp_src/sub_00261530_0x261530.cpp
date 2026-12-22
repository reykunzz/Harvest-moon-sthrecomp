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

// Function: sub_00261530
// Address: 0x261530 - 0x2636b0
void sub_00261530_0x261530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261530_0x261530");
#endif

    switch (ctx->pc) {
        case 0x261530u: goto label_261530;
        case 0x261534u: goto label_261534;
        case 0x261538u: goto label_261538;
        case 0x26153cu: goto label_26153c;
        case 0x261540u: goto label_261540;
        case 0x261544u: goto label_261544;
        case 0x261548u: goto label_261548;
        case 0x26154cu: goto label_26154c;
        case 0x261550u: goto label_261550;
        case 0x261554u: goto label_261554;
        case 0x261558u: goto label_261558;
        case 0x26155cu: goto label_26155c;
        case 0x261560u: goto label_261560;
        case 0x261564u: goto label_261564;
        case 0x261568u: goto label_261568;
        case 0x26156cu: goto label_26156c;
        case 0x261570u: goto label_261570;
        case 0x261574u: goto label_261574;
        case 0x261578u: goto label_261578;
        case 0x26157cu: goto label_26157c;
        case 0x261580u: goto label_261580;
        case 0x261584u: goto label_261584;
        case 0x261588u: goto label_261588;
        case 0x26158cu: goto label_26158c;
        case 0x261590u: goto label_261590;
        case 0x261594u: goto label_261594;
        case 0x261598u: goto label_261598;
        case 0x26159cu: goto label_26159c;
        case 0x2615a0u: goto label_2615a0;
        case 0x2615a4u: goto label_2615a4;
        case 0x2615a8u: goto label_2615a8;
        case 0x2615acu: goto label_2615ac;
        case 0x2615b0u: goto label_2615b0;
        case 0x2615b4u: goto label_2615b4;
        case 0x2615b8u: goto label_2615b8;
        case 0x2615bcu: goto label_2615bc;
        case 0x2615c0u: goto label_2615c0;
        case 0x2615c4u: goto label_2615c4;
        case 0x2615c8u: goto label_2615c8;
        case 0x2615ccu: goto label_2615cc;
        case 0x2615d0u: goto label_2615d0;
        case 0x2615d4u: goto label_2615d4;
        case 0x2615d8u: goto label_2615d8;
        case 0x2615dcu: goto label_2615dc;
        case 0x2615e0u: goto label_2615e0;
        case 0x2615e4u: goto label_2615e4;
        case 0x2615e8u: goto label_2615e8;
        case 0x2615ecu: goto label_2615ec;
        case 0x2615f0u: goto label_2615f0;
        case 0x2615f4u: goto label_2615f4;
        case 0x2615f8u: goto label_2615f8;
        case 0x2615fcu: goto label_2615fc;
        case 0x261600u: goto label_261600;
        case 0x261604u: goto label_261604;
        case 0x261608u: goto label_261608;
        case 0x26160cu: goto label_26160c;
        case 0x261610u: goto label_261610;
        case 0x261614u: goto label_261614;
        case 0x261618u: goto label_261618;
        case 0x26161cu: goto label_26161c;
        case 0x261620u: goto label_261620;
        case 0x261624u: goto label_261624;
        case 0x261628u: goto label_261628;
        case 0x26162cu: goto label_26162c;
        case 0x261630u: goto label_261630;
        case 0x261634u: goto label_261634;
        case 0x261638u: goto label_261638;
        case 0x26163cu: goto label_26163c;
        case 0x261640u: goto label_261640;
        case 0x261644u: goto label_261644;
        case 0x261648u: goto label_261648;
        case 0x26164cu: goto label_26164c;
        case 0x261650u: goto label_261650;
        case 0x261654u: goto label_261654;
        case 0x261658u: goto label_261658;
        case 0x26165cu: goto label_26165c;
        case 0x261660u: goto label_261660;
        case 0x261664u: goto label_261664;
        case 0x261668u: goto label_261668;
        case 0x26166cu: goto label_26166c;
        case 0x261670u: goto label_261670;
        case 0x261674u: goto label_261674;
        case 0x261678u: goto label_261678;
        case 0x26167cu: goto label_26167c;
        case 0x261680u: goto label_261680;
        case 0x261684u: goto label_261684;
        case 0x261688u: goto label_261688;
        case 0x26168cu: goto label_26168c;
        case 0x261690u: goto label_261690;
        case 0x261694u: goto label_261694;
        case 0x261698u: goto label_261698;
        case 0x26169cu: goto label_26169c;
        case 0x2616a0u: goto label_2616a0;
        case 0x2616a4u: goto label_2616a4;
        case 0x2616a8u: goto label_2616a8;
        case 0x2616acu: goto label_2616ac;
        case 0x2616b0u: goto label_2616b0;
        case 0x2616b4u: goto label_2616b4;
        case 0x2616b8u: goto label_2616b8;
        case 0x2616bcu: goto label_2616bc;
        case 0x2616c0u: goto label_2616c0;
        case 0x2616c4u: goto label_2616c4;
        case 0x2616c8u: goto label_2616c8;
        case 0x2616ccu: goto label_2616cc;
        case 0x2616d0u: goto label_2616d0;
        case 0x2616d4u: goto label_2616d4;
        case 0x2616d8u: goto label_2616d8;
        case 0x2616dcu: goto label_2616dc;
        case 0x2616e0u: goto label_2616e0;
        case 0x2616e4u: goto label_2616e4;
        case 0x2616e8u: goto label_2616e8;
        case 0x2616ecu: goto label_2616ec;
        case 0x2616f0u: goto label_2616f0;
        case 0x2616f4u: goto label_2616f4;
        case 0x2616f8u: goto label_2616f8;
        case 0x2616fcu: goto label_2616fc;
        case 0x261700u: goto label_261700;
        case 0x261704u: goto label_261704;
        case 0x261708u: goto label_261708;
        case 0x26170cu: goto label_26170c;
        case 0x261710u: goto label_261710;
        case 0x261714u: goto label_261714;
        case 0x261718u: goto label_261718;
        case 0x26171cu: goto label_26171c;
        case 0x261720u: goto label_261720;
        case 0x261724u: goto label_261724;
        case 0x261728u: goto label_261728;
        case 0x26172cu: goto label_26172c;
        case 0x261730u: goto label_261730;
        case 0x261734u: goto label_261734;
        case 0x261738u: goto label_261738;
        case 0x26173cu: goto label_26173c;
        case 0x261740u: goto label_261740;
        case 0x261744u: goto label_261744;
        case 0x261748u: goto label_261748;
        case 0x26174cu: goto label_26174c;
        case 0x261750u: goto label_261750;
        case 0x261754u: goto label_261754;
        case 0x261758u: goto label_261758;
        case 0x26175cu: goto label_26175c;
        case 0x261760u: goto label_261760;
        case 0x261764u: goto label_261764;
        case 0x261768u: goto label_261768;
        case 0x26176cu: goto label_26176c;
        case 0x261770u: goto label_261770;
        case 0x261774u: goto label_261774;
        case 0x261778u: goto label_261778;
        case 0x26177cu: goto label_26177c;
        case 0x261780u: goto label_261780;
        case 0x261784u: goto label_261784;
        case 0x261788u: goto label_261788;
        case 0x26178cu: goto label_26178c;
        case 0x261790u: goto label_261790;
        case 0x261794u: goto label_261794;
        case 0x261798u: goto label_261798;
        case 0x26179cu: goto label_26179c;
        case 0x2617a0u: goto label_2617a0;
        case 0x2617a4u: goto label_2617a4;
        case 0x2617a8u: goto label_2617a8;
        case 0x2617acu: goto label_2617ac;
        case 0x2617b0u: goto label_2617b0;
        case 0x2617b4u: goto label_2617b4;
        case 0x2617b8u: goto label_2617b8;
        case 0x2617bcu: goto label_2617bc;
        case 0x2617c0u: goto label_2617c0;
        case 0x2617c4u: goto label_2617c4;
        case 0x2617c8u: goto label_2617c8;
        case 0x2617ccu: goto label_2617cc;
        case 0x2617d0u: goto label_2617d0;
        case 0x2617d4u: goto label_2617d4;
        case 0x2617d8u: goto label_2617d8;
        case 0x2617dcu: goto label_2617dc;
        case 0x2617e0u: goto label_2617e0;
        case 0x2617e4u: goto label_2617e4;
        case 0x2617e8u: goto label_2617e8;
        case 0x2617ecu: goto label_2617ec;
        case 0x2617f0u: goto label_2617f0;
        case 0x2617f4u: goto label_2617f4;
        case 0x2617f8u: goto label_2617f8;
        case 0x2617fcu: goto label_2617fc;
        case 0x261800u: goto label_261800;
        case 0x261804u: goto label_261804;
        case 0x261808u: goto label_261808;
        case 0x26180cu: goto label_26180c;
        case 0x261810u: goto label_261810;
        case 0x261814u: goto label_261814;
        case 0x261818u: goto label_261818;
        case 0x26181cu: goto label_26181c;
        case 0x261820u: goto label_261820;
        case 0x261824u: goto label_261824;
        case 0x261828u: goto label_261828;
        case 0x26182cu: goto label_26182c;
        case 0x261830u: goto label_261830;
        case 0x261834u: goto label_261834;
        case 0x261838u: goto label_261838;
        case 0x26183cu: goto label_26183c;
        case 0x261840u: goto label_261840;
        case 0x261844u: goto label_261844;
        case 0x261848u: goto label_261848;
        case 0x26184cu: goto label_26184c;
        case 0x261850u: goto label_261850;
        case 0x261854u: goto label_261854;
        case 0x261858u: goto label_261858;
        case 0x26185cu: goto label_26185c;
        case 0x261860u: goto label_261860;
        case 0x261864u: goto label_261864;
        case 0x261868u: goto label_261868;
        case 0x26186cu: goto label_26186c;
        case 0x261870u: goto label_261870;
        case 0x261874u: goto label_261874;
        case 0x261878u: goto label_261878;
        case 0x26187cu: goto label_26187c;
        case 0x261880u: goto label_261880;
        case 0x261884u: goto label_261884;
        case 0x261888u: goto label_261888;
        case 0x26188cu: goto label_26188c;
        case 0x261890u: goto label_261890;
        case 0x261894u: goto label_261894;
        case 0x261898u: goto label_261898;
        case 0x26189cu: goto label_26189c;
        case 0x2618a0u: goto label_2618a0;
        case 0x2618a4u: goto label_2618a4;
        case 0x2618a8u: goto label_2618a8;
        case 0x2618acu: goto label_2618ac;
        case 0x2618b0u: goto label_2618b0;
        case 0x2618b4u: goto label_2618b4;
        case 0x2618b8u: goto label_2618b8;
        case 0x2618bcu: goto label_2618bc;
        case 0x2618c0u: goto label_2618c0;
        case 0x2618c4u: goto label_2618c4;
        case 0x2618c8u: goto label_2618c8;
        case 0x2618ccu: goto label_2618cc;
        case 0x2618d0u: goto label_2618d0;
        case 0x2618d4u: goto label_2618d4;
        case 0x2618d8u: goto label_2618d8;
        case 0x2618dcu: goto label_2618dc;
        case 0x2618e0u: goto label_2618e0;
        case 0x2618e4u: goto label_2618e4;
        case 0x2618e8u: goto label_2618e8;
        case 0x2618ecu: goto label_2618ec;
        case 0x2618f0u: goto label_2618f0;
        case 0x2618f4u: goto label_2618f4;
        case 0x2618f8u: goto label_2618f8;
        case 0x2618fcu: goto label_2618fc;
        case 0x261900u: goto label_261900;
        case 0x261904u: goto label_261904;
        case 0x261908u: goto label_261908;
        case 0x26190cu: goto label_26190c;
        case 0x261910u: goto label_261910;
        case 0x261914u: goto label_261914;
        case 0x261918u: goto label_261918;
        case 0x26191cu: goto label_26191c;
        case 0x261920u: goto label_261920;
        case 0x261924u: goto label_261924;
        case 0x261928u: goto label_261928;
        case 0x26192cu: goto label_26192c;
        case 0x261930u: goto label_261930;
        case 0x261934u: goto label_261934;
        case 0x261938u: goto label_261938;
        case 0x26193cu: goto label_26193c;
        case 0x261940u: goto label_261940;
        case 0x261944u: goto label_261944;
        case 0x261948u: goto label_261948;
        case 0x26194cu: goto label_26194c;
        case 0x261950u: goto label_261950;
        case 0x261954u: goto label_261954;
        case 0x261958u: goto label_261958;
        case 0x26195cu: goto label_26195c;
        case 0x261960u: goto label_261960;
        case 0x261964u: goto label_261964;
        case 0x261968u: goto label_261968;
        case 0x26196cu: goto label_26196c;
        case 0x261970u: goto label_261970;
        case 0x261974u: goto label_261974;
        case 0x261978u: goto label_261978;
        case 0x26197cu: goto label_26197c;
        case 0x261980u: goto label_261980;
        case 0x261984u: goto label_261984;
        case 0x261988u: goto label_261988;
        case 0x26198cu: goto label_26198c;
        case 0x261990u: goto label_261990;
        case 0x261994u: goto label_261994;
        case 0x261998u: goto label_261998;
        case 0x26199cu: goto label_26199c;
        case 0x2619a0u: goto label_2619a0;
        case 0x2619a4u: goto label_2619a4;
        case 0x2619a8u: goto label_2619a8;
        case 0x2619acu: goto label_2619ac;
        case 0x2619b0u: goto label_2619b0;
        case 0x2619b4u: goto label_2619b4;
        case 0x2619b8u: goto label_2619b8;
        case 0x2619bcu: goto label_2619bc;
        case 0x2619c0u: goto label_2619c0;
        case 0x2619c4u: goto label_2619c4;
        case 0x2619c8u: goto label_2619c8;
        case 0x2619ccu: goto label_2619cc;
        case 0x2619d0u: goto label_2619d0;
        case 0x2619d4u: goto label_2619d4;
        case 0x2619d8u: goto label_2619d8;
        case 0x2619dcu: goto label_2619dc;
        case 0x2619e0u: goto label_2619e0;
        case 0x2619e4u: goto label_2619e4;
        case 0x2619e8u: goto label_2619e8;
        case 0x2619ecu: goto label_2619ec;
        case 0x2619f0u: goto label_2619f0;
        case 0x2619f4u: goto label_2619f4;
        case 0x2619f8u: goto label_2619f8;
        case 0x2619fcu: goto label_2619fc;
        case 0x261a00u: goto label_261a00;
        case 0x261a04u: goto label_261a04;
        case 0x261a08u: goto label_261a08;
        case 0x261a0cu: goto label_261a0c;
        case 0x261a10u: goto label_261a10;
        case 0x261a14u: goto label_261a14;
        case 0x261a18u: goto label_261a18;
        case 0x261a1cu: goto label_261a1c;
        case 0x261a20u: goto label_261a20;
        case 0x261a24u: goto label_261a24;
        case 0x261a28u: goto label_261a28;
        case 0x261a2cu: goto label_261a2c;
        case 0x261a30u: goto label_261a30;
        case 0x261a34u: goto label_261a34;
        case 0x261a38u: goto label_261a38;
        case 0x261a3cu: goto label_261a3c;
        case 0x261a40u: goto label_261a40;
        case 0x261a44u: goto label_261a44;
        case 0x261a48u: goto label_261a48;
        case 0x261a4cu: goto label_261a4c;
        case 0x261a50u: goto label_261a50;
        case 0x261a54u: goto label_261a54;
        case 0x261a58u: goto label_261a58;
        case 0x261a5cu: goto label_261a5c;
        case 0x261a60u: goto label_261a60;
        case 0x261a64u: goto label_261a64;
        case 0x261a68u: goto label_261a68;
        case 0x261a6cu: goto label_261a6c;
        case 0x261a70u: goto label_261a70;
        case 0x261a74u: goto label_261a74;
        case 0x261a78u: goto label_261a78;
        case 0x261a7cu: goto label_261a7c;
        case 0x261a80u: goto label_261a80;
        case 0x261a84u: goto label_261a84;
        case 0x261a88u: goto label_261a88;
        case 0x261a8cu: goto label_261a8c;
        case 0x261a90u: goto label_261a90;
        case 0x261a94u: goto label_261a94;
        case 0x261a98u: goto label_261a98;
        case 0x261a9cu: goto label_261a9c;
        case 0x261aa0u: goto label_261aa0;
        case 0x261aa4u: goto label_261aa4;
        case 0x261aa8u: goto label_261aa8;
        case 0x261aacu: goto label_261aac;
        case 0x261ab0u: goto label_261ab0;
        case 0x261ab4u: goto label_261ab4;
        case 0x261ab8u: goto label_261ab8;
        case 0x261abcu: goto label_261abc;
        case 0x261ac0u: goto label_261ac0;
        case 0x261ac4u: goto label_261ac4;
        case 0x261ac8u: goto label_261ac8;
        case 0x261accu: goto label_261acc;
        case 0x261ad0u: goto label_261ad0;
        case 0x261ad4u: goto label_261ad4;
        case 0x261ad8u: goto label_261ad8;
        case 0x261adcu: goto label_261adc;
        case 0x261ae0u: goto label_261ae0;
        case 0x261ae4u: goto label_261ae4;
        case 0x261ae8u: goto label_261ae8;
        case 0x261aecu: goto label_261aec;
        case 0x261af0u: goto label_261af0;
        case 0x261af4u: goto label_261af4;
        case 0x261af8u: goto label_261af8;
        case 0x261afcu: goto label_261afc;
        case 0x261b00u: goto label_261b00;
        case 0x261b04u: goto label_261b04;
        case 0x261b08u: goto label_261b08;
        case 0x261b0cu: goto label_261b0c;
        case 0x261b10u: goto label_261b10;
        case 0x261b14u: goto label_261b14;
        case 0x261b18u: goto label_261b18;
        case 0x261b1cu: goto label_261b1c;
        case 0x261b20u: goto label_261b20;
        case 0x261b24u: goto label_261b24;
        case 0x261b28u: goto label_261b28;
        case 0x261b2cu: goto label_261b2c;
        case 0x261b30u: goto label_261b30;
        case 0x261b34u: goto label_261b34;
        case 0x261b38u: goto label_261b38;
        case 0x261b3cu: goto label_261b3c;
        case 0x261b40u: goto label_261b40;
        case 0x261b44u: goto label_261b44;
        case 0x261b48u: goto label_261b48;
        case 0x261b4cu: goto label_261b4c;
        case 0x261b50u: goto label_261b50;
        case 0x261b54u: goto label_261b54;
        case 0x261b58u: goto label_261b58;
        case 0x261b5cu: goto label_261b5c;
        case 0x261b60u: goto label_261b60;
        case 0x261b64u: goto label_261b64;
        case 0x261b68u: goto label_261b68;
        case 0x261b6cu: goto label_261b6c;
        case 0x261b70u: goto label_261b70;
        case 0x261b74u: goto label_261b74;
        case 0x261b78u: goto label_261b78;
        case 0x261b7cu: goto label_261b7c;
        case 0x261b80u: goto label_261b80;
        case 0x261b84u: goto label_261b84;
        case 0x261b88u: goto label_261b88;
        case 0x261b8cu: goto label_261b8c;
        case 0x261b90u: goto label_261b90;
        case 0x261b94u: goto label_261b94;
        case 0x261b98u: goto label_261b98;
        case 0x261b9cu: goto label_261b9c;
        case 0x261ba0u: goto label_261ba0;
        case 0x261ba4u: goto label_261ba4;
        case 0x261ba8u: goto label_261ba8;
        case 0x261bacu: goto label_261bac;
        case 0x261bb0u: goto label_261bb0;
        case 0x261bb4u: goto label_261bb4;
        case 0x261bb8u: goto label_261bb8;
        case 0x261bbcu: goto label_261bbc;
        case 0x261bc0u: goto label_261bc0;
        case 0x261bc4u: goto label_261bc4;
        case 0x261bc8u: goto label_261bc8;
        case 0x261bccu: goto label_261bcc;
        case 0x261bd0u: goto label_261bd0;
        case 0x261bd4u: goto label_261bd4;
        case 0x261bd8u: goto label_261bd8;
        case 0x261bdcu: goto label_261bdc;
        case 0x261be0u: goto label_261be0;
        case 0x261be4u: goto label_261be4;
        case 0x261be8u: goto label_261be8;
        case 0x261becu: goto label_261bec;
        case 0x261bf0u: goto label_261bf0;
        case 0x261bf4u: goto label_261bf4;
        case 0x261bf8u: goto label_261bf8;
        case 0x261bfcu: goto label_261bfc;
        case 0x261c00u: goto label_261c00;
        case 0x261c04u: goto label_261c04;
        case 0x261c08u: goto label_261c08;
        case 0x261c0cu: goto label_261c0c;
        case 0x261c10u: goto label_261c10;
        case 0x261c14u: goto label_261c14;
        case 0x261c18u: goto label_261c18;
        case 0x261c1cu: goto label_261c1c;
        case 0x261c20u: goto label_261c20;
        case 0x261c24u: goto label_261c24;
        case 0x261c28u: goto label_261c28;
        case 0x261c2cu: goto label_261c2c;
        case 0x261c30u: goto label_261c30;
        case 0x261c34u: goto label_261c34;
        case 0x261c38u: goto label_261c38;
        case 0x261c3cu: goto label_261c3c;
        case 0x261c40u: goto label_261c40;
        case 0x261c44u: goto label_261c44;
        case 0x261c48u: goto label_261c48;
        case 0x261c4cu: goto label_261c4c;
        case 0x261c50u: goto label_261c50;
        case 0x261c54u: goto label_261c54;
        case 0x261c58u: goto label_261c58;
        case 0x261c5cu: goto label_261c5c;
        case 0x261c60u: goto label_261c60;
        case 0x261c64u: goto label_261c64;
        case 0x261c68u: goto label_261c68;
        case 0x261c6cu: goto label_261c6c;
        case 0x261c70u: goto label_261c70;
        case 0x261c74u: goto label_261c74;
        case 0x261c78u: goto label_261c78;
        case 0x261c7cu: goto label_261c7c;
        case 0x261c80u: goto label_261c80;
        case 0x261c84u: goto label_261c84;
        case 0x261c88u: goto label_261c88;
        case 0x261c8cu: goto label_261c8c;
        case 0x261c90u: goto label_261c90;
        case 0x261c94u: goto label_261c94;
        case 0x261c98u: goto label_261c98;
        case 0x261c9cu: goto label_261c9c;
        case 0x261ca0u: goto label_261ca0;
        case 0x261ca4u: goto label_261ca4;
        case 0x261ca8u: goto label_261ca8;
        case 0x261cacu: goto label_261cac;
        case 0x261cb0u: goto label_261cb0;
        case 0x261cb4u: goto label_261cb4;
        case 0x261cb8u: goto label_261cb8;
        case 0x261cbcu: goto label_261cbc;
        case 0x261cc0u: goto label_261cc0;
        case 0x261cc4u: goto label_261cc4;
        case 0x261cc8u: goto label_261cc8;
        case 0x261cccu: goto label_261ccc;
        case 0x261cd0u: goto label_261cd0;
        case 0x261cd4u: goto label_261cd4;
        case 0x261cd8u: goto label_261cd8;
        case 0x261cdcu: goto label_261cdc;
        case 0x261ce0u: goto label_261ce0;
        case 0x261ce4u: goto label_261ce4;
        case 0x261ce8u: goto label_261ce8;
        case 0x261cecu: goto label_261cec;
        case 0x261cf0u: goto label_261cf0;
        case 0x261cf4u: goto label_261cf4;
        case 0x261cf8u: goto label_261cf8;
        case 0x261cfcu: goto label_261cfc;
        case 0x261d00u: goto label_261d00;
        case 0x261d04u: goto label_261d04;
        case 0x261d08u: goto label_261d08;
        case 0x261d0cu: goto label_261d0c;
        case 0x261d10u: goto label_261d10;
        case 0x261d14u: goto label_261d14;
        case 0x261d18u: goto label_261d18;
        case 0x261d1cu: goto label_261d1c;
        case 0x261d20u: goto label_261d20;
        case 0x261d24u: goto label_261d24;
        case 0x261d28u: goto label_261d28;
        case 0x261d2cu: goto label_261d2c;
        case 0x261d30u: goto label_261d30;
        case 0x261d34u: goto label_261d34;
        case 0x261d38u: goto label_261d38;
        case 0x261d3cu: goto label_261d3c;
        case 0x261d40u: goto label_261d40;
        case 0x261d44u: goto label_261d44;
        case 0x261d48u: goto label_261d48;
        case 0x261d4cu: goto label_261d4c;
        case 0x261d50u: goto label_261d50;
        case 0x261d54u: goto label_261d54;
        case 0x261d58u: goto label_261d58;
        case 0x261d5cu: goto label_261d5c;
        case 0x261d60u: goto label_261d60;
        case 0x261d64u: goto label_261d64;
        case 0x261d68u: goto label_261d68;
        case 0x261d6cu: goto label_261d6c;
        case 0x261d70u: goto label_261d70;
        case 0x261d74u: goto label_261d74;
        case 0x261d78u: goto label_261d78;
        case 0x261d7cu: goto label_261d7c;
        case 0x261d80u: goto label_261d80;
        case 0x261d84u: goto label_261d84;
        case 0x261d88u: goto label_261d88;
        case 0x261d8cu: goto label_261d8c;
        case 0x261d90u: goto label_261d90;
        case 0x261d94u: goto label_261d94;
        case 0x261d98u: goto label_261d98;
        case 0x261d9cu: goto label_261d9c;
        case 0x261da0u: goto label_261da0;
        case 0x261da4u: goto label_261da4;
        case 0x261da8u: goto label_261da8;
        case 0x261dacu: goto label_261dac;
        case 0x261db0u: goto label_261db0;
        case 0x261db4u: goto label_261db4;
        case 0x261db8u: goto label_261db8;
        case 0x261dbcu: goto label_261dbc;
        case 0x261dc0u: goto label_261dc0;
        case 0x261dc4u: goto label_261dc4;
        case 0x261dc8u: goto label_261dc8;
        case 0x261dccu: goto label_261dcc;
        case 0x261dd0u: goto label_261dd0;
        case 0x261dd4u: goto label_261dd4;
        case 0x261dd8u: goto label_261dd8;
        case 0x261ddcu: goto label_261ddc;
        case 0x261de0u: goto label_261de0;
        case 0x261de4u: goto label_261de4;
        case 0x261de8u: goto label_261de8;
        case 0x261decu: goto label_261dec;
        case 0x261df0u: goto label_261df0;
        case 0x261df4u: goto label_261df4;
        case 0x261df8u: goto label_261df8;
        case 0x261dfcu: goto label_261dfc;
        case 0x261e00u: goto label_261e00;
        case 0x261e04u: goto label_261e04;
        case 0x261e08u: goto label_261e08;
        case 0x261e0cu: goto label_261e0c;
        case 0x261e10u: goto label_261e10;
        case 0x261e14u: goto label_261e14;
        case 0x261e18u: goto label_261e18;
        case 0x261e1cu: goto label_261e1c;
        case 0x261e20u: goto label_261e20;
        case 0x261e24u: goto label_261e24;
        case 0x261e28u: goto label_261e28;
        case 0x261e2cu: goto label_261e2c;
        case 0x261e30u: goto label_261e30;
        case 0x261e34u: goto label_261e34;
        case 0x261e38u: goto label_261e38;
        case 0x261e3cu: goto label_261e3c;
        case 0x261e40u: goto label_261e40;
        case 0x261e44u: goto label_261e44;
        case 0x261e48u: goto label_261e48;
        case 0x261e4cu: goto label_261e4c;
        case 0x261e50u: goto label_261e50;
        case 0x261e54u: goto label_261e54;
        case 0x261e58u: goto label_261e58;
        case 0x261e5cu: goto label_261e5c;
        case 0x261e60u: goto label_261e60;
        case 0x261e64u: goto label_261e64;
        case 0x261e68u: goto label_261e68;
        case 0x261e6cu: goto label_261e6c;
        case 0x261e70u: goto label_261e70;
        case 0x261e74u: goto label_261e74;
        case 0x261e78u: goto label_261e78;
        case 0x261e7cu: goto label_261e7c;
        case 0x261e80u: goto label_261e80;
        case 0x261e84u: goto label_261e84;
        case 0x261e88u: goto label_261e88;
        case 0x261e8cu: goto label_261e8c;
        case 0x261e90u: goto label_261e90;
        case 0x261e94u: goto label_261e94;
        case 0x261e98u: goto label_261e98;
        case 0x261e9cu: goto label_261e9c;
        case 0x261ea0u: goto label_261ea0;
        case 0x261ea4u: goto label_261ea4;
        case 0x261ea8u: goto label_261ea8;
        case 0x261eacu: goto label_261eac;
        case 0x261eb0u: goto label_261eb0;
        case 0x261eb4u: goto label_261eb4;
        case 0x261eb8u: goto label_261eb8;
        case 0x261ebcu: goto label_261ebc;
        case 0x261ec0u: goto label_261ec0;
        case 0x261ec4u: goto label_261ec4;
        case 0x261ec8u: goto label_261ec8;
        case 0x261eccu: goto label_261ecc;
        case 0x261ed0u: goto label_261ed0;
        case 0x261ed4u: goto label_261ed4;
        case 0x261ed8u: goto label_261ed8;
        case 0x261edcu: goto label_261edc;
        case 0x261ee0u: goto label_261ee0;
        case 0x261ee4u: goto label_261ee4;
        case 0x261ee8u: goto label_261ee8;
        case 0x261eecu: goto label_261eec;
        case 0x261ef0u: goto label_261ef0;
        case 0x261ef4u: goto label_261ef4;
        case 0x261ef8u: goto label_261ef8;
        case 0x261efcu: goto label_261efc;
        case 0x261f00u: goto label_261f00;
        case 0x261f04u: goto label_261f04;
        case 0x261f08u: goto label_261f08;
        case 0x261f0cu: goto label_261f0c;
        case 0x261f10u: goto label_261f10;
        case 0x261f14u: goto label_261f14;
        case 0x261f18u: goto label_261f18;
        case 0x261f1cu: goto label_261f1c;
        case 0x261f20u: goto label_261f20;
        case 0x261f24u: goto label_261f24;
        case 0x261f28u: goto label_261f28;
        case 0x261f2cu: goto label_261f2c;
        case 0x261f30u: goto label_261f30;
        case 0x261f34u: goto label_261f34;
        case 0x261f38u: goto label_261f38;
        case 0x261f3cu: goto label_261f3c;
        case 0x261f40u: goto label_261f40;
        case 0x261f44u: goto label_261f44;
        case 0x261f48u: goto label_261f48;
        case 0x261f4cu: goto label_261f4c;
        case 0x261f50u: goto label_261f50;
        case 0x261f54u: goto label_261f54;
        case 0x261f58u: goto label_261f58;
        case 0x261f5cu: goto label_261f5c;
        case 0x261f60u: goto label_261f60;
        case 0x261f64u: goto label_261f64;
        case 0x261f68u: goto label_261f68;
        case 0x261f6cu: goto label_261f6c;
        case 0x261f70u: goto label_261f70;
        case 0x261f74u: goto label_261f74;
        case 0x261f78u: goto label_261f78;
        case 0x261f7cu: goto label_261f7c;
        case 0x261f80u: goto label_261f80;
        case 0x261f84u: goto label_261f84;
        case 0x261f88u: goto label_261f88;
        case 0x261f8cu: goto label_261f8c;
        case 0x261f90u: goto label_261f90;
        case 0x261f94u: goto label_261f94;
        case 0x261f98u: goto label_261f98;
        case 0x261f9cu: goto label_261f9c;
        case 0x261fa0u: goto label_261fa0;
        case 0x261fa4u: goto label_261fa4;
        case 0x261fa8u: goto label_261fa8;
        case 0x261facu: goto label_261fac;
        case 0x261fb0u: goto label_261fb0;
        case 0x261fb4u: goto label_261fb4;
        case 0x261fb8u: goto label_261fb8;
        case 0x261fbcu: goto label_261fbc;
        case 0x261fc0u: goto label_261fc0;
        case 0x261fc4u: goto label_261fc4;
        case 0x261fc8u: goto label_261fc8;
        case 0x261fccu: goto label_261fcc;
        case 0x261fd0u: goto label_261fd0;
        case 0x261fd4u: goto label_261fd4;
        case 0x261fd8u: goto label_261fd8;
        case 0x261fdcu: goto label_261fdc;
        case 0x261fe0u: goto label_261fe0;
        case 0x261fe4u: goto label_261fe4;
        case 0x261fe8u: goto label_261fe8;
        case 0x261fecu: goto label_261fec;
        case 0x261ff0u: goto label_261ff0;
        case 0x261ff4u: goto label_261ff4;
        case 0x261ff8u: goto label_261ff8;
        case 0x261ffcu: goto label_261ffc;
        case 0x262000u: goto label_262000;
        case 0x262004u: goto label_262004;
        case 0x262008u: goto label_262008;
        case 0x26200cu: goto label_26200c;
        case 0x262010u: goto label_262010;
        case 0x262014u: goto label_262014;
        case 0x262018u: goto label_262018;
        case 0x26201cu: goto label_26201c;
        case 0x262020u: goto label_262020;
        case 0x262024u: goto label_262024;
        case 0x262028u: goto label_262028;
        case 0x26202cu: goto label_26202c;
        case 0x262030u: goto label_262030;
        case 0x262034u: goto label_262034;
        case 0x262038u: goto label_262038;
        case 0x26203cu: goto label_26203c;
        case 0x262040u: goto label_262040;
        case 0x262044u: goto label_262044;
        case 0x262048u: goto label_262048;
        case 0x26204cu: goto label_26204c;
        case 0x262050u: goto label_262050;
        case 0x262054u: goto label_262054;
        case 0x262058u: goto label_262058;
        case 0x26205cu: goto label_26205c;
        case 0x262060u: goto label_262060;
        case 0x262064u: goto label_262064;
        case 0x262068u: goto label_262068;
        case 0x26206cu: goto label_26206c;
        case 0x262070u: goto label_262070;
        case 0x262074u: goto label_262074;
        case 0x262078u: goto label_262078;
        case 0x26207cu: goto label_26207c;
        case 0x262080u: goto label_262080;
        case 0x262084u: goto label_262084;
        case 0x262088u: goto label_262088;
        case 0x26208cu: goto label_26208c;
        case 0x262090u: goto label_262090;
        case 0x262094u: goto label_262094;
        case 0x262098u: goto label_262098;
        case 0x26209cu: goto label_26209c;
        case 0x2620a0u: goto label_2620a0;
        case 0x2620a4u: goto label_2620a4;
        case 0x2620a8u: goto label_2620a8;
        case 0x2620acu: goto label_2620ac;
        case 0x2620b0u: goto label_2620b0;
        case 0x2620b4u: goto label_2620b4;
        case 0x2620b8u: goto label_2620b8;
        case 0x2620bcu: goto label_2620bc;
        case 0x2620c0u: goto label_2620c0;
        case 0x2620c4u: goto label_2620c4;
        case 0x2620c8u: goto label_2620c8;
        case 0x2620ccu: goto label_2620cc;
        case 0x2620d0u: goto label_2620d0;
        case 0x2620d4u: goto label_2620d4;
        case 0x2620d8u: goto label_2620d8;
        case 0x2620dcu: goto label_2620dc;
        case 0x2620e0u: goto label_2620e0;
        case 0x2620e4u: goto label_2620e4;
        case 0x2620e8u: goto label_2620e8;
        case 0x2620ecu: goto label_2620ec;
        case 0x2620f0u: goto label_2620f0;
        case 0x2620f4u: goto label_2620f4;
        case 0x2620f8u: goto label_2620f8;
        case 0x2620fcu: goto label_2620fc;
        case 0x262100u: goto label_262100;
        case 0x262104u: goto label_262104;
        case 0x262108u: goto label_262108;
        case 0x26210cu: goto label_26210c;
        case 0x262110u: goto label_262110;
        case 0x262114u: goto label_262114;
        case 0x262118u: goto label_262118;
        case 0x26211cu: goto label_26211c;
        case 0x262120u: goto label_262120;
        case 0x262124u: goto label_262124;
        case 0x262128u: goto label_262128;
        case 0x26212cu: goto label_26212c;
        case 0x262130u: goto label_262130;
        case 0x262134u: goto label_262134;
        case 0x262138u: goto label_262138;
        case 0x26213cu: goto label_26213c;
        case 0x262140u: goto label_262140;
        case 0x262144u: goto label_262144;
        case 0x262148u: goto label_262148;
        case 0x26214cu: goto label_26214c;
        case 0x262150u: goto label_262150;
        case 0x262154u: goto label_262154;
        case 0x262158u: goto label_262158;
        case 0x26215cu: goto label_26215c;
        case 0x262160u: goto label_262160;
        case 0x262164u: goto label_262164;
        case 0x262168u: goto label_262168;
        case 0x26216cu: goto label_26216c;
        case 0x262170u: goto label_262170;
        case 0x262174u: goto label_262174;
        case 0x262178u: goto label_262178;
        case 0x26217cu: goto label_26217c;
        case 0x262180u: goto label_262180;
        case 0x262184u: goto label_262184;
        case 0x262188u: goto label_262188;
        case 0x26218cu: goto label_26218c;
        case 0x262190u: goto label_262190;
        case 0x262194u: goto label_262194;
        case 0x262198u: goto label_262198;
        case 0x26219cu: goto label_26219c;
        case 0x2621a0u: goto label_2621a0;
        case 0x2621a4u: goto label_2621a4;
        case 0x2621a8u: goto label_2621a8;
        case 0x2621acu: goto label_2621ac;
        case 0x2621b0u: goto label_2621b0;
        case 0x2621b4u: goto label_2621b4;
        case 0x2621b8u: goto label_2621b8;
        case 0x2621bcu: goto label_2621bc;
        case 0x2621c0u: goto label_2621c0;
        case 0x2621c4u: goto label_2621c4;
        case 0x2621c8u: goto label_2621c8;
        case 0x2621ccu: goto label_2621cc;
        case 0x2621d0u: goto label_2621d0;
        case 0x2621d4u: goto label_2621d4;
        case 0x2621d8u: goto label_2621d8;
        case 0x2621dcu: goto label_2621dc;
        case 0x2621e0u: goto label_2621e0;
        case 0x2621e4u: goto label_2621e4;
        case 0x2621e8u: goto label_2621e8;
        case 0x2621ecu: goto label_2621ec;
        case 0x2621f0u: goto label_2621f0;
        case 0x2621f4u: goto label_2621f4;
        case 0x2621f8u: goto label_2621f8;
        case 0x2621fcu: goto label_2621fc;
        case 0x262200u: goto label_262200;
        case 0x262204u: goto label_262204;
        case 0x262208u: goto label_262208;
        case 0x26220cu: goto label_26220c;
        case 0x262210u: goto label_262210;
        case 0x262214u: goto label_262214;
        case 0x262218u: goto label_262218;
        case 0x26221cu: goto label_26221c;
        case 0x262220u: goto label_262220;
        case 0x262224u: goto label_262224;
        case 0x262228u: goto label_262228;
        case 0x26222cu: goto label_26222c;
        case 0x262230u: goto label_262230;
        case 0x262234u: goto label_262234;
        case 0x262238u: goto label_262238;
        case 0x26223cu: goto label_26223c;
        case 0x262240u: goto label_262240;
        case 0x262244u: goto label_262244;
        case 0x262248u: goto label_262248;
        case 0x26224cu: goto label_26224c;
        case 0x262250u: goto label_262250;
        case 0x262254u: goto label_262254;
        case 0x262258u: goto label_262258;
        case 0x26225cu: goto label_26225c;
        case 0x262260u: goto label_262260;
        case 0x262264u: goto label_262264;
        case 0x262268u: goto label_262268;
        case 0x26226cu: goto label_26226c;
        case 0x262270u: goto label_262270;
        case 0x262274u: goto label_262274;
        case 0x262278u: goto label_262278;
        case 0x26227cu: goto label_26227c;
        case 0x262280u: goto label_262280;
        case 0x262284u: goto label_262284;
        case 0x262288u: goto label_262288;
        case 0x26228cu: goto label_26228c;
        case 0x262290u: goto label_262290;
        case 0x262294u: goto label_262294;
        case 0x262298u: goto label_262298;
        case 0x26229cu: goto label_26229c;
        case 0x2622a0u: goto label_2622a0;
        case 0x2622a4u: goto label_2622a4;
        case 0x2622a8u: goto label_2622a8;
        case 0x2622acu: goto label_2622ac;
        case 0x2622b0u: goto label_2622b0;
        case 0x2622b4u: goto label_2622b4;
        case 0x2622b8u: goto label_2622b8;
        case 0x2622bcu: goto label_2622bc;
        case 0x2622c0u: goto label_2622c0;
        case 0x2622c4u: goto label_2622c4;
        case 0x2622c8u: goto label_2622c8;
        case 0x2622ccu: goto label_2622cc;
        case 0x2622d0u: goto label_2622d0;
        case 0x2622d4u: goto label_2622d4;
        case 0x2622d8u: goto label_2622d8;
        case 0x2622dcu: goto label_2622dc;
        case 0x2622e0u: goto label_2622e0;
        case 0x2622e4u: goto label_2622e4;
        case 0x2622e8u: goto label_2622e8;
        case 0x2622ecu: goto label_2622ec;
        case 0x2622f0u: goto label_2622f0;
        case 0x2622f4u: goto label_2622f4;
        case 0x2622f8u: goto label_2622f8;
        case 0x2622fcu: goto label_2622fc;
        case 0x262300u: goto label_262300;
        case 0x262304u: goto label_262304;
        case 0x262308u: goto label_262308;
        case 0x26230cu: goto label_26230c;
        case 0x262310u: goto label_262310;
        case 0x262314u: goto label_262314;
        case 0x262318u: goto label_262318;
        case 0x26231cu: goto label_26231c;
        case 0x262320u: goto label_262320;
        case 0x262324u: goto label_262324;
        case 0x262328u: goto label_262328;
        case 0x26232cu: goto label_26232c;
        case 0x262330u: goto label_262330;
        case 0x262334u: goto label_262334;
        case 0x262338u: goto label_262338;
        case 0x26233cu: goto label_26233c;
        case 0x262340u: goto label_262340;
        case 0x262344u: goto label_262344;
        case 0x262348u: goto label_262348;
        case 0x26234cu: goto label_26234c;
        case 0x262350u: goto label_262350;
        case 0x262354u: goto label_262354;
        case 0x262358u: goto label_262358;
        case 0x26235cu: goto label_26235c;
        case 0x262360u: goto label_262360;
        case 0x262364u: goto label_262364;
        case 0x262368u: goto label_262368;
        case 0x26236cu: goto label_26236c;
        case 0x262370u: goto label_262370;
        case 0x262374u: goto label_262374;
        case 0x262378u: goto label_262378;
        case 0x26237cu: goto label_26237c;
        case 0x262380u: goto label_262380;
        case 0x262384u: goto label_262384;
        case 0x262388u: goto label_262388;
        case 0x26238cu: goto label_26238c;
        case 0x262390u: goto label_262390;
        case 0x262394u: goto label_262394;
        case 0x262398u: goto label_262398;
        case 0x26239cu: goto label_26239c;
        case 0x2623a0u: goto label_2623a0;
        case 0x2623a4u: goto label_2623a4;
        case 0x2623a8u: goto label_2623a8;
        case 0x2623acu: goto label_2623ac;
        case 0x2623b0u: goto label_2623b0;
        case 0x2623b4u: goto label_2623b4;
        case 0x2623b8u: goto label_2623b8;
        case 0x2623bcu: goto label_2623bc;
        case 0x2623c0u: goto label_2623c0;
        case 0x2623c4u: goto label_2623c4;
        case 0x2623c8u: goto label_2623c8;
        case 0x2623ccu: goto label_2623cc;
        case 0x2623d0u: goto label_2623d0;
        case 0x2623d4u: goto label_2623d4;
        case 0x2623d8u: goto label_2623d8;
        case 0x2623dcu: goto label_2623dc;
        case 0x2623e0u: goto label_2623e0;
        case 0x2623e4u: goto label_2623e4;
        case 0x2623e8u: goto label_2623e8;
        case 0x2623ecu: goto label_2623ec;
        case 0x2623f0u: goto label_2623f0;
        case 0x2623f4u: goto label_2623f4;
        case 0x2623f8u: goto label_2623f8;
        case 0x2623fcu: goto label_2623fc;
        case 0x262400u: goto label_262400;
        case 0x262404u: goto label_262404;
        case 0x262408u: goto label_262408;
        case 0x26240cu: goto label_26240c;
        case 0x262410u: goto label_262410;
        case 0x262414u: goto label_262414;
        case 0x262418u: goto label_262418;
        case 0x26241cu: goto label_26241c;
        case 0x262420u: goto label_262420;
        case 0x262424u: goto label_262424;
        case 0x262428u: goto label_262428;
        case 0x26242cu: goto label_26242c;
        case 0x262430u: goto label_262430;
        case 0x262434u: goto label_262434;
        case 0x262438u: goto label_262438;
        case 0x26243cu: goto label_26243c;
        case 0x262440u: goto label_262440;
        case 0x262444u: goto label_262444;
        case 0x262448u: goto label_262448;
        case 0x26244cu: goto label_26244c;
        case 0x262450u: goto label_262450;
        case 0x262454u: goto label_262454;
        case 0x262458u: goto label_262458;
        case 0x26245cu: goto label_26245c;
        case 0x262460u: goto label_262460;
        case 0x262464u: goto label_262464;
        case 0x262468u: goto label_262468;
        case 0x26246cu: goto label_26246c;
        case 0x262470u: goto label_262470;
        case 0x262474u: goto label_262474;
        case 0x262478u: goto label_262478;
        case 0x26247cu: goto label_26247c;
        case 0x262480u: goto label_262480;
        case 0x262484u: goto label_262484;
        case 0x262488u: goto label_262488;
        case 0x26248cu: goto label_26248c;
        case 0x262490u: goto label_262490;
        case 0x262494u: goto label_262494;
        case 0x262498u: goto label_262498;
        case 0x26249cu: goto label_26249c;
        case 0x2624a0u: goto label_2624a0;
        case 0x2624a4u: goto label_2624a4;
        case 0x2624a8u: goto label_2624a8;
        case 0x2624acu: goto label_2624ac;
        case 0x2624b0u: goto label_2624b0;
        case 0x2624b4u: goto label_2624b4;
        case 0x2624b8u: goto label_2624b8;
        case 0x2624bcu: goto label_2624bc;
        case 0x2624c0u: goto label_2624c0;
        case 0x2624c4u: goto label_2624c4;
        case 0x2624c8u: goto label_2624c8;
        case 0x2624ccu: goto label_2624cc;
        case 0x2624d0u: goto label_2624d0;
        case 0x2624d4u: goto label_2624d4;
        case 0x2624d8u: goto label_2624d8;
        case 0x2624dcu: goto label_2624dc;
        case 0x2624e0u: goto label_2624e0;
        case 0x2624e4u: goto label_2624e4;
        case 0x2624e8u: goto label_2624e8;
        case 0x2624ecu: goto label_2624ec;
        case 0x2624f0u: goto label_2624f0;
        case 0x2624f4u: goto label_2624f4;
        case 0x2624f8u: goto label_2624f8;
        case 0x2624fcu: goto label_2624fc;
        case 0x262500u: goto label_262500;
        case 0x262504u: goto label_262504;
        case 0x262508u: goto label_262508;
        case 0x26250cu: goto label_26250c;
        case 0x262510u: goto label_262510;
        case 0x262514u: goto label_262514;
        case 0x262518u: goto label_262518;
        case 0x26251cu: goto label_26251c;
        case 0x262520u: goto label_262520;
        case 0x262524u: goto label_262524;
        case 0x262528u: goto label_262528;
        case 0x26252cu: goto label_26252c;
        case 0x262530u: goto label_262530;
        case 0x262534u: goto label_262534;
        case 0x262538u: goto label_262538;
        case 0x26253cu: goto label_26253c;
        case 0x262540u: goto label_262540;
        case 0x262544u: goto label_262544;
        case 0x262548u: goto label_262548;
        case 0x26254cu: goto label_26254c;
        case 0x262550u: goto label_262550;
        case 0x262554u: goto label_262554;
        case 0x262558u: goto label_262558;
        case 0x26255cu: goto label_26255c;
        case 0x262560u: goto label_262560;
        case 0x262564u: goto label_262564;
        case 0x262568u: goto label_262568;
        case 0x26256cu: goto label_26256c;
        case 0x262570u: goto label_262570;
        case 0x262574u: goto label_262574;
        case 0x262578u: goto label_262578;
        case 0x26257cu: goto label_26257c;
        case 0x262580u: goto label_262580;
        case 0x262584u: goto label_262584;
        case 0x262588u: goto label_262588;
        case 0x26258cu: goto label_26258c;
        case 0x262590u: goto label_262590;
        case 0x262594u: goto label_262594;
        case 0x262598u: goto label_262598;
        case 0x26259cu: goto label_26259c;
        case 0x2625a0u: goto label_2625a0;
        case 0x2625a4u: goto label_2625a4;
        case 0x2625a8u: goto label_2625a8;
        case 0x2625acu: goto label_2625ac;
        case 0x2625b0u: goto label_2625b0;
        case 0x2625b4u: goto label_2625b4;
        case 0x2625b8u: goto label_2625b8;
        case 0x2625bcu: goto label_2625bc;
        case 0x2625c0u: goto label_2625c0;
        case 0x2625c4u: goto label_2625c4;
        case 0x2625c8u: goto label_2625c8;
        case 0x2625ccu: goto label_2625cc;
        case 0x2625d0u: goto label_2625d0;
        case 0x2625d4u: goto label_2625d4;
        case 0x2625d8u: goto label_2625d8;
        case 0x2625dcu: goto label_2625dc;
        case 0x2625e0u: goto label_2625e0;
        case 0x2625e4u: goto label_2625e4;
        case 0x2625e8u: goto label_2625e8;
        case 0x2625ecu: goto label_2625ec;
        case 0x2625f0u: goto label_2625f0;
        case 0x2625f4u: goto label_2625f4;
        case 0x2625f8u: goto label_2625f8;
        case 0x2625fcu: goto label_2625fc;
        case 0x262600u: goto label_262600;
        case 0x262604u: goto label_262604;
        case 0x262608u: goto label_262608;
        case 0x26260cu: goto label_26260c;
        case 0x262610u: goto label_262610;
        case 0x262614u: goto label_262614;
        case 0x262618u: goto label_262618;
        case 0x26261cu: goto label_26261c;
        case 0x262620u: goto label_262620;
        case 0x262624u: goto label_262624;
        case 0x262628u: goto label_262628;
        case 0x26262cu: goto label_26262c;
        case 0x262630u: goto label_262630;
        case 0x262634u: goto label_262634;
        case 0x262638u: goto label_262638;
        case 0x26263cu: goto label_26263c;
        case 0x262640u: goto label_262640;
        case 0x262644u: goto label_262644;
        case 0x262648u: goto label_262648;
        case 0x26264cu: goto label_26264c;
        case 0x262650u: goto label_262650;
        case 0x262654u: goto label_262654;
        case 0x262658u: goto label_262658;
        case 0x26265cu: goto label_26265c;
        case 0x262660u: goto label_262660;
        case 0x262664u: goto label_262664;
        case 0x262668u: goto label_262668;
        case 0x26266cu: goto label_26266c;
        case 0x262670u: goto label_262670;
        case 0x262674u: goto label_262674;
        case 0x262678u: goto label_262678;
        case 0x26267cu: goto label_26267c;
        case 0x262680u: goto label_262680;
        case 0x262684u: goto label_262684;
        case 0x262688u: goto label_262688;
        case 0x26268cu: goto label_26268c;
        case 0x262690u: goto label_262690;
        case 0x262694u: goto label_262694;
        case 0x262698u: goto label_262698;
        case 0x26269cu: goto label_26269c;
        case 0x2626a0u: goto label_2626a0;
        case 0x2626a4u: goto label_2626a4;
        case 0x2626a8u: goto label_2626a8;
        case 0x2626acu: goto label_2626ac;
        case 0x2626b0u: goto label_2626b0;
        case 0x2626b4u: goto label_2626b4;
        case 0x2626b8u: goto label_2626b8;
        case 0x2626bcu: goto label_2626bc;
        case 0x2626c0u: goto label_2626c0;
        case 0x2626c4u: goto label_2626c4;
        case 0x2626c8u: goto label_2626c8;
        case 0x2626ccu: goto label_2626cc;
        case 0x2626d0u: goto label_2626d0;
        case 0x2626d4u: goto label_2626d4;
        case 0x2626d8u: goto label_2626d8;
        case 0x2626dcu: goto label_2626dc;
        case 0x2626e0u: goto label_2626e0;
        case 0x2626e4u: goto label_2626e4;
        case 0x2626e8u: goto label_2626e8;
        case 0x2626ecu: goto label_2626ec;
        case 0x2626f0u: goto label_2626f0;
        case 0x2626f4u: goto label_2626f4;
        case 0x2626f8u: goto label_2626f8;
        case 0x2626fcu: goto label_2626fc;
        case 0x262700u: goto label_262700;
        case 0x262704u: goto label_262704;
        case 0x262708u: goto label_262708;
        case 0x26270cu: goto label_26270c;
        case 0x262710u: goto label_262710;
        case 0x262714u: goto label_262714;
        case 0x262718u: goto label_262718;
        case 0x26271cu: goto label_26271c;
        case 0x262720u: goto label_262720;
        case 0x262724u: goto label_262724;
        case 0x262728u: goto label_262728;
        case 0x26272cu: goto label_26272c;
        case 0x262730u: goto label_262730;
        case 0x262734u: goto label_262734;
        case 0x262738u: goto label_262738;
        case 0x26273cu: goto label_26273c;
        case 0x262740u: goto label_262740;
        case 0x262744u: goto label_262744;
        case 0x262748u: goto label_262748;
        case 0x26274cu: goto label_26274c;
        case 0x262750u: goto label_262750;
        case 0x262754u: goto label_262754;
        case 0x262758u: goto label_262758;
        case 0x26275cu: goto label_26275c;
        case 0x262760u: goto label_262760;
        case 0x262764u: goto label_262764;
        case 0x262768u: goto label_262768;
        case 0x26276cu: goto label_26276c;
        case 0x262770u: goto label_262770;
        case 0x262774u: goto label_262774;
        case 0x262778u: goto label_262778;
        case 0x26277cu: goto label_26277c;
        case 0x262780u: goto label_262780;
        case 0x262784u: goto label_262784;
        case 0x262788u: goto label_262788;
        case 0x26278cu: goto label_26278c;
        case 0x262790u: goto label_262790;
        case 0x262794u: goto label_262794;
        case 0x262798u: goto label_262798;
        case 0x26279cu: goto label_26279c;
        case 0x2627a0u: goto label_2627a0;
        case 0x2627a4u: goto label_2627a4;
        case 0x2627a8u: goto label_2627a8;
        case 0x2627acu: goto label_2627ac;
        case 0x2627b0u: goto label_2627b0;
        case 0x2627b4u: goto label_2627b4;
        case 0x2627b8u: goto label_2627b8;
        case 0x2627bcu: goto label_2627bc;
        case 0x2627c0u: goto label_2627c0;
        case 0x2627c4u: goto label_2627c4;
        case 0x2627c8u: goto label_2627c8;
        case 0x2627ccu: goto label_2627cc;
        case 0x2627d0u: goto label_2627d0;
        case 0x2627d4u: goto label_2627d4;
        case 0x2627d8u: goto label_2627d8;
        case 0x2627dcu: goto label_2627dc;
        case 0x2627e0u: goto label_2627e0;
        case 0x2627e4u: goto label_2627e4;
        case 0x2627e8u: goto label_2627e8;
        case 0x2627ecu: goto label_2627ec;
        case 0x2627f0u: goto label_2627f0;
        case 0x2627f4u: goto label_2627f4;
        case 0x2627f8u: goto label_2627f8;
        case 0x2627fcu: goto label_2627fc;
        case 0x262800u: goto label_262800;
        case 0x262804u: goto label_262804;
        case 0x262808u: goto label_262808;
        case 0x26280cu: goto label_26280c;
        case 0x262810u: goto label_262810;
        case 0x262814u: goto label_262814;
        case 0x262818u: goto label_262818;
        case 0x26281cu: goto label_26281c;
        case 0x262820u: goto label_262820;
        case 0x262824u: goto label_262824;
        case 0x262828u: goto label_262828;
        case 0x26282cu: goto label_26282c;
        case 0x262830u: goto label_262830;
        case 0x262834u: goto label_262834;
        case 0x262838u: goto label_262838;
        case 0x26283cu: goto label_26283c;
        case 0x262840u: goto label_262840;
        case 0x262844u: goto label_262844;
        case 0x262848u: goto label_262848;
        case 0x26284cu: goto label_26284c;
        case 0x262850u: goto label_262850;
        case 0x262854u: goto label_262854;
        case 0x262858u: goto label_262858;
        case 0x26285cu: goto label_26285c;
        case 0x262860u: goto label_262860;
        case 0x262864u: goto label_262864;
        case 0x262868u: goto label_262868;
        case 0x26286cu: goto label_26286c;
        case 0x262870u: goto label_262870;
        case 0x262874u: goto label_262874;
        case 0x262878u: goto label_262878;
        case 0x26287cu: goto label_26287c;
        case 0x262880u: goto label_262880;
        case 0x262884u: goto label_262884;
        case 0x262888u: goto label_262888;
        case 0x26288cu: goto label_26288c;
        case 0x262890u: goto label_262890;
        case 0x262894u: goto label_262894;
        case 0x262898u: goto label_262898;
        case 0x26289cu: goto label_26289c;
        case 0x2628a0u: goto label_2628a0;
        case 0x2628a4u: goto label_2628a4;
        case 0x2628a8u: goto label_2628a8;
        case 0x2628acu: goto label_2628ac;
        case 0x2628b0u: goto label_2628b0;
        case 0x2628b4u: goto label_2628b4;
        case 0x2628b8u: goto label_2628b8;
        case 0x2628bcu: goto label_2628bc;
        case 0x2628c0u: goto label_2628c0;
        case 0x2628c4u: goto label_2628c4;
        case 0x2628c8u: goto label_2628c8;
        case 0x2628ccu: goto label_2628cc;
        case 0x2628d0u: goto label_2628d0;
        case 0x2628d4u: goto label_2628d4;
        case 0x2628d8u: goto label_2628d8;
        case 0x2628dcu: goto label_2628dc;
        case 0x2628e0u: goto label_2628e0;
        case 0x2628e4u: goto label_2628e4;
        case 0x2628e8u: goto label_2628e8;
        case 0x2628ecu: goto label_2628ec;
        case 0x2628f0u: goto label_2628f0;
        case 0x2628f4u: goto label_2628f4;
        case 0x2628f8u: goto label_2628f8;
        case 0x2628fcu: goto label_2628fc;
        case 0x262900u: goto label_262900;
        case 0x262904u: goto label_262904;
        case 0x262908u: goto label_262908;
        case 0x26290cu: goto label_26290c;
        case 0x262910u: goto label_262910;
        case 0x262914u: goto label_262914;
        case 0x262918u: goto label_262918;
        case 0x26291cu: goto label_26291c;
        case 0x262920u: goto label_262920;
        case 0x262924u: goto label_262924;
        case 0x262928u: goto label_262928;
        case 0x26292cu: goto label_26292c;
        case 0x262930u: goto label_262930;
        case 0x262934u: goto label_262934;
        case 0x262938u: goto label_262938;
        case 0x26293cu: goto label_26293c;
        case 0x262940u: goto label_262940;
        case 0x262944u: goto label_262944;
        case 0x262948u: goto label_262948;
        case 0x26294cu: goto label_26294c;
        case 0x262950u: goto label_262950;
        case 0x262954u: goto label_262954;
        case 0x262958u: goto label_262958;
        case 0x26295cu: goto label_26295c;
        case 0x262960u: goto label_262960;
        case 0x262964u: goto label_262964;
        case 0x262968u: goto label_262968;
        case 0x26296cu: goto label_26296c;
        case 0x262970u: goto label_262970;
        case 0x262974u: goto label_262974;
        case 0x262978u: goto label_262978;
        case 0x26297cu: goto label_26297c;
        case 0x262980u: goto label_262980;
        case 0x262984u: goto label_262984;
        case 0x262988u: goto label_262988;
        case 0x26298cu: goto label_26298c;
        case 0x262990u: goto label_262990;
        case 0x262994u: goto label_262994;
        case 0x262998u: goto label_262998;
        case 0x26299cu: goto label_26299c;
        case 0x2629a0u: goto label_2629a0;
        case 0x2629a4u: goto label_2629a4;
        case 0x2629a8u: goto label_2629a8;
        case 0x2629acu: goto label_2629ac;
        case 0x2629b0u: goto label_2629b0;
        case 0x2629b4u: goto label_2629b4;
        case 0x2629b8u: goto label_2629b8;
        case 0x2629bcu: goto label_2629bc;
        case 0x2629c0u: goto label_2629c0;
        case 0x2629c4u: goto label_2629c4;
        case 0x2629c8u: goto label_2629c8;
        case 0x2629ccu: goto label_2629cc;
        case 0x2629d0u: goto label_2629d0;
        case 0x2629d4u: goto label_2629d4;
        case 0x2629d8u: goto label_2629d8;
        case 0x2629dcu: goto label_2629dc;
        case 0x2629e0u: goto label_2629e0;
        case 0x2629e4u: goto label_2629e4;
        case 0x2629e8u: goto label_2629e8;
        case 0x2629ecu: goto label_2629ec;
        case 0x2629f0u: goto label_2629f0;
        case 0x2629f4u: goto label_2629f4;
        case 0x2629f8u: goto label_2629f8;
        case 0x2629fcu: goto label_2629fc;
        case 0x262a00u: goto label_262a00;
        case 0x262a04u: goto label_262a04;
        case 0x262a08u: goto label_262a08;
        case 0x262a0cu: goto label_262a0c;
        case 0x262a10u: goto label_262a10;
        case 0x262a14u: goto label_262a14;
        case 0x262a18u: goto label_262a18;
        case 0x262a1cu: goto label_262a1c;
        case 0x262a20u: goto label_262a20;
        case 0x262a24u: goto label_262a24;
        case 0x262a28u: goto label_262a28;
        case 0x262a2cu: goto label_262a2c;
        case 0x262a30u: goto label_262a30;
        case 0x262a34u: goto label_262a34;
        case 0x262a38u: goto label_262a38;
        case 0x262a3cu: goto label_262a3c;
        case 0x262a40u: goto label_262a40;
        case 0x262a44u: goto label_262a44;
        case 0x262a48u: goto label_262a48;
        case 0x262a4cu: goto label_262a4c;
        case 0x262a50u: goto label_262a50;
        case 0x262a54u: goto label_262a54;
        case 0x262a58u: goto label_262a58;
        case 0x262a5cu: goto label_262a5c;
        case 0x262a60u: goto label_262a60;
        case 0x262a64u: goto label_262a64;
        case 0x262a68u: goto label_262a68;
        case 0x262a6cu: goto label_262a6c;
        case 0x262a70u: goto label_262a70;
        case 0x262a74u: goto label_262a74;
        case 0x262a78u: goto label_262a78;
        case 0x262a7cu: goto label_262a7c;
        case 0x262a80u: goto label_262a80;
        case 0x262a84u: goto label_262a84;
        case 0x262a88u: goto label_262a88;
        case 0x262a8cu: goto label_262a8c;
        case 0x262a90u: goto label_262a90;
        case 0x262a94u: goto label_262a94;
        case 0x262a98u: goto label_262a98;
        case 0x262a9cu: goto label_262a9c;
        case 0x262aa0u: goto label_262aa0;
        case 0x262aa4u: goto label_262aa4;
        case 0x262aa8u: goto label_262aa8;
        case 0x262aacu: goto label_262aac;
        case 0x262ab0u: goto label_262ab0;
        case 0x262ab4u: goto label_262ab4;
        case 0x262ab8u: goto label_262ab8;
        case 0x262abcu: goto label_262abc;
        case 0x262ac0u: goto label_262ac0;
        case 0x262ac4u: goto label_262ac4;
        case 0x262ac8u: goto label_262ac8;
        case 0x262accu: goto label_262acc;
        case 0x262ad0u: goto label_262ad0;
        case 0x262ad4u: goto label_262ad4;
        case 0x262ad8u: goto label_262ad8;
        case 0x262adcu: goto label_262adc;
        case 0x262ae0u: goto label_262ae0;
        case 0x262ae4u: goto label_262ae4;
        case 0x262ae8u: goto label_262ae8;
        case 0x262aecu: goto label_262aec;
        case 0x262af0u: goto label_262af0;
        case 0x262af4u: goto label_262af4;
        case 0x262af8u: goto label_262af8;
        case 0x262afcu: goto label_262afc;
        case 0x262b00u: goto label_262b00;
        case 0x262b04u: goto label_262b04;
        case 0x262b08u: goto label_262b08;
        case 0x262b0cu: goto label_262b0c;
        case 0x262b10u: goto label_262b10;
        case 0x262b14u: goto label_262b14;
        case 0x262b18u: goto label_262b18;
        case 0x262b1cu: goto label_262b1c;
        case 0x262b20u: goto label_262b20;
        case 0x262b24u: goto label_262b24;
        case 0x262b28u: goto label_262b28;
        case 0x262b2cu: goto label_262b2c;
        case 0x262b30u: goto label_262b30;
        case 0x262b34u: goto label_262b34;
        case 0x262b38u: goto label_262b38;
        case 0x262b3cu: goto label_262b3c;
        case 0x262b40u: goto label_262b40;
        case 0x262b44u: goto label_262b44;
        case 0x262b48u: goto label_262b48;
        case 0x262b4cu: goto label_262b4c;
        case 0x262b50u: goto label_262b50;
        case 0x262b54u: goto label_262b54;
        case 0x262b58u: goto label_262b58;
        case 0x262b5cu: goto label_262b5c;
        case 0x262b60u: goto label_262b60;
        case 0x262b64u: goto label_262b64;
        case 0x262b68u: goto label_262b68;
        case 0x262b6cu: goto label_262b6c;
        case 0x262b70u: goto label_262b70;
        case 0x262b74u: goto label_262b74;
        case 0x262b78u: goto label_262b78;
        case 0x262b7cu: goto label_262b7c;
        case 0x262b80u: goto label_262b80;
        case 0x262b84u: goto label_262b84;
        case 0x262b88u: goto label_262b88;
        case 0x262b8cu: goto label_262b8c;
        case 0x262b90u: goto label_262b90;
        case 0x262b94u: goto label_262b94;
        case 0x262b98u: goto label_262b98;
        case 0x262b9cu: goto label_262b9c;
        case 0x262ba0u: goto label_262ba0;
        case 0x262ba4u: goto label_262ba4;
        case 0x262ba8u: goto label_262ba8;
        case 0x262bacu: goto label_262bac;
        case 0x262bb0u: goto label_262bb0;
        case 0x262bb4u: goto label_262bb4;
        case 0x262bb8u: goto label_262bb8;
        case 0x262bbcu: goto label_262bbc;
        case 0x262bc0u: goto label_262bc0;
        case 0x262bc4u: goto label_262bc4;
        case 0x262bc8u: goto label_262bc8;
        case 0x262bccu: goto label_262bcc;
        case 0x262bd0u: goto label_262bd0;
        case 0x262bd4u: goto label_262bd4;
        case 0x262bd8u: goto label_262bd8;
        case 0x262bdcu: goto label_262bdc;
        case 0x262be0u: goto label_262be0;
        case 0x262be4u: goto label_262be4;
        case 0x262be8u: goto label_262be8;
        case 0x262becu: goto label_262bec;
        case 0x262bf0u: goto label_262bf0;
        case 0x262bf4u: goto label_262bf4;
        case 0x262bf8u: goto label_262bf8;
        case 0x262bfcu: goto label_262bfc;
        case 0x262c00u: goto label_262c00;
        case 0x262c04u: goto label_262c04;
        case 0x262c08u: goto label_262c08;
        case 0x262c0cu: goto label_262c0c;
        case 0x262c10u: goto label_262c10;
        case 0x262c14u: goto label_262c14;
        case 0x262c18u: goto label_262c18;
        case 0x262c1cu: goto label_262c1c;
        case 0x262c20u: goto label_262c20;
        case 0x262c24u: goto label_262c24;
        case 0x262c28u: goto label_262c28;
        case 0x262c2cu: goto label_262c2c;
        case 0x262c30u: goto label_262c30;
        case 0x262c34u: goto label_262c34;
        case 0x262c38u: goto label_262c38;
        case 0x262c3cu: goto label_262c3c;
        case 0x262c40u: goto label_262c40;
        case 0x262c44u: goto label_262c44;
        case 0x262c48u: goto label_262c48;
        case 0x262c4cu: goto label_262c4c;
        case 0x262c50u: goto label_262c50;
        case 0x262c54u: goto label_262c54;
        case 0x262c58u: goto label_262c58;
        case 0x262c5cu: goto label_262c5c;
        case 0x262c60u: goto label_262c60;
        case 0x262c64u: goto label_262c64;
        case 0x262c68u: goto label_262c68;
        case 0x262c6cu: goto label_262c6c;
        case 0x262c70u: goto label_262c70;
        case 0x262c74u: goto label_262c74;
        case 0x262c78u: goto label_262c78;
        case 0x262c7cu: goto label_262c7c;
        case 0x262c80u: goto label_262c80;
        case 0x262c84u: goto label_262c84;
        case 0x262c88u: goto label_262c88;
        case 0x262c8cu: goto label_262c8c;
        case 0x262c90u: goto label_262c90;
        case 0x262c94u: goto label_262c94;
        case 0x262c98u: goto label_262c98;
        case 0x262c9cu: goto label_262c9c;
        case 0x262ca0u: goto label_262ca0;
        case 0x262ca4u: goto label_262ca4;
        case 0x262ca8u: goto label_262ca8;
        case 0x262cacu: goto label_262cac;
        case 0x262cb0u: goto label_262cb0;
        case 0x262cb4u: goto label_262cb4;
        case 0x262cb8u: goto label_262cb8;
        case 0x262cbcu: goto label_262cbc;
        case 0x262cc0u: goto label_262cc0;
        case 0x262cc4u: goto label_262cc4;
        case 0x262cc8u: goto label_262cc8;
        case 0x262cccu: goto label_262ccc;
        case 0x262cd0u: goto label_262cd0;
        case 0x262cd4u: goto label_262cd4;
        case 0x262cd8u: goto label_262cd8;
        case 0x262cdcu: goto label_262cdc;
        case 0x262ce0u: goto label_262ce0;
        case 0x262ce4u: goto label_262ce4;
        case 0x262ce8u: goto label_262ce8;
        case 0x262cecu: goto label_262cec;
        case 0x262cf0u: goto label_262cf0;
        case 0x262cf4u: goto label_262cf4;
        case 0x262cf8u: goto label_262cf8;
        case 0x262cfcu: goto label_262cfc;
        case 0x262d00u: goto label_262d00;
        case 0x262d04u: goto label_262d04;
        case 0x262d08u: goto label_262d08;
        case 0x262d0cu: goto label_262d0c;
        case 0x262d10u: goto label_262d10;
        case 0x262d14u: goto label_262d14;
        case 0x262d18u: goto label_262d18;
        case 0x262d1cu: goto label_262d1c;
        case 0x262d20u: goto label_262d20;
        case 0x262d24u: goto label_262d24;
        case 0x262d28u: goto label_262d28;
        case 0x262d2cu: goto label_262d2c;
        case 0x262d30u: goto label_262d30;
        case 0x262d34u: goto label_262d34;
        case 0x262d38u: goto label_262d38;
        case 0x262d3cu: goto label_262d3c;
        case 0x262d40u: goto label_262d40;
        case 0x262d44u: goto label_262d44;
        case 0x262d48u: goto label_262d48;
        case 0x262d4cu: goto label_262d4c;
        case 0x262d50u: goto label_262d50;
        case 0x262d54u: goto label_262d54;
        case 0x262d58u: goto label_262d58;
        case 0x262d5cu: goto label_262d5c;
        case 0x262d60u: goto label_262d60;
        case 0x262d64u: goto label_262d64;
        case 0x262d68u: goto label_262d68;
        case 0x262d6cu: goto label_262d6c;
        case 0x262d70u: goto label_262d70;
        case 0x262d74u: goto label_262d74;
        case 0x262d78u: goto label_262d78;
        case 0x262d7cu: goto label_262d7c;
        case 0x262d80u: goto label_262d80;
        case 0x262d84u: goto label_262d84;
        case 0x262d88u: goto label_262d88;
        case 0x262d8cu: goto label_262d8c;
        case 0x262d90u: goto label_262d90;
        case 0x262d94u: goto label_262d94;
        case 0x262d98u: goto label_262d98;
        case 0x262d9cu: goto label_262d9c;
        case 0x262da0u: goto label_262da0;
        case 0x262da4u: goto label_262da4;
        case 0x262da8u: goto label_262da8;
        case 0x262dacu: goto label_262dac;
        case 0x262db0u: goto label_262db0;
        case 0x262db4u: goto label_262db4;
        case 0x262db8u: goto label_262db8;
        case 0x262dbcu: goto label_262dbc;
        case 0x262dc0u: goto label_262dc0;
        case 0x262dc4u: goto label_262dc4;
        case 0x262dc8u: goto label_262dc8;
        case 0x262dccu: goto label_262dcc;
        case 0x262dd0u: goto label_262dd0;
        case 0x262dd4u: goto label_262dd4;
        case 0x262dd8u: goto label_262dd8;
        case 0x262ddcu: goto label_262ddc;
        case 0x262de0u: goto label_262de0;
        case 0x262de4u: goto label_262de4;
        case 0x262de8u: goto label_262de8;
        case 0x262decu: goto label_262dec;
        case 0x262df0u: goto label_262df0;
        case 0x262df4u: goto label_262df4;
        case 0x262df8u: goto label_262df8;
        case 0x262dfcu: goto label_262dfc;
        case 0x262e00u: goto label_262e00;
        case 0x262e04u: goto label_262e04;
        case 0x262e08u: goto label_262e08;
        case 0x262e0cu: goto label_262e0c;
        case 0x262e10u: goto label_262e10;
        case 0x262e14u: goto label_262e14;
        case 0x262e18u: goto label_262e18;
        case 0x262e1cu: goto label_262e1c;
        case 0x262e20u: goto label_262e20;
        case 0x262e24u: goto label_262e24;
        case 0x262e28u: goto label_262e28;
        case 0x262e2cu: goto label_262e2c;
        case 0x262e30u: goto label_262e30;
        case 0x262e34u: goto label_262e34;
        case 0x262e38u: goto label_262e38;
        case 0x262e3cu: goto label_262e3c;
        case 0x262e40u: goto label_262e40;
        case 0x262e44u: goto label_262e44;
        case 0x262e48u: goto label_262e48;
        case 0x262e4cu: goto label_262e4c;
        case 0x262e50u: goto label_262e50;
        case 0x262e54u: goto label_262e54;
        case 0x262e58u: goto label_262e58;
        case 0x262e5cu: goto label_262e5c;
        case 0x262e60u: goto label_262e60;
        case 0x262e64u: goto label_262e64;
        case 0x262e68u: goto label_262e68;
        case 0x262e6cu: goto label_262e6c;
        case 0x262e70u: goto label_262e70;
        case 0x262e74u: goto label_262e74;
        case 0x262e78u: goto label_262e78;
        case 0x262e7cu: goto label_262e7c;
        case 0x262e80u: goto label_262e80;
        case 0x262e84u: goto label_262e84;
        case 0x262e88u: goto label_262e88;
        case 0x262e8cu: goto label_262e8c;
        case 0x262e90u: goto label_262e90;
        case 0x262e94u: goto label_262e94;
        case 0x262e98u: goto label_262e98;
        case 0x262e9cu: goto label_262e9c;
        case 0x262ea0u: goto label_262ea0;
        case 0x262ea4u: goto label_262ea4;
        case 0x262ea8u: goto label_262ea8;
        case 0x262eacu: goto label_262eac;
        case 0x262eb0u: goto label_262eb0;
        case 0x262eb4u: goto label_262eb4;
        case 0x262eb8u: goto label_262eb8;
        case 0x262ebcu: goto label_262ebc;
        case 0x262ec0u: goto label_262ec0;
        case 0x262ec4u: goto label_262ec4;
        case 0x262ec8u: goto label_262ec8;
        case 0x262eccu: goto label_262ecc;
        case 0x262ed0u: goto label_262ed0;
        case 0x262ed4u: goto label_262ed4;
        case 0x262ed8u: goto label_262ed8;
        case 0x262edcu: goto label_262edc;
        case 0x262ee0u: goto label_262ee0;
        case 0x262ee4u: goto label_262ee4;
        case 0x262ee8u: goto label_262ee8;
        case 0x262eecu: goto label_262eec;
        case 0x262ef0u: goto label_262ef0;
        case 0x262ef4u: goto label_262ef4;
        case 0x262ef8u: goto label_262ef8;
        case 0x262efcu: goto label_262efc;
        case 0x262f00u: goto label_262f00;
        case 0x262f04u: goto label_262f04;
        case 0x262f08u: goto label_262f08;
        case 0x262f0cu: goto label_262f0c;
        case 0x262f10u: goto label_262f10;
        case 0x262f14u: goto label_262f14;
        case 0x262f18u: goto label_262f18;
        case 0x262f1cu: goto label_262f1c;
        case 0x262f20u: goto label_262f20;
        case 0x262f24u: goto label_262f24;
        case 0x262f28u: goto label_262f28;
        case 0x262f2cu: goto label_262f2c;
        case 0x262f30u: goto label_262f30;
        case 0x262f34u: goto label_262f34;
        case 0x262f38u: goto label_262f38;
        case 0x262f3cu: goto label_262f3c;
        case 0x262f40u: goto label_262f40;
        case 0x262f44u: goto label_262f44;
        case 0x262f48u: goto label_262f48;
        case 0x262f4cu: goto label_262f4c;
        case 0x262f50u: goto label_262f50;
        case 0x262f54u: goto label_262f54;
        case 0x262f58u: goto label_262f58;
        case 0x262f5cu: goto label_262f5c;
        case 0x262f60u: goto label_262f60;
        case 0x262f64u: goto label_262f64;
        case 0x262f68u: goto label_262f68;
        case 0x262f6cu: goto label_262f6c;
        case 0x262f70u: goto label_262f70;
        case 0x262f74u: goto label_262f74;
        case 0x262f78u: goto label_262f78;
        case 0x262f7cu: goto label_262f7c;
        case 0x262f80u: goto label_262f80;
        case 0x262f84u: goto label_262f84;
        case 0x262f88u: goto label_262f88;
        case 0x262f8cu: goto label_262f8c;
        case 0x262f90u: goto label_262f90;
        case 0x262f94u: goto label_262f94;
        case 0x262f98u: goto label_262f98;
        case 0x262f9cu: goto label_262f9c;
        case 0x262fa0u: goto label_262fa0;
        case 0x262fa4u: goto label_262fa4;
        case 0x262fa8u: goto label_262fa8;
        case 0x262facu: goto label_262fac;
        case 0x262fb0u: goto label_262fb0;
        case 0x262fb4u: goto label_262fb4;
        case 0x262fb8u: goto label_262fb8;
        case 0x262fbcu: goto label_262fbc;
        case 0x262fc0u: goto label_262fc0;
        case 0x262fc4u: goto label_262fc4;
        case 0x262fc8u: goto label_262fc8;
        case 0x262fccu: goto label_262fcc;
        case 0x262fd0u: goto label_262fd0;
        case 0x262fd4u: goto label_262fd4;
        case 0x262fd8u: goto label_262fd8;
        case 0x262fdcu: goto label_262fdc;
        case 0x262fe0u: goto label_262fe0;
        case 0x262fe4u: goto label_262fe4;
        case 0x262fe8u: goto label_262fe8;
        case 0x262fecu: goto label_262fec;
        case 0x262ff0u: goto label_262ff0;
        case 0x262ff4u: goto label_262ff4;
        case 0x262ff8u: goto label_262ff8;
        case 0x262ffcu: goto label_262ffc;
        case 0x263000u: goto label_263000;
        case 0x263004u: goto label_263004;
        case 0x263008u: goto label_263008;
        case 0x26300cu: goto label_26300c;
        case 0x263010u: goto label_263010;
        case 0x263014u: goto label_263014;
        case 0x263018u: goto label_263018;
        case 0x26301cu: goto label_26301c;
        case 0x263020u: goto label_263020;
        case 0x263024u: goto label_263024;
        case 0x263028u: goto label_263028;
        case 0x26302cu: goto label_26302c;
        case 0x263030u: goto label_263030;
        case 0x263034u: goto label_263034;
        case 0x263038u: goto label_263038;
        case 0x26303cu: goto label_26303c;
        case 0x263040u: goto label_263040;
        case 0x263044u: goto label_263044;
        case 0x263048u: goto label_263048;
        case 0x26304cu: goto label_26304c;
        case 0x263050u: goto label_263050;
        case 0x263054u: goto label_263054;
        case 0x263058u: goto label_263058;
        case 0x26305cu: goto label_26305c;
        case 0x263060u: goto label_263060;
        case 0x263064u: goto label_263064;
        case 0x263068u: goto label_263068;
        case 0x26306cu: goto label_26306c;
        case 0x263070u: goto label_263070;
        case 0x263074u: goto label_263074;
        case 0x263078u: goto label_263078;
        case 0x26307cu: goto label_26307c;
        case 0x263080u: goto label_263080;
        case 0x263084u: goto label_263084;
        case 0x263088u: goto label_263088;
        case 0x26308cu: goto label_26308c;
        case 0x263090u: goto label_263090;
        case 0x263094u: goto label_263094;
        case 0x263098u: goto label_263098;
        case 0x26309cu: goto label_26309c;
        case 0x2630a0u: goto label_2630a0;
        case 0x2630a4u: goto label_2630a4;
        case 0x2630a8u: goto label_2630a8;
        case 0x2630acu: goto label_2630ac;
        case 0x2630b0u: goto label_2630b0;
        case 0x2630b4u: goto label_2630b4;
        case 0x2630b8u: goto label_2630b8;
        case 0x2630bcu: goto label_2630bc;
        case 0x2630c0u: goto label_2630c0;
        case 0x2630c4u: goto label_2630c4;
        case 0x2630c8u: goto label_2630c8;
        case 0x2630ccu: goto label_2630cc;
        case 0x2630d0u: goto label_2630d0;
        case 0x2630d4u: goto label_2630d4;
        case 0x2630d8u: goto label_2630d8;
        case 0x2630dcu: goto label_2630dc;
        case 0x2630e0u: goto label_2630e0;
        case 0x2630e4u: goto label_2630e4;
        case 0x2630e8u: goto label_2630e8;
        case 0x2630ecu: goto label_2630ec;
        case 0x2630f0u: goto label_2630f0;
        case 0x2630f4u: goto label_2630f4;
        case 0x2630f8u: goto label_2630f8;
        case 0x2630fcu: goto label_2630fc;
        case 0x263100u: goto label_263100;
        case 0x263104u: goto label_263104;
        case 0x263108u: goto label_263108;
        case 0x26310cu: goto label_26310c;
        case 0x263110u: goto label_263110;
        case 0x263114u: goto label_263114;
        case 0x263118u: goto label_263118;
        case 0x26311cu: goto label_26311c;
        case 0x263120u: goto label_263120;
        case 0x263124u: goto label_263124;
        case 0x263128u: goto label_263128;
        case 0x26312cu: goto label_26312c;
        case 0x263130u: goto label_263130;
        case 0x263134u: goto label_263134;
        case 0x263138u: goto label_263138;
        case 0x26313cu: goto label_26313c;
        case 0x263140u: goto label_263140;
        case 0x263144u: goto label_263144;
        case 0x263148u: goto label_263148;
        case 0x26314cu: goto label_26314c;
        case 0x263150u: goto label_263150;
        case 0x263154u: goto label_263154;
        case 0x263158u: goto label_263158;
        case 0x26315cu: goto label_26315c;
        case 0x263160u: goto label_263160;
        case 0x263164u: goto label_263164;
        case 0x263168u: goto label_263168;
        case 0x26316cu: goto label_26316c;
        case 0x263170u: goto label_263170;
        case 0x263174u: goto label_263174;
        case 0x263178u: goto label_263178;
        case 0x26317cu: goto label_26317c;
        case 0x263180u: goto label_263180;
        case 0x263184u: goto label_263184;
        case 0x263188u: goto label_263188;
        case 0x26318cu: goto label_26318c;
        case 0x263190u: goto label_263190;
        case 0x263194u: goto label_263194;
        case 0x263198u: goto label_263198;
        case 0x26319cu: goto label_26319c;
        case 0x2631a0u: goto label_2631a0;
        case 0x2631a4u: goto label_2631a4;
        case 0x2631a8u: goto label_2631a8;
        case 0x2631acu: goto label_2631ac;
        case 0x2631b0u: goto label_2631b0;
        case 0x2631b4u: goto label_2631b4;
        case 0x2631b8u: goto label_2631b8;
        case 0x2631bcu: goto label_2631bc;
        case 0x2631c0u: goto label_2631c0;
        case 0x2631c4u: goto label_2631c4;
        case 0x2631c8u: goto label_2631c8;
        case 0x2631ccu: goto label_2631cc;
        case 0x2631d0u: goto label_2631d0;
        case 0x2631d4u: goto label_2631d4;
        case 0x2631d8u: goto label_2631d8;
        case 0x2631dcu: goto label_2631dc;
        case 0x2631e0u: goto label_2631e0;
        case 0x2631e4u: goto label_2631e4;
        case 0x2631e8u: goto label_2631e8;
        case 0x2631ecu: goto label_2631ec;
        case 0x2631f0u: goto label_2631f0;
        case 0x2631f4u: goto label_2631f4;
        case 0x2631f8u: goto label_2631f8;
        case 0x2631fcu: goto label_2631fc;
        case 0x263200u: goto label_263200;
        case 0x263204u: goto label_263204;
        case 0x263208u: goto label_263208;
        case 0x26320cu: goto label_26320c;
        case 0x263210u: goto label_263210;
        case 0x263214u: goto label_263214;
        case 0x263218u: goto label_263218;
        case 0x26321cu: goto label_26321c;
        case 0x263220u: goto label_263220;
        case 0x263224u: goto label_263224;
        case 0x263228u: goto label_263228;
        case 0x26322cu: goto label_26322c;
        case 0x263230u: goto label_263230;
        case 0x263234u: goto label_263234;
        case 0x263238u: goto label_263238;
        case 0x26323cu: goto label_26323c;
        case 0x263240u: goto label_263240;
        case 0x263244u: goto label_263244;
        case 0x263248u: goto label_263248;
        case 0x26324cu: goto label_26324c;
        case 0x263250u: goto label_263250;
        case 0x263254u: goto label_263254;
        case 0x263258u: goto label_263258;
        case 0x26325cu: goto label_26325c;
        case 0x263260u: goto label_263260;
        case 0x263264u: goto label_263264;
        case 0x263268u: goto label_263268;
        case 0x26326cu: goto label_26326c;
        case 0x263270u: goto label_263270;
        case 0x263274u: goto label_263274;
        case 0x263278u: goto label_263278;
        case 0x26327cu: goto label_26327c;
        case 0x263280u: goto label_263280;
        case 0x263284u: goto label_263284;
        case 0x263288u: goto label_263288;
        case 0x26328cu: goto label_26328c;
        case 0x263290u: goto label_263290;
        case 0x263294u: goto label_263294;
        case 0x263298u: goto label_263298;
        case 0x26329cu: goto label_26329c;
        case 0x2632a0u: goto label_2632a0;
        case 0x2632a4u: goto label_2632a4;
        case 0x2632a8u: goto label_2632a8;
        case 0x2632acu: goto label_2632ac;
        case 0x2632b0u: goto label_2632b0;
        case 0x2632b4u: goto label_2632b4;
        case 0x2632b8u: goto label_2632b8;
        case 0x2632bcu: goto label_2632bc;
        case 0x2632c0u: goto label_2632c0;
        case 0x2632c4u: goto label_2632c4;
        case 0x2632c8u: goto label_2632c8;
        case 0x2632ccu: goto label_2632cc;
        case 0x2632d0u: goto label_2632d0;
        case 0x2632d4u: goto label_2632d4;
        case 0x2632d8u: goto label_2632d8;
        case 0x2632dcu: goto label_2632dc;
        case 0x2632e0u: goto label_2632e0;
        case 0x2632e4u: goto label_2632e4;
        case 0x2632e8u: goto label_2632e8;
        case 0x2632ecu: goto label_2632ec;
        case 0x2632f0u: goto label_2632f0;
        case 0x2632f4u: goto label_2632f4;
        case 0x2632f8u: goto label_2632f8;
        case 0x2632fcu: goto label_2632fc;
        case 0x263300u: goto label_263300;
        case 0x263304u: goto label_263304;
        case 0x263308u: goto label_263308;
        case 0x26330cu: goto label_26330c;
        case 0x263310u: goto label_263310;
        case 0x263314u: goto label_263314;
        case 0x263318u: goto label_263318;
        case 0x26331cu: goto label_26331c;
        case 0x263320u: goto label_263320;
        case 0x263324u: goto label_263324;
        case 0x263328u: goto label_263328;
        case 0x26332cu: goto label_26332c;
        case 0x263330u: goto label_263330;
        case 0x263334u: goto label_263334;
        case 0x263338u: goto label_263338;
        case 0x26333cu: goto label_26333c;
        case 0x263340u: goto label_263340;
        case 0x263344u: goto label_263344;
        case 0x263348u: goto label_263348;
        case 0x26334cu: goto label_26334c;
        case 0x263350u: goto label_263350;
        case 0x263354u: goto label_263354;
        case 0x263358u: goto label_263358;
        case 0x26335cu: goto label_26335c;
        case 0x263360u: goto label_263360;
        case 0x263364u: goto label_263364;
        case 0x263368u: goto label_263368;
        case 0x26336cu: goto label_26336c;
        case 0x263370u: goto label_263370;
        case 0x263374u: goto label_263374;
        case 0x263378u: goto label_263378;
        case 0x26337cu: goto label_26337c;
        case 0x263380u: goto label_263380;
        case 0x263384u: goto label_263384;
        case 0x263388u: goto label_263388;
        case 0x26338cu: goto label_26338c;
        case 0x263390u: goto label_263390;
        case 0x263394u: goto label_263394;
        case 0x263398u: goto label_263398;
        case 0x26339cu: goto label_26339c;
        case 0x2633a0u: goto label_2633a0;
        case 0x2633a4u: goto label_2633a4;
        case 0x2633a8u: goto label_2633a8;
        case 0x2633acu: goto label_2633ac;
        case 0x2633b0u: goto label_2633b0;
        case 0x2633b4u: goto label_2633b4;
        case 0x2633b8u: goto label_2633b8;
        case 0x2633bcu: goto label_2633bc;
        case 0x2633c0u: goto label_2633c0;
        case 0x2633c4u: goto label_2633c4;
        case 0x2633c8u: goto label_2633c8;
        case 0x2633ccu: goto label_2633cc;
        case 0x2633d0u: goto label_2633d0;
        case 0x2633d4u: goto label_2633d4;
        case 0x2633d8u: goto label_2633d8;
        case 0x2633dcu: goto label_2633dc;
        case 0x2633e0u: goto label_2633e0;
        case 0x2633e4u: goto label_2633e4;
        case 0x2633e8u: goto label_2633e8;
        case 0x2633ecu: goto label_2633ec;
        case 0x2633f0u: goto label_2633f0;
        case 0x2633f4u: goto label_2633f4;
        case 0x2633f8u: goto label_2633f8;
        case 0x2633fcu: goto label_2633fc;
        case 0x263400u: goto label_263400;
        case 0x263404u: goto label_263404;
        case 0x263408u: goto label_263408;
        case 0x26340cu: goto label_26340c;
        case 0x263410u: goto label_263410;
        case 0x263414u: goto label_263414;
        case 0x263418u: goto label_263418;
        case 0x26341cu: goto label_26341c;
        case 0x263420u: goto label_263420;
        case 0x263424u: goto label_263424;
        case 0x263428u: goto label_263428;
        case 0x26342cu: goto label_26342c;
        case 0x263430u: goto label_263430;
        case 0x263434u: goto label_263434;
        case 0x263438u: goto label_263438;
        case 0x26343cu: goto label_26343c;
        case 0x263440u: goto label_263440;
        case 0x263444u: goto label_263444;
        case 0x263448u: goto label_263448;
        case 0x26344cu: goto label_26344c;
        case 0x263450u: goto label_263450;
        case 0x263454u: goto label_263454;
        case 0x263458u: goto label_263458;
        case 0x26345cu: goto label_26345c;
        case 0x263460u: goto label_263460;
        case 0x263464u: goto label_263464;
        case 0x263468u: goto label_263468;
        case 0x26346cu: goto label_26346c;
        case 0x263470u: goto label_263470;
        case 0x263474u: goto label_263474;
        case 0x263478u: goto label_263478;
        case 0x26347cu: goto label_26347c;
        case 0x263480u: goto label_263480;
        case 0x263484u: goto label_263484;
        case 0x263488u: goto label_263488;
        case 0x26348cu: goto label_26348c;
        case 0x263490u: goto label_263490;
        case 0x263494u: goto label_263494;
        case 0x263498u: goto label_263498;
        case 0x26349cu: goto label_26349c;
        case 0x2634a0u: goto label_2634a0;
        case 0x2634a4u: goto label_2634a4;
        case 0x2634a8u: goto label_2634a8;
        case 0x2634acu: goto label_2634ac;
        case 0x2634b0u: goto label_2634b0;
        case 0x2634b4u: goto label_2634b4;
        case 0x2634b8u: goto label_2634b8;
        case 0x2634bcu: goto label_2634bc;
        case 0x2634c0u: goto label_2634c0;
        case 0x2634c4u: goto label_2634c4;
        case 0x2634c8u: goto label_2634c8;
        case 0x2634ccu: goto label_2634cc;
        case 0x2634d0u: goto label_2634d0;
        case 0x2634d4u: goto label_2634d4;
        case 0x2634d8u: goto label_2634d8;
        case 0x2634dcu: goto label_2634dc;
        case 0x2634e0u: goto label_2634e0;
        case 0x2634e4u: goto label_2634e4;
        case 0x2634e8u: goto label_2634e8;
        case 0x2634ecu: goto label_2634ec;
        case 0x2634f0u: goto label_2634f0;
        case 0x2634f4u: goto label_2634f4;
        case 0x2634f8u: goto label_2634f8;
        case 0x2634fcu: goto label_2634fc;
        case 0x263500u: goto label_263500;
        case 0x263504u: goto label_263504;
        case 0x263508u: goto label_263508;
        case 0x26350cu: goto label_26350c;
        case 0x263510u: goto label_263510;
        case 0x263514u: goto label_263514;
        case 0x263518u: goto label_263518;
        case 0x26351cu: goto label_26351c;
        case 0x263520u: goto label_263520;
        case 0x263524u: goto label_263524;
        case 0x263528u: goto label_263528;
        case 0x26352cu: goto label_26352c;
        case 0x263530u: goto label_263530;
        case 0x263534u: goto label_263534;
        case 0x263538u: goto label_263538;
        case 0x26353cu: goto label_26353c;
        case 0x263540u: goto label_263540;
        case 0x263544u: goto label_263544;
        case 0x263548u: goto label_263548;
        case 0x26354cu: goto label_26354c;
        case 0x263550u: goto label_263550;
        case 0x263554u: goto label_263554;
        case 0x263558u: goto label_263558;
        case 0x26355cu: goto label_26355c;
        case 0x263560u: goto label_263560;
        case 0x263564u: goto label_263564;
        case 0x263568u: goto label_263568;
        case 0x26356cu: goto label_26356c;
        case 0x263570u: goto label_263570;
        case 0x263574u: goto label_263574;
        case 0x263578u: goto label_263578;
        case 0x26357cu: goto label_26357c;
        case 0x263580u: goto label_263580;
        case 0x263584u: goto label_263584;
        case 0x263588u: goto label_263588;
        case 0x26358cu: goto label_26358c;
        case 0x263590u: goto label_263590;
        case 0x263594u: goto label_263594;
        case 0x263598u: goto label_263598;
        case 0x26359cu: goto label_26359c;
        case 0x2635a0u: goto label_2635a0;
        case 0x2635a4u: goto label_2635a4;
        case 0x2635a8u: goto label_2635a8;
        case 0x2635acu: goto label_2635ac;
        case 0x2635b0u: goto label_2635b0;
        case 0x2635b4u: goto label_2635b4;
        case 0x2635b8u: goto label_2635b8;
        case 0x2635bcu: goto label_2635bc;
        case 0x2635c0u: goto label_2635c0;
        case 0x2635c4u: goto label_2635c4;
        case 0x2635c8u: goto label_2635c8;
        case 0x2635ccu: goto label_2635cc;
        case 0x2635d0u: goto label_2635d0;
        case 0x2635d4u: goto label_2635d4;
        case 0x2635d8u: goto label_2635d8;
        case 0x2635dcu: goto label_2635dc;
        case 0x2635e0u: goto label_2635e0;
        case 0x2635e4u: goto label_2635e4;
        case 0x2635e8u: goto label_2635e8;
        case 0x2635ecu: goto label_2635ec;
        case 0x2635f0u: goto label_2635f0;
        case 0x2635f4u: goto label_2635f4;
        case 0x2635f8u: goto label_2635f8;
        case 0x2635fcu: goto label_2635fc;
        case 0x263600u: goto label_263600;
        case 0x263604u: goto label_263604;
        case 0x263608u: goto label_263608;
        case 0x26360cu: goto label_26360c;
        case 0x263610u: goto label_263610;
        case 0x263614u: goto label_263614;
        case 0x263618u: goto label_263618;
        case 0x26361cu: goto label_26361c;
        case 0x263620u: goto label_263620;
        case 0x263624u: goto label_263624;
        case 0x263628u: goto label_263628;
        case 0x26362cu: goto label_26362c;
        case 0x263630u: goto label_263630;
        case 0x263634u: goto label_263634;
        case 0x263638u: goto label_263638;
        case 0x26363cu: goto label_26363c;
        case 0x263640u: goto label_263640;
        case 0x263644u: goto label_263644;
        case 0x263648u: goto label_263648;
        case 0x26364cu: goto label_26364c;
        case 0x263650u: goto label_263650;
        case 0x263654u: goto label_263654;
        case 0x263658u: goto label_263658;
        case 0x26365cu: goto label_26365c;
        case 0x263660u: goto label_263660;
        case 0x263664u: goto label_263664;
        case 0x263668u: goto label_263668;
        case 0x26366cu: goto label_26366c;
        case 0x263670u: goto label_263670;
        case 0x263674u: goto label_263674;
        case 0x263678u: goto label_263678;
        case 0x26367cu: goto label_26367c;
        case 0x263680u: goto label_263680;
        case 0x263684u: goto label_263684;
        case 0x263688u: goto label_263688;
        case 0x26368cu: goto label_26368c;
        case 0x263690u: goto label_263690;
        case 0x263694u: goto label_263694;
        case 0x263698u: goto label_263698;
        case 0x26369cu: goto label_26369c;
        case 0x2636a0u: goto label_2636a0;
        case 0x2636a4u: goto label_2636a4;
        case 0x2636a8u: goto label_2636a8;
        case 0x2636acu: goto label_2636ac;
        default: break;
    }

    ctx->pc = 0x261530u;

label_261530:
    // 0x261530: 0x605041c  .word       0x0605041C                   # INVALID     $s0, $a1, 0x41C # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x261530u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x261530 raw=0x0605041C");
label_261534:
    // 0x261534: 0x8ae0790  j           func_2B81E40
label_261538:
    if (ctx->pc == 0x261538u) {
        ctx->pc = 0x261538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261534u;
        // 0x261538: 0xff  dsra32      $zero, $zero, 3 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26153Cu;
        goto label_26153c;
    }
    ctx->pc = 0x261534u;
    ctx->pc = 0x261538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261534u;
    // 0x261538: 0xff  dsra32      $zero, $zero, 3 (Delay Slot)
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B81E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B81E40u, 0x261534u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x26153Cu;
label_26153c:
    // 0x26153c: 0x0  nop
    ctx->pc = 0x26153cu;
    // NOP
label_261540:
    // 0x261540: 0x12951110  beq         $s4, $s5, . + 4 + (0x1110 << 2)
label_261544:
    if (ctx->pc == 0x261544u) {
        ctx->pc = 0x261544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261540u;
        // 0x261544: 0x151413b3  bne         $t0, $s4, . + 4 + (0x13B3 << 2) (Delay Slot)
        // Likely branch instruction at 0x261544 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x261548u;
        goto label_261548;
    }
    ctx->pc = 0x261540u;
    {
        const bool branch_taken_0x261540 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 21));
        ctx->pc = 0x261544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261540u;
        // 0x261544: 0x151413b3  bne         $t0, $s4, . + 4 + (0x13B3 << 2) (Delay Slot)
        // Likely branch instruction at 0x261544 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x261540) {
            ctx->pc = 0x265984u;
            return;
        }
    }
    ctx->pc = 0x261548u;
label_261548:
    // 0x261548: 0xfe1716  .word       0x00FE1716                   # dsrlv       $v0, $fp, $a3 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) >> (GPR_U32(ctx, 7) & 0x3F));
label_26154c:
    // 0x26154c: 0x0  nop
    ctx->pc = 0x26154cu;
    // NOP
label_261550:
    // 0x261550: 0xb020100  j           func_C080400
label_261554:
    if (ctx->pc == 0x261554u) {
        ctx->pc = 0x261554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261550u;
        // 0x261554: 0xe940d0c  jal         func_A503430 (Delay Slot)
        // JAL 0xA503430 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x261558u;
        goto label_261558;
    }
    ctx->pc = 0x261550u;
    ctx->pc = 0x261554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261550u;
    // 0x261554: 0xe940d0c  jal         func_A503430 (Delay Slot)
    // JAL 0xA503430 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xC080400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC080400u, 0x261550u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x261558u;
label_261558:
    // 0x261558: 0xfe0fb2  tlt         $a3, $fp, 62
    ctx->pc = 0x261558u;
    if (GPR_S64(ctx, 7) < GPR_S64(ctx, 30)) { runtime->handleTrap(rdram, ctx); }
label_26155c:
    // 0x26155c: 0x0  nop
    ctx->pc = 0x26155cu;
    // NOP
label_261560:
    // 0x261560: 0xb519971b  sdr         $t9, -0x68E5($t0)
    ctx->pc = 0x261560u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 4294940443); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 25); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_261564:
    // 0x261564: 0x6052018  .word       0x06052018                   # INVALID     $s0, $a1, 0x2018 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x261564u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x261564 raw=0x06052018");
label_261568:
    // 0x261568: 0xfe  dsrl32      $zero, $zero, 3
    ctx->pc = 0x261568u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 3));
label_26156c:
    // 0x26156c: 0x0  nop
    ctx->pc = 0x26156cu;
    // NOP
label_261570:
    // 0x261570: 0xa090807  j           func_824201C
label_261574:
    if (ctx->pc == 0x261574u) {
        ctx->pc = 0x261574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261570u;
        // 0x261574: 0x1d1c0c0b  .word       0x1D1C0C0B                   # bgtz        $t0, . + 4 + (0xC0B << 2) # 001C0000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        // Likely branch instruction at 0x261574 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x261578u;
        goto label_261578;
    }
    ctx->pc = 0x261570u;
    ctx->pc = 0x261574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261570u;
    // 0x261574: 0x1d1c0c0b  .word       0x1D1C0C0B                   # bgtz        $t0, . + 4 + (0xC0B << 2) # 001C0000 <InstrIdType: CPU_NORMAL> (Delay Slot)
    // Likely branch instruction at 0x261574 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x824201Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824201Cu, 0x261570u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x261578u;
label_261578:
    // 0x261578: 0x1fb61e98  .word       0x1FB61E98                   # bgtz        $sp, . + 4 + (0x1E98 << 2) # 00160000 <InstrIdType: CPU_NORMAL>
label_26157c:
    if (ctx->pc == 0x26157Cu) {
        ctx->pc = 0x26157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261578u;
        // 0x26157c: 0xff  dsra32      $zero, $zero, 3 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261580u;
        goto label_261580;
    }
    ctx->pc = 0x261578u;
    {
        const bool branch_taken_0x261578 = (GPR_S64(ctx, 29) > 0);
        ctx->pc = 0x26157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261578u;
        // 0x26157c: 0xff  dsra32      $zero, $zero, 3 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261578) {
            ctx->pc = 0x268FDCu;
            return;
        }
    }
    ctx->pc = 0x261580u;
label_261580:
    // 0x261580: 0xb71d991f  sdr         $sp, -0x66E1($t8)
    ctx->pc = 0x261580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 24), 4294940959); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 29); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_261584:
    // 0x261584: 0x1615141c  bne         $s0, $s5, . + 4 + (0x141C << 2)
label_261588:
    if (ctx->pc == 0x261588u) {
        ctx->pc = 0x261588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261584u;
        // 0x261588: 0xfe17  .word       0x0000FE17                   # dsrav       $ra, $zero, $zero # 00000600 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26158Cu;
        goto label_26158c;
    }
    ctx->pc = 0x261584u;
    {
        const bool branch_taken_0x261584 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        ctx->pc = 0x261588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261584u;
        // 0x261588: 0xfe17  .word       0x0000FE17                   # dsrav       $ra, $zero, $zero # 00000600 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261584) {
            ctx->pc = 0x2665F8u;
            return;
        }
    }
    ctx->pc = 0x26158Cu;
label_26158c:
    // 0x26158c: 0x0  nop
    ctx->pc = 0x26158cu;
    // NOP
label_261590:
    // 0x261590: 0xb020100  j           func_C080400
label_261594:
    if (ctx->pc == 0x261594u) {
        ctx->pc = 0x261594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261590u;
        // 0x261594: 0x981d1c0c  lwr         $sp, 0x1C0C($zero) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 0), 7180); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 29) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 29) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 29, merged64); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x261598u;
        goto label_261598;
    }
    ctx->pc = 0x261590u;
    ctx->pc = 0x261594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261590u;
    // 0x261594: 0x981d1c0c  lwr         $sp, 0x1C0C($zero) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 0), 7180); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 29) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 29) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 29, merged64); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xC080400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC080400u, 0x261590u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x261598u;
label_261598:
    // 0x261598: 0xff1fb61e  sd          $ra, -0x49E2($t8)
    ctx->pc = 0x261598u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294948382), GPR_U64(ctx, 31));
label_26159c:
    // 0x26159c: 0x0  nop
    ctx->pc = 0x26159cu;
    // NOP
label_2615a0:
    // 0x2615a0: 0xa090807  j           func_824201C
label_2615a4:
    if (ctx->pc == 0x2615A4u) {
        ctx->pc = 0x2615A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615A0u;
        // 0x2615a4: 0x940d0c0b  lhu         $t5, 0xC0B($zero) (Delay Slot)
        SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 0), 3083)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2615A8u;
        goto label_2615a8;
    }
    ctx->pc = 0x2615A0u;
    ctx->pc = 0x2615A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2615A0u;
    // 0x2615a4: 0x940d0c0b  lhu         $t5, 0xC0B($zero) (Delay Slot)
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 0), 3083)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824201Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824201Cu, 0x2615A0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2615A8u;
label_2615a8:
    // 0x2615a8: 0xfe0fb20e  sd          $t7, -0x4DF2($s0)
    ctx->pc = 0x2615a8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 4294947342), GPR_U64(ctx, 15));
label_2615ac:
    // 0x2615ac: 0x0  nop
    ctx->pc = 0x2615acu;
    // NOP
label_2615b0:
    // 0x2615b0: 0x12951110  beq         $s4, $s5, . + 4 + (0x1110 << 2)
label_2615b4:
    if (ctx->pc == 0x2615B4u) {
        ctx->pc = 0x2615B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615B0u;
        // 0x2615b4: 0x1d1c13b3  .word       0x1D1C13B3                   # bgtz        $t0, . + 4 + (0x13B3 << 2) # 001C0000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        // Likely branch instruction at 0x2615B4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2615B8u;
        goto label_2615b8;
    }
    ctx->pc = 0x2615B0u;
    {
        const bool branch_taken_0x2615b0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 21));
        ctx->pc = 0x2615B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615B0u;
        // 0x2615b4: 0x1d1c13b3  .word       0x1D1C13B3                   # bgtz        $t0, . + 4 + (0x13B3 << 2) # 001C0000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        // Likely branch instruction at 0x2615B4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x2615b0) {
            ctx->pc = 0x2659F4u;
            return;
        }
    }
    ctx->pc = 0x2615B8u;
label_2615b8:
    // 0x2615b8: 0x1fb61e98  .word       0x1FB61E98                   # bgtz        $sp, . + 4 + (0x1E98 << 2) # 00160000 <InstrIdType: CPU_NORMAL>
label_2615bc:
    if (ctx->pc == 0x2615BCu) {
        ctx->pc = 0x2615BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615B8u;
        // 0x2615bc: 0xff  dsra32      $zero, $zero, 3 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2615C0u;
        goto label_2615c0;
    }
    ctx->pc = 0x2615B8u;
    {
        const bool branch_taken_0x2615b8 = (GPR_S64(ctx, 29) > 0);
        ctx->pc = 0x2615BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615B8u;
        // 0x2615bc: 0xff  dsra32      $zero, $zero, 3 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2615b8) {
            ctx->pc = 0x26901Cu;
            return;
        }
    }
    ctx->pc = 0x2615C0u;
label_2615c0:
    // 0x2615c0: 0x3020100  .word       0x03020100                   # sll         $zero, $v0, 4 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2615c0u;
    
label_2615c4:
    // 0x2615c4: 0x69a0504  .word       0x069A0504                   # INVALID     $s4, $k0, 0x504 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x2615c4u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1A at 0x2615C4 raw=0x069A0504");
label_2615c8:
    // 0x2615c8: 0xff07b8  .word       0x00FF07B8                   # dsll        $zero, $ra, 30 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2615c8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 31) << 30);
label_2615cc:
    // 0x2615cc: 0x0  nop
    ctx->pc = 0x2615ccu;
    // NOP
label_2615d0:
    // 0x2615d0: 0xb9099b08  swr         $t1, -0x64F8($t0)
    ctx->pc = 0x2615d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 4294941448); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_2615d4:
    // 0x2615d4: 0xd0c0b0a  jal         func_4302C28
label_2615d8:
    if (ctx->pc == 0x2615D8u) {
        ctx->pc = 0x2615D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615D4u;
        // 0x2615d8: 0xfe0e  .word       0x0000FE0E                   # INVALID     $zero, $zero, -0x1F2 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x2615D8 raw=0x0000FE0E");
        ctx->in_delay_slot = false;
        ctx->pc = 0x2615DCu;
        goto label_2615dc;
    }
    ctx->pc = 0x2615D4u;
    SET_GPR_U32(ctx, 31, 0x2615DCu);
    ctx->pc = 0x2615D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2615D4u;
    // 0x2615d8: 0xfe0e  .word       0x0000FE0E                   # INVALID     $zero, $zero, -0x1F2 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x2615D8 raw=0x0000FE0E");
    ctx->in_delay_slot = false;
    ctx->pc = 0x4302C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4302C28u, 0x2615D4u, 0x2615DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2615DCu;
label_2615dc:
    // 0x2615dc: 0x0  nop
    ctx->pc = 0x2615dcu;
    // NOP
label_2615e0:
    // 0x2615e0: 0x3020100  .word       0x03020100                   # sll         $zero, $v0, 4 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2615e0u;
    
label_2615e4:
    // 0x2615e4: 0x7060504  .word       0x07060504                   # INVALID     $t8, $a2, 0x504 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x2615e4u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x2615E4 raw=0x07060504");
label_2615e8:
    // 0x2615e8: 0xff1312  .word       0x00FF1312                   # mflo        $v0 # 00FF0300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2615e8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_2615ec:
    // 0x2615ec: 0x0  nop
    ctx->pc = 0x2615ecu;
    // NOP
label_2615f0:
    // 0x2615f0: 0x3020100  .word       0x03020100                   # sll         $zero, $v0, 4 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2615f0u;
    
label_2615f4:
    // 0x2615f4: 0x7060504  .word       0x07060504                   # INVALID     $t8, $a2, 0x504 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x2615f4u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x2615F4 raw=0x07060504");
label_2615f8:
    // 0x2615f8: 0xff1612  .word       0x00FF1612                   # mflo        $v0 # 00FF0600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2615f8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_2615fc:
    // 0x2615fc: 0x0  nop
    ctx->pc = 0x2615fcu;
    // NOP
label_261600:
    // 0x261600: 0x3460001  .word       0x03460001                   # INVALID     $k0, $a2, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261600u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261600 raw=0x03460001");
label_261604:
    // 0x261604: 0x2a30371  tgeu        $s5, $v1, 13
    ctx->pc = 0x261604u;
    if (GPR_U64(ctx, 21) >= GPR_U64(ctx, 3)) { runtime->handleTrap(rdram, ctx); }
label_261608:
    // 0x261608: 0x10416  .word       0x00010416                   # dsrlv       $zero, $at, $zero # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261608u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
label_26160c:
    // 0x26160c: 0x0  nop
    ctx->pc = 0x26160cu;
    // NOP
label_261610:
    // 0x261610: 0x2600001  .word       0x02600001                   # INVALID     $s3, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261610u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261610 raw=0x02600001");
label_261614:
    // 0x261614: 0x3c40279  .word       0x03C40279                   # INVALID     $fp, $a0, 0x279 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261614u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x261614 raw=0x03C40279");
label_261618:
    // 0x261618: 0x1047c  dsll32      $zero, $at, 17
    ctx->pc = 0x261618u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) << (32 + 17));
label_26161c:
    // 0x26161c: 0x0  nop
    ctx->pc = 0x26161cu;
    // NOP
label_261620:
    // 0x261620: 0x2870001  .word       0x02870001                   # INVALID     $s4, $a3, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261620u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261620 raw=0x02870001");
label_261624:
    // 0x261624: 0x790001  .word       0x00790001                   # INVALID     $v1, $t9, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261624u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261624 raw=0x00790001");
label_261628:
    // 0x261628: 0x160001  .word       0x00160001                   # INVALID     $zero, $s6, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261628u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261628 raw=0x00160001");
label_26162c:
    // 0x26162c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26162cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x26162C raw=0x00000001");
label_261630:
    // 0x261630: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261630u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261630 raw=0x00010001");
label_261634:
    // 0x261634: 0x1007c  dsll32      $zero, $at, 1
    ctx->pc = 0x261634u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) << (32 + 1));
label_261638:
    // 0x261638: 0x17b0140  .word       0x017B0140                   # sll         $zero, $k1, 5 # 01600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261638u;
    
label_26163c:
    // 0x26163c: 0x1047c  dsll32      $zero, $at, 17
    ctx->pc = 0x26163cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) << (32 + 17));
label_261640:
    // 0x261640: 0xe80001  .word       0x00E80001                   # INVALID     $a3, $t0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261640u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261640 raw=0x00E80001");
label_261644:
    // 0x261644: 0x37c0078  .word       0x037C0078                   # dsll        $zero, $gp, 1 # 03600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261644u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 28) << 1);
label_261648:
    // 0x261648: 0x10418  .word       0x00010418                   # mult        $zero, $zero, $at # 00000400 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x261648u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 1); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_26164c:
    // 0x26164c: 0x0  nop
    ctx->pc = 0x26164cu;
    // NOP
label_261650:
    // 0x261650: 0x690001  .word       0x00690001                   # INVALID     $v1, $t1, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261650u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261650 raw=0x00690001");
label_261654:
    // 0x261654: 0x42600b4  .word       0x042600B4                   # INVALID     $at, $a2, 0xB4 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x261654u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x261654 raw=0x042600B4");
label_261658:
    // 0x261658: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261658u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261658 raw=0x00000001");
label_26165c:
    // 0x26165c: 0x0  nop
    ctx->pc = 0x26165cu;
    // NOP
label_261660:
    // 0x261660: 0x7c0001  .word       0x007C0001                   # INVALID     $v1, $gp, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261660u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261660 raw=0x007C0001");
label_261664:
    // 0x261664: 0xc20095  .word       0x00C20095                   # INVALID     $a2, $v0, 0x95 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261664u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x261664 raw=0x00C20095");
label_261668:
    // 0x261668: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261668u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261668 raw=0x00000001");
label_26166c:
    // 0x26166c: 0x0  nop
    ctx->pc = 0x26166cu;
    // NOP
label_261670:
    // 0x261670: 0xe80001  .word       0x00E80001                   # INVALID     $a3, $t0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261670u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261670 raw=0x00E80001");
label_261674:
    // 0x261674: 0x1740078  .word       0x01740078                   # dsll        $zero, $s4, 1 # 01600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261674u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) << 1);
label_261678:
    // 0x261678: 0x9600f8  .word       0x009600F8                   # dsll        $zero, $s6, 3 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261678u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 22) << 3);
label_26167c:
    // 0x26167c: 0x590000  .word       0x00590000                   # sll         $zero, $t9, 0 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26167cu;
    
label_261680:
    // 0x261680: 0x2a0000  .word       0x002A0000                   # sll         $zero, $t2, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261680u;
    
label_261684:
    // 0x261684: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261684u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261684 raw=0x00000001");
label_261688:
    // 0x261688: 0x0  nop
    ctx->pc = 0x261688u;
    // NOP
label_26168c:
    // 0x26168c: 0x0  nop
    ctx->pc = 0x26168cu;
    // NOP
label_261690:
    // 0x261690: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261690u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261690 raw=0x00010001");
label_261694:
    // 0x261694: 0x10085  .word       0x00010085                   # INVALID     $zero, $at, 0x85 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261694u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x261694 raw=0x00010085");
label_261698:
    // 0x261698: 0x1eb0094  .word       0x01EB0094                   # dsllv       $zero, $t3, $t7 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261698u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 11) << (GPR_U32(ctx, 15) & 0x3F));
label_26169c:
    // 0x26169c: 0x1e400a0  .word       0x01E400A0                   # add         $zero, $t7, $a0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26169cu;
    {     int32_t rs_val = GPR_S32(ctx, 15);     int32_t rt_val = GPR_S32(ctx, 4);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_2616a0:
    // 0x2616a0: 0x10419  .word       0x00010419                   # multu       $zero, $at # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2616a0u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 1); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_2616a4:
    // 0x2616a4: 0x0  nop
    ctx->pc = 0x2616a4u;
    // NOP
label_2616a8:
    // 0x2616a8: 0x0  nop
    ctx->pc = 0x2616a8u;
    // NOP
label_2616ac:
    // 0x2616ac: 0x0  nop
    ctx->pc = 0x2616acu;
    // NOP
label_2616b0:
    // 0x2616b0: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2616b0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2616B0 raw=0x00010001");
label_2616b4:
    // 0x2616b4: 0x1007c  dsll32      $zero, $at, 1
    ctx->pc = 0x2616b4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) << (32 + 1));
label_2616b8:
    // 0x2616b8: 0x78009a  .word       0x0078009A                   # div         $zero, $v1, $t8 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2616b8u;
    { int32_t divisor = GPR_S32(ctx, 24);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2616bc:
    // 0x2616bc: 0xf80174  teq         $a3, $t8, 5
    ctx->pc = 0x2616bcu;
    if (GPR_U64(ctx, 7) == GPR_U64(ctx, 24)) { runtime->handleTrap(rdram, ctx); }
label_2616c0:
    // 0x2616c0: 0x10096  .word       0x00010096                   # dsrlv       $zero, $at, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2616c0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
label_2616c4:
    // 0x2616c4: 0x10059  .word       0x00010059                   # multu       $zero, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2616c4u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 1); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_2616c8:
    // 0x2616c8: 0x1002a  slt         $zero, $zero, $at
    ctx->pc = 0x2616c8u;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
label_2616cc:
    // 0x2616cc: 0x0  nop
    ctx->pc = 0x2616ccu;
    // NOP
label_2616d0:
    // 0x2616d0: 0x2600001  .word       0x02600001                   # INVALID     $s3, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2616d0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2616D0 raw=0x02600001");
label_2616d4:
    // 0x2616d4: 0x1760279  .word       0x01760279                   # INVALID     $t3, $s6, 0x279 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2616d4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x2616D4 raw=0x01760279");
label_2616d8:
    // 0x2616d8: 0x790001  .word       0x00790001                   # INVALID     $v1, $t9, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2616d8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2616D8 raw=0x00790001");
label_2616dc:
    // 0x2616dc: 0x160001  .word       0x00160001                   # INVALID     $zero, $s6, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2616dcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2616DC raw=0x00160001");
label_2616e0:
    // 0x2616e0: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2616e0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2616E0 raw=0x00000001");
label_2616e4:
    // 0x2616e4: 0x0  nop
    ctx->pc = 0x2616e4u;
    // NOP
label_2616e8:
    // 0x2616e8: 0x0  nop
    ctx->pc = 0x2616e8u;
    // NOP
label_2616ec:
    // 0x2616ec: 0x0  nop
    ctx->pc = 0x2616ecu;
    // NOP
label_2616f0:
    // 0x2616f0: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2616f0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2616F0 raw=0x00010001");
label_2616f4:
    // 0x2616f4: 0x1007c  dsll32      $zero, $at, 1
    ctx->pc = 0x2616f4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) << (32 + 1));
label_2616f8:
    // 0x2616f8: 0x2a3015e  .word       0x02A3015E                   # ddiv        $zero, $s5, $v1 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2616f8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x2616F8 raw=0x02A3015E");
label_2616fc:
    // 0x2616fc: 0x10419  .word       0x00010419                   # multu       $zero, $at # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2616fcu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 1); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_261700:
    // 0x261700: 0x3460001  .word       0x03460001                   # INVALID     $k0, $a2, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261700u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261700 raw=0x03460001");
label_261704:
    // 0x261704: 0xba013a  .word       0x00BA013A                   # dsrl        $zero, $k0, 4 # 00A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261704u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 26) >> 4);
label_261708:
    // 0x261708: 0x10142  srl         $zero, $at, 5
    ctx->pc = 0x261708u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 5));
label_26170c:
    // 0x26170c: 0x10079  .word       0x00010079                   # INVALID     $zero, $at, 0x79 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26170cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x26170C raw=0x00010079");
label_261710:
    // 0x261710: 0x10016  dsrlv       $zero, $at, $zero
    ctx->pc = 0x261710u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
label_261714:
    // 0x261714: 0x0  nop
    ctx->pc = 0x261714u;
    // NOP
label_261718:
    // 0x261718: 0x0  nop
    ctx->pc = 0x261718u;
    // NOP
label_26171c:
    // 0x26171c: 0x0  nop
    ctx->pc = 0x26171cu;
    // NOP
label_261720:
    // 0x261720: 0x1850001  .word       0x01850001                   # INVALID     $t4, $a1, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261720u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261720 raw=0x01850001");
label_261724:
    // 0x261724: 0x10084  .word       0x00010084                   # sllv        $zero, $at, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261724u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 1), GPR_U32(ctx, 0) & 0x1F));
label_261728:
    // 0x261728: 0x1006c  .word       0x0001006C                   # dadd        $zero, $zero, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261728u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 1); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_26172c:
    // 0x26172c: 0x10016  dsrlv       $zero, $at, $zero
    ctx->pc = 0x26172cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
label_261730:
    // 0x261730: 0x31a0001  .word       0x031A0001                   # INVALID     $t8, $k0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261730u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261730 raw=0x031A0001");
label_261734:
    // 0x261734: 0xb501c2  .word       0x00B501C2                   # srl         $zero, $s5, 7 # 00A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261734u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 21), 7));
label_261738:
    // 0x261738: 0x101ad  .word       0x000101AD                   # daddu       $zero, $zero, $at # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261738u;
    SET_GPR_U64(ctx, 0, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 1));
label_26173c:
    // 0x26173c: 0x0  nop
    ctx->pc = 0x26173cu;
    // NOP
label_261740:
    // 0x261740: 0x2100001  .word       0x02100001                   # INVALID     $s0, $s0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261740u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261740 raw=0x02100001");
label_261744:
    // 0x261744: 0x35900e5  .word       0x035900E5                   # or          $zero, $k0, $t9 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261744u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 26) | GPR_U64(ctx, 25));
label_261748:
    // 0x261748: 0x6b00f1  tgeu        $v1, $t3, 3
    ctx->pc = 0x261748u;
    if (GPR_U64(ctx, 3) >= GPR_U64(ctx, 11)) { runtime->handleTrap(rdram, ctx); }
label_26174c:
    // 0x26174c: 0x570001  .word       0x00570001                   # INVALID     $v0, $s7, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26174cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x26174C raw=0x00570001");
label_261750:
    // 0x261750: 0x2b0001  .word       0x002B0001                   # INVALID     $at, $t3, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261750u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261750 raw=0x002B0001");
label_261754:
    // 0x261754: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261754u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261754 raw=0x00000001");
label_261758:
    // 0x261758: 0x0  nop
    ctx->pc = 0x261758u;
    // NOP
label_26175c:
    // 0x26175c: 0x0  nop
    ctx->pc = 0x26175cu;
    // NOP
label_261760:
    // 0x261760: 0x1380001  .word       0x01380001                   # INVALID     $t1, $t8, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261760u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261760 raw=0x01380001");
label_261764:
    // 0x261764: 0x7100b2  tlt         $v1, $s1, 2
    ctx->pc = 0x261764u;
    if (GPR_S64(ctx, 3) < GPR_S64(ctx, 17)) { runtime->handleTrap(rdram, ctx); }
label_261768:
    // 0x261768: 0x24b0074  teq         $s2, $t3, 1
    ctx->pc = 0x261768u;
    if (GPR_U64(ctx, 18) == GPR_U64(ctx, 11)) { runtime->handleTrap(rdram, ctx); }
label_26176c:
    // 0x26176c: 0xb501c2  .word       0x00B501C2                   # srl         $zero, $s5, 7 # 00A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26176cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 21), 7));
label_261770:
    // 0x261770: 0x101ad  .word       0x000101AD                   # daddu       $zero, $zero, $at # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261770u;
    SET_GPR_U64(ctx, 0, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 1));
label_261774:
    // 0x261774: 0x0  nop
    ctx->pc = 0x261774u;
    // NOP
label_261778:
    // 0x261778: 0x0  nop
    ctx->pc = 0x261778u;
    // NOP
label_26177c:
    // 0x26177c: 0x0  nop
    ctx->pc = 0x26177cu;
    // NOP
label_261780:
    // 0x261780: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261780u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261780 raw=0x00010001");
label_261784:
    // 0x261784: 0x10081  .word       0x00010081                   # INVALID     $zero, $at, 0x81 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261784u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261784 raw=0x00010081");
label_261788:
    // 0x261788: 0x3e9004f  .word       0x03E9004F                   # sync # 03E90000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261788u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_26178c:
    // 0x26178c: 0x1ad00b5  .word       0x01AD00B5                   # INVALID     $t5, $t5, 0xB5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26178cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x26178C raw=0x01AD00B5");
label_261790:
    // 0x261790: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261790u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261790 raw=0x00000001");
label_261794:
    // 0x261794: 0x0  nop
    ctx->pc = 0x261794u;
    // NOP
label_261798:
    // 0x261798: 0x0  nop
    ctx->pc = 0x261798u;
    // NOP
label_26179c:
    // 0x26179c: 0x0  nop
    ctx->pc = 0x26179cu;
    // NOP
label_2617a0:
    // 0x2617a0: 0x1950001  .word       0x01950001                   # INVALID     $t4, $s5, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2617a0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2617A0 raw=0x01950001");
label_2617a4:
    // 0x2617a4: 0xd7013a  .word       0x00D7013A                   # dsrl        $zero, $s7, 4 # 00C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2617a4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 23) >> 4);
label_2617a8:
    // 0x2617a8: 0x14e00a1  .word       0x014E00A1                   # addu        $zero, $t2, $t6 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2617a8u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 14)));
label_2617ac:
    // 0x2617ac: 0x10236  tne         $zero, $at, 8
    ctx->pc = 0x2617acu;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_2617b0:
    // 0x2617b0: 0x800001  .word       0x00800001                   # INVALID     $a0, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2617b0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2617B0 raw=0x00800001");
label_2617b4:
    // 0x2617b4: 0x1c4036a  .word       0x01C4036A                   # slt         $zero, $t6, $a0 # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2617b4u;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_2617b8:
    // 0x2617b8: 0x1ac00b5  .word       0x01AC00B5                   # INVALID     $t5, $t4, 0xB5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2617b8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x2617B8 raw=0x01AC00B5");
label_2617bc:
    // 0x2617bc: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2617bcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2617BC raw=0x00000001");
label_2617c0:
    // 0x2617c0: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2617c0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2617C0 raw=0x00010001");
label_2617c4:
    // 0x2617c4: 0x10081  .word       0x00010081                   # INVALID     $zero, $at, 0x81 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2617c4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2617C4 raw=0x00010081");
label_2617c8:
    // 0x2617c8: 0x10113  .word       0x00010113                   # mtlo        $zero # 00010100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2617c8u;
    ctx->lo = GPR_U64(ctx, 0);
label_2617cc:
    // 0x2617cc: 0x0  nop
    ctx->pc = 0x2617ccu;
    // NOP
label_2617d0:
    // 0x2617d0: 0x11f0001  .word       0x011F0001                   # INVALID     $t0, $ra, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2617d0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2617D0 raw=0x011F0001");
label_2617d4:
    // 0x2617d4: 0x590001  .word       0x00590001                   # INVALID     $v0, $t9, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2617d4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2617D4 raw=0x00590001");
label_2617d8:
    // 0x2617d8: 0x2a0001  .word       0x002A0001                   # INVALID     $at, $t2, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2617d8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2617D8 raw=0x002A0001");
label_2617dc:
    // 0x2617dc: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2617dcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2617DC raw=0x00000001");
label_2617e0:
    // 0x2617e0: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2617e0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2617E0 raw=0x00010001");
label_2617e4:
    // 0x2617e4: 0x10081  .word       0x00010081                   # INVALID     $zero, $at, 0x81 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2617e4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2617E4 raw=0x00010081");
label_2617e8:
    // 0x2617e8: 0x11f0113  .word       0x011F0113                   # mtlo        $t0 # 001F0100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2617e8u;
    ctx->lo = GPR_U64(ctx, 8);
label_2617ec:
    // 0x2617ec: 0x590001  .word       0x00590001                   # INVALID     $v0, $t9, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2617ecu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2617EC raw=0x00590001");
label_2617f0:
    // 0x2617f0: 0x2a0001  .word       0x002A0001                   # INVALID     $at, $t2, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2617f0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2617F0 raw=0x002A0001");
label_2617f4:
    // 0x2617f4: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2617f4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2617F4 raw=0x00000001");
label_2617f8:
    // 0x2617f8: 0x0  nop
    ctx->pc = 0x2617f8u;
    // NOP
label_2617fc:
    // 0x2617fc: 0x0  nop
    ctx->pc = 0x2617fcu;
    // NOP
label_261800:
    // 0x261800: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261800u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261800 raw=0x00010001");
label_261804:
    // 0x261804: 0x10081  .word       0x00010081                   # INVALID     $zero, $at, 0x81 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261804u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261804 raw=0x00010081");
label_261808:
    // 0x261808: 0x10f0121  .word       0x010F0121                   # addu        $zero, $t0, $t7 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261808u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 15)));
label_26180c:
    // 0x26180c: 0x590001  .word       0x00590001                   # INVALID     $v0, $t9, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26180cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x26180C raw=0x00590001");
label_261810:
    // 0x261810: 0x2a0001  .word       0x002A0001                   # INVALID     $at, $t2, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261810u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261810 raw=0x002A0001");
label_261814:
    // 0x261814: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261814u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261814 raw=0x00000001");
label_261818:
    // 0x261818: 0x0  nop
    ctx->pc = 0x261818u;
    // NOP
label_26181c:
    // 0x26181c: 0x0  nop
    ctx->pc = 0x26181cu;
    // NOP
label_261820:
    // 0x261820: 0x2110001  .word       0x02110001                   # INVALID     $s0, $s1, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261820u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261820 raw=0x02110001");
label_261824:
    // 0x261824: 0x20000e6  .word       0x020000E6                   # xor         $zero, $s0, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261824u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 0));
label_261828:
    // 0x261828: 0x101b5  .word       0x000101B5                   # INVALID     $zero, $at, 0x1B5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261828u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x261828 raw=0x000101B5");
label_26182c:
    // 0x26182c: 0x10059  .word       0x00010059                   # multu       $zero, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26182cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 1); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_261830:
    // 0x261830: 0x1002a  slt         $zero, $zero, $at
    ctx->pc = 0x261830u;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
label_261834:
    // 0x261834: 0x0  nop
    ctx->pc = 0x261834u;
    // NOP
label_261838:
    // 0x261838: 0x0  nop
    ctx->pc = 0x261838u;
    // NOP
label_26183c:
    // 0x26183c: 0x0  nop
    ctx->pc = 0x26183cu;
    // NOP
label_261840:
    // 0x261840: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261840u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261840 raw=0x00010001");
label_261844:
    // 0x261844: 0x10076  tne         $zero, $at, 1
    ctx->pc = 0x261844u;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_261848:
    // 0x261848: 0x2c80113  .word       0x02C80113                   # mtlo        $s6 # 00080100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261848u;
    ctx->lo = GPR_U64(ctx, 22);
label_26184c:
    // 0x26184c: 0x1ac00b5  .word       0x01AC00B5                   # INVALID     $t5, $t4, 0xB5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26184cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x26184C raw=0x01AC00B5");
label_261850:
    // 0x261850: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261850u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261850 raw=0x00000001");
label_261854:
    // 0x261854: 0x0  nop
    ctx->pc = 0x261854u;
    // NOP
label_261858:
    // 0x261858: 0x0  nop
    ctx->pc = 0x261858u;
    // NOP
label_26185c:
    // 0x26185c: 0x0  nop
    ctx->pc = 0x26185cu;
    // NOP
label_261860:
    // 0x261860: 0x2110001  .word       0x02110001                   # INVALID     $s0, $s1, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261860u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261860 raw=0x02110001");
label_261864:
    // 0x261864: 0x25600e6  .word       0x025600E6                   # xor         $zero, $s2, $s6 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261864u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 22));
label_261868:
    // 0x261868: 0xa10240  .word       0x00A10240                   # sll         $zero, $at, 9 # 00A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261868u;
    
label_26186c:
    // 0x26186c: 0x236014e  .word       0x0236014E                   # INVALID     $s1, $s6, 0x14E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26186cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x26186C raw=0x0236014E");
label_261870:
    // 0x261870: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261870u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261870 raw=0x00000001");
label_261874:
    // 0x261874: 0x0  nop
    ctx->pc = 0x261874u;
    // NOP
label_261878:
    // 0x261878: 0x2110001  .word       0x02110001                   # INVALID     $s0, $s1, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261878u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261878 raw=0x02110001");
label_26187c:
    // 0x26187c: 0x2ae00e6  .word       0x02AE00E6                   # xor         $zero, $s5, $t6 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26187cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 21) ^ GPR_U64(ctx, 14));
label_261880:
    // 0x261880: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261880u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261880 raw=0x00000001");
label_261884:
    // 0x261884: 0x0  nop
    ctx->pc = 0x261884u;
    // NOP
label_261888:
    // 0x261888: 0x2af0001  .word       0x02AF0001                   # INVALID     $s5, $t7, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261888u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261888 raw=0x02AF0001");
label_26188c:
    // 0x26188c: 0x1ac00b5  .word       0x01AC00B5                   # INVALID     $t5, $t4, 0xB5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26188cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x26188C raw=0x01AC00B5");
label_261890:
    // 0x261890: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261890u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261890 raw=0x00000001");
label_261894:
    // 0x261894: 0x0  nop
    ctx->pc = 0x261894u;
    // NOP
label_261898:
    // 0x261898: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261898u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261898 raw=0x00010001");
label_26189c:
    // 0x26189c: 0x10056  .word       0x00010056                   # dsrlv       $zero, $at, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26189cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
label_2618a0:
    // 0x2618a0: 0x10087  .word       0x00010087                   # srav        $zero, $at, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2618a0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), GPR_U32(ctx, 0) & 0x1F));
label_2618a4:
    // 0x2618a4: 0x0  nop
    ctx->pc = 0x2618a4u;
    // NOP
label_2618a8:
    // 0x2618a8: 0x880001  .word       0x00880001                   # INVALID     $a0, $t0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2618a8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2618A8 raw=0x00880001");
label_2618ac:
    // 0x2618ac: 0x560001  .word       0x00560001                   # INVALID     $v0, $s6, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2618acu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2618AC raw=0x00560001");
label_2618b0:
    // 0x2618b0: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2618b0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2618B0 raw=0x00000001");
label_2618b4:
    // 0x2618b4: 0x0  nop
    ctx->pc = 0x2618b4u;
    // NOP
label_2618b8:
    // 0x2618b8: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2618b8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2618B8 raw=0x00010001");
label_2618bc:
    // 0x2618bc: 0x10081  .word       0x00010081                   # INVALID     $zero, $at, 0x81 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2618bcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2618BC raw=0x00010081");
label_2618c0:
    // 0x2618c0: 0x1009a  .word       0x0001009A                   # div         $zero, $zero, $at # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2618c0u;
    { int32_t divisor = GPR_S32(ctx, 1);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2618c4:
    // 0x2618c4: 0x0  nop
    ctx->pc = 0x2618c4u;
    // NOP
label_2618c8:
    // 0x2618c8: 0x9a0001  .word       0x009A0001                   # INVALID     $a0, $k0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2618c8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2618C8 raw=0x009A0001");
label_2618cc:
    // 0x2618cc: 0x810001  .word       0x00810001                   # INVALID     $a0, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2618ccu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2618CC raw=0x00810001");
label_2618d0:
    // 0x2618d0: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2618d0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2618D0 raw=0x00000001");
label_2618d4:
    // 0x2618d4: 0x0  nop
    ctx->pc = 0x2618d4u;
    // NOP
label_2618d8:
    // 0x2618d8: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2618d8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2618D8 raw=0x00010001");
label_2618dc:
    // 0x2618dc: 0x10055  .word       0x00010055                   # INVALID     $zero, $at, 0x55 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2618dcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x2618DC raw=0x00010055");
label_2618e0:
    // 0x2618e0: 0x10060  .word       0x00010060                   # add         $zero, $zero, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2618e0u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_2618e4:
    // 0x2618e4: 0x0  nop
    ctx->pc = 0x2618e4u;
    // NOP
label_2618e8:
    // 0x2618e8: 0x600001  .word       0x00600001                   # INVALID     $v1, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2618e8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2618E8 raw=0x00600001");
label_2618ec:
    // 0x2618ec: 0x550001  .word       0x00550001                   # INVALID     $v0, $s5, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2618ecu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2618EC raw=0x00550001");
label_2618f0:
    // 0x2618f0: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2618f0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2618F0 raw=0x00000001");
label_2618f4:
    // 0x2618f4: 0x0  nop
    ctx->pc = 0x2618f4u;
    // NOP
label_2618f8:
    // 0x2618f8: 0x12e0001  .word       0x012E0001                   # INVALID     $t1, $t6, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2618f8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2618F8 raw=0x012E0001");
label_2618fc:
    // 0x2618fc: 0x2000156  .word       0x02000156                   # dsrlv       $zero, $zero, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2618fcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 16) & 0x3F));
label_261900:
    // 0x261900: 0x1760459  .word       0x01760459                   # multu       $t3, $s6 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261900u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 11) * (uint64_t)GPR_U32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_261904:
    // 0x261904: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261904u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261904 raw=0x00000001");
label_261908:
    // 0x261908: 0x1e20001  .word       0x01E20001                   # INVALID     $t7, $v0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261908u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261908 raw=0x01E20001");
label_26190c:
    // 0x26190c: 0xab0229  .word       0x00AB0229                   # mtsa        $a1 # 000B0200 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x26190cu;
    ctx->sa = GPR_U32(ctx, 5) & 0x7F;
label_261910:
    // 0x261910: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261910u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261910 raw=0x00000001");
label_261914:
    // 0x261914: 0x0  nop
    ctx->pc = 0x261914u;
    // NOP
label_261918:
    // 0x261918: 0xf90001  .word       0x00F90001                   # INVALID     $a3, $t9, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261918u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261918 raw=0x00F90001");
label_26191c:
    // 0x26191c: 0x17601ae  .word       0x017601AE                   # dsub        $zero, $t3, $s6 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26191cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 11); int64_t b = (int64_t)GPR_S64(ctx, 22); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_261920:
    // 0x261920: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261920u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261920 raw=0x00000001");
label_261924:
    // 0x261924: 0x0  nop
    ctx->pc = 0x261924u;
    // NOP
label_261928:
    // 0x261928: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261928u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261928 raw=0x00010001");
label_26192c:
    // 0x26192c: 0x1006a  .word       0x0001006A                   # slt         $zero, $zero, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26192cu;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
label_261930:
    // 0x261930: 0x26e0074  teq         $s3, $t6, 1
    ctx->pc = 0x261930u;
    if (GPR_U64(ctx, 19) == GPR_U64(ctx, 14)) { runtime->handleTrap(rdram, ctx); }
label_261934:
    // 0x261934: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261934u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261934 raw=0x00000001");
label_261938:
    // 0x261938: 0x0  nop
    ctx->pc = 0x261938u;
    // NOP
label_26193c:
    // 0x26193c: 0x0  nop
    ctx->pc = 0x26193cu;
    // NOP
label_261940:
    // 0x261940: 0x26f0001  .word       0x026F0001                   # INVALID     $s3, $t7, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261940u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261940 raw=0x026F0001");
label_261944:
    // 0x261944: 0x10196  .word       0x00010196                   # dsrlv       $zero, $at, $zero # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261944u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
label_261948:
    // 0x261948: 0x1004d  break       1, 1
    ctx->pc = 0x261948u;
    runtime->handleBreak(rdram, ctx);
label_26194c:
    // 0x26194c: 0x10020  add         $zero, $zero, $at
    ctx->pc = 0x26194cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_261950:
    // 0x261950: 0x1e20001  .word       0x01E20001                   # INVALID     $t7, $v0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261950u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261950 raw=0x01E20001");
label_261954:
    // 0x261954: 0x22b0229  .word       0x022B0229                   # mtsa        $s1 # 000B0200 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x261954u;
    ctx->sa = GPR_U32(ctx, 17) & 0x7F;
label_261958:
    // 0x261958: 0x10196  .word       0x00010196                   # dsrlv       $zero, $at, $zero # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261958u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
label_26195c:
    // 0x26195c: 0x1004d  break       1, 1
    ctx->pc = 0x26195cu;
    runtime->handleBreak(rdram, ctx);
label_261960:
    // 0x261960: 0x10020  add         $zero, $zero, $at
    ctx->pc = 0x261960u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_261964:
    // 0x261964: 0x0  nop
    ctx->pc = 0x261964u;
    // NOP
label_261968:
    // 0x261968: 0x0  nop
    ctx->pc = 0x261968u;
    // NOP
label_26196c:
    // 0x26196c: 0x0  nop
    ctx->pc = 0x26196cu;
    // NOP
label_261970:
    // 0x261970: 0x1e20001  .word       0x01E20001                   # INVALID     $t7, $v0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261970u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261970 raw=0x01E20001");
label_261974:
    // 0x261974: 0x22c0229  .word       0x022C0229                   # mtsa        $s1 # 000C0200 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x261974u;
    ctx->sa = GPR_U32(ctx, 17) & 0x7F;
label_261978:
    // 0x261978: 0x18101fd  .word       0x018101FD                   # INVALID     $t4, $at, 0x1FD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261978u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x261978 raw=0x018101FD");
label_26197c:
    // 0x26197c: 0x100f2  tlt         $zero, $at, 3
    ctx->pc = 0x26197cu;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_261980:
    // 0x261980: 0x12e0001  .word       0x012E0001                   # INVALID     $t1, $t6, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261980u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261980 raw=0x012E0001");
label_261984:
    // 0x261984: 0x2060156  .word       0x02060156                   # dsrlv       $zero, $a2, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261984u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 6) >> (GPR_U32(ctx, 16) & 0x3F));
label_261988:
    // 0x261988: 0x196006e  .word       0x0196006E                   # dsub        $zero, $t4, $s6 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261988u;
    { int64_t a = (int64_t)GPR_S64(ctx, 12); int64_t b = (int64_t)GPR_S64(ctx, 22); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_26198c:
    // 0x26198c: 0x4d0001  .word       0x004D0001                   # INVALID     $v0, $t5, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26198cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x26198C raw=0x004D0001");
label_261990:
    // 0x261990: 0x200001  .word       0x00200001                   # INVALID     $at, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261990u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261990 raw=0x00200001");
label_261994:
    // 0x261994: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261994u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261994 raw=0x00000001");
label_261998:
    // 0x261998: 0x0  nop
    ctx->pc = 0x261998u;
    // NOP
label_26199c:
    // 0x26199c: 0x0  nop
    ctx->pc = 0x26199cu;
    // NOP
label_2619a0:
    // 0x2619a0: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2619a0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2619A0 raw=0x00010001");
label_2619a4:
    // 0x2619a4: 0x1006a  .word       0x0001006A                   # slt         $zero, $zero, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2619a4u;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
label_2619a8:
    // 0x2619a8: 0x960074  teq         $a0, $s6, 1
    ctx->pc = 0x2619a8u;
    if (GPR_U64(ctx, 4) == GPR_U64(ctx, 22)) { runtime->handleTrap(rdram, ctx); }
label_2619ac:
    // 0x2619ac: 0x2fa0060  .word       0x02FA0060                   # add         $zero, $s7, $k0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2619acu;
    {     int32_t rs_val = GPR_S32(ctx, 23);     int32_t rt_val = GPR_S32(ctx, 26);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_2619b0:
    // 0x2619b0: 0x100d1  .word       0x000100D1                   # mthi        $zero # 000100C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2619b0u;
    ctx->hi = GPR_U64(ctx, 0);
label_2619b4:
    // 0x2619b4: 0x10052  .word       0x00010052                   # mflo        $zero # 00010040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2619b4u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_2619b8:
    // 0x2619b8: 0x1002b  sltu        $zero, $zero, $at
    ctx->pc = 0x2619b8u;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
label_2619bc:
    // 0x2619bc: 0x0  nop
    ctx->pc = 0x2619bcu;
    // NOP
label_2619c0:
    // 0x2619c0: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2619c0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2619C0 raw=0x00010001");
label_2619c4:
    // 0x2619c4: 0x10075  .word       0x00010075                   # INVALID     $zero, $at, 0x75 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2619c4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x2619C4 raw=0x00010075");
label_2619c8:
    // 0x2619c8: 0x1cf00d0  .word       0x01CF00D0                   # mfhi        $zero # 01CF00C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2619c8u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_2619cc:
    // 0x2619cc: 0x960060  .word       0x00960060                   # add         $zero, $a0, $s6 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2619ccu;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 22);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_2619d0:
    // 0x2619d0: 0x10196  .word       0x00010196                   # dsrlv       $zero, $at, $zero # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2619d0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
label_2619d4:
    // 0x2619d4: 0x1004d  break       1, 1
    ctx->pc = 0x2619d4u;
    runtime->handleBreak(rdram, ctx);
label_2619d8:
    // 0x2619d8: 0x10020  add         $zero, $zero, $at
    ctx->pc = 0x2619d8u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_2619dc:
    // 0x2619dc: 0x0  nop
    ctx->pc = 0x2619dcu;
    // NOP
label_2619e0:
    // 0x2619e0: 0x2660001  .word       0x02660001                   # INVALID     $s3, $a2, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2619e0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2619E0 raw=0x02660001");
label_2619e4:
    // 0x2619e4: 0x18101fd  .word       0x018101FD                   # INVALID     $t4, $at, 0x1FD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2619e4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2619E4 raw=0x018101FD");
label_2619e8:
    // 0x2619e8: 0x100f2  tlt         $zero, $at, 3
    ctx->pc = 0x2619e8u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_2619ec:
    // 0x2619ec: 0x0  nop
    ctx->pc = 0x2619ecu;
    // NOP
label_2619f0:
    // 0x2619f0: 0x12e0001  .word       0x012E0001                   # INVALID     $t1, $t6, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2619f0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2619F0 raw=0x012E0001");
label_2619f4:
    // 0x2619f4: 0x2060156  .word       0x02060156                   # dsrlv       $zero, $a2, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2619f4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 6) >> (GPR_U32(ctx, 16) & 0x3F));
label_2619f8:
    // 0x2619f8: 0x2fd0120  .word       0x02FD0120                   # add         $zero, $s7, $sp # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2619f8u;
    {     int32_t rs_val = GPR_S32(ctx, 23);     int32_t rt_val = GPR_S32(ctx, 29);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_2619fc:
    // 0x2619fc: 0x100d1  .word       0x000100D1                   # mthi        $zero # 000100C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2619fcu;
    ctx->hi = GPR_U64(ctx, 0);
label_261a00:
    // 0x261a00: 0x10052  .word       0x00010052                   # mflo        $zero # 00010040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261a00u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_261a04:
    // 0x261a04: 0x1002a  slt         $zero, $zero, $at
    ctx->pc = 0x261a04u;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
label_261a08:
    // 0x261a08: 0x0  nop
    ctx->pc = 0x261a08u;
    // NOP
label_261a0c:
    // 0x261a0c: 0x0  nop
    ctx->pc = 0x261a0cu;
    // NOP
label_261a10:
    // 0x261a10: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261a10u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261A10 raw=0x00010001");
label_261a14:
    // 0x261a14: 0x1006a  .word       0x0001006A                   # slt         $zero, $zero, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261a14u;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
label_261a18:
    // 0x261a18: 0x980074  teq         $a0, $t8, 1
    ctx->pc = 0x261a18u;
    if (GPR_U64(ctx, 4) == GPR_U64(ctx, 24)) { runtime->handleTrap(rdram, ctx); }
label_261a1c:
    // 0x261a1c: 0x18101fd  .word       0x018101FD                   # INVALID     $t4, $at, 0x1FD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261a1cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x261A1C raw=0x018101FD");
label_261a20:
    // 0x261a20: 0x100f2  tlt         $zero, $at, 3
    ctx->pc = 0x261a20u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_261a24:
    // 0x261a24: 0x0  nop
    ctx->pc = 0x261a24u;
    // NOP
label_261a28:
    // 0x261a28: 0x0  nop
    ctx->pc = 0x261a28u;
    // NOP
label_261a2c:
    // 0x261a2c: 0x0  nop
    ctx->pc = 0x261a2cu;
    // NOP
label_261a30:
    // 0x261a30: 0x17d0001  .word       0x017D0001                   # INVALID     $t3, $sp, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261a30u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261A30 raw=0x017D0001");
label_261a34:
    // 0x261a34: 0xd10217  .word       0x00D10217                   # dsrav       $zero, $s1, $a2 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261a34u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 17) >> (GPR_U32(ctx, 6) & 0x3F));
label_261a38:
    // 0x261a38: 0x520001  .word       0x00520001                   # INVALID     $v0, $s2, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261a38u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261A38 raw=0x00520001");
label_261a3c:
    // 0x261a3c: 0x2a0001  .word       0x002A0001                   # INVALID     $at, $t2, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261a3cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261A3C raw=0x002A0001");
label_261a40:
    // 0x261a40: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261a40u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261A40 raw=0x00000001");
label_261a44:
    // 0x261a44: 0x0  nop
    ctx->pc = 0x261a44u;
    // NOP
label_261a48:
    // 0x261a48: 0x1e20001  .word       0x01E20001                   # INVALID     $t7, $v0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261a48u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261A48 raw=0x01E20001");
label_261a4c:
    // 0x261a4c: 0x19f0229  .word       0x019F0229                   # mtsa        $t4 # 001F0200 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x261a4cu;
    ctx->sa = GPR_U32(ctx, 12) & 0x7F;
label_261a50:
    // 0x261a50: 0x102fd  .word       0x000102FD                   # INVALID     $zero, $at, 0x2FD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261a50u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x261A50 raw=0x000102FD");
label_261a54:
    // 0x261a54: 0x0  nop
    ctx->pc = 0x261a54u;
    // NOP
label_261a58:
    // 0x261a58: 0xd10001  .word       0x00D10001                   # INVALID     $a2, $s1, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261a58u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261A58 raw=0x00D10001");
label_261a5c:
    // 0x261a5c: 0x520001  .word       0x00520001                   # INVALID     $v0, $s2, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261a5cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261A5C raw=0x00520001");
label_261a60:
    // 0x261a60: 0x2a0001  .word       0x002A0001                   # INVALID     $at, $t2, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261a60u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261A60 raw=0x002A0001");
label_261a64:
    // 0x261a64: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261a64u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261A64 raw=0x00000001");
label_261a68:
    // 0x261a68: 0x0  nop
    ctx->pc = 0x261a68u;
    // NOP
label_261a6c:
    // 0x261a6c: 0x0  nop
    ctx->pc = 0x261a6cu;
    // NOP
label_261a70:
    // 0x261a70: 0x2120001  .word       0x02120001                   # INVALID     $s0, $s2, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261a70u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261A70 raw=0x02120001");
label_261a74:
    // 0x261a74: 0xd102fd  .word       0x00D102FD                   # INVALID     $a2, $s1, 0x2FD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261a74u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x261A74 raw=0x00D102FD");
label_261a78:
    // 0x261a78: 0x520001  .word       0x00520001                   # INVALID     $v0, $s2, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261a78u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261A78 raw=0x00520001");
label_261a7c:
    // 0x261a7c: 0x2a0001  .word       0x002A0001                   # INVALID     $at, $t2, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261a7cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261A7C raw=0x002A0001");
label_261a80:
    // 0x261a80: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261a80u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261A80 raw=0x00000001");
label_261a84:
    // 0x261a84: 0x0  nop
    ctx->pc = 0x261a84u;
    // NOP
label_261a88:
    // 0x261a88: 0x0  nop
    ctx->pc = 0x261a88u;
    // NOP
label_261a8c:
    // 0x261a8c: 0x0  nop
    ctx->pc = 0x261a8cu;
    // NOP
label_261a90:
    // 0x261a90: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261a90u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261A90 raw=0x00010001");
label_261a94:
    // 0x261a94: 0x10074  teq         $zero, $at, 1
    ctx->pc = 0x261a94u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_261a98:
    // 0x261a98: 0x1cf00d0  .word       0x01CF00D0                   # mfhi        $zero # 01CF00C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261a98u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_261a9c:
    // 0x261a9c: 0x1fd013e  .word       0x01FD013E                   # dsrl32      $zero, $sp, 4 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261a9cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 29) >> (32 + 4));
label_261aa0:
    // 0x261aa0: 0xf20181  .word       0x00F20181                   # INVALID     $a3, $s2, 0x181 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261aa0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261AA0 raw=0x00F20181");
label_261aa4:
    // 0x261aa4: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261aa4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261AA4 raw=0x00000001");
label_261aa8:
    // 0x261aa8: 0x1120001  .word       0x01120001                   # INVALID     $t0, $s2, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261aa8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261AA8 raw=0x01120001");
label_261aac:
    // 0x261aac: 0x1fd0156  .word       0x01FD0156                   # dsrlv       $zero, $sp, $t7 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261aacu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 29) >> (GPR_U32(ctx, 15) & 0x3F));
label_261ab0:
    // 0x261ab0: 0xf20181  .word       0x00F20181                   # INVALID     $a3, $s2, 0x181 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ab0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261AB0 raw=0x00F20181");
label_261ab4:
    // 0x261ab4: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ab4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261AB4 raw=0x00000001");
label_261ab8:
    // 0x261ab8: 0x0  nop
    ctx->pc = 0x261ab8u;
    // NOP
label_261abc:
    // 0x261abc: 0x0  nop
    ctx->pc = 0x261abcu;
    // NOP
label_261ac0:
    // 0x261ac0: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ac0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261AC0 raw=0x00010001");
label_261ac4:
    // 0x261ac4: 0x1006a  .word       0x0001006A                   # slt         $zero, $zero, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ac4u;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
label_261ac8:
    // 0x261ac8: 0x950074  teq         $a0, $s5, 1
    ctx->pc = 0x261ac8u;
    if (GPR_U64(ctx, 4) == GPR_U64(ctx, 21)) { runtime->handleTrap(rdram, ctx); }
label_261acc:
    // 0x261acc: 0x1012c  .word       0x0001012C                   # dadd        $zero, $zero, $at # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261accu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 1); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_261ad0:
    // 0x261ad0: 0x1fd0001  .word       0x01FD0001                   # INVALID     $t7, $sp, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ad0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261AD0 raw=0x01FD0001");
label_261ad4:
    // 0x261ad4: 0x18101fd  .word       0x018101FD                   # INVALID     $t4, $at, 0x1FD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ad4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x261AD4 raw=0x018101FD");
label_261ad8:
    // 0x261ad8: 0x100f2  tlt         $zero, $at, 3
    ctx->pc = 0x261ad8u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_261adc:
    // 0x261adc: 0x0  nop
    ctx->pc = 0x261adcu;
    // NOP
label_261ae0:
    // 0x261ae0: 0x12c0001  .word       0x012C0001                   # INVALID     $t1, $t4, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ae0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261AE0 raw=0x012C0001");
label_261ae4:
    // 0x261ae4: 0x1a20096  .word       0x01A20096                   # dsrlv       $zero, $v0, $t5 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ae4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 2) >> (GPR_U32(ctx, 13) & 0x3F));
label_261ae8:
    // 0x261ae8: 0x4d0001  .word       0x004D0001                   # INVALID     $v0, $t5, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ae8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261AE8 raw=0x004D0001");
label_261aec:
    // 0x261aec: 0x200001  .word       0x00200001                   # INVALID     $at, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261aecu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261AEC raw=0x00200001");
label_261af0:
    // 0x261af0: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261af0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261AF0 raw=0x00000001");
label_261af4:
    // 0x261af4: 0x0  nop
    ctx->pc = 0x261af4u;
    // NOP
label_261af8:
    // 0x261af8: 0x12e0001  .word       0x012E0001                   # INVALID     $t1, $t6, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261af8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261AF8 raw=0x012E0001");
label_261afc:
    // 0x261afc: 0x2070156  .word       0x02070156                   # dsrlv       $zero, $a3, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261afcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 7) >> (GPR_U32(ctx, 16) & 0x3F));
label_261b00:
    // 0x261b00: 0x10204  .word       0x00010204                   # sllv        $zero, $at, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b00u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 1), GPR_U32(ctx, 0) & 0x1F));
label_261b04:
    // 0x261b04: 0x0  nop
    ctx->pc = 0x261b04u;
    // NOP
label_261b08:
    // 0x261b08: 0x12e0001  .word       0x012E0001                   # INVALID     $t1, $t6, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b08u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261B08 raw=0x012E0001");
label_261b0c:
    // 0x261b0c: 0x17601ae  .word       0x017601AE                   # dsub        $zero, $t3, $s6 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b0cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 11); int64_t b = (int64_t)GPR_S64(ctx, 22); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_261b10:
    // 0x261b10: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b10u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261B10 raw=0x00000001");
label_261b14:
    // 0x261b14: 0x0  nop
    ctx->pc = 0x261b14u;
    // NOP
label_261b18:
    // 0x261b18: 0x1e20001  .word       0x01E20001                   # INVALID     $t7, $v0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b18u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261B18 raw=0x01E20001");
label_261b1c:
    // 0x261b1c: 0xbf0229  .word       0x00BF0229                   # mtsa        $a1 # 001F0200 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x261b1cu;
    ctx->sa = GPR_U32(ctx, 5) & 0x7F;
label_261b20:
    // 0x261b20: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b20u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261B20 raw=0x00000001");
label_261b24:
    // 0x261b24: 0x0  nop
    ctx->pc = 0x261b24u;
    // NOP
label_261b28:
    // 0x261b28: 0xd50001  .word       0x00D50001                   # INVALID     $a2, $s5, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b28u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261B28 raw=0x00D50001");
label_261b2c:
    // 0x261b2c: 0x960001  .word       0x00960001                   # INVALID     $a0, $s6, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b2cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261B2C raw=0x00960001");
label_261b30:
    // 0x261b30: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b30u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261B30 raw=0x00000001");
label_261b34:
    // 0x261b34: 0x0  nop
    ctx->pc = 0x261b34u;
    // NOP
label_261b38:
    // 0x261b38: 0x950001  .word       0x00950001                   # INVALID     $a0, $s5, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b38u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261B38 raw=0x00950001");
label_261b3c:
    // 0x261b3c: 0xb20001  .word       0x00B20001                   # INVALID     $a1, $s2, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b3cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261B3C raw=0x00B20001");
label_261b40:
    // 0x261b40: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b40u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261B40 raw=0x00000001");
label_261b44:
    // 0x261b44: 0x0  nop
    ctx->pc = 0x261b44u;
    // NOP
label_261b48:
    // 0x261b48: 0x880001  .word       0x00880001                   # INVALID     $a0, $t0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b48u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261B48 raw=0x00880001");
label_261b4c:
    // 0x261b4c: 0x960001  .word       0x00960001                   # INVALID     $a0, $s6, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b4cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261B4C raw=0x00960001");
label_261b50:
    // 0x261b50: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b50u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261B50 raw=0x00000001");
label_261b54:
    // 0x261b54: 0x0  nop
    ctx->pc = 0x261b54u;
    // NOP
label_261b58:
    // 0x261b58: 0x0  nop
    ctx->pc = 0x261b58u;
    // NOP
label_261b5c:
    // 0x261b5c: 0x0  nop
    ctx->pc = 0x261b5cu;
    // NOP
label_261b60:
    // 0x261b60: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b60u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261B60 raw=0x00010001");
label_261b64:
    // 0x261b64: 0x1006b  .word       0x0001006B                   # sltu        $zero, $zero, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b64u;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
label_261b68:
    // 0x261b68: 0x2470055  .word       0x02470055                   # INVALID     $s2, $a3, 0x55 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b68u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x261B68 raw=0x02470055");
label_261b6c:
    // 0x261b6c: 0x1670264  .word       0x01670264                   # and         $zero, $t3, $a3 # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b6cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
label_261b70:
    // 0x261b70: 0xd300b2  tlt         $a2, $s3, 2
    ctx->pc = 0x261b70u;
    if (GPR_S64(ctx, 6) < GPR_S64(ctx, 19)) { runtime->handleTrap(rdram, ctx); }
label_261b74:
    // 0x261b74: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b74u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261B74 raw=0x00000001");
label_261b78:
    // 0x261b78: 0x1420001  .word       0x01420001                   # INVALID     $t2, $v0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b78u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261B78 raw=0x01420001");
label_261b7c:
    // 0x261b7c: 0x3a0001  .word       0x003A0001                   # INVALID     $at, $k0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b7cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261B7C raw=0x003A0001");
label_261b80:
    // 0x261b80: 0x350001  .word       0x00350001                   # INVALID     $at, $s5, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b80u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261B80 raw=0x00350001");
label_261b84:
    // 0x261b84: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b84u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261B84 raw=0x00000001");
label_261b88:
    // 0x261b88: 0x0  nop
    ctx->pc = 0x261b88u;
    // NOP
label_261b8c:
    // 0x261b8c: 0x0  nop
    ctx->pc = 0x261b8cu;
    // NOP
label_261b90:
    // 0x261b90: 0xe90001  .word       0x00E90001                   # INVALID     $a3, $t1, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b90u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261B90 raw=0x00E90001");
label_261b94:
    // 0x261b94: 0x1ff00b6  tne         $t7, $ra, 2
    ctx->pc = 0x261b94u;
    if (GPR_U64(ctx, 15) != GPR_U64(ctx, 31)) { runtime->handleTrap(rdram, ctx); }
label_261b98:
    // 0x261b98: 0x12c0191  .word       0x012C0191                   # mthi        $t1 # 000C0180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b98u;
    ctx->hi = GPR_U64(ctx, 9);
label_261b9c:
    // 0x261b9c: 0x101b5  .word       0x000101B5                   # INVALID     $zero, $at, 0x1B5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261b9cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x261B9C raw=0x000101B5");
label_261ba0:
    // 0x261ba0: 0x18f0001  .word       0x018F0001                   # INVALID     $t4, $t7, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ba0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261BA0 raw=0x018F0001");
label_261ba4:
    // 0x261ba4: 0x2640104  .word       0x02640104                   # sllv        $zero, $a0, $s3 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ba4u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 19) & 0x1F));
label_261ba8:
    // 0x261ba8: 0xb20167  .word       0x00B20167                   # nor         $zero, $a1, $s2 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ba8u;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 5) | GPR_U64(ctx, 18)));
label_261bac:
    // 0x261bac: 0x100d3  .word       0x000100D3                   # mtlo        $zero # 000100C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261bacu;
    ctx->lo = GPR_U64(ctx, 0);
label_261bb0:
    // 0x261bb0: 0x11f0001  .word       0x011F0001                   # INVALID     $t0, $ra, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261bb0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261BB0 raw=0x011F0001");
label_261bb4:
    // 0x261bb4: 0x4b0001  .word       0x004B0001                   # INVALID     $v0, $t3, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261bb4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261BB4 raw=0x004B0001");
label_261bb8:
    // 0x261bb8: 0x350001  .word       0x00350001                   # INVALID     $at, $s5, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261bb8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261BB8 raw=0x00350001");
label_261bbc:
    // 0x261bbc: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261bbcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261BBC raw=0x00000001");
label_261bc0:
    // 0x261bc0: 0xe90001  .word       0x00E90001                   # INVALID     $a3, $t1, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261bc0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261BC0 raw=0x00E90001");
label_261bc4:
    // 0x261bc4: 0x1ff00b6  tne         $t7, $ra, 2
    ctx->pc = 0x261bc4u;
    if (GPR_U64(ctx, 15) != GPR_U64(ctx, 31)) { runtime->handleTrap(rdram, ctx); }
label_261bc8:
    // 0x261bc8: 0x2e90191  .word       0x02E90191                   # mthi        $s7 # 00090180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261bc8u;
    ctx->hi = GPR_U64(ctx, 23);
label_261bcc:
    // 0x261bcc: 0x1600ec  .word       0x001600EC                   # dadd        $zero, $zero, $s6 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261bccu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 22); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_261bd0:
    // 0x261bd0: 0x570001  .word       0x00570001                   # INVALID     $v0, $s7, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261bd0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261BD0 raw=0x00570001");
label_261bd4:
    // 0x261bd4: 0x2b0001  .word       0x002B0001                   # INVALID     $at, $t3, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261bd4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261BD4 raw=0x002B0001");
label_261bd8:
    // 0x261bd8: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261bd8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261BD8 raw=0x00000001");
label_261bdc:
    // 0x261bdc: 0x0  nop
    ctx->pc = 0x261bdcu;
    // NOP
label_261be0:
    // 0x261be0: 0xea0001  .word       0x00EA0001                   # INVALID     $a3, $t2, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261be0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261BE0 raw=0x00EA0001");
label_261be4:
    // 0x261be4: 0x1ff00b6  tne         $t7, $ra, 2
    ctx->pc = 0x261be4u;
    if (GPR_U64(ctx, 15) != GPR_U64(ctx, 31)) { runtime->handleTrap(rdram, ctx); }
label_261be8:
    // 0x261be8: 0x26a0191  .word       0x026A0191                   # mthi        $s3 # 000A0180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261be8u;
    ctx->hi = GPR_U64(ctx, 19);
label_261bec:
    // 0x261bec: 0x10016  dsrlv       $zero, $at, $zero
    ctx->pc = 0x261becu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
label_261bf0:
    // 0x261bf0: 0x1004b  .word       0x0001004B                   # movn        $zero, $zero, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261bf0u;
    if (GPR_U64(ctx, 1) != 0) SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0));
label_261bf4:
    // 0x261bf4: 0x10035  .word       0x00010035                   # INVALID     $zero, $at, 0x35 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261bf4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x261BF4 raw=0x00010035");
label_261bf8:
    // 0x261bf8: 0x0  nop
    ctx->pc = 0x261bf8u;
    // NOP
label_261bfc:
    // 0x261bfc: 0x0  nop
    ctx->pc = 0x261bfcu;
    // NOP
label_261c00:
    // 0x261c00: 0xea0001  .word       0x00EA0001                   # INVALID     $a3, $t2, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261c00u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261C00 raw=0x00EA0001");
label_261c04:
    // 0x261c04: 0x1ff00b6  tne         $t7, $ra, 2
    ctx->pc = 0x261c04u;
    if (GPR_U64(ctx, 15) != GPR_U64(ctx, 31)) { runtime->handleTrap(rdram, ctx); }
label_261c08:
    // 0x261c08: 0xa00191  .word       0x00A00191                   # mthi        $a1 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261c08u;
    ctx->hi = GPR_U64(ctx, 5);
label_261c0c:
    // 0x261c0c: 0x10100  sll         $zero, $at, 4
    ctx->pc = 0x261c0cu;
    
label_261c10:
    // 0x261c10: 0x1030001  .word       0x01030001                   # INVALID     $t0, $v1, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261c10u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261C10 raw=0x01030001");
label_261c14:
    // 0x261c14: 0x27d00e9  .word       0x027D00E9                   # mtsa        $s3 # 001D00C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x261c14u;
    ctx->sa = GPR_U32(ctx, 19) & 0x7F;
label_261c18:
    // 0x261c18: 0xb30167  .word       0x00B30167                   # nor         $zero, $a1, $s3 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261c18u;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 5) | GPR_U64(ctx, 19)));
label_261c1c:
    // 0x261c1c: 0x100d3  .word       0x000100D3                   # mtlo        $zero # 000100C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261c1cu;
    ctx->lo = GPR_U64(ctx, 0);
label_261c20:
    // 0x261c20: 0x24b0001  .word       0x024B0001                   # INVALID     $s2, $t3, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261c20u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261C20 raw=0x024B0001");
label_261c24:
    // 0x261c24: 0x160140  sll         $zero, $s6, 5
    ctx->pc = 0x261c24u;
    
label_261c28:
    // 0x261c28: 0x4b0001  .word       0x004B0001                   # INVALID     $v0, $t3, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261c28u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261C28 raw=0x004B0001");
label_261c2c:
    // 0x261c2c: 0x350001  .word       0x00350001                   # INVALID     $at, $s5, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261c2cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261C2C raw=0x00350001");
label_261c30:
    // 0x261c30: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261c30u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261C30 raw=0x00000001");
label_261c34:
    // 0x261c34: 0x0  nop
    ctx->pc = 0x261c34u;
    // NOP
label_261c38:
    // 0x261c38: 0x0  nop
    ctx->pc = 0x261c38u;
    // NOP
label_261c3c:
    // 0x261c3c: 0x0  nop
    ctx->pc = 0x261c3cu;
    // NOP
label_261c40:
    // 0x261c40: 0xc10001  .word       0x00C10001                   # INVALID     $a2, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261c40u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261C40 raw=0x00C10001");
label_261c44:
    // 0x261c44: 0x14000dd  .word       0x014000DD                   # dmultu      $t2, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261c44u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x261C44 raw=0x014000DD");
label_261c48:
    // 0x261c48: 0x10016  dsrlv       $zero, $at, $zero
    ctx->pc = 0x261c48u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
label_261c4c:
    // 0x261c4c: 0x10044  .word       0x00010044                   # sllv        $zero, $at, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261c4cu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 1), GPR_U32(ctx, 0) & 0x1F));
label_261c50:
    // 0x261c50: 0x10035  .word       0x00010035                   # INVALID     $zero, $at, 0x35 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261c50u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x261C50 raw=0x00010035");
label_261c54:
    // 0x261c54: 0x0  nop
    ctx->pc = 0x261c54u;
    // NOP
label_261c58:
    // 0x261c58: 0x0  nop
    ctx->pc = 0x261c58u;
    // NOP
label_261c5c:
    // 0x261c5c: 0x0  nop
    ctx->pc = 0x261c5cu;
    // NOP
label_261c60:
    // 0x261c60: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261c60u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261C60 raw=0x00010001");
label_261c64:
    // 0x261c64: 0x1006b  .word       0x0001006B                   # sltu        $zero, $zero, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261c64u;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
label_261c68:
    // 0x261c68: 0x1430055  .word       0x01430055                   # INVALID     $t2, $v1, 0x55 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261c68u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x261C68 raw=0x01430055");
label_261c6c:
    // 0x261c6c: 0x970041  .word       0x00970041                   # INVALID     $a0, $s7, 0x41 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261c6cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261C6C raw=0x00970041");
label_261c70:
    // 0x261c70: 0x100be  dsrl32      $zero, $at, 2
    ctx->pc = 0x261c70u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) >> (32 + 2));
label_261c74:
    // 0x261c74: 0x0  nop
    ctx->pc = 0x261c74u;
    // NOP
label_261c78:
    // 0x261c78: 0x0  nop
    ctx->pc = 0x261c78u;
    // NOP
label_261c7c:
    // 0x261c7c: 0x0  nop
    ctx->pc = 0x261c7cu;
    // NOP
label_261c80:
    // 0x261c80: 0xc10001  .word       0x00C10001                   # INVALID     $a2, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261c80u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261C80 raw=0x00C10001");
label_261c84:
    // 0x261c84: 0x1c000dd  .word       0x01C000DD                   # dmultu      $t6, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261c84u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x261C84 raw=0x01C000DD");
label_261c88:
    // 0x261c88: 0x1600ec  .word       0x001600EC                   # dadd        $zero, $zero, $s6 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261c88u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 22); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_261c8c:
    // 0x261c8c: 0x570001  .word       0x00570001                   # INVALID     $v0, $s7, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261c8cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261C8C raw=0x00570001");
label_261c90:
    // 0x261c90: 0x2b0001  .word       0x002B0001                   # INVALID     $at, $t3, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261c90u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261C90 raw=0x002B0001");
label_261c94:
    // 0x261c94: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261c94u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261C94 raw=0x00000001");
label_261c98:
    // 0x261c98: 0x0  nop
    ctx->pc = 0x261c98u;
    // NOP
label_261c9c:
    // 0x261c9c: 0x0  nop
    ctx->pc = 0x261c9cu;
    // NOP
label_261ca0:
    // 0x261ca0: 0xde0001  .word       0x00DE0001                   # INVALID     $a2, $fp, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ca0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261CA0 raw=0x00DE0001");
label_261ca4:
    // 0x261ca4: 0x16026a  .word       0x0016026A                   # slt         $zero, $zero, $s6 # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ca4u;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
label_261ca8:
    // 0x261ca8: 0x440001  .word       0x00440001                   # INVALID     $v0, $a0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ca8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261CA8 raw=0x00440001");
label_261cac:
    // 0x261cac: 0x350001  .word       0x00350001                   # INVALID     $at, $s5, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261cacu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261CAC raw=0x00350001");
label_261cb0:
    // 0x261cb0: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261cb0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261CB0 raw=0x00000001");
label_261cb4:
    // 0x261cb4: 0x0  nop
    ctx->pc = 0x261cb4u;
    // NOP
label_261cb8:
    // 0x261cb8: 0xe90001  .word       0x00E90001                   # INVALID     $a3, $t1, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261cb8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261CB8 raw=0x00E90001");
label_261cbc:
    // 0x261cbc: 0x1ff00b6  tne         $t7, $ra, 2
    ctx->pc = 0x261cbcu;
    if (GPR_U64(ctx, 15) != GPR_U64(ctx, 31)) { runtime->handleTrap(rdram, ctx); }
label_261cc0:
    // 0x261cc0: 0x1017f  dsra32      $zero, $at, 5
    ctx->pc = 0x261cc0u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 1) >> (32 + 5));
label_261cc4:
    // 0x261cc4: 0x0  nop
    ctx->pc = 0x261cc4u;
    // NOP
label_261cc8:
    // 0x261cc8: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261cc8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261CC8 raw=0x00010001");
label_261ccc:
    // 0x261ccc: 0x10089  .word       0x00010089                   # jalr        $zero, $zero # 00010080 <InstrIdType: CPU_SPECIAL>
label_261cd0:
    if (ctx->pc == 0x261CD0u) {
        ctx->pc = 0x261CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261CCCu;
        // 0x261cd0: 0x1002c  dadd        $zero, $zero, $at (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 1); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x261CD4u;
        goto label_261cd4;
    }
    ctx->pc = 0x261CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x261CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261CCCu;
        // 0x261cd0: 0x1002c  dadd        $zero, $zero, $at (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 1); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261CCCu, 0x261CD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x261CD4u;
label_261cd4:
    // 0x261cd4: 0x0  nop
    ctx->pc = 0x261cd4u;
    // NOP
label_261cd8:
    // 0x261cd8: 0x2c0001  .word       0x002C0001                   # INVALID     $at, $t4, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261cd8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261CD8 raw=0x002C0001");
label_261cdc:
    // 0x261cdc: 0x890001  .word       0x00890001                   # INVALID     $a0, $t1, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261cdcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261CDC raw=0x00890001");
label_261ce0:
    // 0x261ce0: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ce0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261CE0 raw=0x00000001");
label_261ce4:
    // 0x261ce4: 0x0  nop
    ctx->pc = 0x261ce4u;
    // NOP
label_261ce8:
    // 0x261ce8: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ce8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261CE8 raw=0x00010001");
label_261cec:
    // 0x261cec: 0x10051  .word       0x00010051                   # mthi        $zero # 00010040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261cecu;
    ctx->hi = GPR_U64(ctx, 0);
label_261cf0:
    // 0x261cf0: 0x10040  sll         $zero, $at, 1
    ctx->pc = 0x261cf0u;
    
label_261cf4:
    // 0x261cf4: 0x0  nop
    ctx->pc = 0x261cf4u;
    // NOP
label_261cf8:
    // 0x261cf8: 0x400001  .word       0x00400001                   # INVALID     $v0, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261cf8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261CF8 raw=0x00400001");
label_261cfc:
    // 0x261cfc: 0x510001  .word       0x00510001                   # INVALID     $v0, $s1, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261cfcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261CFC raw=0x00510001");
label_261d00:
    // 0x261d00: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261d00u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261D00 raw=0x00000001");
label_261d04:
    // 0x261d04: 0x0  nop
    ctx->pc = 0x261d04u;
    // NOP
label_261d08:
    // 0x261d08: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261d08u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261D08 raw=0x00010001");
label_261d0c:
    // 0x261d0c: 0x1004b  .word       0x0001004B                   # movn        $zero, $zero, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261d0cu;
    if (GPR_U64(ctx, 1) != 0) SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0));
label_261d10:
    // 0x261d10: 0x1004d  break       1, 1
    ctx->pc = 0x261d10u;
    runtime->handleBreak(rdram, ctx);
label_261d14:
    // 0x261d14: 0x0  nop
    ctx->pc = 0x261d14u;
    // NOP
label_261d18:
    // 0x261d18: 0x4d0001  .word       0x004D0001                   # INVALID     $v0, $t5, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261d18u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261D18 raw=0x004D0001");
label_261d1c:
    // 0x261d1c: 0x4b0001  .word       0x004B0001                   # INVALID     $v0, $t3, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261d1cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261D1C raw=0x004B0001");
label_261d20:
    // 0x261d20: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261d20u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261D20 raw=0x00000001");
label_261d24:
    // 0x261d24: 0x0  nop
    ctx->pc = 0x261d24u;
    // NOP
label_261d28:
    // 0x261d28: 0x0  nop
    ctx->pc = 0x261d28u;
    // NOP
label_261d2c:
    // 0x261d2c: 0x0  nop
    ctx->pc = 0x261d2cu;
    // NOP
label_261d30:
    // 0x261d30: 0xab0001  .word       0x00AB0001                   # INVALID     $a1, $t3, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261d30u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261D30 raw=0x00AB0001");
label_261d34:
    // 0x261d34: 0x820001  .word       0x00820001                   # INVALID     $a0, $v0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261d34u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261D34 raw=0x00820001");
label_261d38:
    // 0x261d38: 0x1220001  .word       0x01220001                   # INVALID     $t1, $v0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261d38u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261D38 raw=0x01220001");
label_261d3c:
    // 0x261d3c: 0xd700da  .word       0x00D700DA                   # div         $zero, $a2, $s7 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261d3cu;
    { int32_t divisor = GPR_S32(ctx, 23);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_261d40:
    // 0x261d40: 0x31101f6  tne         $t8, $s1, 7
    ctx->pc = 0x261d40u;
    if (GPR_U64(ctx, 24) != GPR_U64(ctx, 17)) { runtime->handleTrap(rdram, ctx); }
label_261d44:
    // 0x261d44: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261d44u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261D44 raw=0x00000001");
label_261d48:
    // 0x261d48: 0x0  nop
    ctx->pc = 0x261d48u;
    // NOP
label_261d4c:
    // 0x261d4c: 0x0  nop
    ctx->pc = 0x261d4cu;
    // NOP
label_261d50:
    // 0x261d50: 0x2d70001  .word       0x02D70001                   # INVALID     $s6, $s7, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261d50u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261D50 raw=0x02D70001");
label_261d54:
    // 0x261d54: 0xda0196  .word       0x00DA0196                   # dsrlv       $zero, $k0, $a2 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261d54u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 26) >> (GPR_U32(ctx, 6) & 0x3F));
label_261d58:
    // 0x261d58: 0x1f0012e  .word       0x01F0012E                   # dsub        $zero, $t7, $s0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261d58u;
    { int64_t a = (int64_t)GPR_S64(ctx, 15); int64_t b = (int64_t)GPR_S64(ctx, 16); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_261d5c:
    // 0x261d5c: 0x10312  .word       0x00010312                   # mflo        $zero # 00010300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261d5cu;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_261d60:
    // 0x261d60: 0x2e00001  .word       0x02E00001                   # INVALID     $s7, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261d60u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261D60 raw=0x02E00001");
label_261d64:
    // 0x261d64: 0x10a01f3  tltu        $t0, $t2, 7
    ctx->pc = 0x261d64u;
    if (GPR_U64(ctx, 8) < GPR_U64(ctx, 10)) { runtime->handleTrap(rdram, ctx); }
label_261d68:
    // 0x261d68: 0x14300d4  .word       0x014300D4                   # dsllv       $zero, $v1, $t2 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261d68u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 3) << (GPR_U32(ctx, 10) & 0x3F));
label_261d6c:
    // 0x261d6c: 0xab0001  .word       0x00AB0001                   # INVALID     $a1, $t3, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261d6cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261D6C raw=0x00AB0001");
label_261d70:
    // 0x261d70: 0xd50001  .word       0x00D50001                   # INVALID     $a2, $s5, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261d70u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261D70 raw=0x00D50001");
label_261d74:
    // 0x261d74: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261d74u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261D74 raw=0x00000001");
label_261d78:
    // 0x261d78: 0x0  nop
    ctx->pc = 0x261d78u;
    // NOP
label_261d7c:
    // 0x261d7c: 0x0  nop
    ctx->pc = 0x261d7cu;
    // NOP
label_261d80:
    // 0x261d80: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261d80u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261D80 raw=0x00010001");
label_261d84:
    // 0x261d84: 0x1006b  .word       0x0001006B                   # sltu        $zero, $zero, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261d84u;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
label_261d88:
    // 0x261d88: 0xe4004e  .word       0x00E4004E                   # INVALID     $a3, $a0, 0x4E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261d88u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x261D88 raw=0x00E4004E");
label_261d8c:
    // 0x261d8c: 0x2d701a8  .word       0x02D701A8                   # mfsa        $zero # 02D70180 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x261d8cu;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_261d90:
    // 0x261d90: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261d90u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261D90 raw=0x00000001");
label_261d94:
    // 0x261d94: 0x0  nop
    ctx->pc = 0x261d94u;
    // NOP
label_261d98:
    // 0x261d98: 0x0  nop
    ctx->pc = 0x261d98u;
    // NOP
label_261d9c:
    // 0x261d9c: 0x0  nop
    ctx->pc = 0x261d9cu;
    // NOP
label_261da0:
    // 0x261da0: 0x2d70001  .word       0x02D70001                   # INVALID     $s6, $s7, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261da0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261DA0 raw=0x02D70001");
label_261da4:
    // 0x261da4: 0xd90195  .word       0x00D90195                   # INVALID     $a2, $t9, 0x195 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261da4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x261DA4 raw=0x00D90195");
label_261da8:
    // 0x261da8: 0xd40092  .word       0x00D40092                   # mflo        $zero # 00D40080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261da8u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_261dac:
    // 0x261dac: 0x9e00fc  .word       0x009E00FC                   # dsll32      $zero, $fp, 3 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261dacu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 30) << (32 + 3));
label_261db0:
    // 0x261db0: 0x560001  .word       0x00560001                   # INVALID     $v0, $s6, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261db0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261DB0 raw=0x00560001");
label_261db4:
    // 0x261db4: 0x2c0001  .word       0x002C0001                   # INVALID     $at, $t4, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261db4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261DB4 raw=0x002C0001");
label_261db8:
    // 0x261db8: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261db8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261DB8 raw=0x00000001");
label_261dbc:
    // 0x261dbc: 0x0  nop
    ctx->pc = 0x261dbcu;
    // NOP
label_261dc0:
    // 0x261dc0: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261dc0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261DC0 raw=0x00010001");
label_261dc4:
    // 0x261dc4: 0x10080  sll         $zero, $at, 2
    ctx->pc = 0x261dc4u;
    
label_261dc8:
    // 0x261dc8: 0x151004f  .word       0x0151004F                   # sync # 01510000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261dc8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_261dcc:
    // 0x261dcc: 0x1f600d7  .word       0x01F600D7                   # dsrav       $zero, $s6, $t7 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261dccu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 22) >> (GPR_U32(ctx, 15) & 0x3F));
label_261dd0:
    // 0x261dd0: 0x10311  .word       0x00010311                   # mthi        $zero # 00010300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261dd0u;
    ctx->hi = GPR_U64(ctx, 0);
label_261dd4:
    // 0x261dd4: 0x0  nop
    ctx->pc = 0x261dd4u;
    // NOP
label_261dd8:
    // 0x261dd8: 0x0  nop
    ctx->pc = 0x261dd8u;
    // NOP
label_261ddc:
    // 0x261ddc: 0x0  nop
    ctx->pc = 0x261ddcu;
    // NOP
label_261de0:
    // 0x261de0: 0x2e00001  .word       0x02E00001                   # INVALID     $s7, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261de0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261DE0 raw=0x02E00001");
label_261de4:
    // 0x261de4: 0x10b01f4  teq         $t0, $t3, 7
    ctx->pc = 0x261de4u;
    if (GPR_U64(ctx, 8) == GPR_U64(ctx, 11)) { runtime->handleTrap(rdram, ctx); }
label_261de8:
    // 0x261de8: 0xfc00d4  .word       0x00FC00D4                   # dsllv       $zero, $gp, $a3 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261de8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 28) << (GPR_U32(ctx, 7) & 0x3F));
label_261dec:
    // 0x261dec: 0x1009e  .word       0x0001009E                   # ddiv        $zero, $zero, $at # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261decu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x261DEC raw=0x0001009E");
label_261df0:
    // 0x261df0: 0x10056  .word       0x00010056                   # dsrlv       $zero, $at, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261df0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
label_261df4:
    // 0x261df4: 0x1002c  dadd        $zero, $zero, $at
    ctx->pc = 0x261df4u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 1); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_261df8:
    // 0x261df8: 0x0  nop
    ctx->pc = 0x261df8u;
    // NOP
label_261dfc:
    // 0x261dfc: 0x0  nop
    ctx->pc = 0x261dfcu;
    // NOP
label_261e00:
    // 0x261e00: 0x2e00001  .word       0x02E00001                   # INVALID     $s7, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e00u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261E00 raw=0x02E00001");
label_261e04:
    // 0x261e04: 0x12e01f4  teq         $t1, $t6, 7
    ctx->pc = 0x261e04u;
    if (GPR_U64(ctx, 9) == GPR_U64(ctx, 14)) { runtime->handleTrap(rdram, ctx); }
label_261e08:
    // 0x261e08: 0x1a700c1  .word       0x01A700C1                   # INVALID     $t5, $a3, 0xC1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e08u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261E08 raw=0x01A700C1");
label_261e0c:
    // 0x261e0c: 0x102d7  .word       0x000102D7                   # dsrav       $zero, $at, $zero # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e0cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
label_261e10:
    // 0x261e10: 0x2d70001  .word       0x02D70001                   # INVALID     $s6, $s7, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e10u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261E10 raw=0x02D70001");
label_261e14:
    // 0x261e14: 0xd90195  .word       0x00D90195                   # INVALID     $a2, $t9, 0x195 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e14u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x261E14 raw=0x00D90195");
label_261e18:
    // 0x261e18: 0xd40092  .word       0x00D40092                   # mflo        $zero # 00D40080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e18u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_261e1c:
    // 0x261e1c: 0x10143  sra         $zero, $at, 5
    ctx->pc = 0x261e1cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 5));
label_261e20:
    // 0x261e20: 0x100ab  .word       0x000100AB                   # sltu        $zero, $zero, $at # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e20u;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
label_261e24:
    // 0x261e24: 0x100d5  .word       0x000100D5                   # INVALID     $zero, $at, 0xD5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e24u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x261E24 raw=0x000100D5");
label_261e28:
    // 0x261e28: 0x0  nop
    ctx->pc = 0x261e28u;
    // NOP
label_261e2c:
    // 0x261e2c: 0x0  nop
    ctx->pc = 0x261e2cu;
    // NOP
label_261e30:
    // 0x261e30: 0xab0001  .word       0x00AB0001                   # INVALID     $a1, $t3, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e30u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261E30 raw=0x00AB0001");
label_261e34:
    // 0x261e34: 0x820001  .word       0x00820001                   # INVALID     $a0, $v0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e34u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261E34 raw=0x00820001");
label_261e38:
    // 0x261e38: 0x1220001  .word       0x01220001                   # INVALID     $t1, $v0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e38u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261E38 raw=0x01220001");
label_261e3c:
    // 0x261e3c: 0x9e0126  .word       0x009E0126                   # xor         $zero, $a0, $fp # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e3cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 30));
label_261e40:
    // 0x261e40: 0x560001  .word       0x00560001                   # INVALID     $v0, $s6, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e40u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261E40 raw=0x00560001");
label_261e44:
    // 0x261e44: 0x2c0001  .word       0x002C0001                   # INVALID     $at, $t4, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e44u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261E44 raw=0x002C0001");
label_261e48:
    // 0x261e48: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e48u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261E48 raw=0x00000001");
label_261e4c:
    // 0x261e4c: 0x0  nop
    ctx->pc = 0x261e4cu;
    // NOP
label_261e50:
    // 0x261e50: 0x12c0001  .word       0x012C0001                   # INVALID     $t1, $t4, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e50u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261E50 raw=0x012C0001");
label_261e54:
    // 0x261e54: 0x30e00ac  .word       0x030E00AC                   # dadd        $zero, $t8, $t6 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e54u;
    { int64_t a = (int64_t)GPR_S64(ctx, 24); int64_t b = (int64_t)GPR_S64(ctx, 14); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_261e58:
    // 0x261e58: 0x101dc  .word       0x000101DC                   # dmult       $zero, $at # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e58u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x261E58 raw=0x000101DC");
label_261e5c:
    // 0x261e5c: 0x0  nop
    ctx->pc = 0x261e5cu;
    // NOP
label_261e60:
    // 0x261e60: 0x1430001  .word       0x01430001                   # INVALID     $t2, $v1, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e60u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261E60 raw=0x01430001");
label_261e64:
    // 0x261e64: 0x1010221  .word       0x01010221                   # addu        $zero, $t0, $at # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e64u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 1)));
label_261e68:
    // 0x261e68: 0x16901d0  .word       0x016901D0                   # mfhi        $zero # 016901C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e68u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_261e6c:
    // 0x261e6c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e6cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261E6C raw=0x00000001");
label_261e70:
    // 0x261e70: 0x1750001  .word       0x01750001                   # INVALID     $t3, $s5, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e70u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261E70 raw=0x01750001");
label_261e74:
    // 0x261e74: 0xac01b0  tge         $a1, $t4, 6
    ctx->pc = 0x261e74u;
    if (GPR_S64(ctx, 5) >= GPR_S64(ctx, 12)) { runtime->handleTrap(rdram, ctx); }
label_261e78:
    // 0x261e78: 0x1dd030d  break       477, 12
    ctx->pc = 0x261e78u;
    runtime->handleBreak(rdram, ctx);
label_261e7c:
    // 0x261e7c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e7cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261E7C raw=0x00000001");
label_261e80:
    // 0x261e80: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e80u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261E80 raw=0x00010001");
label_261e84:
    // 0x261e84: 0x10081  .word       0x00010081                   # INVALID     $zero, $at, 0x81 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e84u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261E84 raw=0x00010081");
label_261e88:
    // 0x261e88: 0x10188  .word       0x00010188                   # jr          $zero # 00010180 <InstrIdType: CPU_SPECIAL>
label_261e8c:
    if (ctx->pc == 0x261E8Cu) {
        ctx->pc = 0x261E90u;
        goto label_261e90;
    }
    ctx->pc = 0x261E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261E88u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x261E90u;
label_261e90:
    // 0x261e90: 0x1430001  .word       0x01430001                   # INVALID     $t2, $v1, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e90u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261E90 raw=0x01430001");
label_261e94:
    // 0x261e94: 0x1010221  .word       0x01010221                   # addu        $zero, $t0, $at # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e94u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 1)));
label_261e98:
    // 0x261e98: 0x2c101d0  .word       0x02C101D0                   # mfhi        $zero # 02C101C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e98u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_261e9c:
    // 0x261e9c: 0x570001  .word       0x00570001                   # INVALID     $v0, $s7, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261e9cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261E9C raw=0x00570001");
label_261ea0:
    // 0x261ea0: 0x2c0001  .word       0x002C0001                   # INVALID     $at, $t4, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ea0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261EA0 raw=0x002C0001");
label_261ea4:
    // 0x261ea4: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ea4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261EA4 raw=0x00000001");
label_261ea8:
    // 0x261ea8: 0x0  nop
    ctx->pc = 0x261ea8u;
    // NOP
label_261eac:
    // 0x261eac: 0x0  nop
    ctx->pc = 0x261eacu;
    // NOP
label_261eb0:
    // 0x261eb0: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261eb0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261EB0 raw=0x00010001");
label_261eb4:
    // 0x261eb4: 0x10081  .word       0x00010081                   # INVALID     $zero, $at, 0x81 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261eb4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261EB4 raw=0x00010081");
label_261eb8:
    // 0x261eb8: 0x1b002c0  .word       0x01B002C0                   # sll         $zero, $s0, 11 # 01A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261eb8u;
    
label_261ebc:
    // 0x261ebc: 0x30d00ac  .word       0x030D00AC                   # dadd        $zero, $t8, $t5 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ebcu;
    { int64_t a = (int64_t)GPR_S64(ctx, 24); int64_t b = (int64_t)GPR_S64(ctx, 13); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_261ec0:
    // 0x261ec0: 0x101dd  .word       0x000101DD                   # dmultu      $zero, $at # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ec0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x261EC0 raw=0x000101DD");
label_261ec4:
    // 0x261ec4: 0x0  nop
    ctx->pc = 0x261ec4u;
    // NOP
label_261ec8:
    // 0x261ec8: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ec8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261EC8 raw=0x00010001");
label_261ecc:
    // 0x261ecc: 0x10076  tne         $zero, $at, 1
    ctx->pc = 0x261eccu;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_261ed0:
    // 0x261ed0: 0x7900ac  .word       0x007900AC                   # dadd        $zero, $v1, $t9 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ed0u;
    { int64_t a = (int64_t)GPR_S64(ctx, 3); int64_t b = (int64_t)GPR_S64(ctx, 25); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_261ed4:
    // 0x261ed4: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ed4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261ED4 raw=0x00000001");
label_261ed8:
    // 0x261ed8: 0x0  nop
    ctx->pc = 0x261ed8u;
    // NOP
label_261edc:
    // 0x261edc: 0x0  nop
    ctx->pc = 0x261edcu;
    // NOP
label_261ee0:
    // 0x261ee0: 0x790001  .word       0x00790001                   # INVALID     $v1, $t9, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ee0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261EE0 raw=0x00790001");
label_261ee4:
    // 0x261ee4: 0x100b6  tne         $zero, $at, 2
    ctx->pc = 0x261ee4u;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_261ee8:
    // 0x261ee8: 0x10054  .word       0x00010054                   # dsllv       $zero, $at, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ee8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) << (GPR_U32(ctx, 0) & 0x3F));
label_261eec:
    // 0x261eec: 0x1002b  sltu        $zero, $zero, $at
    ctx->pc = 0x261eecu;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
label_261ef0:
    // 0x261ef0: 0x1c20001  .word       0x01C20001                   # INVALID     $t6, $v0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ef0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261EF0 raw=0x01C20001");
label_261ef4:
    // 0x261ef4: 0xbc0167  .word       0x00BC0167                   # nor         $zero, $a1, $gp # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ef4u;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 5) | GPR_U64(ctx, 28)));
label_261ef8:
    // 0x261ef8: 0xa10085  .word       0x00A10085                   # INVALID     $a1, $at, 0x85 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ef8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x261EF8 raw=0x00A10085");
label_261efc:
    // 0x261efc: 0x14f006b  .word       0x014F006B                   # sltu        $zero, $t2, $t7 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261efcu;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_261f00:
    // 0x261f00: 0x790185  .word       0x00790185                   # INVALID     $v1, $t9, 0x185 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f00u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x261F00 raw=0x00790185");
label_261f04:
    // 0x261f04: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f04u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261F04 raw=0x00000001");
label_261f08:
    // 0x261f08: 0x2110001  .word       0x02110001                   # INVALID     $s0, $s1, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f08u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261F08 raw=0x02110001");
label_261f0c:
    // 0x261f0c: 0x1670088  .word       0x01670088                   # jr          $t3 # 00070080 <InstrIdType: CPU_SPECIAL>
label_261f10:
    if (ctx->pc == 0x261F10u) {
        ctx->pc = 0x261F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261F0Cu;
        // 0x261f10: 0x10149  .word       0x00010149                   # jalr        $zero, $zero # 00010140 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x261F14u;
        goto label_261f14;
    }
    ctx->pc = 0x261F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 11);
        ctx->pc = 0x261F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261F0Cu;
        // 0x261f10: 0x10149  .word       0x00010149                   # jalr        $zero, $zero # 00010140 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261F0Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x261F14u;
label_261f14:
    // 0x261f14: 0x0  nop
    ctx->pc = 0x261f14u;
    // NOP
label_261f18:
    // 0x261f18: 0x0  nop
    ctx->pc = 0x261f18u;
    // NOP
label_261f1c:
    // 0x261f1c: 0x0  nop
    ctx->pc = 0x261f1cu;
    // NOP
label_261f20:
    // 0x261f20: 0xbf0001  .word       0x00BF0001                   # INVALID     $a1, $ra, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f20u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261F20 raw=0x00BF0001");
label_261f24:
    // 0x261f24: 0x100b6  tne         $zero, $at, 2
    ctx->pc = 0x261f24u;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_261f28:
    // 0x261f28: 0x10054  .word       0x00010054                   # dsllv       $zero, $at, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f28u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) << (GPR_U32(ctx, 0) & 0x3F));
label_261f2c:
    // 0x261f2c: 0x1002b  sltu        $zero, $zero, $at
    ctx->pc = 0x261f2cu;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
label_261f30:
    // 0x261f30: 0x1c20001  .word       0x01C20001                   # INVALID     $t6, $v0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f30u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261F30 raw=0x01C20001");
label_261f34:
    // 0x261f34: 0xbc0167  .word       0x00BC0167                   # nor         $zero, $a1, $gp # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f34u;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 5) | GPR_U64(ctx, 28)));
label_261f38:
    // 0x261f38: 0xa10085  .word       0x00A10085                   # INVALID     $a1, $at, 0x85 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f38u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x261F38 raw=0x00A10085");
label_261f3c:
    // 0x261f3c: 0x14f006b  .word       0x014F006B                   # sltu        $zero, $t2, $t7 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f3cu;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_261f40:
    // 0x261f40: 0xbf0185  .word       0x00BF0185                   # INVALID     $a1, $ra, 0x185 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f40u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x261F40 raw=0x00BF0185");
label_261f44:
    // 0x261f44: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f44u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261F44 raw=0x00000001");
label_261f48:
    // 0x261f48: 0x1c20001  .word       0x01C20001                   # INVALID     $t6, $v0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f48u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261F48 raw=0x01C20001");
label_261f4c:
    // 0x261f4c: 0xbc0167  .word       0x00BC0167                   # nor         $zero, $a1, $gp # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f4cu;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 5) | GPR_U64(ctx, 28)));
label_261f50:
    // 0x261f50: 0x1b500c8  .word       0x01B500C8                   # jr          $t5 # 001500C0 <InstrIdType: CPU_SPECIAL>
label_261f54:
    if (ctx->pc == 0x261F54u) {
        ctx->pc = 0x261F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261F50u;
        // 0x261f54: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261F54 raw=0x00000001");
        ctx->in_delay_slot = false;
        ctx->pc = 0x261F58u;
        goto label_261f58;
    }
    ctx->pc = 0x261F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = 0x261F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261F50u;
        // 0x261f54: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261F54 raw=0x00000001");
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261F50u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x261F58u;
label_261f58:
    // 0x261f58: 0x1b40001  .word       0x01B40001                   # INVALID     $t5, $s4, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f58u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261F58 raw=0x01B40001");
label_261f5c:
    // 0x261f5c: 0x880066  .word       0x00880066                   # xor         $zero, $a0, $t0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f5cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 8));
label_261f60:
    // 0x261f60: 0x1490167  .word       0x01490167                   # nor         $zero, $t2, $t1 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f60u;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 10) | GPR_U64(ctx, 9)));
label_261f64:
    // 0x261f64: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f64u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261F64 raw=0x00000001");
label_261f68:
    // 0x261f68: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f68u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261F68 raw=0x00010001");
label_261f6c:
    // 0x261f6c: 0x10076  tne         $zero, $at, 1
    ctx->pc = 0x261f6cu;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_261f70:
    // 0x261f70: 0x1011e  .word       0x0001011E                   # ddiv        $zero, $zero, $at # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f70u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x261F70 raw=0x0001011E");
label_261f74:
    // 0x261f74: 0x0  nop
    ctx->pc = 0x261f74u;
    // NOP
label_261f78:
    // 0x261f78: 0x1360001  .word       0x01360001                   # INVALID     $t1, $s6, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f78u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261F78 raw=0x01360001");
label_261f7c:
    // 0x261f7c: 0x540001  .word       0x00540001                   # INVALID     $v0, $s4, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f7cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261F7C raw=0x00540001");
label_261f80:
    // 0x261f80: 0x2b0001  .word       0x002B0001                   # INVALID     $at, $t3, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f80u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261F80 raw=0x002B0001");
label_261f84:
    // 0x261f84: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f84u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261F84 raw=0x00000001");
label_261f88:
    // 0x261f88: 0xba0001  .word       0x00BA0001                   # INVALID     $a1, $k0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f88u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261F88 raw=0x00BA0001");
label_261f8c:
    // 0x261f8c: 0x1016d  .word       0x0001016D                   # daddu       $zero, $zero, $at # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f8cu;
    SET_GPR_U64(ctx, 0, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 1));
label_261f90:
    // 0x261f90: 0x10063  .word       0x00010063                   # negu        $zero, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f90u;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 1)));
label_261f94:
    // 0x261f94: 0x0  nop
    ctx->pc = 0x261f94u;
    // NOP
label_261f98:
    // 0x261f98: 0x1120001  .word       0x01120001                   # INVALID     $t0, $s2, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f98u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261F98 raw=0x01120001");
label_261f9c:
    // 0x261f9c: 0x10116  .word       0x00010116                   # dsrlv       $zero, $at, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261f9cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
label_261fa0:
    // 0x261fa0: 0x1008b  .word       0x0001008B                   # movn        $zero, $zero, $at # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261fa0u;
    if (GPR_U64(ctx, 1) != 0) SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0));
label_261fa4:
    // 0x261fa4: 0x0  nop
    ctx->pc = 0x261fa4u;
    // NOP
label_261fa8:
    // 0x261fa8: 0x560001  .word       0x00560001                   # INVALID     $v0, $s6, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261fa8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261FA8 raw=0x00560001");
label_261fac:
    // 0x261fac: 0x10117  .word       0x00010117                   # dsrav       $zero, $at, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261facu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
label_261fb0:
    // 0x261fb0: 0x10063  .word       0x00010063                   # negu        $zero, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261fb0u;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 1)));
label_261fb4:
    // 0x261fb4: 0x0  nop
    ctx->pc = 0x261fb4u;
    // NOP
label_261fb8:
    // 0x261fb8: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261fb8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261FB8 raw=0x00010001");
label_261fbc:
    // 0x261fbc: 0x10076  tne         $zero, $at, 1
    ctx->pc = 0x261fbcu;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_261fc0:
    // 0x261fc0: 0x100a2  .word       0x000100A2                   # neg         $zero, $at # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261fc0u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 1), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 0, (int32_t)tmp); }
label_261fc4:
    // 0x261fc4: 0x0  nop
    ctx->pc = 0x261fc4u;
    // NOP
label_261fc8:
    // 0x261fc8: 0xa20001  .word       0x00A20001                   # INVALID     $a1, $v0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261fc8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261FC8 raw=0x00A20001");
label_261fcc:
    // 0x261fcc: 0x760001  .word       0x00760001                   # INVALID     $v1, $s6, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261fccu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261FCC raw=0x00760001");
label_261fd0:
    // 0x261fd0: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261fd0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261FD0 raw=0x00000001");
label_261fd4:
    // 0x261fd4: 0x0  nop
    ctx->pc = 0x261fd4u;
    // NOP
label_261fd8:
    // 0x261fd8: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261fd8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261FD8 raw=0x00010001");
label_261fdc:
    // 0x261fdc: 0x10076  tne         $zero, $at, 1
    ctx->pc = 0x261fdcu;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_261fe0:
    // 0x261fe0: 0x10109  .word       0x00010109                   # jalr        $zero, $zero # 00010100 <InstrIdType: CPU_SPECIAL>
label_261fe4:
    if (ctx->pc == 0x261FE4u) {
        ctx->pc = 0x261FE8u;
        goto label_261fe8;
    }
    ctx->pc = 0x261FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261FE0u, 0x261FE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x261FE8u;
label_261fe8:
    // 0x261fe8: 0x1090001  .word       0x01090001                   # INVALID     $t0, $t1, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261fe8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261FE8 raw=0x01090001");
label_261fec:
    // 0x261fec: 0x760001  .word       0x00760001                   # INVALID     $v1, $s6, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261fecu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261FEC raw=0x00760001");
label_261ff0:
    // 0x261ff0: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ff0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261FF0 raw=0x00000001");
label_261ff4:
    // 0x261ff4: 0x0  nop
    ctx->pc = 0x261ff4u;
    // NOP
label_261ff8:
    // 0x261ff8: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261ff8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x261FF8 raw=0x00010001");
label_261ffc:
    // 0x261ffc: 0x10076  tne         $zero, $at, 1
    ctx->pc = 0x261ffcu;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_262000:
    // 0x262000: 0x1005a  .word       0x0001005A                   # div         $zero, $zero, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262000u;
    { int32_t divisor = GPR_S32(ctx, 1);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_262004:
    // 0x262004: 0x0  nop
    ctx->pc = 0x262004u;
    // NOP
label_262008:
    // 0x262008: 0x5a0001  .word       0x005A0001                   # INVALID     $v0, $k0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262008u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x262008 raw=0x005A0001");
label_26200c:
    // 0x26200c: 0x760001  .word       0x00760001                   # INVALID     $v1, $s6, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26200cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x26200C raw=0x00760001");
label_262010:
    // 0x262010: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262010u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x262010 raw=0x00000001");
label_262014:
    // 0x262014: 0x0  nop
    ctx->pc = 0x262014u;
    // NOP
label_262018:
    // 0x262018: 0x0  nop
    ctx->pc = 0x262018u;
    // NOP
label_26201c:
    // 0x26201c: 0x0  nop
    ctx->pc = 0x26201cu;
    // NOP
label_262020:
    // 0x262020: 0x2614c0  .word       0x002614C0                   # sll         $v0, $a2, 19 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262020u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 19));
label_262024:
    // 0x262024: 0x267110  .word       0x00267110                   # mfhi        $t6 # 00260100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262024u;
    SET_GPR_U64(ctx, 14, ctx->hi);
label_262028:
    // 0x262028: 0x267060  .word       0x00267060                   # add         $t6, $at, $a2 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262028u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 14, (int32_t)result);     } }
label_26202c:
    // 0x26202c: 0x2613a0  .word       0x002613A0                   # add         $v0, $at, $a2 # 00000380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26202cu;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_262030:
    // 0x262030: 0x261b60  .word       0x00261B60                   # add         $v1, $at, $a2 # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262030u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_262034:
    // 0x262034: 0x2618f8  .word       0x002618F8                   # dsll        $v1, $a2, 3 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << 3);
label_262038:
    // 0x262038: 0x261610  .word       0x00261610                   # mfhi        $v0 # 00260600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262038u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_26203c:
    // 0x26203c: 0x261740  .word       0x00261740                   # sll         $v0, $a2, 29 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26203cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 29));
label_262040:
    // 0x262040: 0x2670a8  .word       0x002670A8                   # mfsa        $t6 # 00260080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262040u;
    SET_GPR_U32(ctx, 14, ctx->sa);
label_262044:
    // 0x262044: 0x267058  .word       0x00267058                   # mult        $t6, $at, $a2 # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262044u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_262048:
    // 0x262048: 0x267118  .word       0x00267118                   # mult        $t6, $at, $a2 # 00000100 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262048u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_26204c:
    // 0x26204c: 0x0  nop
    ctx->pc = 0x26204cu;
    // NOP
label_262050:
    // 0x262050: 0x261730  tge         $at, $a2, 92
    ctx->pc = 0x262050u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_262054:
    // 0x262054: 0x261600  .word       0x00261600                   # sll         $v0, $a2, 24 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262054u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
label_262058:
    // 0x262058: 0x261908  .word       0x00261908                   # jr          $at # 00061900 <InstrIdType: CPU_SPECIAL>
label_26205c:
    if (ctx->pc == 0x26205Cu) {
        ctx->pc = 0x262060u;
        goto label_262060;
    }
    ctx->pc = 0x262058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262058u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x262060u;
label_262060:
    // 0x262060: 0x267120  .word       0x00267120                   # add         $t6, $at, $a2 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262060u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 14, (int32_t)result);     } }
label_262064:
    // 0x262064: 0x267060  .word       0x00267060                   # add         $t6, $at, $a2 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262064u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 14, (int32_t)result);     } }
label_262068:
    // 0x262068: 0x2613a0  .word       0x002613A0                   # add         $v0, $at, $a2 # 00000380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262068u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_26206c:
    // 0x26206c: 0x0  nop
    ctx->pc = 0x26206cu;
    // NOP
label_262070:
    // 0x262070: 0x261918  .word       0x00261918                   # mult        $v1, $at, $a2 # 00000100 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262070u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_262074:
    // 0x262074: 0x261610  .word       0x00261610                   # mfhi        $v0 # 00260600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262074u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_262078:
    // 0x262078: 0x261740  .word       0x00261740                   # sll         $v0, $a2, 29 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262078u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 29));
label_26207c:
    // 0x26207c: 0x0  nop
    ctx->pc = 0x26207cu;
    // NOP
label_262080:
    // 0x262080: 0x267218  .word       0x00267218                   # mult        $t6, $at, $a2 # 00000200 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262080u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_262084:
    // 0x262084: 0x267208  .word       0x00267208                   # jr          $at # 00067200 <InstrIdType: CPU_SPECIAL>
label_262088:
    if (ctx->pc == 0x262088u) {
        ctx->pc = 0x262088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262084u;
        // 0x262088: 0x2613b0  tge         $at, $a2, 78 (Delay Slot)
        if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x26208Cu;
        goto label_26208c;
    }
    ctx->pc = 0x262084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x262088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262084u;
        // 0x262088: 0x2613b0  tge         $at, $a2, 78 (Delay Slot)
        if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262084u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x26208Cu;
label_26208c:
    // 0x26208c: 0x267058  .word       0x00267058                   # mult        $t6, $at, $a2 # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x26208cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_262090:
    // 0x262090: 0x261420  .word       0x00261420                   # add         $v0, $at, $a2 # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262090u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_262094:
    // 0x262094: 0x0  nop
    ctx->pc = 0x262094u;
    // NOP
label_262098:
    // 0x262098: 0x0  nop
    ctx->pc = 0x262098u;
    // NOP
label_26209c:
    // 0x26209c: 0x0  nop
    ctx->pc = 0x26209cu;
    // NOP
label_2620a0:
    // 0x2620a0: 0x261e50  .word       0x00261E50                   # mfhi        $v1 # 00260640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2620a0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_2620a4:
    // 0x2620a4: 0x261d50  .word       0x00261D50                   # mfhi        $v1 # 00260540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2620a4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_2620a8:
    // 0x2620a8: 0x261760  .word       0x00261760                   # add         $v0, $at, $a2 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2620a8u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_2620ac:
    // 0x2620ac: 0x261600  .word       0x00261600                   # sll         $v0, $a2, 24 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2620acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
label_2620b0:
    // 0x2620b0: 0x261950  .word       0x00261950                   # mfhi        $v1 # 00260140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2620b0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_2620b4:
    // 0x2620b4: 0x0  nop
    ctx->pc = 0x2620b4u;
    // NOP
label_2620b8:
    // 0x2620b8: 0x0  nop
    ctx->pc = 0x2620b8u;
    // NOP
label_2620bc:
    // 0x2620bc: 0x0  nop
    ctx->pc = 0x2620bcu;
    // NOP
label_2620c0:
    // 0x2620c0: 0x2613c0  .word       0x002613C0                   # sll         $v0, $a2, 15 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2620c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 15));
label_2620c4:
    // 0x2620c4: 0x267058  .word       0x00267058                   # mult        $t6, $at, $a2 # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2620c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_2620c8:
    // 0x2620c8: 0x267138  .word       0x00267138                   # dsll        $t6, $a2, 4 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2620c8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) << 4);
label_2620cc:
    // 0x2620cc: 0x2671a8  .word       0x002671A8                   # mfsa        $t6 # 00260180 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2620ccu;
    SET_GPR_U32(ctx, 14, ctx->sa);
label_2620d0:
    // 0x2620d0: 0x261780  .word       0x00261780                   # sll         $v0, $a2, 30 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2620d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 30));
label_2620d4:
    // 0x2620d4: 0x261600  .word       0x00261600                   # sll         $v0, $a2, 24 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2620d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
label_2620d8:
    // 0x2620d8: 0x261970  tge         $at, $a2, 101
    ctx->pc = 0x2620d8u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_2620dc:
    // 0x2620dc: 0x261b90  .word       0x00261B90                   # mfhi        $v1 # 00260380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2620dcu;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_2620e0:
    // 0x2620e0: 0x2670b0  tge         $at, $a2, 450
    ctx->pc = 0x2620e0u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_2620e4:
    // 0x2620e4: 0x261550  .word       0x00261550                   # mfhi        $v0 # 00260540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2620e4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_2620e8:
    // 0x2620e8: 0x2615e0  .word       0x002615E0                   # add         $v0, $at, $a2 # 000005C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2620e8u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_2620ec:
    // 0x2620ec: 0x0  nop
    ctx->pc = 0x2620ecu;
    // NOP
label_2620f0:
    // 0x2620f0: 0x2617a0  .word       0x002617A0                   # add         $v0, $at, $a2 # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2620f0u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_2620f4:
    // 0x2620f4: 0x261d60  .word       0x00261D60                   # add         $v1, $at, $a2 # 00000540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2620f4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_2620f8:
    // 0x2620f8: 0x261ef0  tge         $at, $a2, 123
    ctx->pc = 0x2620f8u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_2620fc:
    // 0x2620fc: 0x0  nop
    ctx->pc = 0x2620fcu;
    // NOP
label_262100:
    // 0x262100: 0x267248  .word       0x00267248                   # jr          $at # 00067240 <InstrIdType: CPU_SPECIAL>
label_262104:
    if (ctx->pc == 0x262104u) {
        ctx->pc = 0x262104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262100u;
        // 0x262104: 0x261540  .word       0x00261540                   # sll         $v0, $a2, 21 # 00200000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262108u;
        goto label_262108;
    }
    ctx->pc = 0x262100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x262104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262100u;
        // 0x262104: 0x261540  .word       0x00261540                   # sll         $v0, $a2, 21 # 00200000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 21));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262100u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x262108u;
label_262108:
    // 0x262108: 0x2613b0  tge         $at, $a2, 78
    ctx->pc = 0x262108u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_26210c:
    // 0x26210c: 0x267058  .word       0x00267058                   # mult        $t6, $at, $a2 # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x26210cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_262110:
    // 0x262110: 0x267138  .word       0x00267138                   # dsll        $t6, $a2, 4 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262110u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) << 4);
label_262114:
    // 0x262114: 0x2614d0  .word       0x002614D0                   # mfhi        $v0 # 002604C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262114u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_262118:
    // 0x262118: 0x0  nop
    ctx->pc = 0x262118u;
    // NOP
label_26211c:
    // 0x26211c: 0x0  nop
    ctx->pc = 0x26211cu;
    // NOP
label_262120:
    // 0x262120: 0x261f08  .word       0x00261F08                   # jr          $at # 00061F00 <InstrIdType: CPU_SPECIAL>
label_262124:
    if (ctx->pc == 0x262124u) {
        ctx->pc = 0x262124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262120u;
        // 0x262124: 0x261d30  tge         $at, $a2, 116 (Delay Slot)
        if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x262128u;
        goto label_262128;
    }
    ctx->pc = 0x262120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x262124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262120u;
        // 0x262124: 0x261d30  tge         $at, $a2, 116 (Delay Slot)
        if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262120u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x262128u;
label_262128:
    // 0x262128: 0x261760  .word       0x00261760                   # add         $v0, $at, $a2 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262128u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_26212c:
    // 0x26212c: 0x261600  .word       0x00261600                   # sll         $v0, $a2, 24 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26212cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
label_262130:
    // 0x262130: 0x261970  tge         $at, $a2, 101
    ctx->pc = 0x262130u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_262134:
    // 0x262134: 0x261bc0  .word       0x00261BC0                   # sll         $v1, $a2, 15 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262134u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 15));
label_262138:
    // 0x262138: 0x0  nop
    ctx->pc = 0x262138u;
    // NOP
label_26213c:
    // 0x26213c: 0x0  nop
    ctx->pc = 0x26213cu;
    // NOP
label_262140:
    // 0x262140: 0x267070  tge         $at, $a2, 449
    ctx->pc = 0x262140u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_262144:
    // 0x262144: 0x261410  .word       0x00261410                   # mfhi        $v0 # 00260400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262144u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_262148:
    // 0x262148: 0x261550  .word       0x00261550                   # mfhi        $v0 # 00260540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262148u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_26214c:
    // 0x26214c: 0x2615f0  tge         $at, $a2, 87
    ctx->pc = 0x26214cu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_262150:
    // 0x262150: 0x261630  tge         $at, $a2, 88
    ctx->pc = 0x262150u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_262154:
    // 0x262154: 0x261860  .word       0x00261860                   # add         $v1, $at, $a2 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262154u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_262158:
    // 0x262158: 0x261d60  .word       0x00261D60                   # add         $v1, $at, $a2 # 00000540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262158u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_26215c:
    // 0x26215c: 0x261f30  tge         $at, $a2, 124
    ctx->pc = 0x26215cu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_262160:
    // 0x262160: 0x267248  .word       0x00267248                   # jr          $at # 00067240 <InstrIdType: CPU_SPECIAL>
label_262164:
    if (ctx->pc == 0x262164u) {
        ctx->pc = 0x262164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262160u;
        // 0x262164: 0x261540  .word       0x00261540                   # sll         $v0, $a2, 21 # 00200000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262168u;
        goto label_262168;
    }
    ctx->pc = 0x262160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x262164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262160u;
        // 0x262164: 0x261540  .word       0x00261540                   # sll         $v0, $a2, 21 # 00200000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 21));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262160u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x262168u;
label_262168:
    // 0x262168: 0x2613b0  tge         $at, $a2, 78
    ctx->pc = 0x262168u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_26216c:
    // 0x26216c: 0x267058  .word       0x00267058                   # mult        $t6, $at, $a2 # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x26216cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_262170:
    // 0x262170: 0x267148  .word       0x00267148                   # jr          $at # 00067140 <InstrIdType: CPU_SPECIAL>
label_262174:
    if (ctx->pc == 0x262174u) {
        ctx->pc = 0x262178u;
        goto label_262178;
    }
    ctx->pc = 0x262170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262170u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x262178u;
label_262178:
    // 0x262178: 0x0  nop
    ctx->pc = 0x262178u;
    // NOP
label_26217c:
    // 0x26217c: 0x0  nop
    ctx->pc = 0x26217cu;
    // NOP
label_262180:
    // 0x262180: 0x261f08  .word       0x00261F08                   # jr          $at # 00061F00 <InstrIdType: CPU_SPECIAL>
label_262184:
    if (ctx->pc == 0x262184u) {
        ctx->pc = 0x262184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262180u;
        // 0x262184: 0x261d30  tge         $at, $a2, 116 (Delay Slot)
        if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x262188u;
        goto label_262188;
    }
    ctx->pc = 0x262180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x262184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262180u;
        // 0x262184: 0x261d30  tge         $at, $a2, 116 (Delay Slot)
        if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262180u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x262188u;
label_262188:
    // 0x262188: 0x261760  .word       0x00261760                   # add         $v0, $at, $a2 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262188u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_26218c:
    // 0x26218c: 0x261600  .word       0x00261600                   # sll         $v0, $a2, 24 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26218cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
label_262190:
    // 0x262190: 0x261a48  .word       0x00261A48                   # jr          $at # 00061A40 <InstrIdType: CPU_SPECIAL>
label_262194:
    if (ctx->pc == 0x262194u) {
        ctx->pc = 0x262198u;
        goto label_262198;
    }
    ctx->pc = 0x262190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262190u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x262198u;
label_262198:
    // 0x262198: 0x2670b8  .word       0x002670B8                   # dsll        $t6, $a2, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262198u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) << 2);
label_26219c:
    // 0x26219c: 0x267058  .word       0x00267058                   # mult        $t6, $at, $a2 # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x26219cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_2621a0:
    // 0x2621a0: 0x267118  .word       0x00267118                   # mult        $t6, $at, $a2 # 00000100 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2621a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_2621a4:
    // 0x2621a4: 0x0  nop
    ctx->pc = 0x2621a4u;
    // NOP
label_2621a8:
    // 0x2621a8: 0x2617b0  tge         $at, $a2, 94
    ctx->pc = 0x2621a8u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_2621ac:
    // 0x2621ac: 0x261600  .word       0x00261600                   # sll         $v0, $a2, 24 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2621acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
label_2621b0:
    // 0x2621b0: 0x261908  .word       0x00261908                   # jr          $at # 00061900 <InstrIdType: CPU_SPECIAL>
label_2621b4:
    if (ctx->pc == 0x2621B4u) {
        ctx->pc = 0x2621B8u;
        goto label_2621b8;
    }
    ctx->pc = 0x2621B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2621B0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2621B8u;
label_2621b8:
    // 0x2621b8: 0x267078  .word       0x00267078                   # dsll        $t6, $a2, 1 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2621b8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) << 1);
label_2621bc:
    // 0x2621bc: 0x267138  .word       0x00267138                   # dsll        $t6, $a2, 4 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2621bcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) << 4);
label_2621c0:
    // 0x2621c0: 0x2671a8  .word       0x002671A8                   # mfsa        $t6 # 00260180 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2621c0u;
    SET_GPR_U32(ctx, 14, ctx->sa);
label_2621c4:
    // 0x2621c4: 0x0  nop
    ctx->pc = 0x2621c4u;
    // NOP
label_2621c8:
    // 0x2621c8: 0x261640  .word       0x00261640                   # sll         $v0, $a2, 25 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2621c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 25));
label_2621cc:
    // 0x2621cc: 0x261970  tge         $at, $a2, 101
    ctx->pc = 0x2621ccu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_2621d0:
    // 0x2621d0: 0x261b90  .word       0x00261B90                   # mfhi        $v1 # 00260380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2621d0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_2621d4:
    // 0x2621d4: 0x0  nop
    ctx->pc = 0x2621d4u;
    // NOP
label_2621d8:
    // 0x2621d8: 0x0  nop
    ctx->pc = 0x2621d8u;
    // NOP
label_2621dc:
    // 0x2621dc: 0x0  nop
    ctx->pc = 0x2621dcu;
    // NOP
label_2621e0:
    // 0x2621e0: 0x2671b0  tge         $at, $a2, 454
    ctx->pc = 0x2621e0u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_2621e4:
    // 0x2621e4: 0x267110  .word       0x00267110                   # mfhi        $t6 # 00260100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2621e4u;
    SET_GPR_U64(ctx, 14, ctx->hi);
label_2621e8:
    // 0x2621e8: 0x267060  .word       0x00267060                   # add         $t6, $at, $a2 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2621e8u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 14, (int32_t)result);     } }
label_2621ec:
    // 0x2621ec: 0x2613f0  tge         $at, $a2, 79
    ctx->pc = 0x2621ecu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_2621f0:
    // 0x2621f0: 0x261ba0  .word       0x00261BA0                   # add         $v1, $at, $a2 # 00000380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2621f0u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_2621f4:
    // 0x2621f4: 0x2618f8  .word       0x002618F8                   # dsll        $v1, $a2, 3 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2621f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << 3);
label_2621f8:
    // 0x2621f8: 0x261610  .word       0x00261610                   # mfhi        $v0 # 00260600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2621f8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_2621fc:
    // 0x2621fc: 0x261820  add         $v1, $at, $a2
    ctx->pc = 0x2621fcu;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_262200:
    // 0x262200: 0x2614c0  .word       0x002614C0                   # sll         $v0, $a2, 19 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262200u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 19));
label_262204:
    // 0x262204: 0x267110  .word       0x00267110                   # mfhi        $t6 # 00260100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262204u;
    SET_GPR_U64(ctx, 14, ctx->hi);
label_262208:
    // 0x262208: 0x267060  .word       0x00267060                   # add         $t6, $at, $a2 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262208u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 14, (int32_t)result);     } }
label_26220c:
    // 0x26220c: 0x2613f0  tge         $at, $a2, 79
    ctx->pc = 0x26220cu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_262210:
    // 0x262210: 0x261b60  .word       0x00261B60                   # add         $v1, $at, $a2 # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262210u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_262214:
    // 0x262214: 0x2618f8  .word       0x002618F8                   # dsll        $v1, $a2, 3 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << 3);
label_262218:
    // 0x262218: 0x261610  .word       0x00261610                   # mfhi        $v0 # 00260600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262218u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_26221c:
    // 0x26221c: 0x261820  add         $v1, $at, $a2
    ctx->pc = 0x26221cu;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_262220:
    // 0x262220: 0x261400  .word       0x00261400                   # sll         $v0, $a2, 16 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262220u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
label_262224:
    // 0x262224: 0x267058  .word       0x00267058                   # mult        $t6, $at, $a2 # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262224u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_262228:
    // 0x262228: 0x267138  .word       0x00267138                   # dsll        $t6, $a2, 4 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262228u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) << 4);
label_26222c:
    // 0x26222c: 0x2614e0  .word       0x002614E0                   # add         $v0, $at, $a2 # 000004C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26222cu;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_262230:
    // 0x262230: 0x261840  .word       0x00261840                   # sll         $v1, $a2, 1 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262230u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_262234:
    // 0x262234: 0x261600  .word       0x00261600                   # sll         $v0, $a2, 24 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262234u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
label_262238:
    // 0x262238: 0x261970  tge         $at, $a2, 101
    ctx->pc = 0x262238u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_26223c:
    // 0x26223c: 0x261be0  .word       0x00261BE0                   # add         $v1, $at, $a2 # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26223cu;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_262240:
    // 0x262240: 0x267228  .word       0x00267228                   # mfsa        $t6 # 00260200 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262240u;
    SET_GPR_U32(ctx, 14, ctx->sa);
label_262244:
    // 0x262244: 0x267208  .word       0x00267208                   # jr          $at # 00067200 <InstrIdType: CPU_SPECIAL>
label_262248:
    if (ctx->pc == 0x262248u) {
        ctx->pc = 0x262248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262244u;
        // 0x262248: 0x2613b0  tge         $at, $a2, 78 (Delay Slot)
        if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x26224Cu;
        goto label_26224c;
    }
    ctx->pc = 0x262244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x262248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262244u;
        // 0x262248: 0x2613b0  tge         $at, $a2, 78 (Delay Slot)
        if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262244u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x26224Cu;
label_26224c:
    // 0x26224c: 0x267058  .word       0x00267058                   # mult        $t6, $at, $a2 # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x26224cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_262250:
    // 0x262250: 0x267138  .word       0x00267138                   # dsll        $t6, $a2, 4 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262250u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) << 4);
label_262254:
    // 0x262254: 0x2614e0  .word       0x002614E0                   # add         $v0, $at, $a2 # 000004C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262254u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_262258:
    // 0x262258: 0x0  nop
    ctx->pc = 0x262258u;
    // NOP
label_26225c:
    // 0x26225c: 0x0  nop
    ctx->pc = 0x26225cu;
    // NOP
label_262260:
    // 0x262260: 0x261e70  tge         $at, $a2, 121
    ctx->pc = 0x262260u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_262264:
    // 0x262264: 0x261d50  .word       0x00261D50                   # mfhi        $v1 # 00260540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262264u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_262268:
    // 0x262268: 0x261760  .word       0x00261760                   # add         $v0, $at, $a2 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262268u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_26226c:
    // 0x26226c: 0x261600  .word       0x00261600                   # sll         $v0, $a2, 24 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26226cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
label_262270:
    // 0x262270: 0x261970  tge         $at, $a2, 101
    ctx->pc = 0x262270u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_262274:
    // 0x262274: 0x261be0  .word       0x00261BE0                   # add         $v1, $at, $a2 # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262274u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_262278:
    // 0x262278: 0x261580  .word       0x00261580                   # sll         $v0, $a2, 22 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262278u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 22));
label_26227c:
    // 0x26227c: 0x2613b0  tge         $at, $a2, 78
    ctx->pc = 0x26227cu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_262280:
    // 0x262280: 0x267080  .word       0x00267080                   # sll         $t6, $a2, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262280u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_262284:
    // 0x262284: 0x0  nop
    ctx->pc = 0x262284u;
    // NOP
label_262288:
    // 0x262288: 0x261dc0  .word       0x00261DC0                   # sll         $v1, $a2, 23 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262288u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 23));
label_26228c:
    // 0x26228c: 0x261760  .word       0x00261760                   # add         $v0, $at, $a2 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26228cu;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_262290:
    // 0x262290: 0x2672c0  .word       0x002672C0                   # sll         $t6, $a2, 11 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262290u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 6), 11));
label_262294:
    // 0x262294: 0x0  nop
    ctx->pc = 0x262294u;
    // NOP
label_262298:
    // 0x262298: 0x267088  .word       0x00267088                   # jr          $at # 00067080 <InstrIdType: CPU_SPECIAL>
label_26229c:
    if (ctx->pc == 0x26229Cu) {
        ctx->pc = 0x26229Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262298u;
        // 0x26229c: 0x261410  .word       0x00261410                   # mfhi        $v0 # 00260400 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 2, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2622A0u;
        goto label_2622a0;
    }
    ctx->pc = 0x262298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x26229Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262298u;
        // 0x26229c: 0x261410  .word       0x00261410                   # mfhi        $v0 # 00260400 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 2, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262298u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2622A0u;
label_2622a0:
    // 0x2622a0: 0x261590  .word       0x00261590                   # mfhi        $v0 # 00260580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2622a0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_2622a4:
    // 0x2622a4: 0x0  nop
    ctx->pc = 0x2622a4u;
    // NOP
label_2622a8:
    // 0x2622a8: 0x261650  .word       0x00261650                   # mfhi        $v0 # 00260640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2622a8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_2622ac:
    // 0x2622ac: 0x261860  .word       0x00261860                   # add         $v1, $at, $a2 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2622acu;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_2622b0:
    // 0x2622b0: 0x261de0  .word       0x00261DE0                   # add         $v1, $at, $a2 # 000005C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2622b0u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_2622b4:
    // 0x2622b4: 0x0  nop
    ctx->pc = 0x2622b4u;
    // NOP
label_2622b8:
    // 0x2622b8: 0x2670b0  tge         $at, $a2, 450
    ctx->pc = 0x2622b8u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_2622bc:
    // 0x2622bc: 0x267210  .word       0x00267210                   # mfhi        $t6 # 00260200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2622bcu;
    SET_GPR_U64(ctx, 14, ctx->hi);
label_2622c0:
    // 0x2622c0: 0x267220  .word       0x00267220                   # add         $t6, $at, $a2 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2622c0u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 14, (int32_t)result);     } }
label_2622c4:
    // 0x2622c4: 0x0  nop
    ctx->pc = 0x2622c4u;
    // NOP
label_2622c8:
    // 0x2622c8: 0x2617a0  .word       0x002617A0                   # add         $v0, $at, $a2 # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2622c8u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_2622cc:
    // 0x2622cc: 0x261e00  .word       0x00261E00                   # sll         $v1, $a2, 24 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2622ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
label_2622d0:
    // 0x2622d0: 0x261e60  .word       0x00261E60                   # add         $v1, $at, $a2 # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2622d0u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_2622d4:
    // 0x2622d4: 0x0  nop
    ctx->pc = 0x2622d4u;
    // NOP
label_2622d8:
    // 0x2622d8: 0x267228  .word       0x00267228                   # mfsa        $t6 # 00260200 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2622d8u;
    SET_GPR_U32(ctx, 14, ctx->sa);
label_2622dc:
    // 0x2622dc: 0x2615a0  .word       0x002615A0                   # add         $v0, $at, $a2 # 00000580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2622dcu;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_2622e0:
    // 0x2622e0: 0x267258  .word       0x00267258                   # mult        $t6, $at, $a2 # 00000240 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2622e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_2622e4:
    // 0x2622e4: 0x0  nop
    ctx->pc = 0x2622e4u;
    // NOP
label_2622e8:
    // 0x2622e8: 0x261e70  tge         $at, $a2, 121
    ctx->pc = 0x2622e8u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_2622ec:
    // 0x2622ec: 0x261e10  .word       0x00261E10                   # mfhi        $v1 # 00260600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2622ecu;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_2622f0:
    // 0x2622f0: 0x261f48  .word       0x00261F48                   # jr          $at # 00061F40 <InstrIdType: CPU_SPECIAL>
label_2622f4:
    if (ctx->pc == 0x2622F4u) {
        ctx->pc = 0x2622F8u;
        goto label_2622f8;
    }
    ctx->pc = 0x2622F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2622F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2622F8u;
label_2622f8:
    // 0x2622f8: 0x261360  .word       0x00261360                   # add         $v0, $at, $a2 # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2622f8u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_2622fc:
    // 0x2622fc: 0x267138  .word       0x00267138                   # dsll        $t6, $a2, 4 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2622fcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) << 4);
label_262300:
    // 0x262300: 0x2614e0  .word       0x002614E0                   # add         $v0, $at, $a2 # 000004C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262300u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_262304:
    // 0x262304: 0x0  nop
    ctx->pc = 0x262304u;
    // NOP
label_262308:
    // 0x262308: 0x261690  .word       0x00261690                   # mfhi        $v0 # 00260680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262308u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_26230c:
    // 0x26230c: 0x261970  tge         $at, $a2, 101
    ctx->pc = 0x26230cu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_262310:
    // 0x262310: 0x261be0  .word       0x00261BE0                   # add         $v1, $at, $a2 # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262310u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_262314:
    // 0x262314: 0x0  nop
    ctx->pc = 0x262314u;
    // NOP
label_262318:
    // 0x262318: 0x267098  .word       0x00267098                   # mult        $t6, $at, $a2 # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262318u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_26231c:
    // 0x26231c: 0x267138  .word       0x00267138                   # dsll        $t6, $a2, 4 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26231cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) << 4);
label_262320:
    // 0x262320: 0x2671d0  .word       0x002671D0                   # mfhi        $t6 # 002601C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262320u;
    SET_GPR_U64(ctx, 14, ctx->hi);
label_262324:
    // 0x262324: 0x0  nop
    ctx->pc = 0x262324u;
    // NOP
label_262328:
    // 0x262328: 0x2616f0  tge         $at, $a2, 91
    ctx->pc = 0x262328u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_26232c:
    // 0x26232c: 0x261970  tge         $at, $a2, 101
    ctx->pc = 0x26232cu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_262330:
    // 0x262330: 0x261cb8  .word       0x00261CB8                   # dsll        $v1, $a2, 18 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << 18);
label_262334:
    // 0x262334: 0x0  nop
    ctx->pc = 0x262334u;
    // NOP
label_262338:
    // 0x262338: 0x2614c0  .word       0x002614C0                   # sll         $v0, $a2, 19 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262338u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 19));
label_26233c:
    // 0x26233c: 0x267110  .word       0x00267110                   # mfhi        $t6 # 00260100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26233cu;
    SET_GPR_U64(ctx, 14, ctx->hi);
label_262340:
    // 0x262340: 0x261380  .word       0x00261380                   # sll         $v0, $a2, 14 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262340u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 14));
label_262344:
    // 0x262344: 0x0  nop
    ctx->pc = 0x262344u;
    // NOP
label_262348:
    // 0x262348: 0x261b60  .word       0x00261B60                   # add         $v1, $at, $a2 # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262348u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_26234c:
    // 0x26234c: 0x2618f8  .word       0x002618F8                   # dsll        $v1, $a2, 3 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26234cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << 3);
label_262350:
    // 0x262350: 0x2616d0  .word       0x002616D0                   # mfhi        $v0 # 002606C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262350u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_262354:
    // 0x262354: 0x0  nop
    ctx->pc = 0x262354u;
    // NOP
label_262358:
    // 0x262358: 0x0  nop
    ctx->pc = 0x262358u;
    // NOP
label_26235c:
    // 0x26235c: 0x0  nop
    ctx->pc = 0x26235cu;
    // NOP
label_262360:
    // 0x262360: 0x2030003  .word       0x02030003                   # sra         $zero, $v1, 0 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262360u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 0));
label_262364:
    // 0x262364: 0x2040004  sllv        $zero, $a0, $s0
    ctx->pc = 0x262364u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 16) & 0x1F));
label_262368:
    // 0x262368: 0x2060006  srlv        $zero, $a2, $s0
    ctx->pc = 0x262368u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 16) & 0x1F));
label_26236c:
    // 0x26236c: 0x2070007  srav        $zero, $a3, $s0
    ctx->pc = 0x26236cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 7), GPR_U32(ctx, 16) & 0x1F));
label_262370:
    // 0x262370: 0x2080008  .word       0x02080008                   # jr          $s0 # 00080000 <InstrIdType: CPU_SPECIAL>
label_262374:
    if (ctx->pc == 0x262374u) {
        ctx->pc = 0x262374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262370u;
        // 0x262374: 0x2090009  .word       0x02090009                   # jalr        $zero, $s0 # 00090000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $16 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262378u;
        goto label_262378;
    }
    ctx->pc = 0x262370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 16);
        ctx->pc = 0x262374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262370u;
        // 0x262374: 0x2090009  .word       0x02090009                   # jalr        $zero, $s0 # 00090000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $16 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262370u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x262378u;
label_262378:
    // 0x262378: 0x20a000a  movz        $zero, $s0, $t2
    ctx->pc = 0x262378u;
    if (GPR_U64(ctx, 10) == 0) SET_GPR_U64(ctx, 0, GPR_U64(ctx, 16));
label_26237c:
    // 0x26237c: 0x20b000b  movn        $zero, $s0, $t3
    ctx->pc = 0x26237cu;
    if (GPR_U64(ctx, 11) != 0) SET_GPR_U64(ctx, 0, GPR_U64(ctx, 16));
label_262380:
    // 0x262380: 0x20d000d  break       525
    ctx->pc = 0x262380u;
    runtime->handleBreak(rdram, ctx);
label_262384:
    // 0x262384: 0x20e000e  .word       0x020E000E                   # INVALID     $s0, $t6, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262384u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x262384 raw=0x020E000E");
label_262388:
    // 0x262388: 0x2140014  dsllv       $zero, $s4, $s0
    ctx->pc = 0x262388u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) << (GPR_U32(ctx, 16) & 0x3F));
label_26238c:
    // 0x26238c: 0x20f000f  .word       0x020F000F                   # sync # 020F0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26238cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_262390:
    // 0x262390: 0x2100010  .word       0x02100010                   # mfhi        $zero # 02100000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262390u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_262394:
    // 0x262394: 0x2110011  .word       0x02110011                   # mthi        $s0 # 00110000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262394u;
    ctx->hi = GPR_U64(ctx, 16);
label_262398:
    // 0x262398: 0x2130013  .word       0x02130013                   # mtlo        $s0 # 00130000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262398u;
    ctx->lo = GPR_U64(ctx, 16);
label_26239c:
    // 0x26239c: 0x3030103  .word       0x03030103                   # sra         $zero, $v1, 4 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26239cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 4));
label_2623a0:
    // 0x2623a0: 0x3040104  .word       0x03040104                   # sllv        $zero, $a0, $t8 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2623a0u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 24) & 0x1F));
label_2623a4:
    // 0x2623a4: 0x3060106  .word       0x03060106                   # srlv        $zero, $a2, $t8 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2623a4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 24) & 0x1F));
label_2623a8:
    // 0x2623a8: 0x3070107  .word       0x03070107                   # srav        $zero, $a3, $t8 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2623a8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 7), GPR_U32(ctx, 24) & 0x1F));
label_2623ac:
    // 0x2623ac: 0x3080108  .word       0x03080108                   # jr          $t8 # 00080100 <InstrIdType: CPU_SPECIAL>
label_2623b0:
    if (ctx->pc == 0x2623B0u) {
        ctx->pc = 0x2623B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2623ACu;
        // 0x2623b0: 0x3090109  .word       0x03090109                   # jalr        $zero, $t8 # 00090100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $24 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2623B4u;
        goto label_2623b4;
    }
    ctx->pc = 0x2623ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 24);
        ctx->pc = 0x2623B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2623ACu;
        // 0x2623b0: 0x3090109  .word       0x03090109                   # jalr        $zero, $t8 # 00090100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $24 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2623ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2623B4u;
label_2623b4:
    // 0x2623b4: 0x30a010a  .word       0x030A010A                   # movz        $zero, $t8, $t2 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2623b4u;
    if (GPR_U64(ctx, 10) == 0) SET_GPR_U64(ctx, 0, GPR_U64(ctx, 24));
label_2623b8:
    // 0x2623b8: 0x30b010b  .word       0x030B010B                   # movn        $zero, $t8, $t3 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2623b8u;
    if (GPR_U64(ctx, 11) != 0) SET_GPR_U64(ctx, 0, GPR_U64(ctx, 24));
label_2623bc:
    // 0x2623bc: 0x30d010d  break       781, 4
    ctx->pc = 0x2623bcu;
    runtime->handleBreak(rdram, ctx);
label_2623c0:
    // 0x2623c0: 0x30e010e  .word       0x030E010E                   # INVALID     $t8, $t6, 0x10E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2623c0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x2623C0 raw=0x030E010E");
label_2623c4:
    // 0x2623c4: 0x3140114  .word       0x03140114                   # dsllv       $zero, $s4, $t8 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2623c4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) << (GPR_U32(ctx, 24) & 0x3F));
label_2623c8:
    // 0x2623c8: 0x30f010f  .word       0x030F010F                   # sync # 030F0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2623c8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_2623cc:
    // 0x2623cc: 0x3100110  .word       0x03100110                   # mfhi        $zero # 03100100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2623ccu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_2623d0:
    // 0x2623d0: 0x3110111  .word       0x03110111                   # mthi        $t8 # 00110100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2623d0u;
    ctx->hi = GPR_U64(ctx, 24);
label_2623d4:
    // 0x2623d4: 0x3130113  .word       0x03130113                   # mtlo        $t8 # 00130100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2623d4u;
    ctx->lo = GPR_U64(ctx, 24);
label_2623d8:
    // 0x2623d8: 0x0  nop
    ctx->pc = 0x2623d8u;
    // NOP
label_2623dc:
    // 0x2623dc: 0x0  nop
    ctx->pc = 0x2623dcu;
    // NOP
label_2623e0:
    // 0x2623e0: 0x0  nop
    ctx->pc = 0x2623e0u;
    // NOP
label_2623e4:
    // 0x2623e4: 0x32  tlt         $zero, $zero, 0
    ctx->pc = 0x2623e4u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_2623e8:
    // 0x2623e8: 0x33  tltu        $zero, $zero, 0
    ctx->pc = 0x2623e8u;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_2623ec:
    // 0x2623ec: 0x94  .word       0x00000094                   # dsllv       $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2623ecu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (GPR_U32(ctx, 0) & 0x3F));
label_2623f0:
    // 0x2623f0: 0x95  .word       0x00000095                   # INVALID     $zero, $zero, 0x95 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2623f0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x2623F0 raw=0x00000095");
label_2623f4:
    // 0x2623f4: 0xa1  .word       0x000000A1                   # addu        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2623f4u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_2623f8:
    // 0x2623f8: 0xa2  .word       0x000000A2                   # neg         $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2623f8u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 0), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 0, (int32_t)tmp); }
label_2623fc:
    // 0x2623fc: 0xcd  break       0, 3
    ctx->pc = 0x2623fcu;
    runtime->handleBreak(rdram, ctx);
label_262400:
    // 0x262400: 0xce  .word       0x000000CE                   # INVALID     $zero, $zero, 0xCE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262400u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x262400 raw=0x000000CE");
label_262404:
    // 0x262404: 0xd1  .word       0x000000D1                   # mthi        $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262404u;
    ctx->hi = GPR_U64(ctx, 0);
label_262408:
    // 0x262408: 0xd2  .word       0x000000D2                   # mflo        $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262408u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_26240c:
    // 0x26240c: 0xee  .word       0x000000EE                   # dsub        $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26240cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_262410:
    // 0x262410: 0xef  .word       0x000000EF                   # dsubu       $zero, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262410u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
label_262414:
    // 0x262414: 0xf9  .word       0x000000F9                   # INVALID     $zero, $zero, 0xF9 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262414u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x262414 raw=0x000000F9");
label_262418:
    // 0x262418: 0xfa  dsrl        $zero, $zero, 3
    ctx->pc = 0x262418u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> 3);
label_26241c:
    // 0x26241c: 0x10f  sync
    ctx->pc = 0x26241cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_262420:
    // 0x262420: 0x110  .word       0x00000110                   # mfhi        $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262420u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_262424:
    // 0x262424: 0x113  .word       0x00000113                   # mtlo        $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262424u;
    ctx->lo = GPR_U64(ctx, 0);
label_262428:
    // 0x262428: 0x114  .word       0x00000114                   # dsllv       $zero, $zero, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262428u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (GPR_U32(ctx, 0) & 0x3F));
label_26242c:
    // 0x26242c: 0x117  .word       0x00000117                   # dsrav       $zero, $zero, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26242cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_262430:
    // 0x262430: 0x118  .word       0x00000118                   # mult        $zero, $zero, $zero # 00000100 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262430u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_262434:
    // 0x262434: 0x12e  .word       0x0000012E                   # dsub        $zero, $zero, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262434u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_262438:
    // 0x262438: 0x12f  .word       0x0000012F                   # dsubu       $zero, $zero, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262438u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
label_26243c:
    // 0x26243c: 0x12f  .word       0x0000012F                   # dsubu       $zero, $zero, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26243cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
label_262440:
    // 0x262440: 0x130  tge         $zero, $zero, 4
    ctx->pc = 0x262440u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262444:
    // 0x262444: 0x133  tltu        $zero, $zero, 4
    ctx->pc = 0x262444u;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262448:
    // 0x262448: 0x134  teq         $zero, $zero, 4
    ctx->pc = 0x262448u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_26244c:
    // 0x26244c: 0x135  .word       0x00000135                   # INVALID     $zero, $zero, 0x135 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26244cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x26244C raw=0x00000135");
label_262450:
    // 0x262450: 0x136  tne         $zero, $zero, 4
    ctx->pc = 0x262450u;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262454:
    // 0x262454: 0x160  .word       0x00000160                   # add         $zero, $zero, $zero # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262454u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_262458:
    // 0x262458: 0x161  .word       0x00000161                   # addu        $zero, $zero, $zero # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262458u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_26245c:
    // 0x26245c: 0x177  .word       0x00000177                   # INVALID     $zero, $zero, 0x177 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26245cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x26245C raw=0x00000177");
label_262460:
    // 0x262460: 0x178  dsll        $zero, $zero, 5
    ctx->pc = 0x262460u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 5);
label_262464:
    // 0x262464: 0x18a  .word       0x0000018A                   # movz        $zero, $zero, $zero # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262464u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0));
label_262468:
    // 0x262468: 0x18b  .word       0x0000018B                   # movn        $zero, $zero, $zero # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262468u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0));
label_26246c:
    // 0x26246c: 0x1b0  tge         $zero, $zero, 6
    ctx->pc = 0x26246cu;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262470:
    // 0x262470: 0x1b1  tgeu        $zero, $zero, 6
    ctx->pc = 0x262470u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262474:
    // 0x262474: 0x1c4  .word       0x000001C4                   # sllv        $zero, $zero, $zero # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262474u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_262478:
    // 0x262478: 0x1c5  .word       0x000001C5                   # INVALID     $zero, $zero, 0x1C5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262478u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x262478 raw=0x000001C5");
label_26247c:
    // 0x26247c: 0x1d2  .word       0x000001D2                   # mflo        $zero # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26247cu;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_262480:
    // 0x262480: 0x1d3  .word       0x000001D3                   # mtlo        $zero # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262480u;
    ctx->lo = GPR_U64(ctx, 0);
label_262484:
    // 0x262484: 0x1e3  .word       0x000001E3                   # negu        $zero, $zero # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262484u;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_262488:
    // 0x262488: 0x1e4  .word       0x000001E4                   # and         $zero, $zero, $zero # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262488u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_26248c:
    // 0x26248c: 0x1f3  tltu        $zero, $zero, 7
    ctx->pc = 0x26248cu;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262490:
    // 0x262490: 0x1f4  teq         $zero, $zero, 7
    ctx->pc = 0x262490u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262494:
    // 0x262494: 0x1fe  dsrl32      $zero, $zero, 7
    ctx->pc = 0x262494u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 7));
label_262498:
    // 0x262498: 0x1ff  dsra32      $zero, $zero, 7
    ctx->pc = 0x262498u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 7));
label_26249c:
    // 0x26249c: 0x210  .word       0x00000210                   # mfhi        $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26249cu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_2624a0:
    // 0x2624a0: 0x211  .word       0x00000211                   # mthi        $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2624a0u;
    ctx->hi = GPR_U64(ctx, 0);
label_2624a4:
    // 0x2624a4: 0x213  .word       0x00000213                   # mtlo        $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2624a4u;
    ctx->lo = GPR_U64(ctx, 0);
label_2624a8:
    // 0x2624a8: 0x214  .word       0x00000214                   # dsllv       $zero, $zero, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2624a8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (GPR_U32(ctx, 0) & 0x3F));
label_2624ac:
    // 0x2624ac: 0x21c  .word       0x0000021C                   # dmult       $zero, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2624acu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x2624AC raw=0x0000021C");
label_2624b0:
    // 0x2624b0: 0x21d  .word       0x0000021D                   # dmultu      $zero, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2624b0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x2624B0 raw=0x0000021D");
label_2624b4:
    // 0x2624b4: 0x224  .word       0x00000224                   # and         $zero, $zero, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2624b4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_2624b8:
    // 0x2624b8: 0x225  .word       0x00000225                   # move        $zero, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2624b8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
label_2624bc:
    // 0x2624bc: 0x229  .word       0x00000229                   # mtsa        $zero # 00000200 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2624bcu;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_2624c0:
    // 0x2624c0: 0x22a  .word       0x0000022A                   # slt         $zero, $zero, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2624c0u;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
label_2624c4:
    // 0x2624c4: 0x249  .word       0x00000249                   # jalr        $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
label_2624c8:
    if (ctx->pc == 0x2624C8u) {
        ctx->pc = 0x2624C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2624C4u;
        // 0x2624c8: 0x24a  .word       0x0000024A                   # movz        $zero, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2624CCu;
        goto label_2624cc;
    }
    ctx->pc = 0x2624C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x2624C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2624C4u;
        // 0x2624c8: 0x24a  .word       0x0000024A                   # movz        $zero, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2624C4u, 0x2624CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2624CCu;
label_2624cc:
    // 0x2624cc: 0x259  .word       0x00000259                   # multu       $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2624ccu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_2624d0:
    // 0x2624d0: 0x25a  .word       0x0000025A                   # div         $zero, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2624d0u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2624d4:
    // 0x2624d4: 0x25a  .word       0x0000025A                   # div         $zero, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2624d4u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2624d8:
    // 0x2624d8: 0x25b  .word       0x0000025B                   # divu        $zero, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2624d8u;
    { uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_2624dc:
    // 0x2624dc: 0x28b  .word       0x0000028B                   # movn        $zero, $zero, $zero # 00000280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2624dcu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0));
label_2624e0:
    // 0x2624e0: 0x28c  syscall     10
    ctx->pc = 0x2624e0u;
    ctx->pc = 0x2624E4u;
runtime->handleSyscall(rdram, ctx, 0xAu);
label_2624e4:
    // 0x2624e4: 0x2c6  .word       0x000002C6                   # srlv        $zero, $zero, $zero # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2624e4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_2624e8:
    // 0x2624e8: 0x2c7  .word       0x000002C7                   # srav        $zero, $zero, $zero # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2624e8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_2624ec:
    // 0x2624ec: 0x38c  syscall     14
    ctx->pc = 0x2624ecu;
    ctx->pc = 0x2624F0u;
runtime->handleSyscall(rdram, ctx, 0xEu);
label_2624f0:
    // 0x2624f0: 0x38d  break       0, 14
    ctx->pc = 0x2624f0u;
    runtime->handleBreak(rdram, ctx);
label_2624f4:
    // 0x2624f4: 0x3f1  tgeu        $zero, $zero, 15
    ctx->pc = 0x2624f4u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_2624f8:
    // 0x2624f8: 0x3f2  tlt         $zero, $zero, 15
    ctx->pc = 0x2624f8u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_2624fc:
    // 0x2624fc: 0x490  .word       0x00000490                   # mfhi        $zero # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2624fcu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_262500:
    // 0x262500: 0x491  .word       0x00000491                   # mthi        $zero # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262500u;
    ctx->hi = GPR_U64(ctx, 0);
label_262504:
    // 0x262504: 0x491  .word       0x00000491                   # mthi        $zero # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262504u;
    ctx->hi = GPR_U64(ctx, 0);
label_262508:
    // 0x262508: 0x492  .word       0x00000492                   # mflo        $zero # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262508u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_26250c:
    // 0x26250c: 0x4f9  .word       0x000004F9                   # INVALID     $zero, $zero, 0x4F9 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26250cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x26250C raw=0x000004F9");
label_262510:
    // 0x262510: 0x4fa  dsrl        $zero, $zero, 19
    ctx->pc = 0x262510u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> 19);
label_262514:
    // 0x262514: 0x570  tge         $zero, $zero, 21
    ctx->pc = 0x262514u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262518:
    // 0x262518: 0x571  tgeu        $zero, $zero, 21
    ctx->pc = 0x262518u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_26251c:
    // 0x26251c: 0x583  sra         $zero, $zero, 22
    ctx->pc = 0x26251cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 22));
label_262520:
    // 0x262520: 0x584  .word       0x00000584                   # sllv        $zero, $zero, $zero # 00000580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262520u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_262524:
    // 0x262524: 0x5f4  teq         $zero, $zero, 23
    ctx->pc = 0x262524u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262528:
    // 0x262528: 0x5f5  .word       0x000005F5                   # INVALID     $zero, $zero, 0x5F5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262528u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x262528 raw=0x000005F5");
label_26252c:
    // 0x26252c: 0x607  .word       0x00000607                   # srav        $zero, $zero, $zero # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26252cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_262530:
    // 0x262530: 0x608  .word       0x00000608                   # jr          $zero # 00000600 <InstrIdType: CPU_SPECIAL>
label_262534:
    if (ctx->pc == 0x262534u) {
        ctx->pc = 0x262534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262530u;
        // 0x262534: 0x618  .word       0x00000618                   # mult        $zero, $zero, $zero # 00000600 <InstrIdType: R5900_SPECIAL> (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x262538u;
        goto label_262538;
    }
    ctx->pc = 0x262530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x262534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262530u;
        // 0x262534: 0x618  .word       0x00000618                   # mult        $zero, $zero, $zero # 00000600 <InstrIdType: R5900_SPECIAL> (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262530u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x262538u;
label_262538:
    // 0x262538: 0x619  .word       0x00000619                   # multu       $zero, $zero # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262538u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_26253c:
    // 0x26253c: 0x69f  .word       0x0000069F                   # ddivu       $zero, $zero, $zero # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26253cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x26253C raw=0x0000069F");
label_262540:
    // 0x262540: 0x6a0  .word       0x000006A0                   # add         $zero, $zero, $zero # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262540u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_262544:
    // 0x262544: 0x706  .word       0x00000706                   # srlv        $zero, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262544u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_262548:
    // 0x262548: 0x707  .word       0x00000707                   # srav        $zero, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262548u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_26254c:
    // 0x26254c: 0x791  .word       0x00000791                   # mthi        $zero # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26254cu;
    ctx->hi = GPR_U64(ctx, 0);
label_262550:
    // 0x262550: 0x792  .word       0x00000792                   # mflo        $zero # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262550u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_262554:
    // 0x262554: 0x7fc  dsll32      $zero, $zero, 31
    ctx->pc = 0x262554u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (32 + 31));
label_262558:
    // 0x262558: 0x7fd  .word       0x000007FD                   # INVALID     $zero, $zero, 0x7FD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262558u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x262558 raw=0x000007FD");
label_26255c:
    // 0x26255c: 0x83a  dsrl        $at, $zero, 0
    ctx->pc = 0x26255cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) >> 0);
label_262560:
    // 0x262560: 0x83b  dsra        $at, $zero, 0
    ctx->pc = 0x262560u;
    SET_GPR_S64(ctx, 1, GPR_S64(ctx, 0) >> 0);
label_262564:
    // 0x262564: 0x890  .word       0x00000890                   # mfhi        $at # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262564u;
    SET_GPR_U64(ctx, 1, ctx->hi);
label_262568:
    // 0x262568: 0x891  .word       0x00000891                   # mthi        $zero # 00000880 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262568u;
    ctx->hi = GPR_U64(ctx, 0);
label_26256c:
    // 0x26256c: 0x894  .word       0x00000894                   # dsllv       $at, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26256cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) << (GPR_U32(ctx, 0) & 0x3F));
label_262570:
    // 0x262570: 0x895  .word       0x00000895                   # INVALID     $zero, $zero, 0x895 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262570u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x262570 raw=0x00000895");
label_262574:
    // 0x262574: 0x8ff  dsra32      $at, $zero, 3
    ctx->pc = 0x262574u;
    SET_GPR_S64(ctx, 1, GPR_S64(ctx, 0) >> (32 + 3));
label_262578:
    // 0x262578: 0x900  sll         $at, $zero, 4
    ctx->pc = 0x262578u;
    SET_GPR_S32(ctx, 1, (int32_t)SLL32(GPR_U32(ctx, 0), 4));
label_26257c:
    // 0x26257c: 0x997  .word       0x00000997                   # dsrav       $at, $zero, $zero # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26257cu;
    SET_GPR_S64(ctx, 1, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_262580:
    // 0x262580: 0x998  .word       0x00000998                   # mult        $at, $zero, $zero # 00000180 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262580u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 1, (int32_t)result); }
label_262584:
    // 0x262584: 0xa10  .word       0x00000A10                   # mfhi        $at # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262584u;
    SET_GPR_U64(ctx, 1, ctx->hi);
label_262588:
    // 0x262588: 0xa11  .word       0x00000A11                   # mthi        $zero # 00000A00 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262588u;
    ctx->hi = GPR_U64(ctx, 0);
label_26258c:
    // 0x26258c: 0xa93  .word       0x00000A93                   # mtlo        $zero # 00000A80 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26258cu;
    ctx->lo = GPR_U64(ctx, 0);
label_262590:
    // 0x262590: 0xa94  .word       0x00000A94                   # dsllv       $at, $zero, $zero # 00000280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262590u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) << (GPR_U32(ctx, 0) & 0x3F));
label_262594:
    // 0x262594: 0xb07  .word       0x00000B07                   # srav        $at, $zero, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262594u;
    SET_GPR_S32(ctx, 1, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_262598:
    // 0x262598: 0xb08  .word       0x00000B08                   # jr          $zero # 00000B00 <InstrIdType: CPU_SPECIAL>
label_26259c:
    if (ctx->pc == 0x26259Cu) {
        ctx->pc = 0x26259Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262598u;
        // 0x26259c: 0xb66  .word       0x00000B66                   # xor         $at, $zero, $zero # 00000340 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2625A0u;
        goto label_2625a0;
    }
    ctx->pc = 0x262598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x26259Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262598u;
        // 0x26259c: 0xb66  .word       0x00000B66                   # xor         $at, $zero, $zero # 00000340 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262598u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2625A0u;
label_2625a0:
    // 0x2625a0: 0xb67  .word       0x00000B67                   # not         $at, $zero # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2625a0u;
    SET_GPR_U64(ctx, 1, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 0)));
label_2625a4:
    // 0x2625a4: 0xbcb  .word       0x00000BCB                   # movn        $at, $zero, $zero # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2625a4u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0));
label_2625a8:
    // 0x2625a8: 0xbcc  syscall     47
    ctx->pc = 0x2625a8u;
    ctx->pc = 0x2625ACu;
runtime->handleSyscall(rdram, ctx, 0x2Fu);
label_2625ac:
    // 0x2625ac: 0xc66  .word       0x00000C66                   # xor         $at, $zero, $zero # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2625acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 0));
label_2625b0:
    // 0x2625b0: 0xc67  .word       0x00000C67                   # not         $at, $zero # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2625b0u;
    SET_GPR_U64(ctx, 1, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 0)));
label_2625b4:
    // 0x2625b4: 0xd04  .word       0x00000D04                   # sllv        $at, $zero, $zero # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2625b4u;
    SET_GPR_S32(ctx, 1, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_2625b8:
    // 0x2625b8: 0xd05  .word       0x00000D05                   # INVALID     $zero, $zero, 0xD05 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2625b8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x2625B8 raw=0x00000D05");
label_2625bc:
    // 0x2625bc: 0xda4  .word       0x00000DA4                   # and         $at, $zero, $zero # 00000580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2625bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_2625c0:
    // 0x2625c0: 0xda5  .word       0x00000DA5                   # move        $at, $zero # 00000580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2625c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
label_2625c4:
    // 0x2625c4: 0xe40  sll         $at, $zero, 25
    ctx->pc = 0x2625c4u;
    SET_GPR_S32(ctx, 1, (int32_t)SLL32(GPR_U32(ctx, 0), 25));
label_2625c8:
    // 0x2625c8: 0xe41  .word       0x00000E41                   # INVALID     $zero, $zero, 0xE41 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2625c8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2625C8 raw=0x00000E41");
label_2625cc:
    // 0x2625cc: 0xed1  .word       0x00000ED1                   # mthi        $zero # 00000EC0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2625ccu;
    ctx->hi = GPR_U64(ctx, 0);
label_2625d0:
    // 0x2625d0: 0xed2  .word       0x00000ED2                   # mflo        $at # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2625d0u;
    SET_GPR_U64(ctx, 1, ctx->lo);
label_2625d4:
    // 0x2625d4: 0xf5f  .word       0x00000F5F                   # ddivu       $at, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2625d4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x2625D4 raw=0x00000F5F");
label_2625d8:
    // 0x2625d8: 0xf60  .word       0x00000F60                   # add         $at, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2625d8u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 1, (int32_t)result);     } }
label_2625dc:
    // 0x2625dc: 0xfef  .word       0x00000FEF                   # dsubu       $at, $zero, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2625dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
label_2625e0:
    // 0x2625e0: 0xff0  tge         $zero, $zero, 63
    ctx->pc = 0x2625e0u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_2625e4:
    // 0x2625e4: 0x1075  .word       0x00001075                   # INVALID     $zero, $zero, 0x1075 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2625e4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x2625E4 raw=0x00001075");
label_2625e8:
    // 0x2625e8: 0x1076  tne         $zero, $zero, 65
    ctx->pc = 0x2625e8u;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_2625ec:
    // 0x2625ec: 0x107d  .word       0x0000107D                   # INVALID     $zero, $zero, 0x107D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2625ecu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2625EC raw=0x0000107D");
label_2625f0:
    // 0x2625f0: 0x107e  dsrl32      $v0, $zero, 1
    ctx->pc = 0x2625f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) >> (32 + 1));
label_2625f4:
    // 0x2625f4: 0x1120  .word       0x00001120                   # add         $v0, $zero, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2625f4u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_2625f8:
    // 0x2625f8: 0x1121  .word       0x00001121                   # addu        $v0, $zero, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2625f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_2625fc:
    // 0x2625fc: 0x11c9  .word       0x000011C9                   # jalr        $v0, $zero # 000001C0 <InstrIdType: CPU_SPECIAL>
label_262600:
    if (ctx->pc == 0x262600u) {
        ctx->pc = 0x262600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2625FCu;
        // 0x262600: 0x11ca  .word       0x000011CA                   # movz        $v0, $zero, $zero # 000001C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262604u;
        goto label_262604;
    }
    ctx->pc = 0x2625FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        SET_GPR_U32(ctx, 2, 0x262604u);
        ctx->pc = 0x262600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2625FCu;
        // 0x262600: 0x11ca  .word       0x000011CA                   # movz        $v0, $zero, $zero # 000001C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2625FCu, 0x262604u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x262604u;
label_262604:
    // 0x262604: 0x1275  .word       0x00001275                   # INVALID     $zero, $zero, 0x1275 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262604u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x262604 raw=0x00001275");
label_262608:
    // 0x262608: 0x1276  tne         $zero, $zero, 73
    ctx->pc = 0x262608u;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_26260c:
    // 0x26260c: 0x131b  .word       0x0000131B                   # divu        $v0, $zero, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26260cu;
    { uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_262610:
    // 0x262610: 0x131c  .word       0x0000131C                   # dmult       $zero, $zero # 00001300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262610u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x262610 raw=0x0000131C");
label_262614:
    // 0x262614: 0x1429  .word       0x00001429                   # mtsa        $zero # 00001400 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262614u;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_262618:
    // 0x262618: 0x142a  .word       0x0000142A                   # slt         $v0, $zero, $zero # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262618u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
label_26261c:
    // 0x26261c: 0x1531  tgeu        $zero, $zero, 84
    ctx->pc = 0x26261cu;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262620:
    // 0x262620: 0x1532  tlt         $zero, $zero, 84
    ctx->pc = 0x262620u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262624:
    // 0x262624: 0x164c  syscall     89
    ctx->pc = 0x262624u;
    ctx->pc = 0x262628u;
runtime->handleSyscall(rdram, ctx, 0x59u);
label_262628:
    // 0x262628: 0x164d  break       0, 89
    ctx->pc = 0x262628u;
    runtime->handleBreak(rdram, ctx);
label_26262c:
    // 0x26262c: 0x1748  .word       0x00001748                   # jr          $zero # 00001740 <InstrIdType: CPU_SPECIAL>
label_262630:
    if (ctx->pc == 0x262630u) {
        ctx->pc = 0x262630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26262Cu;
        // 0x262630: 0x1749  .word       0x00001749                   # jalr        $v0, $zero # 00000740 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $2, $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262634u;
        goto label_262634;
    }
    ctx->pc = 0x26262Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x262630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26262Cu;
        // 0x262630: 0x1749  .word       0x00001749                   # jalr        $v0, $zero # 00000740 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $2, $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26262Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x262634u;
label_262634:
    // 0x262634: 0x1767  .word       0x00001767                   # not         $v0, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262634u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 0)));
label_262638:
    // 0x262638: 0x1768  .word       0x00001768                   # mfsa        $v0 # 00000740 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262638u;
    SET_GPR_U32(ctx, 2, ctx->sa);
label_26263c:
    // 0x26263c: 0x17e5  .word       0x000017E5                   # move        $v0, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26263cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
label_262640:
    // 0x262640: 0x17e6  .word       0x000017E6                   # xor         $v0, $zero, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 0));
label_262644:
    // 0x262644: 0x1801  .word       0x00001801                   # INVALID     $zero, $zero, 0x1801 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262644u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x262644 raw=0x00001801");
label_262648:
    // 0x262648: 0x1802  srl         $v1, $zero, 0
    ctx->pc = 0x262648u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_26264c:
    // 0x26264c: 0x189d  .word       0x0000189D                   # dmultu      $zero, $zero # 00001880 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26264cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x26264C raw=0x0000189D");
label_262650:
    // 0x262650: 0x189e  .word       0x0000189E                   # ddiv        $v1, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262650u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x262650 raw=0x0000189E");
label_262654:
    // 0x262654: 0x18c2  srl         $v1, $zero, 3
    ctx->pc = 0x262654u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 0), 3));
label_262658:
    // 0x262658: 0x18c3  sra         $v1, $zero, 3
    ctx->pc = 0x262658u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 0), 3));
label_26265c:
    // 0x26265c: 0x1970  tge         $zero, $zero, 101
    ctx->pc = 0x26265cu;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262660:
    // 0x262660: 0x1971  tgeu        $zero, $zero, 101
    ctx->pc = 0x262660u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262664:
    // 0x262664: 0x1a21  .word       0x00001A21                   # addu        $v1, $zero, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_262668:
    // 0x262668: 0x1a22  .word       0x00001A22                   # neg         $v1, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262668u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 0), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 3, (int32_t)tmp); }
label_26266c:
    // 0x26266c: 0x1ad6  .word       0x00001AD6                   # dsrlv       $v1, $zero, $zero # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26266cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_262670:
    // 0x262670: 0x1ad7  .word       0x00001AD7                   # dsrav       $v1, $zero, $zero # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262670u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_262674:
    // 0x262674: 0x1b88  .word       0x00001B88                   # jr          $zero # 00001B80 <InstrIdType: CPU_SPECIAL>
label_262678:
    if (ctx->pc == 0x262678u) {
        ctx->pc = 0x262678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262674u;
        // 0x262678: 0x1b89  .word       0x00001B89                   # jalr        $v1, $zero # 00000380 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $3, $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x26267Cu;
        goto label_26267c;
    }
    ctx->pc = 0x262674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x262678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262674u;
        // 0x262678: 0x1b89  .word       0x00001B89                   # jalr        $v1, $zero # 00000380 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $3, $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262674u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x26267Cu;
label_26267c:
    // 0x26267c: 0x1c9e  .word       0x00001C9E                   # ddiv        $v1, $zero, $zero # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26267cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x26267C raw=0x00001C9E");
label_262680:
    // 0x262680: 0x1c9f  .word       0x00001C9F                   # ddivu       $v1, $zero, $zero # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262680u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x262680 raw=0x00001C9F");
label_262684:
    // 0x262684: 0x1dab  .word       0x00001DAB                   # sltu        $v1, $zero, $zero # 00000580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262684u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 0)) ? 1 : 0);
label_262688:
    // 0x262688: 0x1dac  .word       0x00001DAC                   # dadd        $v1, $zero, $zero # 00000580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262688u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 3, r); }
label_26268c:
    // 0x26268c: 0x1ebe  dsrl32      $v1, $zero, 26
    ctx->pc = 0x26268cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) >> (32 + 26));
label_262690:
    // 0x262690: 0x1ebf  dsra32      $v1, $zero, 26
    ctx->pc = 0x262690u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 0) >> (32 + 26));
label_262694:
    // 0x262694: 0x1fc0  sll         $v1, $zero, 31
    ctx->pc = 0x262694u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 0), 31));
label_262698:
    // 0x262698: 0x1fc1  .word       0x00001FC1                   # INVALID     $zero, $zero, 0x1FC1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262698u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x262698 raw=0x00001FC1");
label_26269c:
    // 0x26269c: 0x206d  .word       0x0000206D                   # daddu       $a0, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26269cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2626a0:
    // 0x2626a0: 0x206e  .word       0x0000206E                   # dsub        $a0, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2626a0u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 4, r); }
label_2626a4:
    // 0x2626a4: 0x211d  .word       0x0000211D                   # dmultu      $zero, $zero # 00002100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2626a4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x2626A4 raw=0x0000211D");
label_2626a8:
    // 0x2626a8: 0x211e  .word       0x0000211E                   # ddiv        $a0, $zero, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2626a8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x2626A8 raw=0x0000211E");
label_2626ac:
    // 0x2626ac: 0x21d1  .word       0x000021D1                   # mthi        $zero # 000021C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2626acu;
    ctx->hi = GPR_U64(ctx, 0);
label_2626b0:
    // 0x2626b0: 0x21d2  .word       0x000021D2                   # mflo        $a0 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2626b0u;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_2626b4:
    // 0x2626b4: 0x2281  .word       0x00002281                   # INVALID     $zero, $zero, 0x2281 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2626b4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2626B4 raw=0x00002281");
label_2626b8:
    // 0x2626b8: 0x2282  srl         $a0, $zero, 10
    ctx->pc = 0x2626b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 0), 10));
label_2626bc:
    // 0x2626bc: 0x2388  .word       0x00002388                   # jr          $zero # 00002380 <InstrIdType: CPU_SPECIAL>
label_2626c0:
    if (ctx->pc == 0x2626C0u) {
        ctx->pc = 0x2626C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2626BCu;
        // 0x2626c0: 0x2389  .word       0x00002389                   # jalr        $a0, $zero # 00000380 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $4, $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2626C4u;
        goto label_2626c4;
    }
    ctx->pc = 0x2626BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x2626C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2626BCu;
        // 0x2626c0: 0x2389  .word       0x00002389                   # jalr        $a0, $zero # 00000380 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $4, $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2626BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2626C4u;
label_2626c4:
    // 0x2626c4: 0x248b  .word       0x0000248B                   # movn        $a0, $zero, $zero # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2626c4u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0));
label_2626c8:
    // 0x2626c8: 0x248c  syscall     146
    ctx->pc = 0x2626c8u;
    ctx->pc = 0x2626CCu;
runtime->handleSyscall(rdram, ctx, 0x92u);
label_2626cc:
    // 0x2626cc: 0x2591  .word       0x00002591                   # mthi        $zero # 00002580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2626ccu;
    ctx->hi = GPR_U64(ctx, 0);
label_2626d0:
    // 0x2626d0: 0x2592  .word       0x00002592                   # mflo        $a0 # 00000580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2626d0u;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_2626d4:
    // 0x2626d4: 0x2683  sra         $a0, $zero, 26
    ctx->pc = 0x2626d4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 0), 26));
label_2626d8:
    // 0x2626d8: 0x2684  .word       0x00002684                   # sllv        $a0, $zero, $zero # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2626d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_2626dc:
    // 0x2626dc: 0x26cf  .word       0x000026CF                   # sync.p # 00002000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2626dcu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_2626e0:
    // 0x2626e0: 0x26d0  .word       0x000026D0                   # mfhi        $a0 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2626e0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2626e4:
    // 0x2626e4: 0x26e9  .word       0x000026E9                   # mtsa        $zero # 000026C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2626e4u;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_2626e8:
    // 0x2626e8: 0x26ea  .word       0x000026EA                   # slt         $a0, $zero, $zero # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2626e8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
label_2626ec:
    // 0x2626ec: 0x272a  .word       0x0000272A                   # slt         $a0, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2626ecu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
label_2626f0:
    // 0x2626f0: 0x272b  .word       0x0000272B                   # sltu        $a0, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2626f0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 0)) ? 1 : 0);
label_2626f4:
    // 0x2626f4: 0x273a  dsrl        $a0, $zero, 28
    ctx->pc = 0x2626f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) >> 28);
label_2626f8:
    // 0x2626f8: 0x273b  dsra        $a0, $zero, 28
    ctx->pc = 0x2626f8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 0) >> 28);
label_2626fc:
    // 0x2626fc: 0x27dc  .word       0x000027DC                   # dmult       $zero, $zero # 000027C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2626fcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x2626FC raw=0x000027DC");
label_262700:
    // 0x262700: 0x27dd  .word       0x000027DD                   # dmultu      $zero, $zero # 000027C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262700u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x262700 raw=0x000027DD");
label_262704:
    // 0x262704: 0x2884  .word       0x00002884                   # sllv        $a1, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262704u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_262708:
    // 0x262708: 0x2885  .word       0x00002885                   # INVALID     $zero, $zero, 0x2885 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262708u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x262708 raw=0x00002885");
label_26270c:
    // 0x26270c: 0x292f  .word       0x0000292F                   # dsubu       $a1, $zero, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26270cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
label_262710:
    // 0x262710: 0x2930  tge         $zero, $zero, 164
    ctx->pc = 0x262710u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262714:
    // 0x262714: 0x29d5  .word       0x000029D5                   # INVALID     $zero, $zero, 0x29D5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262714u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x262714 raw=0x000029D5");
label_262718:
    // 0x262718: 0x29d6  .word       0x000029D6                   # dsrlv       $a1, $zero, $zero # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262718u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_26271c:
    // 0x26271c: 0x2ae0  .word       0x00002AE0                   # add         $a1, $zero, $zero # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26271cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_262720:
    // 0x262720: 0x2ae1  .word       0x00002AE1                   # addu        $a1, $zero, $zero # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_262724:
    // 0x262724: 0x2be6  .word       0x00002BE6                   # xor         $a1, $zero, $zero # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262724u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 0));
label_262728:
    // 0x262728: 0x2be7  .word       0x00002BE7                   # not         $a1, $zero # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262728u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 0)));
label_26272c:
    // 0x26272c: 0x2cef  .word       0x00002CEF                   # dsubu       $a1, $zero, $zero # 000004C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26272cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
label_262730:
    // 0x262730: 0x2cf0  tge         $zero, $zero, 179
    ctx->pc = 0x262730u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262734:
    // 0x262734: 0x2df3  tltu        $zero, $zero, 183
    ctx->pc = 0x262734u;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262738:
    // 0x262738: 0x2df4  teq         $zero, $zero, 183
    ctx->pc = 0x262738u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_26273c:
    // 0x26273c: 0x2f69  .word       0x00002F69                   # mtsa        $zero # 00002F40 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x26273cu;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_262740:
    // 0x262740: 0x2f6a  .word       0x00002F6A                   # slt         $a1, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262740u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
label_262744:
    // 0x262744: 0x2fb7  .word       0x00002FB7                   # INVALID     $zero, $zero, 0x2FB7 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262744u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x262744 raw=0x00002FB7");
label_262748:
    // 0x262748: 0x2fb8  dsll        $a1, $zero, 30
    ctx->pc = 0x262748u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) << 30);
label_26274c:
    // 0x26274c: 0x2ffe  dsrl32      $a1, $zero, 31
    ctx->pc = 0x26274cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) >> (32 + 31));
label_262750:
    // 0x262750: 0x2fff  dsra32      $a1, $zero, 31
    ctx->pc = 0x262750u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 0) >> (32 + 31));
label_262754:
    // 0x262754: 0x3035  .word       0x00003035                   # INVALID     $zero, $zero, 0x3035 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262754u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x262754 raw=0x00003035");
label_262758:
    // 0x262758: 0x3036  tne         $zero, $zero, 192
    ctx->pc = 0x262758u;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_26275c:
    // 0x26275c: 0x3058  .word       0x00003058                   # mult        $a2, $zero, $zero # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x26275cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_262760:
    // 0x262760: 0x3059  .word       0x00003059                   # multu       $zero, $zero # 00003040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262760u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_262764:
    // 0x262764: 0x3091  .word       0x00003091                   # mthi        $zero # 00003080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262764u;
    ctx->hi = GPR_U64(ctx, 0);
label_262768:
    // 0x262768: 0x3092  .word       0x00003092                   # mflo        $a2 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262768u;
    SET_GPR_U64(ctx, 6, ctx->lo);
label_26276c:
    // 0x26276c: 0x3132  tlt         $zero, $zero, 196
    ctx->pc = 0x26276cu;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262770:
    // 0x262770: 0x3133  tltu        $zero, $zero, 196
    ctx->pc = 0x262770u;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262774:
    // 0x262774: 0x31d5  .word       0x000031D5                   # INVALID     $zero, $zero, 0x31D5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262774u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x262774 raw=0x000031D5");
label_262778:
    // 0x262778: 0x31d6  .word       0x000031D6                   # dsrlv       $a2, $zero, $zero # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262778u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_26277c:
    // 0x26277c: 0x3278  dsll        $a2, $zero, 9
    ctx->pc = 0x26277cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) << 9);
label_262780:
    // 0x262780: 0x3279  .word       0x00003279                   # INVALID     $zero, $zero, 0x3279 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262780u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x262780 raw=0x00003279");
label_262784:
    // 0x262784: 0x3319  .word       0x00003319                   # multu       $zero, $zero # 00003300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262784u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_262788:
    // 0x262788: 0x331a  .word       0x0000331A                   # div         $a2, $zero, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262788u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_26278c:
    // 0x26278c: 0x33bc  dsll32      $a2, $zero, 14
    ctx->pc = 0x26278cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) << (32 + 14));
label_262790:
    // 0x262790: 0x33bd  .word       0x000033BD                   # INVALID     $zero, $zero, 0x33BD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262790u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x262790 raw=0x000033BD");
label_262794:
    // 0x262794: 0x345e  .word       0x0000345E                   # ddiv        $a2, $zero, $zero # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262794u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x262794 raw=0x0000345E");
label_262798:
    // 0x262798: 0x345f  .word       0x0000345F                   # ddivu       $a2, $zero, $zero # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262798u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x262798 raw=0x0000345F");
label_26279c:
    // 0x26279c: 0x34ff  dsra32      $a2, $zero, 19
    ctx->pc = 0x26279cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 0) >> (32 + 19));
label_2627a0:
    // 0x2627a0: 0x3500  sll         $a2, $zero, 20
    ctx->pc = 0x2627a0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 0), 20));
label_2627a4:
    // 0x2627a4: 0x35a0  .word       0x000035A0                   # add         $a2, $zero, $zero # 00000580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2627a4u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
label_2627a8:
    // 0x2627a8: 0x35a1  .word       0x000035A1                   # addu        $a2, $zero, $zero # 00000580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2627a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_2627ac:
    // 0x2627ac: 0x35ab  .word       0x000035AB                   # sltu        $a2, $zero, $zero # 00000580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2627acu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 0)) ? 1 : 0);
label_2627b0:
    // 0x2627b0: 0x35ac  .word       0x000035AC                   # dadd        $a2, $zero, $zero # 00000580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2627b0u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 6, r); }
label_2627b4:
    // 0x2627b4: 0x35b6  tne         $zero, $zero, 214
    ctx->pc = 0x2627b4u;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_2627b8:
    // 0x2627b8: 0x35b7  .word       0x000035B7                   # INVALID     $zero, $zero, 0x35B7 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2627b8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x2627B8 raw=0x000035B7");
label_2627bc:
    // 0x2627bc: 0x35c1  .word       0x000035C1                   # INVALID     $zero, $zero, 0x35C1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2627bcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2627BC raw=0x000035C1");
label_2627c0:
    // 0x2627c0: 0x35c2  srl         $a2, $zero, 23
    ctx->pc = 0x2627c0u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 0), 23));
label_2627c4:
    // 0x2627c4: 0x35cc  syscall     215
    ctx->pc = 0x2627c4u;
    ctx->pc = 0x2627C8u;
runtime->handleSyscall(rdram, ctx, 0xD7u);
label_2627c8:
    // 0x2627c8: 0x35cd  break       0, 215
    ctx->pc = 0x2627c8u;
    runtime->handleBreak(rdram, ctx);
label_2627cc:
    // 0x2627cc: 0x36ec  .word       0x000036EC                   # dadd        $a2, $zero, $zero # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2627ccu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 6, r); }
label_2627d0:
    // 0x2627d0: 0x36ed  .word       0x000036ED                   # daddu       $a2, $zero, $zero # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2627d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2627d4:
    // 0x2627d4: 0x380f  .word       0x0000380F                   # sync # 00003800 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2627d4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_2627d8:
    // 0x2627d8: 0x3810  mfhi        $a3
    ctx->pc = 0x2627d8u;
    SET_GPR_U64(ctx, 7, ctx->hi);
label_2627dc:
    // 0x2627dc: 0x3928  .word       0x00003928                   # mfsa        $a3 # 00000100 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2627dcu;
    SET_GPR_U32(ctx, 7, ctx->sa);
label_2627e0:
    // 0x2627e0: 0x3929  .word       0x00003929                   # mtsa        $zero # 00003900 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2627e0u;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_2627e4:
    // 0x2627e4: 0x3a46  .word       0x00003A46                   # srlv        $a3, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2627e4u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_2627e8:
    // 0x2627e8: 0x3a47  .word       0x00003A47                   # srav        $a3, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2627e8u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_2627ec:
    // 0x2627ec: 0x3b59  .word       0x00003B59                   # multu       $zero, $zero # 00003B40 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2627ecu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
label_2627f0:
    // 0x2627f0: 0x3b5a  .word       0x00003B5A                   # div         $a3, $zero, $zero # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2627f0u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2627f4:
    // 0x2627f4: 0x3c75  .word       0x00003C75                   # INVALID     $zero, $zero, 0x3C75 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2627f4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x2627F4 raw=0x00003C75");
label_2627f8:
    // 0x2627f8: 0x3c76  tne         $zero, $zero, 241
    ctx->pc = 0x2627f8u;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_2627fc:
    // 0x2627fc: 0x3d96  .word       0x00003D96                   # dsrlv       $a3, $zero, $zero # 00000580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2627fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_262800:
    // 0x262800: 0x3d97  .word       0x00003D97                   # dsrav       $a3, $zero, $zero # 00000580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262800u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_262804:
    // 0x262804: 0x3eac  .word       0x00003EAC                   # dadd        $a3, $zero, $zero # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262804u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 7, r); }
label_262808:
    // 0x262808: 0x3ead  .word       0x00003EAD                   # daddu       $a3, $zero, $zero # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262808u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26280c:
    // 0x26280c: 0x3edd  .word       0x00003EDD                   # dmultu      $zero, $zero # 00003EC0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26280cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x26280C raw=0x00003EDD");
label_262810:
    // 0x262810: 0x3ede  .word       0x00003EDE                   # ddiv        $a3, $zero, $zero # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262810u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x262810 raw=0x00003EDE");
label_262814:
    // 0x262814: 0x3f20  .word       0x00003F20                   # add         $a3, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262814u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 7, (int32_t)result);     } }
label_262818:
    // 0x262818: 0x3f21  .word       0x00003F21                   # addu        $a3, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262818u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_26281c:
    // 0x26281c: 0x3f5e  .word       0x00003F5E                   # ddiv        $a3, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26281cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x26281C raw=0x00003F5E");
label_262820:
    // 0x262820: 0x3f5f  .word       0x00003F5F                   # ddivu       $a3, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262820u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x262820 raw=0x00003F5F");
label_262824:
    // 0x262824: 0x3f6a  .word       0x00003F6A                   # slt         $a3, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262824u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
label_262828:
    // 0x262828: 0x3f6b  .word       0x00003F6B                   # sltu        $a3, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262828u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 0)) ? 1 : 0);
label_26282c:
    // 0x26282c: 0x3f94  .word       0x00003F94                   # dsllv       $a3, $zero, $zero # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26282cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) << (GPR_U32(ctx, 0) & 0x3F));
label_262830:
    // 0x262830: 0x3f95  .word       0x00003F95                   # INVALID     $zero, $zero, 0x3F95 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262830u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x262830 raw=0x00003F95");
label_262834:
    // 0x262834: 0x3fa5  .word       0x00003FA5                   # move        $a3, $zero # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262834u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
label_262838:
    // 0x262838: 0x3fa6  .word       0x00003FA6                   # xor         $a3, $zero, $zero # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262838u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 0));
label_26283c:
    // 0x26283c: 0x4009  jalr        $t0, $zero
label_262840:
    if (ctx->pc == 0x262840u) {
        ctx->pc = 0x262840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26283Cu;
        // 0x262840: 0x400a  movz        $t0, $zero, $zero (Delay Slot)
        if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262844u;
        goto label_262844;
    }
    ctx->pc = 0x26283Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        SET_GPR_U32(ctx, 8, 0x262844u);
        ctx->pc = 0x262840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26283Cu;
        // 0x262840: 0x400a  movz        $t0, $zero, $zero (Delay Slot)
        if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26283Cu, 0x262844u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x262844u;
label_262844:
    // 0x262844: 0x4026  xor         $t0, $zero, $zero
    ctx->pc = 0x262844u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 0));
label_262848:
    // 0x262848: 0x4027  not         $t0, $zero
    ctx->pc = 0x262848u;
    SET_GPR_U64(ctx, 8, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 0)));
label_26284c:
    // 0x26284c: 0x40ca  .word       0x000040CA                   # movz        $t0, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26284cu;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0));
label_262850:
    // 0x262850: 0x40cb  .word       0x000040CB                   # movn        $t0, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262850u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0));
label_262854:
    // 0x262854: 0x4170  tge         $zero, $zero, 261
    ctx->pc = 0x262854u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262858:
    // 0x262858: 0x4171  tgeu        $zero, $zero, 261
    ctx->pc = 0x262858u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_26285c:
    // 0x26285c: 0x4218  .word       0x00004218                   # mult        $t0, $zero, $zero # 00000200 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x26285cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
label_262860:
    // 0x262860: 0x4219  .word       0x00004219                   # multu       $zero, $zero # 00004200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262860u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
label_262864:
    // 0x262864: 0x42be  dsrl32      $t0, $zero, 10
    ctx->pc = 0x262864u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) >> (32 + 10));
label_262868:
    // 0x262868: 0x42bf  dsra32      $t0, $zero, 10
    ctx->pc = 0x262868u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 0) >> (32 + 10));
label_26286c:
    // 0x26286c: 0x43e6  .word       0x000043E6                   # xor         $t0, $zero, $zero # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26286cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 0));
label_262870:
    // 0x262870: 0x43e7  .word       0x000043E7                   # not         $t0, $zero # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262870u;
    SET_GPR_U64(ctx, 8, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 0)));
label_262874:
    // 0x262874: 0x4525  .word       0x00004525                   # move        $t0, $zero # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262874u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
label_262878:
    // 0x262878: 0x4526  .word       0x00004526                   # xor         $t0, $zero, $zero # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262878u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 0));
label_26287c:
    // 0x26287c: 0x4648  .word       0x00004648                   # jr          $zero # 00004640 <InstrIdType: CPU_SPECIAL>
label_262880:
    if (ctx->pc == 0x262880u) {
        ctx->pc = 0x262880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26287Cu;
        // 0x262880: 0x4649  .word       0x00004649                   # jalr        $t0, $zero # 00000640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $8, $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262884u;
        goto label_262884;
    }
    ctx->pc = 0x26287Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x262880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26287Cu;
        // 0x262880: 0x4649  .word       0x00004649                   # jalr        $t0, $zero # 00000640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $8, $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26287Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x262884u;
label_262884:
    // 0x262884: 0x47a4  .word       0x000047A4                   # and         $t0, $zero, $zero # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262884u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_262888:
    // 0x262888: 0x47a5  .word       0x000047A5                   # move        $t0, $zero # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262888u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
label_26288c:
    // 0x26288c: 0x4869  .word       0x00004869                   # mtsa        $zero # 00004840 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x26288cu;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_262890:
    // 0x262890: 0x486a  .word       0x0000486A                   # slt         $t1, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262890u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
label_262894:
    // 0x262894: 0x4886  .word       0x00004886                   # srlv        $t1, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262894u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_262898:
    // 0x262898: 0x4887  .word       0x00004887                   # srav        $t1, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262898u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_26289c:
    // 0x26289c: 0x4906  .word       0x00004906                   # srlv        $t1, $zero, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26289cu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_2628a0:
    // 0x2628a0: 0x4907  .word       0x00004907                   # srav        $t1, $zero, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2628a0u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_2628a4:
    // 0x2628a4: 0x491a  .word       0x0000491A                   # div         $t1, $zero, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2628a4u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2628a8:
    // 0x2628a8: 0x491b  .word       0x0000491B                   # divu        $t1, $zero, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2628a8u;
    { uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_2628ac:
    // 0x2628ac: 0x496b  .word       0x0000496B                   # sltu        $t1, $zero, $zero # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2628acu;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 0)) ? 1 : 0);
label_2628b0:
    // 0x2628b0: 0x496c  .word       0x0000496C                   # dadd        $t1, $zero, $zero # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2628b0u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 9, r); }
label_2628b4:
    // 0x2628b4: 0x4980  sll         $t1, $zero, 6
    ctx->pc = 0x2628b4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 0), 6));
label_2628b8:
    // 0x2628b8: 0x4981  .word       0x00004981                   # INVALID     $zero, $zero, 0x4981 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2628b8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2628B8 raw=0x00004981");
label_2628bc:
    // 0x2628bc: 0x4a2e  .word       0x00004A2E                   # dsub        $t1, $zero, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2628bcu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 9, r); }
label_2628c0:
    // 0x2628c0: 0x4a2f  .word       0x00004A2F                   # dsubu       $t1, $zero, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2628c0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
label_2628c4:
    // 0x2628c4: 0x4ade  .word       0x00004ADE                   # ddiv        $t1, $zero, $zero # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2628c4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x2628C4 raw=0x00004ADE");
label_2628c8:
    // 0x2628c8: 0x4adf  .word       0x00004ADF                   # ddivu       $t1, $zero, $zero # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2628c8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x2628C8 raw=0x00004ADF");
label_2628cc:
    // 0x2628cc: 0x4b91  .word       0x00004B91                   # mthi        $zero # 00004B80 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2628ccu;
    ctx->hi = GPR_U64(ctx, 0);
label_2628d0:
    // 0x2628d0: 0x4b92  .word       0x00004B92                   # mflo        $t1 # 00000380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2628d0u;
    SET_GPR_U64(ctx, 9, ctx->lo);
label_2628d4:
    // 0x2628d4: 0x4c40  sll         $t1, $zero, 17
    ctx->pc = 0x2628d4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 0), 17));
label_2628d8:
    // 0x2628d8: 0x4c41  .word       0x00004C41                   # INVALID     $zero, $zero, 0x4C41 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2628d8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2628D8 raw=0x00004C41");
label_2628dc:
    // 0x2628dc: 0x4d40  sll         $t1, $zero, 21
    ctx->pc = 0x2628dcu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 0), 21));
label_2628e0:
    // 0x2628e0: 0x4d41  .word       0x00004D41                   # INVALID     $zero, $zero, 0x4D41 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2628e0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2628E0 raw=0x00004D41");
label_2628e4:
    // 0x2628e4: 0x4e3b  dsra        $t1, $zero, 24
    ctx->pc = 0x2628e4u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 0) >> 24);
label_2628e8:
    // 0x2628e8: 0x4e3c  dsll32      $t1, $zero, 24
    ctx->pc = 0x2628e8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) << (32 + 24));
label_2628ec:
    // 0x2628ec: 0x4f38  dsll        $t1, $zero, 28
    ctx->pc = 0x2628ecu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) << 28);
label_2628f0:
    // 0x2628f0: 0x4f39  .word       0x00004F39                   # INVALID     $zero, $zero, 0x4F39 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2628f0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x2628F0 raw=0x00004F39");
label_2628f4:
    // 0x2628f4: 0x5024  and         $t2, $zero, $zero
    ctx->pc = 0x2628f4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_2628f8:
    // 0x2628f8: 0x5025  move        $t2, $zero
    ctx->pc = 0x2628f8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
label_2628fc:
    // 0x2628fc: 0x507b  dsra        $t2, $zero, 1
    ctx->pc = 0x2628fcu;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 0) >> 1);
label_262900:
    // 0x262900: 0x507c  dsll32      $t2, $zero, 1
    ctx->pc = 0x262900u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) << (32 + 1));
label_262904:
    // 0x262904: 0x5098  .word       0x00005098                   # mult        $t2, $zero, $zero # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262904u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
label_262908:
    // 0x262908: 0x5099  .word       0x00005099                   # multu       $zero, $zero # 00005080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262908u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
label_26290c:
    // 0x26290c: 0x50c8  .word       0x000050C8                   # jr          $zero # 000050C0 <InstrIdType: CPU_SPECIAL>
label_262910:
    if (ctx->pc == 0x262910u) {
        ctx->pc = 0x262910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26290Cu;
        // 0x262910: 0x50c9  .word       0x000050C9                   # jalr        $t2, $zero # 000000C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $10, $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262914u;
        goto label_262914;
    }
    ctx->pc = 0x26290Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x262910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26290Cu;
        // 0x262910: 0x50c9  .word       0x000050C9                   # jalr        $t2, $zero # 000000C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $10, $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26290Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x262914u;
label_262914:
    // 0x262914: 0x50df  .word       0x000050DF                   # ddivu       $t2, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262914u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x262914 raw=0x000050DF");
label_262918:
    // 0x262918: 0x50e0  .word       0x000050E0                   # add         $t2, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262918u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 10, (int32_t)result);     } }
label_26291c:
    // 0x26291c: 0x515d  .word       0x0000515D                   # dmultu      $zero, $zero # 00005140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26291cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x26291C raw=0x0000515D");
label_262920:
    // 0x262920: 0x515e  .word       0x0000515E                   # ddiv        $t2, $zero, $zero # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262920u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x262920 raw=0x0000515E");
label_262924:
    // 0x262924: 0x5189  .word       0x00005189                   # jalr        $t2, $zero # 00000180 <InstrIdType: CPU_SPECIAL>
label_262928:
    if (ctx->pc == 0x262928u) {
        ctx->pc = 0x262928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262924u;
        // 0x262928: 0x518a  .word       0x0000518A                   # movz        $t2, $zero, $zero # 00000180 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26292Cu;
        goto label_26292c;
    }
    ctx->pc = 0x262924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        SET_GPR_U32(ctx, 10, 0x26292Cu);
        ctx->pc = 0x262928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262924u;
        // 0x262928: 0x518a  .word       0x0000518A                   # movz        $t2, $zero, $zero # 00000180 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262924u, 0x26292Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26292Cu;
label_26292c:
    // 0x26292c: 0x5247  .word       0x00005247                   # srav        $t2, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26292cu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_262930:
    // 0x262930: 0x5248  .word       0x00005248                   # jr          $zero # 00005240 <InstrIdType: CPU_SPECIAL>
label_262934:
    if (ctx->pc == 0x262934u) {
        ctx->pc = 0x262934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262930u;
        // 0x262934: 0x5305  .word       0x00005305                   # INVALID     $zero, $zero, 0x5305 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x262934 raw=0x00005305");
        ctx->in_delay_slot = false;
        ctx->pc = 0x262938u;
        goto label_262938;
    }
    ctx->pc = 0x262930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x262934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262930u;
        // 0x262934: 0x5305  .word       0x00005305                   # INVALID     $zero, $zero, 0x5305 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x262934 raw=0x00005305");
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262930u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x262938u;
label_262938:
    // 0x262938: 0x5306  .word       0x00005306                   # srlv        $t2, $zero, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262938u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_26293c:
    // 0x26293c: 0x53c2  srl         $t2, $zero, 15
    ctx->pc = 0x26293cu;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 0), 15));
label_262940:
    // 0x262940: 0x53c3  sra         $t2, $zero, 15
    ctx->pc = 0x262940u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 0), 15));
label_262944:
    // 0x262944: 0x547f  dsra32      $t2, $zero, 17
    ctx->pc = 0x262944u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 0) >> (32 + 17));
label_262948:
    // 0x262948: 0x5480  sll         $t2, $zero, 18
    ctx->pc = 0x262948u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 0), 18));
label_26294c:
    // 0x26294c: 0x553c  dsll32      $t2, $zero, 20
    ctx->pc = 0x26294cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) << (32 + 20));
label_262950:
    // 0x262950: 0x553d  .word       0x0000553D                   # INVALID     $zero, $zero, 0x553D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262950u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x262950 raw=0x0000553D");
label_262954:
    // 0x262954: 0x55fa  dsrl        $t2, $zero, 23
    ctx->pc = 0x262954u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) >> 23);
label_262958:
    // 0x262958: 0x55fb  dsra        $t2, $zero, 23
    ctx->pc = 0x262958u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 0) >> 23);
label_26295c:
    // 0x26295c: 0x56b7  .word       0x000056B7                   # INVALID     $zero, $zero, 0x56B7 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26295cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x26295C raw=0x000056B7");
label_262960:
    // 0x262960: 0x56b8  dsll        $t2, $zero, 26
    ctx->pc = 0x262960u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) << 26);
label_262964:
    // 0x262964: 0x5775  .word       0x00005775                   # INVALID     $zero, $zero, 0x5775 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262964u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x262964 raw=0x00005775");
label_262968:
    // 0x262968: 0x5776  tne         $zero, $zero, 349
    ctx->pc = 0x262968u;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_26296c:
    // 0x26296c: 0x581d  .word       0x0000581D                   # dmultu      $zero, $zero # 00005800 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26296cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x26296C raw=0x0000581D");
label_262970:
    // 0x262970: 0x581e  ddiv        $t3, $zero, $zero
    ctx->pc = 0x262970u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x262970 raw=0x0000581E");
label_262974:
    // 0x262974: 0x58c6  .word       0x000058C6                   # srlv        $t3, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262974u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_262978:
    // 0x262978: 0x58c7  .word       0x000058C7                   # srav        $t3, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262978u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_26297c:
    // 0x26297c: 0x5972  tlt         $zero, $zero, 357
    ctx->pc = 0x26297cu;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262980:
    // 0x262980: 0x5973  tltu        $zero, $zero, 357
    ctx->pc = 0x262980u;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262984:
    // 0x262984: 0x5a19  .word       0x00005A19                   # multu       $zero, $zero # 00005A00 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262984u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
label_262988:
    // 0x262988: 0x5a1a  .word       0x00005A1A                   # div         $t3, $zero, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262988u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_26298c:
    // 0x26298c: 0x5b20  .word       0x00005B20                   # add         $t3, $zero, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26298cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 11, (int32_t)result);     } }
label_262990:
    // 0x262990: 0x5b21  .word       0x00005B21                   # addu        $t3, $zero, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262990u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_262994:
    // 0x262994: 0x5c23  .word       0x00005C23                   # negu        $t3, $zero # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262994u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_262998:
    // 0x262998: 0x5c24  .word       0x00005C24                   # and         $t3, $zero, $zero # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262998u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_26299c:
    // 0x26299c: 0x5d35  .word       0x00005D35                   # INVALID     $zero, $zero, 0x5D35 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26299cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x26299C raw=0x00005D35");
label_2629a0:
    // 0x2629a0: 0x5d36  tne         $zero, $zero, 372
    ctx->pc = 0x2629a0u;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_2629a4:
    // 0x2629a4: 0x5e31  tgeu        $zero, $zero, 376
    ctx->pc = 0x2629a4u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_2629a8:
    // 0x2629a8: 0x5e32  tlt         $zero, $zero, 376
    ctx->pc = 0x2629a8u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_2629ac:
    // 0x2629ac: 0x5e69  .word       0x00005E69                   # mtsa        $zero # 00005E40 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2629acu;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_2629b0:
    // 0x2629b0: 0x5e6a  .word       0x00005E6A                   # slt         $t3, $zero, $zero # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2629b0u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
label_2629b4:
    // 0x2629b4: 0x5eae  .word       0x00005EAE                   # dsub        $t3, $zero, $zero # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2629b4u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 11, r); }
label_2629b8:
    // 0x2629b8: 0x5eaf  .word       0x00005EAF                   # dsubu       $t3, $zero, $zero # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2629b8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
label_2629bc:
    // 0x2629bc: 0x5f6a  .word       0x00005F6A                   # slt         $t3, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2629bcu;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
label_2629c0:
    // 0x2629c0: 0x5f6b  .word       0x00005F6B                   # sltu        $t3, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2629c0u;
    SET_GPR_U64(ctx, 11, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 0)) ? 1 : 0);
label_2629c4:
    // 0x2629c4: 0x5f99  .word       0x00005F99                   # multu       $zero, $zero # 00005F80 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2629c4u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
label_2629c8:
    // 0x2629c8: 0x5f9a  .word       0x00005F9A                   # div         $t3, $zero, $zero # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2629c8u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2629cc:
    // 0x2629cc: 0x6057  .word       0x00006057                   # dsrav       $t4, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2629ccu;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_2629d0:
    // 0x2629d0: 0x6058  .word       0x00006058                   # mult        $t4, $zero, $zero # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2629d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_2629d4:
    // 0x2629d4: 0x6119  .word       0x00006119                   # multu       $zero, $zero # 00006100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2629d4u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_2629d8:
    // 0x2629d8: 0x611a  .word       0x0000611A                   # div         $t4, $zero, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2629d8u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2629dc:
    // 0x2629dc: 0x61de  .word       0x000061DE                   # ddiv        $t4, $zero, $zero # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2629dcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x2629DC raw=0x000061DE");
label_2629e0:
    // 0x2629e0: 0x61df  .word       0x000061DF                   # ddivu       $t4, $zero, $zero # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2629e0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x2629E0 raw=0x000061DF");
label_2629e4:
    // 0x2629e4: 0x629e  .word       0x0000629E                   # ddiv        $t4, $zero, $zero # 00000280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2629e4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x2629E4 raw=0x0000629E");
label_2629e8:
    // 0x2629e8: 0x629f  .word       0x0000629F                   # ddivu       $t4, $zero, $zero # 00000280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2629e8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x2629E8 raw=0x0000629F");
label_2629ec:
    // 0x2629ec: 0x63c2  srl         $t4, $zero, 15
    ctx->pc = 0x2629ecu;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 0), 15));
label_2629f0:
    // 0x2629f0: 0x63c3  sra         $t4, $zero, 15
    ctx->pc = 0x2629f0u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 0), 15));
label_2629f4:
    // 0x2629f4: 0x64e3  .word       0x000064E3                   # negu        $t4, $zero # 000004C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2629f4u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_2629f8:
    // 0x2629f8: 0x64e4  .word       0x000064E4                   # and         $t4, $zero, $zero # 000004C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2629f8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_2629fc:
    // 0x2629fc: 0x6607  .word       0x00006607                   # srav        $t4, $zero, $zero # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2629fcu;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_262a00:
    // 0x262a00: 0x6608  .word       0x00006608                   # jr          $zero # 00006600 <InstrIdType: CPU_SPECIAL>
label_262a04:
    if (ctx->pc == 0x262A04u) {
        ctx->pc = 0x262A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262A00u;
        // 0x262a04: 0x6733  tltu        $zero, $zero, 412 (Delay Slot)
        if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x262A08u;
        goto label_262a08;
    }
    ctx->pc = 0x262A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x262A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262A00u;
        // 0x262a04: 0x6733  tltu        $zero, $zero, 412 (Delay Slot)
        if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262A00u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x262A08u;
label_262a08:
    // 0x262a08: 0x6734  teq         $zero, $zero, 412
    ctx->pc = 0x262a08u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262a0c:
    // 0x262a0c: 0x677c  dsll32      $t4, $zero, 29
    ctx->pc = 0x262a0cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) << (32 + 29));
label_262a10:
    // 0x262a10: 0x677d  .word       0x0000677D                   # INVALID     $zero, $zero, 0x677D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262a10u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x262A10 raw=0x0000677D");
label_262a14:
    // 0x262a14: 0x6794  .word       0x00006794                   # dsllv       $t4, $zero, $zero # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262a14u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) << (GPR_U32(ctx, 0) & 0x3F));
label_262a18:
    // 0x262a18: 0x6795  .word       0x00006795                   # INVALID     $zero, $zero, 0x6795 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262a18u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x262A18 raw=0x00006795");
label_262a1c:
    // 0x262a1c: 0x67f0  tge         $zero, $zero, 415
    ctx->pc = 0x262a1cu;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262a20:
    // 0x262a20: 0x67f1  tgeu        $zero, $zero, 415
    ctx->pc = 0x262a20u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262a24:
    // 0x262a24: 0x67ff  dsra32      $t4, $zero, 31
    ctx->pc = 0x262a24u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 0) >> (32 + 31));
label_262a28:
    // 0x262a28: 0x6800  sll         $t5, $zero, 0
    ctx->pc = 0x262a28u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 0), 0));
label_262a2c:
    // 0x262a2c: 0x69b3  tltu        $zero, $zero, 422
    ctx->pc = 0x262a2cu;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262a30:
    // 0x262a30: 0x69b4  teq         $zero, $zero, 422
    ctx->pc = 0x262a30u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262a34:
    // 0x262a34: 0x69c5  .word       0x000069C5                   # INVALID     $zero, $zero, 0x69C5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262a34u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x262A34 raw=0x000069C5");
label_262a38:
    // 0x262a38: 0x69c6  .word       0x000069C6                   # srlv        $t5, $zero, $zero # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262a38u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_262a3c:
    // 0x262a3c: 0x69e9  .word       0x000069E9                   # mtsa        $zero # 000069C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262a3cu;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_262a40:
    // 0x262a40: 0x69ea  .word       0x000069EA                   # slt         $t5, $zero, $zero # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262a40u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
label_262a44:
    // 0x262a44: 0x6a11  .word       0x00006A11                   # mthi        $zero # 00006A00 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262a44u;
    ctx->hi = GPR_U64(ctx, 0);
label_262a48:
    // 0x262a48: 0x6a12  .word       0x00006A12                   # mflo        $t5 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262a48u;
    SET_GPR_U64(ctx, 13, ctx->lo);
label_262a4c:
    // 0x262a4c: 0x6a15  .word       0x00006A15                   # INVALID     $zero, $zero, 0x6A15 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262a4cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x262A4C raw=0x00006A15");
label_262a50:
    // 0x262a50: 0x6a16  .word       0x00006A16                   # dsrlv       $t5, $zero, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262a50u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_262a54:
    // 0x262a54: 0x6aad  .word       0x00006AAD                   # daddu       $t5, $zero, $zero # 00000280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262a54u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_262a58:
    // 0x262a58: 0x6aae  .word       0x00006AAE                   # dsub        $t5, $zero, $zero # 00000280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262a58u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 13, r); }
label_262a5c:
    // 0x262a5c: 0x6ad6  .word       0x00006AD6                   # dsrlv       $t5, $zero, $zero # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262a5cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_262a60:
    // 0x262a60: 0x6ad7  .word       0x00006AD7                   # dsrav       $t5, $zero, $zero # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262a60u;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_262a64:
    // 0x262a64: 0x6af8  dsll        $t5, $zero, 11
    ctx->pc = 0x262a64u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) << 11);
label_262a68:
    // 0x262a68: 0x6af9  .word       0x00006AF9                   # INVALID     $zero, $zero, 0x6AF9 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262a68u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x262A68 raw=0x00006AF9");
label_262a6c:
    // 0x262a6c: 0x6b09  .word       0x00006B09                   # jalr        $t5, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
label_262a70:
    if (ctx->pc == 0x262A70u) {
        ctx->pc = 0x262A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262A6Cu;
        // 0x262a70: 0x6b0a  .word       0x00006B0A                   # movz        $t5, $zero, $zero # 00000300 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262A74u;
        goto label_262a74;
    }
    ctx->pc = 0x262A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        SET_GPR_U32(ctx, 13, 0x262A74u);
        ctx->pc = 0x262A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262A6Cu;
        // 0x262a70: 0x6b0a  .word       0x00006B0A                   # movz        $t5, $zero, $zero # 00000300 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262A6Cu, 0x262A74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x262A74u;
label_262a74:
    // 0x262a74: 0x6b0a  .word       0x00006B0A                   # movz        $t5, $zero, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262a74u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0));
label_262a78:
    // 0x262a78: 0x6b0b  .word       0x00006B0B                   # movn        $t5, $zero, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262a78u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0));
label_262a7c:
    // 0x262a7c: 0x6b14  .word       0x00006B14                   # dsllv       $t5, $zero, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262a7cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) << (GPR_U32(ctx, 0) & 0x3F));
label_262a80:
    // 0x262a80: 0x6b15  .word       0x00006B15                   # INVALID     $zero, $zero, 0x6B15 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262a80u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x262A80 raw=0x00006B15");
label_262a84:
    // 0x262a84: 0x6b21  .word       0x00006B21                   # addu        $t5, $zero, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262a84u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_262a88:
    // 0x262a88: 0x6b22  .word       0x00006B22                   # neg         $t5, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262a88u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 0), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 13, (int32_t)tmp); }
label_262a8c:
    // 0x262a8c: 0x6b8a  .word       0x00006B8A                   # movz        $t5, $zero, $zero # 00000380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262a8cu;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0));
label_262a90:
    // 0x262a90: 0x6b8b  .word       0x00006B8B                   # movn        $t5, $zero, $zero # 00000380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262a90u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0));
label_262a94:
    // 0x262a94: 0x6c95  .word       0x00006C95                   # INVALID     $zero, $zero, 0x6C95 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262a94u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x262A94 raw=0x00006C95");
label_262a98:
    // 0x262a98: 0x6c96  .word       0x00006C96                   # dsrlv       $t5, $zero, $zero # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262a98u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_262a9c:
    // 0x262a9c: 0x6ca9  .word       0x00006CA9                   # mtsa        $zero # 00006C80 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262a9cu;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_262aa0:
    // 0x262aa0: 0x6caa  .word       0x00006CAA                   # slt         $t5, $zero, $zero # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262aa0u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
label_262aa4:
    // 0x262aa4: 0x6d1d  .word       0x00006D1D                   # dmultu      $zero, $zero # 00006D00 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262aa4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x262AA4 raw=0x00006D1D");
label_262aa8:
    // 0x262aa8: 0x6d1e  .word       0x00006D1E                   # ddiv        $t5, $zero, $zero # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262aa8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x262AA8 raw=0x00006D1E");
label_262aac:
    // 0x262aac: 0x6d5c  .word       0x00006D5C                   # dmult       $zero, $zero # 00006D40 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262aacu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x262AAC raw=0x00006D5C");
label_262ab0:
    // 0x262ab0: 0x6d5d  .word       0x00006D5D                   # dmultu      $zero, $zero # 00006D40 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ab0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x262AB0 raw=0x00006D5D");
label_262ab4:
    // 0x262ab4: 0x6dc5  .word       0x00006DC5                   # INVALID     $zero, $zero, 0x6DC5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ab4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x262AB4 raw=0x00006DC5");
label_262ab8:
    // 0x262ab8: 0x6dc6  .word       0x00006DC6                   # srlv        $t5, $zero, $zero # 000005C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ab8u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_262abc:
    // 0x262abc: 0x6dd9  .word       0x00006DD9                   # multu       $zero, $zero # 00006DC0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262abcu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
label_262ac0:
    // 0x262ac0: 0x6dda  .word       0x00006DDA                   # div         $t5, $zero, $zero # 000005C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ac0u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_262ac4:
    // 0x262ac4: 0x6deb  .word       0x00006DEB                   # sltu        $t5, $zero, $zero # 000005C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ac4u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 0)) ? 1 : 0);
label_262ac8:
    // 0x262ac8: 0x6dec  .word       0x00006DEC                   # dadd        $t5, $zero, $zero # 000005C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ac8u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 13, r); }
label_262acc:
    // 0x262acc: 0x6e75  .word       0x00006E75                   # INVALID     $zero, $zero, 0x6E75 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262accu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x262ACC raw=0x00006E75");
label_262ad0:
    // 0x262ad0: 0x6e76  tne         $zero, $zero, 441
    ctx->pc = 0x262ad0u;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262ad4:
    // 0x262ad4: 0x6ef0  tge         $zero, $zero, 443
    ctx->pc = 0x262ad4u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262ad8:
    // 0x262ad8: 0x6ef1  tgeu        $zero, $zero, 443
    ctx->pc = 0x262ad8u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262adc:
    // 0x262adc: 0x6f58  .word       0x00006F58                   # mult        $t5, $zero, $zero # 00000740 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262adcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
label_262ae0:
    // 0x262ae0: 0x6f59  .word       0x00006F59                   # multu       $zero, $zero # 00006F40 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ae0u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
label_262ae4:
    // 0x262ae4: 0x6fd0  .word       0x00006FD0                   # mfhi        $t5 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ae4u;
    SET_GPR_U64(ctx, 13, ctx->hi);
label_262ae8:
    // 0x262ae8: 0x6fd1  .word       0x00006FD1                   # mthi        $zero # 00006FC0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ae8u;
    ctx->hi = GPR_U64(ctx, 0);
label_262aec:
    // 0x262aec: 0x705d  .word       0x0000705D                   # dmultu      $zero, $zero # 00007040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262aecu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x262AEC raw=0x0000705D");
label_262af0:
    // 0x262af0: 0x705e  .word       0x0000705E                   # ddiv        $t6, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262af0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x262AF0 raw=0x0000705E");
label_262af4:
    // 0x262af4: 0x70ca  .word       0x000070CA                   # movz        $t6, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262af4u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0));
label_262af8:
    // 0x262af8: 0x70cb  .word       0x000070CB                   # movn        $t6, $zero, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262af8u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0));
label_262afc:
    // 0x262afc: 0x7138  dsll        $t6, $zero, 4
    ctx->pc = 0x262afcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) << 4);
label_262b00:
    // 0x262b00: 0x7139  .word       0x00007139                   # INVALID     $zero, $zero, 0x7139 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b00u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x262B00 raw=0x00007139");
label_262b04:
    // 0x262b04: 0x718e  .word       0x0000718E                   # INVALID     $zero, $zero, 0x718E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b04u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x262B04 raw=0x0000718E");
label_262b08:
    // 0x262b08: 0x718f  .word       0x0000718F                   # sync # 00007000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b08u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_262b0c:
    // 0x262b0c: 0x71cd  break       0, 455
    ctx->pc = 0x262b0cu;
    runtime->handleBreak(rdram, ctx);
label_262b10:
    // 0x262b10: 0x71ce  .word       0x000071CE                   # INVALID     $zero, $zero, 0x71CE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b10u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x262B10 raw=0x000071CE");
label_262b14:
    // 0x262b14: 0x7224  .word       0x00007224                   # and         $t6, $zero, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b14u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_262b18:
    // 0x262b18: 0x7225  .word       0x00007225                   # move        $t6, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b18u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
label_262b1c:
    // 0x262b1c: 0x728f  .word       0x0000728F                   # sync # 00007000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b1cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_262b20:
    // 0x262b20: 0x7290  .word       0x00007290                   # mfhi        $t6 # 00000280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b20u;
    SET_GPR_U64(ctx, 14, ctx->hi);
label_262b24:
    // 0x262b24: 0x7328  .word       0x00007328                   # mfsa        $t6 # 00000300 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262b24u;
    SET_GPR_U32(ctx, 14, ctx->sa);
label_262b28:
    // 0x262b28: 0x7329  .word       0x00007329                   # mtsa        $zero # 00007300 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262b28u;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_262b2c:
    // 0x262b2c: 0x73a5  .word       0x000073A5                   # move        $t6, $zero # 00000380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b2cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
label_262b30:
    // 0x262b30: 0x73a6  .word       0x000073A6                   # xor         $t6, $zero, $zero # 00000380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b30u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 0));
label_262b34:
    // 0x262b34: 0x742b  .word       0x0000742B                   # sltu        $t6, $zero, $zero # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b34u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 0)) ? 1 : 0);
label_262b38:
    // 0x262b38: 0x742c  .word       0x0000742C                   # dadd        $t6, $zero, $zero # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b38u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 14, r); }
label_262b3c:
    // 0x262b3c: 0x74a1  .word       0x000074A1                   # addu        $t6, $zero, $zero # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_262b40:
    // 0x262b40: 0x74a2  .word       0x000074A2                   # neg         $t6, $zero # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b40u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 0), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 14, (int32_t)tmp); }
label_262b44:
    // 0x262b44: 0x7501  .word       0x00007501                   # INVALID     $zero, $zero, 0x7501 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b44u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x262B44 raw=0x00007501");
label_262b48:
    // 0x262b48: 0x7502  srl         $t6, $zero, 20
    ctx->pc = 0x262b48u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 0), 20));
label_262b4c:
    // 0x262b4c: 0x7567  .word       0x00007567                   # not         $t6, $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b4cu;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 0)));
label_262b50:
    // 0x262b50: 0x7568  .word       0x00007568                   # mfsa        $t6 # 00000540 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262b50u;
    SET_GPR_U32(ctx, 14, ctx->sa);
label_262b54:
    // 0x262b54: 0x7582  srl         $t6, $zero, 22
    ctx->pc = 0x262b54u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 0), 22));
label_262b58:
    // 0x262b58: 0x7583  sra         $t6, $zero, 22
    ctx->pc = 0x262b58u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 0), 22));
label_262b5c:
    // 0x262b5c: 0x75a1  .word       0x000075A1                   # addu        $t6, $zero, $zero # 00000580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_262b60:
    // 0x262b60: 0x75a2  .word       0x000075A2                   # neg         $t6, $zero # 00000580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b60u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 0), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 14, (int32_t)tmp); }
label_262b64:
    // 0x262b64: 0x75b4  teq         $zero, $zero, 470
    ctx->pc = 0x262b64u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262b68:
    // 0x262b68: 0x75b5  .word       0x000075B5                   # INVALID     $zero, $zero, 0x75B5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b68u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x262B68 raw=0x000075B5");
label_262b6c:
    // 0x262b6c: 0x75c4  .word       0x000075C4                   # sllv        $t6, $zero, $zero # 000005C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b6cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_262b70:
    // 0x262b70: 0x75c5  .word       0x000075C5                   # INVALID     $zero, $zero, 0x75C5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b70u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x262B70 raw=0x000075C5");
label_262b74:
    // 0x262b74: 0x763e  dsrl32      $t6, $zero, 24
    ctx->pc = 0x262b74u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) >> (32 + 24));
label_262b78:
    // 0x262b78: 0x763f  dsra32      $t6, $zero, 24
    ctx->pc = 0x262b78u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 0) >> (32 + 24));
label_262b7c:
    // 0x262b7c: 0x768c  syscall     474
    ctx->pc = 0x262b7cu;
    ctx->pc = 0x262B80u;
runtime->handleSyscall(rdram, ctx, 0x1DAu);
label_262b80:
    // 0x262b80: 0x768d  break       0, 474
    ctx->pc = 0x262b80u;
    runtime->handleBreak(rdram, ctx);
label_262b84:
    // 0x262b84: 0x76dd  .word       0x000076DD                   # dmultu      $zero, $zero # 000076C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b84u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x262B84 raw=0x000076DD");
label_262b88:
    // 0x262b88: 0x76de  .word       0x000076DE                   # ddiv        $t6, $zero, $zero # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b88u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x262B88 raw=0x000076DE");
label_262b8c:
    // 0x262b8c: 0x7711  .word       0x00007711                   # mthi        $zero # 00007700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b8cu;
    ctx->hi = GPR_U64(ctx, 0);
label_262b90:
    // 0x262b90: 0x7712  .word       0x00007712                   # mflo        $t6 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b90u;
    SET_GPR_U64(ctx, 14, ctx->lo);
label_262b94:
    // 0x262b94: 0x7741  .word       0x00007741                   # INVALID     $zero, $zero, 0x7741 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262b94u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x262B94 raw=0x00007741");
label_262b98:
    // 0x262b98: 0x7742  srl         $t6, $zero, 29
    ctx->pc = 0x262b98u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 0), 29));
label_262b9c:
    // 0x262b9c: 0x7774  teq         $zero, $zero, 477
    ctx->pc = 0x262b9cu;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262ba0:
    // 0x262ba0: 0x7775  .word       0x00007775                   # INVALID     $zero, $zero, 0x7775 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ba0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x262BA0 raw=0x00007775");
label_262ba4:
    // 0x262ba4: 0x77a8  .word       0x000077A8                   # mfsa        $t6 # 00000780 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262ba4u;
    SET_GPR_U32(ctx, 14, ctx->sa);
label_262ba8:
    // 0x262ba8: 0x77a9  .word       0x000077A9                   # mtsa        $zero # 00007780 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262ba8u;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_262bac:
    // 0x262bac: 0x77dc  .word       0x000077DC                   # dmult       $zero, $zero # 000077C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262bacu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x262BAC raw=0x000077DC");
label_262bb0:
    // 0x262bb0: 0x77dd  .word       0x000077DD                   # dmultu      $zero, $zero # 000077C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262bb0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x262BB0 raw=0x000077DD");
label_262bb4:
    // 0x262bb4: 0x78bb  dsra        $t7, $zero, 2
    ctx->pc = 0x262bb4u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 0) >> 2);
label_262bb8:
    // 0x262bb8: 0x78bc  dsll32      $t7, $zero, 2
    ctx->pc = 0x262bb8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) << (32 + 2));
label_262bbc:
    // 0x262bbc: 0x7a2e  .word       0x00007A2E                   # dsub        $t7, $zero, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262bbcu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 15, r); }
label_262bc0:
    // 0x262bc0: 0x7a2f  .word       0x00007A2F                   # dsubu       $t7, $zero, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262bc0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
label_262bc4:
    // 0x262bc4: 0x7ad3  .word       0x00007AD3                   # mtlo        $zero # 00007AC0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262bc4u;
    ctx->lo = GPR_U64(ctx, 0);
label_262bc8:
    // 0x262bc8: 0x7ad4  .word       0x00007AD4                   # dsllv       $t7, $zero, $zero # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262bc8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) << (GPR_U32(ctx, 0) & 0x3F));
label_262bcc:
    // 0x262bcc: 0x7bbf  dsra32      $t7, $zero, 14
    ctx->pc = 0x262bccu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 0) >> (32 + 14));
label_262bd0:
    // 0x262bd0: 0x7bc0  sll         $t7, $zero, 15
    ctx->pc = 0x262bd0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 0), 15));
label_262bd4:
    // 0x262bd4: 0x7bed  .word       0x00007BED                   # daddu       $t7, $zero, $zero # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262bd4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_262bd8:
    // 0x262bd8: 0x7bee  .word       0x00007BEE                   # dsub        $t7, $zero, $zero # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262bd8u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 15, r); }
label_262bdc:
    // 0x262bdc: 0x7c93  .word       0x00007C93                   # mtlo        $zero # 00007C80 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262bdcu;
    ctx->lo = GPR_U64(ctx, 0);
label_262be0:
    // 0x262be0: 0x7c94  .word       0x00007C94                   # dsllv       $t7, $zero, $zero # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262be0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) << (GPR_U32(ctx, 0) & 0x3F));
label_262be4:
    // 0x262be4: 0x7d68  .word       0x00007D68                   # mfsa        $t7 # 00000540 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262be4u;
    SET_GPR_U32(ctx, 15, ctx->sa);
label_262be8:
    // 0x262be8: 0x7d69  .word       0x00007D69                   # mtsa        $zero # 00007D40 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262be8u;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_262bec:
    // 0x262bec: 0x7e65  .word       0x00007E65                   # move        $t7, $zero # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262becu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
label_262bf0:
    // 0x262bf0: 0x7e66  .word       0x00007E66                   # xor         $t7, $zero, $zero # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262bf0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 0));
label_262bf4:
    // 0x262bf4: 0x7ecd  break       0, 507
    ctx->pc = 0x262bf4u;
    runtime->handleBreak(rdram, ctx);
label_262bf8:
    // 0x262bf8: 0x7ece  .word       0x00007ECE                   # INVALID     $zero, $zero, 0x7ECE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262bf8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x262BF8 raw=0x00007ECE");
label_262bfc:
    // 0x262bfc: 0x8029  .word       0x00008029                   # mtsa        $zero # 00008000 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262bfcu;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_262c00:
    // 0x262c00: 0x802a  slt         $s0, $zero, $zero
    ctx->pc = 0x262c00u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
label_262c04:
    // 0x262c04: 0x8172  tlt         $zero, $zero, 517
    ctx->pc = 0x262c04u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262c08:
    // 0x262c08: 0x8173  tltu        $zero, $zero, 517
    ctx->pc = 0x262c08u;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262c0c:
    // 0x262c0c: 0x820b  .word       0x0000820B                   # movn        $s0, $zero, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262c0cu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0));
label_262c10:
    // 0x262c10: 0x820c  syscall     520
    ctx->pc = 0x262c10u;
    ctx->pc = 0x262C14u;
runtime->handleSyscall(rdram, ctx, 0x208u);
label_262c14:
    // 0x262c14: 0x83c9  .word       0x000083C9                   # jalr        $s0, $zero # 000003C0 <InstrIdType: CPU_SPECIAL>
label_262c18:
    if (ctx->pc == 0x262C18u) {
        ctx->pc = 0x262C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262C14u;
        // 0x262c18: 0x83ca  .word       0x000083CA                   # movz        $s0, $zero, $zero # 000003C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262C1Cu;
        goto label_262c1c;
    }
    ctx->pc = 0x262C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        SET_GPR_U32(ctx, 16, 0x262C1Cu);
        ctx->pc = 0x262C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262C14u;
        // 0x262c18: 0x83ca  .word       0x000083CA                   # movz        $s0, $zero, $zero # 000003C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262C14u, 0x262C1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x262C1Cu;
label_262c1c:
    // 0x262c1c: 0x850a  .word       0x0000850A                   # movz        $s0, $zero, $zero # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262c1cu;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0));
label_262c20:
    // 0x262c20: 0x850b  .word       0x0000850B                   # movn        $s0, $zero, $zero # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262c20u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0));
label_262c24:
    // 0x262c24: 0x85c9  .word       0x000085C9                   # jalr        $s0, $zero # 000005C0 <InstrIdType: CPU_SPECIAL>
label_262c28:
    if (ctx->pc == 0x262C28u) {
        ctx->pc = 0x262C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262C24u;
        // 0x262c28: 0x85ca  .word       0x000085CA                   # movz        $s0, $zero, $zero # 000005C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262C2Cu;
        goto label_262c2c;
    }
    ctx->pc = 0x262C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        SET_GPR_U32(ctx, 16, 0x262C2Cu);
        ctx->pc = 0x262C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262C24u;
        // 0x262c28: 0x85ca  .word       0x000085CA                   # movz        $s0, $zero, $zero # 000005C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262C24u, 0x262C2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x262C2Cu;
label_262c2c:
    // 0x262c2c: 0x8639  .word       0x00008639                   # INVALID     $zero, $zero, -0x79C7 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262c2cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x262C2C raw=0x00008639");
label_262c30:
    // 0x262c30: 0x863a  dsrl        $s0, $zero, 24
    ctx->pc = 0x262c30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) >> 24);
label_262c34:
    // 0x262c34: 0x869f  .word       0x0000869F                   # ddivu       $s0, $zero, $zero # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262c34u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x262C34 raw=0x0000869F");
label_262c38:
    // 0x262c38: 0x86a0  .word       0x000086A0                   # add         $s0, $zero, $zero # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262c38u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 16, (int32_t)result);     } }
label_262c3c:
    // 0x262c3c: 0x86ed  .word       0x000086ED                   # daddu       $s0, $zero, $zero # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262c3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_262c40:
    // 0x262c40: 0x86ee  .word       0x000086EE                   # dsub        $s0, $zero, $zero # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262c40u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 16, r); }
label_262c44:
    // 0x262c44: 0x87c3  sra         $s0, $zero, 31
    ctx->pc = 0x262c44u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 0), 31));
label_262c48:
    // 0x262c48: 0x87c4  .word       0x000087C4                   # sllv        $s0, $zero, $zero # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262c48u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_262c4c:
    // 0x262c4c: 0x88fe  dsrl32      $s1, $zero, 3
    ctx->pc = 0x262c4cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) >> (32 + 3));
label_262c50:
    // 0x262c50: 0x88ff  dsra32      $s1, $zero, 3
    ctx->pc = 0x262c50u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 0) >> (32 + 3));
label_262c54:
    // 0x262c54: 0x8949  .word       0x00008949                   # jalr        $s1, $zero # 00000140 <InstrIdType: CPU_SPECIAL>
label_262c58:
    if (ctx->pc == 0x262C58u) {
        ctx->pc = 0x262C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262C54u;
        // 0x262c58: 0x894a  .word       0x0000894A                   # movz        $s1, $zero, $zero # 00000140 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262C5Cu;
        goto label_262c5c;
    }
    ctx->pc = 0x262C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        SET_GPR_U32(ctx, 17, 0x262C5Cu);
        ctx->pc = 0x262C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262C54u;
        // 0x262c58: 0x894a  .word       0x0000894A                   # movz        $s1, $zero, $zero # 00000140 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262C54u, 0x262C5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x262C5Cu;
label_262c5c:
    // 0x262c5c: 0x89f4  teq         $zero, $zero, 551
    ctx->pc = 0x262c5cu;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262c60:
    // 0x262c60: 0x89f5  .word       0x000089F5                   # INVALID     $zero, $zero, -0x760B # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262c60u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x262C60 raw=0x000089F5");
label_262c64:
    // 0x262c64: 0x8bb9  .word       0x00008BB9                   # INVALID     $zero, $zero, -0x7447 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262c64u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x262C64 raw=0x00008BB9");
label_262c68:
    // 0x262c68: 0x8bba  dsrl        $s1, $zero, 14
    ctx->pc = 0x262c68u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) >> 14);
label_262c6c:
    // 0x262c6c: 0x8d24  .word       0x00008D24                   # and         $s1, $zero, $zero # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262c6cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_262c70:
    // 0x262c70: 0x8d25  .word       0x00008D25                   # move        $s1, $zero # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262c70u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
label_262c74:
    // 0x262c74: 0x8eb2  tlt         $zero, $zero, 570
    ctx->pc = 0x262c74u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262c78:
    // 0x262c78: 0x8eb3  tltu        $zero, $zero, 570
    ctx->pc = 0x262c78u;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262c7c:
    // 0x262c7c: 0x9070  tge         $zero, $zero, 577
    ctx->pc = 0x262c7cu;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262c80:
    // 0x262c80: 0x9071  tgeu        $zero, $zero, 577
    ctx->pc = 0x262c80u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262c84:
    // 0x262c84: 0x912b  .word       0x0000912B                   # sltu        $s2, $zero, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262c84u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 0)) ? 1 : 0);
label_262c88:
    // 0x262c88: 0x912c  .word       0x0000912C                   # dadd        $s2, $zero, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262c88u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 18, r); }
label_262c8c:
    // 0x262c8c: 0x9291  .word       0x00009291                   # mthi        $zero # 00009280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262c8cu;
    ctx->hi = GPR_U64(ctx, 0);
label_262c90:
    // 0x262c90: 0x9292  .word       0x00009292                   # mflo        $s2 # 00000280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262c90u;
    SET_GPR_U64(ctx, 18, ctx->lo);
label_262c94:
    // 0x262c94: 0x92cf  .word       0x000092CF                   # sync # 00009000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262c94u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_262c98:
    // 0x262c98: 0x92d0  .word       0x000092D0                   # mfhi        $s2 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262c98u;
    SET_GPR_U64(ctx, 18, ctx->hi);
label_262c9c:
    // 0x262c9c: 0x9404  .word       0x00009404                   # sllv        $s2, $zero, $zero # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262c9cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_262ca0:
    // 0x262ca0: 0x9405  .word       0x00009405                   # INVALID     $zero, $zero, -0x6BFB # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ca0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x262CA0 raw=0x00009405");
label_262ca4:
    // 0x262ca4: 0x9405  .word       0x00009405                   # INVALID     $zero, $zero, -0x6BFB # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ca4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x262CA4 raw=0x00009405");
label_262ca8:
    // 0x262ca8: 0x9406  .word       0x00009406                   # srlv        $s2, $zero, $zero # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ca8u;
    SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_262cac:
    // 0x262cac: 0x96e4  .word       0x000096E4                   # and         $s2, $zero, $zero # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262cacu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_262cb0:
    // 0x262cb0: 0xbffef  .word       0x000BFFEF                   # dsubu       $ra, $zero, $t3 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262cb0u;
    SET_GPR_U64(ctx, 31, GPR_U64(ctx, 0) - GPR_U64(ctx, 11));
label_262cb4:
    // 0x262cb4: 0xa0025  or          $zero, $zero, $t2
    ctx->pc = 0x262cb4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) | GPR_U64(ctx, 10));
label_262cb8:
    // 0x262cb8: 0xff9cff87  sd          $gp, -0x79($gp)
    ctx->pc = 0x262cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 4294967175), GPR_U64(ctx, 28));
label_262cbc:
    // 0x262cbc: 0xff66ff7f  sd          $a2, -0x81($k1)
    ctx->pc = 0x262cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 27), 4294967167), GPR_U64(ctx, 6));
label_262cc0:
    // 0x262cc0: 0x220014  dsllv       $zero, $v0, $at
    ctx->pc = 0x262cc0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 2) << (GPR_U32(ctx, 1) & 0x3F));
label_262cc4:
    // 0x262cc4: 0x250036  tne         $at, $a1, 0
    ctx->pc = 0x262cc4u;
    if (GPR_U64(ctx, 1) != GPR_U64(ctx, 5)) { runtime->handleTrap(rdram, ctx); }
label_262cc8:
    // 0x262cc8: 0xff9fff92  sd          $ra, -0x6E($gp)
    ctx->pc = 0x262cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 4294967186), GPR_U64(ctx, 31));
label_262ccc:
    // 0x262ccc: 0xff7fff8d  sd          $ra, -0x73($k1)
    ctx->pc = 0x262cccu;
    WRITE64(ADD32(GPR_U32(ctx, 27), 4294967181), GPR_U64(ctx, 31));
label_262cd0:
    // 0x262cd0: 0x2e0019  multu       $at, $t6
    ctx->pc = 0x262cd0u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 1) * (uint64_t)GPR_U32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_262cd4:
    // 0x262cd4: 0x37004c  .word       0x0037004C                   # syscall     1 # 00370000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262cd4u;
    ctx->pc = 0x262CD8u;
runtime->handleSyscall(rdram, ctx, 0xDC01u);
label_262cd8:
    // 0x262cd8: 0xff86ff73  sd          $a2, -0x8D($gp)
    ctx->pc = 0x262cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 4294967155), GPR_U64(ctx, 6));
label_262cdc:
    // 0x262cdc: 0xff57ff69  sd          $s7, -0x97($k0)
    ctx->pc = 0x262cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 26), 4294967145), GPR_U64(ctx, 23));
label_262ce0:
    // 0x262ce0: 0xff90ff74  sd          $s0, -0x8C($gp)
    ctx->pc = 0x262ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 4294967156), GPR_U64(ctx, 16));
label_262ce4:
    // 0x262ce4: 0xff93ffab  sd          $s3, -0x55($gp)
    ctx->pc = 0x262ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 4294967211), GPR_U64(ctx, 19));
label_262ce8:
    // 0x262ce8: 0xffe7ffd3  sd          $a3, -0x2D($ra)
    ctx->pc = 0x262ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967251), GPR_U64(ctx, 7));
label_262cec:
    // 0x262cec: 0xffbaffce  sd          $k0, -0x32($sp)
    ctx->pc = 0x262cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4294967246), GPR_U64(ctx, 26));
label_262cf0:
    // 0x262cf0: 0xffbcff98  sd          $gp, -0x68($sp)
    ctx->pc = 0x262cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4294967192), GPR_U64(ctx, 28));
label_262cf4:
    // 0x262cf4: 0xffa9ffcd  sd          $t1, -0x33($sp)
    ctx->pc = 0x262cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4294967245), GPR_U64(ctx, 9));
label_262cf8:
    // 0x262cf8: 0xffdaffbd  sd          $k0, -0x43($fp)
    ctx->pc = 0x262cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 4294967229), GPR_U64(ctx, 26));
label_262cfc:
    // 0x262cfc: 0xffafffc9  sd          $t7, -0x37($sp)
    ctx->pc = 0x262cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4294967241), GPR_U64(ctx, 15));
label_262d00:
    // 0x262d00: 0xffefffd8  sd          $t7, -0x28($ra)
    ctx->pc = 0x262d00u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967256), GPR_U64(ctx, 15));
label_262d04:
    // 0x262d04: 0xfff0000d  sd          $s0, 0xD($ra)
    ctx->pc = 0x262d04u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 13), GPR_U64(ctx, 16));
label_262d08:
    // 0x262d08: 0xfff9ffe7  sd          $t9, -0x19($ra)
    ctx->pc = 0x262d08u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967271), GPR_U64(ctx, 25));
label_262d0c:
    // 0x262d0c: 0xffd1ffe5  sd          $s1, -0x1B($fp)
    ctx->pc = 0x262d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 4294967269), GPR_U64(ctx, 17));
label_262d10:
    // 0x262d10: 0xfffdffe6  sd          $sp, -0x1A($ra)
    ctx->pc = 0x262d10u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967270), GPR_U64(ctx, 29));
label_262d14:
    // 0x262d14: 0x16  dsrlv       $zero, $zero, $zero
    ctx->pc = 0x262d14u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_262d18:
    // 0x262d18: 0x120001  .word       0x00120001                   # INVALID     $zero, $s2, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262d18u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x262D18 raw=0x00120001");
label_262d1c:
    // 0x262d1c: 0xfff00001  sd          $s0, 0x1($ra)
    ctx->pc = 0x262d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 1), GPR_U64(ctx, 16));
label_262d20:
    // 0x262d20: 0xff52ff3a  sd          $s2, -0xC6($k0)
    ctx->pc = 0x262d20u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 4294967098), GPR_U64(ctx, 18));
label_262d24:
    // 0x262d24: 0xff4cff64  sd          $t4, -0x9C($k0)
    ctx->pc = 0x262d24u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 4294967140), GPR_U64(ctx, 12));
label_262d28:
    // 0x262d28: 0x2b001f  ddivu       $zero, $at, $t3
    ctx->pc = 0x262d28u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x262D28 raw=0x002B001F");
label_262d2c:
    // 0x262d2c: 0xe0019  multu       $zero, $t6
    ctx->pc = 0x262d2cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_262d30:
    // 0x262d30: 0xff56ff39  sd          $s6, -0xC7($k0)
    ctx->pc = 0x262d30u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 4294967097), GPR_U64(ctx, 22));
label_262d34:
    // 0x262d34: 0xff4bff6a  sd          $t3, -0x96($k0)
    ctx->pc = 0x262d34u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 4294967146), GPR_U64(ctx, 11));
label_262d38:
    // 0x262d38: 0x4c003c  .word       0x004C003C                   # dsll32      $zero, $t4, 0 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262d38u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 12) << (32 + 0));
label_262d3c:
    // 0x262d3c: 0x280039  .word       0x00280039                   # INVALID     $at, $t0, 0x39 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262d3cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x262D3C raw=0x00280039");
label_262d40:
    // 0x262d40: 0xfefbfed8  sd          $k1, -0x128($s7)
    ctx->pc = 0x262d40u;
    WRITE64(ADD32(GPR_U32(ctx, 23), 4294967000), GPR_U64(ctx, 27));
label_262d44:
    // 0x262d44: 0xfefbff19  sd          $k1, -0xE7($s7)
    ctx->pc = 0x262d44u;
    WRITE64(ADD32(GPR_U32(ctx, 23), 4294967065), GPR_U64(ctx, 27));
label_262d48:
    // 0x262d48: 0x160004  sllv        $zero, $s6, $zero
    ctx->pc = 0x262d48u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 22), GPR_U32(ctx, 0) & 0x1F));
label_262d4c:
    // 0x262d4c: 0xffdbffec  sd          $k1, -0x14($fp)
    ctx->pc = 0x262d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 4294967276), GPR_U64(ctx, 27));
label_262d50:
    // 0x262d50: 0xff1afefb  sd          $k0, -0x105($t8)
    ctx->pc = 0x262d50u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294967035), GPR_U64(ctx, 26));
label_262d54:
    // 0x262d54: 0xff0eff2f  sd          $t6, -0xD1($t8)
    ctx->pc = 0x262d54u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294967087), GPR_U64(ctx, 14));
label_262d58:
    // 0x262d58: 0x2b0004  sllv        $zero, $t3, $at
    ctx->pc = 0x262d58u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 1) & 0x1F));
label_262d5c:
    // 0x262d5c: 0xfffd0012  sd          $sp, 0x12($ra)
    ctx->pc = 0x262d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 18), GPR_U64(ctx, 29));
label_262d60:
    // 0x262d60: 0x7f0069  .word       0x007F0069                   # mtsa        $v1 # 001F0040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262d60u;
    ctx->sa = GPR_U32(ctx, 3) & 0x7F;
label_262d64:
    // 0x262d64: 0x820097  .word       0x00820097                   # dsrav       $zero, $v0, $a0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262d64u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 2) >> (GPR_U32(ctx, 4) & 0x3F));
label_262d68:
    // 0x262d68: 0xffc3ffb1  sd          $v1, -0x4F($fp)
    ctx->pc = 0x262d68u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 4294967217), GPR_U64(ctx, 3));
label_262d6c:
    // 0x262d6c: 0xff96ffa8  sd          $s6, -0x58($gp)
    ctx->pc = 0x262d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 28), 4294967208), GPR_U64(ctx, 22));
label_262d70:
    // 0x262d70: 0x9d0087  .word       0x009D0087                   # srav        $zero, $sp, $a0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262d70u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 29), GPR_U32(ctx, 4) & 0x1F));
label_262d74:
    // 0x262d74: 0x9d00b4  teq         $a0, $sp, 2
    ctx->pc = 0x262d74u;
    if (GPR_U64(ctx, 4) == GPR_U64(ctx, 29)) { runtime->handleTrap(rdram, ctx); }
label_262d78:
    // 0x262d78: 0xffcdffbb  sd          $t5, -0x45($fp)
    ctx->pc = 0x262d78u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 4294967227), GPR_U64(ctx, 13));
label_262d7c:
    // 0x262d7c: 0xffa4ffb6  sd          $a0, -0x4A($sp)
    ctx->pc = 0x262d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4294967222), GPR_U64(ctx, 4));
label_262d80:
    // 0x262d80: 0x11800e3  .word       0x011800E3                   # subu        $zero, $t0, $t8 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262d80u;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 24)));
label_262d84:
    // 0x262d84: 0x1080138  .word       0x01080138                   # dsll        $zero, $t0, 4 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262d84u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 8) << 4);
label_262d88:
    // 0x262d88: 0xffa5ff7c  sd          $a1, -0x84($sp)
    ctx->pc = 0x262d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4294967164), GPR_U64(ctx, 5));
label_262d8c:
    // 0x262d8c: 0xff5dff86  sd          $sp, -0x7A($k0)
    ctx->pc = 0x262d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 26), 4294967174), GPR_U64(ctx, 29));
label_262d90:
    // 0x262d90: 0xf000cf  .word       0x00F000CF                   # sync # 00F00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262d90u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_262d94:
    // 0x262d94: 0xfe011e  .word       0x00FE011E                   # ddiv        $zero, $a3, $fp # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262d94u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x262D94 raw=0x00FE011E");
label_262d98:
    // 0x262d98: 0x4d002d  daddu       $zero, $v0, $t5
    ctx->pc = 0x262d98u;
    SET_GPR_U64(ctx, 0, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 13));
label_262d9c:
    // 0x262d9c: 0xd0029  .word       0x000D0029                   # mtsa        $zero # 000D0000 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x262d9cu;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_262da0:
    // 0x262da0: 0xffb0ff79  sd          $s0, -0x87($sp)
    ctx->pc = 0x262da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4294967161), GPR_U64(ctx, 16));
label_262da4:
    // 0x262da4: 0xffaaffe0  sd          $t2, -0x20($sp)
    ctx->pc = 0x262da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4294967264), GPR_U64(ctx, 10));
label_262da8:
    // 0x262da8: 0x960073  tltu        $a0, $s6, 1
    ctx->pc = 0x262da8u;
    if (GPR_U64(ctx, 4) < GPR_U64(ctx, 22)) { runtime->handleTrap(rdram, ctx); }
label_262dac:
    // 0x262dac: 0x4b006a  .word       0x004B006A                   # slt         $zero, $v0, $t3 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262dacu;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
label_262db0:
    // 0x262db0: 0x4d003b  .word       0x004D003B                   # dsra        $zero, $t5, 0 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262db0u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 13) >> 0);
label_262db4:
    // 0x262db4: 0x4a005c  .word       0x004A005C                   # dmult       $v0, $t2 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262db4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x262DB4 raw=0x004A005C");
label_262db8:
    // 0x262db8: 0xff8bff7a  sd          $t3, -0x86($gp)
    ctx->pc = 0x262db8u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 4294967162), GPR_U64(ctx, 11));
label_262dbc:
    // 0x262dbc: 0xff6cff7e  sd          $t4, -0x82($k1)
    ctx->pc = 0x262dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 27), 4294967166), GPR_U64(ctx, 12));
label_262dc0:
    // 0x262dc0: 0x24ffed  .word       0x0024FFED                   # daddu       $ra, $at, $a0 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262dc0u;
    SET_GPR_U64(ctx, 31, (uint64_t)GPR_U64(ctx, 1) + (uint64_t)GPR_U64(ctx, 4));
label_262dc4:
    // 0x262dc4: 0x1d0053  .word       0x001D0053                   # mtlo        $zero # 001D0040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262dc4u;
    ctx->lo = GPR_U64(ctx, 0);
label_262dc8:
    // 0x262dc8: 0xca009c  .word       0x00CA009C                   # dmult       $a2, $t2 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262dc8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x262DC8 raw=0x00CA009C");
label_262dcc:
    // 0x262dcc: 0x7a00a3  .word       0x007A00A3                   # subu        $zero, $v1, $k0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262dccu;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 26)));
label_262dd0:
    // 0x262dd0: 0xff640018  sd          $a0, 0x18($k1)
    ctx->pc = 0x262dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 27), 24), GPR_U64(ctx, 4));
label_262dd4:
    // 0x262dd4: 0xff640018  sd          $a0, 0x18($k1)
    ctx->pc = 0x262dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 27), 24), GPR_U64(ctx, 4));
label_262dd8:
    // 0x262dd8: 0xfff0002a  sd          $s0, 0x2A($ra)
    ctx->pc = 0x262dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 42), GPR_U64(ctx, 16));
label_262ddc:
    // 0x262ddc: 0xffecffac  sd          $t4, -0x54($ra)
    ctx->pc = 0x262ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967212), GPR_U64(ctx, 12));
label_262de0:
    // 0x262de0: 0xffe00086  sd          $zero, 0x86($ra)
    ctx->pc = 0x262de0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 134), GPR_U64(ctx, 0));
label_262de4:
    // 0x262de4: 0xffa000f7  sd          $zero, 0xF7($sp)
    ctx->pc = 0x262de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 247), GPR_U64(ctx, 0));
label_262de8:
    // 0x262de8: 0x2e00f0  tge         $at, $t6, 3
    ctx->pc = 0x262de8u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 14)) { runtime->handleTrap(rdram, ctx); }
label_262dec:
    // 0x262dec: 0x2cff6e  .word       0x002CFF6E                   # dsub        $ra, $at, $t4 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262decu;
    { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 12); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 31, r); }
label_262df0:
    // 0x262df0: 0xff24  .word       0x0000FF24                   # and         $ra, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262df0u;
    SET_GPR_U64(ctx, 31, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_262df4:
    // 0x262df4: 0x60ffb0  tge         $v1, $zero, 1022
    ctx->pc = 0x262df4u;
    if (GPR_S64(ctx, 3) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_262df8:
    // 0x262df8: 0x9f0021  addu        $zero, $a0, $ra
    ctx->pc = 0x262df8u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 31)));
label_262dfc:
    // 0x262dfc: 0xff83000a  sd          $v1, 0xA($gp)
    ctx->pc = 0x262dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 28), 10), GPR_U64(ctx, 3));
label_262e00:
    // 0x262e00: 0xff83000a  sd          $v1, 0xA($gp)
    ctx->pc = 0x262e00u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 10), GPR_U64(ctx, 3));
label_262e04:
    // 0x262e04: 0xff6e0032  sd          $t6, 0x32($k1)
    ctx->pc = 0x262e04u;
    WRITE64(ADD32(GPR_U32(ctx, 27), 50), GPR_U64(ctx, 14));
label_262e08:
    // 0x262e08: 0xff920024  sd          $s2, 0x24($gp)
    ctx->pc = 0x262e08u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 36), GPR_U64(ctx, 18));
label_262e0c:
    // 0x262e0c: 0xffe8ffef  sd          $t0, -0x11($ra)
    ctx->pc = 0x262e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967279), GPR_U64(ctx, 8));
label_262e10:
    // 0x262e10: 0x1fffe  dsrl32      $ra, $at, 31
    ctx->pc = 0x262e10u;
    SET_GPR_U64(ctx, 31, GPR_U64(ctx, 1) >> (32 + 31));
label_262e14:
    // 0x262e14: 0xffd2ff90  sd          $s2, -0x70($fp)
    ctx->pc = 0x262e14u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 4294967184), GPR_U64(ctx, 18));
label_262e18:
    // 0x262e18: 0xffd2ffd8  sd          $s2, -0x28($fp)
    ctx->pc = 0x262e18u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 4294967256), GPR_U64(ctx, 18));
label_262e1c:
    // 0x262e1c: 0xffcdffb9  sd          $t5, -0x47($fp)
    ctx->pc = 0x262e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 4294967225), GPR_U64(ctx, 13));
label_262e20:
    // 0x262e20: 0xffb9ffa6  sd          $t9, -0x5A($sp)
    ctx->pc = 0x262e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4294967206), GPR_U64(ctx, 25));
label_262e24:
    // 0x262e24: 0xffa90080  sd          $t1, 0x80($sp)
    ctx->pc = 0x262e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 9));
label_262e28:
    // 0x262e28: 0xffb7009c  sd          $s7, 0x9C($sp)
    ctx->pc = 0x262e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 156), GPR_U64(ctx, 23));
label_262e2c:
    // 0x262e2c: 0xff7c0101  sd          $gp, 0x101($k1)
    ctx->pc = 0x262e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 27), 257), GPR_U64(ctx, 28));
label_262e30:
    // 0x262e30: 0xff880110  sd          $t0, 0x110($gp)
    ctx->pc = 0x262e30u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 272), GPR_U64(ctx, 8));
label_262e34:
    // 0x262e34: 0x72ffb2  tlt         $v1, $s2, 1022
    ctx->pc = 0x262e34u;
    if (GPR_S64(ctx, 3) < GPR_S64(ctx, 18)) { runtime->handleTrap(rdram, ctx); }
label_262e38:
    // 0x262e38: 0x72ffb2  tlt         $v1, $s2, 1022
    ctx->pc = 0x262e38u;
    if (GPR_S64(ctx, 3) < GPR_S64(ctx, 18)) { runtime->handleTrap(rdram, ctx); }
label_262e3c:
    // 0x262e3c: 0x2aff4e  .word       0x002AFF4E                   # INVALID     $at, $t2, -0xB2 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262e3cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x262E3C raw=0x002AFF4E");
label_262e40:
    // 0x262e40: 0x3bff4f  .word       0x003BFF4F                   # sync.p # 003BF800 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262e40u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_262e44:
    // 0x262e44: 0x1bff4e  .word       0x001BFF4E                   # INVALID     $zero, $k1, -0xB2 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262e44u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x262E44 raw=0x001BFF4E");
label_262e48:
    // 0x262e48: 0xff7c004b  sd          $gp, 0x4B($k1)
    ctx->pc = 0x262e48u;
    WRITE64(ADD32(GPR_U32(ctx, 27), 75), GPR_U64(ctx, 28));
label_262e4c:
    // 0x262e4c: 0x0  nop
    ctx->pc = 0x262e4cu;
    // NOP
label_262e50:
    // 0x262e50: 0x1020100  .word       0x01020100                   # sll         $zero, $v0, 4 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262e50u;
    
label_262e54:
    // 0x262e54: 0x1030101  .word       0x01030101                   # INVALID     $t0, $v1, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262e54u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x262E54 raw=0x01030101");
label_262e58:
    // 0x262e58: 0xc00000  .word       0x00C00000                   # sll         $zero, $zero, 0 # 00C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262e58u;
    // NOP
label_262e5c:
    // 0x262e5c: 0x1140112  .word       0x01140112                   # mflo        $zero # 01140100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262e5cu;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_262e60:
    // 0x262e60: 0x1150113  .word       0x01150113                   # mtlo        $t0 # 00150100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262e60u;
    ctx->lo = GPR_U64(ctx, 8);
label_262e64:
    // 0x262e64: 0xc00000  .word       0x00C00000                   # sll         $zero, $zero, 0 # 00C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262e64u;
    // NOP
label_262e68:
    // 0x262e68: 0xfc00fc  .word       0x00FC00FC                   # dsll32      $zero, $gp, 3 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262e68u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 28) << (32 + 3));
label_262e6c:
    // 0x262e6c: 0xfc00fc  .word       0x00FC00FC                   # dsll32      $zero, $gp, 3 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262e6cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 28) << (32 + 3));
label_262e70:
    // 0x262e70: 0xc00000  .word       0x00C00000                   # sll         $zero, $zero, 0 # 00C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262e70u;
    // NOP
label_262e74:
    // 0x262e74: 0x1050105  .word       0x01050105                   # INVALID     $t0, $a1, 0x105 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262e74u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x262E74 raw=0x01050105");
label_262e78:
    // 0x262e78: 0x1050105  .word       0x01050105                   # INVALID     $t0, $a1, 0x105 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262e78u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x262E78 raw=0x01050105");
label_262e7c:
    // 0x262e7c: 0xc00000  .word       0x00C00000                   # sll         $zero, $zero, 0 # 00C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262e7cu;
    // NOP
label_262e80:
    // 0x262e80: 0xfa00fa  .word       0x00FA00FA                   # dsrl        $zero, $k0, 3 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262e80u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 26) >> 3);
label_262e84:
    // 0x262e84: 0xfa00fa  .word       0x00FA00FA                   # dsrl        $zero, $k0, 3 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262e84u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 26) >> 3);
label_262e88:
    // 0x262e88: 0xc00000  .word       0x00C00000                   # sll         $zero, $zero, 0 # 00C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262e88u;
    // NOP
label_262e8c:
    // 0x262e8c: 0xfd00fd  .word       0x00FD00FD                   # INVALID     $a3, $sp, 0xFD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262e8cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x262E8C raw=0x00FD00FD");
label_262e90:
    // 0x262e90: 0xfd00fd  .word       0x00FD00FD                   # INVALID     $a3, $sp, 0xFD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262e90u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x262E90 raw=0x00FD00FD");
label_262e94:
    // 0x262e94: 0xc00000  .word       0x00C00000                   # sll         $zero, $zero, 0 # 00C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262e94u;
    // NOP
label_262e98:
    // 0x262e98: 0x10a0108  .word       0x010A0108                   # jr          $t0 # 000A0100 <InstrIdType: CPU_SPECIAL>
label_262e9c:
    if (ctx->pc == 0x262E9Cu) {
        ctx->pc = 0x262E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262E98u;
        // 0x262e9c: 0x10b0109  .word       0x010B0109                   # jalr        $zero, $t0 # 000B0100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262EA0u;
        goto label_262ea0;
    }
    ctx->pc = 0x262E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 8);
        ctx->pc = 0x262E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262E98u;
        // 0x262e9c: 0x10b0109  .word       0x010B0109                   # jalr        $zero, $t0 # 000B0100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262E98u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x262EA0u;
label_262ea0:
    // 0x262ea0: 0xc00000  .word       0x00C00000                   # sll         $zero, $zero, 0 # 00C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ea0u;
    // NOP
label_262ea4:
    // 0x262ea4: 0x10a0108  .word       0x010A0108                   # jr          $t0 # 000A0100 <InstrIdType: CPU_SPECIAL>
label_262ea8:
    if (ctx->pc == 0x262EA8u) {
        ctx->pc = 0x262EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262EA4u;
        // 0x262ea8: 0x10b0109  .word       0x010B0109                   # jalr        $zero, $t0 # 000B0100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262EACu;
        goto label_262eac;
    }
    ctx->pc = 0x262EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 8);
        ctx->pc = 0x262EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262EA4u;
        // 0x262ea8: 0x10b0109  .word       0x010B0109                   # jalr        $zero, $t0 # 000B0100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262EA4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x262EACu;
label_262eac:
    // 0x262eac: 0x400000  .word       0x00400000                   # sll         $zero, $zero, 0 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262eacu;
    // NOP
label_262eb0:
    // 0x262eb0: 0x10e010e  .word       0x010E010E                   # INVALID     $t0, $t6, 0x10E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262eb0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x262EB0 raw=0x010E010E");
label_262eb4:
    // 0x262eb4: 0x10e010e  .word       0x010E010E                   # INVALID     $t0, $t6, 0x10E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262eb4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x262EB4 raw=0x010E010E");
label_262eb8:
    // 0x262eb8: 0xa00000  .word       0x00A00000                   # sll         $zero, $zero, 0 # 00A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262eb8u;
    // NOP
label_262ebc:
    // 0x262ebc: 0x10e010e  .word       0x010E010E                   # INVALID     $t0, $t6, 0x10E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ebcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x262EBC raw=0x010E010E");
label_262ec0:
    // 0x262ec0: 0x10e010e  .word       0x010E010E                   # INVALID     $t0, $t6, 0x10E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ec0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x262EC0 raw=0x010E010E");
label_262ec4:
    // 0x262ec4: 0x400000  .word       0x00400000                   # sll         $zero, $zero, 0 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ec4u;
    // NOP
label_262ec8:
    // 0x262ec8: 0x10e010e  .word       0x010E010E                   # INVALID     $t0, $t6, 0x10E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ec8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x262EC8 raw=0x010E010E");
label_262ecc:
    // 0x262ecc: 0x10e010e  .word       0x010E010E                   # INVALID     $t0, $t6, 0x10E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262eccu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x262ECC raw=0x010E010E");
label_262ed0:
    // 0x262ed0: 0xa00001  .word       0x00A00001                   # INVALID     $a1, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ed0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x262ED0 raw=0x00A00001");
label_262ed4:
    // 0x262ed4: 0x10e010e  .word       0x010E010E                   # INVALID     $t0, $t6, 0x10E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ed4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x262ED4 raw=0x010E010E");
label_262ed8:
    // 0x262ed8: 0x10e010e  .word       0x010E010E                   # INVALID     $t0, $t6, 0x10E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ed8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x262ED8 raw=0x010E010E");
label_262edc:
    // 0x262edc: 0x400001  .word       0x00400001                   # INVALID     $v0, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262edcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x262EDC raw=0x00400001");
label_262ee0:
    // 0x262ee0: 0x10e010e  .word       0x010E010E                   # INVALID     $t0, $t6, 0x10E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ee0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x262EE0 raw=0x010E010E");
label_262ee4:
    // 0x262ee4: 0x10e010e  .word       0x010E010E                   # INVALID     $t0, $t6, 0x10E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ee4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x262EE4 raw=0x010E010E");
label_262ee8:
    // 0x262ee8: 0xa00001  .word       0x00A00001                   # INVALID     $a1, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ee8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x262EE8 raw=0x00A00001");
label_262eec:
    // 0x262eec: 0x10e010e  .word       0x010E010E                   # INVALID     $t0, $t6, 0x10E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262eecu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x262EEC raw=0x010E010E");
label_262ef0:
    // 0x262ef0: 0x10e010e  .word       0x010E010E                   # INVALID     $t0, $t6, 0x10E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ef0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x262EF0 raw=0x010E010E");
label_262ef4:
    // 0x262ef4: 0x400001  .word       0x00400001                   # INVALID     $v0, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x262ef4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x262EF4 raw=0x00400001");
label_262ef8:
    // 0x262ef8: 0x0  nop
    ctx->pc = 0x262ef8u;
    // NOP
label_262efc:
    // 0x262efc: 0x0  nop
    ctx->pc = 0x262efcu;
    // NOP
label_262f00:
    // 0x262f00: 0x0  nop
    ctx->pc = 0x262f00u;
    // NOP
label_262f04:
    // 0x262f04: 0x0  nop
    ctx->pc = 0x262f04u;
    // NOP
label_262f08:
    // 0x262f08: 0x0  nop
    ctx->pc = 0x262f08u;
    // NOP
label_262f0c:
    // 0x262f0c: 0x0  nop
    ctx->pc = 0x262f0cu;
    // NOP
label_262f10:
    // 0x262f10: 0xc0a0800  jal         func_282000
label_262f14:
    if (ctx->pc == 0x262F14u) {
        ctx->pc = 0x262F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F10u;
        // 0x262f14: 0xc0a0800  jal         func_282000 (Delay Slot)
        // JAL 0x282000 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262F18u;
        goto label_262f18;
    }
    ctx->pc = 0x262F10u;
    SET_GPR_U32(ctx, 31, 0x262F18u);
    ctx->pc = 0x262F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F10u;
    // 0x262f14: 0xc0a0800  jal         func_282000 (Delay Slot)
    // JAL 0x282000 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x282000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282000u, 0x262F10u, 0x262F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F18u;
label_262f18:
    // 0x262f18: 0xc0a0801  jal         func_282004
label_262f1c:
    if (ctx->pc == 0x262F1Cu) {
        ctx->pc = 0x262F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F18u;
        // 0x262f1c: 0xc0a0801  jal         func_282004 (Delay Slot)
        // JAL 0x282004 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262F20u;
        goto label_262f20;
    }
    ctx->pc = 0x262F18u;
    SET_GPR_U32(ctx, 31, 0x262F20u);
    ctx->pc = 0x262F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F18u;
    // 0x262f1c: 0xc0a0801  jal         func_282004 (Delay Slot)
    // JAL 0x282004 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x282004u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282004u, 0x262F18u, 0x262F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F20u;
label_262f20:
    // 0x262f20: 0xc0a0801  jal         func_282004
label_262f24:
    if (ctx->pc == 0x262F24u) {
        ctx->pc = 0x262F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F20u;
        // 0x262f24: 0xc0a0801  jal         func_282004 (Delay Slot)
        // JAL 0x282004 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262F28u;
        goto label_262f28;
    }
    ctx->pc = 0x262F20u;
    SET_GPR_U32(ctx, 31, 0x262F28u);
    ctx->pc = 0x262F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F20u;
    // 0x262f24: 0xc0a0801  jal         func_282004 (Delay Slot)
    // JAL 0x282004 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x282004u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282004u, 0x262F20u, 0x262F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F28u;
label_262f28:
    // 0x262f28: 0xc0a0803  jal         func_28200C
label_262f2c:
    if (ctx->pc == 0x262F2Cu) {
        ctx->pc = 0x262F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F28u;
        // 0x262f2c: 0xc0a0802  jal         func_282008 (Delay Slot)
        // JAL 0x282008 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262F30u;
        goto label_262f30;
    }
    ctx->pc = 0x262F28u;
    SET_GPR_U32(ctx, 31, 0x262F30u);
    ctx->pc = 0x262F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F28u;
    // 0x262f2c: 0xc0a0802  jal         func_282008 (Delay Slot)
    // JAL 0x282008 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x28200Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28200Cu, 0x262F28u, 0x262F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F30u;
label_262f30:
    // 0x262f30: 0xc0a0802  jal         func_282008
label_262f34:
    if (ctx->pc == 0x262F34u) {
        ctx->pc = 0x262F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F30u;
        // 0x262f34: 0xc0a0801  jal         func_282004 (Delay Slot)
        // JAL 0x282004 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262F38u;
        goto label_262f38;
    }
    ctx->pc = 0x262F30u;
    SET_GPR_U32(ctx, 31, 0x262F38u);
    ctx->pc = 0x262F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F30u;
    // 0x262f34: 0xc0a0801  jal         func_282004 (Delay Slot)
    // JAL 0x282004 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x282008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282008u, 0x262F30u, 0x262F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F38u;
label_262f38:
    // 0x262f38: 0xc0a0801  jal         func_282004
label_262f3c:
    if (ctx->pc == 0x262F3Cu) {
        ctx->pc = 0x262F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F38u;
        // 0x262f3c: 0xd0b0900  jal         func_42C2400 (Delay Slot)
        // JAL 0x42C2400 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262F40u;
        goto label_262f40;
    }
    ctx->pc = 0x262F38u;
    SET_GPR_U32(ctx, 31, 0x262F40u);
    ctx->pc = 0x262F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F38u;
    // 0x262f3c: 0xd0b0900  jal         func_42C2400 (Delay Slot)
    // JAL 0x42C2400 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x282004u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282004u, 0x262F38u, 0x262F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F40u;
label_262f40:
    // 0x262f40: 0xd0b0900  jal         func_42C2400
label_262f44:
    if (ctx->pc == 0x262F44u) {
        ctx->pc = 0x262F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F40u;
        // 0x262f44: 0xd0b0900  jal         func_42C2400 (Delay Slot)
        // JAL 0x42C2400 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262F48u;
        goto label_262f48;
    }
    ctx->pc = 0x262F40u;
    SET_GPR_U32(ctx, 31, 0x262F48u);
    ctx->pc = 0x262F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F40u;
    // 0x262f44: 0xd0b0900  jal         func_42C2400 (Delay Slot)
    // JAL 0x42C2400 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x42C2400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42C2400u, 0x262F40u, 0x262F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F48u;
label_262f48:
    // 0x262f48: 0xd0b0900  jal         func_42C2400
label_262f4c:
    if (ctx->pc == 0x262F4Cu) {
        ctx->pc = 0x262F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F48u;
        // 0x262f4c: 0xd0b0901  jal         func_42C2404 (Delay Slot)
        // JAL 0x42C2404 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262F50u;
        goto label_262f50;
    }
    ctx->pc = 0x262F48u;
    SET_GPR_U32(ctx, 31, 0x262F50u);
    ctx->pc = 0x262F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F48u;
    // 0x262f4c: 0xd0b0901  jal         func_42C2404 (Delay Slot)
    // JAL 0x42C2404 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x42C2400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42C2400u, 0x262F48u, 0x262F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F50u;
label_262f50:
    // 0x262f50: 0xd0b0901  jal         func_42C2404
label_262f54:
    if (ctx->pc == 0x262F54u) {
        ctx->pc = 0x262F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F50u;
        // 0x262f54: 0xd0b0901  jal         func_42C2404 (Delay Slot)
        // JAL 0x42C2404 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262F58u;
        goto label_262f58;
    }
    ctx->pc = 0x262F50u;
    SET_GPR_U32(ctx, 31, 0x262F58u);
    ctx->pc = 0x262F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F50u;
    // 0x262f54: 0xd0b0901  jal         func_42C2404 (Delay Slot)
    // JAL 0x42C2404 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x42C2404u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42C2404u, 0x262F50u, 0x262F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F58u;
label_262f58:
    // 0x262f58: 0xd0b0901  jal         func_42C2404
label_262f5c:
    if (ctx->pc == 0x262F5Cu) {
        ctx->pc = 0x262F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F58u;
        // 0x262f5c: 0xd0b0901  jal         func_42C2404 (Delay Slot)
        // JAL 0x42C2404 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262F60u;
        goto label_262f60;
    }
    ctx->pc = 0x262F58u;
    SET_GPR_U32(ctx, 31, 0x262F60u);
    ctx->pc = 0x262F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F58u;
    // 0x262f5c: 0xd0b0901  jal         func_42C2404 (Delay Slot)
    // JAL 0x42C2404 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x42C2404u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42C2404u, 0x262F58u, 0x262F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F60u;
label_262f60:
    // 0x262f60: 0xd0b0901  jal         func_42C2404
label_262f64:
    if (ctx->pc == 0x262F64u) {
        ctx->pc = 0x262F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F60u;
        // 0x262f64: 0xd0b0901  jal         func_42C2404 (Delay Slot)
        // JAL 0x42C2404 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262F68u;
        goto label_262f68;
    }
    ctx->pc = 0x262F60u;
    SET_GPR_U32(ctx, 31, 0x262F68u);
    ctx->pc = 0x262F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F60u;
    // 0x262f64: 0xd0b0901  jal         func_42C2404 (Delay Slot)
    // JAL 0x42C2404 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x42C2404u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42C2404u, 0x262F60u, 0x262F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F68u;
label_262f68:
    // 0x262f68: 0xd0b0901  jal         func_42C2404
label_262f6c:
    if (ctx->pc == 0x262F6Cu) {
        ctx->pc = 0x262F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F68u;
        // 0x262f6c: 0xd0b0901  jal         func_42C2404 (Delay Slot)
        // JAL 0x42C2404 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262F70u;
        goto label_262f70;
    }
    ctx->pc = 0x262F68u;
    SET_GPR_U32(ctx, 31, 0x262F70u);
    ctx->pc = 0x262F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F68u;
    // 0x262f6c: 0xd0b0901  jal         func_42C2404 (Delay Slot)
    // JAL 0x42C2404 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x42C2404u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42C2404u, 0x262F68u, 0x262F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F70u;
label_262f70:
    // 0x262f70: 0xd0b0901  jal         func_42C2404
label_262f74:
    if (ctx->pc == 0x262F74u) {
        ctx->pc = 0x262F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F70u;
        // 0x262f74: 0xd0b0901  jal         func_42C2404 (Delay Slot)
        // JAL 0x42C2404 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262F78u;
        goto label_262f78;
    }
    ctx->pc = 0x262F70u;
    SET_GPR_U32(ctx, 31, 0x262F78u);
    ctx->pc = 0x262F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F70u;
    // 0x262f74: 0xd0b0901  jal         func_42C2404 (Delay Slot)
    // JAL 0x42C2404 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x42C2404u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42C2404u, 0x262F70u, 0x262F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F78u;
label_262f78:
    // 0x262f78: 0xd0b0901  jal         func_42C2404
label_262f7c:
    if (ctx->pc == 0x262F7Cu) {
        ctx->pc = 0x262F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F78u;
        // 0x262f7c: 0xd0b0902  jal         func_42C2408 (Delay Slot)
        // JAL 0x42C2408 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262F80u;
        goto label_262f80;
    }
    ctx->pc = 0x262F78u;
    SET_GPR_U32(ctx, 31, 0x262F80u);
    ctx->pc = 0x262F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F78u;
    // 0x262f7c: 0xd0b0902  jal         func_42C2408 (Delay Slot)
    // JAL 0x42C2408 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x42C2404u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42C2404u, 0x262F78u, 0x262F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F80u;
label_262f80:
    // 0x262f80: 0xd0b0902  jal         func_42C2408
label_262f84:
    if (ctx->pc == 0x262F84u) {
        ctx->pc = 0x262F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F80u;
        // 0x262f84: 0xd0b0902  jal         func_42C2408 (Delay Slot)
        // JAL 0x42C2408 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262F88u;
        goto label_262f88;
    }
    ctx->pc = 0x262F80u;
    SET_GPR_U32(ctx, 31, 0x262F88u);
    ctx->pc = 0x262F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F80u;
    // 0x262f84: 0xd0b0902  jal         func_42C2408 (Delay Slot)
    // JAL 0x42C2408 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x42C2408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42C2408u, 0x262F80u, 0x262F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F88u;
label_262f88:
    // 0x262f88: 0xd0b0905  jal         func_42C2414
label_262f8c:
    if (ctx->pc == 0x262F8Cu) {
        ctx->pc = 0x262F90u;
        goto label_262f90;
    }
    ctx->pc = 0x262F88u;
    SET_GPR_U32(ctx, 31, 0x262F90u);
    ctx->pc = 0x42C2414u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42C2414u, 0x262F88u, 0x262F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F90u;
label_262f90:
    // 0x262f90: 0xc0a0807  jal         func_28201C
label_262f94:
    if (ctx->pc == 0x262F94u) {
        ctx->pc = 0x262F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F90u;
        // 0x262f94: 0xc0a0807  jal         func_28201C (Delay Slot)
        // JAL 0x28201C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262F98u;
        goto label_262f98;
    }
    ctx->pc = 0x262F90u;
    SET_GPR_U32(ctx, 31, 0x262F98u);
    ctx->pc = 0x262F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F90u;
    // 0x262f94: 0xc0a0807  jal         func_28201C (Delay Slot)
    // JAL 0x28201C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x28201Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28201Cu, 0x262F90u, 0x262F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F98u;
label_262f98:
    // 0x262f98: 0xc0a0806  jal         func_282018
label_262f9c:
    if (ctx->pc == 0x262F9Cu) {
        ctx->pc = 0x262F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F98u;
        // 0x262f9c: 0xc0a0806  jal         func_282018 (Delay Slot)
        // JAL 0x282018 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262FA0u;
        goto label_262fa0;
    }
    ctx->pc = 0x262F98u;
    SET_GPR_U32(ctx, 31, 0x262FA0u);
    ctx->pc = 0x262F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F98u;
    // 0x262f9c: 0xc0a0806  jal         func_282018 (Delay Slot)
    // JAL 0x282018 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x282018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282018u, 0x262F98u, 0x262FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FA0u;
label_262fa0:
    // 0x262fa0: 0xc0a0806  jal         func_282018
label_262fa4:
    if (ctx->pc == 0x262FA4u) {
        ctx->pc = 0x262FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262FA0u;
        // 0x262fa4: 0xc0a0806  jal         func_282018 (Delay Slot)
        // JAL 0x282018 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262FA8u;
        goto label_262fa8;
    }
    ctx->pc = 0x262FA0u;
    SET_GPR_U32(ctx, 31, 0x262FA8u);
    ctx->pc = 0x262FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262FA0u;
    // 0x262fa4: 0xc0a0806  jal         func_282018 (Delay Slot)
    // JAL 0x282018 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x282018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282018u, 0x262FA0u, 0x262FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FA8u;
label_262fa8:
    // 0x262fa8: 0xc0a0806  jal         func_282018
label_262fac:
    if (ctx->pc == 0x262FACu) {
        ctx->pc = 0x262FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262FA8u;
        // 0x262fac: 0xc0a0807  jal         func_28201C (Delay Slot)
        // JAL 0x28201C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262FB0u;
        goto label_262fb0;
    }
    ctx->pc = 0x262FA8u;
    SET_GPR_U32(ctx, 31, 0x262FB0u);
    ctx->pc = 0x262FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262FA8u;
    // 0x262fac: 0xc0a0807  jal         func_28201C (Delay Slot)
    // JAL 0x28201C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x282018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282018u, 0x262FA8u, 0x262FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FB0u;
label_262fb0:
    // 0x262fb0: 0xc0a0807  jal         func_28201C
label_262fb4:
    if (ctx->pc == 0x262FB4u) {
        ctx->pc = 0x262FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262FB0u;
        // 0x262fb4: 0xc0a0806  jal         func_282018 (Delay Slot)
        // JAL 0x282018 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262FB8u;
        goto label_262fb8;
    }
    ctx->pc = 0x262FB0u;
    SET_GPR_U32(ctx, 31, 0x262FB8u);
    ctx->pc = 0x262FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262FB0u;
    // 0x262fb4: 0xc0a0806  jal         func_282018 (Delay Slot)
    // JAL 0x282018 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x28201Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28201Cu, 0x262FB0u, 0x262FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FB8u;
label_262fb8:
    // 0x262fb8: 0xc0a0806  jal         func_282018
label_262fbc:
    if (ctx->pc == 0x262FBCu) {
        ctx->pc = 0x262FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262FB8u;
        // 0x262fbc: 0xd0b0907  jal         func_42C241C (Delay Slot)
        // JAL 0x42C241C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262FC0u;
        goto label_262fc0;
    }
    ctx->pc = 0x262FB8u;
    SET_GPR_U32(ctx, 31, 0x262FC0u);
    ctx->pc = 0x262FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262FB8u;
    // 0x262fbc: 0xd0b0907  jal         func_42C241C (Delay Slot)
    // JAL 0x42C241C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x282018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282018u, 0x262FB8u, 0x262FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FC0u;
label_262fc0:
    // 0x262fc0: 0xd0b0907  jal         func_42C241C
label_262fc4:
    if (ctx->pc == 0x262FC4u) {
        ctx->pc = 0x262FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262FC0u;
        // 0x262fc4: 0xd0b0907  jal         func_42C241C (Delay Slot)
        // JAL 0x42C241C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262FC8u;
        goto label_262fc8;
    }
    ctx->pc = 0x262FC0u;
    SET_GPR_U32(ctx, 31, 0x262FC8u);
    ctx->pc = 0x262FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262FC0u;
    // 0x262fc4: 0xd0b0907  jal         func_42C241C (Delay Slot)
    // JAL 0x42C241C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x42C241Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42C241Cu, 0x262FC0u, 0x262FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FC8u;
label_262fc8:
    // 0x262fc8: 0xd0b0907  jal         func_42C241C
label_262fcc:
    if (ctx->pc == 0x262FCCu) {
        ctx->pc = 0x262FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262FC8u;
        // 0x262fcc: 0xd0b0907  jal         func_42C241C (Delay Slot)
        // JAL 0x42C241C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262FD0u;
        goto label_262fd0;
    }
    ctx->pc = 0x262FC8u;
    SET_GPR_U32(ctx, 31, 0x262FD0u);
    ctx->pc = 0x262FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262FC8u;
    // 0x262fcc: 0xd0b0907  jal         func_42C241C (Delay Slot)
    // JAL 0x42C241C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x42C241Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42C241Cu, 0x262FC8u, 0x262FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FD0u;
label_262fd0:
    // 0x262fd0: 0xd0b0907  jal         func_42C241C
label_262fd4:
    if (ctx->pc == 0x262FD4u) {
        ctx->pc = 0x262FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262FD0u;
        // 0x262fd4: 0xd0b0907  jal         func_42C241C (Delay Slot)
        // JAL 0x42C241C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262FD8u;
        goto label_262fd8;
    }
    ctx->pc = 0x262FD0u;
    SET_GPR_U32(ctx, 31, 0x262FD8u);
    ctx->pc = 0x262FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262FD0u;
    // 0x262fd4: 0xd0b0907  jal         func_42C241C (Delay Slot)
    // JAL 0x42C241C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x42C241Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42C241Cu, 0x262FD0u, 0x262FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FD8u;
label_262fd8:
    // 0x262fd8: 0xd0b0907  jal         func_42C241C
label_262fdc:
    if (ctx->pc == 0x262FDCu) {
        ctx->pc = 0x262FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262FD8u;
        // 0x262fdc: 0xd0b0907  jal         func_42C241C (Delay Slot)
        // JAL 0x42C241C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262FE0u;
        goto label_262fe0;
    }
    ctx->pc = 0x262FD8u;
    SET_GPR_U32(ctx, 31, 0x262FE0u);
    ctx->pc = 0x262FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262FD8u;
    // 0x262fdc: 0xd0b0907  jal         func_42C241C (Delay Slot)
    // JAL 0x42C241C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x42C241Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42C241Cu, 0x262FD8u, 0x262FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FE0u;
label_262fe0:
    // 0x262fe0: 0xd0b0907  jal         func_42C241C
label_262fe4:
    if (ctx->pc == 0x262FE4u) {
        ctx->pc = 0x262FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262FE0u;
        // 0x262fe4: 0xd0b0907  jal         func_42C241C (Delay Slot)
        // JAL 0x42C241C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262FE8u;
        goto label_262fe8;
    }
    ctx->pc = 0x262FE0u;
    SET_GPR_U32(ctx, 31, 0x262FE8u);
    ctx->pc = 0x262FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262FE0u;
    // 0x262fe4: 0xd0b0907  jal         func_42C241C (Delay Slot)
    // JAL 0x42C241C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x42C241Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42C241Cu, 0x262FE0u, 0x262FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FE8u;
label_262fe8:
    // 0x262fe8: 0xd0b0907  jal         func_42C241C
label_262fec:
    if (ctx->pc == 0x262FECu) {
        ctx->pc = 0x262FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262FE8u;
        // 0x262fec: 0x4040404  .word       0x04040404                   # INVALID     $zero, $a0, 0x404 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x262FEC raw=0x04040404");
        ctx->in_delay_slot = false;
        ctx->pc = 0x262FF0u;
        goto label_262ff0;
    }
    ctx->pc = 0x262FE8u;
    SET_GPR_U32(ctx, 31, 0x262FF0u);
    ctx->pc = 0x262FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262FE8u;
    // 0x262fec: 0x4040404  .word       0x04040404                   # INVALID     $zero, $a0, 0x404 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x262FEC raw=0x04040404");
    ctx->in_delay_slot = false;
    ctx->pc = 0x42C241Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42C241Cu, 0x262FE8u, 0x262FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FF0u;
label_262ff0:
    // 0x262ff0: 0xd0b0907  jal         func_42C241C
label_262ff4:
    if (ctx->pc == 0x262FF4u) {
        ctx->pc = 0x262FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262FF0u;
        // 0x262ff4: 0xd0b0907  jal         func_42C241C (Delay Slot)
        // JAL 0x42C241C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x262FF8u;
        goto label_262ff8;
    }
    ctx->pc = 0x262FF0u;
    SET_GPR_U32(ctx, 31, 0x262FF8u);
    ctx->pc = 0x262FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262FF0u;
    // 0x262ff4: 0xd0b0907  jal         func_42C241C (Delay Slot)
    // JAL 0x42C241C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x42C241Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42C241Cu, 0x262FF0u, 0x262FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FF8u;
label_262ff8:
    // 0x262ff8: 0xd0b0907  jal         func_42C241C
label_262ffc:
    if (ctx->pc == 0x262FFCu) {
        ctx->pc = 0x262FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262FF8u;
        // 0x262ffc: 0xd0b0907  jal         func_42C241C (Delay Slot)
        // JAL 0x42C241C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x263000u;
        goto label_263000;
    }
    ctx->pc = 0x262FF8u;
    SET_GPR_U32(ctx, 31, 0x263000u);
    ctx->pc = 0x262FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262FF8u;
    // 0x262ffc: 0xd0b0907  jal         func_42C241C (Delay Slot)
    // JAL 0x42C241C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x42C241Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42C241Cu, 0x262FF8u, 0x263000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263000u;
label_263000:
    // 0x263000: 0xd0b0907  jal         func_42C241C
label_263004:
    if (ctx->pc == 0x263004u) {
        ctx->pc = 0x263004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263000u;
        // 0x263004: 0xd0b0907  jal         func_42C241C (Delay Slot)
        // JAL 0x42C241C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x263008u;
        goto label_263008;
    }
    ctx->pc = 0x263000u;
    SET_GPR_U32(ctx, 31, 0x263008u);
    ctx->pc = 0x263004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263000u;
    // 0x263004: 0xd0b0907  jal         func_42C241C (Delay Slot)
    // JAL 0x42C241C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x42C241Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42C241Cu, 0x263000u, 0x263008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263008u;
label_263008:
    // 0x263008: 0xd0b0907  jal         func_42C241C
label_26300c:
    if (ctx->pc == 0x26300Cu) {
        ctx->pc = 0x263010u;
        goto label_263010;
    }
    ctx->pc = 0x263008u;
    SET_GPR_U32(ctx, 31, 0x263010u);
    ctx->pc = 0x42C241Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42C241Cu, 0x263008u, 0x263010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263010u;
label_263010:
    // 0x263010: 0x1010101  .word       0x01010101                   # INVALID     $t0, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263010u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x263010 raw=0x01010101");
label_263014:
    // 0x263014: 0x1010101  .word       0x01010101                   # INVALID     $t0, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263014u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x263014 raw=0x01010101");
label_263018:
    // 0x263018: 0x10101  .word       0x00010101                   # INVALID     $zero, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263018u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x263018 raw=0x00010101");
label_26301c:
    // 0x26301c: 0x0  nop
    ctx->pc = 0x26301cu;
    // NOP
label_263020:
    // 0x263020: 0x0  nop
    ctx->pc = 0x263020u;
    // NOP
label_263024:
    // 0x263024: 0x0  nop
    ctx->pc = 0x263024u;
    // NOP
label_263028:
    // 0x263028: 0x0  nop
    ctx->pc = 0x263028u;
    // NOP
label_26302c:
    // 0x26302c: 0x0  nop
    ctx->pc = 0x26302cu;
    // NOP
label_263030:
    // 0x263030: 0x4b  .word       0x0000004B                   # movn        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263030u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0));
label_263034:
    // 0x263034: 0x20  add         $zero, $zero, $zero
    ctx->pc = 0x263034u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_263038:
    // 0x263038: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x263038u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_26303c:
    // 0x26303c: 0xf  sync
    ctx->pc = 0x26303cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_263040:
    // 0x263040: 0x3e8  .word       0x000003E8                   # mfsa        $zero # 000003C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x263040u;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_263044:
    // 0x263044: 0x20f  sync
    ctx->pc = 0x263044u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_263048:
    // 0x263048: 0x4c  syscall     1
    ctx->pc = 0x263048u;
    ctx->pc = 0x26304Cu;
runtime->handleSyscall(rdram, ctx, 0x1u);
label_26304c:
    // 0x26304c: 0x20  add         $zero, $zero, $zero
    ctx->pc = 0x26304cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_263050:
    // 0x263050: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x263050u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_263054:
    // 0x263054: 0xf  sync
    ctx->pc = 0x263054u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_263058:
    // 0x263058: 0x3e8  .word       0x000003E8                   # mfsa        $zero # 000003C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x263058u;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_26305c:
    // 0x26305c: 0x20f  sync
    ctx->pc = 0x26305cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_263060:
    // 0x263060: 0x4d  break       0, 1
    ctx->pc = 0x263060u;
    runtime->handleBreak(rdram, ctx);
label_263064:
    // 0x263064: 0x20  add         $zero, $zero, $zero
    ctx->pc = 0x263064u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_263068:
    // 0x263068: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x263068u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_26306c:
    // 0x26306c: 0xf  sync
    ctx->pc = 0x26306cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_263070:
    // 0x263070: 0x3e8  .word       0x000003E8                   # mfsa        $zero # 000003C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x263070u;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_263074:
    // 0x263074: 0x20f  sync
    ctx->pc = 0x263074u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_263078:
    // 0x263078: 0x4e  .word       0x0000004E                   # INVALID     $zero, $zero, 0x4E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263078u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x263078 raw=0x0000004E");
label_26307c:
    // 0x26307c: 0x20  add         $zero, $zero, $zero
    ctx->pc = 0x26307cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_263080:
    // 0x263080: 0x10  mfhi        $zero
    ctx->pc = 0x263080u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_263084:
    // 0x263084: 0x11  mthi        $zero
    ctx->pc = 0x263084u;
    ctx->hi = GPR_U64(ctx, 0);
label_263088:
    // 0x263088: 0x1f4  teq         $zero, $zero, 7
    ctx->pc = 0x263088u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_26308c:
    // 0x26308c: 0x20f  sync
    ctx->pc = 0x26308cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_263090:
    // 0x263090: 0x4f  sync
    ctx->pc = 0x263090u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_263094:
    // 0x263094: 0x20  add         $zero, $zero, $zero
    ctx->pc = 0x263094u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_263098:
    // 0x263098: 0x16  dsrlv       $zero, $zero, $zero
    ctx->pc = 0x263098u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_26309c:
    // 0x26309c: 0x1b  divu        $zero, $zero, $zero
    ctx->pc = 0x26309cu;
    { uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_2630a0:
    // 0x2630a0: 0x1f4  teq         $zero, $zero, 7
    ctx->pc = 0x2630a0u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_2630a4:
    // 0x2630a4: 0x20f  sync
    ctx->pc = 0x2630a4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_2630a8:
    // 0x2630a8: 0x50  .word       0x00000050                   # mfhi        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2630a8u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_2630ac:
    // 0x2630ac: 0x20  add         $zero, $zero, $zero
    ctx->pc = 0x2630acu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_2630b0:
    // 0x2630b0: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x2630b0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_2630b4:
    // 0x2630b4: 0xf  sync
    ctx->pc = 0x2630b4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_2630b8:
    // 0x2630b8: 0x3e8  .word       0x000003E8                   # mfsa        $zero # 000003C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2630b8u;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_2630bc:
    // 0x2630bc: 0x20f  sync
    ctx->pc = 0x2630bcu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_2630c0:
    // 0x2630c0: 0x52  .word       0x00000052                   # mflo        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2630c0u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_2630c4:
    // 0x2630c4: 0x20  add         $zero, $zero, $zero
    ctx->pc = 0x2630c4u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_2630c8:
    // 0x2630c8: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x2630c8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_2630cc:
    // 0x2630cc: 0xf  sync
    ctx->pc = 0x2630ccu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_2630d0:
    // 0x2630d0: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2630d0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_2630d4:
    // 0x2630d4: 0x202  srl         $zero, $zero, 8
    ctx->pc = 0x2630d4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 8));
label_2630d8:
    // 0x2630d8: 0x53  .word       0x00000053                   # mtlo        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2630d8u;
    ctx->lo = GPR_U64(ctx, 0);
label_2630dc:
    // 0x2630dc: 0x20  add         $zero, $zero, $zero
    ctx->pc = 0x2630dcu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_2630e0:
    // 0x2630e0: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x2630e0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_2630e4:
    // 0x2630e4: 0xf  sync
    ctx->pc = 0x2630e4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_2630e8:
    // 0x2630e8: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2630e8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_2630ec:
    // 0x2630ec: 0x202  srl         $zero, $zero, 8
    ctx->pc = 0x2630ecu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 8));
label_2630f0:
    // 0x2630f0: 0x54  .word       0x00000054                   # dsllv       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2630f0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (GPR_U32(ctx, 0) & 0x3F));
label_2630f4:
    // 0x2630f4: 0x20  add         $zero, $zero, $zero
    ctx->pc = 0x2630f4u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_2630f8:
    // 0x2630f8: 0x10  mfhi        $zero
    ctx->pc = 0x2630f8u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_2630fc:
    // 0x2630fc: 0x11  mthi        $zero
    ctx->pc = 0x2630fcu;
    ctx->hi = GPR_U64(ctx, 0);
label_263100:
    // 0x263100: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263100u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_263104:
    // 0x263104: 0x202  srl         $zero, $zero, 8
    ctx->pc = 0x263104u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 8));
label_263108:
    // 0x263108: 0x55  .word       0x00000055                   # INVALID     $zero, $zero, 0x55 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263108u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x263108 raw=0x00000055");
label_26310c:
    // 0x26310c: 0x10  mfhi        $zero
    ctx->pc = 0x26310cu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_263110:
    // 0x263110: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x263110u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_263114:
    // 0x263114: 0x1e  ddiv        $zero, $zero, $zero
    ctx->pc = 0x263114u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x263114 raw=0x0000001E");
label_263118:
    // 0x263118: 0x0  nop
    ctx->pc = 0x263118u;
    // NOP
label_26311c:
    // 0x26311c: 0x8f  sync
    ctx->pc = 0x26311cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_263120:
    // 0x263120: 0x55  .word       0x00000055                   # INVALID     $zero, $zero, 0x55 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263120u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x263120 raw=0x00000055");
label_263124:
    // 0x263124: 0x20  add         $zero, $zero, $zero
    ctx->pc = 0x263124u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_263128:
    // 0x263128: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x263128u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_26312c:
    // 0x26312c: 0x1e  ddiv        $zero, $zero, $zero
    ctx->pc = 0x26312cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x26312C raw=0x0000001E");
label_263130:
    // 0x263130: 0x0  nop
    ctx->pc = 0x263130u;
    // NOP
label_263134:
    // 0x263134: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x263134u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
label_263138:
    // 0x263138: 0x56  .word       0x00000056                   # dsrlv       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263138u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_26313c:
    // 0x26313c: 0x40  sll         $zero, $zero, 1
    ctx->pc = 0x26313cu;
    
label_263140:
    // 0x263140: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x263140u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_263144:
    // 0x263144: 0x1e  ddiv        $zero, $zero, $zero
    ctx->pc = 0x263144u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x263144 raw=0x0000001E");
label_263148:
    // 0x263148: 0x1f4  teq         $zero, $zero, 7
    ctx->pc = 0x263148u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_26314c:
    // 0x26314c: 0x24f  sync
    ctx->pc = 0x26314cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_263150:
    // 0x263150: 0x58  .word       0x00000058                   # mult        $zero, $zero, $zero # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x263150u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_263154:
    // 0x263154: 0x40  sll         $zero, $zero, 1
    ctx->pc = 0x263154u;
    
label_263158:
    // 0x263158: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x263158u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_26315c:
    // 0x26315c: 0x1e  ddiv        $zero, $zero, $zero
    ctx->pc = 0x26315cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x26315C raw=0x0000001E");
label_263160:
    // 0x263160: 0x1f4  teq         $zero, $zero, 7
    ctx->pc = 0x263160u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_263164:
    // 0x263164: 0x24f  sync
    ctx->pc = 0x263164u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_263168:
    // 0x263168: 0x59  .word       0x00000059                   # multu       $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263168u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_26316c:
    // 0x26316c: 0x20  add         $zero, $zero, $zero
    ctx->pc = 0x26316cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_263170:
    // 0x263170: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x263170u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_263174:
    // 0x263174: 0x1e  ddiv        $zero, $zero, $zero
    ctx->pc = 0x263174u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x263174 raw=0x0000001E");
label_263178:
    // 0x263178: 0x1f4  teq         $zero, $zero, 7
    ctx->pc = 0x263178u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_26317c:
    // 0x26317c: 0x36f  .word       0x0000036F                   # dsubu       $zero, $zero, $zero # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26317cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
label_263180:
    // 0x263180: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263180u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_263184:
    // 0x263184: 0x20  add         $zero, $zero, $zero
    ctx->pc = 0x263184u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_263188:
    // 0x263188: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x263188u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_26318c:
    // 0x26318c: 0x1e  ddiv        $zero, $zero, $zero
    ctx->pc = 0x26318cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x26318C raw=0x0000001E");
label_263190:
    // 0x263190: 0x1f4  teq         $zero, $zero, 7
    ctx->pc = 0x263190u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_263194:
    // 0x263194: 0x36f  .word       0x0000036F                   # dsubu       $zero, $zero, $zero # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263194u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
label_263198:
    // 0x263198: 0x5b  .word       0x0000005B                   # divu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263198u;
    { uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_26319c:
    // 0x26319c: 0x20  add         $zero, $zero, $zero
    ctx->pc = 0x26319cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_2631a0:
    // 0x2631a0: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x2631a0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_2631a4:
    // 0x2631a4: 0x1e  ddiv        $zero, $zero, $zero
    ctx->pc = 0x2631a4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x2631A4 raw=0x0000001E");
label_2631a8:
    // 0x2631a8: 0x1f4  teq         $zero, $zero, 7
    ctx->pc = 0x2631a8u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_2631ac:
    // 0x2631ac: 0x36f  .word       0x0000036F                   # dsubu       $zero, $zero, $zero # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2631acu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
label_2631b0:
    // 0x2631b0: 0x1000000  .word       0x01000000                   # sll         $zero, $zero, 0 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2631b0u;
    // NOP
label_2631b4:
    // 0x2631b4: 0x1010001  .word       0x01010001                   # INVALID     $t0, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2631b4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2631B4 raw=0x01010001");
label_2631b8:
    // 0x2631b8: 0x1000001  .word       0x01000001                   # INVALID     $t0, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2631b8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2631B8 raw=0x01000001");
label_2631bc:
    // 0x2631bc: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2631bcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2631BC raw=0x00000001");
label_2631c0:
    // 0x2631c0: 0x1000000  .word       0x01000000                   # sll         $zero, $zero, 0 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2631c0u;
    // NOP
label_2631c4:
    // 0x2631c4: 0x1010001  .word       0x01010001                   # INVALID     $t0, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2631c4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2631C4 raw=0x01010001");
label_2631c8:
    // 0x2631c8: 0x1000001  .word       0x01000001                   # INVALID     $t0, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2631c8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2631C8 raw=0x01000001");
label_2631cc:
    // 0x2631cc: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2631ccu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2631CC raw=0x00000001");
label_2631d0:
    // 0x2631d0: 0x1010101  .word       0x01010101                   # INVALID     $t0, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2631d0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2631D0 raw=0x01010101");
label_2631d4:
    // 0x2631d4: 0x1010101  .word       0x01010101                   # INVALID     $t0, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2631d4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2631D4 raw=0x01010101");
label_2631d8:
    // 0x2631d8: 0x1000001  .word       0x01000001                   # INVALID     $t0, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2631d8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2631D8 raw=0x01000001");
label_2631dc:
    // 0x2631dc: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2631dcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2631DC raw=0x00000001");
label_2631e0:
    // 0x2631e0: 0x1010101  .word       0x01010101                   # INVALID     $t0, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2631e0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2631E0 raw=0x01010101");
label_2631e4:
    // 0x2631e4: 0x1010101  .word       0x01010101                   # INVALID     $t0, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2631e4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2631E4 raw=0x01010101");
label_2631e8:
    // 0x2631e8: 0x1000001  .word       0x01000001                   # INVALID     $t0, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2631e8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2631E8 raw=0x01000001");
label_2631ec:
    // 0x2631ec: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2631ecu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2631EC raw=0x00000001");
label_2631f0:
    // 0x2631f0: 0x1010101  .word       0x01010101                   # INVALID     $t0, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2631f0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2631F0 raw=0x01010101");
label_2631f4:
    // 0x2631f4: 0x1010101  .word       0x01010101                   # INVALID     $t0, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2631f4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2631F4 raw=0x01010101");
label_2631f8:
    // 0x2631f8: 0x1000001  .word       0x01000001                   # INVALID     $t0, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2631f8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2631F8 raw=0x01000001");
label_2631fc:
    // 0x2631fc: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2631fcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2631FC raw=0x00000001");
label_263200:
    // 0x263200: 0x1010101  .word       0x01010101                   # INVALID     $t0, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263200u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x263200 raw=0x01010101");
label_263204:
    // 0x263204: 0x1010101  .word       0x01010101                   # INVALID     $t0, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263204u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x263204 raw=0x01010101");
label_263208:
    // 0x263208: 0x1000001  .word       0x01000001                   # INVALID     $t0, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263208u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x263208 raw=0x01000001");
label_26320c:
    // 0x26320c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26320cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x26320C raw=0x00000001");
label_263210:
    // 0x263210: 0x1010101  .word       0x01010101                   # INVALID     $t0, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263210u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x263210 raw=0x01010101");
label_263214:
    // 0x263214: 0x1010101  .word       0x01010101                   # INVALID     $t0, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263214u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x263214 raw=0x01010101");
label_263218:
    // 0x263218: 0x1010101  .word       0x01010101                   # INVALID     $t0, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263218u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x263218 raw=0x01010101");
label_26321c:
    // 0x26321c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26321cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x26321C raw=0x00000001");
label_263220:
    // 0x263220: 0x1000000  .word       0x01000000                   # sll         $zero, $zero, 0 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263220u;
    // NOP
label_263224:
    // 0x263224: 0x1010001  .word       0x01010001                   # INVALID     $t0, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263224u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x263224 raw=0x01010001");
label_263228:
    // 0x263228: 0x1000001  .word       0x01000001                   # INVALID     $t0, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263228u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x263228 raw=0x01000001");
label_26322c:
    // 0x26322c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26322cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x26322C raw=0x00000001");
label_263230:
    // 0x263230: 0x1000000  .word       0x01000000                   # sll         $zero, $zero, 0 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263230u;
    // NOP
label_263234:
    // 0x263234: 0x1010001  .word       0x01010001                   # INVALID     $t0, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263234u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x263234 raw=0x01010001");
label_263238:
    // 0x263238: 0x1000001  .word       0x01000001                   # INVALID     $t0, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263238u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x263238 raw=0x01000001");
label_26323c:
    // 0x26323c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26323cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x26323C raw=0x00000001");
label_263240:
    // 0x263240: 0x1010101  .word       0x01010101                   # INVALID     $t0, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263240u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x263240 raw=0x01010101");
label_263244:
    // 0x263244: 0x1010101  .word       0x01010101                   # INVALID     $t0, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263244u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x263244 raw=0x01010101");
label_263248:
    // 0x263248: 0x1000001  .word       0x01000001                   # INVALID     $t0, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263248u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x263248 raw=0x01000001");
label_26324c:
    // 0x26324c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26324cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x26324C raw=0x00000001");
label_263250:
    // 0x263250: 0x1000000  .word       0x01000000                   # sll         $zero, $zero, 0 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263250u;
    // NOP
label_263254:
    // 0x263254: 0x1010001  .word       0x01010001                   # INVALID     $t0, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263254u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x263254 raw=0x01010001");
label_263258:
    // 0x263258: 0x1000001  .word       0x01000001                   # INVALID     $t0, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263258u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x263258 raw=0x01000001");
label_26325c:
    // 0x26325c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26325cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x26325C raw=0x00000001");
label_263260:
    // 0x263260: 0x0  nop
    ctx->pc = 0x263260u;
    // NOP
label_263264:
    // 0x263264: 0x0  nop
    ctx->pc = 0x263264u;
    // NOP
label_263268:
    // 0x263268: 0x0  nop
    ctx->pc = 0x263268u;
    // NOP
label_26326c:
    // 0x26326c: 0x1010100  .word       0x01010100                   # sll         $zero, $at, 4 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26326cu;
    
label_263270:
    // 0x263270: 0x0  nop
    ctx->pc = 0x263270u;
    // NOP
label_263274:
    // 0x263274: 0x0  nop
    ctx->pc = 0x263274u;
    // NOP
label_263278:
    // 0x263278: 0x0  nop
    ctx->pc = 0x263278u;
    // NOP
label_26327c:
    // 0x26327c: 0x1010100  .word       0x01010100                   # sll         $zero, $at, 4 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26327cu;
    
label_263280:
    // 0x263280: 0x0  nop
    ctx->pc = 0x263280u;
    // NOP
label_263284:
    // 0x263284: 0x0  nop
    ctx->pc = 0x263284u;
    // NOP
label_263288:
    // 0x263288: 0x0  nop
    ctx->pc = 0x263288u;
    // NOP
label_26328c:
    // 0x26328c: 0x0  nop
    ctx->pc = 0x26328cu;
    // NOP
label_263290:
    // 0x263290: 0x0  nop
    ctx->pc = 0x263290u;
    // NOP
label_263294:
    // 0x263294: 0x0  nop
    ctx->pc = 0x263294u;
    // NOP
label_263298:
    // 0x263298: 0x0  nop
    ctx->pc = 0x263298u;
    // NOP
label_26329c:
    // 0x26329c: 0x0  nop
    ctx->pc = 0x26329cu;
    // NOP
label_2632a0:
    // 0x2632a0: 0x0  nop
    ctx->pc = 0x2632a0u;
    // NOP
label_2632a4:
    // 0x2632a4: 0x0  nop
    ctx->pc = 0x2632a4u;
    // NOP
label_2632a8:
    // 0x2632a8: 0x0  nop
    ctx->pc = 0x2632a8u;
    // NOP
label_2632ac:
    // 0x2632ac: 0x0  nop
    ctx->pc = 0x2632acu;
    // NOP
label_2632b0:
    // 0x2632b0: 0x0  nop
    ctx->pc = 0x2632b0u;
    // NOP
label_2632b4:
    // 0x2632b4: 0x0  nop
    ctx->pc = 0x2632b4u;
    // NOP
label_2632b8:
    // 0x2632b8: 0x0  nop
    ctx->pc = 0x2632b8u;
    // NOP
label_2632bc:
    // 0x2632bc: 0x0  nop
    ctx->pc = 0x2632bcu;
    // NOP
label_2632c0:
    // 0x2632c0: 0x0  nop
    ctx->pc = 0x2632c0u;
    // NOP
label_2632c4:
    // 0x2632c4: 0x0  nop
    ctx->pc = 0x2632c4u;
    // NOP
label_2632c8:
    // 0x2632c8: 0x0  nop
    ctx->pc = 0x2632c8u;
    // NOP
label_2632cc:
    // 0x2632cc: 0x0  nop
    ctx->pc = 0x2632ccu;
    // NOP
label_2632d0:
    // 0x2632d0: 0x0  nop
    ctx->pc = 0x2632d0u;
    // NOP
label_2632d4:
    // 0x2632d4: 0x0  nop
    ctx->pc = 0x2632d4u;
    // NOP
label_2632d8:
    // 0x2632d8: 0x0  nop
    ctx->pc = 0x2632d8u;
    // NOP
label_2632dc:
    // 0x2632dc: 0x0  nop
    ctx->pc = 0x2632dcu;
    // NOP
label_2632e0:
    // 0x2632e0: 0x0  nop
    ctx->pc = 0x2632e0u;
    // NOP
label_2632e4:
    // 0x2632e4: 0x0  nop
    ctx->pc = 0x2632e4u;
    // NOP
label_2632e8:
    // 0x2632e8: 0x0  nop
    ctx->pc = 0x2632e8u;
    // NOP
label_2632ec:
    // 0x2632ec: 0x0  nop
    ctx->pc = 0x2632ecu;
    // NOP
label_2632f0:
    // 0x2632f0: 0x0  nop
    ctx->pc = 0x2632f0u;
    // NOP
label_2632f4:
    // 0x2632f4: 0x0  nop
    ctx->pc = 0x2632f4u;
    // NOP
label_2632f8:
    // 0x2632f8: 0x0  nop
    ctx->pc = 0x2632f8u;
    // NOP
label_2632fc:
    // 0x2632fc: 0x0  nop
    ctx->pc = 0x2632fcu;
    // NOP
label_263300:
    // 0x263300: 0x0  nop
    ctx->pc = 0x263300u;
    // NOP
label_263304:
    // 0x263304: 0x0  nop
    ctx->pc = 0x263304u;
    // NOP
label_263308:
    // 0x263308: 0x0  nop
    ctx->pc = 0x263308u;
    // NOP
label_26330c:
    // 0x26330c: 0x0  nop
    ctx->pc = 0x26330cu;
    // NOP
label_263310:
    // 0x263310: 0x0  nop
    ctx->pc = 0x263310u;
    // NOP
label_263314:
    // 0x263314: 0x0  nop
    ctx->pc = 0x263314u;
    // NOP
label_263318:
    // 0x263318: 0x0  nop
    ctx->pc = 0x263318u;
    // NOP
label_26331c:
    // 0x26331c: 0x0  nop
    ctx->pc = 0x26331cu;
    // NOP
label_263320:
    // 0x263320: 0x0  nop
    ctx->pc = 0x263320u;
    // NOP
label_263324:
    // 0x263324: 0x0  nop
    ctx->pc = 0x263324u;
    // NOP
label_263328:
    // 0x263328: 0x0  nop
    ctx->pc = 0x263328u;
    // NOP
label_26332c:
    // 0x26332c: 0x0  nop
    ctx->pc = 0x26332cu;
    // NOP
label_263330:
    // 0x263330: 0x0  nop
    ctx->pc = 0x263330u;
    // NOP
label_263334:
    // 0x263334: 0x0  nop
    ctx->pc = 0x263334u;
    // NOP
label_263338:
    // 0x263338: 0x0  nop
    ctx->pc = 0x263338u;
    // NOP
label_26333c:
    // 0x26333c: 0x0  nop
    ctx->pc = 0x26333cu;
    // NOP
label_263340:
    // 0x263340: 0x0  nop
    ctx->pc = 0x263340u;
    // NOP
label_263344:
    // 0x263344: 0x0  nop
    ctx->pc = 0x263344u;
    // NOP
label_263348:
    // 0x263348: 0x0  nop
    ctx->pc = 0x263348u;
    // NOP
label_26334c:
    // 0x26334c: 0x0  nop
    ctx->pc = 0x26334cu;
    // NOP
label_263350:
    // 0x263350: 0x0  nop
    ctx->pc = 0x263350u;
    // NOP
label_263354:
    // 0x263354: 0x0  nop
    ctx->pc = 0x263354u;
    // NOP
label_263358:
    // 0x263358: 0x0  nop
    ctx->pc = 0x263358u;
    // NOP
label_26335c:
    // 0x26335c: 0x0  nop
    ctx->pc = 0x26335cu;
    // NOP
label_263360:
    // 0x263360: 0x0  nop
    ctx->pc = 0x263360u;
    // NOP
label_263364:
    // 0x263364: 0x0  nop
    ctx->pc = 0x263364u;
    // NOP
label_263368:
    // 0x263368: 0x0  nop
    ctx->pc = 0x263368u;
    // NOP
label_26336c:
    // 0x26336c: 0x0  nop
    ctx->pc = 0x26336cu;
    // NOP
label_263370:
    // 0x263370: 0x0  nop
    ctx->pc = 0x263370u;
    // NOP
label_263374:
    // 0x263374: 0x0  nop
    ctx->pc = 0x263374u;
    // NOP
label_263378:
    // 0x263378: 0x0  nop
    ctx->pc = 0x263378u;
    // NOP
label_26337c:
    // 0x26337c: 0x0  nop
    ctx->pc = 0x26337cu;
    // NOP
label_263380:
    // 0x263380: 0x0  nop
    ctx->pc = 0x263380u;
    // NOP
label_263384:
    // 0x263384: 0x0  nop
    ctx->pc = 0x263384u;
    // NOP
label_263388:
    // 0x263388: 0x0  nop
    ctx->pc = 0x263388u;
    // NOP
label_26338c:
    // 0x26338c: 0x0  nop
    ctx->pc = 0x26338cu;
    // NOP
label_263390:
    // 0x263390: 0x0  nop
    ctx->pc = 0x263390u;
    // NOP
label_263394:
    // 0x263394: 0x0  nop
    ctx->pc = 0x263394u;
    // NOP
label_263398:
    // 0x263398: 0x0  nop
    ctx->pc = 0x263398u;
    // NOP
label_26339c:
    // 0x26339c: 0x0  nop
    ctx->pc = 0x26339cu;
    // NOP
label_2633a0:
    // 0x2633a0: 0x0  nop
    ctx->pc = 0x2633a0u;
    // NOP
label_2633a4:
    // 0x2633a4: 0x0  nop
    ctx->pc = 0x2633a4u;
    // NOP
label_2633a8:
    // 0x2633a8: 0x0  nop
    ctx->pc = 0x2633a8u;
    // NOP
label_2633ac:
    // 0x2633ac: 0x0  nop
    ctx->pc = 0x2633acu;
    // NOP
label_2633b0:
    // 0x2633b0: 0x900080  .word       0x00900080                   # sll         $zero, $s0, 2 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2633b0u;
    
label_2633b4:
    // 0x2633b4: 0x500040  .word       0x00500040                   # sll         $zero, $s0, 1 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2633b4u;
    
label_2633b8:
    // 0x2633b8: 0xa00090  .word       0x00A00090                   # mfhi        $zero # 00A00080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2633b8u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_2633bc:
    // 0x2633bc: 0x500040  .word       0x00500040                   # sll         $zero, $s0, 1 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2633bcu;
    
label_2633c0:
    // 0x2633c0: 0xa00090  .word       0x00A00090                   # mfhi        $zero # 00A00080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2633c0u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_2633c4:
    // 0x2633c4: 0x600050  .word       0x00600050                   # mfhi        $zero # 00600040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2633c4u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_2633c8:
    // 0x2633c8: 0x900080  .word       0x00900080                   # sll         $zero, $s0, 2 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2633c8u;
    
label_2633cc:
    // 0x2633cc: 0x600050  .word       0x00600050                   # mfhi        $zero # 00600040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2633ccu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_2633d0:
    // 0x2633d0: 0xf000e0  .word       0x00F000E0                   # add         $zero, $a3, $s0 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2633d0u;
    {     int32_t rs_val = GPR_S32(ctx, 7);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_2633d4:
    // 0x2633d4: 0xd000c0  .word       0x00D000C0                   # sll         $zero, $s0, 3 # 00C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2633d4u;
    
label_2633d8:
    // 0x2633d8: 0x600040  .word       0x00600040                   # sll         $zero, $zero, 1 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2633d8u;
    
label_2633dc:
    // 0x2633dc: 0x10000e8  .word       0x010000E8                   # mfsa        $zero # 010000C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2633dcu;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_2633e0:
    // 0x2633e0: 0x7000a0  .word       0x007000A0                   # add         $zero, $v1, $s0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2633e0u;
    {     int32_t rs_val = GPR_S32(ctx, 3);     int32_t rt_val = GPR_S32(ctx, 16);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_2633e4:
    // 0x2633e4: 0xa000e0  .word       0x00A000E0                   # add         $zero, $a1, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2633e4u;
    {     int32_t rs_val = GPR_S32(ctx, 5);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_2633e8:
    // 0x2633e8: 0xa000b0  tge         $a1, $zero, 2
    ctx->pc = 0x2633e8u;
    if (GPR_S64(ctx, 5) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_2633ec:
    // 0x2633ec: 0xb000b8  .word       0x00B000B8                   # dsll        $zero, $s0, 2 # 00A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2633ecu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 16) << 2);
label_2633f0:
    // 0x2633f0: 0xd00078  .word       0x00D00078                   # dsll        $zero, $s0, 1 # 00C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2633f0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 16) << 1);
label_2633f4:
    // 0x2633f4: 0xe00080  .word       0x00E00080                   # sll         $zero, $zero, 2 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2633f4u;
    
label_2633f8:
    // 0x2633f8: 0x0  nop
    ctx->pc = 0x2633f8u;
    // NOP
label_2633fc:
    // 0x2633fc: 0x0  nop
    ctx->pc = 0x2633fcu;
    // NOP
label_263400:
    // 0x263400: 0xc400f0  tge         $a2, $a0, 3
    ctx->pc = 0x263400u;
    if (GPR_S64(ctx, 6) >= GPR_S64(ctx, 4)) { runtime->handleTrap(rdram, ctx); }
label_263404:
    // 0x263404: 0xe400d4  .word       0x00E400D4                   # dsllv       $zero, $a0, $a3 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263404u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 4) << (GPR_U32(ctx, 7) & 0x3F));
label_263408:
    // 0x263408: 0x10000f4  teq         $t0, $zero, 3
    ctx->pc = 0x263408u;
    if (GPR_U64(ctx, 8) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_26340c:
    // 0x26340c: 0x1200110  .word       0x01200110                   # mfhi        $zero # 01200100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26340cu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_263410:
    // 0x263410: 0x1800580  .word       0x01800580                   # sll         $zero, $zero, 22 # 01800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263410u;
    
label_263414:
    // 0x263414: 0xfd000a80  sd          $zero, 0xA80($t0)
    ctx->pc = 0x263414u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 2688), GPR_U64(ctx, 0));
label_263418:
    // 0x263418: 0xf9000a80  sqc2        $vf0, 0xA80($t0)
    ctx->pc = 0x263418u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 2688), _mm_castps_si128(ctx->vu0_vf[0]));
label_26341c:
    // 0x26341c: 0xf490056a  sdc1        $f16, 0x56A($a0)
    ctx->pc = 0x26341cu;
    throw std::runtime_error("Unhandled opcode: 0x3D at 0x26341C raw=0xF490056A");
label_263420:
    // 0x263420: 0xf490fb80  sdc1        $f16, -0x480($a0)
    ctx->pc = 0x263420u;
    throw std::runtime_error("Unhandled opcode: 0x3D at 0x263420 raw=0xF490FB80");
label_263424:
    // 0x263424: 0xf900f580  sqc2        $vf0, -0xA80($t0)
    ctx->pc = 0x263424u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 4294964608), _mm_castps_si128(ctx->vu0_vf[0]));
label_263428:
    // 0x263428: 0xfd00f580  sd          $zero, -0xA80($t0)
    ctx->pc = 0x263428u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 4294964608), GPR_U64(ctx, 0));
label_26342c:
    // 0x26342c: 0x180fb80  .word       0x0180FB80                   # sll         $ra, $zero, 14 # 01800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26342cu;
    SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 0), 14));
label_263430:
    // 0x263430: 0x1800680  .word       0x01800680                   # sll         $zero, $zero, 26 # 01800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263430u;
    
label_263434:
    // 0x263434: 0xfc000b00  sd          $zero, 0xB00($zero)
    ctx->pc = 0x263434u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 0)); ps2TraceGuestWrite(rdram, 0xB00u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0xB00u, _value); } while (0);
label_263438:
    // 0x263438: 0xf8000b00  sqc2        $vf0, 0xB00($zero)
    ctx->pc = 0x263438u;
    do { __m128i _value = (_mm_castps_si128(ctx->vu0_vf[0])); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0xB00u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0xB00u, _value); } while (0);
label_26343c:
    // 0x26343c: 0xf580fa00  sdc1        $f0, -0x600($t4)
    ctx->pc = 0x26343cu;
    throw std::runtime_error("Unhandled opcode: 0x3D at 0x26343C raw=0xF580FA00");
label_263440:
    // 0x263440: 0xf4c0f800  sdc1        $f0, -0x800($a2)
    ctx->pc = 0x263440u;
    throw std::runtime_error("Unhandled opcode: 0x3D at 0x263440 raw=0xF4C0F800");
label_263444:
    // 0x263444: 0xf800f610  sqc2        $vf0, -0x9F0($zero)
    ctx->pc = 0x263444u;
    runtime->Store128(rdram, ctx, 0xFFFFF610u, _mm_castps_si128(ctx->vu0_vf[0]));
label_263448:
    // 0x263448: 0xfd00f610  sd          $zero, -0x9F0($t0)
    ctx->pc = 0x263448u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 4294964752), GPR_U64(ctx, 0));
label_26344c:
    // 0x26344c: 0x180fd00  .word       0x0180FD00                   # sll         $ra, $zero, 20 # 01800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26344cu;
    SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 0), 20));
label_263450:
    // 0x263450: 0x2000500  .word       0x02000500                   # sll         $zero, $zero, 20 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263450u;
    
label_263454:
    // 0x263454: 0xfd000b00  sd          $zero, 0xB00($t0)
    ctx->pc = 0x263454u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 2816), GPR_U64(ctx, 0));
label_263458:
    // 0x263458: 0xf8000900  sqc2        $vf0, 0x900($zero)
    ctx->pc = 0x263458u;
    do { __m128i _value = (_mm_castps_si128(ctx->vu0_vf[0])); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x900u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x900u, _value); } while (0);
label_26345c:
    // 0x26345c: 0xf4000500  sdc1        $f0, 0x500($zero)
    ctx->pc = 0x26345cu;
    throw std::runtime_error("Unhandled opcode: 0x3D at 0x26345C raw=0xF4000500");
label_263460:
    // 0x263460: 0xf400fc00  sdc1        $f0, -0x400($zero)
    ctx->pc = 0x263460u;
    throw std::runtime_error("Unhandled opcode: 0x3D at 0x263460 raw=0xF400FC00");
label_263464:
    // 0x263464: 0xf900f600  sqc2        $vf0, -0xA00($t0)
    ctx->pc = 0x263464u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 4294964736), _mm_castps_si128(ctx->vu0_vf[0]));
label_263468:
    // 0x263468: 0xff00f600  sd          $zero, -0xA00($t8)
    ctx->pc = 0x263468u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294964736), GPR_U64(ctx, 0));
label_26346c:
    // 0x26346c: 0x200fb00  .word       0x0200FB00                   # sll         $ra, $zero, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26346cu;
    SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 0), 12));
label_263470:
    // 0x263470: 0x263410  .word       0x00263410                   # mfhi        $a2 # 00260400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263470u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_263474:
    // 0x263474: 0x263430  tge         $at, $a2, 208
    ctx->pc = 0x263474u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_263478:
    // 0x263478: 0x263450  .word       0x00263450                   # mfhi        $a2 # 00260440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263478u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_26347c:
    // 0x26347c: 0x0  nop
    ctx->pc = 0x26347cu;
    // NOP
label_263480:
    // 0x263480: 0x0  nop
    ctx->pc = 0x263480u;
    // NOP
label_263484:
    // 0x263484: 0x0  nop
    ctx->pc = 0x263484u;
    // NOP
label_263488:
    // 0x263488: 0x0  nop
    ctx->pc = 0x263488u;
    // NOP
label_26348c:
    // 0x26348c: 0x44c00000  ctc1        $zero, $0
    ctx->pc = 0x26348cu;
    // CTC1 to FCR0 ignored
label_263490:
    // 0x263490: 0x45000000  bc1f        . + 4 + (0x0 << 2)
label_263494:
    if (ctx->pc == 0x263494u) {
        ctx->pc = 0x263494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263490u;
        // 0x263494: 0xc4a00000  lwc1        $f0, 0x0($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x263498u;
        goto label_263498;
    }
    ctx->pc = 0x263490u;
    {
        const bool branch_taken_0x263490 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x263494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263490u;
        // 0x263494: 0xc4a00000  lwc1        $f0, 0x0($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x263490) {
            ctx->pc = 0x263494u;
            goto label_263494;
        }
    }
    ctx->pc = 0x263498u;
label_263498:
    // 0x263498: 0x45700000  .word       0x45700000                   # INVALID     $t3, $s0, 0x0 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x263498u;
    throw std::runtime_error("Unhandled FPU instruction: format 0xB, function 0x0 at 0x263498 raw=0x45700000");
label_26349c:
    // 0x26349c: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x26349cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2634a0:
    // 0x2634a0: 0x43800000  .word       0x43800000                   # INVALID     $gp, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x2634a0u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1C at 0x2634A0 raw=0x43800000");
label_2634a4:
    // 0x2634a4: 0xc5200000  lwc1        $f0, 0x0($t1)
    ctx->pc = 0x2634a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2634a8:
    // 0x2634a8: 0x43800000  .word       0x43800000                   # INVALID     $gp, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x2634a8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1C at 0x2634A8 raw=0x43800000");
label_2634ac:
    // 0x2634ac: 0xc5800000  lwc1        $f0, 0x0($t4)
    ctx->pc = 0x2634acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2634b0:
    // 0x2634b0: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x2634b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2634b4:
    // 0x2634b4: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x2634b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2634b8:
    // 0x2634b8: 0xc5600000  lwc1        $f0, 0x0($t3)
    ctx->pc = 0x2634b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2634bc:
    // 0x2634bc: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x2634bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2634c0:
    // 0x2634c0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2634c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2634c4:
    // 0x2634c4: 0x0  nop
    ctx->pc = 0x2634c4u;
    // NOP
label_2634c8:
    // 0x2634c8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2634c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2634cc:
    // 0x2634cc: 0x44c00000  ctc1        $zero, $0
    ctx->pc = 0x2634ccu;
    // CTC1 to FCR0 ignored
label_2634d0:
    // 0x2634d0: 0x0  nop
    ctx->pc = 0x2634d0u;
    // NOP
label_2634d4:
    // 0x2634d4: 0x0  nop
    ctx->pc = 0x2634d4u;
    // NOP
label_2634d8:
    // 0x2634d8: 0x0  nop
    ctx->pc = 0x2634d8u;
    // NOP
label_2634dc:
    // 0x2634dc: 0x44c00000  ctc1        $zero, $0
    ctx->pc = 0x2634dcu;
    // CTC1 to FCR0 ignored
label_2634e0:
    // 0x2634e0: 0x0  nop
    ctx->pc = 0x2634e0u;
    // NOP
label_2634e4:
    // 0x2634e4: 0x0  nop
    ctx->pc = 0x2634e4u;
    // NOP
label_2634e8:
    // 0x2634e8: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x2634e8u;
    // CACHE instruction (ignored)
label_2634ec:
    // 0x2634ec: 0x0  nop
    ctx->pc = 0x2634ecu;
    // NOP
label_2634f0:
    // 0x2634f0: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x2634f0u;
    // CACHE instruction (ignored)
label_2634f4:
    // 0x2634f4: 0x0  nop
    ctx->pc = 0x2634f4u;
    // NOP
label_2634f8:
    // 0x2634f8: 0x0  nop
    ctx->pc = 0x2634f8u;
    // NOP
label_2634fc:
    // 0x2634fc: 0x0  nop
    ctx->pc = 0x2634fcu;
    // NOP
label_263500:
    // 0x263500: 0x0  nop
    ctx->pc = 0x263500u;
    // NOP
label_263504:
    // 0x263504: 0x0  nop
    ctx->pc = 0x263504u;
    // NOP
label_263508:
    // 0x263508: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263508u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_26350c:
    // 0x26350c: 0x0  nop
    ctx->pc = 0x26350cu;
    // NOP
label_263510:
    // 0x263510: 0x223680  .word       0x00223680                   # sll         $a2, $v0, 26 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263510u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 26));
label_263514:
    // 0x263514: 0x2236a0  .word       0x002236A0                   # add         $a2, $at, $v0 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263514u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 2);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
label_263518:
    // 0x263518: 0x2236d0  .word       0x002236D0                   # mfhi        $a2 # 002206C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263518u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_26351c:
    // 0x26351c: 0x223700  .word       0x00223700                   # sll         $a2, $v0, 28 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26351cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 28));
label_263520:
    // 0x263520: 0x223870  tge         $at, $v0, 225
    ctx->pc = 0x263520u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_263524:
    // 0x263524: 0x223790  .word       0x00223790                   # mfhi        $a2 # 00220780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263524u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_263528:
    // 0x263528: 0x223920  .word       0x00223920                   # add         $a3, $at, $v0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263528u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 2);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 7, (int32_t)result);     } }
label_26352c:
    // 0x26352c: 0x223a70  tge         $at, $v0, 233
    ctx->pc = 0x26352cu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_263530:
    // 0x263530: 0x223bc0  .word       0x00223BC0                   # sll         $a3, $v0, 15 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263530u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 15));
label_263534:
    // 0x263534: 0x223c60  .word       0x00223C60                   # add         $a3, $at, $v0 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263534u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 2);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 7, (int32_t)result);     } }
label_263538:
    // 0x263538: 0x223c90  .word       0x00223C90                   # mfhi        $a3 # 00220480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263538u;
    SET_GPR_U64(ctx, 7, ctx->hi);
label_26353c:
    // 0x26353c: 0x223cb0  tge         $at, $v0, 242
    ctx->pc = 0x26353cu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_263540:
    // 0x263540: 0x223d20  .word       0x00223D20                   # add         $a3, $at, $v0 # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263540u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 2);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 7, (int32_t)result);     } }
label_263544:
    // 0x263544: 0x223df0  tge         $at, $v0, 247
    ctx->pc = 0x263544u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_263548:
    // 0x263548: 0x0  nop
    ctx->pc = 0x263548u;
    // NOP
label_26354c:
    // 0x26354c: 0x0  nop
    ctx->pc = 0x26354cu;
    // NOP
label_263550:
    // 0x263550: 0x0  nop
    ctx->pc = 0x263550u;
    // NOP
label_263554:
    // 0x263554: 0x0  nop
    ctx->pc = 0x263554u;
    // NOP
label_263558:
    // 0x263558: 0x0  nop
    ctx->pc = 0x263558u;
    // NOP
label_26355c:
    // 0x26355c: 0x0  nop
    ctx->pc = 0x26355cu;
    // NOP
label_263560:
    // 0x263560: 0x0  nop
    ctx->pc = 0x263560u;
    // NOP
label_263564:
    // 0x263564: 0x0  nop
    ctx->pc = 0x263564u;
    // NOP
label_263568:
    // 0x263568: 0x0  nop
    ctx->pc = 0x263568u;
    // NOP
label_26356c:
    // 0x26356c: 0x0  nop
    ctx->pc = 0x26356cu;
    // NOP
label_263570:
    // 0x263570: 0x0  nop
    ctx->pc = 0x263570u;
    // NOP
label_263574:
    // 0x263574: 0x0  nop
    ctx->pc = 0x263574u;
    // NOP
label_263578:
    // 0x263578: 0x0  nop
    ctx->pc = 0x263578u;
    // NOP
label_26357c:
    // 0x26357c: 0x0  nop
    ctx->pc = 0x26357cu;
    // NOP
label_263580:
    // 0x263580: 0x47656373  .word       0x47656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x263580u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1B, function 0x33 at 0x263580 raw=0x47656373");
label_263584:
    // 0x263584: 0x66654473  daddiu      $a1, $s3, 0x4473
    ctx->pc = 0x263584u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 19) + (int64_t)(int32_t)17523);
label_263588:
    // 0x263588: 0x70736944  .word       0x70736944                   # plzcw       $t5, $v1 # 00130140 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263588u;
    { uint64_t v = GPR_U64(ctx, 3); uint32_t lo = (uint32_t)(v & 0xFFFFFFFFu); uint32_t hi = (uint32_t)(v >> 32); uint64_t out = ((uint64_t)ps2_plzcw32(hi) << 32) | (uint64_t)ps2_plzcw32(lo); SET_GPR_U64(ctx, 13, out); }
label_26358c:
    // 0x26358c: 0x3a766e45  xori        $s6, $s3, 0x6E45
    ctx->pc = 0x26358cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)28229);
label_263590:
    // 0x263590: 0x20746f4e  addi        $s4, $v1, 0x6F4E
    ctx->pc = 0x263590u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)28494, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 20, (int32_t)tmp); }
label_263594:
    // 0x263594: 0x70707573  .word       0x70707573                   # INVALID     $v1, $s0, 0x7573 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263594u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x33 at 0x263594 raw=0x70707573");
label_263598:
    // 0x263598: 0x2074726f  addi        $s4, $v1, 0x726F
    ctx->pc = 0x263598u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)29295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 20, (int32_t)tmp); }
label_26359c:
    // 0x26359c: 0x70736964  .word       0x70736964                   # INVALID     $v1, $s3, 0x6964 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x26359cu;
    throw std::runtime_error("Unhandled MMI instruction: function 0x24 at 0x26359C raw=0x70736964");
label_2635a0:
    // 0x2635a0: 0x6d79616c  ldr         $t9, 0x616C($t3)
    ctx->pc = 0x2635a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 24940); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 25, (GPR_U64(ctx, 25) & keepMask) | (mem >> shift)); }
label_2635a4:
    // 0x2635a4: 0x2065646f  addi        $a1, $v1, 0x646F
    ctx->pc = 0x2635a4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)25711, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_2635a8:
    // 0x2635a8: 0x20726f66  addi        $s2, $v1, 0x6F66
    ctx->pc = 0x2635a8u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)28518, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 18, (int32_t)tmp); }
label_2635ac:
    // 0x2635ac: 0x21216425  addi        $at, $t1, 0x6425
    ctx->pc = 0x2635acu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 9), (int32_t)25637, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 1, (int32_t)tmp); }
label_2635b0:
    // 0x2635b0: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x2635b0u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0));
label_2635b4:
    // 0x2635b4: 0x0  nop
    ctx->pc = 0x2635b4u;
    // NOP
label_2635b8:
    // 0x2635b8: 0x47656373  .word       0x47656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x2635b8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1B, function 0x33 at 0x2635B8 raw=0x47656373");
label_2635bc:
    // 0x2635bc: 0x74755073  .word       0x74755073                   # INVALID     $v1, $s5, 0x5073 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x2635bcu;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x2635BC raw=0x74755073");
label_2635c0:
    // 0x2635c0: 0x77617244  .word       0x77617244                   # INVALID     $k1, $at, 0x7244 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x2635c0u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x2635C0 raw=0x77617244");
label_2635c4:
    // 0x2635c4: 0x3a766e45  xori        $s6, $s3, 0x6E45
    ctx->pc = 0x2635c4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)28229);
label_2635c8:
    // 0x2635c8: 0x414d4420  .word       0x414D4420                   # INVALID     $t2, $t5, 0x4420 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x2635c8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xA at 0x2635C8 raw=0x414D4420");
label_2635cc:
    // 0x2635cc: 0x2e684320  sltiu       $t0, $s3, 0x4320
    ctx->pc = 0x2635ccu;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)17184) ? 1 : 0);
label_2635d0:
    // 0x2635d0: 0x6f642032  ldr         $a0, 0x2032($k1)
    ctx->pc = 0x2635d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 8242); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_2635d4:
    // 0x2635d4: 0x6e207365  ldr         $zero, 0x7365($s1)
    ctx->pc = 0x2635d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 29541); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
label_2635d8:
    // 0x2635d8: 0x7420746f  .word       0x7420746F                   # INVALID     $at, $zero, 0x746F # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x2635d8u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x2635D8 raw=0x7420746F");
label_2635dc:
    // 0x2635dc: 0x696d7265  ldl         $t5, 0x7265($t3)
    ctx->pc = 0x2635dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 29285); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
label_2635e0:
    // 0x2635e0: 0x6574616e  daddiu      $s4, $t3, 0x616E
    ctx->pc = 0x2635e0u;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)24942);
label_2635e4:
    // 0x2635e4: 0xa0d  break       0, 40
    ctx->pc = 0x2635e4u;
    runtime->handleBreak(rdram, ctx);
label_2635e8:
    // 0x2635e8: 0x47656373  .word       0x47656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x2635e8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1B, function 0x33 at 0x2635E8 raw=0x47656373");
label_2635ec:
    // 0x2635ec: 0x6e795373  ldr         $t9, 0x5373($s3)
    ctx->pc = 0x2635ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 21363); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 25, (GPR_U64(ctx, 25) & keepMask) | (mem >> shift)); }
label_2635f0:
    // 0x2635f0: 0x74615063  .word       0x74615063                   # INVALID     $v1, $at, 0x5063 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x2635f0u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x2635F0 raw=0x74615063");
label_2635f4:
    // 0x2635f4: 0x44203a68  .word       0x44203A68                   # dmfc1       $zero, $f7 # 00000268 <InstrIdType: R5900_COP1>
    ctx->pc = 0x2635f4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1, function 0x28 at 0x2635F4 raw=0x44203A68");
label_2635f8:
    // 0x2635f8: 0x4320414d  .word       0x4320414D                   # INVALID     $t9, $zero, 0x414D # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x2635f8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x19 at 0x2635F8 raw=0x4320414D");
label_2635fc:
    // 0x2635fc: 0x20312e68  addi        $s1, $at, 0x2E68
    ctx->pc = 0x2635fcu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)11880, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 17, (int32_t)tmp); }
label_263600:
    // 0x263600: 0x73656f64  .word       0x73656F64                   # INVALID     $k1, $a1, 0x6F64 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263600u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x24 at 0x263600 raw=0x73656F64");
label_263604:
    // 0x263604: 0x746f6e20  .word       0x746F6E20                   # INVALID     $v1, $t7, 0x6E20 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263604u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x263604 raw=0x746F6E20");
label_263608:
    // 0x263608: 0x72657420  .word       0x72657420                   # madd1       $t6, $s3, $a1 # 00000400 <InstrIdType: R5900_MMI>
    ctx->pc = 0x263608u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 5); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_26360c:
    // 0x26360c: 0x616e696d  daddi       $t6, $t3, 0x696D
    ctx->pc = 0x26360cu;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)26989; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 14, res); }
label_263610:
    // 0x263610: 0xa0d6574  j           func_83595D0
label_263614:
    if (ctx->pc == 0x263614u) {
        ctx->pc = 0x263618u;
        goto label_263618;
    }
    ctx->pc = 0x263610u;
    ctx->pc = 0x83595D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83595D0u, 0x263610u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x263618u;
label_263618:
    // 0x263618: 0x31443c09  andi        $a0, $t2, 0x3C09
    ctx->pc = 0x263618u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)15369);
label_26361c:
    // 0x26361c: 0x4348435f  .word       0x4348435F                   # INVALID     $k0, $t0, 0x435F # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x26361cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1A at 0x26361C raw=0x4348435F");
label_263620:
    // 0x263620: 0x30253d52  andi        $a1, $at, 0x3D52
    ctx->pc = 0x263620u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)15698);
label_263624:
    // 0x263624: 0x3a7838  .word       0x003A7838                   # dsll        $t7, $k0, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263624u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 26) << 0);
label_263628:
    // 0x263628: 0x545f3144  bnel        $v0, $ra, . + 4 + (0x3144 << 2)
label_26362c:
    if (ctx->pc == 0x26362Cu) {
        ctx->pc = 0x26362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263628u;
        // 0x26362c: 0x3d524441  .word       0x3D524441                   # lui         $s2, 0x4441 # 01400000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17473 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263630u;
        goto label_263630;
    }
    ctx->pc = 0x263628u;
    {
        const bool branch_taken_0x263628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 31));
        if (branch_taken_0x263628) {
            ctx->pc = 0x26362Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263628u;
            // 0x26362c: 0x3d524441  .word       0x3D524441                   # lui         $s2, 0x4441 # 01400000 <InstrIdType: CPU_NORMAL> (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17473 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26FB3Cu;
            return;
        }
    }
    ctx->pc = 0x263630u;
label_263630:
    // 0x263630: 0x78383025  lq          $t8, 0x3025($at)
    ctx->pc = 0x263630u;
    SET_GPR_VEC(ctx, 24, READ128(ADD32(GPR_U32(ctx, 1), 12325)));
label_263634:
    // 0x263634: 0x3a  dsrl        $zero, $zero, 0
    ctx->pc = 0x263634u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> 0);
label_263638:
    // 0x263638: 0x4d5f3144  .word       0x4D5F3144                   # INVALID     $t2, $ra, 0x3144 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263638u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x263638 raw=0x4D5F3144");
label_26363c:
    // 0x26363c: 0x3d524441  .word       0x3D524441                   # lui         $s2, 0x4441 # 01400000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x26363cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17473 << 16));
label_263640:
    // 0x263640: 0x78383025  lq          $t8, 0x3025($at)
    ctx->pc = 0x263640u;
    SET_GPR_VEC(ctx, 24, READ128(ADD32(GPR_U32(ctx, 1), 12325)));
label_263644:
    // 0x263644: 0x3a  dsrl        $zero, $zero, 0
    ctx->pc = 0x263644u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> 0);
label_263648:
    // 0x263648: 0x515f3144  beql        $t2, $ra, . + 4 + (0x3144 << 2)
label_26364c:
    if (ctx->pc == 0x26364Cu) {
        ctx->pc = 0x26364Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263648u;
        // 0x26364c: 0x253d4357  addiu       $sp, $t1, 0x4357 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 9), 17239));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263650u;
        goto label_263650;
    }
    ctx->pc = 0x263648u;
    {
        const bool branch_taken_0x263648 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 31));
        if (branch_taken_0x263648) {
            ctx->pc = 0x26364Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263648u;
            // 0x26364c: 0x253d4357  addiu       $sp, $t1, 0x4357 (Delay Slot)
            SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 9), 17239));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26FB5Cu;
            return;
        }
    }
    ctx->pc = 0x263650u;
label_263650:
    // 0x263650: 0x3e783830  .word       0x3E783830                   # lui         $t8, 0x3830 # 02600000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263650u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)14384 << 16));
label_263654:
    // 0x263654: 0xa0d  break       0, 40
    ctx->pc = 0x263654u;
    runtime->handleBreak(rdram, ctx);
label_263658:
    // 0x263658: 0x32443c09  andi        $a0, $s2, 0x3C09
    ctx->pc = 0x263658u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)15369);
label_26365c:
    // 0x26365c: 0x4348435f  .word       0x4348435F                   # INVALID     $k0, $t0, 0x435F # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x26365cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1A at 0x26365C raw=0x4348435F");
label_263660:
    // 0x263660: 0x30253d52  andi        $a1, $at, 0x3D52
    ctx->pc = 0x263660u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)15698);
label_263664:
    // 0x263664: 0x3a7838  .word       0x003A7838                   # dsll        $t7, $k0, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x263664u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 26) << 0);
label_263668:
    // 0x263668: 0x545f3244  bnel        $v0, $ra, . + 4 + (0x3244 << 2)
label_26366c:
    if (ctx->pc == 0x26366Cu) {
        ctx->pc = 0x26366Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263668u;
        // 0x26366c: 0x3d524441  .word       0x3D524441                   # lui         $s2, 0x4441 # 01400000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17473 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263670u;
        goto label_263670;
    }
    ctx->pc = 0x263668u;
    {
        const bool branch_taken_0x263668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 31));
        if (branch_taken_0x263668) {
            ctx->pc = 0x26366Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263668u;
            // 0x26366c: 0x3d524441  .word       0x3D524441                   # lui         $s2, 0x4441 # 01400000 <InstrIdType: CPU_NORMAL> (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17473 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26FF7Cu;
            return;
        }
    }
    ctx->pc = 0x263670u;
label_263670:
    // 0x263670: 0x78383025  lq          $t8, 0x3025($at)
    ctx->pc = 0x263670u;
    SET_GPR_VEC(ctx, 24, READ128(ADD32(GPR_U32(ctx, 1), 12325)));
label_263674:
    // 0x263674: 0x3a  dsrl        $zero, $zero, 0
    ctx->pc = 0x263674u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> 0);
label_263678:
    // 0x263678: 0x4d5f3244  .word       0x4D5F3244                   # INVALID     $t2, $ra, 0x3244 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263678u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x263678 raw=0x4D5F3244");
label_26367c:
    // 0x26367c: 0x3d524441  .word       0x3D524441                   # lui         $s2, 0x4441 # 01400000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x26367cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17473 << 16));
label_263680:
    // 0x263680: 0x78383025  lq          $t8, 0x3025($at)
    ctx->pc = 0x263680u;
    SET_GPR_VEC(ctx, 24, READ128(ADD32(GPR_U32(ctx, 1), 12325)));
label_263684:
    // 0x263684: 0x3a  dsrl        $zero, $zero, 0
    ctx->pc = 0x263684u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> 0);
label_263688:
    // 0x263688: 0x515f3244  beql        $t2, $ra, . + 4 + (0x3244 << 2)
label_26368c:
    if (ctx->pc == 0x26368Cu) {
        ctx->pc = 0x26368Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263688u;
        // 0x26368c: 0x253d4357  addiu       $sp, $t1, 0x4357 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 9), 17239));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263690u;
        goto label_263690;
    }
    ctx->pc = 0x263688u;
    {
        const bool branch_taken_0x263688 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 31));
        if (branch_taken_0x263688) {
            ctx->pc = 0x26368Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263688u;
            // 0x26368c: 0x253d4357  addiu       $sp, $t1, 0x4357 (Delay Slot)
            SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 9), 17239));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26FF9Cu;
            return;
        }
    }
    ctx->pc = 0x263690u;
label_263690:
    // 0x263690: 0x3e783830  .word       0x3E783830                   # lui         $t8, 0x3830 # 02600000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x263690u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)14384 << 16));
label_263694:
    // 0x263694: 0xa0d  break       0, 40
    ctx->pc = 0x263694u;
    runtime->handleBreak(rdram, ctx);
label_263698:
    // 0x263698: 0x49563c09  .word       0x49563C09                   # INVALID     $t2, $s6, 0x3C09 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x263698u;
    throw std::runtime_error("Unhandled COP2 format: 0xA at 0x263698 raw=0x49563C09");
label_26369c:
    // 0x26369c: 0x535f3146  beql        $k0, $ra, . + 4 + (0x3146 << 2)
label_2636a0:
    if (ctx->pc == 0x2636A0u) {
        ctx->pc = 0x2636A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26369Cu;
        // 0x2636a0: 0x3d544154  .word       0x3D544154                   # lui         $s4, 0x4154 # 01400000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16724 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2636A4u;
        goto label_2636a4;
    }
    ctx->pc = 0x26369Cu;
    {
        const bool branch_taken_0x26369c = (GPR_U64(ctx, 26) == GPR_U64(ctx, 31));
        if (branch_taken_0x26369c) {
            ctx->pc = 0x2636A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26369Cu;
            // 0x2636a0: 0x3d544154  .word       0x3D544154                   # lui         $s4, 0x4154 # 01400000 <InstrIdType: CPU_NORMAL> (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16724 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26FBB8u;
            return;
        }
    }
    ctx->pc = 0x2636A4u;
label_2636a4:
    // 0x2636a4: 0x78383025  lq          $t8, 0x3025($at)
    ctx->pc = 0x2636a4u;
    SET_GPR_VEC(ctx, 24, READ128(ADD32(GPR_U32(ctx, 1), 12325)));
label_2636a8:
    // 0x2636a8: 0x3a  dsrl        $zero, $zero, 0
    ctx->pc = 0x2636a8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> 0);
label_2636ac:
    // 0x2636ac: 0x0  nop
    ctx->pc = 0x2636acu;
    // NOP
    ctx->pc = 0x2636b0u;
}
