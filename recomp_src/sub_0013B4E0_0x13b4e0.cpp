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

// Function: sub_0013B4E0
// Address: 0x13b4e0 - 0x13be70
void sub_0013B4E0_0x13b4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B4E0_0x13b4e0");
#endif

    switch (ctx->pc) {
        case 0x13b4e0u: goto label_13b4e0;
        case 0x13b4e4u: goto label_13b4e4;
        case 0x13b4e8u: goto label_13b4e8;
        case 0x13b4ecu: goto label_13b4ec;
        case 0x13b4f0u: goto label_13b4f0;
        case 0x13b4f4u: goto label_13b4f4;
        case 0x13b4f8u: goto label_13b4f8;
        case 0x13b4fcu: goto label_13b4fc;
        case 0x13b500u: goto label_13b500;
        case 0x13b504u: goto label_13b504;
        case 0x13b508u: goto label_13b508;
        case 0x13b50cu: goto label_13b50c;
        case 0x13b510u: goto label_13b510;
        case 0x13b514u: goto label_13b514;
        case 0x13b518u: goto label_13b518;
        case 0x13b51cu: goto label_13b51c;
        case 0x13b520u: goto label_13b520;
        case 0x13b524u: goto label_13b524;
        case 0x13b528u: goto label_13b528;
        case 0x13b52cu: goto label_13b52c;
        case 0x13b530u: goto label_13b530;
        case 0x13b534u: goto label_13b534;
        case 0x13b538u: goto label_13b538;
        case 0x13b53cu: goto label_13b53c;
        case 0x13b540u: goto label_13b540;
        case 0x13b544u: goto label_13b544;
        case 0x13b548u: goto label_13b548;
        case 0x13b54cu: goto label_13b54c;
        case 0x13b550u: goto label_13b550;
        case 0x13b554u: goto label_13b554;
        case 0x13b558u: goto label_13b558;
        case 0x13b55cu: goto label_13b55c;
        case 0x13b560u: goto label_13b560;
        case 0x13b564u: goto label_13b564;
        case 0x13b568u: goto label_13b568;
        case 0x13b56cu: goto label_13b56c;
        case 0x13b570u: goto label_13b570;
        case 0x13b574u: goto label_13b574;
        case 0x13b578u: goto label_13b578;
        case 0x13b57cu: goto label_13b57c;
        case 0x13b580u: goto label_13b580;
        case 0x13b584u: goto label_13b584;
        case 0x13b588u: goto label_13b588;
        case 0x13b58cu: goto label_13b58c;
        case 0x13b590u: goto label_13b590;
        case 0x13b594u: goto label_13b594;
        case 0x13b598u: goto label_13b598;
        case 0x13b59cu: goto label_13b59c;
        case 0x13b5a0u: goto label_13b5a0;
        case 0x13b5a4u: goto label_13b5a4;
        case 0x13b5a8u: goto label_13b5a8;
        case 0x13b5acu: goto label_13b5ac;
        case 0x13b5b0u: goto label_13b5b0;
        case 0x13b5b4u: goto label_13b5b4;
        case 0x13b5b8u: goto label_13b5b8;
        case 0x13b5bcu: goto label_13b5bc;
        case 0x13b5c0u: goto label_13b5c0;
        case 0x13b5c4u: goto label_13b5c4;
        case 0x13b5c8u: goto label_13b5c8;
        case 0x13b5ccu: goto label_13b5cc;
        case 0x13b5d0u: goto label_13b5d0;
        case 0x13b5d4u: goto label_13b5d4;
        case 0x13b5d8u: goto label_13b5d8;
        case 0x13b5dcu: goto label_13b5dc;
        case 0x13b5e0u: goto label_13b5e0;
        case 0x13b5e4u: goto label_13b5e4;
        case 0x13b5e8u: goto label_13b5e8;
        case 0x13b5ecu: goto label_13b5ec;
        case 0x13b5f0u: goto label_13b5f0;
        case 0x13b5f4u: goto label_13b5f4;
        case 0x13b5f8u: goto label_13b5f8;
        case 0x13b5fcu: goto label_13b5fc;
        case 0x13b600u: goto label_13b600;
        case 0x13b604u: goto label_13b604;
        case 0x13b608u: goto label_13b608;
        case 0x13b60cu: goto label_13b60c;
        case 0x13b610u: goto label_13b610;
        case 0x13b614u: goto label_13b614;
        case 0x13b618u: goto label_13b618;
        case 0x13b61cu: goto label_13b61c;
        case 0x13b620u: goto label_13b620;
        case 0x13b624u: goto label_13b624;
        case 0x13b628u: goto label_13b628;
        case 0x13b62cu: goto label_13b62c;
        case 0x13b630u: goto label_13b630;
        case 0x13b634u: goto label_13b634;
        case 0x13b638u: goto label_13b638;
        case 0x13b63cu: goto label_13b63c;
        case 0x13b640u: goto label_13b640;
        case 0x13b644u: goto label_13b644;
        case 0x13b648u: goto label_13b648;
        case 0x13b64cu: goto label_13b64c;
        case 0x13b650u: goto label_13b650;
        case 0x13b654u: goto label_13b654;
        case 0x13b658u: goto label_13b658;
        case 0x13b65cu: goto label_13b65c;
        case 0x13b660u: goto label_13b660;
        case 0x13b664u: goto label_13b664;
        case 0x13b668u: goto label_13b668;
        case 0x13b66cu: goto label_13b66c;
        case 0x13b670u: goto label_13b670;
        case 0x13b674u: goto label_13b674;
        case 0x13b678u: goto label_13b678;
        case 0x13b67cu: goto label_13b67c;
        case 0x13b680u: goto label_13b680;
        case 0x13b684u: goto label_13b684;
        case 0x13b688u: goto label_13b688;
        case 0x13b68cu: goto label_13b68c;
        case 0x13b690u: goto label_13b690;
        case 0x13b694u: goto label_13b694;
        case 0x13b698u: goto label_13b698;
        case 0x13b69cu: goto label_13b69c;
        case 0x13b6a0u: goto label_13b6a0;
        case 0x13b6a4u: goto label_13b6a4;
        case 0x13b6a8u: goto label_13b6a8;
        case 0x13b6acu: goto label_13b6ac;
        case 0x13b6b0u: goto label_13b6b0;
        case 0x13b6b4u: goto label_13b6b4;
        case 0x13b6b8u: goto label_13b6b8;
        case 0x13b6bcu: goto label_13b6bc;
        case 0x13b6c0u: goto label_13b6c0;
        case 0x13b6c4u: goto label_13b6c4;
        case 0x13b6c8u: goto label_13b6c8;
        case 0x13b6ccu: goto label_13b6cc;
        case 0x13b6d0u: goto label_13b6d0;
        case 0x13b6d4u: goto label_13b6d4;
        case 0x13b6d8u: goto label_13b6d8;
        case 0x13b6dcu: goto label_13b6dc;
        case 0x13b6e0u: goto label_13b6e0;
        case 0x13b6e4u: goto label_13b6e4;
        case 0x13b6e8u: goto label_13b6e8;
        case 0x13b6ecu: goto label_13b6ec;
        case 0x13b6f0u: goto label_13b6f0;
        case 0x13b6f4u: goto label_13b6f4;
        case 0x13b6f8u: goto label_13b6f8;
        case 0x13b6fcu: goto label_13b6fc;
        case 0x13b700u: goto label_13b700;
        case 0x13b704u: goto label_13b704;
        case 0x13b708u: goto label_13b708;
        case 0x13b70cu: goto label_13b70c;
        case 0x13b710u: goto label_13b710;
        case 0x13b714u: goto label_13b714;
        case 0x13b718u: goto label_13b718;
        case 0x13b71cu: goto label_13b71c;
        case 0x13b720u: goto label_13b720;
        case 0x13b724u: goto label_13b724;
        case 0x13b728u: goto label_13b728;
        case 0x13b72cu: goto label_13b72c;
        case 0x13b730u: goto label_13b730;
        case 0x13b734u: goto label_13b734;
        case 0x13b738u: goto label_13b738;
        case 0x13b73cu: goto label_13b73c;
        case 0x13b740u: goto label_13b740;
        case 0x13b744u: goto label_13b744;
        case 0x13b748u: goto label_13b748;
        case 0x13b74cu: goto label_13b74c;
        case 0x13b750u: goto label_13b750;
        case 0x13b754u: goto label_13b754;
        case 0x13b758u: goto label_13b758;
        case 0x13b75cu: goto label_13b75c;
        case 0x13b760u: goto label_13b760;
        case 0x13b764u: goto label_13b764;
        case 0x13b768u: goto label_13b768;
        case 0x13b76cu: goto label_13b76c;
        case 0x13b770u: goto label_13b770;
        case 0x13b774u: goto label_13b774;
        case 0x13b778u: goto label_13b778;
        case 0x13b77cu: goto label_13b77c;
        case 0x13b780u: goto label_13b780;
        case 0x13b784u: goto label_13b784;
        case 0x13b788u: goto label_13b788;
        case 0x13b78cu: goto label_13b78c;
        case 0x13b790u: goto label_13b790;
        case 0x13b794u: goto label_13b794;
        case 0x13b798u: goto label_13b798;
        case 0x13b79cu: goto label_13b79c;
        case 0x13b7a0u: goto label_13b7a0;
        case 0x13b7a4u: goto label_13b7a4;
        case 0x13b7a8u: goto label_13b7a8;
        case 0x13b7acu: goto label_13b7ac;
        case 0x13b7b0u: goto label_13b7b0;
        case 0x13b7b4u: goto label_13b7b4;
        case 0x13b7b8u: goto label_13b7b8;
        case 0x13b7bcu: goto label_13b7bc;
        case 0x13b7c0u: goto label_13b7c0;
        case 0x13b7c4u: goto label_13b7c4;
        case 0x13b7c8u: goto label_13b7c8;
        case 0x13b7ccu: goto label_13b7cc;
        case 0x13b7d0u: goto label_13b7d0;
        case 0x13b7d4u: goto label_13b7d4;
        case 0x13b7d8u: goto label_13b7d8;
        case 0x13b7dcu: goto label_13b7dc;
        case 0x13b7e0u: goto label_13b7e0;
        case 0x13b7e4u: goto label_13b7e4;
        case 0x13b7e8u: goto label_13b7e8;
        case 0x13b7ecu: goto label_13b7ec;
        case 0x13b7f0u: goto label_13b7f0;
        case 0x13b7f4u: goto label_13b7f4;
        case 0x13b7f8u: goto label_13b7f8;
        case 0x13b7fcu: goto label_13b7fc;
        case 0x13b800u: goto label_13b800;
        case 0x13b804u: goto label_13b804;
        case 0x13b808u: goto label_13b808;
        case 0x13b80cu: goto label_13b80c;
        case 0x13b810u: goto label_13b810;
        case 0x13b814u: goto label_13b814;
        case 0x13b818u: goto label_13b818;
        case 0x13b81cu: goto label_13b81c;
        case 0x13b820u: goto label_13b820;
        case 0x13b824u: goto label_13b824;
        case 0x13b828u: goto label_13b828;
        case 0x13b82cu: goto label_13b82c;
        case 0x13b830u: goto label_13b830;
        case 0x13b834u: goto label_13b834;
        case 0x13b838u: goto label_13b838;
        case 0x13b83cu: goto label_13b83c;
        case 0x13b840u: goto label_13b840;
        case 0x13b844u: goto label_13b844;
        case 0x13b848u: goto label_13b848;
        case 0x13b84cu: goto label_13b84c;
        case 0x13b850u: goto label_13b850;
        case 0x13b854u: goto label_13b854;
        case 0x13b858u: goto label_13b858;
        case 0x13b85cu: goto label_13b85c;
        case 0x13b860u: goto label_13b860;
        case 0x13b864u: goto label_13b864;
        case 0x13b868u: goto label_13b868;
        case 0x13b86cu: goto label_13b86c;
        case 0x13b870u: goto label_13b870;
        case 0x13b874u: goto label_13b874;
        case 0x13b878u: goto label_13b878;
        case 0x13b87cu: goto label_13b87c;
        case 0x13b880u: goto label_13b880;
        case 0x13b884u: goto label_13b884;
        case 0x13b888u: goto label_13b888;
        case 0x13b88cu: goto label_13b88c;
        case 0x13b890u: goto label_13b890;
        case 0x13b894u: goto label_13b894;
        case 0x13b898u: goto label_13b898;
        case 0x13b89cu: goto label_13b89c;
        case 0x13b8a0u: goto label_13b8a0;
        case 0x13b8a4u: goto label_13b8a4;
        case 0x13b8a8u: goto label_13b8a8;
        case 0x13b8acu: goto label_13b8ac;
        case 0x13b8b0u: goto label_13b8b0;
        case 0x13b8b4u: goto label_13b8b4;
        case 0x13b8b8u: goto label_13b8b8;
        case 0x13b8bcu: goto label_13b8bc;
        case 0x13b8c0u: goto label_13b8c0;
        case 0x13b8c4u: goto label_13b8c4;
        case 0x13b8c8u: goto label_13b8c8;
        case 0x13b8ccu: goto label_13b8cc;
        case 0x13b8d0u: goto label_13b8d0;
        case 0x13b8d4u: goto label_13b8d4;
        case 0x13b8d8u: goto label_13b8d8;
        case 0x13b8dcu: goto label_13b8dc;
        case 0x13b8e0u: goto label_13b8e0;
        case 0x13b8e4u: goto label_13b8e4;
        case 0x13b8e8u: goto label_13b8e8;
        case 0x13b8ecu: goto label_13b8ec;
        case 0x13b8f0u: goto label_13b8f0;
        case 0x13b8f4u: goto label_13b8f4;
        case 0x13b8f8u: goto label_13b8f8;
        case 0x13b8fcu: goto label_13b8fc;
        case 0x13b900u: goto label_13b900;
        case 0x13b904u: goto label_13b904;
        case 0x13b908u: goto label_13b908;
        case 0x13b90cu: goto label_13b90c;
        case 0x13b910u: goto label_13b910;
        case 0x13b914u: goto label_13b914;
        case 0x13b918u: goto label_13b918;
        case 0x13b91cu: goto label_13b91c;
        case 0x13b920u: goto label_13b920;
        case 0x13b924u: goto label_13b924;
        case 0x13b928u: goto label_13b928;
        case 0x13b92cu: goto label_13b92c;
        case 0x13b930u: goto label_13b930;
        case 0x13b934u: goto label_13b934;
        case 0x13b938u: goto label_13b938;
        case 0x13b93cu: goto label_13b93c;
        case 0x13b940u: goto label_13b940;
        case 0x13b944u: goto label_13b944;
        case 0x13b948u: goto label_13b948;
        case 0x13b94cu: goto label_13b94c;
        case 0x13b950u: goto label_13b950;
        case 0x13b954u: goto label_13b954;
        case 0x13b958u: goto label_13b958;
        case 0x13b95cu: goto label_13b95c;
        case 0x13b960u: goto label_13b960;
        case 0x13b964u: goto label_13b964;
        case 0x13b968u: goto label_13b968;
        case 0x13b96cu: goto label_13b96c;
        case 0x13b970u: goto label_13b970;
        case 0x13b974u: goto label_13b974;
        case 0x13b978u: goto label_13b978;
        case 0x13b97cu: goto label_13b97c;
        case 0x13b980u: goto label_13b980;
        case 0x13b984u: goto label_13b984;
        case 0x13b988u: goto label_13b988;
        case 0x13b98cu: goto label_13b98c;
        case 0x13b990u: goto label_13b990;
        case 0x13b994u: goto label_13b994;
        case 0x13b998u: goto label_13b998;
        case 0x13b99cu: goto label_13b99c;
        case 0x13b9a0u: goto label_13b9a0;
        case 0x13b9a4u: goto label_13b9a4;
        case 0x13b9a8u: goto label_13b9a8;
        case 0x13b9acu: goto label_13b9ac;
        case 0x13b9b0u: goto label_13b9b0;
        case 0x13b9b4u: goto label_13b9b4;
        case 0x13b9b8u: goto label_13b9b8;
        case 0x13b9bcu: goto label_13b9bc;
        case 0x13b9c0u: goto label_13b9c0;
        case 0x13b9c4u: goto label_13b9c4;
        case 0x13b9c8u: goto label_13b9c8;
        case 0x13b9ccu: goto label_13b9cc;
        case 0x13b9d0u: goto label_13b9d0;
        case 0x13b9d4u: goto label_13b9d4;
        case 0x13b9d8u: goto label_13b9d8;
        case 0x13b9dcu: goto label_13b9dc;
        case 0x13b9e0u: goto label_13b9e0;
        case 0x13b9e4u: goto label_13b9e4;
        case 0x13b9e8u: goto label_13b9e8;
        case 0x13b9ecu: goto label_13b9ec;
        case 0x13b9f0u: goto label_13b9f0;
        case 0x13b9f4u: goto label_13b9f4;
        case 0x13b9f8u: goto label_13b9f8;
        case 0x13b9fcu: goto label_13b9fc;
        case 0x13ba00u: goto label_13ba00;
        case 0x13ba04u: goto label_13ba04;
        case 0x13ba08u: goto label_13ba08;
        case 0x13ba0cu: goto label_13ba0c;
        case 0x13ba10u: goto label_13ba10;
        case 0x13ba14u: goto label_13ba14;
        case 0x13ba18u: goto label_13ba18;
        case 0x13ba1cu: goto label_13ba1c;
        case 0x13ba20u: goto label_13ba20;
        case 0x13ba24u: goto label_13ba24;
        case 0x13ba28u: goto label_13ba28;
        case 0x13ba2cu: goto label_13ba2c;
        case 0x13ba30u: goto label_13ba30;
        case 0x13ba34u: goto label_13ba34;
        case 0x13ba38u: goto label_13ba38;
        case 0x13ba3cu: goto label_13ba3c;
        case 0x13ba40u: goto label_13ba40;
        case 0x13ba44u: goto label_13ba44;
        case 0x13ba48u: goto label_13ba48;
        case 0x13ba4cu: goto label_13ba4c;
        case 0x13ba50u: goto label_13ba50;
        case 0x13ba54u: goto label_13ba54;
        case 0x13ba58u: goto label_13ba58;
        case 0x13ba5cu: goto label_13ba5c;
        case 0x13ba60u: goto label_13ba60;
        case 0x13ba64u: goto label_13ba64;
        case 0x13ba68u: goto label_13ba68;
        case 0x13ba6cu: goto label_13ba6c;
        case 0x13ba70u: goto label_13ba70;
        case 0x13ba74u: goto label_13ba74;
        case 0x13ba78u: goto label_13ba78;
        case 0x13ba7cu: goto label_13ba7c;
        case 0x13ba80u: goto label_13ba80;
        case 0x13ba84u: goto label_13ba84;
        case 0x13ba88u: goto label_13ba88;
        case 0x13ba8cu: goto label_13ba8c;
        case 0x13ba90u: goto label_13ba90;
        case 0x13ba94u: goto label_13ba94;
        case 0x13ba98u: goto label_13ba98;
        case 0x13ba9cu: goto label_13ba9c;
        case 0x13baa0u: goto label_13baa0;
        case 0x13baa4u: goto label_13baa4;
        case 0x13baa8u: goto label_13baa8;
        case 0x13baacu: goto label_13baac;
        case 0x13bab0u: goto label_13bab0;
        case 0x13bab4u: goto label_13bab4;
        case 0x13bab8u: goto label_13bab8;
        case 0x13babcu: goto label_13babc;
        case 0x13bac0u: goto label_13bac0;
        case 0x13bac4u: goto label_13bac4;
        case 0x13bac8u: goto label_13bac8;
        case 0x13baccu: goto label_13bacc;
        case 0x13bad0u: goto label_13bad0;
        case 0x13bad4u: goto label_13bad4;
        case 0x13bad8u: goto label_13bad8;
        case 0x13badcu: goto label_13badc;
        case 0x13bae0u: goto label_13bae0;
        case 0x13bae4u: goto label_13bae4;
        case 0x13bae8u: goto label_13bae8;
        case 0x13baecu: goto label_13baec;
        case 0x13baf0u: goto label_13baf0;
        case 0x13baf4u: goto label_13baf4;
        case 0x13baf8u: goto label_13baf8;
        case 0x13bafcu: goto label_13bafc;
        case 0x13bb00u: goto label_13bb00;
        case 0x13bb04u: goto label_13bb04;
        case 0x13bb08u: goto label_13bb08;
        case 0x13bb0cu: goto label_13bb0c;
        case 0x13bb10u: goto label_13bb10;
        case 0x13bb14u: goto label_13bb14;
        case 0x13bb18u: goto label_13bb18;
        case 0x13bb1cu: goto label_13bb1c;
        case 0x13bb20u: goto label_13bb20;
        case 0x13bb24u: goto label_13bb24;
        case 0x13bb28u: goto label_13bb28;
        case 0x13bb2cu: goto label_13bb2c;
        case 0x13bb30u: goto label_13bb30;
        case 0x13bb34u: goto label_13bb34;
        case 0x13bb38u: goto label_13bb38;
        case 0x13bb3cu: goto label_13bb3c;
        case 0x13bb40u: goto label_13bb40;
        case 0x13bb44u: goto label_13bb44;
        case 0x13bb48u: goto label_13bb48;
        case 0x13bb4cu: goto label_13bb4c;
        case 0x13bb50u: goto label_13bb50;
        case 0x13bb54u: goto label_13bb54;
        case 0x13bb58u: goto label_13bb58;
        case 0x13bb5cu: goto label_13bb5c;
        case 0x13bb60u: goto label_13bb60;
        case 0x13bb64u: goto label_13bb64;
        case 0x13bb68u: goto label_13bb68;
        case 0x13bb6cu: goto label_13bb6c;
        case 0x13bb70u: goto label_13bb70;
        case 0x13bb74u: goto label_13bb74;
        case 0x13bb78u: goto label_13bb78;
        case 0x13bb7cu: goto label_13bb7c;
        case 0x13bb80u: goto label_13bb80;
        case 0x13bb84u: goto label_13bb84;
        case 0x13bb88u: goto label_13bb88;
        case 0x13bb8cu: goto label_13bb8c;
        case 0x13bb90u: goto label_13bb90;
        case 0x13bb94u: goto label_13bb94;
        case 0x13bb98u: goto label_13bb98;
        case 0x13bb9cu: goto label_13bb9c;
        case 0x13bba0u: goto label_13bba0;
        case 0x13bba4u: goto label_13bba4;
        case 0x13bba8u: goto label_13bba8;
        case 0x13bbacu: goto label_13bbac;
        case 0x13bbb0u: goto label_13bbb0;
        case 0x13bbb4u: goto label_13bbb4;
        case 0x13bbb8u: goto label_13bbb8;
        case 0x13bbbcu: goto label_13bbbc;
        case 0x13bbc0u: goto label_13bbc0;
        case 0x13bbc4u: goto label_13bbc4;
        case 0x13bbc8u: goto label_13bbc8;
        case 0x13bbccu: goto label_13bbcc;
        case 0x13bbd0u: goto label_13bbd0;
        case 0x13bbd4u: goto label_13bbd4;
        case 0x13bbd8u: goto label_13bbd8;
        case 0x13bbdcu: goto label_13bbdc;
        case 0x13bbe0u: goto label_13bbe0;
        case 0x13bbe4u: goto label_13bbe4;
        case 0x13bbe8u: goto label_13bbe8;
        case 0x13bbecu: goto label_13bbec;
        case 0x13bbf0u: goto label_13bbf0;
        case 0x13bbf4u: goto label_13bbf4;
        case 0x13bbf8u: goto label_13bbf8;
        case 0x13bbfcu: goto label_13bbfc;
        case 0x13bc00u: goto label_13bc00;
        case 0x13bc04u: goto label_13bc04;
        case 0x13bc08u: goto label_13bc08;
        case 0x13bc0cu: goto label_13bc0c;
        case 0x13bc10u: goto label_13bc10;
        case 0x13bc14u: goto label_13bc14;
        case 0x13bc18u: goto label_13bc18;
        case 0x13bc1cu: goto label_13bc1c;
        case 0x13bc20u: goto label_13bc20;
        case 0x13bc24u: goto label_13bc24;
        case 0x13bc28u: goto label_13bc28;
        case 0x13bc2cu: goto label_13bc2c;
        case 0x13bc30u: goto label_13bc30;
        case 0x13bc34u: goto label_13bc34;
        case 0x13bc38u: goto label_13bc38;
        case 0x13bc3cu: goto label_13bc3c;
        case 0x13bc40u: goto label_13bc40;
        case 0x13bc44u: goto label_13bc44;
        case 0x13bc48u: goto label_13bc48;
        case 0x13bc4cu: goto label_13bc4c;
        case 0x13bc50u: goto label_13bc50;
        case 0x13bc54u: goto label_13bc54;
        case 0x13bc58u: goto label_13bc58;
        case 0x13bc5cu: goto label_13bc5c;
        case 0x13bc60u: goto label_13bc60;
        case 0x13bc64u: goto label_13bc64;
        case 0x13bc68u: goto label_13bc68;
        case 0x13bc6cu: goto label_13bc6c;
        case 0x13bc70u: goto label_13bc70;
        case 0x13bc74u: goto label_13bc74;
        case 0x13bc78u: goto label_13bc78;
        case 0x13bc7cu: goto label_13bc7c;
        case 0x13bc80u: goto label_13bc80;
        case 0x13bc84u: goto label_13bc84;
        case 0x13bc88u: goto label_13bc88;
        case 0x13bc8cu: goto label_13bc8c;
        case 0x13bc90u: goto label_13bc90;
        case 0x13bc94u: goto label_13bc94;
        case 0x13bc98u: goto label_13bc98;
        case 0x13bc9cu: goto label_13bc9c;
        case 0x13bca0u: goto label_13bca0;
        case 0x13bca4u: goto label_13bca4;
        case 0x13bca8u: goto label_13bca8;
        case 0x13bcacu: goto label_13bcac;
        case 0x13bcb0u: goto label_13bcb0;
        case 0x13bcb4u: goto label_13bcb4;
        case 0x13bcb8u: goto label_13bcb8;
        case 0x13bcbcu: goto label_13bcbc;
        case 0x13bcc0u: goto label_13bcc0;
        case 0x13bcc4u: goto label_13bcc4;
        case 0x13bcc8u: goto label_13bcc8;
        case 0x13bcccu: goto label_13bccc;
        case 0x13bcd0u: goto label_13bcd0;
        case 0x13bcd4u: goto label_13bcd4;
        case 0x13bcd8u: goto label_13bcd8;
        case 0x13bcdcu: goto label_13bcdc;
        case 0x13bce0u: goto label_13bce0;
        case 0x13bce4u: goto label_13bce4;
        case 0x13bce8u: goto label_13bce8;
        case 0x13bcecu: goto label_13bcec;
        case 0x13bcf0u: goto label_13bcf0;
        case 0x13bcf4u: goto label_13bcf4;
        case 0x13bcf8u: goto label_13bcf8;
        case 0x13bcfcu: goto label_13bcfc;
        case 0x13bd00u: goto label_13bd00;
        case 0x13bd04u: goto label_13bd04;
        case 0x13bd08u: goto label_13bd08;
        case 0x13bd0cu: goto label_13bd0c;
        case 0x13bd10u: goto label_13bd10;
        case 0x13bd14u: goto label_13bd14;
        case 0x13bd18u: goto label_13bd18;
        case 0x13bd1cu: goto label_13bd1c;
        case 0x13bd20u: goto label_13bd20;
        case 0x13bd24u: goto label_13bd24;
        case 0x13bd28u: goto label_13bd28;
        case 0x13bd2cu: goto label_13bd2c;
        case 0x13bd30u: goto label_13bd30;
        case 0x13bd34u: goto label_13bd34;
        case 0x13bd38u: goto label_13bd38;
        case 0x13bd3cu: goto label_13bd3c;
        case 0x13bd40u: goto label_13bd40;
        case 0x13bd44u: goto label_13bd44;
        case 0x13bd48u: goto label_13bd48;
        case 0x13bd4cu: goto label_13bd4c;
        case 0x13bd50u: goto label_13bd50;
        case 0x13bd54u: goto label_13bd54;
        case 0x13bd58u: goto label_13bd58;
        case 0x13bd5cu: goto label_13bd5c;
        case 0x13bd60u: goto label_13bd60;
        case 0x13bd64u: goto label_13bd64;
        case 0x13bd68u: goto label_13bd68;
        case 0x13bd6cu: goto label_13bd6c;
        case 0x13bd70u: goto label_13bd70;
        case 0x13bd74u: goto label_13bd74;
        case 0x13bd78u: goto label_13bd78;
        case 0x13bd7cu: goto label_13bd7c;
        case 0x13bd80u: goto label_13bd80;
        case 0x13bd84u: goto label_13bd84;
        case 0x13bd88u: goto label_13bd88;
        case 0x13bd8cu: goto label_13bd8c;
        case 0x13bd90u: goto label_13bd90;
        case 0x13bd94u: goto label_13bd94;
        case 0x13bd98u: goto label_13bd98;
        case 0x13bd9cu: goto label_13bd9c;
        case 0x13bda0u: goto label_13bda0;
        case 0x13bda4u: goto label_13bda4;
        case 0x13bda8u: goto label_13bda8;
        case 0x13bdacu: goto label_13bdac;
        case 0x13bdb0u: goto label_13bdb0;
        case 0x13bdb4u: goto label_13bdb4;
        case 0x13bdb8u: goto label_13bdb8;
        case 0x13bdbcu: goto label_13bdbc;
        case 0x13bdc0u: goto label_13bdc0;
        case 0x13bdc4u: goto label_13bdc4;
        case 0x13bdc8u: goto label_13bdc8;
        case 0x13bdccu: goto label_13bdcc;
        case 0x13bdd0u: goto label_13bdd0;
        case 0x13bdd4u: goto label_13bdd4;
        case 0x13bdd8u: goto label_13bdd8;
        case 0x13bddcu: goto label_13bddc;
        case 0x13bde0u: goto label_13bde0;
        case 0x13bde4u: goto label_13bde4;
        case 0x13bde8u: goto label_13bde8;
        case 0x13bdecu: goto label_13bdec;
        case 0x13bdf0u: goto label_13bdf0;
        case 0x13bdf4u: goto label_13bdf4;
        case 0x13bdf8u: goto label_13bdf8;
        case 0x13bdfcu: goto label_13bdfc;
        case 0x13be00u: goto label_13be00;
        case 0x13be04u: goto label_13be04;
        case 0x13be08u: goto label_13be08;
        case 0x13be0cu: goto label_13be0c;
        case 0x13be10u: goto label_13be10;
        case 0x13be14u: goto label_13be14;
        case 0x13be18u: goto label_13be18;
        case 0x13be1cu: goto label_13be1c;
        case 0x13be20u: goto label_13be20;
        case 0x13be24u: goto label_13be24;
        case 0x13be28u: goto label_13be28;
        case 0x13be2cu: goto label_13be2c;
        case 0x13be30u: goto label_13be30;
        case 0x13be34u: goto label_13be34;
        case 0x13be38u: goto label_13be38;
        case 0x13be3cu: goto label_13be3c;
        case 0x13be40u: goto label_13be40;
        case 0x13be44u: goto label_13be44;
        case 0x13be48u: goto label_13be48;
        case 0x13be4cu: goto label_13be4c;
        case 0x13be50u: goto label_13be50;
        case 0x13be54u: goto label_13be54;
        case 0x13be58u: goto label_13be58;
        case 0x13be5cu: goto label_13be5c;
        case 0x13be60u: goto label_13be60;
        case 0x13be64u: goto label_13be64;
        case 0x13be68u: goto label_13be68;
        case 0x13be6cu: goto label_13be6c;
        default: break;
    }

    ctx->pc = 0x13b4e0u;

label_13b4e0:
    // 0x13b4e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x13b4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_13b4e4:
    // 0x13b4e4: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x13b4e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
label_13b4e8:
    // 0x13b4e8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13b4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_13b4ec:
    // 0x13b4ec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13b4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_13b4f0:
    // 0x13b4f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13b4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_13b4f4:
    // 0x13b4f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13b4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_13b4f8:
    // 0x13b4f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13b4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_13b4fc:
    // 0x13b4fc: 0xa3a40078  sb          $a0, 0x78($sp)
    ctx->pc = 0x13b4fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 120), (uint8_t)GPR_U32(ctx, 4));
label_13b500:
    // 0x13b500: 0xa3a50080  sb          $a1, 0x80($sp)
    ctx->pc = 0x13b500u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 128), (uint8_t)GPR_U32(ctx, 5));
label_13b504:
    // 0x13b504: 0xa3a60088  sb          $a2, 0x88($sp)
    ctx->pc = 0x13b504u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 136), (uint8_t)GPR_U32(ctx, 6));
label_13b508:
    // 0x13b508: 0x93a30078  lbu         $v1, 0x78($sp)
    ctx->pc = 0x13b508u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
label_13b50c:
    // 0x13b50c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13b50cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_13b510:
    // 0x13b510: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x13b510u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_13b514:
    // 0x13b514: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13b514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_13b518:
    // 0x13b518: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x13b518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
label_13b51c:
    // 0x13b51c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x13b51cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_13b520:
    // 0x13b520: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x13b520u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_13b524:
    // 0x13b524: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x13b524u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_13b528:
    // 0x13b528: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x13b528u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_13b52c:
    // 0x13b52c: 0x10830247  beq         $a0, $v1, . + 4 + (0x247 << 2)
label_13b530:
    if (ctx->pc == 0x13B530u) {
        ctx->pc = 0x13B534u;
        goto label_13b534;
    }
    ctx->pc = 0x13B52Cu;
    {
        const bool branch_taken_0x13b52c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13b52c) {
            ctx->pc = 0x13BE4Cu;
            goto label_13be4c;
        }
    }
    ctx->pc = 0x13B534u;
label_13b534:
    // 0x13b534: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x13b534u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
label_13b538:
    // 0x13b538: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13b538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13b53c:
    // 0x13b53c: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x13b53cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
label_13b540:
    // 0x13b540: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13b540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13b544:
    // 0x13b544: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x13b544u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_13b548:
    // 0x13b548: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x13b548u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
label_13b54c:
    // 0x13b54c: 0x24854050  addiu       $a1, $a0, 0x4050
    ctx->pc = 0x13b54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
label_13b550:
    // 0x13b550: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x13b550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_13b554:
    // 0x13b554: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x13b554u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
label_13b558:
    // 0x13b558: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x13b558u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
label_13b55c:
    // 0x13b55c: 0xa382884c  sb          $v0, -0x77B4($gp)
    ctx->pc = 0x13b55cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936652), (uint8_t)GPR_U32(ctx, 2));
label_13b560:
    // 0x13b560: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x13b560u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
label_13b564:
    // 0x13b564: 0xa3828950  sb          $v0, -0x76B0($gp)
    ctx->pc = 0x13b564u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936912), (uint8_t)GPR_U32(ctx, 2));
label_13b568:
    // 0x13b568: 0x93a40078  lbu         $a0, 0x78($sp)
    ctx->pc = 0x13b568u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
label_13b56c:
    // 0x13b56c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x13b56cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_13b570:
    // 0x13b570: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13b570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_13b574:
    // 0x13b574: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x13b574u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
label_13b578:
    // 0x13b578: 0x24a24050  addiu       $v0, $a1, 0x4050
    ctx->pc = 0x13b578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
label_13b57c:
    // 0x13b57c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x13b57cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13b580:
    // 0x13b580: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x13b580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_13b584:
    // 0x13b584: 0x34620400  ori         $v0, $v1, 0x400
    ctx->pc = 0x13b584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1024);
label_13b588:
    // 0x13b588: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x13b588u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_13b58c:
    // 0x13b58c: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x13b58cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
label_13b590:
    // 0x13b590: 0xc053058  jal         func_14C160
label_13b594:
    if (ctx->pc == 0x13B594u) {
        ctx->pc = 0x13B598u;
        goto label_13b598;
    }
    ctx->pc = 0x13B590u;
    SET_GPR_U32(ctx, 31, 0x13B598u);
    ctx->pc = 0x14C160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C160u, 0x13B590u, 0x13B598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B598u;
label_13b598:
    // 0x13b598: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x13b598u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13b59c:
    // 0x13b59c: 0x93a50078  lbu         $a1, 0x78($sp)
    ctx->pc = 0x13b59cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
label_13b5a0:
    // 0x13b5a0: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x13b5a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_13b5a4:
    // 0x13b5a4: 0x24030075  addiu       $v1, $zero, 0x75
    ctx->pc = 0x13b5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
label_13b5a8:
    // 0x13b5a8: 0x14430039  bne         $v0, $v1, . + 4 + (0x39 << 2)
label_13b5ac:
    if (ctx->pc == 0x13B5ACu) {
        ctx->pc = 0x13B5B0u;
        goto label_13b5b0;
    }
    ctx->pc = 0x13B5A8u;
    {
        const bool branch_taken_0x13b5a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x13b5a8) {
            ctx->pc = 0x13B690u;
            goto label_13b690;
        }
    }
    ctx->pc = 0x13B5B0u;
label_13b5b0:
    // 0x13b5b0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x13b5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_13b5b4:
    // 0x13b5b4: 0xc050610  jal         func_141840
label_13b5b8:
    if (ctx->pc == 0x13B5B8u) {
        ctx->pc = 0x13B5BCu;
        goto label_13b5bc;
    }
    ctx->pc = 0x13B5B4u;
    SET_GPR_U32(ctx, 31, 0x13B5BCu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x13B5B4u, 0x13B5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B5BCu;
label_13b5bc:
    // 0x13b5bc: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x13b5bcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13b5c0:
    // 0x13b5c0: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x13b5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_13b5c4:
    // 0x13b5c4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x13b5c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_13b5c8:
    // 0x13b5c8: 0x7080a628  paddub      $s4, $a0, $zero
    ctx->pc = 0x13b5c8u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_13b5cc:
    // 0x13b5cc: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x13b5ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
label_13b5d0:
    // 0x13b5d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13b5d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13b5d4:
    // 0x13b5d4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13b5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_13b5d8:
    // 0x13b5d8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13b5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_13b5dc:
    // 0x13b5dc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13b5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_13b5e0:
    // 0x13b5e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13b5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13b5e4:
    // 0x13b5e4: 0x9444000a  lhu         $a0, 0xA($v0)
    ctx->pc = 0x13b5e4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
label_13b5e8:
    // 0x13b5e8: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x13b5e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_13b5ec:
    // 0x13b5ec: 0x93878010  lbu         $a3, -0x7FF0($gp)
    ctx->pc = 0x13b5ecu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934544)));
label_13b5f0:
    // 0x13b5f0: 0x30e200ff  andi        $v0, $a3, 0xFF
    ctx->pc = 0x13b5f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_13b5f4:
    // 0x13b5f4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x13b5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_13b5f8:
    // 0x13b5f8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13b5f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13b5fc:
    // 0x13b5fc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x13b5fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13b600:
    // 0x13b600: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x13b600u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
label_13b604:
    // 0x13b604: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13b604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13b608:
    // 0x13b608: 0x22a00  sll         $a1, $v0, 8
    ctx->pc = 0x13b608u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_13b60c:
    // 0x13b60c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13b60cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_13b610:
    // 0x13b610: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13b610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_13b614:
    // 0x13b614: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x13b614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_13b618:
    // 0x13b618: 0x9482000a  lhu         $v0, 0xA($a0)
    ctx->pc = 0x13b618u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
label_13b61c:
    // 0x13b61c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x13b61cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13b620:
    // 0x13b620: 0x93828011  lbu         $v0, -0x7FEF($gp)
    ctx->pc = 0x13b620u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934545)));
label_13b624:
    // 0x13b624: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x13b624u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13b628:
    // 0x13b628: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x13b628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_13b62c:
    // 0x13b62c: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x13b62cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_13b630:
    // 0x13b630: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x13b630u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13b634:
    // 0x13b634: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x13b634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_13b638:
    // 0x13b638: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x13b638u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_13b63c:
    // 0x13b63c: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13b63cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
label_13b640:
    // 0x13b640: 0x244291e0  addiu       $v0, $v0, -0x6E20
    ctx->pc = 0x13b640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939104));
label_13b644:
    // 0x13b644: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13b644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13b648:
    // 0x13b648: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x13b648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_13b64c:
    // 0x13b64c: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x13b64cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
label_13b650:
    // 0x13b650: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x13b650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_13b654:
    // 0x13b654: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x13b654u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_13b658:
    // 0x13b658: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13b658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
label_13b65c:
    // 0x13b65c: 0x244291e0  addiu       $v0, $v0, -0x6E20
    ctx->pc = 0x13b65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939104));
label_13b660:
    // 0x13b660: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x13b660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13b664:
    // 0x13b664: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x13b664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_13b668:
    // 0x13b668: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x13b668u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
label_13b66c:
    // 0x13b66c: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x13b66cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_13b670:
    // 0x13b670: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x13b670u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_13b674:
    // 0x13b674: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13b674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
label_13b678:
    // 0x13b678: 0x244291e0  addiu       $v0, $v0, -0x6E20
    ctx->pc = 0x13b678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939104));
label_13b67c:
    // 0x13b67c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13b67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13b680:
    // 0x13b680: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x13b680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_13b684:
    // 0x13b684: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x13b684u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
label_13b688:
    // 0x13b688: 0x10000054  b           . + 4 + (0x54 << 2)
label_13b68c:
    if (ctx->pc == 0x13B68Cu) {
        ctx->pc = 0x13B690u;
        goto label_13b690;
    }
    ctx->pc = 0x13B688u;
    {
        const bool branch_taken_0x13b688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b688) {
            ctx->pc = 0x13B7DCu;
            goto label_13b7dc;
        }
    }
    ctx->pc = 0x13B690u;
label_13b690:
    // 0x13b690: 0x93a40078  lbu         $a0, 0x78($sp)
    ctx->pc = 0x13b690u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
label_13b694:
    // 0x13b694: 0xc050610  jal         func_141840
label_13b698:
    if (ctx->pc == 0x13B698u) {
        ctx->pc = 0x13B69Cu;
        goto label_13b69c;
    }
    ctx->pc = 0x13B694u;
    SET_GPR_U32(ctx, 31, 0x13B69Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x13B694u, 0x13B69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B69Cu;
label_13b69c:
    // 0x13b69c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x13b69cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13b6a0:
    // 0x13b6a0: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x13b6a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_13b6a4:
    // 0x13b6a4: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x13b6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
label_13b6a8:
    // 0x13b6a8: 0x24838a90  addiu       $v1, $a0, -0x7570
    ctx->pc = 0x13b6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937232));
label_13b6ac:
    // 0x13b6ac: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13b6acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_13b6b0:
    // 0x13b6b0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x13b6b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_13b6b4:
    // 0x13b6b4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x13b6b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_13b6b8:
    // 0x13b6b8: 0x30b4ffff  andi        $s4, $a1, 0xFFFF
    ctx->pc = 0x13b6b8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_13b6bc:
    // 0x13b6bc: 0x93a70078  lbu         $a3, 0x78($sp)
    ctx->pc = 0x13b6bcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
label_13b6c0:
    // 0x13b6c0: 0x30e200ff  andi        $v0, $a3, 0xFF
    ctx->pc = 0x13b6c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_13b6c4:
    // 0x13b6c4: 0x22200  sll         $a0, $v0, 8
    ctx->pc = 0x13b6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_13b6c8:
    // 0x13b6c8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13b6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_13b6cc:
    // 0x13b6cc: 0x24434050  addiu       $v1, $v0, 0x4050
    ctx->pc = 0x13b6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_13b6d0:
    // 0x13b6d0: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x13b6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13b6d4:
    // 0x13b6d4: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x13b6d4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
label_13b6d8:
    // 0x13b6d8: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x13b6d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13b6dc:
    // 0x13b6dc: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x13b6dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_13b6e0:
    // 0x13b6e0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x13b6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_13b6e4:
    // 0x13b6e4: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13b6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
label_13b6e8:
    // 0x13b6e8: 0x24448ab0  addiu       $a0, $v0, -0x7550
    ctx->pc = 0x13b6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937264));
label_13b6ec:
    // 0x13b6ec: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x13b6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_13b6f0:
    // 0x13b6f0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x13b6f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_13b6f4:
    // 0x13b6f4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13b6f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13b6f8:
    // 0x13b6f8: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x13b6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_13b6fc:
    // 0x13b6fc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13b6fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13b700:
    // 0x13b700: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x13b700u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13b704:
    // 0x13b704: 0x93a50078  lbu         $a1, 0x78($sp)
    ctx->pc = 0x13b704u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
label_13b708:
    // 0x13b708: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x13b708u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_13b70c:
    // 0x13b70c: 0x63a00  sll         $a3, $a2, 8
    ctx->pc = 0x13b70cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
label_13b710:
    // 0x13b710: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13b710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_13b714:
    // 0x13b714: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13b714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_13b718:
    // 0x13b718: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x13b718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_13b71c:
    // 0x13b71c: 0x9443000a  lhu         $v1, 0xA($v0)
    ctx->pc = 0x13b71cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
label_13b720:
    // 0x13b720: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x13b720u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_13b724:
    // 0x13b724: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x13b724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_13b728:
    // 0x13b728: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x13b728u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_13b72c:
    // 0x13b72c: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13b72cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
label_13b730:
    // 0x13b730: 0x24428ab0  addiu       $v0, $v0, -0x7550
    ctx->pc = 0x13b730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937264));
label_13b734:
    // 0x13b734: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13b734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13b738:
    // 0x13b738: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x13b738u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_13b73c:
    // 0x13b73c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x13b73cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_13b740:
    // 0x13b740: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x13b740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_13b744:
    // 0x13b744: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13b744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13b748:
    // 0x13b748: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x13b748u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13b74c:
    // 0x13b74c: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x13b74cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_13b750:
    // 0x13b750: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13b750u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_13b754:
    // 0x13b754: 0x432823  subu        $a1, $v0, $v1
    ctx->pc = 0x13b754u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13b758:
    // 0x13b758: 0x53100  sll         $a2, $a1, 4
    ctx->pc = 0x13b758u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
label_13b75c:
    // 0x13b75c: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13b75cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
label_13b760:
    // 0x13b760: 0x24428ae0  addiu       $v0, $v0, -0x7520
    ctx->pc = 0x13b760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937312));
label_13b764:
    // 0x13b764: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x13b764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_13b768:
    // 0x13b768: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x13b768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_13b76c:
    // 0x13b76c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x13b76cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_13b770:
    // 0x13b770: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x13b770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_13b774:
    // 0x13b774: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x13b774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_13b778:
    // 0x13b778: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x13b778u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
label_13b77c:
    // 0x13b77c: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x13b77cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_13b780:
    // 0x13b780: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13b780u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_13b784:
    // 0x13b784: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13b784u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13b788:
    // 0x13b788: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x13b788u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_13b78c:
    // 0x13b78c: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x13b78cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
label_13b790:
    // 0x13b790: 0x24828ae0  addiu       $v0, $a0, -0x7520
    ctx->pc = 0x13b790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937312));
label_13b794:
    // 0x13b794: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13b794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13b798:
    // 0x13b798: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x13b798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_13b79c:
    // 0x13b79c: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x13b79cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_13b7a0:
    // 0x13b7a0: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x13b7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_13b7a4:
    // 0x13b7a4: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x13b7a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_13b7a8:
    // 0x13b7a8: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x13b7a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
label_13b7ac:
    // 0x13b7ac: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x13b7acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_13b7b0:
    // 0x13b7b0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13b7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_13b7b4:
    // 0x13b7b4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13b7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13b7b8:
    // 0x13b7b8: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x13b7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_13b7bc:
    // 0x13b7bc: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x13b7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
label_13b7c0:
    // 0x13b7c0: 0x24448ae0  addiu       $a0, $v0, -0x7520
    ctx->pc = 0x13b7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937312));
label_13b7c4:
    // 0x13b7c4: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x13b7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_13b7c8:
    // 0x13b7c8: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x13b7c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_13b7cc:
    // 0x13b7cc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x13b7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_13b7d0:
    // 0x13b7d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x13b7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_13b7d4:
    // 0x13b7d4: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x13b7d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_13b7d8:
    // 0x13b7d8: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x13b7d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
label_13b7dc:
    // 0x13b7dc: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x13b7dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_13b7e0:
    // 0x13b7e0: 0x2c810007  sltiu       $at, $a0, 0x7
    ctx->pc = 0x13b7e0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_13b7e4:
    // 0x13b7e4: 0x102000b5  beqz        $at, . + 4 + (0xB5 << 2)
label_13b7e8:
    if (ctx->pc == 0x13B7E8u) {
        ctx->pc = 0x13B7ECu;
        goto label_13b7ec;
    }
    ctx->pc = 0x13B7E4u;
    {
        const bool branch_taken_0x13b7e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b7e4) {
            ctx->pc = 0x13BABCu;
            goto label_13babc;
        }
    }
    ctx->pc = 0x13B7ECu;
label_13b7ec:
    // 0x13b7ec: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x13b7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_13b7f0:
    // 0x13b7f0: 0x24435010  addiu       $v1, $v0, 0x5010
    ctx->pc = 0x13b7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 20496));
label_13b7f4:
    // 0x13b7f4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x13b7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_13b7f8:
    // 0x13b7f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13b7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13b7fc:
    // 0x13b7fc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13b7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13b800:
    // 0x13b800: 0x400008  jr          $v0
label_13b804:
    if (ctx->pc == 0x13B804u) {
        ctx->pc = 0x13B808u;
        goto label_13b808;
    }
    ctx->pc = 0x13B800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B800u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x13B808u;
label_13b808:
    // 0x13b808: 0x93a40078  lbu         $a0, 0x78($sp)
    ctx->pc = 0x13b808u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
label_13b80c:
    // 0x13b80c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x13b80cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_13b810:
    // 0x13b810: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x13b810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_13b814:
    // 0x13b814: 0x14430015  bne         $v0, $v1, . + 4 + (0x15 << 2)
label_13b818:
    if (ctx->pc == 0x13B818u) {
        ctx->pc = 0x13B81Cu;
        goto label_13b81c;
    }
    ctx->pc = 0x13B814u;
    {
        const bool branch_taken_0x13b814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x13b814) {
            ctx->pc = 0x13B86Cu;
            goto label_13b86c;
        }
    }
    ctx->pc = 0x13B81Cu;
label_13b81c:
    // 0x13b81c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13b81cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13b820:
    // 0x13b820: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13b820u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13b824:
    // 0x13b824: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13b824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13b828:
    // 0x13b828: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13b828u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13b82c:
    // 0x13b82c: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x13b82cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
label_13b830:
    // 0x13b830: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13b830u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13b834:
    // 0x13b834: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x13b834u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_13b838:
    // 0x13b838: 0xc048610  jal         func_121840
label_13b83c:
    if (ctx->pc == 0x13B83Cu) {
        ctx->pc = 0x13B840u;
        goto label_13b840;
    }
    ctx->pc = 0x13B838u;
    SET_GPR_U32(ctx, 31, 0x13B840u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13B838u, 0x13B840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B840u;
label_13b840:
    // 0x13b840: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13b840u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13b844:
    // 0x13b844: 0x3c02c1f0  lui         $v0, 0xC1F0
    ctx->pc = 0x13b844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49648 << 16));
label_13b848:
    // 0x13b848: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13b848u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13b84c:
    // 0x13b84c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13b84cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13b850:
    // 0x13b850: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13b850u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13b854:
    // 0x13b854: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13b854u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13b858:
    // 0x13b858: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x13b858u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_13b85c:
    // 0x13b85c: 0xc048610  jal         func_121840
label_13b860:
    if (ctx->pc == 0x13B860u) {
        ctx->pc = 0x13B864u;
        goto label_13b864;
    }
    ctx->pc = 0x13B85Cu;
    SET_GPR_U32(ctx, 31, 0x13B864u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13B85Cu, 0x13B864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B864u;
label_13b864:
    // 0x13b864: 0x10000095  b           . + 4 + (0x95 << 2)
label_13b868:
    if (ctx->pc == 0x13B868u) {
        ctx->pc = 0x13B86Cu;
        goto label_13b86c;
    }
    ctx->pc = 0x13B864u;
    {
        const bool branch_taken_0x13b864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b864) {
            ctx->pc = 0x13BABCu;
            goto label_13babc;
        }
    }
    ctx->pc = 0x13B86Cu;
label_13b86c:
    // 0x13b86c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13b86cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13b870:
    // 0x13b870: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13b870u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13b874:
    // 0x13b874: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13b874u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13b878:
    // 0x13b878: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13b878u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13b87c:
    // 0x13b87c: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x13b87cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
label_13b880:
    // 0x13b880: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13b880u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13b884:
    // 0x13b884: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x13b884u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_13b888:
    // 0x13b888: 0xc048610  jal         func_121840
label_13b88c:
    if (ctx->pc == 0x13B88Cu) {
        ctx->pc = 0x13B890u;
        goto label_13b890;
    }
    ctx->pc = 0x13B888u;
    SET_GPR_U32(ctx, 31, 0x13B890u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13B888u, 0x13B890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B890u;
label_13b890:
    // 0x13b890: 0x3c02c170  lui         $v0, 0xC170
    ctx->pc = 0x13b890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49520 << 16));
label_13b894:
    // 0x13b894: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13b894u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13b898:
    // 0x13b898: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13b898u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13b89c:
    // 0x13b89c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13b89cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13b8a0:
    // 0x13b8a0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13b8a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13b8a4:
    // 0x13b8a4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13b8a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13b8a8:
    // 0x13b8a8: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x13b8a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_13b8ac:
    // 0x13b8ac: 0xc048610  jal         func_121840
label_13b8b0:
    if (ctx->pc == 0x13B8B0u) {
        ctx->pc = 0x13B8B4u;
        goto label_13b8b4;
    }
    ctx->pc = 0x13B8ACu;
    SET_GPR_U32(ctx, 31, 0x13B8B4u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13B8ACu, 0x13B8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B8B4u;
label_13b8b4:
    // 0x13b8b4: 0x10000081  b           . + 4 + (0x81 << 2)
label_13b8b8:
    if (ctx->pc == 0x13B8B8u) {
        ctx->pc = 0x13B8BCu;
        goto label_13b8bc;
    }
    ctx->pc = 0x13B8B4u;
    {
        const bool branch_taken_0x13b8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b8b4) {
            ctx->pc = 0x13BABCu;
            goto label_13babc;
        }
    }
    ctx->pc = 0x13B8BCu;
label_13b8bc:
    // 0x13b8bc: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x13b8bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
label_13b8c0:
    // 0x13b8c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13b8c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13b8c4:
    // 0x13b8c4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x13b8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_13b8c8:
    // 0x13b8c8: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
label_13b8cc:
    if (ctx->pc == 0x13B8CCu) {
        ctx->pc = 0x13B8D0u;
        goto label_13b8d0;
    }
    ctx->pc = 0x13B8C8u;
    {
        const bool branch_taken_0x13b8c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13b8c8) {
            ctx->pc = 0x13B920u;
            goto label_13b920;
        }
    }
    ctx->pc = 0x13B8D0u;
label_13b8d0:
    // 0x13b8d0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13b8d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13b8d4:
    // 0x13b8d4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13b8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13b8d8:
    // 0x13b8d8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13b8d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13b8dc:
    // 0x13b8dc: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13b8dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13b8e0:
    // 0x13b8e0: 0x3c02c170  lui         $v0, 0xC170
    ctx->pc = 0x13b8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49520 << 16));
label_13b8e4:
    // 0x13b8e4: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13b8e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13b8e8:
    // 0x13b8e8: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x13b8e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_13b8ec:
    // 0x13b8ec: 0xc048610  jal         func_121840
label_13b8f0:
    if (ctx->pc == 0x13B8F0u) {
        ctx->pc = 0x13B8F4u;
        goto label_13b8f4;
    }
    ctx->pc = 0x13B8ECu;
    SET_GPR_U32(ctx, 31, 0x13B8F4u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13B8ECu, 0x13B8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B8F4u;
label_13b8f4:
    // 0x13b8f4: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x13b8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
label_13b8f8:
    // 0x13b8f8: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13b8f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13b8fc:
    // 0x13b8fc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13b8fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13b900:
    // 0x13b900: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13b900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13b904:
    // 0x13b904: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13b904u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13b908:
    // 0x13b908: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13b908u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13b90c:
    // 0x13b90c: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x13b90cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_13b910:
    // 0x13b910: 0xc048610  jal         func_121840
label_13b914:
    if (ctx->pc == 0x13B914u) {
        ctx->pc = 0x13B918u;
        goto label_13b918;
    }
    ctx->pc = 0x13B910u;
    SET_GPR_U32(ctx, 31, 0x13B918u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13B910u, 0x13B918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B918u;
label_13b918:
    // 0x13b918: 0x10000068  b           . + 4 + (0x68 << 2)
label_13b91c:
    if (ctx->pc == 0x13B91Cu) {
        ctx->pc = 0x13B920u;
        goto label_13b920;
    }
    ctx->pc = 0x13B918u;
    {
        const bool branch_taken_0x13b918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b918) {
            ctx->pc = 0x13BABCu;
            goto label_13babc;
        }
    }
    ctx->pc = 0x13B920u;
label_13b920:
    // 0x13b920: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x13b920u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
label_13b924:
    // 0x13b924: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13b924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13b928:
    // 0x13b928: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x13b928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_13b92c:
    // 0x13b92c: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
label_13b930:
    if (ctx->pc == 0x13B930u) {
        ctx->pc = 0x13B934u;
        goto label_13b934;
    }
    ctx->pc = 0x13B92Cu;
    {
        const bool branch_taken_0x13b92c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13b92c) {
            ctx->pc = 0x13B984u;
            goto label_13b984;
        }
    }
    ctx->pc = 0x13B934u;
label_13b934:
    // 0x13b934: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13b934u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13b938:
    // 0x13b938: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13b938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13b93c:
    // 0x13b93c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13b93cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13b940:
    // 0x13b940: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13b940u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13b944:
    // 0x13b944: 0x3c02c180  lui         $v0, 0xC180
    ctx->pc = 0x13b944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49536 << 16));
label_13b948:
    // 0x13b948: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13b948u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13b94c:
    // 0x13b94c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x13b94cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_13b950:
    // 0x13b950: 0xc048610  jal         func_121840
label_13b954:
    if (ctx->pc == 0x13B954u) {
        ctx->pc = 0x13B958u;
        goto label_13b958;
    }
    ctx->pc = 0x13B950u;
    SET_GPR_U32(ctx, 31, 0x13B958u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13B950u, 0x13B958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B958u;
label_13b958:
    // 0x13b958: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13b958u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13b95c:
    // 0x13b95c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13b95cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13b960:
    // 0x13b960: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13b960u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13b964:
    // 0x13b964: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13b964u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13b968:
    // 0x13b968: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x13b968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
label_13b96c:
    // 0x13b96c: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13b96cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13b970:
    // 0x13b970: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x13b970u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_13b974:
    // 0x13b974: 0xc048610  jal         func_121840
label_13b978:
    if (ctx->pc == 0x13B978u) {
        ctx->pc = 0x13B97Cu;
        goto label_13b97c;
    }
    ctx->pc = 0x13B974u;
    SET_GPR_U32(ctx, 31, 0x13B97Cu);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13B974u, 0x13B97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B97Cu;
label_13b97c:
    // 0x13b97c: 0x1000004f  b           . + 4 + (0x4F << 2)
label_13b980:
    if (ctx->pc == 0x13B980u) {
        ctx->pc = 0x13B984u;
        goto label_13b984;
    }
    ctx->pc = 0x13B97Cu;
    {
        const bool branch_taken_0x13b97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b97c) {
            ctx->pc = 0x13BABCu;
            goto label_13babc;
        }
    }
    ctx->pc = 0x13B984u;
label_13b984:
    // 0x13b984: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13b984u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13b988:
    // 0x13b988: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13b988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13b98c:
    // 0x13b98c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13b98cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13b990:
    // 0x13b990: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13b990u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13b994:
    // 0x13b994: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x13b994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
label_13b998:
    // 0x13b998: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13b998u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13b99c:
    // 0x13b99c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x13b99cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_13b9a0:
    // 0x13b9a0: 0xc048610  jal         func_121840
label_13b9a4:
    if (ctx->pc == 0x13B9A4u) {
        ctx->pc = 0x13B9A8u;
        goto label_13b9a8;
    }
    ctx->pc = 0x13B9A0u;
    SET_GPR_U32(ctx, 31, 0x13B9A8u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13B9A0u, 0x13B9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B9A8u;
label_13b9a8:
    // 0x13b9a8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13b9a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13b9ac:
    // 0x13b9ac: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13b9acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13b9b0:
    // 0x13b9b0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13b9b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13b9b4:
    // 0x13b9b4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13b9b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13b9b8:
    // 0x13b9b8: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x13b9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
label_13b9bc:
    // 0x13b9bc: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13b9bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13b9c0:
    // 0x13b9c0: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x13b9c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_13b9c4:
    // 0x13b9c4: 0xc048610  jal         func_121840
label_13b9c8:
    if (ctx->pc == 0x13B9C8u) {
        ctx->pc = 0x13B9CCu;
        goto label_13b9cc;
    }
    ctx->pc = 0x13B9C4u;
    SET_GPR_U32(ctx, 31, 0x13B9CCu);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13B9C4u, 0x13B9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B9CCu;
label_13b9cc:
    // 0x13b9cc: 0x1000003b  b           . + 4 + (0x3B << 2)
label_13b9d0:
    if (ctx->pc == 0x13B9D0u) {
        ctx->pc = 0x13B9D4u;
        goto label_13b9d4;
    }
    ctx->pc = 0x13B9CCu;
    {
        const bool branch_taken_0x13b9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b9cc) {
            ctx->pc = 0x13BABCu;
            goto label_13babc;
        }
    }
    ctx->pc = 0x13B9D4u;
label_13b9d4:
    // 0x13b9d4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13b9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13b9d8:
    // 0x13b9d8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13b9d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13b9dc:
    // 0x13b9dc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13b9dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13b9e0:
    // 0x13b9e0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13b9e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13b9e4:
    // 0x13b9e4: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x13b9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
label_13b9e8:
    // 0x13b9e8: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13b9e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13b9ec:
    // 0x13b9ec: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x13b9ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_13b9f0:
    // 0x13b9f0: 0xc048610  jal         func_121840
label_13b9f4:
    if (ctx->pc == 0x13B9F4u) {
        ctx->pc = 0x13B9F8u;
        goto label_13b9f8;
    }
    ctx->pc = 0x13B9F0u;
    SET_GPR_U32(ctx, 31, 0x13B9F8u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13B9F0u, 0x13B9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B9F8u;
label_13b9f8:
    // 0x13b9f8: 0x3c02c170  lui         $v0, 0xC170
    ctx->pc = 0x13b9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49520 << 16));
label_13b9fc:
    // 0x13b9fc: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13b9fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13ba00:
    // 0x13ba00: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13ba00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13ba04:
    // 0x13ba04: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13ba04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13ba08:
    // 0x13ba08: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13ba08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13ba0c:
    // 0x13ba0c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13ba0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13ba10:
    // 0x13ba10: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x13ba10u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_13ba14:
    // 0x13ba14: 0xc048610  jal         func_121840
label_13ba18:
    if (ctx->pc == 0x13BA18u) {
        ctx->pc = 0x13BA1Cu;
        goto label_13ba1c;
    }
    ctx->pc = 0x13BA14u;
    SET_GPR_U32(ctx, 31, 0x13BA1Cu);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13BA14u, 0x13BA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BA1Cu;
label_13ba1c:
    // 0x13ba1c: 0x10000027  b           . + 4 + (0x27 << 2)
label_13ba20:
    if (ctx->pc == 0x13BA20u) {
        ctx->pc = 0x13BA24u;
        goto label_13ba24;
    }
    ctx->pc = 0x13BA1Cu;
    {
        const bool branch_taken_0x13ba1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ba1c) {
            ctx->pc = 0x13BABCu;
            goto label_13babc;
        }
    }
    ctx->pc = 0x13BA24u;
label_13ba24:
    // 0x13ba24: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13ba24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13ba28:
    // 0x13ba28: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13ba28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13ba2c:
    // 0x13ba2c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13ba2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13ba30:
    // 0x13ba30: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13ba30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13ba34:
    // 0x13ba34: 0x3c024160  lui         $v0, 0x4160
    ctx->pc = 0x13ba34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16736 << 16));
label_13ba38:
    // 0x13ba38: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13ba38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13ba3c:
    // 0x13ba3c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x13ba3cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_13ba40:
    // 0x13ba40: 0xc048610  jal         func_121840
label_13ba44:
    if (ctx->pc == 0x13BA44u) {
        ctx->pc = 0x13BA48u;
        goto label_13ba48;
    }
    ctx->pc = 0x13BA40u;
    SET_GPR_U32(ctx, 31, 0x13BA48u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13BA40u, 0x13BA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BA48u;
label_13ba48:
    // 0x13ba48: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13ba48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13ba4c:
    // 0x13ba4c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13ba4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13ba50:
    // 0x13ba50: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13ba50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13ba54:
    // 0x13ba54: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13ba54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13ba58:
    // 0x13ba58: 0x3c02c160  lui         $v0, 0xC160
    ctx->pc = 0x13ba58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49504 << 16));
label_13ba5c:
    // 0x13ba5c: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13ba5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13ba60:
    // 0x13ba60: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x13ba60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_13ba64:
    // 0x13ba64: 0xc048610  jal         func_121840
label_13ba68:
    if (ctx->pc == 0x13BA68u) {
        ctx->pc = 0x13BA6Cu;
        goto label_13ba6c;
    }
    ctx->pc = 0x13BA64u;
    SET_GPR_U32(ctx, 31, 0x13BA6Cu);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13BA64u, 0x13BA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BA6Cu;
label_13ba6c:
    // 0x13ba6c: 0x10000013  b           . + 4 + (0x13 << 2)
label_13ba70:
    if (ctx->pc == 0x13BA70u) {
        ctx->pc = 0x13BA74u;
        goto label_13ba74;
    }
    ctx->pc = 0x13BA6Cu;
    {
        const bool branch_taken_0x13ba6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ba6c) {
            ctx->pc = 0x13BABCu;
            goto label_13babc;
        }
    }
    ctx->pc = 0x13BA74u;
label_13ba74:
    // 0x13ba74: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13ba74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13ba78:
    // 0x13ba78: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13ba78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13ba7c:
    // 0x13ba7c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13ba7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13ba80:
    // 0x13ba80: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13ba80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13ba84:
    // 0x13ba84: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x13ba84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
label_13ba88:
    // 0x13ba88: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13ba88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13ba8c:
    // 0x13ba8c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x13ba8cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_13ba90:
    // 0x13ba90: 0xc048610  jal         func_121840
label_13ba94:
    if (ctx->pc == 0x13BA94u) {
        ctx->pc = 0x13BA98u;
        goto label_13ba98;
    }
    ctx->pc = 0x13BA90u;
    SET_GPR_U32(ctx, 31, 0x13BA98u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13BA90u, 0x13BA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BA98u;
label_13ba98:
    // 0x13ba98: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13ba98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13ba9c:
    // 0x13ba9c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13ba9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_13baa0:
    // 0x13baa0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13baa0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13baa4:
    // 0x13baa4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13baa4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13baa8:
    // 0x13baa8: 0x3c02c1a0  lui         $v0, 0xC1A0
    ctx->pc = 0x13baa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49568 << 16));
label_13baac:
    // 0x13baac: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13baacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_13bab0:
    // 0x13bab0: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x13bab0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_13bab4:
    // 0x13bab4: 0xc048610  jal         func_121840
label_13bab8:
    if (ctx->pc == 0x13BAB8u) {
        ctx->pc = 0x13BABCu;
        goto label_13babc;
    }
    ctx->pc = 0x13BAB4u;
    SET_GPR_U32(ctx, 31, 0x13BABCu);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x13BAB4u, 0x13BABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BABCu;
label_13babc:
    // 0x13babc: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x13babcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
label_13bac0:
    // 0x13bac0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x13bac0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_13bac4:
    // 0x13bac4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x13bac4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_13bac8:
    // 0x13bac8: 0xc04e988  jal         func_13A620
label_13bacc:
    if (ctx->pc == 0x13BACCu) {
        ctx->pc = 0x13BAD0u;
        goto label_13bad0;
    }
    ctx->pc = 0x13BAC8u;
    SET_GPR_U32(ctx, 31, 0x13BAD0u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x13BAC8u, 0x13BAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BAD0u;
label_13bad0:
    // 0x13bad0: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x13bad0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
label_13bad4:
    // 0x13bad4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13bad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13bad8:
    // 0x13bad8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13bad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_13badc:
    // 0x13badc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13badcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_13bae0:
    // 0x13bae0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13bae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_13bae4:
    // 0x13bae4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x13bae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13bae8:
    // 0x13bae8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x13bae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_13baec:
    // 0x13baec: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x13baecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
label_13baf0:
    // 0x13baf0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x13baf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_13baf4:
    // 0x13baf4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x13baf4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_13baf8:
    // 0x13baf8: 0x93a30078  lbu         $v1, 0x78($sp)
    ctx->pc = 0x13baf8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
label_13bafc:
    // 0x13bafc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13bafcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_13bb00:
    // 0x13bb00: 0x1460002c  bnez        $v1, . + 4 + (0x2C << 2)
label_13bb04:
    if (ctx->pc == 0x13BB04u) {
        ctx->pc = 0x13BB08u;
        goto label_13bb08;
    }
    ctx->pc = 0x13BB00u;
    {
        const bool branch_taken_0x13bb00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13bb00) {
            ctx->pc = 0x13BBB4u;
            goto label_13bbb4;
        }
    }
    ctx->pc = 0x13BB08u;
label_13bb08:
    // 0x13bb08: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x13bb08u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
label_13bb0c:
    // 0x13bb0c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x13bb0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_13bb10:
    // 0x13bb10: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13bb10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_13bb14:
    // 0x13bb14: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13bb14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_13bb18:
    // 0x13bb18: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13bb18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
label_13bb1c:
    // 0x13bb1c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13bb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13bb20:
    // 0x13bb20: 0x93a30078  lbu         $v1, 0x78($sp)
    ctx->pc = 0x13bb20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
label_13bb24:
    // 0x13bb24: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x13bb24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_13bb28:
    // 0x13bb28: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13bb28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_13bb2c:
    // 0x13bb2c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13bb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_13bb30:
    // 0x13bb30: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13bb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_13bb34:
    // 0x13bb34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13bb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13bb38:
    // 0x13bb38: 0x94840008  lhu         $a0, 0x8($a0)
    ctx->pc = 0x13bb38u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
label_13bb3c:
    // 0x13bb3c: 0x94450008  lhu         $a1, 0x8($v0)
    ctx->pc = 0x13bb3cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_13bb40:
    // 0x13bb40: 0x72803628  paddub      $a2, $s4, $zero
    ctx->pc = 0x13bb40u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_13bb44:
    // 0x13bb44: 0xc7ac0064  lwc1        $f12, 0x64($sp)
    ctx->pc = 0x13bb44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_13bb48:
    // 0x13bb48: 0xc7ad0068  lwc1        $f13, 0x68($sp)
    ctx->pc = 0x13bb48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_13bb4c:
    // 0x13bb4c: 0xc7ae006c  lwc1        $f14, 0x6C($sp)
    ctx->pc = 0x13bb4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_13bb50:
    // 0x13bb50: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x13bb50u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_13bb54:
    // 0x13bb54: 0xc048fe8  jal         func_123FA0
label_13bb58:
    if (ctx->pc == 0x13BB58u) {
        ctx->pc = 0x13BB5Cu;
        goto label_13bb5c;
    }
    ctx->pc = 0x13BB54u;
    SET_GPR_U32(ctx, 31, 0x13BB5Cu);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x13BB54u, 0x13BB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BB5Cu;
label_13bb5c:
    // 0x13bb5c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13bb5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13bb60:
    // 0x13bb60: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x13bb60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13bb64:
    // 0x13bb64: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x13bb64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
label_13bb68:
    // 0x13bb68: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13bb68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13bb6c:
    // 0x13bb6c: 0x22200  sll         $a0, $v0, 8
    ctx->pc = 0x13bb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_13bb70:
    // 0x13bb70: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13bb70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_13bb74:
    // 0x13bb74: 0x24434050  addiu       $v1, $v0, 0x4050
    ctx->pc = 0x13bb74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_13bb78:
    // 0x13bb78: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x13bb78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13bb7c:
    // 0x13bb7c: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x13bb7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
label_13bb80:
    // 0x13bb80: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x13bb80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13bb84:
    // 0x13bb84: 0x41a00  sll         $v1, $a0, 8
    ctx->pc = 0x13bb84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
label_13bb88:
    // 0x13bb88: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13bb88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_13bb8c:
    // 0x13bb8c: 0x24444050  addiu       $a0, $v0, 0x4050
    ctx->pc = 0x13bb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_13bb90:
    // 0x13bb90: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x13bb90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_13bb94:
    // 0x13bb94: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13bb94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13bb98:
    // 0x13bb98: 0x94b30008  lhu         $s3, 0x8($a1)
    ctx->pc = 0x13bb98u;
    SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_13bb9c:
    // 0x13bb9c: 0x72602628  paddub      $a0, $s3, $zero
    ctx->pc = 0x13bb9cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
label_13bba0:
    // 0x13bba0: 0x94450008  lhu         $a1, 0x8($v0)
    ctx->pc = 0x13bba0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_13bba4:
    // 0x13bba4: 0xc0491bc  jal         func_1246F0
label_13bba8:
    if (ctx->pc == 0x13BBA8u) {
        ctx->pc = 0x13BBACu;
        goto label_13bbac;
    }
    ctx->pc = 0x13BBA4u;
    SET_GPR_U32(ctx, 31, 0x13BBACu);
    ctx->pc = 0x1246F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1246F0u, 0x13BBA4u, 0x13BBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BBACu;
label_13bbac:
    // 0x13bbac: 0x10000029  b           . + 4 + (0x29 << 2)
label_13bbb0:
    if (ctx->pc == 0x13BBB0u) {
        ctx->pc = 0x13BBB4u;
        goto label_13bbb4;
    }
    ctx->pc = 0x13BBACu;
    {
        const bool branch_taken_0x13bbac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13bbac) {
            ctx->pc = 0x13BC54u;
            goto label_13bc54;
        }
    }
    ctx->pc = 0x13BBB4u;
label_13bbb4:
    // 0x13bbb4: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x13bbb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
label_13bbb8:
    // 0x13bbb8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13bbb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_13bbbc:
    // 0x13bbbc: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x13bbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
label_13bbc0:
    // 0x13bbc0: 0x3c120083  lui         $s2, 0x83
    ctx->pc = 0x13bbc0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)131 << 16));
label_13bbc4:
    // 0x13bbc4: 0x26434050  addiu       $v1, $s2, 0x4050
    ctx->pc = 0x13bbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 16464));
label_13bbc8:
    // 0x13bbc8: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x13bbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_13bbcc:
    // 0x13bbcc: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x13bbccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
label_13bbd0:
    // 0x13bbd0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13bbd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13bbd4:
    // 0x13bbd4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13bbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_13bbd8:
    // 0x13bbd8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13bbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_13bbdc:
    // 0x13bbdc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13bbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_13bbe0:
    // 0x13bbe0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13bbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13bbe4:
    // 0x13bbe4: 0x94840008  lhu         $a0, 0x8($a0)
    ctx->pc = 0x13bbe4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
label_13bbe8:
    // 0x13bbe8: 0x94450008  lhu         $a1, 0x8($v0)
    ctx->pc = 0x13bbe8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_13bbec:
    // 0x13bbec: 0x72803628  paddub      $a2, $s4, $zero
    ctx->pc = 0x13bbecu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_13bbf0:
    // 0x13bbf0: 0xc7ac0064  lwc1        $f12, 0x64($sp)
    ctx->pc = 0x13bbf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_13bbf4:
    // 0x13bbf4: 0xc7ad0068  lwc1        $f13, 0x68($sp)
    ctx->pc = 0x13bbf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_13bbf8:
    // 0x13bbf8: 0xc7ae006c  lwc1        $f14, 0x6C($sp)
    ctx->pc = 0x13bbf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_13bbfc:
    // 0x13bbfc: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x13bbfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_13bc00:
    // 0x13bc00: 0xc048fe8  jal         func_123FA0
label_13bc04:
    if (ctx->pc == 0x13BC04u) {
        ctx->pc = 0x13BC08u;
        goto label_13bc08;
    }
    ctx->pc = 0x13BC00u;
    SET_GPR_U32(ctx, 31, 0x13BC08u);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x13BC00u, 0x13BC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BC08u;
label_13bc08:
    // 0x13bc08: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13bc08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13bc0c:
    // 0x13bc0c: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x13bc0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
label_13bc10:
    // 0x13bc10: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13bc10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13bc14:
    // 0x13bc14: 0x28200  sll         $s0, $v0, 8
    ctx->pc = 0x13bc14u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_13bc18:
    // 0x13bc18: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13bc18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_13bc1c:
    // 0x13bc1c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13bc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_13bc20:
    // 0x13bc20: 0x502821  addu        $a1, $v0, $s0
    ctx->pc = 0x13bc20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_13bc24:
    // 0x13bc24: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x13bc24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
label_13bc28:
    // 0x13bc28: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13bc28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13bc2c:
    // 0x13bc2c: 0x22200  sll         $a0, $v0, 8
    ctx->pc = 0x13bc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_13bc30:
    // 0x13bc30: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13bc30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_13bc34:
    // 0x13bc34: 0x24434050  addiu       $v1, $v0, 0x4050
    ctx->pc = 0x13bc34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_13bc38:
    // 0x13bc38: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x13bc38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13bc3c:
    // 0x13bc3c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x13bc3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13bc40:
    // 0x13bc40: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13bc40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13bc44:
    // 0x13bc44: 0x94a40008  lhu         $a0, 0x8($a1)
    ctx->pc = 0x13bc44u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_13bc48:
    // 0x13bc48: 0x94450008  lhu         $a1, 0x8($v0)
    ctx->pc = 0x13bc48u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_13bc4c:
    // 0x13bc4c: 0xc0491bc  jal         func_1246F0
label_13bc50:
    if (ctx->pc == 0x13BC50u) {
        ctx->pc = 0x13BC54u;
        goto label_13bc54;
    }
    ctx->pc = 0x13BC4Cu;
    SET_GPR_U32(ctx, 31, 0x13BC54u);
    ctx->pc = 0x1246F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1246F0u, 0x13BC4Cu, 0x13BC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BC54u;
label_13bc54:
    // 0x13bc54: 0x93b10080  lbu         $s1, 0x80($sp)
    ctx->pc = 0x13bc54u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
label_13bc58:
    // 0x13bc58: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x13bc58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_13bc5c:
    // 0x13bc5c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x13bc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_13bc60:
    // 0x13bc60: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
label_13bc64:
    if (ctx->pc == 0x13BC64u) {
        ctx->pc = 0x13BC68u;
        goto label_13bc68;
    }
    ctx->pc = 0x13BC60u;
    {
        const bool branch_taken_0x13bc60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x13bc60) {
            ctx->pc = 0x13BC90u;
            goto label_13bc90;
        }
    }
    ctx->pc = 0x13BC68u;
label_13bc68:
    // 0x13bc68: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x13bc68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
label_13bc6c:
    // 0x13bc6c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13bc6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13bc70:
    // 0x13bc70: 0x2842001b  slti        $v0, $v0, 0x1B
    ctx->pc = 0x13bc70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)27) ? 1 : 0);
label_13bc74:
    // 0x13bc74: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
label_13bc78:
    if (ctx->pc == 0x13BC78u) {
        ctx->pc = 0x13BC7Cu;
        goto label_13bc7c;
    }
    ctx->pc = 0x13BC74u;
    {
        const bool branch_taken_0x13bc74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13bc74) {
            ctx->pc = 0x13BD00u;
            goto label_13bd00;
        }
    }
    ctx->pc = 0x13BC7Cu;
label_13bc7c:
    // 0x13bc7c: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x13bc7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
label_13bc80:
    // 0x13bc80: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13bc80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13bc84:
    // 0x13bc84: 0x28610021  slti        $at, $v1, 0x21
    ctx->pc = 0x13bc84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
label_13bc88:
    // 0x13bc88: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
label_13bc8c:
    if (ctx->pc == 0x13BC8Cu) {
        ctx->pc = 0x13BC90u;
        goto label_13bc90;
    }
    ctx->pc = 0x13BC88u;
    {
        const bool branch_taken_0x13bc88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13bc88) {
            ctx->pc = 0x13BD00u;
            goto label_13bd00;
        }
    }
    ctx->pc = 0x13BC90u;
label_13bc90:
    // 0x13bc90: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x13bc90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13bc94:
    // 0x13bc94: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x13bc94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
label_13bc98:
    // 0x13bc98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13bc98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13bc9c:
    // 0x13bc9c: 0x22200  sll         $a0, $v0, 8
    ctx->pc = 0x13bc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_13bca0:
    // 0x13bca0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13bca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_13bca4:
    // 0x13bca4: 0x24434050  addiu       $v1, $v0, 0x4050
    ctx->pc = 0x13bca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_13bca8:
    // 0x13bca8: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x13bca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13bcac:
    // 0x13bcac: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x13bcacu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_13bcb0:
    // 0x13bcb0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13bcb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13bcb4:
    // 0x13bcb4: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x13bcb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_13bcb8:
    // 0x13bcb8: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x13bcb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_13bcbc:
    // 0x13bcbc: 0x93b20080  lbu         $s2, 0x80($sp)
    ctx->pc = 0x13bcbcu;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
label_13bcc0:
    // 0x13bcc0: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x13bcc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_13bcc4:
    // 0x13bcc4: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x13bcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_13bcc8:
    // 0x13bcc8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13bcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_13bccc:
    // 0x13bccc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13bcccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
label_13bcd0:
    // 0x13bcd0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13bcd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13bcd4:
    // 0x13bcd4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13bcd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13bcd8:
    // 0x13bcd8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13bcd8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13bcdc:
    // 0x13bcdc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x13bcdcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_13bce0:
    // 0x13bce0: 0x94650008  lhu         $a1, 0x8($v1)
    ctx->pc = 0x13bce0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_13bce4:
    // 0x13bce4: 0x3414ffff  ori         $s4, $zero, 0xFFFF
    ctx->pc = 0x13bce4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_13bce8:
    // 0x13bce8: 0x72803628  paddub      $a2, $s4, $zero
    ctx->pc = 0x13bce8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_13bcec:
    // 0x13bcec: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x13bcecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_13bcf0:
    // 0x13bcf0: 0xc048fe8  jal         func_123FA0
label_13bcf4:
    if (ctx->pc == 0x13BCF4u) {
        ctx->pc = 0x13BCF8u;
        goto label_13bcf8;
    }
    ctx->pc = 0x13BCF0u;
    SET_GPR_U32(ctx, 31, 0x13BCF8u);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x13BCF0u, 0x13BCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BCF8u;
label_13bcf8:
    // 0x13bcf8: 0x10000054  b           . + 4 + (0x54 << 2)
label_13bcfc:
    if (ctx->pc == 0x13BCFCu) {
        ctx->pc = 0x13BD00u;
        goto label_13bd00;
    }
    ctx->pc = 0x13BCF8u;
    {
        const bool branch_taken_0x13bcf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13bcf8) {
            ctx->pc = 0x13BE4Cu;
            goto label_13be4c;
        }
    }
    ctx->pc = 0x13BD00u;
label_13bd00:
    // 0x13bd00: 0x93a40078  lbu         $a0, 0x78($sp)
    ctx->pc = 0x13bd00u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
label_13bd04:
    // 0x13bd04: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x13bd04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_13bd08:
    // 0x13bd08: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13bd08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_13bd0c:
    // 0x13bd0c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13bd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_13bd10:
    // 0x13bd10: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13bd10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_13bd14:
    // 0x13bd14: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x13bd14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13bd18:
    // 0x13bd18: 0x94a20008  lhu         $v0, 0x8($a1)
    ctx->pc = 0x13bd18u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_13bd1c:
    // 0x13bd1c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x13bd1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13bd20:
    // 0x13bd20: 0x24620002  addiu       $v0, $v1, 0x2
    ctx->pc = 0x13bd20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_13bd24:
    // 0x13bd24: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x13bd24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13bd28:
    // 0x13bd28: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x13bd28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
label_13bd2c:
    // 0x13bd2c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13bd2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13bd30:
    // 0x13bd30: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13bd30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_13bd34:
    // 0x13bd34: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13bd34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_13bd38:
    // 0x13bd38: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13bd38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_13bd3c:
    // 0x13bd3c: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x13bd3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13bd40:
    // 0x13bd40: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13bd40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_13bd44:
    // 0x13bd44: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x13bd44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_13bd48:
    // 0x13bd48: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13bd48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_13bd4c:
    // 0x13bd4c: 0x96050008  lhu         $a1, 0x8($s0)
    ctx->pc = 0x13bd4cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_13bd50:
    // 0x13bd50: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x13bd50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_13bd54:
    // 0x13bd54: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x13bd54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_13bd58:
    // 0x13bd58: 0xc048fe8  jal         func_123FA0
label_13bd5c:
    if (ctx->pc == 0x13BD5Cu) {
        ctx->pc = 0x13BD60u;
        goto label_13bd60;
    }
    ctx->pc = 0x13BD58u;
    SET_GPR_U32(ctx, 31, 0x13BD60u);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x13BD58u, 0x13BD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BD60u;
label_13bd60:
    // 0x13bd60: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x13bd60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
label_13bd64:
    // 0x13bd64: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13bd64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13bd68:
    // 0x13bd68: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13bd68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_13bd6c:
    // 0x13bd6c: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x13bd6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
label_13bd70:
    // 0x13bd70: 0x24a24050  addiu       $v0, $a1, 0x4050
    ctx->pc = 0x13bd70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
label_13bd74:
    // 0x13bd74: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13bd74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13bd78:
    // 0x13bd78: 0x94620008  lhu         $v0, 0x8($v1)
    ctx->pc = 0x13bd78u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_13bd7c:
    // 0x13bd7c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13bd7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13bd80:
    // 0x13bd80: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x13bd80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_13bd84:
    // 0x13bd84: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x13bd84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13bd88:
    // 0x13bd88: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x13bd88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
label_13bd8c:
    // 0x13bd8c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13bd8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13bd90:
    // 0x13bd90: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x13bd90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_13bd94:
    // 0x13bd94: 0x3c110083  lui         $s1, 0x83
    ctx->pc = 0x13bd94u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)131 << 16));
label_13bd98:
    // 0x13bd98: 0x26234050  addiu       $v1, $s1, 0x4050
    ctx->pc = 0x13bd98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 16464));
label_13bd9c:
    // 0x13bd9c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x13bd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_13bda0:
    // 0x13bda0: 0x94450008  lhu         $a1, 0x8($v0)
    ctx->pc = 0x13bda0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_13bda4:
    // 0x13bda4: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x13bda4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_13bda8:
    // 0x13bda8: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x13bda8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_13bdac:
    // 0x13bdac: 0xc05654c  jal         func_159530
label_13bdb0:
    if (ctx->pc == 0x13BDB0u) {
        ctx->pc = 0x13BDB4u;
        goto label_13bdb4;
    }
    ctx->pc = 0x13BDACu;
    SET_GPR_U32(ctx, 31, 0x13BDB4u);
    ctx->pc = 0x159530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159530u, 0x13BDACu, 0x13BDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BDB4u;
label_13bdb4:
    // 0x13bdb4: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x13bdb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
label_13bdb8:
    // 0x13bdb8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x13bdb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13bdbc:
    // 0x13bdbc: 0x41a00  sll         $v1, $a0, 8
    ctx->pc = 0x13bdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
label_13bdc0:
    // 0x13bdc0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13bdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_13bdc4:
    // 0x13bdc4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13bdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_13bdc8:
    // 0x13bdc8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13bdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13bdcc:
    // 0x13bdcc: 0x94620008  lhu         $v0, 0x8($v1)
    ctx->pc = 0x13bdccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_13bdd0:
    // 0x13bdd0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13bdd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13bdd4:
    // 0x13bdd4: 0x24430002  addiu       $v1, $v0, 0x2
    ctx->pc = 0x13bdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_13bdd8:
    // 0x13bdd8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x13bdd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_13bddc:
    // 0x13bddc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x13bddcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_13bde0:
    // 0x13bde0: 0xc04894c  jal         func_122530
label_13bde4:
    if (ctx->pc == 0x13BDE4u) {
        ctx->pc = 0x13BDE8u;
        goto label_13bde8;
    }
    ctx->pc = 0x13BDE0u;
    SET_GPR_U32(ctx, 31, 0x13BDE8u);
    ctx->pc = 0x122530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122530u, 0x13BDE0u, 0x13BDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BDE8u;
label_13bde8:
    // 0x13bde8: 0x93a30078  lbu         $v1, 0x78($sp)
    ctx->pc = 0x13bde8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
label_13bdec:
    // 0x13bdec: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x13bdecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_13bdf0:
    // 0x13bdf0: 0x22200  sll         $a0, $v0, 8
    ctx->pc = 0x13bdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_13bdf4:
    // 0x13bdf4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13bdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_13bdf8:
    // 0x13bdf8: 0x24434050  addiu       $v1, $v0, 0x4050
    ctx->pc = 0x13bdf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_13bdfc:
    // 0x13bdfc: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x13bdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13be00:
    // 0x13be00: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x13be00u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_13be04:
    // 0x13be04: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x13be04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13be08:
    // 0x13be08: 0x24620002  addiu       $v0, $v1, 0x2
    ctx->pc = 0x13be08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_13be0c:
    // 0x13be0c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x13be0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13be10:
    // 0x13be10: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x13be10u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_13be14:
    // 0x13be14: 0xc048930  jal         func_1224C0
label_13be18:
    if (ctx->pc == 0x13BE18u) {
        ctx->pc = 0x13BE1Cu;
        goto label_13be1c;
    }
    ctx->pc = 0x13BE14u;
    SET_GPR_U32(ctx, 31, 0x13BE1Cu);
    ctx->pc = 0x1224C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1224C0u, 0x13BE14u, 0x13BE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BE1Cu;
label_13be1c:
    // 0x13be1c: 0x93a30078  lbu         $v1, 0x78($sp)
    ctx->pc = 0x13be1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
label_13be20:
    // 0x13be20: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13be20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_13be24:
    // 0x13be24: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x13be24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_13be28:
    // 0x13be28: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x13be28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
label_13be2c:
    // 0x13be2c: 0x24824050  addiu       $v0, $a0, 0x4050
    ctx->pc = 0x13be2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
label_13be30:
    // 0x13be30: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13be30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13be34:
    // 0x13be34: 0x94620008  lhu         $v0, 0x8($v1)
    ctx->pc = 0x13be34u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_13be38:
    // 0x13be38: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13be38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13be3c:
    // 0x13be3c: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x13be3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_13be40:
    // 0x13be40: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x13be40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13be44:
    // 0x13be44: 0xc048dbc  jal         func_1236F0
label_13be48:
    if (ctx->pc == 0x13BE48u) {
        ctx->pc = 0x13BE4Cu;
        goto label_13be4c;
    }
    ctx->pc = 0x13BE44u;
    SET_GPR_U32(ctx, 31, 0x13BE4Cu);
    ctx->pc = 0x1236F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1236F0u, 0x13BE44u, 0x13BE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BE4Cu;
label_13be4c:
    // 0x13be4c: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x13be4cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_13be50:
    // 0x13be50: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13be50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_13be54:
    // 0x13be54: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13be54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_13be58:
    // 0x13be58: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13be58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_13be5c:
    // 0x13be5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13be5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_13be60:
    // 0x13be60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13be60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_13be64:
    // 0x13be64: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x13be64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_13be68:
    // 0x13be68: 0x3e00008  jr          $ra
label_13be6c:
    if (ctx->pc == 0x13BE6Cu) {
        ctx->pc = 0x13BE70u;
        goto label_fallthrough_0x13be68;
    }
    ctx->pc = 0x13BE68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BE68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x13be68:
    ctx->pc = 0x13BE70u;
}
