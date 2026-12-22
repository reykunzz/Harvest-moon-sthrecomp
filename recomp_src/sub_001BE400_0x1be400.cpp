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

// Function: sub_001BE400
// Address: 0x1be400 - 0x1beb90
void sub_001BE400_0x1be400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE400_0x1be400");
#endif

    switch (ctx->pc) {
        case 0x1be400u: goto label_1be400;
        case 0x1be404u: goto label_1be404;
        case 0x1be408u: goto label_1be408;
        case 0x1be40cu: goto label_1be40c;
        case 0x1be410u: goto label_1be410;
        case 0x1be414u: goto label_1be414;
        case 0x1be418u: goto label_1be418;
        case 0x1be41cu: goto label_1be41c;
        case 0x1be420u: goto label_1be420;
        case 0x1be424u: goto label_1be424;
        case 0x1be428u: goto label_1be428;
        case 0x1be42cu: goto label_1be42c;
        case 0x1be430u: goto label_1be430;
        case 0x1be434u: goto label_1be434;
        case 0x1be438u: goto label_1be438;
        case 0x1be43cu: goto label_1be43c;
        case 0x1be440u: goto label_1be440;
        case 0x1be444u: goto label_1be444;
        case 0x1be448u: goto label_1be448;
        case 0x1be44cu: goto label_1be44c;
        case 0x1be450u: goto label_1be450;
        case 0x1be454u: goto label_1be454;
        case 0x1be458u: goto label_1be458;
        case 0x1be45cu: goto label_1be45c;
        case 0x1be460u: goto label_1be460;
        case 0x1be464u: goto label_1be464;
        case 0x1be468u: goto label_1be468;
        case 0x1be46cu: goto label_1be46c;
        case 0x1be470u: goto label_1be470;
        case 0x1be474u: goto label_1be474;
        case 0x1be478u: goto label_1be478;
        case 0x1be47cu: goto label_1be47c;
        case 0x1be480u: goto label_1be480;
        case 0x1be484u: goto label_1be484;
        case 0x1be488u: goto label_1be488;
        case 0x1be48cu: goto label_1be48c;
        case 0x1be490u: goto label_1be490;
        case 0x1be494u: goto label_1be494;
        case 0x1be498u: goto label_1be498;
        case 0x1be49cu: goto label_1be49c;
        case 0x1be4a0u: goto label_1be4a0;
        case 0x1be4a4u: goto label_1be4a4;
        case 0x1be4a8u: goto label_1be4a8;
        case 0x1be4acu: goto label_1be4ac;
        case 0x1be4b0u: goto label_1be4b0;
        case 0x1be4b4u: goto label_1be4b4;
        case 0x1be4b8u: goto label_1be4b8;
        case 0x1be4bcu: goto label_1be4bc;
        case 0x1be4c0u: goto label_1be4c0;
        case 0x1be4c4u: goto label_1be4c4;
        case 0x1be4c8u: goto label_1be4c8;
        case 0x1be4ccu: goto label_1be4cc;
        case 0x1be4d0u: goto label_1be4d0;
        case 0x1be4d4u: goto label_1be4d4;
        case 0x1be4d8u: goto label_1be4d8;
        case 0x1be4dcu: goto label_1be4dc;
        case 0x1be4e0u: goto label_1be4e0;
        case 0x1be4e4u: goto label_1be4e4;
        case 0x1be4e8u: goto label_1be4e8;
        case 0x1be4ecu: goto label_1be4ec;
        case 0x1be4f0u: goto label_1be4f0;
        case 0x1be4f4u: goto label_1be4f4;
        case 0x1be4f8u: goto label_1be4f8;
        case 0x1be4fcu: goto label_1be4fc;
        case 0x1be500u: goto label_1be500;
        case 0x1be504u: goto label_1be504;
        case 0x1be508u: goto label_1be508;
        case 0x1be50cu: goto label_1be50c;
        case 0x1be510u: goto label_1be510;
        case 0x1be514u: goto label_1be514;
        case 0x1be518u: goto label_1be518;
        case 0x1be51cu: goto label_1be51c;
        case 0x1be520u: goto label_1be520;
        case 0x1be524u: goto label_1be524;
        case 0x1be528u: goto label_1be528;
        case 0x1be52cu: goto label_1be52c;
        case 0x1be530u: goto label_1be530;
        case 0x1be534u: goto label_1be534;
        case 0x1be538u: goto label_1be538;
        case 0x1be53cu: goto label_1be53c;
        case 0x1be540u: goto label_1be540;
        case 0x1be544u: goto label_1be544;
        case 0x1be548u: goto label_1be548;
        case 0x1be54cu: goto label_1be54c;
        case 0x1be550u: goto label_1be550;
        case 0x1be554u: goto label_1be554;
        case 0x1be558u: goto label_1be558;
        case 0x1be55cu: goto label_1be55c;
        case 0x1be560u: goto label_1be560;
        case 0x1be564u: goto label_1be564;
        case 0x1be568u: goto label_1be568;
        case 0x1be56cu: goto label_1be56c;
        case 0x1be570u: goto label_1be570;
        case 0x1be574u: goto label_1be574;
        case 0x1be578u: goto label_1be578;
        case 0x1be57cu: goto label_1be57c;
        case 0x1be580u: goto label_1be580;
        case 0x1be584u: goto label_1be584;
        case 0x1be588u: goto label_1be588;
        case 0x1be58cu: goto label_1be58c;
        case 0x1be590u: goto label_1be590;
        case 0x1be594u: goto label_1be594;
        case 0x1be598u: goto label_1be598;
        case 0x1be59cu: goto label_1be59c;
        case 0x1be5a0u: goto label_1be5a0;
        case 0x1be5a4u: goto label_1be5a4;
        case 0x1be5a8u: goto label_1be5a8;
        case 0x1be5acu: goto label_1be5ac;
        case 0x1be5b0u: goto label_1be5b0;
        case 0x1be5b4u: goto label_1be5b4;
        case 0x1be5b8u: goto label_1be5b8;
        case 0x1be5bcu: goto label_1be5bc;
        case 0x1be5c0u: goto label_1be5c0;
        case 0x1be5c4u: goto label_1be5c4;
        case 0x1be5c8u: goto label_1be5c8;
        case 0x1be5ccu: goto label_1be5cc;
        case 0x1be5d0u: goto label_1be5d0;
        case 0x1be5d4u: goto label_1be5d4;
        case 0x1be5d8u: goto label_1be5d8;
        case 0x1be5dcu: goto label_1be5dc;
        case 0x1be5e0u: goto label_1be5e0;
        case 0x1be5e4u: goto label_1be5e4;
        case 0x1be5e8u: goto label_1be5e8;
        case 0x1be5ecu: goto label_1be5ec;
        case 0x1be5f0u: goto label_1be5f0;
        case 0x1be5f4u: goto label_1be5f4;
        case 0x1be5f8u: goto label_1be5f8;
        case 0x1be5fcu: goto label_1be5fc;
        case 0x1be600u: goto label_1be600;
        case 0x1be604u: goto label_1be604;
        case 0x1be608u: goto label_1be608;
        case 0x1be60cu: goto label_1be60c;
        case 0x1be610u: goto label_1be610;
        case 0x1be614u: goto label_1be614;
        case 0x1be618u: goto label_1be618;
        case 0x1be61cu: goto label_1be61c;
        case 0x1be620u: goto label_1be620;
        case 0x1be624u: goto label_1be624;
        case 0x1be628u: goto label_1be628;
        case 0x1be62cu: goto label_1be62c;
        case 0x1be630u: goto label_1be630;
        case 0x1be634u: goto label_1be634;
        case 0x1be638u: goto label_1be638;
        case 0x1be63cu: goto label_1be63c;
        case 0x1be640u: goto label_1be640;
        case 0x1be644u: goto label_1be644;
        case 0x1be648u: goto label_1be648;
        case 0x1be64cu: goto label_1be64c;
        case 0x1be650u: goto label_1be650;
        case 0x1be654u: goto label_1be654;
        case 0x1be658u: goto label_1be658;
        case 0x1be65cu: goto label_1be65c;
        case 0x1be660u: goto label_1be660;
        case 0x1be664u: goto label_1be664;
        case 0x1be668u: goto label_1be668;
        case 0x1be66cu: goto label_1be66c;
        case 0x1be670u: goto label_1be670;
        case 0x1be674u: goto label_1be674;
        case 0x1be678u: goto label_1be678;
        case 0x1be67cu: goto label_1be67c;
        case 0x1be680u: goto label_1be680;
        case 0x1be684u: goto label_1be684;
        case 0x1be688u: goto label_1be688;
        case 0x1be68cu: goto label_1be68c;
        case 0x1be690u: goto label_1be690;
        case 0x1be694u: goto label_1be694;
        case 0x1be698u: goto label_1be698;
        case 0x1be69cu: goto label_1be69c;
        case 0x1be6a0u: goto label_1be6a0;
        case 0x1be6a4u: goto label_1be6a4;
        case 0x1be6a8u: goto label_1be6a8;
        case 0x1be6acu: goto label_1be6ac;
        case 0x1be6b0u: goto label_1be6b0;
        case 0x1be6b4u: goto label_1be6b4;
        case 0x1be6b8u: goto label_1be6b8;
        case 0x1be6bcu: goto label_1be6bc;
        case 0x1be6c0u: goto label_1be6c0;
        case 0x1be6c4u: goto label_1be6c4;
        case 0x1be6c8u: goto label_1be6c8;
        case 0x1be6ccu: goto label_1be6cc;
        case 0x1be6d0u: goto label_1be6d0;
        case 0x1be6d4u: goto label_1be6d4;
        case 0x1be6d8u: goto label_1be6d8;
        case 0x1be6dcu: goto label_1be6dc;
        case 0x1be6e0u: goto label_1be6e0;
        case 0x1be6e4u: goto label_1be6e4;
        case 0x1be6e8u: goto label_1be6e8;
        case 0x1be6ecu: goto label_1be6ec;
        case 0x1be6f0u: goto label_1be6f0;
        case 0x1be6f4u: goto label_1be6f4;
        case 0x1be6f8u: goto label_1be6f8;
        case 0x1be6fcu: goto label_1be6fc;
        case 0x1be700u: goto label_1be700;
        case 0x1be704u: goto label_1be704;
        case 0x1be708u: goto label_1be708;
        case 0x1be70cu: goto label_1be70c;
        case 0x1be710u: goto label_1be710;
        case 0x1be714u: goto label_1be714;
        case 0x1be718u: goto label_1be718;
        case 0x1be71cu: goto label_1be71c;
        case 0x1be720u: goto label_1be720;
        case 0x1be724u: goto label_1be724;
        case 0x1be728u: goto label_1be728;
        case 0x1be72cu: goto label_1be72c;
        case 0x1be730u: goto label_1be730;
        case 0x1be734u: goto label_1be734;
        case 0x1be738u: goto label_1be738;
        case 0x1be73cu: goto label_1be73c;
        case 0x1be740u: goto label_1be740;
        case 0x1be744u: goto label_1be744;
        case 0x1be748u: goto label_1be748;
        case 0x1be74cu: goto label_1be74c;
        case 0x1be750u: goto label_1be750;
        case 0x1be754u: goto label_1be754;
        case 0x1be758u: goto label_1be758;
        case 0x1be75cu: goto label_1be75c;
        case 0x1be760u: goto label_1be760;
        case 0x1be764u: goto label_1be764;
        case 0x1be768u: goto label_1be768;
        case 0x1be76cu: goto label_1be76c;
        case 0x1be770u: goto label_1be770;
        case 0x1be774u: goto label_1be774;
        case 0x1be778u: goto label_1be778;
        case 0x1be77cu: goto label_1be77c;
        case 0x1be780u: goto label_1be780;
        case 0x1be784u: goto label_1be784;
        case 0x1be788u: goto label_1be788;
        case 0x1be78cu: goto label_1be78c;
        case 0x1be790u: goto label_1be790;
        case 0x1be794u: goto label_1be794;
        case 0x1be798u: goto label_1be798;
        case 0x1be79cu: goto label_1be79c;
        case 0x1be7a0u: goto label_1be7a0;
        case 0x1be7a4u: goto label_1be7a4;
        case 0x1be7a8u: goto label_1be7a8;
        case 0x1be7acu: goto label_1be7ac;
        case 0x1be7b0u: goto label_1be7b0;
        case 0x1be7b4u: goto label_1be7b4;
        case 0x1be7b8u: goto label_1be7b8;
        case 0x1be7bcu: goto label_1be7bc;
        case 0x1be7c0u: goto label_1be7c0;
        case 0x1be7c4u: goto label_1be7c4;
        case 0x1be7c8u: goto label_1be7c8;
        case 0x1be7ccu: goto label_1be7cc;
        case 0x1be7d0u: goto label_1be7d0;
        case 0x1be7d4u: goto label_1be7d4;
        case 0x1be7d8u: goto label_1be7d8;
        case 0x1be7dcu: goto label_1be7dc;
        case 0x1be7e0u: goto label_1be7e0;
        case 0x1be7e4u: goto label_1be7e4;
        case 0x1be7e8u: goto label_1be7e8;
        case 0x1be7ecu: goto label_1be7ec;
        case 0x1be7f0u: goto label_1be7f0;
        case 0x1be7f4u: goto label_1be7f4;
        case 0x1be7f8u: goto label_1be7f8;
        case 0x1be7fcu: goto label_1be7fc;
        case 0x1be800u: goto label_1be800;
        case 0x1be804u: goto label_1be804;
        case 0x1be808u: goto label_1be808;
        case 0x1be80cu: goto label_1be80c;
        case 0x1be810u: goto label_1be810;
        case 0x1be814u: goto label_1be814;
        case 0x1be818u: goto label_1be818;
        case 0x1be81cu: goto label_1be81c;
        case 0x1be820u: goto label_1be820;
        case 0x1be824u: goto label_1be824;
        case 0x1be828u: goto label_1be828;
        case 0x1be82cu: goto label_1be82c;
        case 0x1be830u: goto label_1be830;
        case 0x1be834u: goto label_1be834;
        case 0x1be838u: goto label_1be838;
        case 0x1be83cu: goto label_1be83c;
        case 0x1be840u: goto label_1be840;
        case 0x1be844u: goto label_1be844;
        case 0x1be848u: goto label_1be848;
        case 0x1be84cu: goto label_1be84c;
        case 0x1be850u: goto label_1be850;
        case 0x1be854u: goto label_1be854;
        case 0x1be858u: goto label_1be858;
        case 0x1be85cu: goto label_1be85c;
        case 0x1be860u: goto label_1be860;
        case 0x1be864u: goto label_1be864;
        case 0x1be868u: goto label_1be868;
        case 0x1be86cu: goto label_1be86c;
        case 0x1be870u: goto label_1be870;
        case 0x1be874u: goto label_1be874;
        case 0x1be878u: goto label_1be878;
        case 0x1be87cu: goto label_1be87c;
        case 0x1be880u: goto label_1be880;
        case 0x1be884u: goto label_1be884;
        case 0x1be888u: goto label_1be888;
        case 0x1be88cu: goto label_1be88c;
        case 0x1be890u: goto label_1be890;
        case 0x1be894u: goto label_1be894;
        case 0x1be898u: goto label_1be898;
        case 0x1be89cu: goto label_1be89c;
        case 0x1be8a0u: goto label_1be8a0;
        case 0x1be8a4u: goto label_1be8a4;
        case 0x1be8a8u: goto label_1be8a8;
        case 0x1be8acu: goto label_1be8ac;
        case 0x1be8b0u: goto label_1be8b0;
        case 0x1be8b4u: goto label_1be8b4;
        case 0x1be8b8u: goto label_1be8b8;
        case 0x1be8bcu: goto label_1be8bc;
        case 0x1be8c0u: goto label_1be8c0;
        case 0x1be8c4u: goto label_1be8c4;
        case 0x1be8c8u: goto label_1be8c8;
        case 0x1be8ccu: goto label_1be8cc;
        case 0x1be8d0u: goto label_1be8d0;
        case 0x1be8d4u: goto label_1be8d4;
        case 0x1be8d8u: goto label_1be8d8;
        case 0x1be8dcu: goto label_1be8dc;
        case 0x1be8e0u: goto label_1be8e0;
        case 0x1be8e4u: goto label_1be8e4;
        case 0x1be8e8u: goto label_1be8e8;
        case 0x1be8ecu: goto label_1be8ec;
        case 0x1be8f0u: goto label_1be8f0;
        case 0x1be8f4u: goto label_1be8f4;
        case 0x1be8f8u: goto label_1be8f8;
        case 0x1be8fcu: goto label_1be8fc;
        case 0x1be900u: goto label_1be900;
        case 0x1be904u: goto label_1be904;
        case 0x1be908u: goto label_1be908;
        case 0x1be90cu: goto label_1be90c;
        case 0x1be910u: goto label_1be910;
        case 0x1be914u: goto label_1be914;
        case 0x1be918u: goto label_1be918;
        case 0x1be91cu: goto label_1be91c;
        case 0x1be920u: goto label_1be920;
        case 0x1be924u: goto label_1be924;
        case 0x1be928u: goto label_1be928;
        case 0x1be92cu: goto label_1be92c;
        case 0x1be930u: goto label_1be930;
        case 0x1be934u: goto label_1be934;
        case 0x1be938u: goto label_1be938;
        case 0x1be93cu: goto label_1be93c;
        case 0x1be940u: goto label_1be940;
        case 0x1be944u: goto label_1be944;
        case 0x1be948u: goto label_1be948;
        case 0x1be94cu: goto label_1be94c;
        case 0x1be950u: goto label_1be950;
        case 0x1be954u: goto label_1be954;
        case 0x1be958u: goto label_1be958;
        case 0x1be95cu: goto label_1be95c;
        case 0x1be960u: goto label_1be960;
        case 0x1be964u: goto label_1be964;
        case 0x1be968u: goto label_1be968;
        case 0x1be96cu: goto label_1be96c;
        case 0x1be970u: goto label_1be970;
        case 0x1be974u: goto label_1be974;
        case 0x1be978u: goto label_1be978;
        case 0x1be97cu: goto label_1be97c;
        case 0x1be980u: goto label_1be980;
        case 0x1be984u: goto label_1be984;
        case 0x1be988u: goto label_1be988;
        case 0x1be98cu: goto label_1be98c;
        case 0x1be990u: goto label_1be990;
        case 0x1be994u: goto label_1be994;
        case 0x1be998u: goto label_1be998;
        case 0x1be99cu: goto label_1be99c;
        case 0x1be9a0u: goto label_1be9a0;
        case 0x1be9a4u: goto label_1be9a4;
        case 0x1be9a8u: goto label_1be9a8;
        case 0x1be9acu: goto label_1be9ac;
        case 0x1be9b0u: goto label_1be9b0;
        case 0x1be9b4u: goto label_1be9b4;
        case 0x1be9b8u: goto label_1be9b8;
        case 0x1be9bcu: goto label_1be9bc;
        case 0x1be9c0u: goto label_1be9c0;
        case 0x1be9c4u: goto label_1be9c4;
        case 0x1be9c8u: goto label_1be9c8;
        case 0x1be9ccu: goto label_1be9cc;
        case 0x1be9d0u: goto label_1be9d0;
        case 0x1be9d4u: goto label_1be9d4;
        case 0x1be9d8u: goto label_1be9d8;
        case 0x1be9dcu: goto label_1be9dc;
        case 0x1be9e0u: goto label_1be9e0;
        case 0x1be9e4u: goto label_1be9e4;
        case 0x1be9e8u: goto label_1be9e8;
        case 0x1be9ecu: goto label_1be9ec;
        case 0x1be9f0u: goto label_1be9f0;
        case 0x1be9f4u: goto label_1be9f4;
        case 0x1be9f8u: goto label_1be9f8;
        case 0x1be9fcu: goto label_1be9fc;
        case 0x1bea00u: goto label_1bea00;
        case 0x1bea04u: goto label_1bea04;
        case 0x1bea08u: goto label_1bea08;
        case 0x1bea0cu: goto label_1bea0c;
        case 0x1bea10u: goto label_1bea10;
        case 0x1bea14u: goto label_1bea14;
        case 0x1bea18u: goto label_1bea18;
        case 0x1bea1cu: goto label_1bea1c;
        case 0x1bea20u: goto label_1bea20;
        case 0x1bea24u: goto label_1bea24;
        case 0x1bea28u: goto label_1bea28;
        case 0x1bea2cu: goto label_1bea2c;
        case 0x1bea30u: goto label_1bea30;
        case 0x1bea34u: goto label_1bea34;
        case 0x1bea38u: goto label_1bea38;
        case 0x1bea3cu: goto label_1bea3c;
        case 0x1bea40u: goto label_1bea40;
        case 0x1bea44u: goto label_1bea44;
        case 0x1bea48u: goto label_1bea48;
        case 0x1bea4cu: goto label_1bea4c;
        case 0x1bea50u: goto label_1bea50;
        case 0x1bea54u: goto label_1bea54;
        case 0x1bea58u: goto label_1bea58;
        case 0x1bea5cu: goto label_1bea5c;
        case 0x1bea60u: goto label_1bea60;
        case 0x1bea64u: goto label_1bea64;
        case 0x1bea68u: goto label_1bea68;
        case 0x1bea6cu: goto label_1bea6c;
        case 0x1bea70u: goto label_1bea70;
        case 0x1bea74u: goto label_1bea74;
        case 0x1bea78u: goto label_1bea78;
        case 0x1bea7cu: goto label_1bea7c;
        case 0x1bea80u: goto label_1bea80;
        case 0x1bea84u: goto label_1bea84;
        case 0x1bea88u: goto label_1bea88;
        case 0x1bea8cu: goto label_1bea8c;
        case 0x1bea90u: goto label_1bea90;
        case 0x1bea94u: goto label_1bea94;
        case 0x1bea98u: goto label_1bea98;
        case 0x1bea9cu: goto label_1bea9c;
        case 0x1beaa0u: goto label_1beaa0;
        case 0x1beaa4u: goto label_1beaa4;
        case 0x1beaa8u: goto label_1beaa8;
        case 0x1beaacu: goto label_1beaac;
        case 0x1beab0u: goto label_1beab0;
        case 0x1beab4u: goto label_1beab4;
        case 0x1beab8u: goto label_1beab8;
        case 0x1beabcu: goto label_1beabc;
        case 0x1beac0u: goto label_1beac0;
        case 0x1beac4u: goto label_1beac4;
        case 0x1beac8u: goto label_1beac8;
        case 0x1beaccu: goto label_1beacc;
        case 0x1bead0u: goto label_1bead0;
        case 0x1bead4u: goto label_1bead4;
        case 0x1bead8u: goto label_1bead8;
        case 0x1beadcu: goto label_1beadc;
        case 0x1beae0u: goto label_1beae0;
        case 0x1beae4u: goto label_1beae4;
        case 0x1beae8u: goto label_1beae8;
        case 0x1beaecu: goto label_1beaec;
        case 0x1beaf0u: goto label_1beaf0;
        case 0x1beaf4u: goto label_1beaf4;
        case 0x1beaf8u: goto label_1beaf8;
        case 0x1beafcu: goto label_1beafc;
        case 0x1beb00u: goto label_1beb00;
        case 0x1beb04u: goto label_1beb04;
        case 0x1beb08u: goto label_1beb08;
        case 0x1beb0cu: goto label_1beb0c;
        case 0x1beb10u: goto label_1beb10;
        case 0x1beb14u: goto label_1beb14;
        case 0x1beb18u: goto label_1beb18;
        case 0x1beb1cu: goto label_1beb1c;
        case 0x1beb20u: goto label_1beb20;
        case 0x1beb24u: goto label_1beb24;
        case 0x1beb28u: goto label_1beb28;
        case 0x1beb2cu: goto label_1beb2c;
        case 0x1beb30u: goto label_1beb30;
        case 0x1beb34u: goto label_1beb34;
        case 0x1beb38u: goto label_1beb38;
        case 0x1beb3cu: goto label_1beb3c;
        case 0x1beb40u: goto label_1beb40;
        case 0x1beb44u: goto label_1beb44;
        case 0x1beb48u: goto label_1beb48;
        case 0x1beb4cu: goto label_1beb4c;
        case 0x1beb50u: goto label_1beb50;
        case 0x1beb54u: goto label_1beb54;
        case 0x1beb58u: goto label_1beb58;
        case 0x1beb5cu: goto label_1beb5c;
        case 0x1beb60u: goto label_1beb60;
        case 0x1beb64u: goto label_1beb64;
        case 0x1beb68u: goto label_1beb68;
        case 0x1beb6cu: goto label_1beb6c;
        case 0x1beb70u: goto label_1beb70;
        case 0x1beb74u: goto label_1beb74;
        case 0x1beb78u: goto label_1beb78;
        case 0x1beb7cu: goto label_1beb7c;
        case 0x1beb80u: goto label_1beb80;
        case 0x1beb84u: goto label_1beb84;
        case 0x1beb88u: goto label_1beb88;
        case 0x1beb8cu: goto label_1beb8c;
        default: break;
    }

    ctx->pc = 0x1be400u;

label_1be400:
    // 0x1be400: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1be400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1be404:
    // 0x1be404: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1be404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
label_1be408:
    // 0x1be408: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1be408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1be40c:
    // 0x1be40c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1be40cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1be410:
    // 0x1be410: 0x902350f0  lbu         $v1, 0x50F0($at)
    ctx->pc = 0x1be410u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 20720)));
label_1be414:
    // 0x1be414: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1be414u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1be418:
    // 0x1be418: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be418u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1be41c:
    // 0x1be41c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1be41cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1be420:
    // 0x1be420: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1be420u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
label_1be424:
    // 0x1be424: 0x641024  and         $v0, $v1, $a0
    ctx->pc = 0x1be424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_1be428:
    // 0x1be428: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1be428u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_1be42c:
    // 0x1be42c: 0x1443005f  bne         $v0, $v1, . + 4 + (0x5F << 2)
label_1be430:
    if (ctx->pc == 0x1BE430u) {
        ctx->pc = 0x1BE434u;
        goto label_1be434;
    }
    ctx->pc = 0x1BE42Cu;
    {
        const bool branch_taken_0x1be42c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1be42c) {
            ctx->pc = 0x1BE5ACu;
            goto label_1be5ac;
        }
    }
    ctx->pc = 0x1BE434u;
label_1be434:
    // 0x1be434: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1be434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1be438:
    // 0x1be438: 0xa3848aa4  sb          $a0, -0x755C($gp)
    ctx->pc = 0x1be438u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 4));
label_1be43c:
    // 0x1be43c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1be43cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1be440:
    // 0x1be440: 0x240523be  addiu       $a1, $zero, 0x23BE
    ctx->pc = 0x1be440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9150));
label_1be444:
    // 0x1be444: 0xc05237c  jal         func_148DF0
label_1be448:
    if (ctx->pc == 0x1BE448u) {
        ctx->pc = 0x1BE44Cu;
        goto label_1be44c;
    }
    ctx->pc = 0x1BE444u;
    SET_GPR_U32(ctx, 31, 0x1BE44Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1BE444u, 0x1BE44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE44Cu;
label_1be44c:
    // 0x1be44c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1be44cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1be450:
    // 0x1be450: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1be450u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_1be454:
    // 0x1be454: 0x0  nop
    ctx->pc = 0x1be454u;
    // NOP
label_1be458:
    // 0x1be458: 0x0  nop
    ctx->pc = 0x1be458u;
    // NOP
label_1be45c:
    // 0x1be45c: 0x2010  mfhi        $a0
    ctx->pc = 0x1be45cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_1be460:
    // 0x1be460: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1be460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1be464:
    // 0x1be464: 0x10830042  beq         $a0, $v1, . + 4 + (0x42 << 2)
label_1be468:
    if (ctx->pc == 0x1BE468u) {
        ctx->pc = 0x1BE46Cu;
        goto label_1be46c;
    }
    ctx->pc = 0x1BE464u;
    {
        const bool branch_taken_0x1be464 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1be464) {
            ctx->pc = 0x1BE570u;
            goto label_1be570;
        }
    }
    ctx->pc = 0x1BE46Cu;
label_1be46c:
    // 0x1be46c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1be46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1be470:
    // 0x1be470: 0x10830038  beq         $a0, $v1, . + 4 + (0x38 << 2)
label_1be474:
    if (ctx->pc == 0x1BE474u) {
        ctx->pc = 0x1BE478u;
        goto label_1be478;
    }
    ctx->pc = 0x1BE470u;
    {
        const bool branch_taken_0x1be470 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1be470) {
            ctx->pc = 0x1BE554u;
            goto label_1be554;
        }
    }
    ctx->pc = 0x1BE478u;
label_1be478:
    // 0x1be478: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1be478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1be47c:
    // 0x1be47c: 0x1083002f  beq         $a0, $v1, . + 4 + (0x2F << 2)
label_1be480:
    if (ctx->pc == 0x1BE480u) {
        ctx->pc = 0x1BE484u;
        goto label_1be484;
    }
    ctx->pc = 0x1BE47Cu;
    {
        const bool branch_taken_0x1be47c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1be47c) {
            ctx->pc = 0x1BE53Cu;
            goto label_1be53c;
        }
    }
    ctx->pc = 0x1BE484u;
label_1be484:
    // 0x1be484: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1be484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1be488:
    // 0x1be488: 0x10830026  beq         $a0, $v1, . + 4 + (0x26 << 2)
label_1be48c:
    if (ctx->pc == 0x1BE48Cu) {
        ctx->pc = 0x1BE490u;
        goto label_1be490;
    }
    ctx->pc = 0x1BE488u;
    {
        const bool branch_taken_0x1be488 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1be488) {
            ctx->pc = 0x1BE524u;
            goto label_1be524;
        }
    }
    ctx->pc = 0x1BE490u;
label_1be490:
    // 0x1be490: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_1be494:
    if (ctx->pc == 0x1BE494u) {
        ctx->pc = 0x1BE498u;
        goto label_1be498;
    }
    ctx->pc = 0x1BE490u;
    {
        const bool branch_taken_0x1be490 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be490) {
            ctx->pc = 0x1BE4A0u;
            goto label_1be4a0;
        }
    }
    ctx->pc = 0x1BE498u;
label_1be498:
    // 0x1be498: 0x10000145  b           . + 4 + (0x145 << 2)
label_1be49c:
    if (ctx->pc == 0x1BE49Cu) {
        ctx->pc = 0x1BE4A0u;
        goto label_1be4a0;
    }
    ctx->pc = 0x1BE498u;
    {
        const bool branch_taken_0x1be498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be498) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE4A0u;
label_1be4a0:
    // 0x1be4a0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1be4a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1be4a4:
    // 0x1be4a4: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x1be4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_1be4a8:
    // 0x1be4a8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_1be4ac:
    if (ctx->pc == 0x1BE4ACu) {
        ctx->pc = 0x1BE4B0u;
        goto label_1be4b0;
    }
    ctx->pc = 0x1BE4A8u;
    {
        const bool branch_taken_0x1be4a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1be4a8) {
            ctx->pc = 0x1BE4C8u;
            goto label_1be4c8;
        }
    }
    ctx->pc = 0x1BE4B0u;
label_1be4b0:
    // 0x1be4b0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1be4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1be4b4:
    // 0x1be4b4: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x1be4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_1be4b8:
    // 0x1be4b8: 0xc04e648  jal         func_139920
label_1be4bc:
    if (ctx->pc == 0x1BE4BCu) {
        ctx->pc = 0x1BE4C0u;
        goto label_1be4c0;
    }
    ctx->pc = 0x1BE4B8u;
    SET_GPR_U32(ctx, 31, 0x1BE4C0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BE4B8u, 0x1BE4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE4C0u;
label_1be4c0:
    // 0x1be4c0: 0x1000013b  b           . + 4 + (0x13B << 2)
label_1be4c4:
    if (ctx->pc == 0x1BE4C4u) {
        ctx->pc = 0x1BE4C8u;
        goto label_1be4c8;
    }
    ctx->pc = 0x1BE4C0u;
    {
        const bool branch_taken_0x1be4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be4c0) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE4C8u;
label_1be4c8:
    // 0x1be4c8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1be4c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1be4cc:
    // 0x1be4cc: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x1be4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_1be4d0:
    // 0x1be4d0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_1be4d4:
    if (ctx->pc == 0x1BE4D4u) {
        ctx->pc = 0x1BE4D8u;
        goto label_1be4d8;
    }
    ctx->pc = 0x1BE4D0u;
    {
        const bool branch_taken_0x1be4d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1be4d0) {
            ctx->pc = 0x1BE4F0u;
            goto label_1be4f0;
        }
    }
    ctx->pc = 0x1BE4D8u;
label_1be4d8:
    // 0x1be4d8: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1be4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1be4dc:
    // 0x1be4dc: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x1be4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_1be4e0:
    // 0x1be4e0: 0xc04e648  jal         func_139920
label_1be4e4:
    if (ctx->pc == 0x1BE4E4u) {
        ctx->pc = 0x1BE4E8u;
        goto label_1be4e8;
    }
    ctx->pc = 0x1BE4E0u;
    SET_GPR_U32(ctx, 31, 0x1BE4E8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BE4E0u, 0x1BE4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE4E8u;
label_1be4e8:
    // 0x1be4e8: 0x10000131  b           . + 4 + (0x131 << 2)
label_1be4ec:
    if (ctx->pc == 0x1BE4ECu) {
        ctx->pc = 0x1BE4F0u;
        goto label_1be4f0;
    }
    ctx->pc = 0x1BE4E8u;
    {
        const bool branch_taken_0x1be4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be4e8) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE4F0u;
label_1be4f0:
    // 0x1be4f0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1be4f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1be4f4:
    // 0x1be4f4: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1be4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1be4f8:
    // 0x1be4f8: 0xc05237c  jal         func_148DF0
label_1be4fc:
    if (ctx->pc == 0x1BE4FCu) {
        ctx->pc = 0x1BE500u;
        goto label_1be500;
    }
    ctx->pc = 0x1BE4F8u;
    SET_GPR_U32(ctx, 31, 0x1BE500u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1BE4F8u, 0x1BE500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE500u;
label_1be500:
    // 0x1be500: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1be500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1be504:
    // 0x1be504: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1be504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1be508:
    // 0x1be508: 0x2442002a  addiu       $v0, $v0, 0x2A
    ctx->pc = 0x1be508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 42));
label_1be50c:
    // 0x1be50c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1be50cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1be510:
    // 0x1be510: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1be510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1be514:
    // 0x1be514: 0xc04e648  jal         func_139920
label_1be518:
    if (ctx->pc == 0x1BE518u) {
        ctx->pc = 0x1BE51Cu;
        goto label_1be51c;
    }
    ctx->pc = 0x1BE514u;
    SET_GPR_U32(ctx, 31, 0x1BE51Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BE514u, 0x1BE51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE51Cu;
label_1be51c:
    // 0x1be51c: 0x10000124  b           . + 4 + (0x124 << 2)
label_1be520:
    if (ctx->pc == 0x1BE520u) {
        ctx->pc = 0x1BE524u;
        goto label_1be524;
    }
    ctx->pc = 0x1BE51Cu;
    {
        const bool branch_taken_0x1be51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be51c) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE524u;
label_1be524:
    // 0x1be524: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1be524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1be528:
    // 0x1be528: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x1be528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_1be52c:
    // 0x1be52c: 0xc04e648  jal         func_139920
label_1be530:
    if (ctx->pc == 0x1BE530u) {
        ctx->pc = 0x1BE534u;
        goto label_1be534;
    }
    ctx->pc = 0x1BE52Cu;
    SET_GPR_U32(ctx, 31, 0x1BE534u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BE52Cu, 0x1BE534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE534u;
label_1be534:
    // 0x1be534: 0x1000011e  b           . + 4 + (0x11E << 2)
label_1be538:
    if (ctx->pc == 0x1BE538u) {
        ctx->pc = 0x1BE53Cu;
        goto label_1be53c;
    }
    ctx->pc = 0x1BE534u;
    {
        const bool branch_taken_0x1be534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be534) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE53Cu;
label_1be53c:
    // 0x1be53c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1be53cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1be540:
    // 0x1be540: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x1be540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_1be544:
    // 0x1be544: 0xc04e648  jal         func_139920
label_1be548:
    if (ctx->pc == 0x1BE548u) {
        ctx->pc = 0x1BE54Cu;
        goto label_1be54c;
    }
    ctx->pc = 0x1BE544u;
    SET_GPR_U32(ctx, 31, 0x1BE54Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BE544u, 0x1BE54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE54Cu;
label_1be54c:
    // 0x1be54c: 0x10000118  b           . + 4 + (0x118 << 2)
label_1be550:
    if (ctx->pc == 0x1BE550u) {
        ctx->pc = 0x1BE554u;
        goto label_1be554;
    }
    ctx->pc = 0x1BE54Cu;
    {
        const bool branch_taken_0x1be54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be54c) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE554u;
label_1be554:
    // 0x1be554: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1be554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1be558:
    // 0x1be558: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x1be558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_1be55c:
    // 0x1be55c: 0xc04e648  jal         func_139920
label_1be560:
    if (ctx->pc == 0x1BE560u) {
        ctx->pc = 0x1BE564u;
        goto label_1be564;
    }
    ctx->pc = 0x1BE55Cu;
    SET_GPR_U32(ctx, 31, 0x1BE564u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BE55Cu, 0x1BE564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE564u;
label_1be564:
    // 0x1be564: 0xa3808aa4  sb          $zero, -0x755C($gp)
    ctx->pc = 0x1be564u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 0));
label_1be568:
    // 0x1be568: 0x10000111  b           . + 4 + (0x111 << 2)
label_1be56c:
    if (ctx->pc == 0x1BE56Cu) {
        ctx->pc = 0x1BE570u;
        goto label_1be570;
    }
    ctx->pc = 0x1BE568u;
    {
        const bool branch_taken_0x1be568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be568) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE570u;
label_1be570:
    // 0x1be570: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1be570u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1be574:
    // 0x1be574: 0x90235056  lbu         $v1, 0x5056($at)
    ctx->pc = 0x1be574u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 20566)));
label_1be578:
    // 0x1be578: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1be578u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1be57c:
    // 0x1be57c: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x1be57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_1be580:
    // 0x1be580: 0x1083010b  beq         $a0, $v1, . + 4 + (0x10B << 2)
label_1be584:
    if (ctx->pc == 0x1BE584u) {
        ctx->pc = 0x1BE588u;
        goto label_1be588;
    }
    ctx->pc = 0x1BE580u;
    {
        const bool branch_taken_0x1be580 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1be580) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE588u;
label_1be588:
    // 0x1be588: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1be588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1be58c:
    // 0x1be58c: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x1be58cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_1be590:
    // 0x1be590: 0xc04e648  jal         func_139920
label_1be594:
    if (ctx->pc == 0x1BE594u) {
        ctx->pc = 0x1BE598u;
        goto label_1be598;
    }
    ctx->pc = 0x1BE590u;
    SET_GPR_U32(ctx, 31, 0x1BE598u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BE590u, 0x1BE598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE598u;
label_1be598:
    // 0x1be598: 0x2403005a  addiu       $v1, $zero, 0x5A
    ctx->pc = 0x1be598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
label_1be59c:
    // 0x1be59c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1be59cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1be5a0:
    // 0x1be5a0: 0xa4235098  sh          $v1, 0x5098($at)
    ctx->pc = 0x1be5a0u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 20632), (uint16_t)GPR_U32(ctx, 3));
label_1be5a4:
    // 0x1be5a4: 0x10000102  b           . + 4 + (0x102 << 2)
label_1be5a8:
    if (ctx->pc == 0x1BE5A8u) {
        ctx->pc = 0x1BE5ACu;
        goto label_1be5ac;
    }
    ctx->pc = 0x1BE5A4u;
    {
        const bool branch_taken_0x1be5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be5a4) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE5ACu;
label_1be5ac:
    // 0x1be5ac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be5acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1be5b0:
    // 0x1be5b0: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1be5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1be5b4:
    // 0x1be5b4: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1be5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_1be5b8:
    // 0x1be5b8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1be5b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1be5bc:
    // 0x1be5bc: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1be5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_1be5c0:
    // 0x1be5c0: 0x14620038  bne         $v1, $v0, . + 4 + (0x38 << 2)
label_1be5c4:
    if (ctx->pc == 0x1BE5C4u) {
        ctx->pc = 0x1BE5C8u;
        goto label_1be5c8;
    }
    ctx->pc = 0x1BE5C0u;
    {
        const bool branch_taken_0x1be5c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1be5c0) {
            ctx->pc = 0x1BE6A4u;
            goto label_1be6a4;
        }
    }
    ctx->pc = 0x1BE5C8u;
label_1be5c8:
    // 0x1be5c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1be5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1be5cc:
    // 0x1be5cc: 0xa3828aa4  sb          $v0, -0x755C($gp)
    ctx->pc = 0x1be5ccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 2));
label_1be5d0:
    // 0x1be5d0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1be5d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1be5d4:
    // 0x1be5d4: 0x240523bc  addiu       $a1, $zero, 0x23BC
    ctx->pc = 0x1be5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9148));
label_1be5d8:
    // 0x1be5d8: 0xc05237c  jal         func_148DF0
label_1be5dc:
    if (ctx->pc == 0x1BE5DCu) {
        ctx->pc = 0x1BE5E0u;
        goto label_1be5e0;
    }
    ctx->pc = 0x1BE5D8u;
    SET_GPR_U32(ctx, 31, 0x1BE5E0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1BE5D8u, 0x1BE5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE5E0u;
label_1be5e0:
    // 0x1be5e0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1be5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1be5e4:
    // 0x1be5e4: 0x30440003  andi        $a0, $v0, 0x3
    ctx->pc = 0x1be5e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_1be5e8:
    // 0x1be5e8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1be5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1be5ec:
    // 0x1be5ec: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
label_1be5f0:
    if (ctx->pc == 0x1BE5F0u) {
        ctx->pc = 0x1BE5F4u;
        goto label_1be5f4;
    }
    ctx->pc = 0x1BE5ECu;
    {
        const bool branch_taken_0x1be5ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1be5ec) {
            ctx->pc = 0x1BE668u;
            goto label_1be668;
        }
    }
    ctx->pc = 0x1BE5F4u;
label_1be5f4:
    // 0x1be5f4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1be5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1be5f8:
    // 0x1be5f8: 0x10830014  beq         $a0, $v1, . + 4 + (0x14 << 2)
label_1be5fc:
    if (ctx->pc == 0x1BE5FCu) {
        ctx->pc = 0x1BE600u;
        goto label_1be600;
    }
    ctx->pc = 0x1BE5F8u;
    {
        const bool branch_taken_0x1be5f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1be5f8) {
            ctx->pc = 0x1BE64Cu;
            goto label_1be64c;
        }
    }
    ctx->pc = 0x1BE600u;
label_1be600:
    // 0x1be600: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1be600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1be604:
    // 0x1be604: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
label_1be608:
    if (ctx->pc == 0x1BE608u) {
        ctx->pc = 0x1BE60Cu;
        goto label_1be60c;
    }
    ctx->pc = 0x1BE604u;
    {
        const bool branch_taken_0x1be604 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1be604) {
            ctx->pc = 0x1BE634u;
            goto label_1be634;
        }
    }
    ctx->pc = 0x1BE60Cu;
label_1be60c:
    // 0x1be60c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_1be610:
    if (ctx->pc == 0x1BE610u) {
        ctx->pc = 0x1BE614u;
        goto label_1be614;
    }
    ctx->pc = 0x1BE60Cu;
    {
        const bool branch_taken_0x1be60c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be60c) {
            ctx->pc = 0x1BE61Cu;
            goto label_1be61c;
        }
    }
    ctx->pc = 0x1BE614u;
label_1be614:
    // 0x1be614: 0x100000e6  b           . + 4 + (0xE6 << 2)
label_1be618:
    if (ctx->pc == 0x1BE618u) {
        ctx->pc = 0x1BE61Cu;
        goto label_1be61c;
    }
    ctx->pc = 0x1BE614u;
    {
        const bool branch_taken_0x1be614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be614) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE61Cu;
label_1be61c:
    // 0x1be61c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1be61cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1be620:
    // 0x1be620: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1be620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1be624:
    // 0x1be624: 0xc04e648  jal         func_139920
label_1be628:
    if (ctx->pc == 0x1BE628u) {
        ctx->pc = 0x1BE62Cu;
        goto label_1be62c;
    }
    ctx->pc = 0x1BE624u;
    SET_GPR_U32(ctx, 31, 0x1BE62Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BE624u, 0x1BE62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE62Cu;
label_1be62c:
    // 0x1be62c: 0x100000e0  b           . + 4 + (0xE0 << 2)
label_1be630:
    if (ctx->pc == 0x1BE630u) {
        ctx->pc = 0x1BE634u;
        goto label_1be634;
    }
    ctx->pc = 0x1BE62Cu;
    {
        const bool branch_taken_0x1be62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be62c) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE634u;
label_1be634:
    // 0x1be634: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1be634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1be638:
    // 0x1be638: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x1be638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
label_1be63c:
    // 0x1be63c: 0xc04e648  jal         func_139920
label_1be640:
    if (ctx->pc == 0x1BE640u) {
        ctx->pc = 0x1BE644u;
        goto label_1be644;
    }
    ctx->pc = 0x1BE63Cu;
    SET_GPR_U32(ctx, 31, 0x1BE644u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BE63Cu, 0x1BE644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE644u;
label_1be644:
    // 0x1be644: 0x100000da  b           . + 4 + (0xDA << 2)
label_1be648:
    if (ctx->pc == 0x1BE648u) {
        ctx->pc = 0x1BE64Cu;
        goto label_1be64c;
    }
    ctx->pc = 0x1BE644u;
    {
        const bool branch_taken_0x1be644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be644) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE64Cu;
label_1be64c:
    // 0x1be64c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1be64cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1be650:
    // 0x1be650: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x1be650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_1be654:
    // 0x1be654: 0xc04e648  jal         func_139920
label_1be658:
    if (ctx->pc == 0x1BE658u) {
        ctx->pc = 0x1BE65Cu;
        goto label_1be65c;
    }
    ctx->pc = 0x1BE654u;
    SET_GPR_U32(ctx, 31, 0x1BE65Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BE654u, 0x1BE65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE65Cu;
label_1be65c:
    // 0x1be65c: 0xa3808aa4  sb          $zero, -0x755C($gp)
    ctx->pc = 0x1be65cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 0));
label_1be660:
    // 0x1be660: 0x100000d3  b           . + 4 + (0xD3 << 2)
label_1be664:
    if (ctx->pc == 0x1BE664u) {
        ctx->pc = 0x1BE668u;
        goto label_1be668;
    }
    ctx->pc = 0x1BE660u;
    {
        const bool branch_taken_0x1be660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be660) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE668u;
label_1be668:
    // 0x1be668: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1be668u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1be66c:
    // 0x1be66c: 0x90235056  lbu         $v1, 0x5056($at)
    ctx->pc = 0x1be66cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 20566)));
label_1be670:
    // 0x1be670: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1be670u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1be674:
    // 0x1be674: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x1be674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_1be678:
    // 0x1be678: 0x108300cd  beq         $a0, $v1, . + 4 + (0xCD << 2)
label_1be67c:
    if (ctx->pc == 0x1BE67Cu) {
        ctx->pc = 0x1BE680u;
        goto label_1be680;
    }
    ctx->pc = 0x1BE678u;
    {
        const bool branch_taken_0x1be678 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1be678) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE680u;
label_1be680:
    // 0x1be680: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1be680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1be684:
    // 0x1be684: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x1be684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_1be688:
    // 0x1be688: 0xc04e648  jal         func_139920
label_1be68c:
    if (ctx->pc == 0x1BE68Cu) {
        ctx->pc = 0x1BE690u;
        goto label_1be690;
    }
    ctx->pc = 0x1BE688u;
    SET_GPR_U32(ctx, 31, 0x1BE690u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BE688u, 0x1BE690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE690u;
label_1be690:
    // 0x1be690: 0x2403005a  addiu       $v1, $zero, 0x5A
    ctx->pc = 0x1be690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
label_1be694:
    // 0x1be694: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1be694u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1be698:
    // 0x1be698: 0xa4235098  sh          $v1, 0x5098($at)
    ctx->pc = 0x1be698u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 20632), (uint16_t)GPR_U32(ctx, 3));
label_1be69c:
    // 0x1be69c: 0x100000c4  b           . + 4 + (0xC4 << 2)
label_1be6a0:
    if (ctx->pc == 0x1BE6A0u) {
        ctx->pc = 0x1BE6A4u;
        goto label_1be6a4;
    }
    ctx->pc = 0x1BE69Cu;
    {
        const bool branch_taken_0x1be69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be69c) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE6A4u;
label_1be6a4:
    // 0x1be6a4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1be6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1be6a8:
    // 0x1be6a8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1be6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1be6ac:
    // 0x1be6ac: 0xc04f86c  jal         func_13E1B0
label_1be6b0:
    if (ctx->pc == 0x1BE6B0u) {
        ctx->pc = 0x1BE6B4u;
        goto label_1be6b4;
    }
    ctx->pc = 0x1BE6ACu;
    SET_GPR_U32(ctx, 31, 0x1BE6B4u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1BE6ACu, 0x1BE6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE6B4u;
label_1be6b4:
    // 0x1be6b4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1be6b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1be6b8:
    // 0x1be6b8: 0x240520c0  addiu       $a1, $zero, 0x20C0
    ctx->pc = 0x1be6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8384));
label_1be6bc:
    // 0x1be6bc: 0xc05237c  jal         func_148DF0
label_1be6c0:
    if (ctx->pc == 0x1BE6C0u) {
        ctx->pc = 0x1BE6C4u;
        goto label_1be6c4;
    }
    ctx->pc = 0x1BE6BCu;
    SET_GPR_U32(ctx, 31, 0x1BE6C4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1BE6BCu, 0x1BE6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE6C4u;
label_1be6c4:
    // 0x1be6c4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1be6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1be6c8:
    // 0x1be6c8: 0x30450007  andi        $a1, $v0, 0x7
    ctx->pc = 0x1be6c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_1be6cc:
    // 0x1be6cc: 0x2ca10008  sltiu       $at, $a1, 0x8
    ctx->pc = 0x1be6ccu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_1be6d0:
    // 0x1be6d0: 0x102000b7  beqz        $at, . + 4 + (0xB7 << 2)
label_1be6d4:
    if (ctx->pc == 0x1BE6D4u) {
        ctx->pc = 0x1BE6D8u;
        goto label_1be6d8;
    }
    ctx->pc = 0x1BE6D0u;
    {
        const bool branch_taken_0x1be6d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be6d0) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE6D8u;
label_1be6d8:
    // 0x1be6d8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1be6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1be6dc:
    // 0x1be6dc: 0x246461a0  addiu       $a0, $v1, 0x61A0
    ctx->pc = 0x1be6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 24992));
label_1be6e0:
    // 0x1be6e0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1be6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1be6e4:
    // 0x1be6e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1be6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1be6e8:
    // 0x1be6e8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1be6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1be6ec:
    // 0x1be6ec: 0x600008  jr          $v1
label_1be6f0:
    if (ctx->pc == 0x1BE6F0u) {
        ctx->pc = 0x1BE6F4u;
        goto label_1be6f4;
    }
    ctx->pc = 0x1BE6ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE6ECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1BE6F4u;
label_1be6f4:
    // 0x1be6f4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1be6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1be6f8:
    // 0x1be6f8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1be6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1be6fc:
    // 0x1be6fc: 0xc04f86c  jal         func_13E1B0
label_1be700:
    if (ctx->pc == 0x1BE700u) {
        ctx->pc = 0x1BE704u;
        goto label_1be704;
    }
    ctx->pc = 0x1BE6FCu;
    SET_GPR_U32(ctx, 31, 0x1BE704u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1BE6FCu, 0x1BE704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE704u;
label_1be704:
    // 0x1be704: 0x100000aa  b           . + 4 + (0xAA << 2)
label_1be708:
    if (ctx->pc == 0x1BE708u) {
        ctx->pc = 0x1BE70Cu;
        goto label_1be70c;
    }
    ctx->pc = 0x1BE704u;
    {
        const bool branch_taken_0x1be704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be704) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE70Cu;
label_1be70c:
    // 0x1be70c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be70cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1be710:
    // 0x1be710: 0x90239fe4  lbu         $v1, -0x601C($at)
    ctx->pc = 0x1be710u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942692)));
label_1be714:
    // 0x1be714: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1be714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1be718:
    // 0x1be718: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1be718u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_1be71c:
    // 0x1be71c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1be71cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1be720:
    // 0x1be720: 0x148300a3  bne         $a0, $v1, . + 4 + (0xA3 << 2)
label_1be724:
    if (ctx->pc == 0x1BE724u) {
        ctx->pc = 0x1BE728u;
        goto label_1be728;
    }
    ctx->pc = 0x1BE720u;
    {
        const bool branch_taken_0x1be720 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1be720) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE728u;
label_1be728:
    // 0x1be728: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1be728u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1be72c:
    // 0x1be72c: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x1be72cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_1be730:
    // 0x1be730: 0x1083009f  beq         $a0, $v1, . + 4 + (0x9F << 2)
label_1be734:
    if (ctx->pc == 0x1BE734u) {
        ctx->pc = 0x1BE738u;
        goto label_1be738;
    }
    ctx->pc = 0x1BE730u;
    {
        const bool branch_taken_0x1be730 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1be730) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE738u;
label_1be738:
    // 0x1be738: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1be738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1be73c:
    // 0x1be73c: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x1be73cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_1be740:
    // 0x1be740: 0xc04f86c  jal         func_13E1B0
label_1be744:
    if (ctx->pc == 0x1BE744u) {
        ctx->pc = 0x1BE748u;
        goto label_1be748;
    }
    ctx->pc = 0x1BE740u;
    SET_GPR_U32(ctx, 31, 0x1BE748u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1BE740u, 0x1BE748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE748u;
label_1be748:
    // 0x1be748: 0x10000099  b           . + 4 + (0x99 << 2)
label_1be74c:
    if (ctx->pc == 0x1BE74Cu) {
        ctx->pc = 0x1BE750u;
        goto label_1be750;
    }
    ctx->pc = 0x1BE748u;
    {
        const bool branch_taken_0x1be748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be748) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE750u;
label_1be750:
    // 0x1be750: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be750u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1be754:
    // 0x1be754: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1be754u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942714)));
label_1be758:
    // 0x1be758: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1be758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1be75c:
    // 0x1be75c: 0x2863001f  slti        $v1, $v1, 0x1F
    ctx->pc = 0x1be75cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)31) ? 1 : 0);
label_1be760:
    // 0x1be760: 0x14600093  bnez        $v1, . + 4 + (0x93 << 2)
label_1be764:
    if (ctx->pc == 0x1BE764u) {
        ctx->pc = 0x1BE768u;
        goto label_1be768;
    }
    ctx->pc = 0x1BE760u;
    {
        const bool branch_taken_0x1be760 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1be760) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE768u;
label_1be768:
    // 0x1be768: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1be768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1be76c:
    // 0x1be76c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1be76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1be770:
    // 0x1be770: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_1be774:
    if (ctx->pc == 0x1BE774u) {
        ctx->pc = 0x1BE778u;
        goto label_1be778;
    }
    ctx->pc = 0x1BE770u;
    {
        const bool branch_taken_0x1be770 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1be770) {
            ctx->pc = 0x1BE790u;
            goto label_1be790;
        }
    }
    ctx->pc = 0x1BE778u;
label_1be778:
    // 0x1be778: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1be778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1be77c:
    // 0x1be77c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1be77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1be780:
    // 0x1be780: 0xc04f86c  jal         func_13E1B0
label_1be784:
    if (ctx->pc == 0x1BE784u) {
        ctx->pc = 0x1BE788u;
        goto label_1be788;
    }
    ctx->pc = 0x1BE780u;
    SET_GPR_U32(ctx, 31, 0x1BE788u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1BE780u, 0x1BE788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE788u;
label_1be788:
    // 0x1be788: 0x10000089  b           . + 4 + (0x89 << 2)
label_1be78c:
    if (ctx->pc == 0x1BE78Cu) {
        ctx->pc = 0x1BE790u;
        goto label_1be790;
    }
    ctx->pc = 0x1BE788u;
    {
        const bool branch_taken_0x1be788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be788) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE790u;
label_1be790:
    // 0x1be790: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1be790u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1be794:
    // 0x1be794: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1be794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1be798:
    // 0x1be798: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_1be79c:
    if (ctx->pc == 0x1BE79Cu) {
        ctx->pc = 0x1BE7A0u;
        goto label_1be7a0;
    }
    ctx->pc = 0x1BE798u;
    {
        const bool branch_taken_0x1be798 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1be798) {
            ctx->pc = 0x1BE7B8u;
            goto label_1be7b8;
        }
    }
    ctx->pc = 0x1BE7A0u;
label_1be7a0:
    // 0x1be7a0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1be7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1be7a4:
    // 0x1be7a4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1be7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1be7a8:
    // 0x1be7a8: 0xc04f86c  jal         func_13E1B0
label_1be7ac:
    if (ctx->pc == 0x1BE7ACu) {
        ctx->pc = 0x1BE7B0u;
        goto label_1be7b0;
    }
    ctx->pc = 0x1BE7A8u;
    SET_GPR_U32(ctx, 31, 0x1BE7B0u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1BE7A8u, 0x1BE7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE7B0u;
label_1be7b0:
    // 0x1be7b0: 0x1000007f  b           . + 4 + (0x7F << 2)
label_1be7b4:
    if (ctx->pc == 0x1BE7B4u) {
        ctx->pc = 0x1BE7B8u;
        goto label_1be7b8;
    }
    ctx->pc = 0x1BE7B0u;
    {
        const bool branch_taken_0x1be7b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be7b0) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE7B8u;
label_1be7b8:
    // 0x1be7b8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1be7b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1be7bc:
    // 0x1be7bc: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1be7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1be7c0:
    // 0x1be7c0: 0xc05237c  jal         func_148DF0
label_1be7c4:
    if (ctx->pc == 0x1BE7C4u) {
        ctx->pc = 0x1BE7C8u;
        goto label_1be7c8;
    }
    ctx->pc = 0x1BE7C0u;
    SET_GPR_U32(ctx, 31, 0x1BE7C8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1BE7C0u, 0x1BE7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE7C8u;
label_1be7c8:
    // 0x1be7c8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1be7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1be7cc:
    // 0x1be7cc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1be7ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1be7d0:
    // 0x1be7d0: 0x24420007  addiu       $v0, $v0, 0x7
    ctx->pc = 0x1be7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
label_1be7d4:
    // 0x1be7d4: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1be7d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1be7d8:
    // 0x1be7d8: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1be7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1be7dc:
    // 0x1be7dc: 0xc04f86c  jal         func_13E1B0
label_1be7e0:
    if (ctx->pc == 0x1BE7E0u) {
        ctx->pc = 0x1BE7E4u;
        goto label_1be7e4;
    }
    ctx->pc = 0x1BE7DCu;
    SET_GPR_U32(ctx, 31, 0x1BE7E4u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1BE7DCu, 0x1BE7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE7E4u;
label_1be7e4:
    // 0x1be7e4: 0x10000072  b           . + 4 + (0x72 << 2)
label_1be7e8:
    if (ctx->pc == 0x1BE7E8u) {
        ctx->pc = 0x1BE7ECu;
        goto label_1be7ec;
    }
    ctx->pc = 0x1BE7E4u;
    {
        const bool branch_taken_0x1be7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be7e4) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE7ECu;
label_1be7ec:
    // 0x1be7ec: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be7ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1be7f0:
    // 0x1be7f0: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1be7f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942714)));
label_1be7f4:
    // 0x1be7f4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1be7f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1be7f8:
    // 0x1be7f8: 0x28630051  slti        $v1, $v1, 0x51
    ctx->pc = 0x1be7f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)81) ? 1 : 0);
label_1be7fc:
    // 0x1be7fc: 0x1460006c  bnez        $v1, . + 4 + (0x6C << 2)
label_1be800:
    if (ctx->pc == 0x1BE800u) {
        ctx->pc = 0x1BE804u;
        goto label_1be804;
    }
    ctx->pc = 0x1BE7FCu;
    {
        const bool branch_taken_0x1be7fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1be7fc) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE804u;
label_1be804:
    // 0x1be804: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1be804u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1be808:
    // 0x1be808: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1be808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1be80c:
    // 0x1be80c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_1be810:
    if (ctx->pc == 0x1BE810u) {
        ctx->pc = 0x1BE814u;
        goto label_1be814;
    }
    ctx->pc = 0x1BE80Cu;
    {
        const bool branch_taken_0x1be80c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1be80c) {
            ctx->pc = 0x1BE82Cu;
            goto label_1be82c;
        }
    }
    ctx->pc = 0x1BE814u;
label_1be814:
    // 0x1be814: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1be814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1be818:
    // 0x1be818: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1be818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1be81c:
    // 0x1be81c: 0xc04f86c  jal         func_13E1B0
label_1be820:
    if (ctx->pc == 0x1BE820u) {
        ctx->pc = 0x1BE824u;
        goto label_1be824;
    }
    ctx->pc = 0x1BE81Cu;
    SET_GPR_U32(ctx, 31, 0x1BE824u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1BE81Cu, 0x1BE824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE824u;
label_1be824:
    // 0x1be824: 0x10000062  b           . + 4 + (0x62 << 2)
label_1be828:
    if (ctx->pc == 0x1BE828u) {
        ctx->pc = 0x1BE82Cu;
        goto label_1be82c;
    }
    ctx->pc = 0x1BE824u;
    {
        const bool branch_taken_0x1be824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be824) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE82Cu;
label_1be82c:
    // 0x1be82c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1be82cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1be830:
    // 0x1be830: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1be830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1be834:
    // 0x1be834: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_1be838:
    if (ctx->pc == 0x1BE838u) {
        ctx->pc = 0x1BE83Cu;
        goto label_1be83c;
    }
    ctx->pc = 0x1BE834u;
    {
        const bool branch_taken_0x1be834 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1be834) {
            ctx->pc = 0x1BE854u;
            goto label_1be854;
        }
    }
    ctx->pc = 0x1BE83Cu;
label_1be83c:
    // 0x1be83c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1be83cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1be840:
    // 0x1be840: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1be840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1be844:
    // 0x1be844: 0xc04f86c  jal         func_13E1B0
label_1be848:
    if (ctx->pc == 0x1BE848u) {
        ctx->pc = 0x1BE84Cu;
        goto label_1be84c;
    }
    ctx->pc = 0x1BE844u;
    SET_GPR_U32(ctx, 31, 0x1BE84Cu);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1BE844u, 0x1BE84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE84Cu;
label_1be84c:
    // 0x1be84c: 0x10000058  b           . + 4 + (0x58 << 2)
label_1be850:
    if (ctx->pc == 0x1BE850u) {
        ctx->pc = 0x1BE854u;
        goto label_1be854;
    }
    ctx->pc = 0x1BE84Cu;
    {
        const bool branch_taken_0x1be84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be84c) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE854u;
label_1be854:
    // 0x1be854: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1be854u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1be858:
    // 0x1be858: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1be858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1be85c:
    // 0x1be85c: 0xc05237c  jal         func_148DF0
label_1be860:
    if (ctx->pc == 0x1BE860u) {
        ctx->pc = 0x1BE864u;
        goto label_1be864;
    }
    ctx->pc = 0x1BE85Cu;
    SET_GPR_U32(ctx, 31, 0x1BE864u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1BE85Cu, 0x1BE864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE864u;
label_1be864:
    // 0x1be864: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1be864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1be868:
    // 0x1be868: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1be868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1be86c:
    // 0x1be86c: 0x24420009  addiu       $v0, $v0, 0x9
    ctx->pc = 0x1be86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
label_1be870:
    // 0x1be870: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1be870u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1be874:
    // 0x1be874: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1be874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1be878:
    // 0x1be878: 0xc04f86c  jal         func_13E1B0
label_1be87c:
    if (ctx->pc == 0x1BE87Cu) {
        ctx->pc = 0x1BE880u;
        goto label_1be880;
    }
    ctx->pc = 0x1BE878u;
    SET_GPR_U32(ctx, 31, 0x1BE880u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1BE878u, 0x1BE880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE880u;
label_1be880:
    // 0x1be880: 0x1000004b  b           . + 4 + (0x4B << 2)
label_1be884:
    if (ctx->pc == 0x1BE884u) {
        ctx->pc = 0x1BE888u;
        goto label_1be888;
    }
    ctx->pc = 0x1BE880u;
    {
        const bool branch_taken_0x1be880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be880) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE888u;
label_1be888:
    // 0x1be888: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be888u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1be88c:
    // 0x1be88c: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1be88cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942714)));
label_1be890:
    // 0x1be890: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1be890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1be894:
    // 0x1be894: 0x2863008d  slti        $v1, $v1, 0x8D
    ctx->pc = 0x1be894u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)141) ? 1 : 0);
label_1be898:
    // 0x1be898: 0x14600045  bnez        $v1, . + 4 + (0x45 << 2)
label_1be89c:
    if (ctx->pc == 0x1BE89Cu) {
        ctx->pc = 0x1BE8A0u;
        goto label_1be8a0;
    }
    ctx->pc = 0x1BE898u;
    {
        const bool branch_taken_0x1be898 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1be898) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE8A0u;
label_1be8a0:
    // 0x1be8a0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1be8a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1be8a4:
    // 0x1be8a4: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x1be8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1be8a8:
    // 0x1be8a8: 0x10830041  beq         $a0, $v1, . + 4 + (0x41 << 2)
label_1be8ac:
    if (ctx->pc == 0x1BE8ACu) {
        ctx->pc = 0x1BE8B0u;
        goto label_1be8b0;
    }
    ctx->pc = 0x1BE8A8u;
    {
        const bool branch_taken_0x1be8a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1be8a8) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE8B0u;
label_1be8b0:
    // 0x1be8b0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1be8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1be8b4:
    // 0x1be8b4: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x1be8b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1be8b8:
    // 0x1be8b8: 0xc04f86c  jal         func_13E1B0
label_1be8bc:
    if (ctx->pc == 0x1BE8BCu) {
        ctx->pc = 0x1BE8C0u;
        goto label_1be8c0;
    }
    ctx->pc = 0x1BE8B8u;
    SET_GPR_U32(ctx, 31, 0x1BE8C0u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1BE8B8u, 0x1BE8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE8C0u;
label_1be8c0:
    // 0x1be8c0: 0x1000003b  b           . + 4 + (0x3B << 2)
label_1be8c4:
    if (ctx->pc == 0x1BE8C4u) {
        ctx->pc = 0x1BE8C8u;
        goto label_1be8c8;
    }
    ctx->pc = 0x1BE8C0u;
    {
        const bool branch_taken_0x1be8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be8c0) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE8C8u;
label_1be8c8:
    // 0x1be8c8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be8c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1be8cc:
    // 0x1be8cc: 0x90239fe4  lbu         $v1, -0x601C($at)
    ctx->pc = 0x1be8ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942692)));
label_1be8d0:
    // 0x1be8d0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1be8d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1be8d4:
    // 0x1be8d4: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1be8d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_1be8d8:
    // 0x1be8d8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1be8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1be8dc:
    // 0x1be8dc: 0x14830034  bne         $a0, $v1, . + 4 + (0x34 << 2)
label_1be8e0:
    if (ctx->pc == 0x1BE8E0u) {
        ctx->pc = 0x1BE8E4u;
        goto label_1be8e4;
    }
    ctx->pc = 0x1BE8DCu;
    {
        const bool branch_taken_0x1be8dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1be8dc) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE8E4u;
label_1be8e4:
    // 0x1be8e4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1be8e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1be8e8:
    // 0x1be8e8: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x1be8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_1be8ec:
    // 0x1be8ec: 0x10830030  beq         $a0, $v1, . + 4 + (0x30 << 2)
label_1be8f0:
    if (ctx->pc == 0x1BE8F0u) {
        ctx->pc = 0x1BE8F4u;
        goto label_1be8f4;
    }
    ctx->pc = 0x1BE8ECu;
    {
        const bool branch_taken_0x1be8ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1be8ec) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE8F4u;
label_1be8f4:
    // 0x1be8f4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1be8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1be8f8:
    // 0x1be8f8: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1be8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_1be8fc:
    // 0x1be8fc: 0xc04f86c  jal         func_13E1B0
label_1be900:
    if (ctx->pc == 0x1BE900u) {
        ctx->pc = 0x1BE904u;
        goto label_1be904;
    }
    ctx->pc = 0x1BE8FCu;
    SET_GPR_U32(ctx, 31, 0x1BE904u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1BE8FCu, 0x1BE904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE904u;
label_1be904:
    // 0x1be904: 0x1000002a  b           . + 4 + (0x2A << 2)
label_1be908:
    if (ctx->pc == 0x1BE908u) {
        ctx->pc = 0x1BE90Cu;
        goto label_1be90c;
    }
    ctx->pc = 0x1BE904u;
    {
        const bool branch_taken_0x1be904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be904) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE90Cu;
label_1be90c:
    // 0x1be90c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be90cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1be910:
    // 0x1be910: 0x90239fe4  lbu         $v1, -0x601C($at)
    ctx->pc = 0x1be910u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942692)));
label_1be914:
    // 0x1be914: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1be914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1be918:
    // 0x1be918: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1be918u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
label_1be91c:
    // 0x1be91c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1be91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1be920:
    // 0x1be920: 0x14830023  bne         $a0, $v1, . + 4 + (0x23 << 2)
label_1be924:
    if (ctx->pc == 0x1BE924u) {
        ctx->pc = 0x1BE928u;
        goto label_1be928;
    }
    ctx->pc = 0x1BE920u;
    {
        const bool branch_taken_0x1be920 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1be920) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE928u;
label_1be928:
    // 0x1be928: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1be928u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1be92c:
    // 0x1be92c: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x1be92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_1be930:
    // 0x1be930: 0x1083001f  beq         $a0, $v1, . + 4 + (0x1F << 2)
label_1be934:
    if (ctx->pc == 0x1BE934u) {
        ctx->pc = 0x1BE938u;
        goto label_1be938;
    }
    ctx->pc = 0x1BE930u;
    {
        const bool branch_taken_0x1be930 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1be930) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE938u;
label_1be938:
    // 0x1be938: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1be938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1be93c:
    // 0x1be93c: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x1be93cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_1be940:
    // 0x1be940: 0xc04f86c  jal         func_13E1B0
label_1be944:
    if (ctx->pc == 0x1BE944u) {
        ctx->pc = 0x1BE948u;
        goto label_1be948;
    }
    ctx->pc = 0x1BE940u;
    SET_GPR_U32(ctx, 31, 0x1BE948u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1BE940u, 0x1BE948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE948u;
label_1be948:
    // 0x1be948: 0x10000019  b           . + 4 + (0x19 << 2)
label_1be94c:
    if (ctx->pc == 0x1BE94Cu) {
        ctx->pc = 0x1BE950u;
        goto label_1be950;
    }
    ctx->pc = 0x1BE948u;
    {
        const bool branch_taken_0x1be948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be948) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE950u;
label_1be950:
    // 0x1be950: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1be950u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1be954:
    // 0x1be954: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x1be954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_1be958:
    // 0x1be958: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
label_1be95c:
    if (ctx->pc == 0x1BE95Cu) {
        ctx->pc = 0x1BE960u;
        goto label_1be960;
    }
    ctx->pc = 0x1BE958u;
    {
        const bool branch_taken_0x1be958 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1be958) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE960u;
label_1be960:
    // 0x1be960: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1be960u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1be964:
    // 0x1be964: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1be964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1be968:
    // 0x1be968: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
label_1be96c:
    if (ctx->pc == 0x1BE96Cu) {
        ctx->pc = 0x1BE970u;
        goto label_1be970;
    }
    ctx->pc = 0x1BE968u;
    {
        const bool branch_taken_0x1be968 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1be968) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE970u;
label_1be970:
    // 0x1be970: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be970u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1be974:
    // 0x1be974: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1be974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1be978:
    // 0x1be978: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x1be978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_1be97c:
    // 0x1be97c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1be97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1be980:
    // 0x1be980: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_1be984:
    if (ctx->pc == 0x1BE984u) {
        ctx->pc = 0x1BE988u;
        goto label_1be988;
    }
    ctx->pc = 0x1BE980u;
    {
        const bool branch_taken_0x1be980 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1be980) {
            ctx->pc = 0x1BE9A0u;
            goto label_1be9a0;
        }
    }
    ctx->pc = 0x1BE988u;
label_1be988:
    // 0x1be988: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1be988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1be98c:
    // 0x1be98c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1be98cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1be990:
    // 0x1be990: 0xc04f86c  jal         func_13E1B0
label_1be994:
    if (ctx->pc == 0x1BE994u) {
        ctx->pc = 0x1BE998u;
        goto label_1be998;
    }
    ctx->pc = 0x1BE990u;
    SET_GPR_U32(ctx, 31, 0x1BE998u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1BE990u, 0x1BE998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE998u;
label_1be998:
    // 0x1be998: 0x10000005  b           . + 4 + (0x5 << 2)
label_1be99c:
    if (ctx->pc == 0x1BE99Cu) {
        ctx->pc = 0x1BE9A0u;
        goto label_1be9a0;
    }
    ctx->pc = 0x1BE998u;
    {
        const bool branch_taken_0x1be998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be998) {
            ctx->pc = 0x1BE9B0u;
            goto label_1be9b0;
        }
    }
    ctx->pc = 0x1BE9A0u;
label_1be9a0:
    // 0x1be9a0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1be9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1be9a4:
    // 0x1be9a4: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x1be9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_1be9a8:
    // 0x1be9a8: 0xc04f86c  jal         func_13E1B0
label_1be9ac:
    if (ctx->pc == 0x1BE9ACu) {
        ctx->pc = 0x1BE9B0u;
        goto label_1be9b0;
    }
    ctx->pc = 0x1BE9A8u;
    SET_GPR_U32(ctx, 31, 0x1BE9B0u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1BE9A8u, 0x1BE9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE9B0u;
label_1be9b0:
    // 0x1be9b0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be9b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1be9b4:
    // 0x1be9b4: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1be9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1be9b8:
    // 0x1be9b8: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1be9b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_1be9bc:
    // 0x1be9bc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1be9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1be9c0:
    // 0x1be9c0: 0x1083005e  beq         $a0, $v1, . + 4 + (0x5E << 2)
label_1be9c4:
    if (ctx->pc == 0x1BE9C4u) {
        ctx->pc = 0x1BE9C8u;
        goto label_1be9c8;
    }
    ctx->pc = 0x1BE9C0u;
    {
        const bool branch_taken_0x1be9c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1be9c0) {
            ctx->pc = 0x1BEB3Cu;
            goto label_1beb3c;
        }
    }
    ctx->pc = 0x1BE9C8u;
label_1be9c8:
    // 0x1be9c8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be9c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1be9cc:
    // 0x1be9cc: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1be9ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1be9d0:
    // 0x1be9d0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1be9d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1be9d4:
    // 0x1be9d4: 0x28610015  slti        $at, $v1, 0x15
    ctx->pc = 0x1be9d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
label_1be9d8:
    // 0x1be9d8: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
label_1be9dc:
    if (ctx->pc == 0x1BE9DCu) {
        ctx->pc = 0x1BE9E0u;
        goto label_1be9e0;
    }
    ctx->pc = 0x1BE9D8u;
    {
        const bool branch_taken_0x1be9d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be9d8) {
            ctx->pc = 0x1BE9F8u;
            goto label_1be9f8;
        }
    }
    ctx->pc = 0x1BE9E0u;
label_1be9e0:
    // 0x1be9e0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be9e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1be9e4:
    // 0x1be9e4: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1be9e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1be9e8:
    // 0x1be9e8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1be9e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1be9ec:
    // 0x1be9ec: 0x28610006  slti        $at, $v1, 0x6
    ctx->pc = 0x1be9ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
label_1be9f0:
    // 0x1be9f0: 0x10200052  beqz        $at, . + 4 + (0x52 << 2)
label_1be9f4:
    if (ctx->pc == 0x1BE9F4u) {
        ctx->pc = 0x1BE9F8u;
        goto label_1be9f8;
    }
    ctx->pc = 0x1BE9F0u;
    {
        const bool branch_taken_0x1be9f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be9f0) {
            ctx->pc = 0x1BEB3Cu;
            goto label_1beb3c;
        }
    }
    ctx->pc = 0x1BE9F8u;
label_1be9f8:
    // 0x1be9f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1be9f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1be9fc:
    // 0x1be9fc: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1be9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1bea00:
    // 0x1bea00: 0x30640200  andi        $a0, $v1, 0x200
    ctx->pc = 0x1bea00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
label_1bea04:
    // 0x1bea04: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x1bea04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_1bea08:
    // 0x1bea08: 0x14830015  bne         $a0, $v1, . + 4 + (0x15 << 2)
label_1bea0c:
    if (ctx->pc == 0x1BEA0Cu) {
        ctx->pc = 0x1BEA10u;
        goto label_1bea10;
    }
    ctx->pc = 0x1BEA08u;
    {
        const bool branch_taken_0x1bea08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bea08) {
            ctx->pc = 0x1BEA60u;
            goto label_1bea60;
        }
    }
    ctx->pc = 0x1BEA10u;
label_1bea10:
    // 0x1bea10: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bea10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1bea14:
    // 0x1bea14: 0x942350a2  lhu         $v1, 0x50A2($at)
    ctx->pc = 0x1bea14u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 20642)));
label_1bea18:
    // 0x1bea18: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1bea18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1bea1c:
    // 0x1bea1c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bea1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1bea20:
    // 0x1bea20: 0xa42350a2  sh          $v1, 0x50A2($at)
    ctx->pc = 0x1bea20u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 20642), (uint16_t)GPR_U32(ctx, 3));
label_1bea24:
    // 0x1bea24: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1bea24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1bea28:
    // 0x1bea28: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1bea28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1bea2c:
    // 0x1bea2c: 0x28610191  slti        $at, $v1, 0x191
    ctx->pc = 0x1bea2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)401) ? 1 : 0);
label_1bea30:
    // 0x1bea30: 0x14200042  bnez        $at, . + 4 + (0x42 << 2)
label_1bea34:
    if (ctx->pc == 0x1BEA34u) {
        ctx->pc = 0x1BEA38u;
        goto label_1bea38;
    }
    ctx->pc = 0x1BEA30u;
    {
        const bool branch_taken_0x1bea30 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bea30) {
            ctx->pc = 0x1BEB3Cu;
            goto label_1beb3c;
        }
    }
    ctx->pc = 0x1BEA38u;
label_1bea38:
    // 0x1bea38: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bea38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1bea3c:
    // 0x1bea3c: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1bea3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1bea40:
    // 0x1bea40: 0x2403fdff  addiu       $v1, $zero, -0x201
    ctx->pc = 0x1bea40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_1bea44:
    // 0x1bea44: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1bea44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_1bea48:
    // 0x1bea48: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bea48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1bea4c:
    // 0x1bea4c: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1bea4cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942688), GPR_U32(ctx, 3));
label_1bea50:
    // 0x1bea50: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bea50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1bea54:
    // 0x1bea54: 0xa42050a2  sh          $zero, 0x50A2($at)
    ctx->pc = 0x1bea54u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 20642), (uint16_t)GPR_U32(ctx, 0));
label_1bea58:
    // 0x1bea58: 0x10000038  b           . + 4 + (0x38 << 2)
label_1bea5c:
    if (ctx->pc == 0x1BEA5Cu) {
        ctx->pc = 0x1BEA60u;
        goto label_1bea60;
    }
    ctx->pc = 0x1BEA58u;
    {
        const bool branch_taken_0x1bea58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bea58) {
            ctx->pc = 0x1BEB3Cu;
            goto label_1beb3c;
        }
    }
    ctx->pc = 0x1BEA60u;
label_1bea60:
    // 0x1bea60: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bea60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1bea64:
    // 0x1bea64: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bea64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1bea68:
    // 0x1bea68: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1bea68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_1bea6c:
    // 0x1bea6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bea6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bea70:
    // 0x1bea70: 0x14830032  bne         $a0, $v1, . + 4 + (0x32 << 2)
label_1bea74:
    if (ctx->pc == 0x1BEA74u) {
        ctx->pc = 0x1BEA78u;
        goto label_1bea78;
    }
    ctx->pc = 0x1BEA70u;
    {
        const bool branch_taken_0x1bea70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bea70) {
            ctx->pc = 0x1BEB3Cu;
            goto label_1beb3c;
        }
    }
    ctx->pc = 0x1BEA78u;
label_1bea78:
    // 0x1bea78: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1bea78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1bea7c:
    // 0x1bea7c: 0xa3828aa4  sb          $v0, -0x755C($gp)
    ctx->pc = 0x1bea7cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 2));
label_1bea80:
    // 0x1bea80: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1bea80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1bea84:
    // 0x1bea84: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x1bea84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_1bea88:
    // 0x1bea88: 0xc04e648  jal         func_139920
label_1bea8c:
    if (ctx->pc == 0x1BEA8Cu) {
        ctx->pc = 0x1BEA90u;
        goto label_1bea90;
    }
    ctx->pc = 0x1BEA88u;
    SET_GPR_U32(ctx, 31, 0x1BEA90u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BEA88u, 0x1BEA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEA90u;
label_1bea90:
    // 0x1bea90: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1bea90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1bea94:
    // 0x1bea94: 0xc04f8a8  jal         func_13E2A0
label_1bea98:
    if (ctx->pc == 0x1BEA98u) {
        ctx->pc = 0x1BEA9Cu;
        goto label_1bea9c;
    }
    ctx->pc = 0x1BEA94u;
    SET_GPR_U32(ctx, 31, 0x1BEA9Cu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BEA94u, 0x1BEA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEA9Cu;
label_1bea9c:
    // 0x1bea9c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bea9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1beaa0:
    // 0x1beaa0: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1beaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1beaa4:
    // 0x1beaa4: 0x30644000  andi        $a0, $v1, 0x4000
    ctx->pc = 0x1beaa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
label_1beaa8:
    // 0x1beaa8: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x1beaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_1beaac:
    // 0x1beaac: 0x14830011  bne         $a0, $v1, . + 4 + (0x11 << 2)
label_1beab0:
    if (ctx->pc == 0x1BEAB0u) {
        ctx->pc = 0x1BEAB4u;
        goto label_1beab4;
    }
    ctx->pc = 0x1BEAACu;
    {
        const bool branch_taken_0x1beaac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1beaac) {
            ctx->pc = 0x1BEAF4u;
            goto label_1beaf4;
        }
    }
    ctx->pc = 0x1BEAB4u;
label_1beab4:
    // 0x1beab4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1beab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1beab8:
    // 0x1beab8: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1beab8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16472)));
label_1beabc:
    // 0x1beabc: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1beabcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1beac0:
    // 0x1beac0: 0xc049060  jal         func_124180
label_1beac4:
    if (ctx->pc == 0x1BEAC4u) {
        ctx->pc = 0x1BEAC8u;
        goto label_1beac8;
    }
    ctx->pc = 0x1BEAC0u;
    SET_GPR_U32(ctx, 31, 0x1BEAC8u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1BEAC0u, 0x1BEAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEAC8u;
label_1beac8:
    // 0x1beac8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1beac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1beacc:
    // 0x1beacc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1beaccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1bead0:
    // 0x1bead0: 0x2463a010  addiu       $v1, $v1, -0x5FF0
    ctx->pc = 0x1bead0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942736));
label_1bead4:
    // 0x1bead4: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1bead4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_1bead8:
    // 0x1bead8: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1bead8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1beadc:
    // 0x1beadc: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1beadcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1beae0:
    // 0x1beae0: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1beae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1beae4:
    // 0x1beae4: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1beae4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1beae8:
    // 0x1beae8: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1beae8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
label_1beaec:
    // 0x1beaec: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1beaecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
label_1beaf0:
    // 0x1beaf0: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1beaf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
label_1beaf4:
    // 0x1beaf4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1beaf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1beaf8:
    // 0x1beaf8: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1beaf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1beafc:
    // 0x1beafc: 0x2403bfff  addiu       $v1, $zero, -0x4001
    ctx->pc = 0x1beafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
label_1beb00:
    // 0x1beb00: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1beb00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_1beb04:
    // 0x1beb04: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1beb04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1beb08:
    // 0x1beb08: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1beb08u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942688), GPR_U32(ctx, 3));
label_1beb0c:
    // 0x1beb0c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1beb0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1beb10:
    // 0x1beb10: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1beb10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1beb14:
    // 0x1beb14: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x1beb14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
label_1beb18:
    // 0x1beb18: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1beb18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1beb1c:
    // 0x1beb1c: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1beb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942688), GPR_U32(ctx, 3));
label_1beb20:
    // 0x1beb20: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1beb20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1beb24:
    // 0x1beb24: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1beb24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1beb28:
    // 0x1beb28: 0x3c03dfff  lui         $v1, 0xDFFF
    ctx->pc = 0x1beb28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57343 << 16));
label_1beb2c:
    // 0x1beb2c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1beb2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1beb30:
    // 0x1beb30: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1beb30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_1beb34:
    // 0x1beb34: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1beb34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1beb38:
    // 0x1beb38: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1beb38u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942688), GPR_U32(ctx, 3));
label_1beb3c:
    // 0x1beb3c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1beb3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1beb40:
    // 0x1beb40: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1beb40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1beb44:
    // 0x1beb44: 0x30700002  andi        $s0, $v1, 0x2
    ctx->pc = 0x1beb44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_1beb48:
    // 0x1beb48: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1beb48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1beb4c:
    // 0x1beb4c: 0x1603000a  bne         $s0, $v1, . + 4 + (0xA << 2)
label_1beb50:
    if (ctx->pc == 0x1BEB50u) {
        ctx->pc = 0x1BEB54u;
        goto label_1beb54;
    }
    ctx->pc = 0x1BEB4Cu;
    {
        const bool branch_taken_0x1beb4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x1beb4c) {
            ctx->pc = 0x1BEB78u;
            goto label_1beb78;
        }
    }
    ctx->pc = 0x1BEB54u;
label_1beb54:
    // 0x1beb54: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1beb54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1beb58:
    // 0x1beb58: 0xc04f8a8  jal         func_13E2A0
label_1beb5c:
    if (ctx->pc == 0x1BEB5Cu) {
        ctx->pc = 0x1BEB60u;
        goto label_1beb60;
    }
    ctx->pc = 0x1BEB58u;
    SET_GPR_U32(ctx, 31, 0x1BEB60u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BEB58u, 0x1BEB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEB60u;
label_1beb60:
    // 0x1beb60: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1beb60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1beb64:
    // 0x1beb64: 0xa3838aa4  sb          $v1, -0x755C($gp)
    ctx->pc = 0x1beb64u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 3));
label_1beb68:
    // 0x1beb68: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1beb68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1beb6c:
    // 0x1beb6c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1beb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1beb70:
    // 0x1beb70: 0xc04f86c  jal         func_13E1B0
label_1beb74:
    if (ctx->pc == 0x1BEB74u) {
        ctx->pc = 0x1BEB78u;
        goto label_1beb78;
    }
    ctx->pc = 0x1BEB70u;
    SET_GPR_U32(ctx, 31, 0x1BEB78u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1BEB70u, 0x1BEB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEB78u;
label_1beb78:
    // 0x1beb78: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1beb78u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1beb7c:
    // 0x1beb7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1beb7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1beb80:
    // 0x1beb80: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1beb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1beb84:
    // 0x1beb84: 0x3e00008  jr          $ra
label_1beb88:
    if (ctx->pc == 0x1BEB88u) {
        ctx->pc = 0x1BEB8Cu;
        goto label_1beb8c;
    }
    ctx->pc = 0x1BEB84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BEB84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BEB8Cu;
label_1beb8c:
    // 0x1beb8c: 0x0  nop
    ctx->pc = 0x1beb8cu;
    // NOP
    ctx->pc = 0x1beb90u;
}
