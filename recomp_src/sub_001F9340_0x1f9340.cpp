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

// Function: sub_001F9340
// Address: 0x1f9340 - 0x1fad00
void sub_001F9340_0x1f9340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F9340_0x1f9340");
#endif

    switch (ctx->pc) {
        case 0x1f9340u: goto label_1f9340;
        case 0x1f9344u: goto label_1f9344;
        case 0x1f9348u: goto label_1f9348;
        case 0x1f934cu: goto label_1f934c;
        case 0x1f9350u: goto label_1f9350;
        case 0x1f9354u: goto label_1f9354;
        case 0x1f9358u: goto label_1f9358;
        case 0x1f935cu: goto label_1f935c;
        case 0x1f9360u: goto label_1f9360;
        case 0x1f9364u: goto label_1f9364;
        case 0x1f9368u: goto label_1f9368;
        case 0x1f936cu: goto label_1f936c;
        case 0x1f9370u: goto label_1f9370;
        case 0x1f9374u: goto label_1f9374;
        case 0x1f9378u: goto label_1f9378;
        case 0x1f937cu: goto label_1f937c;
        case 0x1f9380u: goto label_1f9380;
        case 0x1f9384u: goto label_1f9384;
        case 0x1f9388u: goto label_1f9388;
        case 0x1f938cu: goto label_1f938c;
        case 0x1f9390u: goto label_1f9390;
        case 0x1f9394u: goto label_1f9394;
        case 0x1f9398u: goto label_1f9398;
        case 0x1f939cu: goto label_1f939c;
        case 0x1f93a0u: goto label_1f93a0;
        case 0x1f93a4u: goto label_1f93a4;
        case 0x1f93a8u: goto label_1f93a8;
        case 0x1f93acu: goto label_1f93ac;
        case 0x1f93b0u: goto label_1f93b0;
        case 0x1f93b4u: goto label_1f93b4;
        case 0x1f93b8u: goto label_1f93b8;
        case 0x1f93bcu: goto label_1f93bc;
        case 0x1f93c0u: goto label_1f93c0;
        case 0x1f93c4u: goto label_1f93c4;
        case 0x1f93c8u: goto label_1f93c8;
        case 0x1f93ccu: goto label_1f93cc;
        case 0x1f93d0u: goto label_1f93d0;
        case 0x1f93d4u: goto label_1f93d4;
        case 0x1f93d8u: goto label_1f93d8;
        case 0x1f93dcu: goto label_1f93dc;
        case 0x1f93e0u: goto label_1f93e0;
        case 0x1f93e4u: goto label_1f93e4;
        case 0x1f93e8u: goto label_1f93e8;
        case 0x1f93ecu: goto label_1f93ec;
        case 0x1f93f0u: goto label_1f93f0;
        case 0x1f93f4u: goto label_1f93f4;
        case 0x1f93f8u: goto label_1f93f8;
        case 0x1f93fcu: goto label_1f93fc;
        case 0x1f9400u: goto label_1f9400;
        case 0x1f9404u: goto label_1f9404;
        case 0x1f9408u: goto label_1f9408;
        case 0x1f940cu: goto label_1f940c;
        case 0x1f9410u: goto label_1f9410;
        case 0x1f9414u: goto label_1f9414;
        case 0x1f9418u: goto label_1f9418;
        case 0x1f941cu: goto label_1f941c;
        case 0x1f9420u: goto label_1f9420;
        case 0x1f9424u: goto label_1f9424;
        case 0x1f9428u: goto label_1f9428;
        case 0x1f942cu: goto label_1f942c;
        case 0x1f9430u: goto label_1f9430;
        case 0x1f9434u: goto label_1f9434;
        case 0x1f9438u: goto label_1f9438;
        case 0x1f943cu: goto label_1f943c;
        case 0x1f9440u: goto label_1f9440;
        case 0x1f9444u: goto label_1f9444;
        case 0x1f9448u: goto label_1f9448;
        case 0x1f944cu: goto label_1f944c;
        case 0x1f9450u: goto label_1f9450;
        case 0x1f9454u: goto label_1f9454;
        case 0x1f9458u: goto label_1f9458;
        case 0x1f945cu: goto label_1f945c;
        case 0x1f9460u: goto label_1f9460;
        case 0x1f9464u: goto label_1f9464;
        case 0x1f9468u: goto label_1f9468;
        case 0x1f946cu: goto label_1f946c;
        case 0x1f9470u: goto label_1f9470;
        case 0x1f9474u: goto label_1f9474;
        case 0x1f9478u: goto label_1f9478;
        case 0x1f947cu: goto label_1f947c;
        case 0x1f9480u: goto label_1f9480;
        case 0x1f9484u: goto label_1f9484;
        case 0x1f9488u: goto label_1f9488;
        case 0x1f948cu: goto label_1f948c;
        case 0x1f9490u: goto label_1f9490;
        case 0x1f9494u: goto label_1f9494;
        case 0x1f9498u: goto label_1f9498;
        case 0x1f949cu: goto label_1f949c;
        case 0x1f94a0u: goto label_1f94a0;
        case 0x1f94a4u: goto label_1f94a4;
        case 0x1f94a8u: goto label_1f94a8;
        case 0x1f94acu: goto label_1f94ac;
        case 0x1f94b0u: goto label_1f94b0;
        case 0x1f94b4u: goto label_1f94b4;
        case 0x1f94b8u: goto label_1f94b8;
        case 0x1f94bcu: goto label_1f94bc;
        case 0x1f94c0u: goto label_1f94c0;
        case 0x1f94c4u: goto label_1f94c4;
        case 0x1f94c8u: goto label_1f94c8;
        case 0x1f94ccu: goto label_1f94cc;
        case 0x1f94d0u: goto label_1f94d0;
        case 0x1f94d4u: goto label_1f94d4;
        case 0x1f94d8u: goto label_1f94d8;
        case 0x1f94dcu: goto label_1f94dc;
        case 0x1f94e0u: goto label_1f94e0;
        case 0x1f94e4u: goto label_1f94e4;
        case 0x1f94e8u: goto label_1f94e8;
        case 0x1f94ecu: goto label_1f94ec;
        case 0x1f94f0u: goto label_1f94f0;
        case 0x1f94f4u: goto label_1f94f4;
        case 0x1f94f8u: goto label_1f94f8;
        case 0x1f94fcu: goto label_1f94fc;
        case 0x1f9500u: goto label_1f9500;
        case 0x1f9504u: goto label_1f9504;
        case 0x1f9508u: goto label_1f9508;
        case 0x1f950cu: goto label_1f950c;
        case 0x1f9510u: goto label_1f9510;
        case 0x1f9514u: goto label_1f9514;
        case 0x1f9518u: goto label_1f9518;
        case 0x1f951cu: goto label_1f951c;
        case 0x1f9520u: goto label_1f9520;
        case 0x1f9524u: goto label_1f9524;
        case 0x1f9528u: goto label_1f9528;
        case 0x1f952cu: goto label_1f952c;
        case 0x1f9530u: goto label_1f9530;
        case 0x1f9534u: goto label_1f9534;
        case 0x1f9538u: goto label_1f9538;
        case 0x1f953cu: goto label_1f953c;
        case 0x1f9540u: goto label_1f9540;
        case 0x1f9544u: goto label_1f9544;
        case 0x1f9548u: goto label_1f9548;
        case 0x1f954cu: goto label_1f954c;
        case 0x1f9550u: goto label_1f9550;
        case 0x1f9554u: goto label_1f9554;
        case 0x1f9558u: goto label_1f9558;
        case 0x1f955cu: goto label_1f955c;
        case 0x1f9560u: goto label_1f9560;
        case 0x1f9564u: goto label_1f9564;
        case 0x1f9568u: goto label_1f9568;
        case 0x1f956cu: goto label_1f956c;
        case 0x1f9570u: goto label_1f9570;
        case 0x1f9574u: goto label_1f9574;
        case 0x1f9578u: goto label_1f9578;
        case 0x1f957cu: goto label_1f957c;
        case 0x1f9580u: goto label_1f9580;
        case 0x1f9584u: goto label_1f9584;
        case 0x1f9588u: goto label_1f9588;
        case 0x1f958cu: goto label_1f958c;
        case 0x1f9590u: goto label_1f9590;
        case 0x1f9594u: goto label_1f9594;
        case 0x1f9598u: goto label_1f9598;
        case 0x1f959cu: goto label_1f959c;
        case 0x1f95a0u: goto label_1f95a0;
        case 0x1f95a4u: goto label_1f95a4;
        case 0x1f95a8u: goto label_1f95a8;
        case 0x1f95acu: goto label_1f95ac;
        case 0x1f95b0u: goto label_1f95b0;
        case 0x1f95b4u: goto label_1f95b4;
        case 0x1f95b8u: goto label_1f95b8;
        case 0x1f95bcu: goto label_1f95bc;
        case 0x1f95c0u: goto label_1f95c0;
        case 0x1f95c4u: goto label_1f95c4;
        case 0x1f95c8u: goto label_1f95c8;
        case 0x1f95ccu: goto label_1f95cc;
        case 0x1f95d0u: goto label_1f95d0;
        case 0x1f95d4u: goto label_1f95d4;
        case 0x1f95d8u: goto label_1f95d8;
        case 0x1f95dcu: goto label_1f95dc;
        case 0x1f95e0u: goto label_1f95e0;
        case 0x1f95e4u: goto label_1f95e4;
        case 0x1f95e8u: goto label_1f95e8;
        case 0x1f95ecu: goto label_1f95ec;
        case 0x1f95f0u: goto label_1f95f0;
        case 0x1f95f4u: goto label_1f95f4;
        case 0x1f95f8u: goto label_1f95f8;
        case 0x1f95fcu: goto label_1f95fc;
        case 0x1f9600u: goto label_1f9600;
        case 0x1f9604u: goto label_1f9604;
        case 0x1f9608u: goto label_1f9608;
        case 0x1f960cu: goto label_1f960c;
        case 0x1f9610u: goto label_1f9610;
        case 0x1f9614u: goto label_1f9614;
        case 0x1f9618u: goto label_1f9618;
        case 0x1f961cu: goto label_1f961c;
        case 0x1f9620u: goto label_1f9620;
        case 0x1f9624u: goto label_1f9624;
        case 0x1f9628u: goto label_1f9628;
        case 0x1f962cu: goto label_1f962c;
        case 0x1f9630u: goto label_1f9630;
        case 0x1f9634u: goto label_1f9634;
        case 0x1f9638u: goto label_1f9638;
        case 0x1f963cu: goto label_1f963c;
        case 0x1f9640u: goto label_1f9640;
        case 0x1f9644u: goto label_1f9644;
        case 0x1f9648u: goto label_1f9648;
        case 0x1f964cu: goto label_1f964c;
        case 0x1f9650u: goto label_1f9650;
        case 0x1f9654u: goto label_1f9654;
        case 0x1f9658u: goto label_1f9658;
        case 0x1f965cu: goto label_1f965c;
        case 0x1f9660u: goto label_1f9660;
        case 0x1f9664u: goto label_1f9664;
        case 0x1f9668u: goto label_1f9668;
        case 0x1f966cu: goto label_1f966c;
        case 0x1f9670u: goto label_1f9670;
        case 0x1f9674u: goto label_1f9674;
        case 0x1f9678u: goto label_1f9678;
        case 0x1f967cu: goto label_1f967c;
        case 0x1f9680u: goto label_1f9680;
        case 0x1f9684u: goto label_1f9684;
        case 0x1f9688u: goto label_1f9688;
        case 0x1f968cu: goto label_1f968c;
        case 0x1f9690u: goto label_1f9690;
        case 0x1f9694u: goto label_1f9694;
        case 0x1f9698u: goto label_1f9698;
        case 0x1f969cu: goto label_1f969c;
        case 0x1f96a0u: goto label_1f96a0;
        case 0x1f96a4u: goto label_1f96a4;
        case 0x1f96a8u: goto label_1f96a8;
        case 0x1f96acu: goto label_1f96ac;
        case 0x1f96b0u: goto label_1f96b0;
        case 0x1f96b4u: goto label_1f96b4;
        case 0x1f96b8u: goto label_1f96b8;
        case 0x1f96bcu: goto label_1f96bc;
        case 0x1f96c0u: goto label_1f96c0;
        case 0x1f96c4u: goto label_1f96c4;
        case 0x1f96c8u: goto label_1f96c8;
        case 0x1f96ccu: goto label_1f96cc;
        case 0x1f96d0u: goto label_1f96d0;
        case 0x1f96d4u: goto label_1f96d4;
        case 0x1f96d8u: goto label_1f96d8;
        case 0x1f96dcu: goto label_1f96dc;
        case 0x1f96e0u: goto label_1f96e0;
        case 0x1f96e4u: goto label_1f96e4;
        case 0x1f96e8u: goto label_1f96e8;
        case 0x1f96ecu: goto label_1f96ec;
        case 0x1f96f0u: goto label_1f96f0;
        case 0x1f96f4u: goto label_1f96f4;
        case 0x1f96f8u: goto label_1f96f8;
        case 0x1f96fcu: goto label_1f96fc;
        case 0x1f9700u: goto label_1f9700;
        case 0x1f9704u: goto label_1f9704;
        case 0x1f9708u: goto label_1f9708;
        case 0x1f970cu: goto label_1f970c;
        case 0x1f9710u: goto label_1f9710;
        case 0x1f9714u: goto label_1f9714;
        case 0x1f9718u: goto label_1f9718;
        case 0x1f971cu: goto label_1f971c;
        case 0x1f9720u: goto label_1f9720;
        case 0x1f9724u: goto label_1f9724;
        case 0x1f9728u: goto label_1f9728;
        case 0x1f972cu: goto label_1f972c;
        case 0x1f9730u: goto label_1f9730;
        case 0x1f9734u: goto label_1f9734;
        case 0x1f9738u: goto label_1f9738;
        case 0x1f973cu: goto label_1f973c;
        case 0x1f9740u: goto label_1f9740;
        case 0x1f9744u: goto label_1f9744;
        case 0x1f9748u: goto label_1f9748;
        case 0x1f974cu: goto label_1f974c;
        case 0x1f9750u: goto label_1f9750;
        case 0x1f9754u: goto label_1f9754;
        case 0x1f9758u: goto label_1f9758;
        case 0x1f975cu: goto label_1f975c;
        case 0x1f9760u: goto label_1f9760;
        case 0x1f9764u: goto label_1f9764;
        case 0x1f9768u: goto label_1f9768;
        case 0x1f976cu: goto label_1f976c;
        case 0x1f9770u: goto label_1f9770;
        case 0x1f9774u: goto label_1f9774;
        case 0x1f9778u: goto label_1f9778;
        case 0x1f977cu: goto label_1f977c;
        case 0x1f9780u: goto label_1f9780;
        case 0x1f9784u: goto label_1f9784;
        case 0x1f9788u: goto label_1f9788;
        case 0x1f978cu: goto label_1f978c;
        case 0x1f9790u: goto label_1f9790;
        case 0x1f9794u: goto label_1f9794;
        case 0x1f9798u: goto label_1f9798;
        case 0x1f979cu: goto label_1f979c;
        case 0x1f97a0u: goto label_1f97a0;
        case 0x1f97a4u: goto label_1f97a4;
        case 0x1f97a8u: goto label_1f97a8;
        case 0x1f97acu: goto label_1f97ac;
        case 0x1f97b0u: goto label_1f97b0;
        case 0x1f97b4u: goto label_1f97b4;
        case 0x1f97b8u: goto label_1f97b8;
        case 0x1f97bcu: goto label_1f97bc;
        case 0x1f97c0u: goto label_1f97c0;
        case 0x1f97c4u: goto label_1f97c4;
        case 0x1f97c8u: goto label_1f97c8;
        case 0x1f97ccu: goto label_1f97cc;
        case 0x1f97d0u: goto label_1f97d0;
        case 0x1f97d4u: goto label_1f97d4;
        case 0x1f97d8u: goto label_1f97d8;
        case 0x1f97dcu: goto label_1f97dc;
        case 0x1f97e0u: goto label_1f97e0;
        case 0x1f97e4u: goto label_1f97e4;
        case 0x1f97e8u: goto label_1f97e8;
        case 0x1f97ecu: goto label_1f97ec;
        case 0x1f97f0u: goto label_1f97f0;
        case 0x1f97f4u: goto label_1f97f4;
        case 0x1f97f8u: goto label_1f97f8;
        case 0x1f97fcu: goto label_1f97fc;
        case 0x1f9800u: goto label_1f9800;
        case 0x1f9804u: goto label_1f9804;
        case 0x1f9808u: goto label_1f9808;
        case 0x1f980cu: goto label_1f980c;
        case 0x1f9810u: goto label_1f9810;
        case 0x1f9814u: goto label_1f9814;
        case 0x1f9818u: goto label_1f9818;
        case 0x1f981cu: goto label_1f981c;
        case 0x1f9820u: goto label_1f9820;
        case 0x1f9824u: goto label_1f9824;
        case 0x1f9828u: goto label_1f9828;
        case 0x1f982cu: goto label_1f982c;
        case 0x1f9830u: goto label_1f9830;
        case 0x1f9834u: goto label_1f9834;
        case 0x1f9838u: goto label_1f9838;
        case 0x1f983cu: goto label_1f983c;
        case 0x1f9840u: goto label_1f9840;
        case 0x1f9844u: goto label_1f9844;
        case 0x1f9848u: goto label_1f9848;
        case 0x1f984cu: goto label_1f984c;
        case 0x1f9850u: goto label_1f9850;
        case 0x1f9854u: goto label_1f9854;
        case 0x1f9858u: goto label_1f9858;
        case 0x1f985cu: goto label_1f985c;
        case 0x1f9860u: goto label_1f9860;
        case 0x1f9864u: goto label_1f9864;
        case 0x1f9868u: goto label_1f9868;
        case 0x1f986cu: goto label_1f986c;
        case 0x1f9870u: goto label_1f9870;
        case 0x1f9874u: goto label_1f9874;
        case 0x1f9878u: goto label_1f9878;
        case 0x1f987cu: goto label_1f987c;
        case 0x1f9880u: goto label_1f9880;
        case 0x1f9884u: goto label_1f9884;
        case 0x1f9888u: goto label_1f9888;
        case 0x1f988cu: goto label_1f988c;
        case 0x1f9890u: goto label_1f9890;
        case 0x1f9894u: goto label_1f9894;
        case 0x1f9898u: goto label_1f9898;
        case 0x1f989cu: goto label_1f989c;
        case 0x1f98a0u: goto label_1f98a0;
        case 0x1f98a4u: goto label_1f98a4;
        case 0x1f98a8u: goto label_1f98a8;
        case 0x1f98acu: goto label_1f98ac;
        case 0x1f98b0u: goto label_1f98b0;
        case 0x1f98b4u: goto label_1f98b4;
        case 0x1f98b8u: goto label_1f98b8;
        case 0x1f98bcu: goto label_1f98bc;
        case 0x1f98c0u: goto label_1f98c0;
        case 0x1f98c4u: goto label_1f98c4;
        case 0x1f98c8u: goto label_1f98c8;
        case 0x1f98ccu: goto label_1f98cc;
        case 0x1f98d0u: goto label_1f98d0;
        case 0x1f98d4u: goto label_1f98d4;
        case 0x1f98d8u: goto label_1f98d8;
        case 0x1f98dcu: goto label_1f98dc;
        case 0x1f98e0u: goto label_1f98e0;
        case 0x1f98e4u: goto label_1f98e4;
        case 0x1f98e8u: goto label_1f98e8;
        case 0x1f98ecu: goto label_1f98ec;
        case 0x1f98f0u: goto label_1f98f0;
        case 0x1f98f4u: goto label_1f98f4;
        case 0x1f98f8u: goto label_1f98f8;
        case 0x1f98fcu: goto label_1f98fc;
        case 0x1f9900u: goto label_1f9900;
        case 0x1f9904u: goto label_1f9904;
        case 0x1f9908u: goto label_1f9908;
        case 0x1f990cu: goto label_1f990c;
        case 0x1f9910u: goto label_1f9910;
        case 0x1f9914u: goto label_1f9914;
        case 0x1f9918u: goto label_1f9918;
        case 0x1f991cu: goto label_1f991c;
        case 0x1f9920u: goto label_1f9920;
        case 0x1f9924u: goto label_1f9924;
        case 0x1f9928u: goto label_1f9928;
        case 0x1f992cu: goto label_1f992c;
        case 0x1f9930u: goto label_1f9930;
        case 0x1f9934u: goto label_1f9934;
        case 0x1f9938u: goto label_1f9938;
        case 0x1f993cu: goto label_1f993c;
        case 0x1f9940u: goto label_1f9940;
        case 0x1f9944u: goto label_1f9944;
        case 0x1f9948u: goto label_1f9948;
        case 0x1f994cu: goto label_1f994c;
        case 0x1f9950u: goto label_1f9950;
        case 0x1f9954u: goto label_1f9954;
        case 0x1f9958u: goto label_1f9958;
        case 0x1f995cu: goto label_1f995c;
        case 0x1f9960u: goto label_1f9960;
        case 0x1f9964u: goto label_1f9964;
        case 0x1f9968u: goto label_1f9968;
        case 0x1f996cu: goto label_1f996c;
        case 0x1f9970u: goto label_1f9970;
        case 0x1f9974u: goto label_1f9974;
        case 0x1f9978u: goto label_1f9978;
        case 0x1f997cu: goto label_1f997c;
        case 0x1f9980u: goto label_1f9980;
        case 0x1f9984u: goto label_1f9984;
        case 0x1f9988u: goto label_1f9988;
        case 0x1f998cu: goto label_1f998c;
        case 0x1f9990u: goto label_1f9990;
        case 0x1f9994u: goto label_1f9994;
        case 0x1f9998u: goto label_1f9998;
        case 0x1f999cu: goto label_1f999c;
        case 0x1f99a0u: goto label_1f99a0;
        case 0x1f99a4u: goto label_1f99a4;
        case 0x1f99a8u: goto label_1f99a8;
        case 0x1f99acu: goto label_1f99ac;
        case 0x1f99b0u: goto label_1f99b0;
        case 0x1f99b4u: goto label_1f99b4;
        case 0x1f99b8u: goto label_1f99b8;
        case 0x1f99bcu: goto label_1f99bc;
        case 0x1f99c0u: goto label_1f99c0;
        case 0x1f99c4u: goto label_1f99c4;
        case 0x1f99c8u: goto label_1f99c8;
        case 0x1f99ccu: goto label_1f99cc;
        case 0x1f99d0u: goto label_1f99d0;
        case 0x1f99d4u: goto label_1f99d4;
        case 0x1f99d8u: goto label_1f99d8;
        case 0x1f99dcu: goto label_1f99dc;
        case 0x1f99e0u: goto label_1f99e0;
        case 0x1f99e4u: goto label_1f99e4;
        case 0x1f99e8u: goto label_1f99e8;
        case 0x1f99ecu: goto label_1f99ec;
        case 0x1f99f0u: goto label_1f99f0;
        case 0x1f99f4u: goto label_1f99f4;
        case 0x1f99f8u: goto label_1f99f8;
        case 0x1f99fcu: goto label_1f99fc;
        case 0x1f9a00u: goto label_1f9a00;
        case 0x1f9a04u: goto label_1f9a04;
        case 0x1f9a08u: goto label_1f9a08;
        case 0x1f9a0cu: goto label_1f9a0c;
        case 0x1f9a10u: goto label_1f9a10;
        case 0x1f9a14u: goto label_1f9a14;
        case 0x1f9a18u: goto label_1f9a18;
        case 0x1f9a1cu: goto label_1f9a1c;
        case 0x1f9a20u: goto label_1f9a20;
        case 0x1f9a24u: goto label_1f9a24;
        case 0x1f9a28u: goto label_1f9a28;
        case 0x1f9a2cu: goto label_1f9a2c;
        case 0x1f9a30u: goto label_1f9a30;
        case 0x1f9a34u: goto label_1f9a34;
        case 0x1f9a38u: goto label_1f9a38;
        case 0x1f9a3cu: goto label_1f9a3c;
        case 0x1f9a40u: goto label_1f9a40;
        case 0x1f9a44u: goto label_1f9a44;
        case 0x1f9a48u: goto label_1f9a48;
        case 0x1f9a4cu: goto label_1f9a4c;
        case 0x1f9a50u: goto label_1f9a50;
        case 0x1f9a54u: goto label_1f9a54;
        case 0x1f9a58u: goto label_1f9a58;
        case 0x1f9a5cu: goto label_1f9a5c;
        case 0x1f9a60u: goto label_1f9a60;
        case 0x1f9a64u: goto label_1f9a64;
        case 0x1f9a68u: goto label_1f9a68;
        case 0x1f9a6cu: goto label_1f9a6c;
        case 0x1f9a70u: goto label_1f9a70;
        case 0x1f9a74u: goto label_1f9a74;
        case 0x1f9a78u: goto label_1f9a78;
        case 0x1f9a7cu: goto label_1f9a7c;
        case 0x1f9a80u: goto label_1f9a80;
        case 0x1f9a84u: goto label_1f9a84;
        case 0x1f9a88u: goto label_1f9a88;
        case 0x1f9a8cu: goto label_1f9a8c;
        case 0x1f9a90u: goto label_1f9a90;
        case 0x1f9a94u: goto label_1f9a94;
        case 0x1f9a98u: goto label_1f9a98;
        case 0x1f9a9cu: goto label_1f9a9c;
        case 0x1f9aa0u: goto label_1f9aa0;
        case 0x1f9aa4u: goto label_1f9aa4;
        case 0x1f9aa8u: goto label_1f9aa8;
        case 0x1f9aacu: goto label_1f9aac;
        case 0x1f9ab0u: goto label_1f9ab0;
        case 0x1f9ab4u: goto label_1f9ab4;
        case 0x1f9ab8u: goto label_1f9ab8;
        case 0x1f9abcu: goto label_1f9abc;
        case 0x1f9ac0u: goto label_1f9ac0;
        case 0x1f9ac4u: goto label_1f9ac4;
        case 0x1f9ac8u: goto label_1f9ac8;
        case 0x1f9accu: goto label_1f9acc;
        case 0x1f9ad0u: goto label_1f9ad0;
        case 0x1f9ad4u: goto label_1f9ad4;
        case 0x1f9ad8u: goto label_1f9ad8;
        case 0x1f9adcu: goto label_1f9adc;
        case 0x1f9ae0u: goto label_1f9ae0;
        case 0x1f9ae4u: goto label_1f9ae4;
        case 0x1f9ae8u: goto label_1f9ae8;
        case 0x1f9aecu: goto label_1f9aec;
        case 0x1f9af0u: goto label_1f9af0;
        case 0x1f9af4u: goto label_1f9af4;
        case 0x1f9af8u: goto label_1f9af8;
        case 0x1f9afcu: goto label_1f9afc;
        case 0x1f9b00u: goto label_1f9b00;
        case 0x1f9b04u: goto label_1f9b04;
        case 0x1f9b08u: goto label_1f9b08;
        case 0x1f9b0cu: goto label_1f9b0c;
        case 0x1f9b10u: goto label_1f9b10;
        case 0x1f9b14u: goto label_1f9b14;
        case 0x1f9b18u: goto label_1f9b18;
        case 0x1f9b1cu: goto label_1f9b1c;
        case 0x1f9b20u: goto label_1f9b20;
        case 0x1f9b24u: goto label_1f9b24;
        case 0x1f9b28u: goto label_1f9b28;
        case 0x1f9b2cu: goto label_1f9b2c;
        case 0x1f9b30u: goto label_1f9b30;
        case 0x1f9b34u: goto label_1f9b34;
        case 0x1f9b38u: goto label_1f9b38;
        case 0x1f9b3cu: goto label_1f9b3c;
        case 0x1f9b40u: goto label_1f9b40;
        case 0x1f9b44u: goto label_1f9b44;
        case 0x1f9b48u: goto label_1f9b48;
        case 0x1f9b4cu: goto label_1f9b4c;
        case 0x1f9b50u: goto label_1f9b50;
        case 0x1f9b54u: goto label_1f9b54;
        case 0x1f9b58u: goto label_1f9b58;
        case 0x1f9b5cu: goto label_1f9b5c;
        case 0x1f9b60u: goto label_1f9b60;
        case 0x1f9b64u: goto label_1f9b64;
        case 0x1f9b68u: goto label_1f9b68;
        case 0x1f9b6cu: goto label_1f9b6c;
        case 0x1f9b70u: goto label_1f9b70;
        case 0x1f9b74u: goto label_1f9b74;
        case 0x1f9b78u: goto label_1f9b78;
        case 0x1f9b7cu: goto label_1f9b7c;
        case 0x1f9b80u: goto label_1f9b80;
        case 0x1f9b84u: goto label_1f9b84;
        case 0x1f9b88u: goto label_1f9b88;
        case 0x1f9b8cu: goto label_1f9b8c;
        case 0x1f9b90u: goto label_1f9b90;
        case 0x1f9b94u: goto label_1f9b94;
        case 0x1f9b98u: goto label_1f9b98;
        case 0x1f9b9cu: goto label_1f9b9c;
        case 0x1f9ba0u: goto label_1f9ba0;
        case 0x1f9ba4u: goto label_1f9ba4;
        case 0x1f9ba8u: goto label_1f9ba8;
        case 0x1f9bacu: goto label_1f9bac;
        case 0x1f9bb0u: goto label_1f9bb0;
        case 0x1f9bb4u: goto label_1f9bb4;
        case 0x1f9bb8u: goto label_1f9bb8;
        case 0x1f9bbcu: goto label_1f9bbc;
        case 0x1f9bc0u: goto label_1f9bc0;
        case 0x1f9bc4u: goto label_1f9bc4;
        case 0x1f9bc8u: goto label_1f9bc8;
        case 0x1f9bccu: goto label_1f9bcc;
        case 0x1f9bd0u: goto label_1f9bd0;
        case 0x1f9bd4u: goto label_1f9bd4;
        case 0x1f9bd8u: goto label_1f9bd8;
        case 0x1f9bdcu: goto label_1f9bdc;
        case 0x1f9be0u: goto label_1f9be0;
        case 0x1f9be4u: goto label_1f9be4;
        case 0x1f9be8u: goto label_1f9be8;
        case 0x1f9becu: goto label_1f9bec;
        case 0x1f9bf0u: goto label_1f9bf0;
        case 0x1f9bf4u: goto label_1f9bf4;
        case 0x1f9bf8u: goto label_1f9bf8;
        case 0x1f9bfcu: goto label_1f9bfc;
        case 0x1f9c00u: goto label_1f9c00;
        case 0x1f9c04u: goto label_1f9c04;
        case 0x1f9c08u: goto label_1f9c08;
        case 0x1f9c0cu: goto label_1f9c0c;
        case 0x1f9c10u: goto label_1f9c10;
        case 0x1f9c14u: goto label_1f9c14;
        case 0x1f9c18u: goto label_1f9c18;
        case 0x1f9c1cu: goto label_1f9c1c;
        case 0x1f9c20u: goto label_1f9c20;
        case 0x1f9c24u: goto label_1f9c24;
        case 0x1f9c28u: goto label_1f9c28;
        case 0x1f9c2cu: goto label_1f9c2c;
        case 0x1f9c30u: goto label_1f9c30;
        case 0x1f9c34u: goto label_1f9c34;
        case 0x1f9c38u: goto label_1f9c38;
        case 0x1f9c3cu: goto label_1f9c3c;
        case 0x1f9c40u: goto label_1f9c40;
        case 0x1f9c44u: goto label_1f9c44;
        case 0x1f9c48u: goto label_1f9c48;
        case 0x1f9c4cu: goto label_1f9c4c;
        case 0x1f9c50u: goto label_1f9c50;
        case 0x1f9c54u: goto label_1f9c54;
        case 0x1f9c58u: goto label_1f9c58;
        case 0x1f9c5cu: goto label_1f9c5c;
        case 0x1f9c60u: goto label_1f9c60;
        case 0x1f9c64u: goto label_1f9c64;
        case 0x1f9c68u: goto label_1f9c68;
        case 0x1f9c6cu: goto label_1f9c6c;
        case 0x1f9c70u: goto label_1f9c70;
        case 0x1f9c74u: goto label_1f9c74;
        case 0x1f9c78u: goto label_1f9c78;
        case 0x1f9c7cu: goto label_1f9c7c;
        case 0x1f9c80u: goto label_1f9c80;
        case 0x1f9c84u: goto label_1f9c84;
        case 0x1f9c88u: goto label_1f9c88;
        case 0x1f9c8cu: goto label_1f9c8c;
        case 0x1f9c90u: goto label_1f9c90;
        case 0x1f9c94u: goto label_1f9c94;
        case 0x1f9c98u: goto label_1f9c98;
        case 0x1f9c9cu: goto label_1f9c9c;
        case 0x1f9ca0u: goto label_1f9ca0;
        case 0x1f9ca4u: goto label_1f9ca4;
        case 0x1f9ca8u: goto label_1f9ca8;
        case 0x1f9cacu: goto label_1f9cac;
        case 0x1f9cb0u: goto label_1f9cb0;
        case 0x1f9cb4u: goto label_1f9cb4;
        case 0x1f9cb8u: goto label_1f9cb8;
        case 0x1f9cbcu: goto label_1f9cbc;
        case 0x1f9cc0u: goto label_1f9cc0;
        case 0x1f9cc4u: goto label_1f9cc4;
        case 0x1f9cc8u: goto label_1f9cc8;
        case 0x1f9cccu: goto label_1f9ccc;
        case 0x1f9cd0u: goto label_1f9cd0;
        case 0x1f9cd4u: goto label_1f9cd4;
        case 0x1f9cd8u: goto label_1f9cd8;
        case 0x1f9cdcu: goto label_1f9cdc;
        case 0x1f9ce0u: goto label_1f9ce0;
        case 0x1f9ce4u: goto label_1f9ce4;
        case 0x1f9ce8u: goto label_1f9ce8;
        case 0x1f9cecu: goto label_1f9cec;
        case 0x1f9cf0u: goto label_1f9cf0;
        case 0x1f9cf4u: goto label_1f9cf4;
        case 0x1f9cf8u: goto label_1f9cf8;
        case 0x1f9cfcu: goto label_1f9cfc;
        case 0x1f9d00u: goto label_1f9d00;
        case 0x1f9d04u: goto label_1f9d04;
        case 0x1f9d08u: goto label_1f9d08;
        case 0x1f9d0cu: goto label_1f9d0c;
        case 0x1f9d10u: goto label_1f9d10;
        case 0x1f9d14u: goto label_1f9d14;
        case 0x1f9d18u: goto label_1f9d18;
        case 0x1f9d1cu: goto label_1f9d1c;
        case 0x1f9d20u: goto label_1f9d20;
        case 0x1f9d24u: goto label_1f9d24;
        case 0x1f9d28u: goto label_1f9d28;
        case 0x1f9d2cu: goto label_1f9d2c;
        case 0x1f9d30u: goto label_1f9d30;
        case 0x1f9d34u: goto label_1f9d34;
        case 0x1f9d38u: goto label_1f9d38;
        case 0x1f9d3cu: goto label_1f9d3c;
        case 0x1f9d40u: goto label_1f9d40;
        case 0x1f9d44u: goto label_1f9d44;
        case 0x1f9d48u: goto label_1f9d48;
        case 0x1f9d4cu: goto label_1f9d4c;
        case 0x1f9d50u: goto label_1f9d50;
        case 0x1f9d54u: goto label_1f9d54;
        case 0x1f9d58u: goto label_1f9d58;
        case 0x1f9d5cu: goto label_1f9d5c;
        case 0x1f9d60u: goto label_1f9d60;
        case 0x1f9d64u: goto label_1f9d64;
        case 0x1f9d68u: goto label_1f9d68;
        case 0x1f9d6cu: goto label_1f9d6c;
        case 0x1f9d70u: goto label_1f9d70;
        case 0x1f9d74u: goto label_1f9d74;
        case 0x1f9d78u: goto label_1f9d78;
        case 0x1f9d7cu: goto label_1f9d7c;
        case 0x1f9d80u: goto label_1f9d80;
        case 0x1f9d84u: goto label_1f9d84;
        case 0x1f9d88u: goto label_1f9d88;
        case 0x1f9d8cu: goto label_1f9d8c;
        case 0x1f9d90u: goto label_1f9d90;
        case 0x1f9d94u: goto label_1f9d94;
        case 0x1f9d98u: goto label_1f9d98;
        case 0x1f9d9cu: goto label_1f9d9c;
        case 0x1f9da0u: goto label_1f9da0;
        case 0x1f9da4u: goto label_1f9da4;
        case 0x1f9da8u: goto label_1f9da8;
        case 0x1f9dacu: goto label_1f9dac;
        case 0x1f9db0u: goto label_1f9db0;
        case 0x1f9db4u: goto label_1f9db4;
        case 0x1f9db8u: goto label_1f9db8;
        case 0x1f9dbcu: goto label_1f9dbc;
        case 0x1f9dc0u: goto label_1f9dc0;
        case 0x1f9dc4u: goto label_1f9dc4;
        case 0x1f9dc8u: goto label_1f9dc8;
        case 0x1f9dccu: goto label_1f9dcc;
        case 0x1f9dd0u: goto label_1f9dd0;
        case 0x1f9dd4u: goto label_1f9dd4;
        case 0x1f9dd8u: goto label_1f9dd8;
        case 0x1f9ddcu: goto label_1f9ddc;
        case 0x1f9de0u: goto label_1f9de0;
        case 0x1f9de4u: goto label_1f9de4;
        case 0x1f9de8u: goto label_1f9de8;
        case 0x1f9decu: goto label_1f9dec;
        case 0x1f9df0u: goto label_1f9df0;
        case 0x1f9df4u: goto label_1f9df4;
        case 0x1f9df8u: goto label_1f9df8;
        case 0x1f9dfcu: goto label_1f9dfc;
        case 0x1f9e00u: goto label_1f9e00;
        case 0x1f9e04u: goto label_1f9e04;
        case 0x1f9e08u: goto label_1f9e08;
        case 0x1f9e0cu: goto label_1f9e0c;
        case 0x1f9e10u: goto label_1f9e10;
        case 0x1f9e14u: goto label_1f9e14;
        case 0x1f9e18u: goto label_1f9e18;
        case 0x1f9e1cu: goto label_1f9e1c;
        case 0x1f9e20u: goto label_1f9e20;
        case 0x1f9e24u: goto label_1f9e24;
        case 0x1f9e28u: goto label_1f9e28;
        case 0x1f9e2cu: goto label_1f9e2c;
        case 0x1f9e30u: goto label_1f9e30;
        case 0x1f9e34u: goto label_1f9e34;
        case 0x1f9e38u: goto label_1f9e38;
        case 0x1f9e3cu: goto label_1f9e3c;
        case 0x1f9e40u: goto label_1f9e40;
        case 0x1f9e44u: goto label_1f9e44;
        case 0x1f9e48u: goto label_1f9e48;
        case 0x1f9e4cu: goto label_1f9e4c;
        case 0x1f9e50u: goto label_1f9e50;
        case 0x1f9e54u: goto label_1f9e54;
        case 0x1f9e58u: goto label_1f9e58;
        case 0x1f9e5cu: goto label_1f9e5c;
        case 0x1f9e60u: goto label_1f9e60;
        case 0x1f9e64u: goto label_1f9e64;
        case 0x1f9e68u: goto label_1f9e68;
        case 0x1f9e6cu: goto label_1f9e6c;
        case 0x1f9e70u: goto label_1f9e70;
        case 0x1f9e74u: goto label_1f9e74;
        case 0x1f9e78u: goto label_1f9e78;
        case 0x1f9e7cu: goto label_1f9e7c;
        case 0x1f9e80u: goto label_1f9e80;
        case 0x1f9e84u: goto label_1f9e84;
        case 0x1f9e88u: goto label_1f9e88;
        case 0x1f9e8cu: goto label_1f9e8c;
        case 0x1f9e90u: goto label_1f9e90;
        case 0x1f9e94u: goto label_1f9e94;
        case 0x1f9e98u: goto label_1f9e98;
        case 0x1f9e9cu: goto label_1f9e9c;
        case 0x1f9ea0u: goto label_1f9ea0;
        case 0x1f9ea4u: goto label_1f9ea4;
        case 0x1f9ea8u: goto label_1f9ea8;
        case 0x1f9eacu: goto label_1f9eac;
        case 0x1f9eb0u: goto label_1f9eb0;
        case 0x1f9eb4u: goto label_1f9eb4;
        case 0x1f9eb8u: goto label_1f9eb8;
        case 0x1f9ebcu: goto label_1f9ebc;
        case 0x1f9ec0u: goto label_1f9ec0;
        case 0x1f9ec4u: goto label_1f9ec4;
        case 0x1f9ec8u: goto label_1f9ec8;
        case 0x1f9eccu: goto label_1f9ecc;
        case 0x1f9ed0u: goto label_1f9ed0;
        case 0x1f9ed4u: goto label_1f9ed4;
        case 0x1f9ed8u: goto label_1f9ed8;
        case 0x1f9edcu: goto label_1f9edc;
        case 0x1f9ee0u: goto label_1f9ee0;
        case 0x1f9ee4u: goto label_1f9ee4;
        case 0x1f9ee8u: goto label_1f9ee8;
        case 0x1f9eecu: goto label_1f9eec;
        case 0x1f9ef0u: goto label_1f9ef0;
        case 0x1f9ef4u: goto label_1f9ef4;
        case 0x1f9ef8u: goto label_1f9ef8;
        case 0x1f9efcu: goto label_1f9efc;
        case 0x1f9f00u: goto label_1f9f00;
        case 0x1f9f04u: goto label_1f9f04;
        case 0x1f9f08u: goto label_1f9f08;
        case 0x1f9f0cu: goto label_1f9f0c;
        case 0x1f9f10u: goto label_1f9f10;
        case 0x1f9f14u: goto label_1f9f14;
        case 0x1f9f18u: goto label_1f9f18;
        case 0x1f9f1cu: goto label_1f9f1c;
        case 0x1f9f20u: goto label_1f9f20;
        case 0x1f9f24u: goto label_1f9f24;
        case 0x1f9f28u: goto label_1f9f28;
        case 0x1f9f2cu: goto label_1f9f2c;
        case 0x1f9f30u: goto label_1f9f30;
        case 0x1f9f34u: goto label_1f9f34;
        case 0x1f9f38u: goto label_1f9f38;
        case 0x1f9f3cu: goto label_1f9f3c;
        case 0x1f9f40u: goto label_1f9f40;
        case 0x1f9f44u: goto label_1f9f44;
        case 0x1f9f48u: goto label_1f9f48;
        case 0x1f9f4cu: goto label_1f9f4c;
        case 0x1f9f50u: goto label_1f9f50;
        case 0x1f9f54u: goto label_1f9f54;
        case 0x1f9f58u: goto label_1f9f58;
        case 0x1f9f5cu: goto label_1f9f5c;
        case 0x1f9f60u: goto label_1f9f60;
        case 0x1f9f64u: goto label_1f9f64;
        case 0x1f9f68u: goto label_1f9f68;
        case 0x1f9f6cu: goto label_1f9f6c;
        case 0x1f9f70u: goto label_1f9f70;
        case 0x1f9f74u: goto label_1f9f74;
        case 0x1f9f78u: goto label_1f9f78;
        case 0x1f9f7cu: goto label_1f9f7c;
        case 0x1f9f80u: goto label_1f9f80;
        case 0x1f9f84u: goto label_1f9f84;
        case 0x1f9f88u: goto label_1f9f88;
        case 0x1f9f8cu: goto label_1f9f8c;
        case 0x1f9f90u: goto label_1f9f90;
        case 0x1f9f94u: goto label_1f9f94;
        case 0x1f9f98u: goto label_1f9f98;
        case 0x1f9f9cu: goto label_1f9f9c;
        case 0x1f9fa0u: goto label_1f9fa0;
        case 0x1f9fa4u: goto label_1f9fa4;
        case 0x1f9fa8u: goto label_1f9fa8;
        case 0x1f9facu: goto label_1f9fac;
        case 0x1f9fb0u: goto label_1f9fb0;
        case 0x1f9fb4u: goto label_1f9fb4;
        case 0x1f9fb8u: goto label_1f9fb8;
        case 0x1f9fbcu: goto label_1f9fbc;
        case 0x1f9fc0u: goto label_1f9fc0;
        case 0x1f9fc4u: goto label_1f9fc4;
        case 0x1f9fc8u: goto label_1f9fc8;
        case 0x1f9fccu: goto label_1f9fcc;
        case 0x1f9fd0u: goto label_1f9fd0;
        case 0x1f9fd4u: goto label_1f9fd4;
        case 0x1f9fd8u: goto label_1f9fd8;
        case 0x1f9fdcu: goto label_1f9fdc;
        case 0x1f9fe0u: goto label_1f9fe0;
        case 0x1f9fe4u: goto label_1f9fe4;
        case 0x1f9fe8u: goto label_1f9fe8;
        case 0x1f9fecu: goto label_1f9fec;
        case 0x1f9ff0u: goto label_1f9ff0;
        case 0x1f9ff4u: goto label_1f9ff4;
        case 0x1f9ff8u: goto label_1f9ff8;
        case 0x1f9ffcu: goto label_1f9ffc;
        case 0x1fa000u: goto label_1fa000;
        case 0x1fa004u: goto label_1fa004;
        case 0x1fa008u: goto label_1fa008;
        case 0x1fa00cu: goto label_1fa00c;
        case 0x1fa010u: goto label_1fa010;
        case 0x1fa014u: goto label_1fa014;
        case 0x1fa018u: goto label_1fa018;
        case 0x1fa01cu: goto label_1fa01c;
        case 0x1fa020u: goto label_1fa020;
        case 0x1fa024u: goto label_1fa024;
        case 0x1fa028u: goto label_1fa028;
        case 0x1fa02cu: goto label_1fa02c;
        case 0x1fa030u: goto label_1fa030;
        case 0x1fa034u: goto label_1fa034;
        case 0x1fa038u: goto label_1fa038;
        case 0x1fa03cu: goto label_1fa03c;
        case 0x1fa040u: goto label_1fa040;
        case 0x1fa044u: goto label_1fa044;
        case 0x1fa048u: goto label_1fa048;
        case 0x1fa04cu: goto label_1fa04c;
        case 0x1fa050u: goto label_1fa050;
        case 0x1fa054u: goto label_1fa054;
        case 0x1fa058u: goto label_1fa058;
        case 0x1fa05cu: goto label_1fa05c;
        case 0x1fa060u: goto label_1fa060;
        case 0x1fa064u: goto label_1fa064;
        case 0x1fa068u: goto label_1fa068;
        case 0x1fa06cu: goto label_1fa06c;
        case 0x1fa070u: goto label_1fa070;
        case 0x1fa074u: goto label_1fa074;
        case 0x1fa078u: goto label_1fa078;
        case 0x1fa07cu: goto label_1fa07c;
        case 0x1fa080u: goto label_1fa080;
        case 0x1fa084u: goto label_1fa084;
        case 0x1fa088u: goto label_1fa088;
        case 0x1fa08cu: goto label_1fa08c;
        case 0x1fa090u: goto label_1fa090;
        case 0x1fa094u: goto label_1fa094;
        case 0x1fa098u: goto label_1fa098;
        case 0x1fa09cu: goto label_1fa09c;
        case 0x1fa0a0u: goto label_1fa0a0;
        case 0x1fa0a4u: goto label_1fa0a4;
        case 0x1fa0a8u: goto label_1fa0a8;
        case 0x1fa0acu: goto label_1fa0ac;
        case 0x1fa0b0u: goto label_1fa0b0;
        case 0x1fa0b4u: goto label_1fa0b4;
        case 0x1fa0b8u: goto label_1fa0b8;
        case 0x1fa0bcu: goto label_1fa0bc;
        case 0x1fa0c0u: goto label_1fa0c0;
        case 0x1fa0c4u: goto label_1fa0c4;
        case 0x1fa0c8u: goto label_1fa0c8;
        case 0x1fa0ccu: goto label_1fa0cc;
        case 0x1fa0d0u: goto label_1fa0d0;
        case 0x1fa0d4u: goto label_1fa0d4;
        case 0x1fa0d8u: goto label_1fa0d8;
        case 0x1fa0dcu: goto label_1fa0dc;
        case 0x1fa0e0u: goto label_1fa0e0;
        case 0x1fa0e4u: goto label_1fa0e4;
        case 0x1fa0e8u: goto label_1fa0e8;
        case 0x1fa0ecu: goto label_1fa0ec;
        case 0x1fa0f0u: goto label_1fa0f0;
        case 0x1fa0f4u: goto label_1fa0f4;
        case 0x1fa0f8u: goto label_1fa0f8;
        case 0x1fa0fcu: goto label_1fa0fc;
        case 0x1fa100u: goto label_1fa100;
        case 0x1fa104u: goto label_1fa104;
        case 0x1fa108u: goto label_1fa108;
        case 0x1fa10cu: goto label_1fa10c;
        case 0x1fa110u: goto label_1fa110;
        case 0x1fa114u: goto label_1fa114;
        case 0x1fa118u: goto label_1fa118;
        case 0x1fa11cu: goto label_1fa11c;
        case 0x1fa120u: goto label_1fa120;
        case 0x1fa124u: goto label_1fa124;
        case 0x1fa128u: goto label_1fa128;
        case 0x1fa12cu: goto label_1fa12c;
        case 0x1fa130u: goto label_1fa130;
        case 0x1fa134u: goto label_1fa134;
        case 0x1fa138u: goto label_1fa138;
        case 0x1fa13cu: goto label_1fa13c;
        case 0x1fa140u: goto label_1fa140;
        case 0x1fa144u: goto label_1fa144;
        case 0x1fa148u: goto label_1fa148;
        case 0x1fa14cu: goto label_1fa14c;
        case 0x1fa150u: goto label_1fa150;
        case 0x1fa154u: goto label_1fa154;
        case 0x1fa158u: goto label_1fa158;
        case 0x1fa15cu: goto label_1fa15c;
        case 0x1fa160u: goto label_1fa160;
        case 0x1fa164u: goto label_1fa164;
        case 0x1fa168u: goto label_1fa168;
        case 0x1fa16cu: goto label_1fa16c;
        case 0x1fa170u: goto label_1fa170;
        case 0x1fa174u: goto label_1fa174;
        case 0x1fa178u: goto label_1fa178;
        case 0x1fa17cu: goto label_1fa17c;
        case 0x1fa180u: goto label_1fa180;
        case 0x1fa184u: goto label_1fa184;
        case 0x1fa188u: goto label_1fa188;
        case 0x1fa18cu: goto label_1fa18c;
        case 0x1fa190u: goto label_1fa190;
        case 0x1fa194u: goto label_1fa194;
        case 0x1fa198u: goto label_1fa198;
        case 0x1fa19cu: goto label_1fa19c;
        case 0x1fa1a0u: goto label_1fa1a0;
        case 0x1fa1a4u: goto label_1fa1a4;
        case 0x1fa1a8u: goto label_1fa1a8;
        case 0x1fa1acu: goto label_1fa1ac;
        case 0x1fa1b0u: goto label_1fa1b0;
        case 0x1fa1b4u: goto label_1fa1b4;
        case 0x1fa1b8u: goto label_1fa1b8;
        case 0x1fa1bcu: goto label_1fa1bc;
        case 0x1fa1c0u: goto label_1fa1c0;
        case 0x1fa1c4u: goto label_1fa1c4;
        case 0x1fa1c8u: goto label_1fa1c8;
        case 0x1fa1ccu: goto label_1fa1cc;
        case 0x1fa1d0u: goto label_1fa1d0;
        case 0x1fa1d4u: goto label_1fa1d4;
        case 0x1fa1d8u: goto label_1fa1d8;
        case 0x1fa1dcu: goto label_1fa1dc;
        case 0x1fa1e0u: goto label_1fa1e0;
        case 0x1fa1e4u: goto label_1fa1e4;
        case 0x1fa1e8u: goto label_1fa1e8;
        case 0x1fa1ecu: goto label_1fa1ec;
        case 0x1fa1f0u: goto label_1fa1f0;
        case 0x1fa1f4u: goto label_1fa1f4;
        case 0x1fa1f8u: goto label_1fa1f8;
        case 0x1fa1fcu: goto label_1fa1fc;
        case 0x1fa200u: goto label_1fa200;
        case 0x1fa204u: goto label_1fa204;
        case 0x1fa208u: goto label_1fa208;
        case 0x1fa20cu: goto label_1fa20c;
        case 0x1fa210u: goto label_1fa210;
        case 0x1fa214u: goto label_1fa214;
        case 0x1fa218u: goto label_1fa218;
        case 0x1fa21cu: goto label_1fa21c;
        case 0x1fa220u: goto label_1fa220;
        case 0x1fa224u: goto label_1fa224;
        case 0x1fa228u: goto label_1fa228;
        case 0x1fa22cu: goto label_1fa22c;
        case 0x1fa230u: goto label_1fa230;
        case 0x1fa234u: goto label_1fa234;
        case 0x1fa238u: goto label_1fa238;
        case 0x1fa23cu: goto label_1fa23c;
        case 0x1fa240u: goto label_1fa240;
        case 0x1fa244u: goto label_1fa244;
        case 0x1fa248u: goto label_1fa248;
        case 0x1fa24cu: goto label_1fa24c;
        case 0x1fa250u: goto label_1fa250;
        case 0x1fa254u: goto label_1fa254;
        case 0x1fa258u: goto label_1fa258;
        case 0x1fa25cu: goto label_1fa25c;
        case 0x1fa260u: goto label_1fa260;
        case 0x1fa264u: goto label_1fa264;
        case 0x1fa268u: goto label_1fa268;
        case 0x1fa26cu: goto label_1fa26c;
        case 0x1fa270u: goto label_1fa270;
        case 0x1fa274u: goto label_1fa274;
        case 0x1fa278u: goto label_1fa278;
        case 0x1fa27cu: goto label_1fa27c;
        case 0x1fa280u: goto label_1fa280;
        case 0x1fa284u: goto label_1fa284;
        case 0x1fa288u: goto label_1fa288;
        case 0x1fa28cu: goto label_1fa28c;
        case 0x1fa290u: goto label_1fa290;
        case 0x1fa294u: goto label_1fa294;
        case 0x1fa298u: goto label_1fa298;
        case 0x1fa29cu: goto label_1fa29c;
        case 0x1fa2a0u: goto label_1fa2a0;
        case 0x1fa2a4u: goto label_1fa2a4;
        case 0x1fa2a8u: goto label_1fa2a8;
        case 0x1fa2acu: goto label_1fa2ac;
        case 0x1fa2b0u: goto label_1fa2b0;
        case 0x1fa2b4u: goto label_1fa2b4;
        case 0x1fa2b8u: goto label_1fa2b8;
        case 0x1fa2bcu: goto label_1fa2bc;
        case 0x1fa2c0u: goto label_1fa2c0;
        case 0x1fa2c4u: goto label_1fa2c4;
        case 0x1fa2c8u: goto label_1fa2c8;
        case 0x1fa2ccu: goto label_1fa2cc;
        case 0x1fa2d0u: goto label_1fa2d0;
        case 0x1fa2d4u: goto label_1fa2d4;
        case 0x1fa2d8u: goto label_1fa2d8;
        case 0x1fa2dcu: goto label_1fa2dc;
        case 0x1fa2e0u: goto label_1fa2e0;
        case 0x1fa2e4u: goto label_1fa2e4;
        case 0x1fa2e8u: goto label_1fa2e8;
        case 0x1fa2ecu: goto label_1fa2ec;
        case 0x1fa2f0u: goto label_1fa2f0;
        case 0x1fa2f4u: goto label_1fa2f4;
        case 0x1fa2f8u: goto label_1fa2f8;
        case 0x1fa2fcu: goto label_1fa2fc;
        case 0x1fa300u: goto label_1fa300;
        case 0x1fa304u: goto label_1fa304;
        case 0x1fa308u: goto label_1fa308;
        case 0x1fa30cu: goto label_1fa30c;
        case 0x1fa310u: goto label_1fa310;
        case 0x1fa314u: goto label_1fa314;
        case 0x1fa318u: goto label_1fa318;
        case 0x1fa31cu: goto label_1fa31c;
        case 0x1fa320u: goto label_1fa320;
        case 0x1fa324u: goto label_1fa324;
        case 0x1fa328u: goto label_1fa328;
        case 0x1fa32cu: goto label_1fa32c;
        case 0x1fa330u: goto label_1fa330;
        case 0x1fa334u: goto label_1fa334;
        case 0x1fa338u: goto label_1fa338;
        case 0x1fa33cu: goto label_1fa33c;
        case 0x1fa340u: goto label_1fa340;
        case 0x1fa344u: goto label_1fa344;
        case 0x1fa348u: goto label_1fa348;
        case 0x1fa34cu: goto label_1fa34c;
        case 0x1fa350u: goto label_1fa350;
        case 0x1fa354u: goto label_1fa354;
        case 0x1fa358u: goto label_1fa358;
        case 0x1fa35cu: goto label_1fa35c;
        case 0x1fa360u: goto label_1fa360;
        case 0x1fa364u: goto label_1fa364;
        case 0x1fa368u: goto label_1fa368;
        case 0x1fa36cu: goto label_1fa36c;
        case 0x1fa370u: goto label_1fa370;
        case 0x1fa374u: goto label_1fa374;
        case 0x1fa378u: goto label_1fa378;
        case 0x1fa37cu: goto label_1fa37c;
        case 0x1fa380u: goto label_1fa380;
        case 0x1fa384u: goto label_1fa384;
        case 0x1fa388u: goto label_1fa388;
        case 0x1fa38cu: goto label_1fa38c;
        case 0x1fa390u: goto label_1fa390;
        case 0x1fa394u: goto label_1fa394;
        case 0x1fa398u: goto label_1fa398;
        case 0x1fa39cu: goto label_1fa39c;
        case 0x1fa3a0u: goto label_1fa3a0;
        case 0x1fa3a4u: goto label_1fa3a4;
        case 0x1fa3a8u: goto label_1fa3a8;
        case 0x1fa3acu: goto label_1fa3ac;
        case 0x1fa3b0u: goto label_1fa3b0;
        case 0x1fa3b4u: goto label_1fa3b4;
        case 0x1fa3b8u: goto label_1fa3b8;
        case 0x1fa3bcu: goto label_1fa3bc;
        case 0x1fa3c0u: goto label_1fa3c0;
        case 0x1fa3c4u: goto label_1fa3c4;
        case 0x1fa3c8u: goto label_1fa3c8;
        case 0x1fa3ccu: goto label_1fa3cc;
        case 0x1fa3d0u: goto label_1fa3d0;
        case 0x1fa3d4u: goto label_1fa3d4;
        case 0x1fa3d8u: goto label_1fa3d8;
        case 0x1fa3dcu: goto label_1fa3dc;
        case 0x1fa3e0u: goto label_1fa3e0;
        case 0x1fa3e4u: goto label_1fa3e4;
        case 0x1fa3e8u: goto label_1fa3e8;
        case 0x1fa3ecu: goto label_1fa3ec;
        case 0x1fa3f0u: goto label_1fa3f0;
        case 0x1fa3f4u: goto label_1fa3f4;
        case 0x1fa3f8u: goto label_1fa3f8;
        case 0x1fa3fcu: goto label_1fa3fc;
        case 0x1fa400u: goto label_1fa400;
        case 0x1fa404u: goto label_1fa404;
        case 0x1fa408u: goto label_1fa408;
        case 0x1fa40cu: goto label_1fa40c;
        case 0x1fa410u: goto label_1fa410;
        case 0x1fa414u: goto label_1fa414;
        case 0x1fa418u: goto label_1fa418;
        case 0x1fa41cu: goto label_1fa41c;
        case 0x1fa420u: goto label_1fa420;
        case 0x1fa424u: goto label_1fa424;
        case 0x1fa428u: goto label_1fa428;
        case 0x1fa42cu: goto label_1fa42c;
        case 0x1fa430u: goto label_1fa430;
        case 0x1fa434u: goto label_1fa434;
        case 0x1fa438u: goto label_1fa438;
        case 0x1fa43cu: goto label_1fa43c;
        case 0x1fa440u: goto label_1fa440;
        case 0x1fa444u: goto label_1fa444;
        case 0x1fa448u: goto label_1fa448;
        case 0x1fa44cu: goto label_1fa44c;
        case 0x1fa450u: goto label_1fa450;
        case 0x1fa454u: goto label_1fa454;
        case 0x1fa458u: goto label_1fa458;
        case 0x1fa45cu: goto label_1fa45c;
        case 0x1fa460u: goto label_1fa460;
        case 0x1fa464u: goto label_1fa464;
        case 0x1fa468u: goto label_1fa468;
        case 0x1fa46cu: goto label_1fa46c;
        case 0x1fa470u: goto label_1fa470;
        case 0x1fa474u: goto label_1fa474;
        case 0x1fa478u: goto label_1fa478;
        case 0x1fa47cu: goto label_1fa47c;
        case 0x1fa480u: goto label_1fa480;
        case 0x1fa484u: goto label_1fa484;
        case 0x1fa488u: goto label_1fa488;
        case 0x1fa48cu: goto label_1fa48c;
        case 0x1fa490u: goto label_1fa490;
        case 0x1fa494u: goto label_1fa494;
        case 0x1fa498u: goto label_1fa498;
        case 0x1fa49cu: goto label_1fa49c;
        case 0x1fa4a0u: goto label_1fa4a0;
        case 0x1fa4a4u: goto label_1fa4a4;
        case 0x1fa4a8u: goto label_1fa4a8;
        case 0x1fa4acu: goto label_1fa4ac;
        case 0x1fa4b0u: goto label_1fa4b0;
        case 0x1fa4b4u: goto label_1fa4b4;
        case 0x1fa4b8u: goto label_1fa4b8;
        case 0x1fa4bcu: goto label_1fa4bc;
        case 0x1fa4c0u: goto label_1fa4c0;
        case 0x1fa4c4u: goto label_1fa4c4;
        case 0x1fa4c8u: goto label_1fa4c8;
        case 0x1fa4ccu: goto label_1fa4cc;
        case 0x1fa4d0u: goto label_1fa4d0;
        case 0x1fa4d4u: goto label_1fa4d4;
        case 0x1fa4d8u: goto label_1fa4d8;
        case 0x1fa4dcu: goto label_1fa4dc;
        case 0x1fa4e0u: goto label_1fa4e0;
        case 0x1fa4e4u: goto label_1fa4e4;
        case 0x1fa4e8u: goto label_1fa4e8;
        case 0x1fa4ecu: goto label_1fa4ec;
        case 0x1fa4f0u: goto label_1fa4f0;
        case 0x1fa4f4u: goto label_1fa4f4;
        case 0x1fa4f8u: goto label_1fa4f8;
        case 0x1fa4fcu: goto label_1fa4fc;
        case 0x1fa500u: goto label_1fa500;
        case 0x1fa504u: goto label_1fa504;
        case 0x1fa508u: goto label_1fa508;
        case 0x1fa50cu: goto label_1fa50c;
        case 0x1fa510u: goto label_1fa510;
        case 0x1fa514u: goto label_1fa514;
        case 0x1fa518u: goto label_1fa518;
        case 0x1fa51cu: goto label_1fa51c;
        case 0x1fa520u: goto label_1fa520;
        case 0x1fa524u: goto label_1fa524;
        case 0x1fa528u: goto label_1fa528;
        case 0x1fa52cu: goto label_1fa52c;
        case 0x1fa530u: goto label_1fa530;
        case 0x1fa534u: goto label_1fa534;
        case 0x1fa538u: goto label_1fa538;
        case 0x1fa53cu: goto label_1fa53c;
        case 0x1fa540u: goto label_1fa540;
        case 0x1fa544u: goto label_1fa544;
        case 0x1fa548u: goto label_1fa548;
        case 0x1fa54cu: goto label_1fa54c;
        case 0x1fa550u: goto label_1fa550;
        case 0x1fa554u: goto label_1fa554;
        case 0x1fa558u: goto label_1fa558;
        case 0x1fa55cu: goto label_1fa55c;
        case 0x1fa560u: goto label_1fa560;
        case 0x1fa564u: goto label_1fa564;
        case 0x1fa568u: goto label_1fa568;
        case 0x1fa56cu: goto label_1fa56c;
        case 0x1fa570u: goto label_1fa570;
        case 0x1fa574u: goto label_1fa574;
        case 0x1fa578u: goto label_1fa578;
        case 0x1fa57cu: goto label_1fa57c;
        case 0x1fa580u: goto label_1fa580;
        case 0x1fa584u: goto label_1fa584;
        case 0x1fa588u: goto label_1fa588;
        case 0x1fa58cu: goto label_1fa58c;
        case 0x1fa590u: goto label_1fa590;
        case 0x1fa594u: goto label_1fa594;
        case 0x1fa598u: goto label_1fa598;
        case 0x1fa59cu: goto label_1fa59c;
        case 0x1fa5a0u: goto label_1fa5a0;
        case 0x1fa5a4u: goto label_1fa5a4;
        case 0x1fa5a8u: goto label_1fa5a8;
        case 0x1fa5acu: goto label_1fa5ac;
        case 0x1fa5b0u: goto label_1fa5b0;
        case 0x1fa5b4u: goto label_1fa5b4;
        case 0x1fa5b8u: goto label_1fa5b8;
        case 0x1fa5bcu: goto label_1fa5bc;
        case 0x1fa5c0u: goto label_1fa5c0;
        case 0x1fa5c4u: goto label_1fa5c4;
        case 0x1fa5c8u: goto label_1fa5c8;
        case 0x1fa5ccu: goto label_1fa5cc;
        case 0x1fa5d0u: goto label_1fa5d0;
        case 0x1fa5d4u: goto label_1fa5d4;
        case 0x1fa5d8u: goto label_1fa5d8;
        case 0x1fa5dcu: goto label_1fa5dc;
        case 0x1fa5e0u: goto label_1fa5e0;
        case 0x1fa5e4u: goto label_1fa5e4;
        case 0x1fa5e8u: goto label_1fa5e8;
        case 0x1fa5ecu: goto label_1fa5ec;
        case 0x1fa5f0u: goto label_1fa5f0;
        case 0x1fa5f4u: goto label_1fa5f4;
        case 0x1fa5f8u: goto label_1fa5f8;
        case 0x1fa5fcu: goto label_1fa5fc;
        case 0x1fa600u: goto label_1fa600;
        case 0x1fa604u: goto label_1fa604;
        case 0x1fa608u: goto label_1fa608;
        case 0x1fa60cu: goto label_1fa60c;
        case 0x1fa610u: goto label_1fa610;
        case 0x1fa614u: goto label_1fa614;
        case 0x1fa618u: goto label_1fa618;
        case 0x1fa61cu: goto label_1fa61c;
        case 0x1fa620u: goto label_1fa620;
        case 0x1fa624u: goto label_1fa624;
        case 0x1fa628u: goto label_1fa628;
        case 0x1fa62cu: goto label_1fa62c;
        case 0x1fa630u: goto label_1fa630;
        case 0x1fa634u: goto label_1fa634;
        case 0x1fa638u: goto label_1fa638;
        case 0x1fa63cu: goto label_1fa63c;
        case 0x1fa640u: goto label_1fa640;
        case 0x1fa644u: goto label_1fa644;
        case 0x1fa648u: goto label_1fa648;
        case 0x1fa64cu: goto label_1fa64c;
        case 0x1fa650u: goto label_1fa650;
        case 0x1fa654u: goto label_1fa654;
        case 0x1fa658u: goto label_1fa658;
        case 0x1fa65cu: goto label_1fa65c;
        case 0x1fa660u: goto label_1fa660;
        case 0x1fa664u: goto label_1fa664;
        case 0x1fa668u: goto label_1fa668;
        case 0x1fa66cu: goto label_1fa66c;
        case 0x1fa670u: goto label_1fa670;
        case 0x1fa674u: goto label_1fa674;
        case 0x1fa678u: goto label_1fa678;
        case 0x1fa67cu: goto label_1fa67c;
        case 0x1fa680u: goto label_1fa680;
        case 0x1fa684u: goto label_1fa684;
        case 0x1fa688u: goto label_1fa688;
        case 0x1fa68cu: goto label_1fa68c;
        case 0x1fa690u: goto label_1fa690;
        case 0x1fa694u: goto label_1fa694;
        case 0x1fa698u: goto label_1fa698;
        case 0x1fa69cu: goto label_1fa69c;
        case 0x1fa6a0u: goto label_1fa6a0;
        case 0x1fa6a4u: goto label_1fa6a4;
        case 0x1fa6a8u: goto label_1fa6a8;
        case 0x1fa6acu: goto label_1fa6ac;
        case 0x1fa6b0u: goto label_1fa6b0;
        case 0x1fa6b4u: goto label_1fa6b4;
        case 0x1fa6b8u: goto label_1fa6b8;
        case 0x1fa6bcu: goto label_1fa6bc;
        case 0x1fa6c0u: goto label_1fa6c0;
        case 0x1fa6c4u: goto label_1fa6c4;
        case 0x1fa6c8u: goto label_1fa6c8;
        case 0x1fa6ccu: goto label_1fa6cc;
        case 0x1fa6d0u: goto label_1fa6d0;
        case 0x1fa6d4u: goto label_1fa6d4;
        case 0x1fa6d8u: goto label_1fa6d8;
        case 0x1fa6dcu: goto label_1fa6dc;
        case 0x1fa6e0u: goto label_1fa6e0;
        case 0x1fa6e4u: goto label_1fa6e4;
        case 0x1fa6e8u: goto label_1fa6e8;
        case 0x1fa6ecu: goto label_1fa6ec;
        case 0x1fa6f0u: goto label_1fa6f0;
        case 0x1fa6f4u: goto label_1fa6f4;
        case 0x1fa6f8u: goto label_1fa6f8;
        case 0x1fa6fcu: goto label_1fa6fc;
        case 0x1fa700u: goto label_1fa700;
        case 0x1fa704u: goto label_1fa704;
        case 0x1fa708u: goto label_1fa708;
        case 0x1fa70cu: goto label_1fa70c;
        case 0x1fa710u: goto label_1fa710;
        case 0x1fa714u: goto label_1fa714;
        case 0x1fa718u: goto label_1fa718;
        case 0x1fa71cu: goto label_1fa71c;
        case 0x1fa720u: goto label_1fa720;
        case 0x1fa724u: goto label_1fa724;
        case 0x1fa728u: goto label_1fa728;
        case 0x1fa72cu: goto label_1fa72c;
        case 0x1fa730u: goto label_1fa730;
        case 0x1fa734u: goto label_1fa734;
        case 0x1fa738u: goto label_1fa738;
        case 0x1fa73cu: goto label_1fa73c;
        case 0x1fa740u: goto label_1fa740;
        case 0x1fa744u: goto label_1fa744;
        case 0x1fa748u: goto label_1fa748;
        case 0x1fa74cu: goto label_1fa74c;
        case 0x1fa750u: goto label_1fa750;
        case 0x1fa754u: goto label_1fa754;
        case 0x1fa758u: goto label_1fa758;
        case 0x1fa75cu: goto label_1fa75c;
        case 0x1fa760u: goto label_1fa760;
        case 0x1fa764u: goto label_1fa764;
        case 0x1fa768u: goto label_1fa768;
        case 0x1fa76cu: goto label_1fa76c;
        case 0x1fa770u: goto label_1fa770;
        case 0x1fa774u: goto label_1fa774;
        case 0x1fa778u: goto label_1fa778;
        case 0x1fa77cu: goto label_1fa77c;
        case 0x1fa780u: goto label_1fa780;
        case 0x1fa784u: goto label_1fa784;
        case 0x1fa788u: goto label_1fa788;
        case 0x1fa78cu: goto label_1fa78c;
        case 0x1fa790u: goto label_1fa790;
        case 0x1fa794u: goto label_1fa794;
        case 0x1fa798u: goto label_1fa798;
        case 0x1fa79cu: goto label_1fa79c;
        case 0x1fa7a0u: goto label_1fa7a0;
        case 0x1fa7a4u: goto label_1fa7a4;
        case 0x1fa7a8u: goto label_1fa7a8;
        case 0x1fa7acu: goto label_1fa7ac;
        case 0x1fa7b0u: goto label_1fa7b0;
        case 0x1fa7b4u: goto label_1fa7b4;
        case 0x1fa7b8u: goto label_1fa7b8;
        case 0x1fa7bcu: goto label_1fa7bc;
        case 0x1fa7c0u: goto label_1fa7c0;
        case 0x1fa7c4u: goto label_1fa7c4;
        case 0x1fa7c8u: goto label_1fa7c8;
        case 0x1fa7ccu: goto label_1fa7cc;
        case 0x1fa7d0u: goto label_1fa7d0;
        case 0x1fa7d4u: goto label_1fa7d4;
        case 0x1fa7d8u: goto label_1fa7d8;
        case 0x1fa7dcu: goto label_1fa7dc;
        case 0x1fa7e0u: goto label_1fa7e0;
        case 0x1fa7e4u: goto label_1fa7e4;
        case 0x1fa7e8u: goto label_1fa7e8;
        case 0x1fa7ecu: goto label_1fa7ec;
        case 0x1fa7f0u: goto label_1fa7f0;
        case 0x1fa7f4u: goto label_1fa7f4;
        case 0x1fa7f8u: goto label_1fa7f8;
        case 0x1fa7fcu: goto label_1fa7fc;
        case 0x1fa800u: goto label_1fa800;
        case 0x1fa804u: goto label_1fa804;
        case 0x1fa808u: goto label_1fa808;
        case 0x1fa80cu: goto label_1fa80c;
        case 0x1fa810u: goto label_1fa810;
        case 0x1fa814u: goto label_1fa814;
        case 0x1fa818u: goto label_1fa818;
        case 0x1fa81cu: goto label_1fa81c;
        case 0x1fa820u: goto label_1fa820;
        case 0x1fa824u: goto label_1fa824;
        case 0x1fa828u: goto label_1fa828;
        case 0x1fa82cu: goto label_1fa82c;
        case 0x1fa830u: goto label_1fa830;
        case 0x1fa834u: goto label_1fa834;
        case 0x1fa838u: goto label_1fa838;
        case 0x1fa83cu: goto label_1fa83c;
        case 0x1fa840u: goto label_1fa840;
        case 0x1fa844u: goto label_1fa844;
        case 0x1fa848u: goto label_1fa848;
        case 0x1fa84cu: goto label_1fa84c;
        case 0x1fa850u: goto label_1fa850;
        case 0x1fa854u: goto label_1fa854;
        case 0x1fa858u: goto label_1fa858;
        case 0x1fa85cu: goto label_1fa85c;
        case 0x1fa860u: goto label_1fa860;
        case 0x1fa864u: goto label_1fa864;
        case 0x1fa868u: goto label_1fa868;
        case 0x1fa86cu: goto label_1fa86c;
        case 0x1fa870u: goto label_1fa870;
        case 0x1fa874u: goto label_1fa874;
        case 0x1fa878u: goto label_1fa878;
        case 0x1fa87cu: goto label_1fa87c;
        case 0x1fa880u: goto label_1fa880;
        case 0x1fa884u: goto label_1fa884;
        case 0x1fa888u: goto label_1fa888;
        case 0x1fa88cu: goto label_1fa88c;
        case 0x1fa890u: goto label_1fa890;
        case 0x1fa894u: goto label_1fa894;
        case 0x1fa898u: goto label_1fa898;
        case 0x1fa89cu: goto label_1fa89c;
        case 0x1fa8a0u: goto label_1fa8a0;
        case 0x1fa8a4u: goto label_1fa8a4;
        case 0x1fa8a8u: goto label_1fa8a8;
        case 0x1fa8acu: goto label_1fa8ac;
        case 0x1fa8b0u: goto label_1fa8b0;
        case 0x1fa8b4u: goto label_1fa8b4;
        case 0x1fa8b8u: goto label_1fa8b8;
        case 0x1fa8bcu: goto label_1fa8bc;
        case 0x1fa8c0u: goto label_1fa8c0;
        case 0x1fa8c4u: goto label_1fa8c4;
        case 0x1fa8c8u: goto label_1fa8c8;
        case 0x1fa8ccu: goto label_1fa8cc;
        case 0x1fa8d0u: goto label_1fa8d0;
        case 0x1fa8d4u: goto label_1fa8d4;
        case 0x1fa8d8u: goto label_1fa8d8;
        case 0x1fa8dcu: goto label_1fa8dc;
        case 0x1fa8e0u: goto label_1fa8e0;
        case 0x1fa8e4u: goto label_1fa8e4;
        case 0x1fa8e8u: goto label_1fa8e8;
        case 0x1fa8ecu: goto label_1fa8ec;
        case 0x1fa8f0u: goto label_1fa8f0;
        case 0x1fa8f4u: goto label_1fa8f4;
        case 0x1fa8f8u: goto label_1fa8f8;
        case 0x1fa8fcu: goto label_1fa8fc;
        case 0x1fa900u: goto label_1fa900;
        case 0x1fa904u: goto label_1fa904;
        case 0x1fa908u: goto label_1fa908;
        case 0x1fa90cu: goto label_1fa90c;
        case 0x1fa910u: goto label_1fa910;
        case 0x1fa914u: goto label_1fa914;
        case 0x1fa918u: goto label_1fa918;
        case 0x1fa91cu: goto label_1fa91c;
        case 0x1fa920u: goto label_1fa920;
        case 0x1fa924u: goto label_1fa924;
        case 0x1fa928u: goto label_1fa928;
        case 0x1fa92cu: goto label_1fa92c;
        case 0x1fa930u: goto label_1fa930;
        case 0x1fa934u: goto label_1fa934;
        case 0x1fa938u: goto label_1fa938;
        case 0x1fa93cu: goto label_1fa93c;
        case 0x1fa940u: goto label_1fa940;
        case 0x1fa944u: goto label_1fa944;
        case 0x1fa948u: goto label_1fa948;
        case 0x1fa94cu: goto label_1fa94c;
        case 0x1fa950u: goto label_1fa950;
        case 0x1fa954u: goto label_1fa954;
        case 0x1fa958u: goto label_1fa958;
        case 0x1fa95cu: goto label_1fa95c;
        case 0x1fa960u: goto label_1fa960;
        case 0x1fa964u: goto label_1fa964;
        case 0x1fa968u: goto label_1fa968;
        case 0x1fa96cu: goto label_1fa96c;
        case 0x1fa970u: goto label_1fa970;
        case 0x1fa974u: goto label_1fa974;
        case 0x1fa978u: goto label_1fa978;
        case 0x1fa97cu: goto label_1fa97c;
        case 0x1fa980u: goto label_1fa980;
        case 0x1fa984u: goto label_1fa984;
        case 0x1fa988u: goto label_1fa988;
        case 0x1fa98cu: goto label_1fa98c;
        case 0x1fa990u: goto label_1fa990;
        case 0x1fa994u: goto label_1fa994;
        case 0x1fa998u: goto label_1fa998;
        case 0x1fa99cu: goto label_1fa99c;
        case 0x1fa9a0u: goto label_1fa9a0;
        case 0x1fa9a4u: goto label_1fa9a4;
        case 0x1fa9a8u: goto label_1fa9a8;
        case 0x1fa9acu: goto label_1fa9ac;
        case 0x1fa9b0u: goto label_1fa9b0;
        case 0x1fa9b4u: goto label_1fa9b4;
        case 0x1fa9b8u: goto label_1fa9b8;
        case 0x1fa9bcu: goto label_1fa9bc;
        case 0x1fa9c0u: goto label_1fa9c0;
        case 0x1fa9c4u: goto label_1fa9c4;
        case 0x1fa9c8u: goto label_1fa9c8;
        case 0x1fa9ccu: goto label_1fa9cc;
        case 0x1fa9d0u: goto label_1fa9d0;
        case 0x1fa9d4u: goto label_1fa9d4;
        case 0x1fa9d8u: goto label_1fa9d8;
        case 0x1fa9dcu: goto label_1fa9dc;
        case 0x1fa9e0u: goto label_1fa9e0;
        case 0x1fa9e4u: goto label_1fa9e4;
        case 0x1fa9e8u: goto label_1fa9e8;
        case 0x1fa9ecu: goto label_1fa9ec;
        case 0x1fa9f0u: goto label_1fa9f0;
        case 0x1fa9f4u: goto label_1fa9f4;
        case 0x1fa9f8u: goto label_1fa9f8;
        case 0x1fa9fcu: goto label_1fa9fc;
        case 0x1faa00u: goto label_1faa00;
        case 0x1faa04u: goto label_1faa04;
        case 0x1faa08u: goto label_1faa08;
        case 0x1faa0cu: goto label_1faa0c;
        case 0x1faa10u: goto label_1faa10;
        case 0x1faa14u: goto label_1faa14;
        case 0x1faa18u: goto label_1faa18;
        case 0x1faa1cu: goto label_1faa1c;
        case 0x1faa20u: goto label_1faa20;
        case 0x1faa24u: goto label_1faa24;
        case 0x1faa28u: goto label_1faa28;
        case 0x1faa2cu: goto label_1faa2c;
        case 0x1faa30u: goto label_1faa30;
        case 0x1faa34u: goto label_1faa34;
        case 0x1faa38u: goto label_1faa38;
        case 0x1faa3cu: goto label_1faa3c;
        case 0x1faa40u: goto label_1faa40;
        case 0x1faa44u: goto label_1faa44;
        case 0x1faa48u: goto label_1faa48;
        case 0x1faa4cu: goto label_1faa4c;
        case 0x1faa50u: goto label_1faa50;
        case 0x1faa54u: goto label_1faa54;
        case 0x1faa58u: goto label_1faa58;
        case 0x1faa5cu: goto label_1faa5c;
        case 0x1faa60u: goto label_1faa60;
        case 0x1faa64u: goto label_1faa64;
        case 0x1faa68u: goto label_1faa68;
        case 0x1faa6cu: goto label_1faa6c;
        case 0x1faa70u: goto label_1faa70;
        case 0x1faa74u: goto label_1faa74;
        case 0x1faa78u: goto label_1faa78;
        case 0x1faa7cu: goto label_1faa7c;
        case 0x1faa80u: goto label_1faa80;
        case 0x1faa84u: goto label_1faa84;
        case 0x1faa88u: goto label_1faa88;
        case 0x1faa8cu: goto label_1faa8c;
        case 0x1faa90u: goto label_1faa90;
        case 0x1faa94u: goto label_1faa94;
        case 0x1faa98u: goto label_1faa98;
        case 0x1faa9cu: goto label_1faa9c;
        case 0x1faaa0u: goto label_1faaa0;
        case 0x1faaa4u: goto label_1faaa4;
        case 0x1faaa8u: goto label_1faaa8;
        case 0x1faaacu: goto label_1faaac;
        case 0x1faab0u: goto label_1faab0;
        case 0x1faab4u: goto label_1faab4;
        case 0x1faab8u: goto label_1faab8;
        case 0x1faabcu: goto label_1faabc;
        case 0x1faac0u: goto label_1faac0;
        case 0x1faac4u: goto label_1faac4;
        case 0x1faac8u: goto label_1faac8;
        case 0x1faaccu: goto label_1faacc;
        case 0x1faad0u: goto label_1faad0;
        case 0x1faad4u: goto label_1faad4;
        case 0x1faad8u: goto label_1faad8;
        case 0x1faadcu: goto label_1faadc;
        case 0x1faae0u: goto label_1faae0;
        case 0x1faae4u: goto label_1faae4;
        case 0x1faae8u: goto label_1faae8;
        case 0x1faaecu: goto label_1faaec;
        case 0x1faaf0u: goto label_1faaf0;
        case 0x1faaf4u: goto label_1faaf4;
        case 0x1faaf8u: goto label_1faaf8;
        case 0x1faafcu: goto label_1faafc;
        case 0x1fab00u: goto label_1fab00;
        case 0x1fab04u: goto label_1fab04;
        case 0x1fab08u: goto label_1fab08;
        case 0x1fab0cu: goto label_1fab0c;
        case 0x1fab10u: goto label_1fab10;
        case 0x1fab14u: goto label_1fab14;
        case 0x1fab18u: goto label_1fab18;
        case 0x1fab1cu: goto label_1fab1c;
        case 0x1fab20u: goto label_1fab20;
        case 0x1fab24u: goto label_1fab24;
        case 0x1fab28u: goto label_1fab28;
        case 0x1fab2cu: goto label_1fab2c;
        case 0x1fab30u: goto label_1fab30;
        case 0x1fab34u: goto label_1fab34;
        case 0x1fab38u: goto label_1fab38;
        case 0x1fab3cu: goto label_1fab3c;
        case 0x1fab40u: goto label_1fab40;
        case 0x1fab44u: goto label_1fab44;
        case 0x1fab48u: goto label_1fab48;
        case 0x1fab4cu: goto label_1fab4c;
        case 0x1fab50u: goto label_1fab50;
        case 0x1fab54u: goto label_1fab54;
        case 0x1fab58u: goto label_1fab58;
        case 0x1fab5cu: goto label_1fab5c;
        case 0x1fab60u: goto label_1fab60;
        case 0x1fab64u: goto label_1fab64;
        case 0x1fab68u: goto label_1fab68;
        case 0x1fab6cu: goto label_1fab6c;
        case 0x1fab70u: goto label_1fab70;
        case 0x1fab74u: goto label_1fab74;
        case 0x1fab78u: goto label_1fab78;
        case 0x1fab7cu: goto label_1fab7c;
        case 0x1fab80u: goto label_1fab80;
        case 0x1fab84u: goto label_1fab84;
        case 0x1fab88u: goto label_1fab88;
        case 0x1fab8cu: goto label_1fab8c;
        case 0x1fab90u: goto label_1fab90;
        case 0x1fab94u: goto label_1fab94;
        case 0x1fab98u: goto label_1fab98;
        case 0x1fab9cu: goto label_1fab9c;
        case 0x1faba0u: goto label_1faba0;
        case 0x1faba4u: goto label_1faba4;
        case 0x1faba8u: goto label_1faba8;
        case 0x1fabacu: goto label_1fabac;
        case 0x1fabb0u: goto label_1fabb0;
        case 0x1fabb4u: goto label_1fabb4;
        case 0x1fabb8u: goto label_1fabb8;
        case 0x1fabbcu: goto label_1fabbc;
        case 0x1fabc0u: goto label_1fabc0;
        case 0x1fabc4u: goto label_1fabc4;
        case 0x1fabc8u: goto label_1fabc8;
        case 0x1fabccu: goto label_1fabcc;
        case 0x1fabd0u: goto label_1fabd0;
        case 0x1fabd4u: goto label_1fabd4;
        case 0x1fabd8u: goto label_1fabd8;
        case 0x1fabdcu: goto label_1fabdc;
        case 0x1fabe0u: goto label_1fabe0;
        case 0x1fabe4u: goto label_1fabe4;
        case 0x1fabe8u: goto label_1fabe8;
        case 0x1fabecu: goto label_1fabec;
        case 0x1fabf0u: goto label_1fabf0;
        case 0x1fabf4u: goto label_1fabf4;
        case 0x1fabf8u: goto label_1fabf8;
        case 0x1fabfcu: goto label_1fabfc;
        case 0x1fac00u: goto label_1fac00;
        case 0x1fac04u: goto label_1fac04;
        case 0x1fac08u: goto label_1fac08;
        case 0x1fac0cu: goto label_1fac0c;
        case 0x1fac10u: goto label_1fac10;
        case 0x1fac14u: goto label_1fac14;
        case 0x1fac18u: goto label_1fac18;
        case 0x1fac1cu: goto label_1fac1c;
        case 0x1fac20u: goto label_1fac20;
        case 0x1fac24u: goto label_1fac24;
        case 0x1fac28u: goto label_1fac28;
        case 0x1fac2cu: goto label_1fac2c;
        case 0x1fac30u: goto label_1fac30;
        case 0x1fac34u: goto label_1fac34;
        case 0x1fac38u: goto label_1fac38;
        case 0x1fac3cu: goto label_1fac3c;
        case 0x1fac40u: goto label_1fac40;
        case 0x1fac44u: goto label_1fac44;
        case 0x1fac48u: goto label_1fac48;
        case 0x1fac4cu: goto label_1fac4c;
        case 0x1fac50u: goto label_1fac50;
        case 0x1fac54u: goto label_1fac54;
        case 0x1fac58u: goto label_1fac58;
        case 0x1fac5cu: goto label_1fac5c;
        case 0x1fac60u: goto label_1fac60;
        case 0x1fac64u: goto label_1fac64;
        case 0x1fac68u: goto label_1fac68;
        case 0x1fac6cu: goto label_1fac6c;
        case 0x1fac70u: goto label_1fac70;
        case 0x1fac74u: goto label_1fac74;
        case 0x1fac78u: goto label_1fac78;
        case 0x1fac7cu: goto label_1fac7c;
        case 0x1fac80u: goto label_1fac80;
        case 0x1fac84u: goto label_1fac84;
        case 0x1fac88u: goto label_1fac88;
        case 0x1fac8cu: goto label_1fac8c;
        case 0x1fac90u: goto label_1fac90;
        case 0x1fac94u: goto label_1fac94;
        case 0x1fac98u: goto label_1fac98;
        case 0x1fac9cu: goto label_1fac9c;
        case 0x1faca0u: goto label_1faca0;
        case 0x1faca4u: goto label_1faca4;
        case 0x1faca8u: goto label_1faca8;
        case 0x1facacu: goto label_1facac;
        case 0x1facb0u: goto label_1facb0;
        case 0x1facb4u: goto label_1facb4;
        case 0x1facb8u: goto label_1facb8;
        case 0x1facbcu: goto label_1facbc;
        case 0x1facc0u: goto label_1facc0;
        case 0x1facc4u: goto label_1facc4;
        case 0x1facc8u: goto label_1facc8;
        case 0x1facccu: goto label_1faccc;
        case 0x1facd0u: goto label_1facd0;
        case 0x1facd4u: goto label_1facd4;
        case 0x1facd8u: goto label_1facd8;
        case 0x1facdcu: goto label_1facdc;
        case 0x1face0u: goto label_1face0;
        case 0x1face4u: goto label_1face4;
        case 0x1face8u: goto label_1face8;
        case 0x1facecu: goto label_1facec;
        case 0x1facf0u: goto label_1facf0;
        case 0x1facf4u: goto label_1facf4;
        case 0x1facf8u: goto label_1facf8;
        case 0x1facfcu: goto label_1facfc;
        default: break;
    }

    ctx->pc = 0x1f9340u;

label_1f9340:
    // 0x1f9340: 0x3c01fffe  lui         $at, 0xFFFE
    ctx->pc = 0x1f9340u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)65534 << 16));
label_1f9344:
    // 0x1f9344: 0x34217710  ori         $at, $at, 0x7710
    ctx->pc = 0x1f9344u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)30480);
label_1f9348:
    // 0x1f9348: 0x3a1e821  addu        $sp, $sp, $at
    ctx->pc = 0x1f9348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 1)));
label_1f934c:
    // 0x1f934c: 0x7fbf00a0  sq          $ra, 0xA0($sp)
    ctx->pc = 0x1f934cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 31));
label_1f9350:
    // 0x1f9350: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1f9350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
label_1f9354:
    // 0x1f9354: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1f9354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
label_1f9358:
    // 0x1f9358: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1f9358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_1f935c:
    // 0x1f935c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1f935cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_1f9360:
    // 0x1f9360: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1f9360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_1f9364:
    // 0x1f9364: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1f9364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_1f9368:
    // 0x1f9368: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1f9368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_1f936c:
    // 0x1f936c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1f936cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1f9370:
    // 0x1f9370: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f9370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_1f9374:
    // 0x1f9374: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1f9374u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
label_1f9378:
    // 0x1f9378: 0x3a10821  addu        $at, $sp, $at
    ctx->pc = 0x1f9378u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 1)));
label_1f937c:
    // 0x1f937c: 0xa42488e0  sh          $a0, -0x7720($at)
    ctx->pc = 0x1f937cu;
    WRITE16(ADD32(GPR_U32(ctx, 1), 4294936800), (uint16_t)GPR_U32(ctx, 4));
label_1f9380:
    // 0x1f9380: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1f9380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
label_1f9384:
    // 0x1f9384: 0x3a10821  addu        $at, $sp, $at
    ctx->pc = 0x1f9384u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 1)));
label_1f9388:
    // 0x1f9388: 0xa42588e8  sh          $a1, -0x7718($at)
    ctx->pc = 0x1f9388u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 4294936808), (uint16_t)GPR_U32(ctx, 5));
label_1f938c:
    // 0x1f938c: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x1f938cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
label_1f9390:
    // 0x1f9390: 0x24855500  addiu       $a1, $a0, 0x5500
    ctx->pc = 0x1f9390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 21760));
label_1f9394:
    // 0x1f9394: 0x27a700e0  addiu       $a3, $sp, 0xE0
    ctx->pc = 0x1f9394u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_1f9398:
    // 0x1f9398: 0x24060c40  addiu       $a2, $zero, 0xC40
    ctx->pc = 0x1f9398u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3136));
label_1f939c:
    // 0x1f939c: 0x78a40000  lq          $a0, 0x0($a1)
    ctx->pc = 0x1f939cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 5), 0)));
label_1f93a0:
    // 0x1f93a0: 0x78a30010  lq          $v1, 0x10($a1)
    ctx->pc = 0x1f93a0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 16)));
label_1f93a4:
    // 0x1f93a4: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x1f93a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
label_1f93a8:
    // 0x1f93a8: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1f93a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_1f93ac:
    // 0x1f93ac: 0x7ce40000  sq          $a0, 0x0($a3)
    ctx->pc = 0x1f93acu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 4));
label_1f93b0:
    // 0x1f93b0: 0x7ce30010  sq          $v1, 0x10($a3)
    ctx->pc = 0x1f93b0u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 3));
label_1f93b4:
    // 0x1f93b4: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x1f93b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
label_1f93b8:
    // 0x1f93b8: 0x1cc0fff8  bgtz        $a2, . + 4 + (-0x8 << 2)
label_1f93bc:
    if (ctx->pc == 0x1F93BCu) {
        ctx->pc = 0x1F93C0u;
        goto label_1f93c0;
    }
    ctx->pc = 0x1F93B8u;
    {
        const bool branch_taken_0x1f93b8 = (GPR_S64(ctx, 6) > 0);
        if (branch_taken_0x1f93b8) {
            ctx->pc = 0x1F939Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f939c;
        }
    }
    ctx->pc = 0x1F93C0u;
label_1f93c0:
    // 0x1f93c0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1f93c0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1f93c4:
    // 0x1f93c4: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1f93c4u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1f93c8:
    // 0x1f93c8: 0x1000001f  b           . + 4 + (0x1F << 2)
label_1f93cc:
    if (ctx->pc == 0x1F93CCu) {
        ctx->pc = 0x1F93D0u;
        goto label_1f93d0;
    }
    ctx->pc = 0x1F93C8u;
    {
        const bool branch_taken_0x1f93c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f93c8) {
            ctx->pc = 0x1F9448u;
            goto label_1f9448;
        }
    }
    ctx->pc = 0x1F93D0u;
label_1f93d0:
    // 0x1f93d0: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1f93d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
label_1f93d4:
    // 0x1f93d4: 0x3a10821  addu        $at, $sp, $at
    ctx->pc = 0x1f93d4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 1)));
label_1f93d8:
    // 0x1f93d8: 0x942988e0  lhu         $t1, -0x7720($at)
    ctx->pc = 0x1f93d8u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294936800)));
label_1f93dc:
    // 0x1f93dc: 0x3132ffff  andi        $s2, $t1, 0xFFFF
    ctx->pc = 0x1f93dcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
label_1f93e0:
    // 0x1f93e0: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x1f93e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f93e4:
    // 0x1f93e4: 0x902823  subu        $a1, $a0, $s0
    ctx->pc = 0x1f93e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_1f93e8:
    // 0x1f93e8: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1f93e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1f93ec:
    // 0x1f93ec: 0x853023  subu        $a2, $a0, $a1
    ctx->pc = 0x1f93ecu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1f93f0:
    // 0x1f93f0: 0x650c0  sll         $t2, $a2, 3
    ctx->pc = 0x1f93f0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_1f93f4:
    // 0x1f93f4: 0x15d2021  addu        $a0, $t2, $sp
    ctx->pc = 0x1f93f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 29)));
label_1f93f8:
    // 0x1f93f8: 0x948b00e0  lhu         $t3, 0xE0($a0)
    ctx->pc = 0x1f93f8u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 224)));
label_1f93fc:
    // 0x1f93fc: 0x3167ffff  andi        $a3, $t3, 0xFFFF
    ctx->pc = 0x1f93fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
label_1f9400:
    // 0x1f9400: 0x1647000f  bne         $s2, $a3, . + 4 + (0xF << 2)
label_1f9404:
    if (ctx->pc == 0x1F9404u) {
        ctx->pc = 0x1F9408u;
        goto label_1f9408;
    }
    ctx->pc = 0x1F9400u;
    {
        const bool branch_taken_0x1f9400 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 7));
        if (branch_taken_0x1f9400) {
            ctx->pc = 0x1F9440u;
            goto label_1f9440;
        }
    }
    ctx->pc = 0x1F9408u;
label_1f9408:
    // 0x1f9408: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1f9408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
label_1f940c:
    // 0x1f940c: 0x3a10821  addu        $at, $sp, $at
    ctx->pc = 0x1f940cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 1)));
label_1f9410:
    // 0x1f9410: 0x942488e8  lhu         $a0, -0x7718($at)
    ctx->pc = 0x1f9410u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294936808)));
label_1f9414:
    // 0x1f9414: 0x3086ffff  andi        $a2, $a0, 0xFFFF
    ctx->pc = 0x1f9414u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1f9418:
    // 0x1f9418: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x1f9418u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f941c:
    // 0x1f941c: 0x902823  subu        $a1, $a0, $s0
    ctx->pc = 0x1f941cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_1f9420:
    // 0x1f9420: 0x538c0  sll         $a3, $a1, 3
    ctx->pc = 0x1f9420u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1f9424:
    // 0x1f9424: 0xe54023  subu        $t0, $a3, $a1
    ctx->pc = 0x1f9424u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_1f9428:
    // 0x1f9428: 0x840c0  sll         $t0, $t0, 3
    ctx->pc = 0x1f9428u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_1f942c:
    // 0x1f942c: 0x11d6021  addu        $t4, $t0, $sp
    ctx->pc = 0x1f942cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 29)));
label_1f9430:
    // 0x1f9430: 0x958400e2  lhu         $a0, 0xE2($t4)
    ctx->pc = 0x1f9430u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 226)));
label_1f9434:
    // 0x1f9434: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x1f9434u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1f9438:
    // 0x1f9438: 0x10c50007  beq         $a2, $a1, . + 4 + (0x7 << 2)
label_1f943c:
    if (ctx->pc == 0x1F943Cu) {
        ctx->pc = 0x1F9440u;
        goto label_1f9440;
    }
    ctx->pc = 0x1F9438u;
    {
        const bool branch_taken_0x1f9438 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x1f9438) {
            ctx->pc = 0x1F9458u;
            goto label_1f9458;
        }
    }
    ctx->pc = 0x1F9440u;
label_1f9440:
    // 0x1f9440: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x1f9440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1f9444:
    // 0x1f9444: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x1f9444u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_1f9448:
    // 0x1f9448: 0x2a050100  slti        $a1, $s0, 0x100
    ctx->pc = 0x1f9448u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)256) ? 1 : 0);
label_1f944c:
    // 0x1f944c: 0x14a0ffe0  bnez        $a1, . + 4 + (-0x20 << 2)
label_1f9450:
    if (ctx->pc == 0x1F9450u) {
        ctx->pc = 0x1F9454u;
        goto label_1f9454;
    }
    ctx->pc = 0x1F944Cu;
    {
        const bool branch_taken_0x1f944c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f944c) {
            ctx->pc = 0x1F93D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f93d0;
        }
    }
    ctx->pc = 0x1F9454u;
label_1f9454:
    // 0x1f9454: 0x0  nop
    ctx->pc = 0x1f9454u;
    // NOP
label_1f9458:
    // 0x1f9458: 0x2a010100  slti        $at, $s0, 0x100
    ctx->pc = 0x1f9458u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)256) ? 1 : 0);
label_1f945c:
    // 0x1f945c: 0x10200616  beqz        $at, . + 4 + (0x616 << 2)
label_1f9460:
    if (ctx->pc == 0x1F9460u) {
        ctx->pc = 0x1F9464u;
        goto label_1f9464;
    }
    ctx->pc = 0x1F945Cu;
    {
        const bool branch_taken_0x1f945c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f945c) {
            ctx->pc = 0x1FACB8u;
            goto label_1facb8;
        }
    }
    ctx->pc = 0x1F9464u;
label_1f9464:
    // 0x1f9464: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1f9464u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1f9468:
    // 0x1f9468: 0x24120008  addiu       $s2, $zero, 0x8
    ctx->pc = 0x1f9468u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1f946c:
    // 0x1f946c: 0x3245ffff  andi        $a1, $s2, 0xFFFF
    ctx->pc = 0x1f946cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
label_1f9470:
    // 0x1f9470: 0x70a0a628  paddub      $s4, $a1, $zero
    ctx->pc = 0x1f9470u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1f9474:
    // 0x1f9474: 0x3c05010f  lui         $a1, 0x10F
    ctx->pc = 0x1f9474u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)271 << 16));
label_1f9478:
    // 0x1f9478: 0x34a2f000  ori         $v0, $a1, 0xF000
    ctx->pc = 0x1f9478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)61440);
label_1f947c:
    // 0x1f947c: 0x7040ae28  paddub      $s5, $v0, $zero
    ctx->pc = 0x1f947cu;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1f9480:
    // 0x1f9480: 0x3c0d000d  lui         $t5, 0xD
    ctx->pc = 0x1f9480u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)13 << 16));
label_1f9484:
    // 0x1f9484: 0x35ab6500  ori         $t3, $t5, 0x6500
    ctx->pc = 0x1f9484u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)25856);
label_1f9488:
    // 0x1f9488: 0xafab00c0  sw          $t3, 0xC0($sp)
    ctx->pc = 0x1f9488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 11));
label_1f948c:
    // 0x1f948c: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x1f948cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_1f9490:
    // 0x1f9490: 0x34494500  ori         $t1, $v0, 0x4500
    ctx->pc = 0x1f9490u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17664);
label_1f9494:
    // 0x1f9494: 0xafa900c4  sw          $t1, 0xC4($sp)
    ctx->pc = 0x1f9494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 9));
label_1f9498:
    // 0x1f9498: 0x240c0051  addiu       $t4, $zero, 0x51
    ctx->pc = 0x1f9498u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
label_1f949c:
    // 0x1f949c: 0xa7ac00dc  sh          $t4, 0xDC($sp)
    ctx->pc = 0x1f949cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 220), (uint16_t)GPR_U32(ctx, 12));
label_1f94a0:
    // 0x1f94a0: 0x3c020175  lui         $v0, 0x175
    ctx->pc = 0x1f94a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)373 << 16));
label_1f94a4:
    // 0x1f94a4: 0x3443f000  ori         $v1, $v0, 0xF000
    ctx->pc = 0x1f94a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
label_1f94a8:
    // 0x1f94a8: 0x7060b628  paddub      $s6, $v1, $zero
    ctx->pc = 0x1f94a8u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1f94ac:
    // 0x1f94ac: 0x1000052c  b           . + 4 + (0x52C << 2)
label_1f94b0:
    if (ctx->pc == 0x1F94B0u) {
        ctx->pc = 0x1F94B4u;
        goto label_1f94b4;
    }
    ctx->pc = 0x1F94ACu;
    {
        const bool branch_taken_0x1f94ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f94ac) {
            ctx->pc = 0x1FA960u;
            goto label_1fa960;
        }
    }
    ctx->pc = 0x1F94B4u;
label_1f94b4:
    // 0x1f94b4: 0x7000be28  paddub      $s7, $zero, $zero
    ctx->pc = 0x1f94b4u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1f94b8:
    // 0x1f94b8: 0x7000f628  paddub      $fp, $zero, $zero
    ctx->pc = 0x1f94b8u;
    SET_GPR_VEC(ctx, 30, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1f94bc:
    // 0x1f94bc: 0xafa000c8  sw          $zero, 0xC8($sp)
    ctx->pc = 0x1f94bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
label_1f94c0:
    // 0x1f94c0: 0xafa000cc  sw          $zero, 0xCC($sp)
    ctx->pc = 0x1f94c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 0));
label_1f94c4:
    // 0x1f94c4: 0xa7a000de  sh          $zero, 0xDE($sp)
    ctx->pc = 0x1f94c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 222), (uint16_t)GPR_U32(ctx, 0));
label_1f94c8:
    // 0x1f94c8: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x1f94c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
label_1f94cc:
    // 0x1f94cc: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x1f94ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f94d0:
    // 0x1f94d0: 0x902823  subu        $a1, $a0, $s0
    ctx->pc = 0x1f94d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_1f94d4:
    // 0x1f94d4: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x1f94d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1f94d8:
    // 0x1f94d8: 0xc51023  subu        $v0, $a2, $a1
    ctx->pc = 0x1f94d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_1f94dc:
    // 0x1f94dc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1f94dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f94e0:
    // 0x1f94e0: 0x7d1021  addu        $v0, $v1, $sp
    ctx->pc = 0x1f94e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1f94e4:
    // 0x1f94e4: 0x11f940  sll         $ra, $s1, 5
    ctx->pc = 0x1f94e4u;
    SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f94e8:
    // 0x1f94e8: 0x3e21821  addu        $v1, $ra, $v0
    ctx->pc = 0x1f94e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 31), GPR_U32(ctx, 2)));
label_1f94ec:
    // 0x1f94ec: 0x946200ea  lhu         $v0, 0xEA($v1)
    ctx->pc = 0x1f94ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 234)));
label_1f94f0:
    // 0x1f94f0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1f94f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1f94f4:
    // 0x1f94f4: 0x240a0016  addiu       $t2, $zero, 0x16
    ctx->pc = 0x1f94f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_1f94f8:
    // 0x1f94f8: 0x106a01c5  beq         $v1, $t2, . + 4 + (0x1C5 << 2)
label_1f94fc:
    if (ctx->pc == 0x1F94FCu) {
        ctx->pc = 0x1F9500u;
        goto label_1f9500;
    }
    ctx->pc = 0x1F94F8u;
    {
        const bool branch_taken_0x1f94f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        if (branch_taken_0x1f94f8) {
            ctx->pc = 0x1F9C10u;
            goto label_1f9c10;
        }
    }
    ctx->pc = 0x1F9500u;
label_1f9500:
    // 0x1f9500: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x1f9500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1f9504:
    // 0x1f9504: 0x106201c2  beq         $v1, $v0, . + 4 + (0x1C2 << 2)
label_1f9508:
    if (ctx->pc == 0x1F9508u) {
        ctx->pc = 0x1F950Cu;
        goto label_1f950c;
    }
    ctx->pc = 0x1F9504u;
    {
        const bool branch_taken_0x1f9504 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f9504) {
            ctx->pc = 0x1F9C10u;
            goto label_1f9c10;
        }
    }
    ctx->pc = 0x1F950Cu;
label_1f950c:
    // 0x1f950c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x1f950cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1f9510:
    // 0x1f9510: 0x106401bf  beq         $v1, $a0, . + 4 + (0x1BF << 2)
label_1f9514:
    if (ctx->pc == 0x1F9514u) {
        ctx->pc = 0x1F9518u;
        goto label_1f9518;
    }
    ctx->pc = 0x1F9510u;
    {
        const bool branch_taken_0x1f9510 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f9510) {
            ctx->pc = 0x1F9C10u;
            goto label_1f9c10;
        }
    }
    ctx->pc = 0x1F9518u;
label_1f9518:
    // 0x1f9518: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x1f9518u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_1f951c:
    // 0x1f951c: 0x106701bc  beq         $v1, $a3, . + 4 + (0x1BC << 2)
label_1f9520:
    if (ctx->pc == 0x1F9520u) {
        ctx->pc = 0x1F9524u;
        goto label_1f9524;
    }
    ctx->pc = 0x1F951Cu;
    {
        const bool branch_taken_0x1f951c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x1f951c) {
            ctx->pc = 0x1F9C10u;
            goto label_1f9c10;
        }
    }
    ctx->pc = 0x1F9524u;
label_1f9524:
    // 0x1f9524: 0x24080012  addiu       $t0, $zero, 0x12
    ctx->pc = 0x1f9524u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1f9528:
    // 0x1f9528: 0x106801b9  beq         $v1, $t0, . + 4 + (0x1B9 << 2)
label_1f952c:
    if (ctx->pc == 0x1F952Cu) {
        ctx->pc = 0x1F9530u;
        goto label_1f9530;
    }
    ctx->pc = 0x1F9528u;
    {
        const bool branch_taken_0x1f9528 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        if (branch_taken_0x1f9528) {
            ctx->pc = 0x1F9C10u;
            goto label_1f9c10;
        }
    }
    ctx->pc = 0x1F9530u;
label_1f9530:
    // 0x1f9530: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x1f9530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_1f9534:
    // 0x1f9534: 0x10620124  beq         $v1, $v0, . + 4 + (0x124 << 2)
label_1f9538:
    if (ctx->pc == 0x1F9538u) {
        ctx->pc = 0x1F953Cu;
        goto label_1f953c;
    }
    ctx->pc = 0x1F9534u;
    {
        const bool branch_taken_0x1f9534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f9534) {
            ctx->pc = 0x1F99C8u;
            goto label_1f99c8;
        }
    }
    ctx->pc = 0x1F953Cu;
label_1f953c:
    // 0x1f953c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x1f953cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_1f9540:
    // 0x1f9540: 0x10640121  beq         $v1, $a0, . + 4 + (0x121 << 2)
label_1f9544:
    if (ctx->pc == 0x1F9544u) {
        ctx->pc = 0x1F9548u;
        goto label_1f9548;
    }
    ctx->pc = 0x1F9540u;
    {
        const bool branch_taken_0x1f9540 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f9540) {
            ctx->pc = 0x1F99C8u;
            goto label_1f99c8;
        }
    }
    ctx->pc = 0x1F9548u;
label_1f9548:
    // 0x1f9548: 0x24090017  addiu       $t1, $zero, 0x17
    ctx->pc = 0x1f9548u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1f954c:
    // 0x1f954c: 0x1069011e  beq         $v1, $t1, . + 4 + (0x11E << 2)
label_1f9550:
    if (ctx->pc == 0x1F9550u) {
        ctx->pc = 0x1F9554u;
        goto label_1f9554;
    }
    ctx->pc = 0x1F954Cu;
    {
        const bool branch_taken_0x1f954c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x1f954c) {
            ctx->pc = 0x1F99C8u;
            goto label_1f99c8;
        }
    }
    ctx->pc = 0x1F9554u;
label_1f9554:
    // 0x1f9554: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x1f9554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1f9558:
    // 0x1f9558: 0x106200c1  beq         $v1, $v0, . + 4 + (0xC1 << 2)
label_1f955c:
    if (ctx->pc == 0x1F955Cu) {
        ctx->pc = 0x1F9560u;
        goto label_1f9560;
    }
    ctx->pc = 0x1F9558u;
    {
        const bool branch_taken_0x1f9558 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f9558) {
            ctx->pc = 0x1F9860u;
            goto label_1f9860;
        }
    }
    ctx->pc = 0x1F9560u;
label_1f9560:
    // 0x1f9560: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x1f9560u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1f9564:
    // 0x1f9564: 0x1067005f  beq         $v1, $a3, . + 4 + (0x5F << 2)
label_1f9568:
    if (ctx->pc == 0x1F9568u) {
        ctx->pc = 0x1F956Cu;
        goto label_1f956c;
    }
    ctx->pc = 0x1F9564u;
    {
        const bool branch_taken_0x1f9564 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x1f9564) {
            ctx->pc = 0x1F96E4u;
            goto label_1f96e4;
        }
    }
    ctx->pc = 0x1F956Cu;
label_1f956c:
    // 0x1f956c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_1f9570:
    if (ctx->pc == 0x1F9570u) {
        ctx->pc = 0x1F9574u;
        goto label_1f9574;
    }
    ctx->pc = 0x1F956Cu;
    {
        const bool branch_taken_0x1f956c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f956c) {
            ctx->pc = 0x1F957Cu;
            goto label_1f957c;
        }
    }
    ctx->pc = 0x1F9574u;
label_1f9574:
    // 0x1f9574: 0x100001f5  b           . + 4 + (0x1F5 << 2)
label_1f9578:
    if (ctx->pc == 0x1F9578u) {
        ctx->pc = 0x1F957Cu;
        goto label_1f957c;
    }
    ctx->pc = 0x1F9574u;
    {
        const bool branch_taken_0x1f9574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9574) {
            ctx->pc = 0x1F9D4Cu;
            goto label_1f9d4c;
        }
    }
    ctx->pc = 0x1F957Cu;
label_1f957c:
    // 0x1f957c: 0x1050c0  sll         $t2, $s0, 3
    ctx->pc = 0x1f957cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9580:
    // 0x1f9580: 0x1501023  subu        $v0, $t2, $s0
    ctx->pc = 0x1f9580u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 16)));
label_1f9584:
    // 0x1f9584: 0x248c0  sll         $t1, $v0, 3
    ctx->pc = 0x1f9584u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f9588:
    // 0x1f9588: 0x1225023  subu        $t2, $t1, $v0
    ctx->pc = 0x1f9588u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
label_1f958c:
    // 0x1f958c: 0xac0c0  sll         $t8, $t2, 3
    ctx->pc = 0x1f958cu;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
label_1f9590:
    // 0x1f9590: 0x31d2021  addu        $a0, $t8, $sp
    ctx->pc = 0x1f9590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 29)));
label_1f9594:
    // 0x1f9594: 0x11c940  sll         $t9, $s1, 5
    ctx->pc = 0x1f9594u;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9598:
    // 0x1f9598: 0x3243021  addu        $a2, $t9, $a0
    ctx->pc = 0x1f9598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 4)));
label_1f959c:
    // 0x1f959c: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1f959cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f95a0:
    // 0x1f95a0: 0x501823  subu        $v1, $v0, $s0
    ctx->pc = 0x1f95a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1f95a4:
    // 0x1f95a4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1f95a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1f95a8:
    // 0x1f95a8: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x1f95a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1f95ac:
    // 0x1f95ac: 0x368c0  sll         $t5, $v1, 3
    ctx->pc = 0x1f95acu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1f95b0:
    // 0x1f95b0: 0x1bd7021  addu        $t6, $t5, $sp
    ctx->pc = 0x1f95b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 29)));
label_1f95b4:
    // 0x1f95b4: 0x117940  sll         $t7, $s1, 5
    ctx->pc = 0x1f95b4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f95b8:
    // 0x1f95b8: 0x1ee5021  addu        $t2, $t7, $t6
    ctx->pc = 0x1f95b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1f95bc:
    // 0x1f95bc: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x1f95bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f95c0:
    // 0x1f95c0: 0x702823  subu        $a1, $v1, $s0
    ctx->pc = 0x1f95c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1f95c4:
    // 0x1f95c4: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1f95c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1f95c8:
    // 0x1f95c8: 0x651023  subu        $v0, $v1, $a1
    ctx->pc = 0x1f95c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1f95cc:
    // 0x1f95cc: 0x238c0  sll         $a3, $v0, 3
    ctx->pc = 0x1f95ccu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f95d0:
    // 0x1f95d0: 0xfd5821  addu        $t3, $a3, $sp
    ctx->pc = 0x1f95d0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 29)));
label_1f95d4:
    // 0x1f95d4: 0x111940  sll         $v1, $s1, 5
    ctx->pc = 0x1f95d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f95d8:
    // 0x1f95d8: 0x6b1021  addu        $v0, $v1, $t3
    ctx->pc = 0x1f95d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
label_1f95dc:
    // 0x1f95dc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1f95dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1f95e0:
    // 0x1f95e0: 0x94c500ec  lhu         $a1, 0xEC($a2)
    ctx->pc = 0x1f95e0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 236)));
label_1f95e4:
    // 0x1f95e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1f95e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f95e8:
    // 0x1f95e8: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1f95e8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1f95ec:
    // 0x1f95ec: 0x954800ee  lhu         $t0, 0xEE($t2)
    ctx->pc = 0x1f95ecu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 238)));
label_1f95f0:
    // 0x1f95f0: 0x904900f0  lbu         $t1, 0xF0($v0)
    ctx->pc = 0x1f95f0u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 240)));
label_1f95f4:
    // 0x1f95f4: 0x3c0c00a4  lui         $t4, 0xA4
    ctx->pc = 0x1f95f4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)164 << 16));
label_1f95f8:
    // 0x1f95f8: 0x358ac800  ori         $t2, $t4, 0xC800
    ctx->pc = 0x1f95f8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)51200);
label_1f95fc:
    // 0x1f95fc: 0xc04dc80  jal         func_137200
label_1f9600:
    if (ctx->pc == 0x1F9600u) {
        ctx->pc = 0x1F9604u;
        goto label_1f9604;
    }
    ctx->pc = 0x1F95FCu;
    SET_GPR_U32(ctx, 31, 0x1F9604u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x1F95FCu, 0x1F9604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9604u;
label_1f9604:
    // 0x1f9604: 0x1030c0  sll         $a2, $s0, 3
    ctx->pc = 0x1f9604u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9608:
    // 0x1f9608: 0xd04023  subu        $t0, $a2, $s0
    ctx->pc = 0x1f9608u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_1f960c:
    // 0x1f960c: 0x848c0  sll         $t1, $t0, 3
    ctx->pc = 0x1f960cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_1f9610:
    // 0x1f9610: 0x1282823  subu        $a1, $t1, $t0
    ctx->pc = 0x1f9610u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
label_1f9614:
    // 0x1f9614: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1f9614u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1f9618:
    // 0x1f9618: 0x9d2821  addu        $a1, $a0, $sp
    ctx->pc = 0x1f9618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
label_1f961c:
    // 0x1f961c: 0x113140  sll         $a2, $s1, 5
    ctx->pc = 0x1f961cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9620:
    // 0x1f9620: 0xc53821  addu        $a3, $a2, $a1
    ctx->pc = 0x1f9620u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_1f9624:
    // 0x1f9624: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1f9624u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9628:
    // 0x1f9628: 0x503023  subu        $a2, $v0, $s0
    ctx->pc = 0x1f9628u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1f962c:
    // 0x1f962c: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x1f962cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_1f9630:
    // 0x1f9630: 0x662023  subu        $a0, $v1, $a2
    ctx->pc = 0x1f9630u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_1f9634:
    // 0x1f9634: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f9634u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1f9638:
    // 0x1f9638: 0x7d2021  addu        $a0, $v1, $sp
    ctx->pc = 0x1f9638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1f963c:
    // 0x1f963c: 0x112940  sll         $a1, $s1, 5
    ctx->pc = 0x1f963cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9640:
    // 0x1f9640: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1f9640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_1f9644:
    // 0x1f9644: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x1f9644u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9648:
    // 0x1f9648: 0xb02823  subu        $a1, $a1, $s0
    ctx->pc = 0x1f9648u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_1f964c:
    // 0x1f964c: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x1f964cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1f9650:
    // 0x1f9650: 0xc53023  subu        $a2, $a2, $a1
    ctx->pc = 0x1f9650u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_1f9654:
    // 0x1f9654: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x1f9654u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_1f9658:
    // 0x1f9658: 0x5d5021  addu        $t2, $v0, $sp
    ctx->pc = 0x1f9658u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1f965c:
    // 0x1f965c: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1f965cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9660:
    // 0x1f9660: 0x4a3021  addu        $a2, $v0, $t2
    ctx->pc = 0x1f9660u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
label_1f9664:
    // 0x1f9664: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1f9664u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9668:
    // 0x1f9668: 0x502823  subu        $a1, $v0, $s0
    ctx->pc = 0x1f9668u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1f966c:
    // 0x1f966c: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x1f966cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1f9670:
    // 0x1f9670: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x1f9670u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1f9674:
    // 0x1f9674: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x1f9674u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1f9678:
    // 0x1f9678: 0x5d4821  addu        $t1, $v0, $sp
    ctx->pc = 0x1f9678u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1f967c:
    // 0x1f967c: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1f967cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9680:
    // 0x1f9680: 0x492821  addu        $a1, $v0, $t1
    ctx->pc = 0x1f9680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1f9684:
    // 0x1f9684: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1f9684u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1f9688:
    // 0x1f9688: 0xc4ec00f4  lwc1        $f12, 0xF4($a3)
    ctx->pc = 0x1f9688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1f968c:
    // 0x1f968c: 0xc46d00f8  lwc1        $f13, 0xF8($v1)
    ctx->pc = 0x1f968cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_1f9690:
    // 0x1f9690: 0xc4ce00fc  lwc1        $f14, 0xFC($a2)
    ctx->pc = 0x1f9690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_1f9694:
    // 0x1f9694: 0xc4af0100  lwc1        $f15, 0x100($a1)
    ctx->pc = 0x1f9694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
label_1f9698:
    // 0x1f9698: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1f9698u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1f969c:
    // 0x1f969c: 0xc04e8f8  jal         func_13A3E0
label_1f96a0:
    if (ctx->pc == 0x1F96A0u) {
        ctx->pc = 0x1F96A4u;
        goto label_1f96a4;
    }
    ctx->pc = 0x1F969Cu;
    SET_GPR_U32(ctx, 31, 0x1F96A4u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x1F969Cu, 0x1F96A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F96A4u;
label_1f96a4:
    // 0x1f96a4: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x1f96a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f96a8:
    // 0x1f96a8: 0x702823  subu        $a1, $v1, $s0
    ctx->pc = 0x1f96a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1f96ac:
    // 0x1f96ac: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1f96acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1f96b0:
    // 0x1f96b0: 0x651023  subu        $v0, $v1, $a1
    ctx->pc = 0x1f96b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1f96b4:
    // 0x1f96b4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1f96b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f96b8:
    // 0x1f96b8: 0x7d3821  addu        $a3, $v1, $sp
    ctx->pc = 0x1f96b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1f96bc:
    // 0x1f96bc: 0x114140  sll         $t0, $s1, 5
    ctx->pc = 0x1f96bcu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f96c0:
    // 0x1f96c0: 0x1073021  addu        $a2, $t0, $a3
    ctx->pc = 0x1f96c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
label_1f96c4:
    // 0x1f96c4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1f96c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1f96c8:
    // 0x1f96c8: 0x90c50104  lbu         $a1, 0x104($a2)
    ctx->pc = 0x1f96c8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 260)));
label_1f96cc:
    // 0x1f96cc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1f96ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f96d0:
    // 0x1f96d0: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x1f96d0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1f96d4:
    // 0x1f96d4: 0xc04e988  jal         func_13A620
label_1f96d8:
    if (ctx->pc == 0x1F96D8u) {
        ctx->pc = 0x1F96DCu;
        goto label_1f96dc;
    }
    ctx->pc = 0x1F96D4u;
    SET_GPR_U32(ctx, 31, 0x1F96DCu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1F96D4u, 0x1F96DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F96DCu;
label_1f96dc:
    // 0x1f96dc: 0x1000048a  b           . + 4 + (0x48A << 2)
label_1f96e0:
    if (ctx->pc == 0x1F96E0u) {
        ctx->pc = 0x1F96E4u;
        goto label_1f96e4;
    }
    ctx->pc = 0x1F96DCu;
    {
        const bool branch_taken_0x1f96dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f96dc) {
            ctx->pc = 0x1FA908u;
            goto label_1fa908;
        }
    }
    ctx->pc = 0x1F96E4u;
label_1f96e4:
    // 0x1f96e4: 0x1038c0  sll         $a3, $s0, 3
    ctx->pc = 0x1f96e4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f96e8:
    // 0x1f96e8: 0xf03823  subu        $a3, $a3, $s0
    ctx->pc = 0x1f96e8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
label_1f96ec:
    // 0x1f96ec: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x1f96ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_1f96f0:
    // 0x1f96f0: 0x476823  subu        $t5, $v0, $a3
    ctx->pc = 0x1f96f0u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_1f96f4:
    // 0x1f96f4: 0xd10c0  sll         $v0, $t5, 3
    ctx->pc = 0x1f96f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 13), 3));
label_1f96f8:
    // 0x1f96f8: 0x5d3821  addu        $a3, $v0, $sp
    ctx->pc = 0x1f96f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1f96fc:
    // 0x1f96fc: 0x117140  sll         $t6, $s1, 5
    ctx->pc = 0x1f96fcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9700:
    // 0x1f9700: 0x1c71821  addu        $v1, $t6, $a3
    ctx->pc = 0x1f9700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 7)));
label_1f9704:
    // 0x1f9704: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1f9704u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9708:
    // 0x1f9708: 0x502023  subu        $a0, $v0, $s0
    ctx->pc = 0x1f9708u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1f970c:
    // 0x1f970c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1f970cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1f9710:
    // 0x1f9710: 0x446023  subu        $t4, $v0, $a0
    ctx->pc = 0x1f9710u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1f9714:
    // 0x1f9714: 0xc20c0  sll         $a0, $t4, 3
    ctx->pc = 0x1f9714u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
label_1f9718:
    // 0x1f9718: 0x9d4021  addu        $t0, $a0, $sp
    ctx->pc = 0x1f9718u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
label_1f971c:
    // 0x1f971c: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1f971cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9720:
    // 0x1f9720: 0x485021  addu        $t2, $v0, $t0
    ctx->pc = 0x1f9720u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_1f9724:
    // 0x1f9724: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1f9724u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9728:
    // 0x1f9728: 0x503023  subu        $a2, $v0, $s0
    ctx->pc = 0x1f9728u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1f972c:
    // 0x1f972c: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x1f972cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_1f9730:
    // 0x1f9730: 0x465823  subu        $t3, $v0, $a2
    ctx->pc = 0x1f9730u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_1f9734:
    // 0x1f9734: 0xb10c0  sll         $v0, $t3, 3
    ctx->pc = 0x1f9734u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
label_1f9738:
    // 0x1f9738: 0x5d4821  addu        $t1, $v0, $sp
    ctx->pc = 0x1f9738u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1f973c:
    // 0x1f973c: 0x113140  sll         $a2, $s1, 5
    ctx->pc = 0x1f973cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9740:
    // 0x1f9740: 0xc91021  addu        $v0, $a2, $t1
    ctx->pc = 0x1f9740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
label_1f9744:
    // 0x1f9744: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x1f9744u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1f9748:
    // 0x1f9748: 0x71002628  paddub      $a0, $t0, $zero
    ctx->pc = 0x1f9748u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
label_1f974c:
    // 0x1f974c: 0x946900ec  lhu         $t1, 0xEC($v1)
    ctx->pc = 0x1f974cu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 236)));
label_1f9750:
    // 0x1f9750: 0x71202e28  paddub      $a1, $t1, $zero
    ctx->pc = 0x1f9750u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
label_1f9754:
    // 0x1f9754: 0x24060509  addiu       $a2, $zero, 0x509
    ctx->pc = 0x1f9754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1289));
label_1f9758:
    // 0x1f9758: 0x241800ac  addiu       $t8, $zero, 0xAC
    ctx->pc = 0x1f9758u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
label_1f975c:
    // 0x1f975c: 0x73003e28  paddub      $a3, $t8, $zero
    ctx->pc = 0x1f975cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 24), GPR_VEC(ctx, 0)));
label_1f9760:
    // 0x1f9760: 0x954800ee  lhu         $t0, 0xEE($t2)
    ctx->pc = 0x1f9760u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 238)));
label_1f9764:
    // 0x1f9764: 0x904900f0  lbu         $t1, 0xF0($v0)
    ctx->pc = 0x1f9764u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 240)));
label_1f9768:
    // 0x1f9768: 0x3c0200c4  lui         $v0, 0xC4
    ctx->pc = 0x1f9768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)196 << 16));
label_1f976c:
    // 0x1f976c: 0x344ad800  ori         $t2, $v0, 0xD800
    ctx->pc = 0x1f976cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55296);
label_1f9770:
    // 0x1f9770: 0xc04dc80  jal         func_137200
label_1f9774:
    if (ctx->pc == 0x1F9774u) {
        ctx->pc = 0x1F9778u;
        goto label_1f9778;
    }
    ctx->pc = 0x1F9770u;
    SET_GPR_U32(ctx, 31, 0x1F9778u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x1F9770u, 0x1F9778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9778u;
label_1f9778:
    // 0x1f9778: 0x1050c0  sll         $t2, $s0, 3
    ctx->pc = 0x1f9778u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f977c:
    // 0x1f977c: 0x1501023  subu        $v0, $t2, $s0
    ctx->pc = 0x1f977cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 16)));
label_1f9780:
    // 0x1f9780: 0x238c0  sll         $a3, $v0, 3
    ctx->pc = 0x1f9780u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f9784:
    // 0x1f9784: 0xe21823  subu        $v1, $a3, $v0
    ctx->pc = 0x1f9784u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_1f9788:
    // 0x1f9788: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1f9788u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1f978c:
    // 0x1f978c: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x1f978cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1f9790:
    // 0x1f9790: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1f9790u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9794:
    // 0x1f9794: 0x437821  addu        $t7, $v0, $v1
    ctx->pc = 0x1f9794u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1f9798:
    // 0x1f9798: 0x1068c0  sll         $t5, $s0, 3
    ctx->pc = 0x1f9798u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f979c:
    // 0x1f979c: 0x1b02823  subu        $a1, $t5, $s0
    ctx->pc = 0x1f979cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 16)));
label_1f97a0:
    // 0x1f97a0: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1f97a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1f97a4:
    // 0x1f97a4: 0x653023  subu        $a2, $v1, $a1
    ctx->pc = 0x1f97a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1f97a8:
    // 0x1f97a8: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x1f97a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_1f97ac:
    // 0x1f97ac: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x1f97acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1f97b0:
    // 0x1f97b0: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1f97b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f97b4:
    // 0x1f97b4: 0x447021  addu        $t6, $v0, $a0
    ctx->pc = 0x1f97b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1f97b8:
    // 0x1f97b8: 0x1058c0  sll         $t3, $s0, 3
    ctx->pc = 0x1f97b8u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f97bc:
    // 0x1f97bc: 0x1702823  subu        $a1, $t3, $s0
    ctx->pc = 0x1f97bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 16)));
label_1f97c0:
    // 0x1f97c0: 0x540c0  sll         $t0, $a1, 3
    ctx->pc = 0x1f97c0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1f97c4:
    // 0x1f97c4: 0x1053023  subu        $a2, $t0, $a1
    ctx->pc = 0x1f97c4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
label_1f97c8:
    // 0x1f97c8: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x1f97c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_1f97cc:
    // 0x1f97cc: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x1f97ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1f97d0:
    // 0x1f97d0: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1f97d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f97d4:
    // 0x1f97d4: 0x446021  addu        $t4, $v0, $a0
    ctx->pc = 0x1f97d4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1f97d8:
    // 0x1f97d8: 0x1048c0  sll         $t1, $s0, 3
    ctx->pc = 0x1f97d8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f97dc:
    // 0x1f97dc: 0x1303023  subu        $a2, $t1, $s0
    ctx->pc = 0x1f97dcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 16)));
label_1f97e0:
    // 0x1f97e0: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x1f97e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_1f97e4:
    // 0x1f97e4: 0xa61023  subu        $v0, $a1, $a2
    ctx->pc = 0x1f97e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_1f97e8:
    // 0x1f97e8: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1f97e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f97ec:
    // 0x1f97ec: 0x9d1821  addu        $v1, $a0, $sp
    ctx->pc = 0x1f97ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
label_1f97f0:
    // 0x1f97f0: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1f97f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f97f4:
    // 0x1f97f4: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x1f97f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1f97f8:
    // 0x1f97f8: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1f97f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1f97fc:
    // 0x1f97fc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1f97fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1f9800:
    // 0x1f9800: 0xc5ec00f4  lwc1        $f12, 0xF4($t7)
    ctx->pc = 0x1f9800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1f9804:
    // 0x1f9804: 0xc5cd00f8  lwc1        $f13, 0xF8($t6)
    ctx->pc = 0x1f9804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_1f9808:
    // 0x1f9808: 0xc58e00fc  lwc1        $f14, 0xFC($t4)
    ctx->pc = 0x1f9808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_1f980c:
    // 0x1f980c: 0xc4ef0100  lwc1        $f15, 0x100($a3)
    ctx->pc = 0x1f980cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
label_1f9810:
    // 0x1f9810: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1f9810u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1f9814:
    // 0x1f9814: 0xc04e8f8  jal         func_13A3E0
label_1f9818:
    if (ctx->pc == 0x1F9818u) {
        ctx->pc = 0x1F981Cu;
        goto label_1f981c;
    }
    ctx->pc = 0x1F9814u;
    SET_GPR_U32(ctx, 31, 0x1F981Cu);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x1F9814u, 0x1F981Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F981Cu;
label_1f981c:
    // 0x1f981c: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x1f981cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9820:
    // 0x1f9820: 0xb01823  subu        $v1, $a1, $s0
    ctx->pc = 0x1f9820u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_1f9824:
    // 0x1f9824: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1f9824u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1f9828:
    // 0x1f9828: 0x432823  subu        $a1, $v0, $v1
    ctx->pc = 0x1f9828u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1f982c:
    // 0x1f982c: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x1f982cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1f9830:
    // 0x1f9830: 0xdd2821  addu        $a1, $a2, $sp
    ctx->pc = 0x1f9830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
label_1f9834:
    // 0x1f9834: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1f9834u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9838:
    // 0x1f9838: 0x453821  addu        $a3, $v0, $a1
    ctx->pc = 0x1f9838u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1f983c:
    // 0x1f983c: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x1f983cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1f9840:
    // 0x1f9840: 0x71202628  paddub      $a0, $t1, $zero
    ctx->pc = 0x1f9840u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
label_1f9844:
    // 0x1f9844: 0x90ea0104  lbu         $t2, 0x104($a3)
    ctx->pc = 0x1f9844u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 260)));
label_1f9848:
    // 0x1f9848: 0x71402e28  paddub      $a1, $t2, $zero
    ctx->pc = 0x1f9848u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
label_1f984c:
    // 0x1f984c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1f984cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f9850:
    // 0x1f9850: 0xc04e988  jal         func_13A620
label_1f9854:
    if (ctx->pc == 0x1F9854u) {
        ctx->pc = 0x1F9858u;
        goto label_1f9858;
    }
    ctx->pc = 0x1F9850u;
    SET_GPR_U32(ctx, 31, 0x1F9858u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1F9850u, 0x1F9858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9858u;
label_1f9858:
    // 0x1f9858: 0x1000042b  b           . + 4 + (0x42B << 2)
label_1f985c:
    if (ctx->pc == 0x1F985Cu) {
        ctx->pc = 0x1F9860u;
        goto label_1f9860;
    }
    ctx->pc = 0x1F9858u;
    {
        const bool branch_taken_0x1f9858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9858) {
            ctx->pc = 0x1FA908u;
            goto label_1fa908;
        }
    }
    ctx->pc = 0x1F9860u;
label_1f9860:
    // 0x1f9860: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1f9860u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9864:
    // 0x1f9864: 0x501823  subu        $v1, $v0, $s0
    ctx->pc = 0x1f9864u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1f9868:
    // 0x1f9868: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1f9868u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1f986c:
    // 0x1f986c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1f986cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1f9870:
    // 0x1f9870: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1f9870u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f9874:
    // 0x1f9874: 0x9d2821  addu        $a1, $a0, $sp
    ctx->pc = 0x1f9874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
label_1f9878:
    // 0x1f9878: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1f9878u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f987c:
    // 0x1f987c: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x1f987cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1f9880:
    // 0x1f9880: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1f9880u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9884:
    // 0x1f9884: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x1f9884u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1f9888:
    // 0x1f9888: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x1f9888u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f988c:
    // 0x1f988c: 0xa23823  subu        $a3, $a1, $v0
    ctx->pc = 0x1f988cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_1f9890:
    // 0x1f9890: 0x740c0  sll         $t0, $a3, 3
    ctx->pc = 0x1f9890u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_1f9894:
    // 0x1f9894: 0x11d2821  addu        $a1, $t0, $sp
    ctx->pc = 0x1f9894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 29)));
label_1f9898:
    // 0x1f9898: 0x113140  sll         $a2, $s1, 5
    ctx->pc = 0x1f9898u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f989c:
    // 0x1f989c: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x1f989cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_1f98a0:
    // 0x1f98a0: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x1f98a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f98a4:
    // 0x1f98a4: 0x902823  subu        $a1, $a0, $s0
    ctx->pc = 0x1f98a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_1f98a8:
    // 0x1f98a8: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1f98a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1f98ac:
    // 0x1f98ac: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x1f98acu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1f98b0:
    // 0x1f98b0: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1f98b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1f98b4:
    // 0x1f98b4: 0x9d2821  addu        $a1, $a0, $sp
    ctx->pc = 0x1f98b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
label_1f98b8:
    // 0x1f98b8: 0x112140  sll         $a0, $s1, 5
    ctx->pc = 0x1f98b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f98bc:
    // 0x1f98bc: 0x854821  addu        $t1, $a0, $a1
    ctx->pc = 0x1f98bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1f98c0:
    // 0x1f98c0: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1f98c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1f98c4:
    // 0x1f98c4: 0x946500ec  lhu         $a1, 0xEC($v1)
    ctx->pc = 0x1f98c4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 236)));
label_1f98c8:
    // 0x1f98c8: 0x2406053f  addiu       $a2, $zero, 0x53F
    ctx->pc = 0x1f98c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1343));
label_1f98cc:
    // 0x1f98cc: 0x240700b0  addiu       $a3, $zero, 0xB0
    ctx->pc = 0x1f98ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
label_1f98d0:
    // 0x1f98d0: 0x944800ee  lhu         $t0, 0xEE($v0)
    ctx->pc = 0x1f98d0u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 238)));
label_1f98d4:
    // 0x1f98d4: 0x912900f0  lbu         $t1, 0xF0($t1)
    ctx->pc = 0x1f98d4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 240)));
label_1f98d8:
    // 0x1f98d8: 0x3c0200cc  lui         $v0, 0xCC
    ctx->pc = 0x1f98d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)204 << 16));
label_1f98dc:
    // 0x1f98dc: 0x344ad800  ori         $t2, $v0, 0xD800
    ctx->pc = 0x1f98dcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55296);
label_1f98e0:
    // 0x1f98e0: 0xc04dc80  jal         func_137200
label_1f98e4:
    if (ctx->pc == 0x1F98E4u) {
        ctx->pc = 0x1F98E8u;
        goto label_1f98e8;
    }
    ctx->pc = 0x1F98E0u;
    SET_GPR_U32(ctx, 31, 0x1F98E8u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x1F98E0u, 0x1F98E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F98E8u;
label_1f98e8:
    // 0x1f98e8: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x1f98e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f98ec:
    // 0x1f98ec: 0xb03823  subu        $a3, $a1, $s0
    ctx->pc = 0x1f98ecu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_1f98f0:
    // 0x1f98f0: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x1f98f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_1f98f4:
    // 0x1f98f4: 0xc72023  subu        $a0, $a2, $a3
    ctx->pc = 0x1f98f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_1f98f8:
    // 0x1f98f8: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1f98f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1f98fc:
    // 0x1f98fc: 0x9d2821  addu        $a1, $a0, $sp
    ctx->pc = 0x1f98fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
label_1f9900:
    // 0x1f9900: 0x113940  sll         $a3, $s1, 5
    ctx->pc = 0x1f9900u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9904:
    // 0x1f9904: 0xe51821  addu        $v1, $a3, $a1
    ctx->pc = 0x1f9904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_1f9908:
    // 0x1f9908: 0x1030c0  sll         $a2, $s0, 3
    ctx->pc = 0x1f9908u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f990c:
    // 0x1f990c: 0xd04823  subu        $t1, $a2, $s0
    ctx->pc = 0x1f990cu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_1f9910:
    // 0x1f9910: 0x990c0  sll         $s2, $t1, 3
    ctx->pc = 0x1f9910u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
label_1f9914:
    // 0x1f9914: 0x2492023  subu        $a0, $s2, $t1
    ctx->pc = 0x1f9914u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 9)));
label_1f9918:
    // 0x1f9918: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x1f9918u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1f991c:
    // 0x1f991c: 0xbd2021  addu        $a0, $a1, $sp
    ctx->pc = 0x1f991cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
label_1f9920:
    // 0x1f9920: 0x113140  sll         $a2, $s1, 5
    ctx->pc = 0x1f9920u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9924:
    // 0x1f9924: 0xc45021  addu        $t2, $a2, $a0
    ctx->pc = 0x1f9924u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_1f9928:
    // 0x1f9928: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x1f9928u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f992c:
    // 0x1f992c: 0x905823  subu        $t3, $a0, $s0
    ctx->pc = 0x1f992cu;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_1f9930:
    // 0x1f9930: 0xb38c0  sll         $a3, $t3, 3
    ctx->pc = 0x1f9930u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
label_1f9934:
    // 0x1f9934: 0xeb2023  subu        $a0, $a3, $t3
    ctx->pc = 0x1f9934u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
label_1f9938:
    // 0x1f9938: 0x430c0  sll         $a2, $a0, 3
    ctx->pc = 0x1f9938u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1f993c:
    // 0x1f993c: 0xdd2021  addu        $a0, $a2, $sp
    ctx->pc = 0x1f993cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
label_1f9940:
    // 0x1f9940: 0x112940  sll         $a1, $s1, 5
    ctx->pc = 0x1f9940u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9944:
    // 0x1f9944: 0xa43821  addu        $a3, $a1, $a0
    ctx->pc = 0x1f9944u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_1f9948:
    // 0x1f9948: 0x1040c0  sll         $t0, $s0, 3
    ctx->pc = 0x1f9948u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f994c:
    // 0x1f994c: 0x1104023  subu        $t0, $t0, $s0
    ctx->pc = 0x1f994cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 16)));
label_1f9950:
    // 0x1f9950: 0x860c0  sll         $t4, $t0, 3
    ctx->pc = 0x1f9950u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_1f9954:
    // 0x1f9954: 0x1882023  subu        $a0, $t4, $t0
    ctx->pc = 0x1f9954u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
label_1f9958:
    // 0x1f9958: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x1f9958u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1f995c:
    // 0x1f995c: 0xbd2021  addu        $a0, $a1, $sp
    ctx->pc = 0x1f995cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
label_1f9960:
    // 0x1f9960: 0x112940  sll         $a1, $s1, 5
    ctx->pc = 0x1f9960u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9964:
    // 0x1f9964: 0xa49021  addu        $s2, $a1, $a0
    ctx->pc = 0x1f9964u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_1f9968:
    // 0x1f9968: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x1f9968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1f996c:
    // 0x1f996c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1f996cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1f9970:
    // 0x1f9970: 0xc46c00f4  lwc1        $f12, 0xF4($v1)
    ctx->pc = 0x1f9970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1f9974:
    // 0x1f9974: 0xc54d00f8  lwc1        $f13, 0xF8($t2)
    ctx->pc = 0x1f9974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_1f9978:
    // 0x1f9978: 0xc4ee00fc  lwc1        $f14, 0xFC($a3)
    ctx->pc = 0x1f9978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_1f997c:
    // 0x1f997c: 0xc64f0100  lwc1        $f15, 0x100($s2)
    ctx->pc = 0x1f997cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
label_1f9980:
    // 0x1f9980: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1f9980u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1f9984:
    // 0x1f9984: 0xc04e8f8  jal         func_13A3E0
label_1f9988:
    if (ctx->pc == 0x1F9988u) {
        ctx->pc = 0x1F998Cu;
        goto label_1f998c;
    }
    ctx->pc = 0x1F9984u;
    SET_GPR_U32(ctx, 31, 0x1F998Cu);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x1F9984u, 0x1F998Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F998Cu;
label_1f998c:
    // 0x1f998c: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x1f998cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9990:
    // 0x1f9990: 0xb05823  subu        $t3, $a1, $s0
    ctx->pc = 0x1f9990u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_1f9994:
    // 0x1f9994: 0xb68c0  sll         $t5, $t3, 3
    ctx->pc = 0x1f9994u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
label_1f9998:
    // 0x1f9998: 0x1ab4823  subu        $t1, $t5, $t3
    ctx->pc = 0x1f9998u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
label_1f999c:
    // 0x1f999c: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x1f999cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
label_1f99a0:
    // 0x1f99a0: 0x5d6021  addu        $t4, $v0, $sp
    ctx->pc = 0x1f99a0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1f99a4:
    // 0x1f99a4: 0x111940  sll         $v1, $s1, 5
    ctx->pc = 0x1f99a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f99a8:
    // 0x1f99a8: 0x6c1021  addu        $v0, $v1, $t4
    ctx->pc = 0x1f99a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
label_1f99ac:
    // 0x1f99ac: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1f99acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1f99b0:
    // 0x1f99b0: 0x90450104  lbu         $a1, 0x104($v0)
    ctx->pc = 0x1f99b0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 260)));
label_1f99b4:
    // 0x1f99b4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1f99b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f99b8:
    // 0x1f99b8: 0xc04e988  jal         func_13A620
label_1f99bc:
    if (ctx->pc == 0x1F99BCu) {
        ctx->pc = 0x1F99C0u;
        goto label_1f99c0;
    }
    ctx->pc = 0x1F99B8u;
    SET_GPR_U32(ctx, 31, 0x1F99C0u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1F99B8u, 0x1F99C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F99C0u;
label_1f99c0:
    // 0x1f99c0: 0x100003d1  b           . + 4 + (0x3D1 << 2)
label_1f99c4:
    if (ctx->pc == 0x1F99C4u) {
        ctx->pc = 0x1F99C8u;
        goto label_1f99c8;
    }
    ctx->pc = 0x1F99C0u;
    {
        const bool branch_taken_0x1f99c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f99c0) {
            ctx->pc = 0x1FA908u;
            goto label_1fa908;
        }
    }
    ctx->pc = 0x1F99C8u;
label_1f99c8:
    // 0x1f99c8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x1f99c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f99cc:
    // 0x1f99cc: 0x701023  subu        $v0, $v1, $s0
    ctx->pc = 0x1f99ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1f99d0:
    // 0x1f99d0: 0x2f8c0  sll         $ra, $v0, 3
    ctx->pc = 0x1f99d0u;
    SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f99d4:
    // 0x1f99d4: 0x3e21823  subu        $v1, $ra, $v0
    ctx->pc = 0x1f99d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 31), GPR_U32(ctx, 2)));
label_1f99d8:
    // 0x1f99d8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1f99d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1f99dc:
    // 0x1f99dc: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x1f99dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1f99e0:
    // 0x1f99e0: 0x115140  sll         $t2, $s1, 5
    ctx->pc = 0x1f99e0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f99e4:
    // 0x1f99e4: 0x1431021  addu        $v0, $t2, $v1
    ctx->pc = 0x1f99e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
label_1f99e8:
    // 0x1f99e8: 0x944400e8  lhu         $a0, 0xE8($v0)
    ctx->pc = 0x1f99e8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 232)));
label_1f99ec:
    // 0x1f99ec: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x1f99ecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_1f99f0:
    // 0x1f99f0: 0x72a03628  paddub      $a2, $s5, $zero
    ctx->pc = 0x1f99f0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
label_1f99f4:
    // 0x1f99f4: 0x8fa700c0  lw          $a3, 0xC0($sp)
    ctx->pc = 0x1f99f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_1f99f8:
    // 0x1f99f8: 0x8fa800c4  lw          $t0, 0xC4($sp)
    ctx->pc = 0x1f99f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_1f99fc:
    // 0x1f99fc: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x1f99fcu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1f9a00:
    // 0x1f9a00: 0xc0521ec  jal         func_1487B0
label_1f9a04:
    if (ctx->pc == 0x1F9A04u) {
        ctx->pc = 0x1F9A08u;
        goto label_1f9a08;
    }
    ctx->pc = 0x1F9A00u;
    SET_GPR_U32(ctx, 31, 0x1F9A08u);
    ctx->pc = 0x1487B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1487B0u, 0x1F9A00u, 0x1F9A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9A08u;
label_1f9a08:
    // 0x1f9a08: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x1f9a08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9a0c:
    // 0x1f9a0c: 0x904823  subu        $t1, $a0, $s0
    ctx->pc = 0x1f9a0cu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_1f9a10:
    // 0x1f9a10: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x1f9a10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
label_1f9a14:
    // 0x1f9a14: 0x493823  subu        $a3, $v0, $t1
    ctx->pc = 0x1f9a14u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1f9a18:
    // 0x1f9a18: 0x750c0  sll         $t2, $a3, 3
    ctx->pc = 0x1f9a18u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_1f9a1c:
    // 0x1f9a1c: 0x15d1021  addu        $v0, $t2, $sp
    ctx->pc = 0x1f9a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 29)));
label_1f9a20:
    // 0x1f9a20: 0x114940  sll         $t1, $s1, 5
    ctx->pc = 0x1f9a20u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9a24:
    // 0x1f9a24: 0x1225021  addu        $t2, $t1, $v0
    ctx->pc = 0x1f9a24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
label_1f9a28:
    // 0x1f9a28: 0x955800ea  lhu         $t8, 0xEA($t2)
    ctx->pc = 0x1f9a28u;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 234)));
label_1f9a2c:
    // 0x1f9a2c: 0x330400ff  andi        $a0, $t8, 0xFF
    ctx->pc = 0x1f9a2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)255);
label_1f9a30:
    // 0x1f9a30: 0x10c8c0  sll         $t9, $s0, 3
    ctx->pc = 0x1f9a30u;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9a34:
    // 0x1f9a34: 0x3303023  subu        $a2, $t9, $s0
    ctx->pc = 0x1f9a34u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 25), GPR_U32(ctx, 16)));
label_1f9a38:
    // 0x1f9a38: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x1f9a38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_1f9a3c:
    // 0x1f9a3c: 0x461823  subu        $v1, $v0, $a2
    ctx->pc = 0x1f9a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_1f9a40:
    // 0x1f9a40: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1f9a40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1f9a44:
    // 0x1f9a44: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x1f9a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1f9a48:
    // 0x1f9a48: 0x116940  sll         $t5, $s1, 5
    ctx->pc = 0x1f9a48u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9a4c:
    // 0x1f9a4c: 0x1a37021  addu        $t6, $t5, $v1
    ctx->pc = 0x1f9a4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
label_1f9a50:
    // 0x1f9a50: 0x1078c0  sll         $t7, $s0, 3
    ctx->pc = 0x1f9a50u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9a54:
    // 0x1f9a54: 0x1f05023  subu        $t2, $t7, $s0
    ctx->pc = 0x1f9a54u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_1f9a58:
    // 0x1f9a58: 0xa18c0  sll         $v1, $t2, 3
    ctx->pc = 0x1f9a58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
label_1f9a5c:
    // 0x1f9a5c: 0x6a2823  subu        $a1, $v1, $t2
    ctx->pc = 0x1f9a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
label_1f9a60:
    // 0x1f9a60: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1f9a60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1f9a64:
    // 0x1f9a64: 0x7d1021  addu        $v0, $v1, $sp
    ctx->pc = 0x1f9a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1f9a68:
    // 0x1f9a68: 0x113940  sll         $a3, $s1, 5
    ctx->pc = 0x1f9a68u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9a6c:
    // 0x1f9a6c: 0xe25821  addu        $t3, $a3, $v0
    ctx->pc = 0x1f9a6cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_1f9a70:
    // 0x1f9a70: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x1f9a70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9a74:
    // 0x1f9a74: 0x701023  subu        $v0, $v1, $s0
    ctx->pc = 0x1f9a74u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1f9a78:
    // 0x1f9a78: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x1f9a78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f9a7c:
    // 0x1f9a7c: 0xa23023  subu        $a2, $a1, $v0
    ctx->pc = 0x1f9a7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_1f9a80:
    // 0x1f9a80: 0x640c0  sll         $t0, $a2, 3
    ctx->pc = 0x1f9a80u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_1f9a84:
    // 0x1f9a84: 0x11d4821  addu        $t1, $t0, $sp
    ctx->pc = 0x1f9a84u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 29)));
label_1f9a88:
    // 0x1f9a88: 0x115140  sll         $t2, $s1, 5
    ctx->pc = 0x1f9a88u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9a8c:
    // 0x1f9a8c: 0x1496021  addu        $t4, $t2, $t1
    ctx->pc = 0x1f9a8cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
label_1f9a90:
    // 0x1f9a90: 0x95c200ec  lhu         $v0, 0xEC($t6)
    ctx->pc = 0x1f9a90u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 236)));
label_1f9a94:
    // 0x1f9a94: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1f9a94u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1f9a98:
    // 0x1f9a98: 0x97a600dc  lhu         $a2, 0xDC($sp)
    ctx->pc = 0x1f9a98u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
label_1f9a9c:
    // 0x1f9a9c: 0x72803e28  paddub      $a3, $s4, $zero
    ctx->pc = 0x1f9a9cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_1f9aa0:
    // 0x1f9aa0: 0x956800ee  lhu         $t0, 0xEE($t3)
    ctx->pc = 0x1f9aa0u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 238)));
label_1f9aa4:
    // 0x1f9aa4: 0x918900f0  lbu         $t1, 0xF0($t4)
    ctx->pc = 0x1f9aa4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 240)));
label_1f9aa8:
    // 0x1f9aa8: 0x72a05628  paddub      $t2, $s5, $zero
    ctx->pc = 0x1f9aa8u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
label_1f9aac:
    // 0x1f9aac: 0xc04dc80  jal         func_137200
label_1f9ab0:
    if (ctx->pc == 0x1F9AB0u) {
        ctx->pc = 0x1F9AB4u;
        goto label_1f9ab4;
    }
    ctx->pc = 0x1F9AACu;
    SET_GPR_U32(ctx, 31, 0x1F9AB4u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x1F9AACu, 0x1F9AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9AB4u;
label_1f9ab4:
    // 0x1f9ab4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1f9ab4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1f9ab8:
    // 0x1f9ab8: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x1f9ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9abc:
    // 0x1f9abc: 0x902823  subu        $a1, $a0, $s0
    ctx->pc = 0x1f9abcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_1f9ac0:
    // 0x1f9ac0: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x1f9ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1f9ac4:
    // 0x1f9ac4: 0xc53823  subu        $a3, $a2, $a1
    ctx->pc = 0x1f9ac4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_1f9ac8:
    // 0x1f9ac8: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x1f9ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_1f9acc:
    // 0x1f9acc: 0x5d3021  addu        $a2, $v0, $sp
    ctx->pc = 0x1f9accu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1f9ad0:
    // 0x1f9ad0: 0x111940  sll         $v1, $s1, 5
    ctx->pc = 0x1f9ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9ad4:
    // 0x1f9ad4: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x1f9ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_1f9ad8:
    // 0x1f9ad8: 0x948300ea  lhu         $v1, 0xEA($a0)
    ctx->pc = 0x1f9ad8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 234)));
label_1f9adc:
    // 0x1f9adc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1f9adcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1f9ae0:
    // 0x1f9ae0: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x1f9ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9ae4:
    // 0x1f9ae4: 0xb01823  subu        $v1, $a1, $s0
    ctx->pc = 0x1f9ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_1f9ae8:
    // 0x1f9ae8: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x1f9ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1f9aec:
    // 0x1f9aec: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x1f9aecu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1f9af0:
    // 0x1f9af0: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x1f9af0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1f9af4:
    // 0x1f9af4: 0xdd3021  addu        $a2, $a2, $sp
    ctx->pc = 0x1f9af4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
label_1f9af8:
    // 0x1f9af8: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1f9af8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9afc:
    // 0x1f9afc: 0x465021  addu        $t2, $v0, $a2
    ctx->pc = 0x1f9afcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_1f9b00:
    // 0x1f9b00: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1f9b00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9b04:
    // 0x1f9b04: 0x503023  subu        $a2, $v0, $s0
    ctx->pc = 0x1f9b04u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1f9b08:
    // 0x1f9b08: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x1f9b08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_1f9b0c:
    // 0x1f9b0c: 0x462823  subu        $a1, $v0, $a2
    ctx->pc = 0x1f9b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_1f9b10:
    // 0x1f9b10: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x1f9b10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1f9b14:
    // 0x1f9b14: 0x5d2821  addu        $a1, $v0, $sp
    ctx->pc = 0x1f9b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1f9b18:
    // 0x1f9b18: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1f9b18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9b1c:
    // 0x1f9b1c: 0x454821  addu        $t1, $v0, $a1
    ctx->pc = 0x1f9b1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1f9b20:
    // 0x1f9b20: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1f9b20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9b24:
    // 0x1f9b24: 0x502823  subu        $a1, $v0, $s0
    ctx->pc = 0x1f9b24u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1f9b28:
    // 0x1f9b28: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x1f9b28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1f9b2c:
    // 0x1f9b2c: 0x451823  subu        $v1, $v0, $a1
    ctx->pc = 0x1f9b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1f9b30:
    // 0x1f9b30: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x1f9b30u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1f9b34:
    // 0x1f9b34: 0xbd1821  addu        $v1, $a1, $sp
    ctx->pc = 0x1f9b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
label_1f9b38:
    // 0x1f9b38: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1f9b38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9b3c:
    // 0x1f9b3c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1f9b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1f9b40:
    // 0x1f9b40: 0x1038c0  sll         $a3, $s0, 3
    ctx->pc = 0x1f9b40u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9b44:
    // 0x1f9b44: 0xf04023  subu        $t0, $a3, $s0
    ctx->pc = 0x1f9b44u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
label_1f9b48:
    // 0x1f9b48: 0x830c0  sll         $a2, $t0, 3
    ctx->pc = 0x1f9b48u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_1f9b4c:
    // 0x1f9b4c: 0xc82823  subu        $a1, $a2, $t0
    ctx->pc = 0x1f9b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
label_1f9b50:
    // 0x1f9b50: 0x538c0  sll         $a3, $a1, 3
    ctx->pc = 0x1f9b50u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1f9b54:
    // 0x1f9b54: 0xfd1021  addu        $v0, $a3, $sp
    ctx->pc = 0x1f9b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 29)));
label_1f9b58:
    // 0x1f9b58: 0x113940  sll         $a3, $s1, 5
    ctx->pc = 0x1f9b58u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9b5c:
    // 0x1f9b5c: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x1f9b5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_1f9b60:
    // 0x1f9b60: 0xc54c00f4  lwc1        $f12, 0xF4($t2)
    ctx->pc = 0x1f9b60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1f9b64:
    // 0x1f9b64: 0xc52d00f8  lwc1        $f13, 0xF8($t1)
    ctx->pc = 0x1f9b64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_1f9b68:
    // 0x1f9b68: 0xc46e00fc  lwc1        $f14, 0xFC($v1)
    ctx->pc = 0x1f9b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_1f9b6c:
    // 0x1f9b6c: 0xc4ef0100  lwc1        $f15, 0x100($a3)
    ctx->pc = 0x1f9b6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
label_1f9b70:
    // 0x1f9b70: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1f9b70u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1f9b74:
    // 0x1f9b74: 0xc04e8f8  jal         func_13A3E0
label_1f9b78:
    if (ctx->pc == 0x1F9B78u) {
        ctx->pc = 0x1F9B7Cu;
        goto label_1f9b7c;
    }
    ctx->pc = 0x1F9B74u;
    SET_GPR_U32(ctx, 31, 0x1F9B7Cu);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x1F9B74u, 0x1F9B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9B7Cu;
label_1f9b7c:
    // 0x1f9b7c: 0x1068c0  sll         $t5, $s0, 3
    ctx->pc = 0x1f9b7cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9b80:
    // 0x1f9b80: 0x1b01023  subu        $v0, $t5, $s0
    ctx->pc = 0x1f9b80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 16)));
label_1f9b84:
    // 0x1f9b84: 0x238c0  sll         $a3, $v0, 3
    ctx->pc = 0x1f9b84u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f9b88:
    // 0x1f9b88: 0xe27023  subu        $t6, $a3, $v0
    ctx->pc = 0x1f9b88u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_1f9b8c:
    // 0x1f9b8c: 0xe18c0  sll         $v1, $t6, 3
    ctx->pc = 0x1f9b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
label_1f9b90:
    // 0x1f9b90: 0x7d1021  addu        $v0, $v1, $sp
    ctx->pc = 0x1f9b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1f9b94:
    // 0x1f9b94: 0x112140  sll         $a0, $s1, 5
    ctx->pc = 0x1f9b94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9b98:
    // 0x1f9b98: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1f9b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1f9b9c:
    // 0x1f9b9c: 0x944c00ea  lhu         $t4, 0xEA($v0)
    ctx->pc = 0x1f9b9cu;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 234)));
label_1f9ba0:
    // 0x1f9ba0: 0x318400ff  andi        $a0, $t4, 0xFF
    ctx->pc = 0x1f9ba0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_1f9ba4:
    // 0x1f9ba4: 0x1040c0  sll         $t0, $s0, 3
    ctx->pc = 0x1f9ba4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9ba8:
    // 0x1f9ba8: 0x1101023  subu        $v0, $t0, $s0
    ctx->pc = 0x1f9ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 16)));
label_1f9bac:
    // 0x1f9bac: 0x250c0  sll         $t2, $v0, 3
    ctx->pc = 0x1f9bacu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f9bb0:
    // 0x1f9bb0: 0x1421023  subu        $v0, $t2, $v0
    ctx->pc = 0x1f9bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
label_1f9bb4:
    // 0x1f9bb4: 0x230c0  sll         $a2, $v0, 3
    ctx->pc = 0x1f9bb4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f9bb8:
    // 0x1f9bb8: 0xdd1021  addu        $v0, $a2, $sp
    ctx->pc = 0x1f9bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
label_1f9bbc:
    // 0x1f9bbc: 0x115940  sll         $t3, $s1, 5
    ctx->pc = 0x1f9bbcu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9bc0:
    // 0x1f9bc0: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x1f9bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
label_1f9bc4:
    // 0x1f9bc4: 0x90490104  lbu         $t1, 0x104($v0)
    ctx->pc = 0x1f9bc4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 260)));
label_1f9bc8:
    // 0x1f9bc8: 0x71202e28  paddub      $a1, $t1, $zero
    ctx->pc = 0x1f9bc8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
label_1f9bcc:
    // 0x1f9bcc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1f9bccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f9bd0:
    // 0x1f9bd0: 0xc04e988  jal         func_13A620
label_1f9bd4:
    if (ctx->pc == 0x1F9BD4u) {
        ctx->pc = 0x1F9BD8u;
        goto label_1f9bd8;
    }
    ctx->pc = 0x1F9BD0u;
    SET_GPR_U32(ctx, 31, 0x1F9BD8u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1F9BD0u, 0x1F9BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9BD8u;
label_1f9bd8:
    // 0x1f9bd8: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1f9bd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1f9bdc:
    // 0x1f9bdc: 0x3109ffff  andi        $t1, $t0, 0xFFFF
    ctx->pc = 0x1f9bdcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
label_1f9be0:
    // 0x1f9be0: 0x7120be28  paddub      $s7, $t1, $zero
    ctx->pc = 0x1f9be0u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
label_1f9be4:
    // 0x1f9be4: 0x3c180008  lui         $t8, 0x8
    ctx->pc = 0x1f9be4u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)8 << 16));
label_1f9be8:
    // 0x1f9be8: 0x37068000  ori         $a2, $t8, 0x8000
    ctx->pc = 0x1f9be8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 24) | (uint64_t)(uint16_t)32768);
label_1f9bec:
    // 0x1f9bec: 0x70c0f628  paddub      $fp, $a2, $zero
    ctx->pc = 0x1f9becu;
    SET_GPR_VEC(ctx, 30, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1f9bf0:
    // 0x1f9bf0: 0x24082000  addiu       $t0, $zero, 0x2000
    ctx->pc = 0x1f9bf0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
label_1f9bf4:
    // 0x1f9bf4: 0xafa800c8  sw          $t0, 0xC8($sp)
    ctx->pc = 0x1f9bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 8));
label_1f9bf8:
    // 0x1f9bf8: 0x24090800  addiu       $t1, $zero, 0x800
    ctx->pc = 0x1f9bf8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_1f9bfc:
    // 0x1f9bfc: 0xafa900cc  sw          $t1, 0xCC($sp)
    ctx->pc = 0x1f9bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 9));
label_1f9c00:
    // 0x1f9c00: 0x240a0030  addiu       $t2, $zero, 0x30
    ctx->pc = 0x1f9c00u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1f9c04:
    // 0x1f9c04: 0xa7aa00de  sh          $t2, 0xDE($sp)
    ctx->pc = 0x1f9c04u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 222), (uint16_t)GPR_U32(ctx, 10));
label_1f9c08:
    // 0x1f9c08: 0x1000033f  b           . + 4 + (0x33F << 2)
label_1f9c0c:
    if (ctx->pc == 0x1F9C0Cu) {
        ctx->pc = 0x1F9C10u;
        goto label_1f9c10;
    }
    ctx->pc = 0x1F9C08u;
    {
        const bool branch_taken_0x1f9c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9c08) {
            ctx->pc = 0x1FA908u;
            goto label_1fa908;
        }
    }
    ctx->pc = 0x1F9C10u;
label_1f9c10:
    // 0x1f9c10: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1f9c10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9c14:
    // 0x1f9c14: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x1f9c14u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1f9c18:
    // 0x1f9c18: 0x250c0  sll         $t2, $v0, 3
    ctx->pc = 0x1f9c18u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f9c1c:
    // 0x1f9c1c: 0x1421023  subu        $v0, $t2, $v0
    ctx->pc = 0x1f9c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
label_1f9c20:
    // 0x1f9c20: 0x238c0  sll         $a3, $v0, 3
    ctx->pc = 0x1f9c20u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f9c24:
    // 0x1f9c24: 0xfd1821  addu        $v1, $a3, $sp
    ctx->pc = 0x1f9c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 29)));
label_1f9c28:
    // 0x1f9c28: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1f9c28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9c2c:
    // 0x1f9c2c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1f9c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1f9c30:
    // 0x1f9c30: 0x946200ea  lhu         $v0, 0xEA($v1)
    ctx->pc = 0x1f9c30u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 234)));
label_1f9c34:
    // 0x1f9c34: 0x304f00ff  andi        $t7, $v0, 0xFF
    ctx->pc = 0x1f9c34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1f9c38:
    // 0x1f9c38: 0x1068c0  sll         $t5, $s0, 3
    ctx->pc = 0x1f9c38u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9c3c:
    // 0x1f9c3c: 0x1b02823  subu        $a1, $t5, $s0
    ctx->pc = 0x1f9c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 16)));
label_1f9c40:
    // 0x1f9c40: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1f9c40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1f9c44:
    // 0x1f9c44: 0x653023  subu        $a2, $v1, $a1
    ctx->pc = 0x1f9c44u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1f9c48:
    // 0x1f9c48: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x1f9c48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_1f9c4c:
    // 0x1f9c4c: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x1f9c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1f9c50:
    // 0x1f9c50: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1f9c50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9c54:
    // 0x1f9c54: 0x447021  addu        $t6, $v0, $a0
    ctx->pc = 0x1f9c54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1f9c58:
    // 0x1f9c58: 0x1058c0  sll         $t3, $s0, 3
    ctx->pc = 0x1f9c58u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9c5c:
    // 0x1f9c5c: 0x1702823  subu        $a1, $t3, $s0
    ctx->pc = 0x1f9c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 16)));
label_1f9c60:
    // 0x1f9c60: 0x540c0  sll         $t0, $a1, 3
    ctx->pc = 0x1f9c60u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1f9c64:
    // 0x1f9c64: 0x1053023  subu        $a2, $t0, $a1
    ctx->pc = 0x1f9c64u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
label_1f9c68:
    // 0x1f9c68: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x1f9c68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_1f9c6c:
    // 0x1f9c6c: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x1f9c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1f9c70:
    // 0x1f9c70: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1f9c70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9c74:
    // 0x1f9c74: 0x446021  addu        $t4, $v0, $a0
    ctx->pc = 0x1f9c74u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1f9c78:
    // 0x1f9c78: 0x1048c0  sll         $t1, $s0, 3
    ctx->pc = 0x1f9c78u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9c7c:
    // 0x1f9c7c: 0x1303023  subu        $a2, $t1, $s0
    ctx->pc = 0x1f9c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 16)));
label_1f9c80:
    // 0x1f9c80: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x1f9c80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_1f9c84:
    // 0x1f9c84: 0xa61023  subu        $v0, $a1, $a2
    ctx->pc = 0x1f9c84u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_1f9c88:
    // 0x1f9c88: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1f9c88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f9c8c:
    // 0x1f9c8c: 0x9d1821  addu        $v1, $a0, $sp
    ctx->pc = 0x1f9c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
label_1f9c90:
    // 0x1f9c90: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1f9c90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9c94:
    // 0x1f9c94: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x1f9c94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1f9c98:
    // 0x1f9c98: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1f9c98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9c9c:
    // 0x1f9c9c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x1f9c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1f9ca0:
    // 0x1f9ca0: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x1f9ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f9ca4:
    // 0x1f9ca4: 0xa21823  subu        $v1, $a1, $v0
    ctx->pc = 0x1f9ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_1f9ca8:
    // 0x1f9ca8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1f9ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1f9cac:
    // 0x1f9cac: 0x5d2821  addu        $a1, $v0, $sp
    ctx->pc = 0x1f9cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1f9cb0:
    // 0x1f9cb0: 0x113140  sll         $a2, $s1, 5
    ctx->pc = 0x1f9cb0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9cb4:
    // 0x1f9cb4: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x1f9cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_1f9cb8:
    // 0x1f9cb8: 0x71e02628  paddub      $a0, $t7, $zero
    ctx->pc = 0x1f9cb8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 15), GPR_VEC(ctx, 0)));
label_1f9cbc:
    // 0x1f9cbc: 0xc5cc00f4  lwc1        $f12, 0xF4($t6)
    ctx->pc = 0x1f9cbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1f9cc0:
    // 0x1f9cc0: 0xc58d00f8  lwc1        $f13, 0xF8($t4)
    ctx->pc = 0x1f9cc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_1f9cc4:
    // 0x1f9cc4: 0xc4ee00fc  lwc1        $f14, 0xFC($a3)
    ctx->pc = 0x1f9cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_1f9cc8:
    // 0x1f9cc8: 0xc4af0100  lwc1        $f15, 0x100($a1)
    ctx->pc = 0x1f9cc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
label_1f9ccc:
    // 0x1f9ccc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1f9cccu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1f9cd0:
    // 0x1f9cd0: 0xc04e8f8  jal         func_13A3E0
label_1f9cd4:
    if (ctx->pc == 0x1F9CD4u) {
        ctx->pc = 0x1F9CD8u;
        goto label_1f9cd8;
    }
    ctx->pc = 0x1F9CD0u;
    SET_GPR_U32(ctx, 31, 0x1F9CD8u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x1F9CD0u, 0x1F9CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9CD8u;
label_1f9cd8:
    // 0x1f9cd8: 0x1038c0  sll         $a3, $s0, 3
    ctx->pc = 0x1f9cd8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9cdc:
    // 0x1f9cdc: 0xf04823  subu        $t1, $a3, $s0
    ctx->pc = 0x1f9cdcu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
label_1f9ce0:
    // 0x1f9ce0: 0x950c0  sll         $t2, $t1, 3
    ctx->pc = 0x1f9ce0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
label_1f9ce4:
    // 0x1f9ce4: 0x1493023  subu        $a2, $t2, $t1
    ctx->pc = 0x1f9ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
label_1f9ce8:
    // 0x1f9ce8: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x1f9ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_1f9cec:
    // 0x1f9cec: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1f9cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1f9cf0:
    // 0x1f9cf0: 0x111940  sll         $v1, $s1, 5
    ctx->pc = 0x1f9cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9cf4:
    // 0x1f9cf4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1f9cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1f9cf8:
    // 0x1f9cf8: 0x944200ea  lhu         $v0, 0xEA($v0)
    ctx->pc = 0x1f9cf8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 234)));
label_1f9cfc:
    // 0x1f9cfc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1f9cfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1f9d00:
    // 0x1f9d00: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x1f9d00u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9d04:
    // 0x1f9d04: 0xb01023  subu        $v0, $a1, $s0
    ctx->pc = 0x1f9d04u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_1f9d08:
    // 0x1f9d08: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1f9d08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f9d0c:
    // 0x1f9d0c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1f9d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1f9d10:
    // 0x1f9d10: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f9d10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f9d14:
    // 0x1f9d14: 0x5d2821  addu        $a1, $v0, $sp
    ctx->pc = 0x1f9d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1f9d18:
    // 0x1f9d18: 0x113940  sll         $a3, $s1, 5
    ctx->pc = 0x1f9d18u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9d1c:
    // 0x1f9d1c: 0xe54021  addu        $t0, $a3, $a1
    ctx->pc = 0x1f9d1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_1f9d20:
    // 0x1f9d20: 0x91050104  lbu         $a1, 0x104($t0)
    ctx->pc = 0x1f9d20u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 260)));
label_1f9d24:
    // 0x1f9d24: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1f9d24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f9d28:
    // 0x1f9d28: 0xc04e988  jal         func_13A620
label_1f9d2c:
    if (ctx->pc == 0x1F9D2Cu) {
        ctx->pc = 0x1F9D30u;
        goto label_1f9d30;
    }
    ctx->pc = 0x1F9D28u;
    SET_GPR_U32(ctx, 31, 0x1F9D30u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1F9D28u, 0x1F9D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9D30u;
label_1f9d30:
    // 0x1f9d30: 0x7000be28  paddub      $s7, $zero, $zero
    ctx->pc = 0x1f9d30u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1f9d34:
    // 0x1f9d34: 0x7000f628  paddub      $fp, $zero, $zero
    ctx->pc = 0x1f9d34u;
    SET_GPR_VEC(ctx, 30, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1f9d38:
    // 0x1f9d38: 0xafa000c8  sw          $zero, 0xC8($sp)
    ctx->pc = 0x1f9d38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
label_1f9d3c:
    // 0x1f9d3c: 0xafa000cc  sw          $zero, 0xCC($sp)
    ctx->pc = 0x1f9d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 0));
label_1f9d40:
    // 0x1f9d40: 0xa7a000de  sh          $zero, 0xDE($sp)
    ctx->pc = 0x1f9d40u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 222), (uint16_t)GPR_U32(ctx, 0));
label_1f9d44:
    // 0x1f9d44: 0x100002f0  b           . + 4 + (0x2F0 << 2)
label_1f9d48:
    if (ctx->pc == 0x1F9D48u) {
        ctx->pc = 0x1F9D4Cu;
        goto label_1f9d4c;
    }
    ctx->pc = 0x1F9D44u;
    {
        const bool branch_taken_0x1f9d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9d44) {
            ctx->pc = 0x1FA908u;
            goto label_1fa908;
        }
    }
    ctx->pc = 0x1F9D4Cu;
label_1f9d4c:
    // 0x1f9d4c: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x1f9d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9d50:
    // 0x1f9d50: 0xb03823  subu        $a3, $a1, $s0
    ctx->pc = 0x1f9d50u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_1f9d54:
    // 0x1f9d54: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x1f9d54u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_1f9d58:
    // 0x1f9d58: 0xc72023  subu        $a0, $a2, $a3
    ctx->pc = 0x1f9d58u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_1f9d5c:
    // 0x1f9d5c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1f9d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1f9d60:
    // 0x1f9d60: 0x9d2821  addu        $a1, $a0, $sp
    ctx->pc = 0x1f9d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
label_1f9d64:
    // 0x1f9d64: 0x113940  sll         $a3, $s1, 5
    ctx->pc = 0x1f9d64u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9d68:
    // 0x1f9d68: 0xe51821  addu        $v1, $a3, $a1
    ctx->pc = 0x1f9d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_1f9d6c:
    // 0x1f9d6c: 0x946600ea  lhu         $a2, 0xEA($v1)
    ctx->pc = 0x1f9d6cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 234)));
label_1f9d70:
    // 0x1f9d70: 0x30c9ffff  andi        $t1, $a2, 0xFFFF
    ctx->pc = 0x1f9d70u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_1f9d74:
    // 0x1f9d74: 0x29320027  slti        $s2, $t1, 0x27
    ctx->pc = 0x1f9d74u;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)39) ? 1 : 0);
label_1f9d78:
    // 0x1f9d78: 0x1640024c  bnez        $s2, . + 4 + (0x24C << 2)
label_1f9d7c:
    if (ctx->pc == 0x1F9D7Cu) {
        ctx->pc = 0x1F9D80u;
        goto label_1f9d80;
    }
    ctx->pc = 0x1F9D78u;
    {
        const bool branch_taken_0x1f9d78 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f9d78) {
            ctx->pc = 0x1FA6ACu;
            goto label_1fa6ac;
        }
    }
    ctx->pc = 0x1F9D80u;
label_1f9d80:
    // 0x1f9d80: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x1f9d80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9d84:
    // 0x1f9d84: 0x902823  subu        $a1, $a0, $s0
    ctx->pc = 0x1f9d84u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_1f9d88:
    // 0x1f9d88: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1f9d88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1f9d8c:
    // 0x1f9d8c: 0x853023  subu        $a2, $a0, $a1
    ctx->pc = 0x1f9d8cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1f9d90:
    // 0x1f9d90: 0x650c0  sll         $t2, $a2, 3
    ctx->pc = 0x1f9d90u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_1f9d94:
    // 0x1f9d94: 0x15d2021  addu        $a0, $t2, $sp
    ctx->pc = 0x1f9d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 29)));
label_1f9d98:
    // 0x1f9d98: 0x115940  sll         $t3, $s1, 5
    ctx->pc = 0x1f9d98u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9d9c:
    // 0x1f9d9c: 0x1643821  addu        $a3, $t3, $a0
    ctx->pc = 0x1f9d9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
label_1f9da0:
    // 0x1f9da0: 0x94e400ea  lhu         $a0, 0xEA($a3)
    ctx->pc = 0x1f9da0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 234)));
label_1f9da4:
    // 0x1f9da4: 0x3086ffff  andi        $a2, $a0, 0xFFFF
    ctx->pc = 0x1f9da4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1f9da8:
    // 0x1f9da8: 0x28c100a9  slti        $at, $a2, 0xA9
    ctx->pc = 0x1f9da8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)169) ? 1 : 0);
label_1f9dac:
    // 0x1f9dac: 0x14200108  bnez        $at, . + 4 + (0x108 << 2)
label_1f9db0:
    if (ctx->pc == 0x1F9DB0u) {
        ctx->pc = 0x1F9DB4u;
        goto label_1f9db4;
    }
    ctx->pc = 0x1F9DACu;
    {
        const bool branch_taken_0x1f9dac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f9dac) {
            ctx->pc = 0x1FA1D0u;
            goto label_1fa1d0;
        }
    }
    ctx->pc = 0x1F9DB4u;
label_1f9db4:
    // 0x1f9db4: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x1f9db4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9db8:
    // 0x1f9db8: 0x902823  subu        $a1, $a0, $s0
    ctx->pc = 0x1f9db8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_1f9dbc:
    // 0x1f9dbc: 0x538c0  sll         $a3, $a1, 3
    ctx->pc = 0x1f9dbcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1f9dc0:
    // 0x1f9dc0: 0xe54023  subu        $t0, $a3, $a1
    ctx->pc = 0x1f9dc0u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_1f9dc4:
    // 0x1f9dc4: 0x840c0  sll         $t0, $t0, 3
    ctx->pc = 0x1f9dc4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_1f9dc8:
    // 0x1f9dc8: 0x11d6021  addu        $t4, $t0, $sp
    ctx->pc = 0x1f9dc8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 29)));
label_1f9dcc:
    // 0x1f9dcc: 0x112140  sll         $a0, $s1, 5
    ctx->pc = 0x1f9dccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9dd0:
    // 0x1f9dd0: 0x8c2821  addu        $a1, $a0, $t4
    ctx->pc = 0x1f9dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
label_1f9dd4:
    // 0x1f9dd4: 0x94a400ea  lhu         $a0, 0xEA($a1)
    ctx->pc = 0x1f9dd4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 234)));
label_1f9dd8:
    // 0x1f9dd8: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x1f9dd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1f9ddc:
    // 0x1f9ddc: 0x24b2ff57  addiu       $s2, $a1, -0xA9
    ctx->pc = 0x1f9ddcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967127));
label_1f9de0:
    // 0x1f9de0: 0x24050079  addiu       $a1, $zero, 0x79
    ctx->pc = 0x1f9de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
label_1f9de4:
    // 0x1f9de4: 0x12450075  beq         $s2, $a1, . + 4 + (0x75 << 2)
label_1f9de8:
    if (ctx->pc == 0x1F9DE8u) {
        ctx->pc = 0x1F9DECu;
        goto label_1f9dec;
    }
    ctx->pc = 0x1F9DE4u;
    {
        const bool branch_taken_0x1f9de4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 5));
        if (branch_taken_0x1f9de4) {
            ctx->pc = 0x1F9FBCu;
            goto label_1f9fbc;
        }
    }
    ctx->pc = 0x1F9DECu;
label_1f9dec:
    // 0x1f9dec: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x1f9decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_1f9df0:
    // 0x1f9df0: 0x12420068  beq         $s2, $v0, . + 4 + (0x68 << 2)
label_1f9df4:
    if (ctx->pc == 0x1F9DF4u) {
        ctx->pc = 0x1F9DF8u;
        goto label_1f9df8;
    }
    ctx->pc = 0x1F9DF0u;
    {
        const bool branch_taken_0x1f9df0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f9df0) {
            ctx->pc = 0x1F9F94u;
            goto label_1f9f94;
        }
    }
    ctx->pc = 0x1F9DF8u;
label_1f9df8:
    // 0x1f9df8: 0x2405007a  addiu       $a1, $zero, 0x7A
    ctx->pc = 0x1f9df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_1f9dfc:
    // 0x1f9dfc: 0x12450003  beq         $s2, $a1, . + 4 + (0x3 << 2)
label_1f9e00:
    if (ctx->pc == 0x1F9E00u) {
        ctx->pc = 0x1F9E04u;
        goto label_1f9e04;
    }
    ctx->pc = 0x1F9DFCu;
    {
        const bool branch_taken_0x1f9dfc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 5));
        if (branch_taken_0x1f9dfc) {
            ctx->pc = 0x1F9E0Cu;
            goto label_1f9e0c;
        }
    }
    ctx->pc = 0x1F9E04u;
label_1f9e04:
    // 0x1f9e04: 0x10000077  b           . + 4 + (0x77 << 2)
label_1f9e08:
    if (ctx->pc == 0x1F9E08u) {
        ctx->pc = 0x1F9E0Cu;
        goto label_1f9e0c;
    }
    ctx->pc = 0x1F9E04u;
    {
        const bool branch_taken_0x1f9e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9e04) {
            ctx->pc = 0x1F9FE4u;
            goto label_1f9fe4;
        }
    }
    ctx->pc = 0x1F9E0Cu;
label_1f9e0c:
    // 0x1f9e0c: 0x324b00ff  andi        $t3, $s2, 0xFF
    ctx->pc = 0x1f9e0cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1f9e10:
    // 0x1f9e10: 0x1068c0  sll         $t5, $s0, 3
    ctx->pc = 0x1f9e10u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9e14:
    // 0x1f9e14: 0x1b04823  subu        $t1, $t5, $s0
    ctx->pc = 0x1f9e14u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 16)));
label_1f9e18:
    // 0x1f9e18: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x1f9e18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
label_1f9e1c:
    // 0x1f9e1c: 0x496023  subu        $t4, $v0, $t1
    ctx->pc = 0x1f9e1cu;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1f9e20:
    // 0x1f9e20: 0xc18c0  sll         $v1, $t4, 3
    ctx->pc = 0x1f9e20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
label_1f9e24:
    // 0x1f9e24: 0x7d1021  addu        $v0, $v1, $sp
    ctx->pc = 0x1f9e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1f9e28:
    // 0x1f9e28: 0x112140  sll         $a0, $s1, 5
    ctx->pc = 0x1f9e28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9e2c:
    // 0x1f9e2c: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x1f9e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1f9e30:
    // 0x1f9e30: 0x1030c0  sll         $a2, $s0, 3
    ctx->pc = 0x1f9e30u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9e34:
    // 0x1f9e34: 0xd01023  subu        $v0, $a2, $s0
    ctx->pc = 0x1f9e34u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_1f9e38:
    // 0x1f9e38: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1f9e38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f9e3c:
    // 0x1f9e3c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1f9e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1f9e40:
    // 0x1f9e40: 0x2f8c0  sll         $ra, $v0, 3
    ctx->pc = 0x1f9e40u;
    SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f9e44:
    // 0x1f9e44: 0x3fd1821  addu        $v1, $ra, $sp
    ctx->pc = 0x1f9e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 31), GPR_U32(ctx, 29)));
label_1f9e48:
    // 0x1f9e48: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1f9e48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9e4c:
    // 0x1f9e4c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1f9e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1f9e50:
    // 0x1f9e50: 0x1050c0  sll         $t2, $s0, 3
    ctx->pc = 0x1f9e50u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9e54:
    // 0x1f9e54: 0x1501023  subu        $v0, $t2, $s0
    ctx->pc = 0x1f9e54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 16)));
label_1f9e58:
    // 0x1f9e58: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1f9e58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f9e5c:
    // 0x1f9e5c: 0x823823  subu        $a3, $a0, $v0
    ctx->pc = 0x1f9e5cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1f9e60:
    // 0x1f9e60: 0x740c0  sll         $t0, $a3, 3
    ctx->pc = 0x1f9e60u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_1f9e64:
    // 0x1f9e64: 0x11d1021  addu        $v0, $t0, $sp
    ctx->pc = 0x1f9e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 29)));
label_1f9e68:
    // 0x1f9e68: 0x112140  sll         $a0, $s1, 5
    ctx->pc = 0x1f9e68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9e6c:
    // 0x1f9e6c: 0x824821  addu        $t1, $a0, $v0
    ctx->pc = 0x1f9e6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1f9e70:
    // 0x1f9e70: 0x71602628  paddub      $a0, $t3, $zero
    ctx->pc = 0x1f9e70u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
label_1f9e74:
    // 0x1f9e74: 0x94a200ec  lhu         $v0, 0xEC($a1)
    ctx->pc = 0x1f9e74u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 236)));
label_1f9e78:
    // 0x1f9e78: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1f9e78u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1f9e7c:
    // 0x1f9e7c: 0x2407053f  addiu       $a3, $zero, 0x53F
    ctx->pc = 0x1f9e7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1343));
label_1f9e80:
    // 0x1f9e80: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x1f9e80u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1f9e84:
    // 0x1f9e84: 0x240a00b0  addiu       $t2, $zero, 0xB0
    ctx->pc = 0x1f9e84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
label_1f9e88:
    // 0x1f9e88: 0x71403e28  paddub      $a3, $t2, $zero
    ctx->pc = 0x1f9e88u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
label_1f9e8c:
    // 0x1f9e8c: 0x946200ee  lhu         $v0, 0xEE($v1)
    ctx->pc = 0x1f9e8cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 238)));
label_1f9e90:
    // 0x1f9e90: 0x70404628  paddub      $t0, $v0, $zero
    ctx->pc = 0x1f9e90u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1f9e94:
    // 0x1f9e94: 0x912900f0  lbu         $t1, 0xF0($t1)
    ctx->pc = 0x1f9e94u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 240)));
label_1f9e98:
    // 0x1f9e98: 0x3c1800cc  lui         $t8, 0xCC
    ctx->pc = 0x1f9e98u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)204 << 16));
label_1f9e9c:
    // 0x1f9e9c: 0x370ad800  ori         $t2, $t8, 0xD800
    ctx->pc = 0x1f9e9cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 24) | (uint64_t)(uint16_t)55296);
label_1f9ea0:
    // 0x1f9ea0: 0xc04dc80  jal         func_137200
label_1f9ea4:
    if (ctx->pc == 0x1F9EA4u) {
        ctx->pc = 0x1F9EA8u;
        goto label_1f9ea8;
    }
    ctx->pc = 0x1F9EA0u;
    SET_GPR_U32(ctx, 31, 0x1F9EA8u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x1F9EA0u, 0x1F9EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9EA8u;
label_1f9ea8:
    // 0x1f9ea8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1f9ea8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1f9eac:
    // 0x1f9eac: 0x325900ff  andi        $t9, $s2, 0xFF
    ctx->pc = 0x1f9eacu;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1f9eb0:
    // 0x1f9eb0: 0x1030c0  sll         $a2, $s0, 3
    ctx->pc = 0x1f9eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9eb4:
    // 0x1f9eb4: 0xd01023  subu        $v0, $a2, $s0
    ctx->pc = 0x1f9eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_1f9eb8:
    // 0x1f9eb8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1f9eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f9ebc:
    // 0x1f9ebc: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1f9ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1f9ec0:
    // 0x1f9ec0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1f9ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f9ec4:
    // 0x1f9ec4: 0x7d6821  addu        $t5, $v1, $sp
    ctx->pc = 0x1f9ec4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1f9ec8:
    // 0x1f9ec8: 0x117140  sll         $t6, $s1, 5
    ctx->pc = 0x1f9ec8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9ecc:
    // 0x1f9ecc: 0x1cd7821  addu        $t7, $t6, $t5
    ctx->pc = 0x1f9eccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
label_1f9ed0:
    // 0x1f9ed0: 0x1050c0  sll         $t2, $s0, 3
    ctx->pc = 0x1f9ed0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9ed4:
    // 0x1f9ed4: 0x1501823  subu        $v1, $t2, $s0
    ctx->pc = 0x1f9ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 16)));
label_1f9ed8:
    // 0x1f9ed8: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x1f9ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1f9edc:
    // 0x1f9edc: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x1f9edcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1f9ee0:
    // 0x1f9ee0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1f9ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1f9ee4:
    // 0x1f9ee4: 0x5d3821  addu        $a3, $v0, $sp
    ctx->pc = 0x1f9ee4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1f9ee8:
    // 0x1f9ee8: 0x115940  sll         $t3, $s1, 5
    ctx->pc = 0x1f9ee8u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9eec:
    // 0x1f9eec: 0x1671821  addu        $v1, $t3, $a3
    ctx->pc = 0x1f9eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
label_1f9ef0:
    // 0x1f9ef0: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1f9ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9ef4:
    // 0x1f9ef4: 0x502823  subu        $a1, $v0, $s0
    ctx->pc = 0x1f9ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1f9ef8:
    // 0x1f9ef8: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x1f9ef8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1f9efc:
    // 0x1f9efc: 0xc54023  subu        $t0, $a2, $a1
    ctx->pc = 0x1f9efcu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_1f9f00:
    // 0x1f9f00: 0x848c0  sll         $t1, $t0, 3
    ctx->pc = 0x1f9f00u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_1f9f04:
    // 0x1f9f04: 0x13d5021  addu        $t2, $t1, $sp
    ctx->pc = 0x1f9f04u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 29)));
label_1f9f08:
    // 0x1f9f08: 0x116140  sll         $t4, $s1, 5
    ctx->pc = 0x1f9f08u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9f0c:
    // 0x1f9f0c: 0x18a1021  addu        $v0, $t4, $t2
    ctx->pc = 0x1f9f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 10)));
label_1f9f10:
    // 0x1f9f10: 0x1030c0  sll         $a2, $s0, 3
    ctx->pc = 0x1f9f10u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9f14:
    // 0x1f9f14: 0xd04023  subu        $t0, $a2, $s0
    ctx->pc = 0x1f9f14u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_1f9f18:
    // 0x1f9f18: 0x848c0  sll         $t1, $t0, 3
    ctx->pc = 0x1f9f18u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_1f9f1c:
    // 0x1f9f1c: 0x1282823  subu        $a1, $t1, $t0
    ctx->pc = 0x1f9f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
label_1f9f20:
    // 0x1f9f20: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1f9f20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1f9f24:
    // 0x1f9f24: 0x9d2821  addu        $a1, $a0, $sp
    ctx->pc = 0x1f9f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
label_1f9f28:
    // 0x1f9f28: 0x113140  sll         $a2, $s1, 5
    ctx->pc = 0x1f9f28u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9f2c:
    // 0x1f9f2c: 0xc53821  addu        $a3, $a2, $a1
    ctx->pc = 0x1f9f2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_1f9f30:
    // 0x1f9f30: 0x73202628  paddub      $a0, $t9, $zero
    ctx->pc = 0x1f9f30u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 25), GPR_VEC(ctx, 0)));
label_1f9f34:
    // 0x1f9f34: 0xc5ec00f4  lwc1        $f12, 0xF4($t7)
    ctx->pc = 0x1f9f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1f9f38:
    // 0x1f9f38: 0xc46d00f8  lwc1        $f13, 0xF8($v1)
    ctx->pc = 0x1f9f38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_1f9f3c:
    // 0x1f9f3c: 0xc44e00fc  lwc1        $f14, 0xFC($v0)
    ctx->pc = 0x1f9f3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_1f9f40:
    // 0x1f9f40: 0xc4ef0100  lwc1        $f15, 0x100($a3)
    ctx->pc = 0x1f9f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
label_1f9f44:
    // 0x1f9f44: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1f9f44u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1f9f48:
    // 0x1f9f48: 0xc04e8f8  jal         func_13A3E0
label_1f9f4c:
    if (ctx->pc == 0x1F9F4Cu) {
        ctx->pc = 0x1F9F50u;
        goto label_1f9f50;
    }
    ctx->pc = 0x1F9F48u;
    SET_GPR_U32(ctx, 31, 0x1F9F50u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x1F9F48u, 0x1F9F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9F50u;
label_1f9f50:
    // 0x1f9f50: 0x324600ff  andi        $a2, $s2, 0xFF
    ctx->pc = 0x1f9f50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1f9f54:
    // 0x1f9f54: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x1f9f54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9f58:
    // 0x1f9f58: 0x702023  subu        $a0, $v1, $s0
    ctx->pc = 0x1f9f58u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1f9f5c:
    // 0x1f9f5c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f9f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1f9f60:
    // 0x1f9f60: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x1f9f60u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1f9f64:
    // 0x1f9f64: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x1f9f64u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1f9f68:
    // 0x1f9f68: 0xbd1821  addu        $v1, $a1, $sp
    ctx->pc = 0x1f9f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
label_1f9f6c:
    // 0x1f9f6c: 0x112940  sll         $a1, $s1, 5
    ctx->pc = 0x1f9f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1f9f70:
    // 0x1f9f70: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1f9f70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1f9f74:
    // 0x1f9f74: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x1f9f74u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1f9f78:
    // 0x1f9f78: 0x90a60104  lbu         $a2, 0x104($a1)
    ctx->pc = 0x1f9f78u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 260)));
label_1f9f7c:
    // 0x1f9f7c: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x1f9f7cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1f9f80:
    // 0x1f9f80: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1f9f80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f9f84:
    // 0x1f9f84: 0xc04e988  jal         func_13A620
label_1f9f88:
    if (ctx->pc == 0x1F9F88u) {
        ctx->pc = 0x1F9F8Cu;
        goto label_1f9f8c;
    }
    ctx->pc = 0x1F9F84u;
    SET_GPR_U32(ctx, 31, 0x1F9F8Cu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1F9F84u, 0x1F9F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9F8Cu;
label_1f9f8c:
    // 0x1f9f8c: 0x1000025e  b           . + 4 + (0x25E << 2)
label_1f9f90:
    if (ctx->pc == 0x1F9F90u) {
        ctx->pc = 0x1F9F94u;
        goto label_1f9f94;
    }
    ctx->pc = 0x1F9F8Cu;
    {
        const bool branch_taken_0x1f9f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9f8c) {
            ctx->pc = 0x1FA908u;
            goto label_1fa908;
        }
    }
    ctx->pc = 0x1F9F94u;
label_1f9f94:
    // 0x1f9f94: 0x324a00ff  andi        $t2, $s2, 0xFF
    ctx->pc = 0x1f9f94u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1f9f98:
    // 0x1f9f98: 0x71402628  paddub      $a0, $t2, $zero
    ctx->pc = 0x1f9f98u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
label_1f9f9c:
    // 0x1f9f9c: 0xc062bd8  jal         func_18AF60
label_1f9fa0:
    if (ctx->pc == 0x1F9FA0u) {
        ctx->pc = 0x1F9FA4u;
        goto label_1f9fa4;
    }
    ctx->pc = 0x1F9F9Cu;
    SET_GPR_U32(ctx, 31, 0x1F9FA4u);
    ctx->pc = 0x18AF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AF60u, 0x1F9F9Cu, 0x1F9FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9FA4u;
label_1f9fa4:
    // 0x1f9fa4: 0x324600ff  andi        $a2, $s2, 0xFF
    ctx->pc = 0x1f9fa4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1f9fa8:
    // 0x1f9fa8: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x1f9fa8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1f9fac:
    // 0x1f9fac: 0xc04de4c  jal         func_137930
label_1f9fb0:
    if (ctx->pc == 0x1F9FB0u) {
        ctx->pc = 0x1F9FB4u;
        goto label_1f9fb4;
    }
    ctx->pc = 0x1F9FACu;
    SET_GPR_U32(ctx, 31, 0x1F9FB4u);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x1F9FACu, 0x1F9FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9FB4u;
label_1f9fb4:
    // 0x1f9fb4: 0x10000254  b           . + 4 + (0x254 << 2)
label_1f9fb8:
    if (ctx->pc == 0x1F9FB8u) {
        ctx->pc = 0x1F9FBCu;
        goto label_1f9fbc;
    }
    ctx->pc = 0x1F9FB4u;
    {
        const bool branch_taken_0x1f9fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9fb4) {
            ctx->pc = 0x1FA908u;
            goto label_1fa908;
        }
    }
    ctx->pc = 0x1F9FBCu;
label_1f9fbc:
    // 0x1f9fbc: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x1f9fbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1f9fc0:
    // 0x1f9fc0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1f9fc0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1f9fc4:
    // 0x1f9fc4: 0xc062bbc  jal         func_18AEF0
label_1f9fc8:
    if (ctx->pc == 0x1F9FC8u) {
        ctx->pc = 0x1F9FCCu;
        goto label_1f9fcc;
    }
    ctx->pc = 0x1F9FC4u;
    SET_GPR_U32(ctx, 31, 0x1F9FCCu);
    ctx->pc = 0x18AEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AEF0u, 0x1F9FC4u, 0x1F9FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9FCCu;
label_1f9fcc:
    // 0x1f9fcc: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x1f9fccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1f9fd0:
    // 0x1f9fd0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1f9fd0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1f9fd4:
    // 0x1f9fd4: 0xc04de4c  jal         func_137930
label_1f9fd8:
    if (ctx->pc == 0x1F9FD8u) {
        ctx->pc = 0x1F9FDCu;
        goto label_1f9fdc;
    }
    ctx->pc = 0x1F9FD4u;
    SET_GPR_U32(ctx, 31, 0x1F9FDCu);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x1F9FD4u, 0x1F9FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9FDCu;
label_1f9fdc:
    // 0x1f9fdc: 0x1000024a  b           . + 4 + (0x24A << 2)
label_1f9fe0:
    if (ctx->pc == 0x1F9FE0u) {
        ctx->pc = 0x1F9FE4u;
        goto label_1f9fe4;
    }
    ctx->pc = 0x1F9FDCu;
    {
        const bool branch_taken_0x1f9fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9fdc) {
            ctx->pc = 0x1FA908u;
            goto label_1fa908;
        }
    }
    ctx->pc = 0x1F9FE4u;
label_1f9fe4:
    // 0x1f9fe4: 0x1048c0  sll         $t1, $s0, 3
    ctx->pc = 0x1f9fe4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1f9fe8:
    // 0x1f9fe8: 0x1301023  subu        $v0, $t1, $s0
    ctx->pc = 0x1f9fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 16)));
label_1f9fec:
    // 0x1f9fec: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x1f9fecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f9ff0:
    // 0x1f9ff0: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x1f9ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_1f9ff4:
    // 0x1f9ff4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1f9ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1f9ff8:
    // 0x1f9ff8: 0x7d2821  addu        $a1, $v1, $sp
    ctx->pc = 0x1f9ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1f9ffc:
    // 0x1f9ffc: 0x111940  sll         $v1, $s1, 5
    ctx->pc = 0x1f9ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa000:
    // 0x1fa000: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x1fa000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1fa004:
    // 0x1fa004: 0x944300e8  lhu         $v1, 0xE8($v0)
    ctx->pc = 0x1fa004u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 232)));
label_1fa008:
    // 0x1fa008: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1fa008u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1fa00c:
    // 0x1fa00c: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x1fa00cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_1fa010:
    // 0x1fa010: 0x72a03628  paddub      $a2, $s5, $zero
    ctx->pc = 0x1fa010u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
label_1fa014:
    // 0x1fa014: 0x8fa700c0  lw          $a3, 0xC0($sp)
    ctx->pc = 0x1fa014u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_1fa018:
    // 0x1fa018: 0x8fa800c4  lw          $t0, 0xC4($sp)
    ctx->pc = 0x1fa018u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_1fa01c:
    // 0x1fa01c: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x1fa01cu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fa020:
    // 0x1fa020: 0xc0521ec  jal         func_1487B0
label_1fa024:
    if (ctx->pc == 0x1FA024u) {
        ctx->pc = 0x1FA028u;
        goto label_1fa028;
    }
    ctx->pc = 0x1FA020u;
    SET_GPR_U32(ctx, 31, 0x1FA028u);
    ctx->pc = 0x1487B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1487B0u, 0x1FA020u, 0x1FA028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA028u;
label_1fa028:
    // 0x1fa028: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1fa028u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fa02c:
    // 0x1fa02c: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x1fa02cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1fa030:
    // 0x1fa030: 0x1038c0  sll         $a3, $s0, 3
    ctx->pc = 0x1fa030u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa034:
    // 0x1fa034: 0xf01023  subu        $v0, $a3, $s0
    ctx->pc = 0x1fa034u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
label_1fa038:
    // 0x1fa038: 0x238c0  sll         $a3, $v0, 3
    ctx->pc = 0x1fa038u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa03c:
    // 0x1fa03c: 0xe23823  subu        $a3, $a3, $v0
    ctx->pc = 0x1fa03cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_1fa040:
    // 0x1fa040: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x1fa040u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_1fa044:
    // 0x1fa044: 0x5d6821  addu        $t5, $v0, $sp
    ctx->pc = 0x1fa044u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1fa048:
    // 0x1fa048: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1fa048u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa04c:
    // 0x1fa04c: 0x4d3821  addu        $a3, $v0, $t5
    ctx->pc = 0x1fa04cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
label_1fa050:
    // 0x1fa050: 0x1070c0  sll         $t6, $s0, 3
    ctx->pc = 0x1fa050u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa054:
    // 0x1fa054: 0x1d01823  subu        $v1, $t6, $s0
    ctx->pc = 0x1fa054u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
label_1fa058:
    // 0x1fa058: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1fa058u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1fa05c:
    // 0x1fa05c: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x1fa05cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1fa060:
    // 0x1fa060: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1fa060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1fa064:
    // 0x1fa064: 0x5d6021  addu        $t4, $v0, $sp
    ctx->pc = 0x1fa064u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1fa068:
    // 0x1fa068: 0x112140  sll         $a0, $s1, 5
    ctx->pc = 0x1fa068u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa06c:
    // 0x1fa06c: 0x8c4021  addu        $t0, $a0, $t4
    ctx->pc = 0x1fa06cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
label_1fa070:
    // 0x1fa070: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1fa070u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa074:
    // 0x1fa074: 0x505023  subu        $t2, $v0, $s0
    ctx->pc = 0x1fa074u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1fa078:
    // 0x1fa078: 0xa10c0  sll         $v0, $t2, 3
    ctx->pc = 0x1fa078u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
label_1fa07c:
    // 0x1fa07c: 0x4a3023  subu        $a2, $v0, $t2
    ctx->pc = 0x1fa07cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
label_1fa080:
    // 0x1fa080: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x1fa080u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_1fa084:
    // 0x1fa084: 0x5d5821  addu        $t3, $v0, $sp
    ctx->pc = 0x1fa084u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1fa088:
    // 0x1fa088: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1fa088u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa08c:
    // 0x1fa08c: 0x4b4821  addu        $t1, $v0, $t3
    ctx->pc = 0x1fa08cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
label_1fa090:
    // 0x1fa090: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fa090u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fa094:
    // 0x1fa094: 0x94e600ec  lhu         $a2, 0xEC($a3)
    ctx->pc = 0x1fa094u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 236)));
label_1fa098:
    // 0x1fa098: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x1fa098u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1fa09c:
    // 0x1fa09c: 0x97a200dc  lhu         $v0, 0xDC($sp)
    ctx->pc = 0x1fa09cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
label_1fa0a0:
    // 0x1fa0a0: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1fa0a0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fa0a4:
    // 0x1fa0a4: 0x72803e28  paddub      $a3, $s4, $zero
    ctx->pc = 0x1fa0a4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_1fa0a8:
    // 0x1fa0a8: 0x950800ee  lhu         $t0, 0xEE($t0)
    ctx->pc = 0x1fa0a8u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 238)));
label_1fa0ac:
    // 0x1fa0ac: 0x912900f0  lbu         $t1, 0xF0($t1)
    ctx->pc = 0x1fa0acu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 240)));
label_1fa0b0:
    // 0x1fa0b0: 0x72a05628  paddub      $t2, $s5, $zero
    ctx->pc = 0x1fa0b0u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
label_1fa0b4:
    // 0x1fa0b4: 0xc04dc80  jal         func_137200
label_1fa0b8:
    if (ctx->pc == 0x1FA0B8u) {
        ctx->pc = 0x1FA0BCu;
        goto label_1fa0bc;
    }
    ctx->pc = 0x1FA0B4u;
    SET_GPR_U32(ctx, 31, 0x1FA0BCu);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x1FA0B4u, 0x1FA0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA0BCu;
label_1fa0bc:
    // 0x1fa0bc: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1fa0bcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fa0c0:
    // 0x1fa0c0: 0x325800ff  andi        $t8, $s2, 0xFF
    ctx->pc = 0x1fa0c0u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1fa0c4:
    // 0x1fa0c4: 0x1040c0  sll         $t0, $s0, 3
    ctx->pc = 0x1fa0c4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa0c8:
    // 0x1fa0c8: 0x1104823  subu        $t1, $t0, $s0
    ctx->pc = 0x1fa0c8u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 16)));
label_1fa0cc:
    // 0x1fa0cc: 0x950c0  sll         $t2, $t1, 3
    ctx->pc = 0x1fa0ccu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
label_1fa0d0:
    // 0x1fa0d0: 0x1491023  subu        $v0, $t2, $t1
    ctx->pc = 0x1fa0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
label_1fa0d4:
    // 0x1fa0d4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1fa0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa0d8:
    // 0x1fa0d8: 0x5d5021  addu        $t2, $v0, $sp
    ctx->pc = 0x1fa0d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1fa0dc:
    // 0x1fa0dc: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1fa0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa0e0:
    // 0x1fa0e0: 0x4a3821  addu        $a3, $v0, $t2
    ctx->pc = 0x1fa0e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
label_1fa0e4:
    // 0x1fa0e4: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x1fa0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa0e8:
    // 0x1fa0e8: 0x701023  subu        $v0, $v1, $s0
    ctx->pc = 0x1fa0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1fa0ec:
    // 0x1fa0ec: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1fa0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa0f0:
    // 0x1fa0f0: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1fa0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1fa0f4:
    // 0x1fa0f4: 0x278c0  sll         $t7, $v0, 3
    ctx->pc = 0x1fa0f4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa0f8:
    // 0x1fa0f8: 0x1fd6821  addu        $t5, $t7, $sp
    ctx->pc = 0x1fa0f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
label_1fa0fc:
    // 0x1fa0fc: 0x112940  sll         $a1, $s1, 5
    ctx->pc = 0x1fa0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa100:
    // 0x1fa100: 0xad1821  addu        $v1, $a1, $t5
    ctx->pc = 0x1fa100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
label_1fa104:
    // 0x1fa104: 0x1030c0  sll         $a2, $s0, 3
    ctx->pc = 0x1fa104u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa108:
    // 0x1fa108: 0xd01023  subu        $v0, $a2, $s0
    ctx->pc = 0x1fa108u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_1fa10c:
    // 0x1fa10c: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1fa10cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa110:
    // 0x1fa110: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x1fa110u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1fa114:
    // 0x1fa114: 0x270c0  sll         $t6, $v0, 3
    ctx->pc = 0x1fa114u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa118:
    // 0x1fa118: 0x1dd5821  addu        $t3, $t6, $sp
    ctx->pc = 0x1fa118u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 29)));
label_1fa11c:
    // 0x1fa11c: 0x112940  sll         $a1, $s1, 5
    ctx->pc = 0x1fa11cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa120:
    // 0x1fa120: 0xab4021  addu        $t0, $a1, $t3
    ctx->pc = 0x1fa120u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
label_1fa124:
    // 0x1fa124: 0x1030c0  sll         $a2, $s0, 3
    ctx->pc = 0x1fa124u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa128:
    // 0x1fa128: 0xd01023  subu        $v0, $a2, $s0
    ctx->pc = 0x1fa128u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_1fa12c:
    // 0x1fa12c: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1fa12cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa130:
    // 0x1fa130: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x1fa130u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1fa134:
    // 0x1fa134: 0x260c0  sll         $t4, $v0, 3
    ctx->pc = 0x1fa134u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa138:
    // 0x1fa138: 0x19d4821  addu        $t1, $t4, $sp
    ctx->pc = 0x1fa138u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 29)));
label_1fa13c:
    // 0x1fa13c: 0x113140  sll         $a2, $s1, 5
    ctx->pc = 0x1fa13cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa140:
    // 0x1fa140: 0xc92821  addu        $a1, $a2, $t1
    ctx->pc = 0x1fa140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
label_1fa144:
    // 0x1fa144: 0x73002628  paddub      $a0, $t8, $zero
    ctx->pc = 0x1fa144u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 24), GPR_VEC(ctx, 0)));
label_1fa148:
    // 0x1fa148: 0xc4ec00f4  lwc1        $f12, 0xF4($a3)
    ctx->pc = 0x1fa148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1fa14c:
    // 0x1fa14c: 0xc46d00f8  lwc1        $f13, 0xF8($v1)
    ctx->pc = 0x1fa14cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_1fa150:
    // 0x1fa150: 0xc50e00fc  lwc1        $f14, 0xFC($t0)
    ctx->pc = 0x1fa150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_1fa154:
    // 0x1fa154: 0xc4af0100  lwc1        $f15, 0x100($a1)
    ctx->pc = 0x1fa154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
label_1fa158:
    // 0x1fa158: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fa158u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fa15c:
    // 0x1fa15c: 0xc04e8f8  jal         func_13A3E0
label_1fa160:
    if (ctx->pc == 0x1FA160u) {
        ctx->pc = 0x1FA164u;
        goto label_1fa164;
    }
    ctx->pc = 0x1FA15Cu;
    SET_GPR_U32(ctx, 31, 0x1FA164u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x1FA15Cu, 0x1FA164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA164u;
label_1fa164:
    // 0x1fa164: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x1fa164u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1fa168:
    // 0x1fa168: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x1fa168u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa16c:
    // 0x1fa16c: 0x701023  subu        $v0, $v1, $s0
    ctx->pc = 0x1fa16cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1fa170:
    // 0x1fa170: 0x238c0  sll         $a3, $v0, 3
    ctx->pc = 0x1fa170u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa174:
    // 0x1fa174: 0xe21023  subu        $v0, $a3, $v0
    ctx->pc = 0x1fa174u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_1fa178:
    // 0x1fa178: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1fa178u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa17c:
    // 0x1fa17c: 0x5d2821  addu        $a1, $v0, $sp
    ctx->pc = 0x1fa17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1fa180:
    // 0x1fa180: 0x111940  sll         $v1, $s1, 5
    ctx->pc = 0x1fa180u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa184:
    // 0x1fa184: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x1fa184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1fa188:
    // 0x1fa188: 0x90450104  lbu         $a1, 0x104($v0)
    ctx->pc = 0x1fa188u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 260)));
label_1fa18c:
    // 0x1fa18c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1fa18cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fa190:
    // 0x1fa190: 0xc04e988  jal         func_13A620
label_1fa194:
    if (ctx->pc == 0x1FA194u) {
        ctx->pc = 0x1FA198u;
        goto label_1fa198;
    }
    ctx->pc = 0x1FA190u;
    SET_GPR_U32(ctx, 31, 0x1FA198u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1FA190u, 0x1FA198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA198u;
label_1fa198:
    // 0x1fa198: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fa198u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fa19c:
    // 0x1fa19c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1fa19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1fa1a0:
    // 0x1fa1a0: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x1fa1a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1fa1a4:
    // 0x1fa1a4: 0x70e0be28  paddub      $s7, $a3, $zero
    ctx->pc = 0x1fa1a4u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1fa1a8:
    // 0x1fa1a8: 0x3c090011  lui         $t1, 0x11
    ctx->pc = 0x1fa1a8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17 << 16));
label_1fa1ac:
    // 0x1fa1ac: 0x7120f628  paddub      $fp, $t1, $zero
    ctx->pc = 0x1fa1acu;
    SET_GPR_VEC(ctx, 30, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
label_1fa1b0:
    // 0x1fa1b0: 0x240a4000  addiu       $t2, $zero, 0x4000
    ctx->pc = 0x1fa1b0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_1fa1b4:
    // 0x1fa1b4: 0xafaa00c8  sw          $t2, 0xC8($sp)
    ctx->pc = 0x1fa1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 10));
label_1fa1b8:
    // 0x1fa1b8: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x1fa1b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_1fa1bc:
    // 0x1fa1bc: 0xafa600cc  sw          $a2, 0xCC($sp)
    ctx->pc = 0x1fa1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 6));
label_1fa1c0:
    // 0x1fa1c0: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x1fa1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_1fa1c4:
    // 0x1fa1c4: 0xa7a200de  sh          $v0, 0xDE($sp)
    ctx->pc = 0x1fa1c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 222), (uint16_t)GPR_U32(ctx, 2));
label_1fa1c8:
    // 0x1fa1c8: 0x100001cf  b           . + 4 + (0x1CF << 2)
label_1fa1cc:
    if (ctx->pc == 0x1FA1CCu) {
        ctx->pc = 0x1FA1D0u;
        goto label_1fa1d0;
    }
    ctx->pc = 0x1FA1C8u;
    {
        const bool branch_taken_0x1fa1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fa1c8) {
            ctx->pc = 0x1FA908u;
            goto label_1fa908;
        }
    }
    ctx->pc = 0x1FA1D0u;
label_1fa1d0:
    // 0x1fa1d0: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1fa1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa1d4:
    // 0x1fa1d4: 0x501823  subu        $v1, $v0, $s0
    ctx->pc = 0x1fa1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1fa1d8:
    // 0x1fa1d8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1fa1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1fa1dc:
    // 0x1fa1dc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1fa1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1fa1e0:
    // 0x1fa1e0: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1fa1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa1e4:
    // 0x1fa1e4: 0x9d2821  addu        $a1, $a0, $sp
    ctx->pc = 0x1fa1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
label_1fa1e8:
    // 0x1fa1e8: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1fa1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa1ec:
    // 0x1fa1ec: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x1fa1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1fa1f0:
    // 0x1fa1f0: 0x946200ea  lhu         $v0, 0xEA($v1)
    ctx->pc = 0x1fa1f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 234)));
label_1fa1f4:
    // 0x1fa1f4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1fa1f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1fa1f8:
    // 0x1fa1f8: 0x2841009e  slti        $at, $v0, 0x9E
    ctx->pc = 0x1fa1f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)158) ? 1 : 0);
label_1fa1fc:
    // 0x1fa1fc: 0x142000a0  bnez        $at, . + 4 + (0xA0 << 2)
label_1fa200:
    if (ctx->pc == 0x1FA200u) {
        ctx->pc = 0x1FA204u;
        goto label_1fa204;
    }
    ctx->pc = 0x1FA1FCu;
    {
        const bool branch_taken_0x1fa1fc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fa1fc) {
            ctx->pc = 0x1FA480u;
            goto label_1fa480;
        }
    }
    ctx->pc = 0x1FA204u;
label_1fa204:
    // 0x1fa204: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x1fa204u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa208:
    // 0x1fa208: 0xb03823  subu        $a3, $a1, $s0
    ctx->pc = 0x1fa208u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_1fa20c:
    // 0x1fa20c: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x1fa20cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_1fa210:
    // 0x1fa210: 0xc72023  subu        $a0, $a2, $a3
    ctx->pc = 0x1fa210u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_1fa214:
    // 0x1fa214: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1fa214u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1fa218:
    // 0x1fa218: 0x9d2821  addu        $a1, $a0, $sp
    ctx->pc = 0x1fa218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
label_1fa21c:
    // 0x1fa21c: 0x113940  sll         $a3, $s1, 5
    ctx->pc = 0x1fa21cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa220:
    // 0x1fa220: 0xe51821  addu        $v1, $a3, $a1
    ctx->pc = 0x1fa220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_1fa224:
    // 0x1fa224: 0x946600ea  lhu         $a2, 0xEA($v1)
    ctx->pc = 0x1fa224u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 234)));
label_1fa228:
    // 0x1fa228: 0x30c9ffff  andi        $t1, $a2, 0xFFFF
    ctx->pc = 0x1fa228u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_1fa22c:
    // 0x1fa22c: 0x2532ff62  addiu       $s2, $t1, -0x9E
    ctx->pc = 0x1fa22cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967138));
label_1fa230:
    // 0x1fa230: 0x2e41000b  sltiu       $at, $s2, 0xB
    ctx->pc = 0x1fa230u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_1fa234:
    // 0x1fa234: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
label_1fa238:
    if (ctx->pc == 0x1FA238u) {
        ctx->pc = 0x1FA23Cu;
        goto label_1fa23c;
    }
    ctx->pc = 0x1FA234u;
    {
        const bool branch_taken_0x1fa234 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fa234) {
            ctx->pc = 0x1FA2A0u;
            goto label_1fa2a0;
        }
    }
    ctx->pc = 0x1FA23Cu;
label_1fa23c:
    // 0x1fa23c: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1fa23cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
label_1fa240:
    // 0x1fa240: 0x24856720  addiu       $a1, $a0, 0x6720
    ctx->pc = 0x1fa240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 26400));
label_1fa244:
    // 0x1fa244: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x1fa244u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_1fa248:
    // 0x1fa248: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x1fa248u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1fa24c:
    // 0x1fa24c: 0x8cca0000  lw          $t2, 0x0($a2)
    ctx->pc = 0x1fa24cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_1fa250:
    // 0x1fa250: 0x1400008  jr          $t2
label_1fa254:
    if (ctx->pc == 0x1FA254u) {
        ctx->pc = 0x1FA258u;
        goto label_1fa258;
    }
    ctx->pc = 0x1FA250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 10);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FA250u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FA258u;
label_1fa258:
    // 0x1fa258: 0x240400ee  addiu       $a0, $zero, 0xEE
    ctx->pc = 0x1fa258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 238));
label_1fa25c:
    // 0x1fa25c: 0xc052280  jal         func_148A00
label_1fa260:
    if (ctx->pc == 0x1FA260u) {
        ctx->pc = 0x1FA264u;
        goto label_1fa264;
    }
    ctx->pc = 0x1FA25Cu;
    SET_GPR_U32(ctx, 31, 0x1FA264u);
    ctx->pc = 0x148A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148A00u, 0x1FA25Cu, 0x1FA264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA264u;
label_1fa264:
    // 0x1fa264: 0x70405e28  paddub      $t3, $v0, $zero
    ctx->pc = 0x1fa264u;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fa268:
    // 0x1fa268: 0x240700c4  addiu       $a3, $zero, 0xC4
    ctx->pc = 0x1fa268u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
label_1fa26c:
    // 0x1fa26c: 0xa7a700da  sh          $a3, 0xDA($sp)
    ctx->pc = 0x1fa26cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 218), (uint16_t)GPR_U32(ctx, 7));
label_1fa270:
    // 0x1fa270: 0x3c0601ad  lui         $a2, 0x1AD
    ctx->pc = 0x1fa270u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)429 << 16));
label_1fa274:
    // 0x1fa274: 0x34c45000  ori         $a0, $a2, 0x5000
    ctx->pc = 0x1fa274u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20480);
label_1fa278:
    // 0x1fa278: 0xafa400d4  sw          $a0, 0xD4($sp)
    ctx->pc = 0x1fa278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 4));
label_1fa27c:
    // 0x1fa27c: 0x3244ffff  andi        $a0, $s2, 0xFFFF
    ctx->pc = 0x1fa27cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
label_1fa280:
    // 0x1fa280: 0x8fa500d4  lw          $a1, 0xD4($sp)
    ctx->pc = 0x1fa280u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
label_1fa284:
    // 0x1fa284: 0x72c03628  paddub      $a2, $s6, $zero
    ctx->pc = 0x1fa284u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
label_1fa288:
    // 0x1fa288: 0x27a700d0  addiu       $a3, $sp, 0xD0
    ctx->pc = 0x1fa288u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_1fa28c:
    // 0x1fa28c: 0xc04d88c  jal         func_136230
label_1fa290:
    if (ctx->pc == 0x1FA290u) {
        ctx->pc = 0x1FA294u;
        goto label_1fa294;
    }
    ctx->pc = 0x1FA28Cu;
    SET_GPR_U32(ctx, 31, 0x1FA294u);
    ctx->pc = 0x136230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136230u, 0x1FA28Cu, 0x1FA294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA294u;
label_1fa294:
    // 0x1fa294: 0x70404628  paddub      $t0, $v0, $zero
    ctx->pc = 0x1fa294u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fa298:
    // 0x1fa298: 0x10000015  b           . + 4 + (0x15 << 2)
label_1fa29c:
    if (ctx->pc == 0x1FA29Cu) {
        ctx->pc = 0x1FA2A0u;
        goto label_1fa2a0;
    }
    ctx->pc = 0x1FA298u;
    {
        const bool branch_taken_0x1fa298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fa298) {
            ctx->pc = 0x1FA2F0u;
            goto label_1fa2f0;
        }
    }
    ctx->pc = 0x1FA2A0u;
label_1fa2a0:
    // 0x1fa2a0: 0x240800ef  addiu       $t0, $zero, 0xEF
    ctx->pc = 0x1fa2a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 239));
label_1fa2a4:
    // 0x1fa2a4: 0x71002628  paddub      $a0, $t0, $zero
    ctx->pc = 0x1fa2a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
label_1fa2a8:
    // 0x1fa2a8: 0xc052280  jal         func_148A00
label_1fa2ac:
    if (ctx->pc == 0x1FA2ACu) {
        ctx->pc = 0x1FA2B0u;
        goto label_1fa2b0;
    }
    ctx->pc = 0x1FA2A8u;
    SET_GPR_U32(ctx, 31, 0x1FA2B0u);
    ctx->pc = 0x148A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148A00u, 0x1FA2A8u, 0x1FA2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA2B0u;
label_1fa2b0:
    // 0x1fa2b0: 0x70406628  paddub      $t4, $v0, $zero
    ctx->pc = 0x1fa2b0u;
    SET_GPR_VEC(ctx, 12, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fa2b4:
    // 0x1fa2b4: 0x240400c8  addiu       $a0, $zero, 0xC8
    ctx->pc = 0x1fa2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
label_1fa2b8:
    // 0x1fa2b8: 0xa7a400da  sh          $a0, 0xDA($sp)
    ctx->pc = 0x1fa2b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 218), (uint16_t)GPR_U32(ctx, 4));
label_1fa2bc:
    // 0x1fa2bc: 0x3c0401ae  lui         $a0, 0x1AE
    ctx->pc = 0x1fa2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)430 << 16));
label_1fa2c0:
    // 0x1fa2c0: 0x34851000  ori         $a1, $a0, 0x1000
    ctx->pc = 0x1fa2c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4096);
label_1fa2c4:
    // 0x1fa2c4: 0xafa500d4  sw          $a1, 0xD4($sp)
    ctx->pc = 0x1fa2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 5));
label_1fa2c8:
    // 0x1fa2c8: 0x2645fff9  addiu       $a1, $s2, -0x7
    ctx->pc = 0x1fa2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967289));
label_1fa2cc:
    // 0x1fa2cc: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x1fa2ccu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_1fa2d0:
    // 0x1fa2d0: 0x8fa500d4  lw          $a1, 0xD4($sp)
    ctx->pc = 0x1fa2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
label_1fa2d4:
    // 0x1fa2d4: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x1fa2d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
label_1fa2d8:
    // 0x1fa2d8: 0x72c03628  paddub      $a2, $s6, $zero
    ctx->pc = 0x1fa2d8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
label_1fa2dc:
    // 0x1fa2dc: 0x27a200d0  addiu       $v0, $sp, 0xD0
    ctx->pc = 0x1fa2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_1fa2e0:
    // 0x1fa2e0: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1fa2e0u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fa2e4:
    // 0x1fa2e4: 0xc04d88c  jal         func_136230
label_1fa2e8:
    if (ctx->pc == 0x1FA2E8u) {
        ctx->pc = 0x1FA2ECu;
        goto label_1fa2ec;
    }
    ctx->pc = 0x1FA2E4u;
    SET_GPR_U32(ctx, 31, 0x1FA2ECu);
    ctx->pc = 0x136230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136230u, 0x1FA2E4u, 0x1FA2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA2ECu;
label_1fa2ec:
    // 0x1fa2ec: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fa2ecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fa2f0:
    // 0x1fa2f0: 0x266b0021  addiu       $t3, $s3, 0x21
    ctx->pc = 0x1fa2f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 19), 33));
label_1fa2f4:
    // 0x1fa2f4: 0x316d00ff  andi        $t5, $t3, 0xFF
    ctx->pc = 0x1fa2f4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
label_1fa2f8:
    // 0x1fa2f8: 0x134880  sll         $t1, $s3, 2
    ctx->pc = 0x1fa2f8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_1fa2fc:
    // 0x1fa2fc: 0x252200ee  addiu       $v0, $t1, 0xEE
    ctx->pc = 0x1fa2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 238));
label_1fa300:
    // 0x1fa300: 0x304cffff  andi        $t4, $v0, 0xFFFF
    ctx->pc = 0x1fa300u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1fa304:
    // 0x1fa304: 0x131840  sll         $v1, $s3, 1
    ctx->pc = 0x1fa304u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
label_1fa308:
    // 0x1fa308: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x1fa308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_1fa30c:
    // 0x1fa30c: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1fa30cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa310:
    // 0x1fa310: 0x248506b4  addiu       $a1, $a0, 0x6B4
    ctx->pc = 0x1fa310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1716));
label_1fa314:
    // 0x1fa314: 0x30a6ffff  andi        $a2, $a1, 0xFFFF
    ctx->pc = 0x1fa314u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_1fa318:
    // 0x1fa318: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1fa318u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa31c:
    // 0x1fa31c: 0x501823  subu        $v1, $v0, $s0
    ctx->pc = 0x1fa31cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1fa320:
    // 0x1fa320: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1fa320u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1fa324:
    // 0x1fa324: 0x43f823  subu        $ra, $v0, $v1
    ctx->pc = 0x1fa324u;
    SET_GPR_S32(ctx, 31, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1fa328:
    // 0x1fa328: 0x1f18c0  sll         $v1, $ra, 3
    ctx->pc = 0x1fa328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 31), 3));
label_1fa32c:
    // 0x1fa32c: 0x7d1021  addu        $v0, $v1, $sp
    ctx->pc = 0x1fa32cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1fa330:
    // 0x1fa330: 0x111940  sll         $v1, $s1, 5
    ctx->pc = 0x1fa330u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa334:
    // 0x1fa334: 0x625021  addu        $t2, $v1, $v0
    ctx->pc = 0x1fa334u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1fa338:
    // 0x1fa338: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1fa338u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa33c:
    // 0x1fa33c: 0x502023  subu        $a0, $v0, $s0
    ctx->pc = 0x1fa33cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1fa340:
    // 0x1fa340: 0x438c0  sll         $a3, $a0, 3
    ctx->pc = 0x1fa340u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1fa344:
    // 0x1fa344: 0xe44023  subu        $t0, $a3, $a0
    ctx->pc = 0x1fa344u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_1fa348:
    // 0x1fa348: 0x810c0  sll         $v0, $t0, 3
    ctx->pc = 0x1fa348u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_1fa34c:
    // 0x1fa34c: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x1fa34cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1fa350:
    // 0x1fa350: 0x114940  sll         $t1, $s1, 5
    ctx->pc = 0x1fa350u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa354:
    // 0x1fa354: 0x1241021  addu        $v0, $t1, $a0
    ctx->pc = 0x1fa354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
label_1fa358:
    // 0x1fa358: 0x71a02628  paddub      $a0, $t5, $zero
    ctx->pc = 0x1fa358u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 13), GPR_VEC(ctx, 0)));
label_1fa35c:
    // 0x1fa35c: 0x71802e28  paddub      $a1, $t4, $zero
    ctx->pc = 0x1fa35cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 12), GPR_VEC(ctx, 0)));
label_1fa360:
    // 0x1fa360: 0x97a700da  lhu         $a3, 0xDA($sp)
    ctx->pc = 0x1fa360u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 218)));
label_1fa364:
    // 0x1fa364: 0x954a00ee  lhu         $t2, 0xEE($t2)
    ctx->pc = 0x1fa364u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 238)));
label_1fa368:
    // 0x1fa368: 0x71404628  paddub      $t0, $t2, $zero
    ctx->pc = 0x1fa368u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
label_1fa36c:
    // 0x1fa36c: 0x904200f0  lbu         $v0, 0xF0($v0)
    ctx->pc = 0x1fa36cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 240)));
label_1fa370:
    // 0x1fa370: 0x70404e28  paddub      $t1, $v0, $zero
    ctx->pc = 0x1fa370u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fa374:
    // 0x1fa374: 0x72c05628  paddub      $t2, $s6, $zero
    ctx->pc = 0x1fa374u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
label_1fa378:
    // 0x1fa378: 0xc04dc80  jal         func_137200
label_1fa37c:
    if (ctx->pc == 0x1FA37Cu) {
        ctx->pc = 0x1FA380u;
        goto label_1fa380;
    }
    ctx->pc = 0x1FA378u;
    SET_GPR_U32(ctx, 31, 0x1FA380u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x1FA378u, 0x1FA380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA380u;
label_1fa380:
    // 0x1fa380: 0x70404e28  paddub      $t1, $v0, $zero
    ctx->pc = 0x1fa380u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fa384:
    // 0x1fa384: 0x266a0021  addiu       $t2, $s3, 0x21
    ctx->pc = 0x1fa384u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 19), 33));
label_1fa388:
    // 0x1fa388: 0x315800ff  andi        $t8, $t2, 0xFF
    ctx->pc = 0x1fa388u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
label_1fa38c:
    // 0x1fa38c: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x1fa38cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa390:
    // 0x1fa390: 0x90c823  subu        $t9, $a0, $s0
    ctx->pc = 0x1fa390u;
    SET_GPR_S32(ctx, 25, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_1fa394:
    // 0x1fa394: 0x1930c0  sll         $a2, $t9, 3
    ctx->pc = 0x1fa394u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 25), 3));
label_1fa398:
    // 0x1fa398: 0xd91023  subu        $v0, $a2, $t9
    ctx->pc = 0x1fa398u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 25)));
label_1fa39c:
    // 0x1fa39c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1fa39cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa3a0:
    // 0x1fa3a0: 0x7d1021  addu        $v0, $v1, $sp
    ctx->pc = 0x1fa3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1fa3a4:
    // 0x1fa3a4: 0x111940  sll         $v1, $s1, 5
    ctx->pc = 0x1fa3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa3a8:
    // 0x1fa3a8: 0x626821  addu        $t5, $v1, $v0
    ctx->pc = 0x1fa3a8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1fa3ac:
    // 0x1fa3ac: 0x1070c0  sll         $t6, $s0, 3
    ctx->pc = 0x1fa3acu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa3b0:
    // 0x1fa3b0: 0x1d07823  subu        $t7, $t6, $s0
    ctx->pc = 0x1fa3b0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
label_1fa3b4:
    // 0x1fa3b4: 0xf50c0  sll         $t2, $t7, 3
    ctx->pc = 0x1fa3b4u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
label_1fa3b8:
    // 0x1fa3b8: 0x14f1823  subu        $v1, $t2, $t7
    ctx->pc = 0x1fa3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 15)));
label_1fa3bc:
    // 0x1fa3bc: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x1fa3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1fa3c0:
    // 0x1fa3c0: 0xbd1821  addu        $v1, $a1, $sp
    ctx->pc = 0x1fa3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
label_1fa3c4:
    // 0x1fa3c4: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1fa3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa3c8:
    // 0x1fa3c8: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x1fa3c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1fa3cc:
    // 0x1fa3cc: 0x1058c0  sll         $t3, $s0, 3
    ctx->pc = 0x1fa3ccu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa3d0:
    // 0x1fa3d0: 0x1701823  subu        $v1, $t3, $s0
    ctx->pc = 0x1fa3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 16)));
label_1fa3d4:
    // 0x1fa3d4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1fa3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1fa3d8:
    // 0x1fa3d8: 0x432823  subu        $a1, $v0, $v1
    ctx->pc = 0x1fa3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1fa3dc:
    // 0x1fa3dc: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x1fa3dcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1fa3e0:
    // 0x1fa3e0: 0xdd4021  addu        $t0, $a2, $sp
    ctx->pc = 0x1fa3e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
label_1fa3e4:
    // 0x1fa3e4: 0x114940  sll         $t1, $s1, 5
    ctx->pc = 0x1fa3e4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa3e8:
    // 0x1fa3e8: 0x1285021  addu        $t2, $t1, $t0
    ctx->pc = 0x1fa3e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
label_1fa3ec:
    // 0x1fa3ec: 0x1060c0  sll         $t4, $s0, 3
    ctx->pc = 0x1fa3ecu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa3f0:
    // 0x1fa3f0: 0x1901023  subu        $v0, $t4, $s0
    ctx->pc = 0x1fa3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 16)));
label_1fa3f4:
    // 0x1fa3f4: 0x230c0  sll         $a2, $v0, 3
    ctx->pc = 0x1fa3f4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa3f8:
    // 0x1fa3f8: 0xc24023  subu        $t0, $a2, $v0
    ctx->pc = 0x1fa3f8u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_1fa3fc:
    // 0x1fa3fc: 0x848c0  sll         $t1, $t0, 3
    ctx->pc = 0x1fa3fcu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_1fa400:
    // 0x1fa400: 0x13d2821  addu        $a1, $t1, $sp
    ctx->pc = 0x1fa400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 29)));
label_1fa404:
    // 0x1fa404: 0x112140  sll         $a0, $s1, 5
    ctx->pc = 0x1fa404u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa408:
    // 0x1fa408: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1fa408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1fa40c:
    // 0x1fa40c: 0x73002628  paddub      $a0, $t8, $zero
    ctx->pc = 0x1fa40cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 24), GPR_VEC(ctx, 0)));
label_1fa410:
    // 0x1fa410: 0xc5ac00f4  lwc1        $f12, 0xF4($t5)
    ctx->pc = 0x1fa410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1fa414:
    // 0x1fa414: 0xc4ed00f8  lwc1        $f13, 0xF8($a3)
    ctx->pc = 0x1fa414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_1fa418:
    // 0x1fa418: 0xc54e00fc  lwc1        $f14, 0xFC($t2)
    ctx->pc = 0x1fa418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_1fa41c:
    // 0x1fa41c: 0xc4af0100  lwc1        $f15, 0x100($a1)
    ctx->pc = 0x1fa41cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
label_1fa420:
    // 0x1fa420: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fa420u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fa424:
    // 0x1fa424: 0xc04e8f8  jal         func_13A3E0
label_1fa428:
    if (ctx->pc == 0x1FA428u) {
        ctx->pc = 0x1FA42Cu;
        goto label_1fa42c;
    }
    ctx->pc = 0x1FA424u;
    SET_GPR_U32(ctx, 31, 0x1FA42Cu);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x1FA424u, 0x1FA42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA42Cu;
label_1fa42c:
    // 0x1fa42c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1fa42cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fa430:
    // 0x1fa430: 0x26670021  addiu       $a3, $s3, 0x21
    ctx->pc = 0x1fa430u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 33));
label_1fa434:
    // 0x1fa434: 0x30e200ff  andi        $v0, $a3, 0xFF
    ctx->pc = 0x1fa434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_1fa438:
    // 0x1fa438: 0x1030c0  sll         $a2, $s0, 3
    ctx->pc = 0x1fa438u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa43c:
    // 0x1fa43c: 0xd01823  subu        $v1, $a2, $s0
    ctx->pc = 0x1fa43cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_1fa440:
    // 0x1fa440: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1fa440u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1fa444:
    // 0x1fa444: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x1fa444u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1fa448:
    // 0x1fa448: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1fa448u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1fa44c:
    // 0x1fa44c: 0x9d2821  addu        $a1, $a0, $sp
    ctx->pc = 0x1fa44cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
label_1fa450:
    // 0x1fa450: 0x111940  sll         $v1, $s1, 5
    ctx->pc = 0x1fa450u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa454:
    // 0x1fa454: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1fa454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1fa458:
    // 0x1fa458: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fa458u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fa45c:
    // 0x1fa45c: 0x90a50104  lbu         $a1, 0x104($a1)
    ctx->pc = 0x1fa45cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 260)));
label_1fa460:
    // 0x1fa460: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1fa460u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fa464:
    // 0x1fa464: 0xc04e988  jal         func_13A620
label_1fa468:
    if (ctx->pc == 0x1FA468u) {
        ctx->pc = 0x1FA46Cu;
        goto label_1fa46c;
    }
    ctx->pc = 0x1FA464u;
    SET_GPR_U32(ctx, 31, 0x1FA46Cu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1FA464u, 0x1FA46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA46Cu;
label_1fa46c:
    // 0x1fa46c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1fa46cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fa470:
    // 0x1fa470: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x1fa470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1fa474:
    // 0x1fa474: 0x70409e28  paddub      $s3, $v0, $zero
    ctx->pc = 0x1fa474u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fa478:
    // 0x1fa478: 0x10000123  b           . + 4 + (0x123 << 2)
label_1fa47c:
    if (ctx->pc == 0x1FA47Cu) {
        ctx->pc = 0x1FA480u;
        goto label_1fa480;
    }
    ctx->pc = 0x1FA478u;
    {
        const bool branch_taken_0x1fa478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fa478) {
            ctx->pc = 0x1FA908u;
            goto label_1fa908;
        }
    }
    ctx->pc = 0x1FA480u;
label_1fa480:
    // 0x1fa480: 0x1050c0  sll         $t2, $s0, 3
    ctx->pc = 0x1fa480u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa484:
    // 0x1fa484: 0x1501023  subu        $v0, $t2, $s0
    ctx->pc = 0x1fa484u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 16)));
label_1fa488:
    // 0x1fa488: 0x230c0  sll         $a2, $v0, 3
    ctx->pc = 0x1fa488u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa48c:
    // 0x1fa48c: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x1fa48cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_1fa490:
    // 0x1fa490: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x1fa490u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa494:
    // 0x1fa494: 0xbd1021  addu        $v0, $a1, $sp
    ctx->pc = 0x1fa494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
label_1fa498:
    // 0x1fa498: 0x112940  sll         $a1, $s1, 5
    ctx->pc = 0x1fa498u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa49c:
    // 0x1fa49c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1fa49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_1fa4a0:
    // 0x1fa4a0: 0x944900ea  lhu         $t1, 0xEA($v0)
    ctx->pc = 0x1fa4a0u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 234)));
label_1fa4a4:
    // 0x1fa4a4: 0x3122ffff  andi        $v0, $t1, 0xFFFF
    ctx->pc = 0x1fa4a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
label_1fa4a8:
    // 0x1fa4a8: 0x2445ffd9  addiu       $a1, $v0, -0x27
    ctx->pc = 0x1fa4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967257));
label_1fa4ac:
    // 0x1fa4ac: 0x70a09628  paddub      $s2, $a1, $zero
    ctx->pc = 0x1fa4acu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fa4b0:
    // 0x1fa4b0: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x1fa4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
label_1fa4b4:
    // 0x1fa4b4: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x1fa4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_1fa4b8:
    // 0x1fa4b8: 0x32b00  sll         $a1, $v1, 12
    ctx->pc = 0x1fa4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
label_1fa4bc:
    // 0x1fa4bc: 0x3c020177  lui         $v0, 0x177
    ctx->pc = 0x1fa4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)375 << 16));
label_1fa4c0:
    // 0x1fa4c0: 0x3443f000  ori         $v1, $v0, 0xF000
    ctx->pc = 0x1fa4c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
label_1fa4c4:
    // 0x1fa4c4: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1fa4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1fa4c8:
    // 0x1fa4c8: 0xafa300bc  sw          $v1, 0xBC($sp)
    ctx->pc = 0x1fa4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 3));
label_1fa4cc:
    // 0x1fa4cc: 0x324700ff  andi        $a3, $s2, 0xFF
    ctx->pc = 0x1fa4ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1fa4d0:
    // 0x1fa4d0: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x1fa4d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1fa4d4:
    // 0x1fa4d4: 0xc053040  jal         func_14C100
label_1fa4d8:
    if (ctx->pc == 0x1FA4D8u) {
        ctx->pc = 0x1FA4DCu;
        goto label_1fa4dc;
    }
    ctx->pc = 0x1FA4D4u;
    SET_GPR_U32(ctx, 31, 0x1FA4DCu);
    ctx->pc = 0x14C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C100u, 0x1FA4D4u, 0x1FA4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA4DCu;
label_1fa4dc:
    // 0x1fa4dc: 0x70404628  paddub      $t0, $v0, $zero
    ctx->pc = 0x1fa4dcu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fa4e0:
    // 0x1fa4e0: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x1fa4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
label_1fa4e4:
    // 0x1fa4e4: 0x34a6a000  ori         $a2, $a1, 0xA000
    ctx->pc = 0x1fa4e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)40960);
label_1fa4e8:
    // 0x1fa4e8: 0x71002628  paddub      $a0, $t0, $zero
    ctx->pc = 0x1fa4e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
label_1fa4ec:
    // 0x1fa4ec: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x1fa4ecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1fa4f0:
    // 0x1fa4f0: 0x72c03628  paddub      $a2, $s6, $zero
    ctx->pc = 0x1fa4f0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
label_1fa4f4:
    // 0x1fa4f4: 0x27a700d0  addiu       $a3, $sp, 0xD0
    ctx->pc = 0x1fa4f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_1fa4f8:
    // 0x1fa4f8: 0xc04d88c  jal         func_136230
label_1fa4fc:
    if (ctx->pc == 0x1FA4FCu) {
        ctx->pc = 0x1FA500u;
        goto label_1fa500;
    }
    ctx->pc = 0x1FA4F8u;
    SET_GPR_U32(ctx, 31, 0x1FA500u);
    ctx->pc = 0x136230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136230u, 0x1FA4F8u, 0x1FA500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA500u;
label_1fa500:
    // 0x1fa500: 0x324700ff  andi        $a3, $s2, 0xFF
    ctx->pc = 0x1fa500u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1fa504:
    // 0x1fa504: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x1fa504u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1fa508:
    // 0x1fa508: 0xc05304c  jal         func_14C130
label_1fa50c:
    if (ctx->pc == 0x1FA50Cu) {
        ctx->pc = 0x1FA510u;
        goto label_1fa510;
    }
    ctx->pc = 0x1FA508u;
    SET_GPR_U32(ctx, 31, 0x1FA510u);
    ctx->pc = 0x14C130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C130u, 0x1FA508u, 0x1FA510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA510u;
label_1fa510:
    // 0x1fa510: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1fa510u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fa514:
    // 0x1fa514: 0xa7a700da  sh          $a3, 0xDA($sp)
    ctx->pc = 0x1fa514u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 218), (uint16_t)GPR_U32(ctx, 7));
label_1fa518:
    // 0x1fa518: 0x26620021  addiu       $v0, $s3, 0x21
    ctx->pc = 0x1fa518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 33));
label_1fa51c:
    // 0x1fa51c: 0x304d00ff  andi        $t5, $v0, 0xFF
    ctx->pc = 0x1fa51cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1fa520:
    // 0x1fa520: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x1fa520u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_1fa524:
    // 0x1fa524: 0x244700ee  addiu       $a3, $v0, 0xEE
    ctx->pc = 0x1fa524u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 238));
label_1fa528:
    // 0x1fa528: 0x30eeffff  andi        $t6, $a3, 0xFFFF
    ctx->pc = 0x1fa528u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
label_1fa52c:
    // 0x1fa52c: 0x131840  sll         $v1, $s3, 1
    ctx->pc = 0x1fa52cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
label_1fa530:
    // 0x1fa530: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x1fa530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_1fa534:
    // 0x1fa534: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1fa534u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa538:
    // 0x1fa538: 0x248206b4  addiu       $v0, $a0, 0x6B4
    ctx->pc = 0x1fa538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1716));
label_1fa53c:
    // 0x1fa53c: 0x304cffff  andi        $t4, $v0, 0xFFFF
    ctx->pc = 0x1fa53cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1fa540:
    // 0x1fa540: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x1fa540u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa544:
    // 0x1fa544: 0x904023  subu        $t0, $a0, $s0
    ctx->pc = 0x1fa544u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_1fa548:
    // 0x1fa548: 0x810c0  sll         $v0, $t0, 3
    ctx->pc = 0x1fa548u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_1fa54c:
    // 0x1fa54c: 0x485023  subu        $t2, $v0, $t0
    ctx->pc = 0x1fa54cu;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_1fa550:
    // 0x1fa550: 0xa10c0  sll         $v0, $t2, 3
    ctx->pc = 0x1fa550u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
label_1fa554:
    // 0x1fa554: 0x5d3021  addu        $a2, $v0, $sp
    ctx->pc = 0x1fa554u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1fa558:
    // 0x1fa558: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1fa558u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa55c:
    // 0x1fa55c: 0x465821  addu        $t3, $v0, $a2
    ctx->pc = 0x1fa55cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_1fa560:
    // 0x1fa560: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1fa560u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa564:
    // 0x1fa564: 0x504823  subu        $t1, $v0, $s0
    ctx->pc = 0x1fa564u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1fa568:
    // 0x1fa568: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x1fa568u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
label_1fa56c:
    // 0x1fa56c: 0xc91023  subu        $v0, $a2, $t1
    ctx->pc = 0x1fa56cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
label_1fa570:
    // 0x1fa570: 0x240c0  sll         $t0, $v0, 3
    ctx->pc = 0x1fa570u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa574:
    // 0x1fa574: 0x11d4821  addu        $t1, $t0, $sp
    ctx->pc = 0x1fa574u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 29)));
label_1fa578:
    // 0x1fa578: 0x113140  sll         $a2, $s1, 5
    ctx->pc = 0x1fa578u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa57c:
    // 0x1fa57c: 0xc9c021  addu        $t8, $a2, $t1
    ctx->pc = 0x1fa57cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
label_1fa580:
    // 0x1fa580: 0x71a02628  paddub      $a0, $t5, $zero
    ctx->pc = 0x1fa580u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 13), GPR_VEC(ctx, 0)));
label_1fa584:
    // 0x1fa584: 0x71c02e28  paddub      $a1, $t6, $zero
    ctx->pc = 0x1fa584u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 14), GPR_VEC(ctx, 0)));
label_1fa588:
    // 0x1fa588: 0x71803628  paddub      $a2, $t4, $zero
    ctx->pc = 0x1fa588u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 12), GPR_VEC(ctx, 0)));
label_1fa58c:
    // 0x1fa58c: 0x97a800da  lhu         $t0, 0xDA($sp)
    ctx->pc = 0x1fa58cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 218)));
label_1fa590:
    // 0x1fa590: 0x71003e28  paddub      $a3, $t0, $zero
    ctx->pc = 0x1fa590u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
label_1fa594:
    // 0x1fa594: 0x956900ee  lhu         $t1, 0xEE($t3)
    ctx->pc = 0x1fa594u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 238)));
label_1fa598:
    // 0x1fa598: 0x71204628  paddub      $t0, $t1, $zero
    ctx->pc = 0x1fa598u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
label_1fa59c:
    // 0x1fa59c: 0x930a00f0  lbu         $t2, 0xF0($t8)
    ctx->pc = 0x1fa59cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 240)));
label_1fa5a0:
    // 0x1fa5a0: 0x71404e28  paddub      $t1, $t2, $zero
    ctx->pc = 0x1fa5a0u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
label_1fa5a4:
    // 0x1fa5a4: 0x72c05628  paddub      $t2, $s6, $zero
    ctx->pc = 0x1fa5a4u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
label_1fa5a8:
    // 0x1fa5a8: 0xc04dc80  jal         func_137200
label_1fa5ac:
    if (ctx->pc == 0x1FA5ACu) {
        ctx->pc = 0x1FA5B0u;
        goto label_1fa5b0;
    }
    ctx->pc = 0x1FA5A8u;
    SET_GPR_U32(ctx, 31, 0x1FA5B0u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x1FA5A8u, 0x1FA5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA5B0u;
label_1fa5b0:
    // 0x1fa5b0: 0x26620021  addiu       $v0, $s3, 0x21
    ctx->pc = 0x1fa5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 33));
label_1fa5b4:
    // 0x1fa5b4: 0x304a00ff  andi        $t2, $v0, 0xFF
    ctx->pc = 0x1fa5b4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1fa5b8:
    // 0x1fa5b8: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1fa5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa5bc:
    // 0x1fa5bc: 0x503823  subu        $a3, $v0, $s0
    ctx->pc = 0x1fa5bcu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1fa5c0:
    // 0x1fa5c0: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x1fa5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_1fa5c4:
    // 0x1fa5c4: 0x671023  subu        $v0, $v1, $a3
    ctx->pc = 0x1fa5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_1fa5c8:
    // 0x1fa5c8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1fa5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa5cc:
    // 0x1fa5cc: 0x7d1021  addu        $v0, $v1, $sp
    ctx->pc = 0x1fa5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1fa5d0:
    // 0x1fa5d0: 0x117940  sll         $t7, $s1, 5
    ctx->pc = 0x1fa5d0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa5d4:
    // 0x1fa5d4: 0x1e26821  addu        $t5, $t7, $v0
    ctx->pc = 0x1fa5d4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_1fa5d8:
    // 0x1fa5d8: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x1fa5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa5dc:
    // 0x1fa5dc: 0xb01823  subu        $v1, $a1, $s0
    ctx->pc = 0x1fa5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_1fa5e0:
    // 0x1fa5e0: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x1fa5e0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1fa5e4:
    // 0x1fa5e4: 0xc31023  subu        $v0, $a2, $v1
    ctx->pc = 0x1fa5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_1fa5e8:
    // 0x1fa5e8: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1fa5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa5ec:
    // 0x1fa5ec: 0x9d1021  addu        $v0, $a0, $sp
    ctx->pc = 0x1fa5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
label_1fa5f0:
    // 0x1fa5f0: 0x117140  sll         $t6, $s1, 5
    ctx->pc = 0x1fa5f0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa5f4:
    // 0x1fa5f4: 0x1c25821  addu        $t3, $t6, $v0
    ctx->pc = 0x1fa5f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
label_1fa5f8:
    // 0x1fa5f8: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x1fa5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa5fc:
    // 0x1fa5fc: 0xb04023  subu        $t0, $a1, $s0
    ctx->pc = 0x1fa5fcu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_1fa600:
    // 0x1fa600: 0x830c0  sll         $a2, $t0, 3
    ctx->pc = 0x1fa600u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_1fa604:
    // 0x1fa604: 0xc81023  subu        $v0, $a2, $t0
    ctx->pc = 0x1fa604u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
label_1fa608:
    // 0x1fa608: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1fa608u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa60c:
    // 0x1fa60c: 0x9d1021  addu        $v0, $a0, $sp
    ctx->pc = 0x1fa60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
label_1fa610:
    // 0x1fa610: 0x116140  sll         $t4, $s1, 5
    ctx->pc = 0x1fa610u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa614:
    // 0x1fa614: 0x1824821  addu        $t1, $t4, $v0
    ctx->pc = 0x1fa614u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
label_1fa618:
    // 0x1fa618: 0x1030c0  sll         $a2, $s0, 3
    ctx->pc = 0x1fa618u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa61c:
    // 0x1fa61c: 0xd02823  subu        $a1, $a2, $s0
    ctx->pc = 0x1fa61cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_1fa620:
    // 0x1fa620: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x1fa620u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1fa624:
    // 0x1fa624: 0x452023  subu        $a0, $v0, $a1
    ctx->pc = 0x1fa624u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1fa628:
    // 0x1fa628: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1fa628u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1fa62c:
    // 0x1fa62c: 0x7d1021  addu        $v0, $v1, $sp
    ctx->pc = 0x1fa62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1fa630:
    // 0x1fa630: 0x113940  sll         $a3, $s1, 5
    ctx->pc = 0x1fa630u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa634:
    // 0x1fa634: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x1fa634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_1fa638:
    // 0x1fa638: 0x71402628  paddub      $a0, $t2, $zero
    ctx->pc = 0x1fa638u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
label_1fa63c:
    // 0x1fa63c: 0xc5ac00f4  lwc1        $f12, 0xF4($t5)
    ctx->pc = 0x1fa63cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1fa640:
    // 0x1fa640: 0xc56d00f8  lwc1        $f13, 0xF8($t3)
    ctx->pc = 0x1fa640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_1fa644:
    // 0x1fa644: 0xc52e00fc  lwc1        $f14, 0xFC($t1)
    ctx->pc = 0x1fa644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_1fa648:
    // 0x1fa648: 0xc44f0100  lwc1        $f15, 0x100($v0)
    ctx->pc = 0x1fa648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
label_1fa64c:
    // 0x1fa64c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fa64cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fa650:
    // 0x1fa650: 0xc04e8f8  jal         func_13A3E0
label_1fa654:
    if (ctx->pc == 0x1FA654u) {
        ctx->pc = 0x1FA658u;
        goto label_1fa658;
    }
    ctx->pc = 0x1FA650u;
    SET_GPR_U32(ctx, 31, 0x1FA658u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x1FA650u, 0x1FA658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA658u;
label_1fa658:
    // 0x1fa658: 0x26650021  addiu       $a1, $s3, 0x21
    ctx->pc = 0x1fa658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 33));
label_1fa65c:
    // 0x1fa65c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1fa65cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1fa660:
    // 0x1fa660: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1fa660u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa664:
    // 0x1fa664: 0x502823  subu        $a1, $v0, $s0
    ctx->pc = 0x1fa664u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1fa668:
    // 0x1fa668: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x1fa668u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1fa66c:
    // 0x1fa66c: 0xc52823  subu        $a1, $a2, $a1
    ctx->pc = 0x1fa66cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_1fa670:
    // 0x1fa670: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x1fa670u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1fa674:
    // 0x1fa674: 0x5d3821  addu        $a3, $v0, $sp
    ctx->pc = 0x1fa674u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1fa678:
    // 0x1fa678: 0x114940  sll         $t1, $s1, 5
    ctx->pc = 0x1fa678u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa67c:
    // 0x1fa67c: 0x1275021  addu        $t2, $t1, $a3
    ctx->pc = 0x1fa67cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
label_1fa680:
    // 0x1fa680: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1fa680u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1fa684:
    // 0x1fa684: 0x91460104  lbu         $a2, 0x104($t2)
    ctx->pc = 0x1fa684u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 260)));
label_1fa688:
    // 0x1fa688: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x1fa688u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1fa68c:
    // 0x1fa68c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fa68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fa690:
    // 0x1fa690: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1fa690u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fa694:
    // 0x1fa694: 0xc04e988  jal         func_13A620
label_1fa698:
    if (ctx->pc == 0x1FA698u) {
        ctx->pc = 0x1FA69Cu;
        goto label_1fa69c;
    }
    ctx->pc = 0x1FA694u;
    SET_GPR_U32(ctx, 31, 0x1FA69Cu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1FA694u, 0x1FA69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA69Cu;
label_1fa69c:
    // 0x1fa69c: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x1fa69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1fa6a0:
    // 0x1fa6a0: 0x70609e28  paddub      $s3, $v1, $zero
    ctx->pc = 0x1fa6a0u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1fa6a4:
    // 0x1fa6a4: 0x10000098  b           . + 4 + (0x98 << 2)
label_1fa6a8:
    if (ctx->pc == 0x1FA6A8u) {
        ctx->pc = 0x1FA6ACu;
        goto label_1fa6ac;
    }
    ctx->pc = 0x1FA6A4u;
    {
        const bool branch_taken_0x1fa6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fa6a4) {
            ctx->pc = 0x1FA908u;
            goto label_1fa908;
        }
    }
    ctx->pc = 0x1FA6ACu;
label_1fa6ac:
    // 0x1fa6ac: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1fa6acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa6b0:
    // 0x1fa6b0: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x1fa6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1fa6b4:
    // 0x1fa6b4: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1fa6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa6b8:
    // 0x1fa6b8: 0x822823  subu        $a1, $a0, $v0
    ctx->pc = 0x1fa6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1fa6bc:
    // 0x1fa6bc: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x1fa6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1fa6c0:
    // 0x1fa6c0: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x1fa6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1fa6c4:
    // 0x1fa6c4: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1fa6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa6c8:
    // 0x1fa6c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1fa6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1fa6cc:
    // 0x1fa6cc: 0x944500e8  lhu         $a1, 0xE8($v0)
    ctx->pc = 0x1fa6ccu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 232)));
label_1fa6d0:
    // 0x1fa6d0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fa6d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fa6d4:
    // 0x1fa6d4: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x1fa6d4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_1fa6d8:
    // 0x1fa6d8: 0x72a03628  paddub      $a2, $s5, $zero
    ctx->pc = 0x1fa6d8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
label_1fa6dc:
    // 0x1fa6dc: 0x8fa700c0  lw          $a3, 0xC0($sp)
    ctx->pc = 0x1fa6dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_1fa6e0:
    // 0x1fa6e0: 0x8fa800c4  lw          $t0, 0xC4($sp)
    ctx->pc = 0x1fa6e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_1fa6e4:
    // 0x1fa6e4: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x1fa6e4u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fa6e8:
    // 0x1fa6e8: 0xc0521ec  jal         func_1487B0
label_1fa6ec:
    if (ctx->pc == 0x1FA6ECu) {
        ctx->pc = 0x1FA6F0u;
        goto label_1fa6f0;
    }
    ctx->pc = 0x1FA6E8u;
    SET_GPR_U32(ctx, 31, 0x1FA6F0u);
    ctx->pc = 0x1487B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1487B0u, 0x1FA6E8u, 0x1FA6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA6F0u;
label_1fa6f0:
    // 0x1fa6f0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fa6f0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fa6f4:
    // 0x1fa6f4: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x1fa6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa6f8:
    // 0x1fa6f8: 0xb03823  subu        $a3, $a1, $s0
    ctx->pc = 0x1fa6f8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_1fa6fc:
    // 0x1fa6fc: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x1fa6fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_1fa700:
    // 0x1fa700: 0xc72023  subu        $a0, $a2, $a3
    ctx->pc = 0x1fa700u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_1fa704:
    // 0x1fa704: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1fa704u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1fa708:
    // 0x1fa708: 0x9d2821  addu        $a1, $a0, $sp
    ctx->pc = 0x1fa708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
label_1fa70c:
    // 0x1fa70c: 0x113940  sll         $a3, $s1, 5
    ctx->pc = 0x1fa70cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa710:
    // 0x1fa710: 0xe51821  addu        $v1, $a3, $a1
    ctx->pc = 0x1fa710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_1fa714:
    // 0x1fa714: 0x946600ea  lhu         $a2, 0xEA($v1)
    ctx->pc = 0x1fa714u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 234)));
label_1fa718:
    // 0x1fa718: 0x30c900ff  andi        $t1, $a2, 0xFF
    ctx->pc = 0x1fa718u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_1fa71c:
    // 0x1fa71c: 0x1090c0  sll         $s2, $s0, 3
    ctx->pc = 0x1fa71cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa720:
    // 0x1fa720: 0x2502023  subu        $a0, $s2, $s0
    ctx->pc = 0x1fa720u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_1fa724:
    // 0x1fa724: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x1fa724u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1fa728:
    // 0x1fa728: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x1fa728u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_1fa72c:
    // 0x1fa72c: 0x430c0  sll         $a2, $a0, 3
    ctx->pc = 0x1fa72cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1fa730:
    // 0x1fa730: 0xdd5021  addu        $t2, $a2, $sp
    ctx->pc = 0x1fa730u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
label_1fa734:
    // 0x1fa734: 0x112140  sll         $a0, $s1, 5
    ctx->pc = 0x1fa734u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa738:
    // 0x1fa738: 0x8a5821  addu        $t3, $a0, $t2
    ctx->pc = 0x1fa738u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
label_1fa73c:
    // 0x1fa73c: 0x1038c0  sll         $a3, $s0, 3
    ctx->pc = 0x1fa73cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa740:
    // 0x1fa740: 0xf02023  subu        $a0, $a3, $s0
    ctx->pc = 0x1fa740u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
label_1fa744:
    // 0x1fa744: 0x430c0  sll         $a2, $a0, 3
    ctx->pc = 0x1fa744u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1fa748:
    // 0x1fa748: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x1fa748u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_1fa74c:
    // 0x1fa74c: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x1fa74cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1fa750:
    // 0x1fa750: 0xbd3821  addu        $a3, $a1, $sp
    ctx->pc = 0x1fa750u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
label_1fa754:
    // 0x1fa754: 0x114140  sll         $t0, $s1, 5
    ctx->pc = 0x1fa754u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa758:
    // 0x1fa758: 0x1074021  addu        $t0, $t0, $a3
    ctx->pc = 0x1fa758u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
label_1fa75c:
    // 0x1fa75c: 0x1060c0  sll         $t4, $s0, 3
    ctx->pc = 0x1fa75cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa760:
    // 0x1fa760: 0x1902023  subu        $a0, $t4, $s0
    ctx->pc = 0x1fa760u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 16)));
label_1fa764:
    // 0x1fa764: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x1fa764u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1fa768:
    // 0x1fa768: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x1fa768u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_1fa76c:
    // 0x1fa76c: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x1fa76cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1fa770:
    // 0x1fa770: 0xbd9021  addu        $s2, $a1, $sp
    ctx->pc = 0x1fa770u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
label_1fa774:
    // 0x1fa774: 0x112940  sll         $a1, $s1, 5
    ctx->pc = 0x1fa774u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa778:
    // 0x1fa778: 0xb21021  addu        $v0, $a1, $s2
    ctx->pc = 0x1fa778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
label_1fa77c:
    // 0x1fa77c: 0x71202628  paddub      $a0, $t1, $zero
    ctx->pc = 0x1fa77cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
label_1fa780:
    // 0x1fa780: 0x956500ec  lhu         $a1, 0xEC($t3)
    ctx->pc = 0x1fa780u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 236)));
label_1fa784:
    // 0x1fa784: 0x97ab00dc  lhu         $t3, 0xDC($sp)
    ctx->pc = 0x1fa784u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
label_1fa788:
    // 0x1fa788: 0x71603628  paddub      $a2, $t3, $zero
    ctx->pc = 0x1fa788u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
label_1fa78c:
    // 0x1fa78c: 0x72803e28  paddub      $a3, $s4, $zero
    ctx->pc = 0x1fa78cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_1fa790:
    // 0x1fa790: 0x950d00ee  lhu         $t5, 0xEE($t0)
    ctx->pc = 0x1fa790u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 238)));
label_1fa794:
    // 0x1fa794: 0x71a04628  paddub      $t0, $t5, $zero
    ctx->pc = 0x1fa794u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 13), GPR_VEC(ctx, 0)));
label_1fa798:
    // 0x1fa798: 0x904900f0  lbu         $t1, 0xF0($v0)
    ctx->pc = 0x1fa798u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 240)));
label_1fa79c:
    // 0x1fa79c: 0x72a05628  paddub      $t2, $s5, $zero
    ctx->pc = 0x1fa79cu;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
label_1fa7a0:
    // 0x1fa7a0: 0xc04dc80  jal         func_137200
label_1fa7a4:
    if (ctx->pc == 0x1FA7A4u) {
        ctx->pc = 0x1FA7A8u;
        goto label_1fa7a8;
    }
    ctx->pc = 0x1FA7A0u;
    SET_GPR_U32(ctx, 31, 0x1FA7A8u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x1FA7A0u, 0x1FA7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA7A8u;
label_1fa7a8:
    // 0x1fa7a8: 0x1060c0  sll         $t4, $s0, 3
    ctx->pc = 0x1fa7a8u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa7ac:
    // 0x1fa7ac: 0x1901823  subu        $v1, $t4, $s0
    ctx->pc = 0x1fa7acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 16)));
label_1fa7b0:
    // 0x1fa7b0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1fa7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1fa7b4:
    // 0x1fa7b4: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x1fa7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1fa7b8:
    // 0x1fa7b8: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x1fa7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1fa7bc:
    // 0x1fa7bc: 0xbd3021  addu        $a2, $a1, $sp
    ctx->pc = 0x1fa7bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
label_1fa7c0:
    // 0x1fa7c0: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1fa7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa7c4:
    // 0x1fa7c4: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x1fa7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_1fa7c8:
    // 0x1fa7c8: 0x946200ea  lhu         $v0, 0xEA($v1)
    ctx->pc = 0x1fa7c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 234)));
label_1fa7cc:
    // 0x1fa7cc: 0x305f00ff  andi        $ra, $v0, 0xFF
    ctx->pc = 0x1fa7ccu;
    SET_GPR_U64(ctx, 31, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1fa7d0:
    // 0x1fa7d0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x1fa7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa7d4:
    // 0x1fa7d4: 0x701023  subu        $v0, $v1, $s0
    ctx->pc = 0x1fa7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1fa7d8:
    // 0x1fa7d8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1fa7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa7dc:
    // 0x1fa7dc: 0x625023  subu        $t2, $v1, $v0
    ctx->pc = 0x1fa7dcu;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1fa7e0:
    // 0x1fa7e0: 0xa10c0  sll         $v0, $t2, 3
    ctx->pc = 0x1fa7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
label_1fa7e4:
    // 0x1fa7e4: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x1fa7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1fa7e8:
    // 0x1fa7e8: 0x113940  sll         $a3, $s1, 5
    ctx->pc = 0x1fa7e8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa7ec:
    // 0x1fa7ec: 0xe44021  addu        $t0, $a3, $a0
    ctx->pc = 0x1fa7ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_1fa7f0:
    // 0x1fa7f0: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1fa7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa7f4:
    // 0x1fa7f4: 0x502023  subu        $a0, $v0, $s0
    ctx->pc = 0x1fa7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1fa7f8:
    // 0x1fa7f8: 0x448c0  sll         $t1, $a0, 3
    ctx->pc = 0x1fa7f8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1fa7fc:
    // 0x1fa7fc: 0x1241023  subu        $v0, $t1, $a0
    ctx->pc = 0x1fa7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
label_1fa800:
    // 0x1fa800: 0x238c0  sll         $a3, $v0, 3
    ctx->pc = 0x1fa800u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa804:
    // 0x1fa804: 0xfd5021  addu        $t2, $a3, $sp
    ctx->pc = 0x1fa804u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 29)));
label_1fa808:
    // 0x1fa808: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1fa808u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa80c:
    // 0x1fa80c: 0x4a4821  addu        $t1, $v0, $t2
    ctx->pc = 0x1fa80cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
label_1fa810:
    // 0x1fa810: 0x1050c0  sll         $t2, $s0, 3
    ctx->pc = 0x1fa810u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa814:
    // 0x1fa814: 0x150c023  subu        $t8, $t2, $s0
    ctx->pc = 0x1fa814u;
    SET_GPR_S32(ctx, 24, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 16)));
label_1fa818:
    // 0x1fa818: 0x1820c0  sll         $a0, $t8, 3
    ctx->pc = 0x1fa818u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 24), 3));
label_1fa81c:
    // 0x1fa81c: 0x98c823  subu        $t9, $a0, $t8
    ctx->pc = 0x1fa81cu;
    SET_GPR_S32(ctx, 25, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 24)));
label_1fa820:
    // 0x1fa820: 0x1930c0  sll         $a2, $t9, 3
    ctx->pc = 0x1fa820u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 25), 3));
label_1fa824:
    // 0x1fa824: 0xdd1021  addu        $v0, $a2, $sp
    ctx->pc = 0x1fa824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
label_1fa828:
    // 0x1fa828: 0x111940  sll         $v1, $s1, 5
    ctx->pc = 0x1fa828u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa82c:
    // 0x1fa82c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1fa82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1fa830:
    // 0x1fa830: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x1fa830u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa834:
    // 0x1fa834: 0x706823  subu        $t5, $v1, $s0
    ctx->pc = 0x1fa834u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1fa838:
    // 0x1fa838: 0xd70c0  sll         $t6, $t5, 3
    ctx->pc = 0x1fa838u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 13), 3));
label_1fa83c:
    // 0x1fa83c: 0x1cd7823  subu        $t7, $t6, $t5
    ctx->pc = 0x1fa83cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
label_1fa840:
    // 0x1fa840: 0xf50c0  sll         $t2, $t7, 3
    ctx->pc = 0x1fa840u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
label_1fa844:
    // 0x1fa844: 0x15d1821  addu        $v1, $t2, $sp
    ctx->pc = 0x1fa844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 29)));
label_1fa848:
    // 0x1fa848: 0x112940  sll         $a1, $s1, 5
    ctx->pc = 0x1fa848u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa84c:
    // 0x1fa84c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1fa84cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1fa850:
    // 0x1fa850: 0x73e02628  paddub      $a0, $ra, $zero
    ctx->pc = 0x1fa850u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 31), GPR_VEC(ctx, 0)));
label_1fa854:
    // 0x1fa854: 0xc50c00f4  lwc1        $f12, 0xF4($t0)
    ctx->pc = 0x1fa854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1fa858:
    // 0x1fa858: 0xc52d00f8  lwc1        $f13, 0xF8($t1)
    ctx->pc = 0x1fa858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_1fa85c:
    // 0x1fa85c: 0xc44e00fc  lwc1        $f14, 0xFC($v0)
    ctx->pc = 0x1fa85cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_1fa860:
    // 0x1fa860: 0xc46f0100  lwc1        $f15, 0x100($v1)
    ctx->pc = 0x1fa860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
label_1fa864:
    // 0x1fa864: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fa864u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fa868:
    // 0x1fa868: 0xc04e8f8  jal         func_13A3E0
label_1fa86c:
    if (ctx->pc == 0x1FA86Cu) {
        ctx->pc = 0x1FA870u;
        goto label_1fa870;
    }
    ctx->pc = 0x1FA868u;
    SET_GPR_U32(ctx, 31, 0x1FA870u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x1FA868u, 0x1FA870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA870u;
label_1fa870:
    // 0x1fa870: 0x1038c0  sll         $a3, $s0, 3
    ctx->pc = 0x1fa870u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa874:
    // 0x1fa874: 0xf05823  subu        $t3, $a3, $s0
    ctx->pc = 0x1fa874u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
label_1fa878:
    // 0x1fa878: 0xb18c0  sll         $v1, $t3, 3
    ctx->pc = 0x1fa878u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
label_1fa87c:
    // 0x1fa87c: 0x6b1023  subu        $v0, $v1, $t3
    ctx->pc = 0x1fa87cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
label_1fa880:
    // 0x1fa880: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x1fa880u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa884:
    // 0x1fa884: 0xbd3021  addu        $a2, $a1, $sp
    ctx->pc = 0x1fa884u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
label_1fa888:
    // 0x1fa888: 0x114140  sll         $t0, $s1, 5
    ctx->pc = 0x1fa888u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa88c:
    // 0x1fa88c: 0x1064821  addu        $t1, $t0, $a2
    ctx->pc = 0x1fa88cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_1fa890:
    // 0x1fa890: 0x952a00ea  lhu         $t2, 0xEA($t1)
    ctx->pc = 0x1fa890u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 234)));
label_1fa894:
    // 0x1fa894: 0x314c00ff  andi        $t4, $t2, 0xFF
    ctx->pc = 0x1fa894u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
label_1fa898:
    // 0x1fa898: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1fa898u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa89c:
    // 0x1fa89c: 0x503023  subu        $a2, $v0, $s0
    ctx->pc = 0x1fa89cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1fa8a0:
    // 0x1fa8a0: 0x640c0  sll         $t0, $a2, 3
    ctx->pc = 0x1fa8a0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_1fa8a4:
    // 0x1fa8a4: 0x1064823  subu        $t1, $t0, $a2
    ctx->pc = 0x1fa8a4u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_1fa8a8:
    // 0x1fa8a8: 0x928c0  sll         $a1, $t1, 3
    ctx->pc = 0x1fa8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
label_1fa8ac:
    // 0x1fa8ac: 0xbd2021  addu        $a0, $a1, $sp
    ctx->pc = 0x1fa8acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
label_1fa8b0:
    // 0x1fa8b0: 0x112940  sll         $a1, $s1, 5
    ctx->pc = 0x1fa8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa8b4:
    // 0x1fa8b4: 0xa43021  addu        $a2, $a1, $a0
    ctx->pc = 0x1fa8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_1fa8b8:
    // 0x1fa8b8: 0x71802628  paddub      $a0, $t4, $zero
    ctx->pc = 0x1fa8b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 12), GPR_VEC(ctx, 0)));
label_1fa8bc:
    // 0x1fa8bc: 0x90c70104  lbu         $a3, 0x104($a2)
    ctx->pc = 0x1fa8bcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 260)));
label_1fa8c0:
    // 0x1fa8c0: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x1fa8c0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1fa8c4:
    // 0x1fa8c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fa8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fa8c8:
    // 0x1fa8c8: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1fa8c8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fa8cc:
    // 0x1fa8cc: 0xc04e988  jal         func_13A620
label_1fa8d0:
    if (ctx->pc == 0x1FA8D0u) {
        ctx->pc = 0x1FA8D4u;
        goto label_1fa8d4;
    }
    ctx->pc = 0x1FA8CCu;
    SET_GPR_U32(ctx, 31, 0x1FA8D4u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1FA8CCu, 0x1FA8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA8D4u;
label_1fa8d4:
    // 0x1fa8d4: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1fa8d4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fa8d8:
    // 0x1fa8d8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1fa8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1fa8dc:
    // 0x1fa8dc: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1fa8dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1fa8e0:
    // 0x1fa8e0: 0x7080be28  paddub      $s7, $a0, $zero
    ctx->pc = 0x1fa8e0u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_1fa8e4:
    // 0x1fa8e4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x1fa8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_1fa8e8:
    // 0x1fa8e8: 0x7060f628  paddub      $fp, $v1, $zero
    ctx->pc = 0x1fa8e8u;
    SET_GPR_VEC(ctx, 30, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1fa8ec:
    // 0x1fa8ec: 0x24044000  addiu       $a0, $zero, 0x4000
    ctx->pc = 0x1fa8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_1fa8f0:
    // 0x1fa8f0: 0xafa400c8  sw          $a0, 0xC8($sp)
    ctx->pc = 0x1fa8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 4));
label_1fa8f4:
    // 0x1fa8f4: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x1fa8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_1fa8f8:
    // 0x1fa8f8: 0xafa500cc  sw          $a1, 0xCC($sp)
    ctx->pc = 0x1fa8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 5));
label_1fa8fc:
    // 0x1fa8fc: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x1fa8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_1fa900:
    // 0x1fa900: 0xa7a300de  sh          $v1, 0xDE($sp)
    ctx->pc = 0x1fa900u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 222), (uint16_t)GPR_U32(ctx, 3));
label_1fa904:
    // 0x1fa904: 0x0  nop
    ctx->pc = 0x1fa904u;
    // NOP
label_1fa908:
    // 0x1fa908: 0x2972821  addu        $a1, $s4, $s7
    ctx->pc = 0x1fa908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 23)));
label_1fa90c:
    // 0x1fa90c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1fa90cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_1fa910:
    // 0x1fa910: 0x70a0a628  paddub      $s4, $a1, $zero
    ctx->pc = 0x1fa910u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fa914:
    // 0x1fa914: 0x2be3021  addu        $a2, $s5, $fp
    ctx->pc = 0x1fa914u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 30)));
label_1fa918:
    // 0x1fa918: 0x70c0ae28  paddub      $s5, $a2, $zero
    ctx->pc = 0x1fa918u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1fa91c:
    // 0x1fa91c: 0x8fa600c0  lw          $a2, 0xC0($sp)
    ctx->pc = 0x1fa91cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_1fa920:
    // 0x1fa920: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x1fa920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_1fa924:
    // 0x1fa924: 0xc25021  addu        $t2, $a2, $v0
    ctx->pc = 0x1fa924u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_1fa928:
    // 0x1fa928: 0xafaa00c0  sw          $t2, 0xC0($sp)
    ctx->pc = 0x1fa928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 10));
label_1fa92c:
    // 0x1fa92c: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x1fa92cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_1fa930:
    // 0x1fa930: 0x8fa600cc  lw          $a2, 0xCC($sp)
    ctx->pc = 0x1fa930u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
label_1fa934:
    // 0x1fa934: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1fa934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_1fa938:
    // 0x1fa938: 0xafa200c4  sw          $v0, 0xC4($sp)
    ctx->pc = 0x1fa938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
label_1fa93c:
    // 0x1fa93c: 0x97a500dc  lhu         $a1, 0xDC($sp)
    ctx->pc = 0x1fa93cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
label_1fa940:
    // 0x1fa940: 0x97a200de  lhu         $v0, 0xDE($sp)
    ctx->pc = 0x1fa940u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 222)));
label_1fa944:
    // 0x1fa944: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x1fa944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_1fa948:
    // 0x1fa948: 0xa7a500dc  sh          $a1, 0xDC($sp)
    ctx->pc = 0x1fa948u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 220), (uint16_t)GPR_U32(ctx, 5));
label_1fa94c:
    // 0x1fa94c: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1fa94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_1fa950:
    // 0x1fa950: 0x2c24821  addu        $t1, $s6, $v0
    ctx->pc = 0x1fa950u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_1fa954:
    // 0x1fa954: 0x7120b628  paddub      $s6, $t1, $zero
    ctx->pc = 0x1fa954u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
label_1fa958:
    // 0x1fa958: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1fa958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1fa95c:
    // 0x1fa95c: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1fa95cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fa960:
    // 0x1fa960: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x1fa960u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa964:
    // 0x1fa964: 0xb01023  subu        $v0, $a1, $s0
    ctx->pc = 0x1fa964u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_1fa968:
    // 0x1fa968: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1fa968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1fa96c:
    // 0x1fa96c: 0x622823  subu        $a1, $v1, $v0
    ctx->pc = 0x1fa96cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1fa970:
    // 0x1fa970: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1fa970u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1fa974:
    // 0x1fa974: 0x7d1021  addu        $v0, $v1, $sp
    ctx->pc = 0x1fa974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1fa978:
    // 0x1fa978: 0x111940  sll         $v1, $s1, 5
    ctx->pc = 0x1fa978u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa97c:
    // 0x1fa97c: 0x623821  addu        $a3, $v1, $v0
    ctx->pc = 0x1fa97cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1fa980:
    // 0x1fa980: 0x94e800e8  lhu         $t0, 0xE8($a3)
    ctx->pc = 0x1fa980u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 232)));
label_1fa984:
    // 0x1fa984: 0x3106ffff  andi        $a2, $t0, 0xFFFF
    ctx->pc = 0x1fa984u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
label_1fa988:
    // 0x1fa988: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x1fa988u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa98c:
    // 0x1fa98c: 0xb03823  subu        $a3, $a1, $s0
    ctx->pc = 0x1fa98cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_1fa990:
    // 0x1fa990: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x1fa990u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_1fa994:
    // 0x1fa994: 0x473823  subu        $a3, $v0, $a3
    ctx->pc = 0x1fa994u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_1fa998:
    // 0x1fa998: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x1fa998u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_1fa99c:
    // 0x1fa99c: 0xfd1021  addu        $v0, $a3, $sp
    ctx->pc = 0x1fa99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 29)));
label_1fa9a0:
    // 0x1fa9a0: 0x116940  sll         $t5, $s1, 5
    ctx->pc = 0x1fa9a0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa9a4:
    // 0x1fa9a4: 0x1a21021  addu        $v0, $t5, $v0
    ctx->pc = 0x1fa9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
label_1fa9a8:
    // 0x1fa9a8: 0x944700ea  lhu         $a3, 0xEA($v0)
    ctx->pc = 0x1fa9a8u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 234)));
label_1fa9ac:
    // 0x1fa9ac: 0x30eeffff  andi        $t6, $a3, 0xFFFF
    ctx->pc = 0x1fa9acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
label_1fa9b0:
    // 0x1fa9b0: 0xce1825  or          $v1, $a2, $t6
    ctx->pc = 0x1fa9b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 14));
label_1fa9b4:
    // 0x1fa9b4: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1fa9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fa9b8:
    // 0x1fa9b8: 0x502023  subu        $a0, $v0, $s0
    ctx->pc = 0x1fa9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1fa9bc:
    // 0x1fa9bc: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1fa9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1fa9c0:
    // 0x1fa9c0: 0x446023  subu        $t4, $v0, $a0
    ctx->pc = 0x1fa9c0u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1fa9c4:
    // 0x1fa9c4: 0xc20c0  sll         $a0, $t4, 3
    ctx->pc = 0x1fa9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
label_1fa9c8:
    // 0x1fa9c8: 0x9d4021  addu        $t0, $a0, $sp
    ctx->pc = 0x1fa9c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
label_1fa9cc:
    // 0x1fa9cc: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1fa9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_1fa9d0:
    // 0x1fa9d0: 0x485021  addu        $t2, $v0, $t0
    ctx->pc = 0x1fa9d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_1fa9d4:
    // 0x1fa9d4: 0x954200ec  lhu         $v0, 0xEC($t2)
    ctx->pc = 0x1fa9d4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 236)));
label_1fa9d8:
    // 0x1fa9d8: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1fa9d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1fa9dc:
    // 0x1fa9dc: 0x6102b  sltu        $v0, $zero, $a2
    ctx->pc = 0x1fa9dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_1fa9e0:
    // 0x1fa9e0: 0x435825  or          $t3, $v0, $v1
    ctx->pc = 0x1fa9e0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_1fa9e4:
    // 0x1fa9e4: 0x11600004  beqz        $t3, . + 4 + (0x4 << 2)
label_1fa9e8:
    if (ctx->pc == 0x1FA9E8u) {
        ctx->pc = 0x1FA9ECu;
        goto label_1fa9ec;
    }
    ctx->pc = 0x1FA9E4u;
    {
        const bool branch_taken_0x1fa9e4 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fa9e4) {
            ctx->pc = 0x1FA9F8u;
            goto label_1fa9f8;
        }
    }
    ctx->pc = 0x1FA9ECu;
label_1fa9ec:
    // 0x1fa9ec: 0x2a22000c  slti        $v0, $s1, 0xC
    ctx->pc = 0x1fa9ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)12) ? 1 : 0);
label_1fa9f0:
    // 0x1fa9f0: 0x1440fab0  bnez        $v0, . + 4 + (-0x550 << 2)
label_1fa9f4:
    if (ctx->pc == 0x1FA9F4u) {
        ctx->pc = 0x1FA9F8u;
        goto label_1fa9f8;
    }
    ctx->pc = 0x1FA9F0u;
    {
        const bool branch_taken_0x1fa9f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fa9f0) {
            ctx->pc = 0x1F94B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f94b4;
        }
    }
    ctx->pc = 0x1FA9F8u;
label_1fa9f8:
    // 0x1fa9f8: 0x3c06019e  lui         $a2, 0x19E
    ctx->pc = 0x1fa9f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)414 << 16));
label_1fa9fc:
    // 0x1fa9fc: 0x34c91000  ori         $t1, $a2, 0x1000
    ctx->pc = 0x1fa9fcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4096);
label_1faa00:
    // 0x1faa00: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1faa00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
label_1faa04:
    // 0x1faa04: 0x3a10821  addu        $at, $sp, $at
    ctx->pc = 0x1faa04u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 1)));
label_1faa08:
    // 0x1faa08: 0x942288e0  lhu         $v0, -0x7720($at)
    ctx->pc = 0x1faa08u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294936800)));
label_1faa0c:
    // 0x1faa0c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1faa0cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1faa10:
    // 0x1faa10: 0x71202e28  paddub      $a1, $t1, $zero
    ctx->pc = 0x1faa10u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
label_1faa14:
    // 0x1faa14: 0xc04db6c  jal         func_136DB0
label_1faa18:
    if (ctx->pc == 0x1FAA18u) {
        ctx->pc = 0x1FAA1Cu;
        goto label_1faa1c;
    }
    ctx->pc = 0x1FAA14u;
    SET_GPR_U32(ctx, 31, 0x1FAA1Cu);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x1FAA14u, 0x1FAA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAA1Cu;
label_1faa1c:
    // 0x1faa1c: 0x70404628  paddub      $t0, $v0, $zero
    ctx->pc = 0x1faa1cu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1faa20:
    // 0x1faa20: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1faa20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
label_1faa24:
    // 0x1faa24: 0x3a10821  addu        $at, $sp, $at
    ctx->pc = 0x1faa24u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 1)));
label_1faa28:
    // 0x1faa28: 0x942988e8  lhu         $t1, -0x7718($at)
    ctx->pc = 0x1faa28u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294936808)));
label_1faa2c:
    // 0x1faa2c: 0x3126ffff  andi        $a2, $t1, 0xFFFF
    ctx->pc = 0x1faa2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
label_1faa30:
    // 0x1faa30: 0x30d8ffff  andi        $t8, $a2, 0xFFFF
    ctx->pc = 0x1faa30u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_1faa34:
    // 0x1faa34: 0x3c09019e  lui         $t1, 0x19E
    ctx->pc = 0x1faa34u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)414 << 16));
label_1faa38:
    // 0x1faa38: 0x35281000  ori         $t0, $t1, 0x1000
    ctx->pc = 0x1faa38u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)4096);
label_1faa3c:
    // 0x1faa3c: 0x3c020193  lui         $v0, 0x193
    ctx->pc = 0x1faa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)403 << 16));
label_1faa40:
    // 0x1faa40: 0x344a1000  ori         $t2, $v0, 0x1000
    ctx->pc = 0x1faa40u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_1faa44:
    // 0x1faa44: 0x73002628  paddub      $a0, $t8, $zero
    ctx->pc = 0x1faa44u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 24), GPR_VEC(ctx, 0)));
label_1faa48:
    // 0x1faa48: 0x71002e28  paddub      $a1, $t0, $zero
    ctx->pc = 0x1faa48u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
label_1faa4c:
    // 0x1faa4c: 0x71403628  paddub      $a2, $t2, $zero
    ctx->pc = 0x1faa4cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
label_1faa50:
    // 0x1faa50: 0xc04d87c  jal         func_1361F0
label_1faa54:
    if (ctx->pc == 0x1FAA54u) {
        ctx->pc = 0x1FAA58u;
        goto label_1faa58;
    }
    ctx->pc = 0x1FAA50u;
    SET_GPR_U32(ctx, 31, 0x1FAA58u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1FAA50u, 0x1FAA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAA58u;
label_1faa58:
    // 0x1faa58: 0x1050c0  sll         $t2, $s0, 3
    ctx->pc = 0x1faa58u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1faa5c:
    // 0x1faa5c: 0x1501023  subu        $v0, $t2, $s0
    ctx->pc = 0x1faa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 16)));
label_1faa60:
    // 0x1faa60: 0x238c0  sll         $a3, $v0, 3
    ctx->pc = 0x1faa60u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1faa64:
    // 0x1faa64: 0xe21823  subu        $v1, $a3, $v0
    ctx->pc = 0x1faa64u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_1faa68:
    // 0x1faa68: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1faa68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1faa6c:
    // 0x1faa6c: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x1faa6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1faa70:
    // 0x1faa70: 0x946200e4  lhu         $v0, 0xE4($v1)
    ctx->pc = 0x1faa70u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 228)));
label_1faa74:
    // 0x1faa74: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
label_1faa78:
    if (ctx->pc == 0x1FAA78u) {
        ctx->pc = 0x1FAA7Cu;
        goto label_1faa7c;
    }
    ctx->pc = 0x1FAA74u;
    {
        const bool branch_taken_0x1faa74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1faa74) {
            ctx->pc = 0x1FAB1Cu;
            goto label_1fab1c;
        }
    }
    ctx->pc = 0x1FAA7Cu;
label_1faa7c:
    // 0x1faa7c: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1faa7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
label_1faa80:
    // 0x1faa80: 0x3a10821  addu        $at, $sp, $at
    ctx->pc = 0x1faa80u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 1)));
label_1faa84:
    // 0x1faa84: 0x942f88e8  lhu         $t7, -0x7718($at)
    ctx->pc = 0x1faa84u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294936808)));
label_1faa88:
    // 0x1faa88: 0x25ed0001  addiu       $t5, $t7, 0x1
    ctx->pc = 0x1faa88u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_1faa8c:
    // 0x1faa8c: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1faa8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
label_1faa90:
    // 0x1faa90: 0x3a10821  addu        $at, $sp, $at
    ctx->pc = 0x1faa90u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 1)));
label_1faa94:
    // 0x1faa94: 0xa42d88e8  sh          $t5, -0x7718($at)
    ctx->pc = 0x1faa94u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 4294936808), (uint16_t)GPR_U32(ctx, 13));
label_1faa98:
    // 0x1faa98: 0x3c03019e  lui         $v1, 0x19E
    ctx->pc = 0x1faa98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)414 << 16));
label_1faa9c:
    // 0x1faa9c: 0x34651000  ori         $a1, $v1, 0x1000
    ctx->pc = 0x1faa9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
label_1faaa0:
    // 0x1faaa0: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1faaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
label_1faaa4:
    // 0x1faaa4: 0x34468000  ori         $a2, $v0, 0x8000
    ctx->pc = 0x1faaa4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_1faaa8:
    // 0x1faaa8: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1faaa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
label_1faaac:
    // 0x1faaac: 0x3a10821  addu        $at, $sp, $at
    ctx->pc = 0x1faaacu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 1)));
label_1faab0:
    // 0x1faab0: 0x942488e8  lhu         $a0, -0x7718($at)
    ctx->pc = 0x1faab0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294936808)));
label_1faab4:
    // 0x1faab4: 0xc04d87c  jal         func_1361F0
label_1faab8:
    if (ctx->pc == 0x1FAAB8u) {
        ctx->pc = 0x1FAABCu;
        goto label_1faabc;
    }
    ctx->pc = 0x1FAAB4u;
    SET_GPR_U32(ctx, 31, 0x1FAABCu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1FAAB4u, 0x1FAABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAABCu;
label_1faabc:
    // 0x1faabc: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1faabcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
label_1faac0:
    // 0x1faac0: 0x3a10821  addu        $at, $sp, $at
    ctx->pc = 0x1faac0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 1)));
label_1faac4:
    // 0x1faac4: 0x942e88e8  lhu         $t6, -0x7718($at)
    ctx->pc = 0x1faac4u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294936808)));
label_1faac8:
    // 0x1faac8: 0x25cb0001  addiu       $t3, $t6, 0x1
    ctx->pc = 0x1faac8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_1faacc:
    // 0x1faacc: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1faaccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
label_1faad0:
    // 0x1faad0: 0x3a10821  addu        $at, $sp, $at
    ctx->pc = 0x1faad0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 1)));
label_1faad4:
    // 0x1faad4: 0xa42b88e8  sh          $t3, -0x7718($at)
    ctx->pc = 0x1faad4u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 4294936808), (uint16_t)GPR_U32(ctx, 11));
label_1faad8:
    // 0x1faad8: 0x3c08019e  lui         $t0, 0x19E
    ctx->pc = 0x1faad8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)414 << 16));
label_1faadc:
    // 0x1faadc: 0x35051000  ori         $a1, $t0, 0x1000
    ctx->pc = 0x1faadcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)4096);
label_1faae0:
    // 0x1faae0: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1faae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
label_1faae4:
    // 0x1faae4: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1faae4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
label_1faae8:
    // 0x1faae8: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1faae8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
label_1faaec:
    // 0x1faaec: 0x3a10821  addu        $at, $sp, $at
    ctx->pc = 0x1faaecu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 1)));
label_1faaf0:
    // 0x1faaf0: 0x942488e8  lhu         $a0, -0x7718($at)
    ctx->pc = 0x1faaf0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294936808)));
label_1faaf4:
    // 0x1faaf4: 0xc04d87c  jal         func_1361F0
label_1faaf8:
    if (ctx->pc == 0x1FAAF8u) {
        ctx->pc = 0x1FAAFCu;
        goto label_1faafc;
    }
    ctx->pc = 0x1FAAF4u;
    SET_GPR_U32(ctx, 31, 0x1FAAFCu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1FAAF4u, 0x1FAAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAAFCu;
label_1faafc:
    // 0x1faafc: 0x3c0900a1  lui         $t1, 0xA1
    ctx->pc = 0x1faafcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)161 << 16));
label_1fab00:
    // 0x1fab00: 0x352c8000  ori         $t4, $t1, 0x8000
    ctx->pc = 0x1fab00u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)32768);
label_1fab04:
    // 0x1fab04: 0x3c0500a1  lui         $a1, 0xA1
    ctx->pc = 0x1fab04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)161 << 16));
label_1fab08:
    // 0x1fab08: 0x34a67000  ori         $a2, $a1, 0x7000
    ctx->pc = 0x1fab08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28672);
label_1fab0c:
    // 0x1fab0c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fab0cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fab10:
    // 0x1fab10: 0x71802e28  paddub      $a1, $t4, $zero
    ctx->pc = 0x1fab10u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 12), GPR_VEC(ctx, 0)));
label_1fab14:
    // 0x1fab14: 0xc054bb4  jal         func_152ED0
label_1fab18:
    if (ctx->pc == 0x1FAB18u) {
        ctx->pc = 0x1FAB1Cu;
        goto label_1fab1c;
    }
    ctx->pc = 0x1FAB14u;
    SET_GPR_U32(ctx, 31, 0x1FAB1Cu);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x1FAB14u, 0x1FAB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAB1Cu;
label_1fab1c:
    // 0x1fab1c: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x1fab1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_1fab20:
    // 0x1fab20: 0x901823  subu        $v1, $a0, $s0
    ctx->pc = 0x1fab20u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_1fab24:
    // 0x1fab24: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1fab24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1fab28:
    // 0x1fab28: 0x433823  subu        $a3, $v0, $v1
    ctx->pc = 0x1fab28u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1fab2c:
    // 0x1fab2c: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x1fab2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_1fab30:
    // 0x1fab30: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1fab30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1fab34:
    // 0x1fab34: 0x944500e6  lhu         $a1, 0xE6($v0)
    ctx->pc = 0x1fab34u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 230)));
label_1fab38:
    // 0x1fab38: 0x10a00056  beqz        $a1, . + 4 + (0x56 << 2)
label_1fab3c:
    if (ctx->pc == 0x1FAB3Cu) {
        ctx->pc = 0x1FAB40u;
        goto label_1fab40;
    }
    ctx->pc = 0x1FAB38u;
    {
        const bool branch_taken_0x1fab38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fab38) {
            ctx->pc = 0x1FAC94u;
            goto label_1fac94;
        }
    }
    ctx->pc = 0x1FAB40u;
label_1fab40:
    // 0x1fab40: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1fab40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1fab44:
    // 0x1fab44: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x1fab44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
label_1fab48:
    // 0x1fab48: 0x3c050006  lui         $a1, 0x6
    ctx->pc = 0x1fab48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)6 << 16));
label_1fab4c:
    // 0x1fab4c: 0x34a2b000  ori         $v0, $a1, 0xB000
    ctx->pc = 0x1fab4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)45056);
label_1fab50:
    // 0x1fab50: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1fab50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
label_1fab54:
    // 0x1fab54: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1fab54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1fab58:
    // 0x1fab58: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x1fab58u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1fab5c:
    // 0x1fab5c: 0x2405026b  addiu       $a1, $zero, 0x26B
    ctx->pc = 0x1fab5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 619));
label_1fab60:
    // 0x1fab60: 0x240207db  addiu       $v0, $zero, 0x7DB
    ctx->pc = 0x1fab60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2011));
label_1fab64:
    // 0x1fab64: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1fab64u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fab68:
    // 0x1fab68: 0x24070088  addiu       $a3, $zero, 0x88
    ctx->pc = 0x1fab68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
label_1fab6c:
    // 0x1fab6c: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x1fab6cu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fab70:
    // 0x1fab70: 0x24090016  addiu       $t1, $zero, 0x16
    ctx->pc = 0x1fab70u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_1fab74:
    // 0x1fab74: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x1fab74u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1fab78:
    // 0x1fab78: 0x70005e28  paddub      $t3, $zero, $zero
    ctx->pc = 0x1fab78u;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fab7c:
    // 0x1fab7c: 0xc054810  jal         func_152040
label_1fab80:
    if (ctx->pc == 0x1FAB80u) {
        ctx->pc = 0x1FAB84u;
        goto label_1fab84;
    }
    ctx->pc = 0x1FAB7Cu;
    SET_GPR_U32(ctx, 31, 0x1FAB84u);
    ctx->pc = 0x152040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152040u, 0x1FAB7Cu, 0x1FAB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAB84u;
label_1fab84:
    // 0x1fab84: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1fab84u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fab88:
    // 0x1fab88: 0x3c02c378  lui         $v0, 0xC378
    ctx->pc = 0x1fab88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50040 << 16));
label_1fab8c:
    // 0x1fab8c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fab8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1fab90:
    // 0x1fab90: 0x3c02c2e0  lui         $v0, 0xC2E0
    ctx->pc = 0x1fab90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49888 << 16));
label_1fab94:
    // 0x1fab94: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fab94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1fab98:
    // 0x1fab98: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1fab98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
label_1fab9c:
    // 0x1fab9c: 0x34434f80  ori         $v1, $v0, 0x4F80
    ctx->pc = 0x1fab9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20352);
label_1faba0:
    // 0x1faba0: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x1faba0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1faba4:
    // 0x1faba4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1faba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1faba8:
    // 0x1faba8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1faba8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fabac:
    // 0x1fabac: 0xc054a88  jal         func_152A20
label_1fabb0:
    if (ctx->pc == 0x1FABB0u) {
        ctx->pc = 0x1FABB4u;
        goto label_1fabb4;
    }
    ctx->pc = 0x1FABACu;
    SET_GPR_U32(ctx, 31, 0x1FABB4u);
    ctx->pc = 0x152A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152A20u, 0x1FABACu, 0x1FABB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FABB4u;
label_1fabb4:
    // 0x1fabb4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fabb4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fabb8:
    // 0x1fabb8: 0x3c0200a4  lui         $v0, 0xA4
    ctx->pc = 0x1fabb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)164 << 16));
label_1fabbc:
    // 0x1fabbc: 0x3445c000  ori         $a1, $v0, 0xC000
    ctx->pc = 0x1fabbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
label_1fabc0:
    // 0x1fabc0: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x1fabc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
label_1fabc4:
    // 0x1fabc4: 0x34435000  ori         $v1, $v0, 0x5000
    ctx->pc = 0x1fabc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
label_1fabc8:
    // 0x1fabc8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fabc8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fabcc:
    // 0x1fabcc: 0x70603628  paddub      $a2, $v1, $zero
    ctx->pc = 0x1fabccu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1fabd0:
    // 0x1fabd0: 0xc04d87c  jal         func_1361F0
label_1fabd4:
    if (ctx->pc == 0x1FABD4u) {
        ctx->pc = 0x1FABD8u;
        goto label_1fabd8;
    }
    ctx->pc = 0x1FABD0u;
    SET_GPR_U32(ctx, 31, 0x1FABD8u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1FABD0u, 0x1FABD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FABD8u;
label_1fabd8:
    // 0x1fabd8: 0x3c0700a4  lui         $a3, 0xA4
    ctx->pc = 0x1fabd8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)164 << 16));
label_1fabdc:
    // 0x1fabdc: 0x34e5c000  ori         $a1, $a3, 0xC000
    ctx->pc = 0x1fabdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)49152);
label_1fabe0:
    // 0x1fabe0: 0x3c0401ad  lui         $a0, 0x1AD
    ctx->pc = 0x1fabe0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)429 << 16));
label_1fabe4:
    // 0x1fabe4: 0x34866000  ori         $a2, $a0, 0x6000
    ctx->pc = 0x1fabe4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24576);
label_1fabe8:
    // 0x1fabe8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1fabe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fabec:
    // 0x1fabec: 0xc04d87c  jal         func_1361F0
label_1fabf0:
    if (ctx->pc == 0x1FABF0u) {
        ctx->pc = 0x1FABF4u;
        goto label_1fabf4;
    }
    ctx->pc = 0x1FABECu;
    SET_GPR_U32(ctx, 31, 0x1FABF4u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1FABECu, 0x1FABF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FABF4u;
label_1fabf4:
    // 0x1fabf4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fabf4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fabf8:
    // 0x1fabf8: 0x3c0300a4  lui         $v1, 0xA4
    ctx->pc = 0x1fabf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)164 << 16));
label_1fabfc:
    // 0x1fabfc: 0x3467c000  ori         $a3, $v1, 0xC000
    ctx->pc = 0x1fabfcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49152);
label_1fac00:
    // 0x1fac00: 0x3c0900a2  lui         $t1, 0xA2
    ctx->pc = 0x1fac00u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)162 << 16));
label_1fac04:
    // 0x1fac04: 0x35268000  ori         $a2, $t1, 0x8000
    ctx->pc = 0x1fac04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)32768);
label_1fac08:
    // 0x1fac08: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x1fac08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1fac0c:
    // 0x1fac0c: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x1fac0cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
label_1fac10:
    // 0x1fac10: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x1fac10u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1fac14:
    // 0x1fac14: 0xc04d87c  jal         func_1361F0
label_1fac18:
    if (ctx->pc == 0x1FAC18u) {
        ctx->pc = 0x1FAC1Cu;
        goto label_1fac1c;
    }
    ctx->pc = 0x1FAC14u;
    SET_GPR_U32(ctx, 31, 0x1FAC1Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1FAC14u, 0x1FAC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAC1Cu;
label_1fac1c:
    // 0x1fac1c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fac1cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fac20:
    // 0x1fac20: 0x3c0400a4  lui         $a0, 0xA4
    ctx->pc = 0x1fac20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)164 << 16));
label_1fac24:
    // 0x1fac24: 0x3485c000  ori         $a1, $a0, 0xC000
    ctx->pc = 0x1fac24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)49152);
label_1fac28:
    // 0x1fac28: 0x3c0a00a2  lui         $t2, 0xA2
    ctx->pc = 0x1fac28u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)162 << 16));
label_1fac2c:
    // 0x1fac2c: 0x35469000  ori         $a2, $t2, 0x9000
    ctx->pc = 0x1fac2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)36864);
label_1fac30:
    // 0x1fac30: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1fac30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1fac34:
    // 0x1fac34: 0xc04d87c  jal         func_1361F0
label_1fac38:
    if (ctx->pc == 0x1FAC38u) {
        ctx->pc = 0x1FAC3Cu;
        goto label_1fac3c;
    }
    ctx->pc = 0x1FAC34u;
    SET_GPR_U32(ctx, 31, 0x1FAC3Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1FAC34u, 0x1FAC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAC3Cu;
label_1fac3c:
    // 0x1fac3c: 0x70405e28  paddub      $t3, $v0, $zero
    ctx->pc = 0x1fac3cu;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fac40:
    // 0x1fac40: 0x3c0401ad  lui         $a0, 0x1AD
    ctx->pc = 0x1fac40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)429 << 16));
label_1fac44:
    // 0x1fac44: 0x34876000  ori         $a3, $a0, 0x6000
    ctx->pc = 0x1fac44u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24576);
label_1fac48:
    // 0x1fac48: 0x3c0401ad  lui         $a0, 0x1AD
    ctx->pc = 0x1fac48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)429 << 16));
label_1fac4c:
    // 0x1fac4c: 0x34865000  ori         $a2, $a0, 0x5000
    ctx->pc = 0x1fac4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20480);
label_1fac50:
    // 0x1fac50: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1fac50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1fac54:
    // 0x1fac54: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fac54u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fac58:
    // 0x1fac58: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x1fac58u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1fac5c:
    // 0x1fac5c: 0xc054bb4  jal         func_152ED0
label_1fac60:
    if (ctx->pc == 0x1FAC60u) {
        ctx->pc = 0x1FAC64u;
        goto label_1fac64;
    }
    ctx->pc = 0x1FAC5Cu;
    SET_GPR_U32(ctx, 31, 0x1FAC64u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x1FAC5Cu, 0x1FAC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAC64u;
label_1fac64:
    // 0x1fac64: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1fac64u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fac68:
    // 0x1fac68: 0x3c0800a2  lui         $t0, 0xA2
    ctx->pc = 0x1fac68u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)162 << 16));
label_1fac6c:
    // 0x1fac6c: 0x35089000  ori         $t0, $t0, 0x9000
    ctx->pc = 0x1fac6cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)36864);
label_1fac70:
    // 0x1fac70: 0x3c0400a2  lui         $a0, 0xA2
    ctx->pc = 0x1fac70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)162 << 16));
label_1fac74:
    // 0x1fac74: 0x348c8000  ori         $t4, $a0, 0x8000
    ctx->pc = 0x1fac74u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32768);
label_1fac78:
    // 0x1fac78: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fac78u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fac7c:
    // 0x1fac7c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1fac7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1fac80:
    // 0x1fac80: 0x71003628  paddub      $a2, $t0, $zero
    ctx->pc = 0x1fac80u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
label_1fac84:
    // 0x1fac84: 0x71803e28  paddub      $a3, $t4, $zero
    ctx->pc = 0x1fac84u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 12), GPR_VEC(ctx, 0)));
label_1fac88:
    // 0x1fac88: 0xc057a6c  jal         func_15E9B0
label_1fac8c:
    if (ctx->pc == 0x1FAC8Cu) {
        ctx->pc = 0x1FAC90u;
        goto label_1fac90;
    }
    ctx->pc = 0x1FAC88u;
    SET_GPR_U32(ctx, 31, 0x1FAC90u);
    ctx->pc = 0x15E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E9B0u, 0x1FAC88u, 0x1FAC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAC90u;
label_1fac90:
    // 0x1fac90: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fac90u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fac94:
    // 0x1fac94: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fac94u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fac98:
    // 0x1fac98: 0x3c120193  lui         $s2, 0x193
    ctx->pc = 0x1fac98u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)403 << 16));
label_1fac9c:
    // 0x1fac9c: 0x36451000  ori         $a1, $s2, 0x1000
    ctx->pc = 0x1fac9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)4096);
label_1faca0:
    // 0x1faca0: 0xc07bd90  jal         func_1EF640
label_1faca4:
    if (ctx->pc == 0x1FACA4u) {
        ctx->pc = 0x1FACA8u;
        goto label_1faca8;
    }
    ctx->pc = 0x1FACA0u;
    SET_GPR_U32(ctx, 31, 0x1FACA8u);
    ctx->pc = 0x1EF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF640u, 0x1FACA0u, 0x1FACA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FACA8u;
label_1faca8:
    // 0x1faca8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1faca8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1facac:
    // 0x1facac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1facacu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1facb0:
    // 0x1facb0: 0xc07bde0  jal         func_1EF780
label_1facb4:
    if (ctx->pc == 0x1FACB4u) {
        ctx->pc = 0x1FACB8u;
        goto label_1facb8;
    }
    ctx->pc = 0x1FACB0u;
    SET_GPR_U32(ctx, 31, 0x1FACB8u);
    ctx->pc = 0x1EF780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF780u, 0x1FACB0u, 0x1FACB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FACB8u;
label_1facb8:
    // 0x1facb8: 0x7bbf00a0  lq          $ra, 0xA0($sp)
    ctx->pc = 0x1facb8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1facbc:
    // 0x1facbc: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1facbcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1facc0:
    // 0x1facc0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1facc0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1facc4:
    // 0x1facc4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1facc4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1facc8:
    // 0x1facc8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1facc8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1faccc:
    // 0x1faccc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1facccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1facd0:
    // 0x1facd0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1facd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1facd4:
    // 0x1facd4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1facd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1facd8:
    // 0x1facd8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1facd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1facdc:
    // 0x1facdc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1facdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1face0:
    // 0x1face0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1face0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_1face4:
    // 0x1face4: 0x342188f0  ori         $at, $at, 0x88F0
    ctx->pc = 0x1face4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)35056);
label_1face8:
    // 0x1face8: 0x3a1e821  addu        $sp, $sp, $at
    ctx->pc = 0x1face8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 1)));
label_1facec:
    // 0x1facec: 0x3e00008  jr          $ra
label_1facf0:
    if (ctx->pc == 0x1FACF0u) {
        ctx->pc = 0x1FACF4u;
        goto label_1facf4;
    }
    ctx->pc = 0x1FACECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FACECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FACF4u;
label_1facf4:
    // 0x1facf4: 0x0  nop
    ctx->pc = 0x1facf4u;
    // NOP
label_1facf8:
    // 0x1facf8: 0x0  nop
    ctx->pc = 0x1facf8u;
    // NOP
label_1facfc:
    // 0x1facfc: 0x0  nop
    ctx->pc = 0x1facfcu;
    // NOP
    ctx->pc = 0x1fad00u;
}
