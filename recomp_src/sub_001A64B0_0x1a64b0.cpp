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

// Function: sub_001A64B0
// Address: 0x1a64b0 - 0x1a8bd0
void sub_001A64B0_0x1a64b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A64B0_0x1a64b0");
#endif

    switch (ctx->pc) {
        case 0x1a64b0u: goto label_1a64b0;
        case 0x1a64b4u: goto label_1a64b4;
        case 0x1a64b8u: goto label_1a64b8;
        case 0x1a64bcu: goto label_1a64bc;
        case 0x1a64c0u: goto label_1a64c0;
        case 0x1a64c4u: goto label_1a64c4;
        case 0x1a64c8u: goto label_1a64c8;
        case 0x1a64ccu: goto label_1a64cc;
        case 0x1a64d0u: goto label_1a64d0;
        case 0x1a64d4u: goto label_1a64d4;
        case 0x1a64d8u: goto label_1a64d8;
        case 0x1a64dcu: goto label_1a64dc;
        case 0x1a64e0u: goto label_1a64e0;
        case 0x1a64e4u: goto label_1a64e4;
        case 0x1a64e8u: goto label_1a64e8;
        case 0x1a64ecu: goto label_1a64ec;
        case 0x1a64f0u: goto label_1a64f0;
        case 0x1a64f4u: goto label_1a64f4;
        case 0x1a64f8u: goto label_1a64f8;
        case 0x1a64fcu: goto label_1a64fc;
        case 0x1a6500u: goto label_1a6500;
        case 0x1a6504u: goto label_1a6504;
        case 0x1a6508u: goto label_1a6508;
        case 0x1a650cu: goto label_1a650c;
        case 0x1a6510u: goto label_1a6510;
        case 0x1a6514u: goto label_1a6514;
        case 0x1a6518u: goto label_1a6518;
        case 0x1a651cu: goto label_1a651c;
        case 0x1a6520u: goto label_1a6520;
        case 0x1a6524u: goto label_1a6524;
        case 0x1a6528u: goto label_1a6528;
        case 0x1a652cu: goto label_1a652c;
        case 0x1a6530u: goto label_1a6530;
        case 0x1a6534u: goto label_1a6534;
        case 0x1a6538u: goto label_1a6538;
        case 0x1a653cu: goto label_1a653c;
        case 0x1a6540u: goto label_1a6540;
        case 0x1a6544u: goto label_1a6544;
        case 0x1a6548u: goto label_1a6548;
        case 0x1a654cu: goto label_1a654c;
        case 0x1a6550u: goto label_1a6550;
        case 0x1a6554u: goto label_1a6554;
        case 0x1a6558u: goto label_1a6558;
        case 0x1a655cu: goto label_1a655c;
        case 0x1a6560u: goto label_1a6560;
        case 0x1a6564u: goto label_1a6564;
        case 0x1a6568u: goto label_1a6568;
        case 0x1a656cu: goto label_1a656c;
        case 0x1a6570u: goto label_1a6570;
        case 0x1a6574u: goto label_1a6574;
        case 0x1a6578u: goto label_1a6578;
        case 0x1a657cu: goto label_1a657c;
        case 0x1a6580u: goto label_1a6580;
        case 0x1a6584u: goto label_1a6584;
        case 0x1a6588u: goto label_1a6588;
        case 0x1a658cu: goto label_1a658c;
        case 0x1a6590u: goto label_1a6590;
        case 0x1a6594u: goto label_1a6594;
        case 0x1a6598u: goto label_1a6598;
        case 0x1a659cu: goto label_1a659c;
        case 0x1a65a0u: goto label_1a65a0;
        case 0x1a65a4u: goto label_1a65a4;
        case 0x1a65a8u: goto label_1a65a8;
        case 0x1a65acu: goto label_1a65ac;
        case 0x1a65b0u: goto label_1a65b0;
        case 0x1a65b4u: goto label_1a65b4;
        case 0x1a65b8u: goto label_1a65b8;
        case 0x1a65bcu: goto label_1a65bc;
        case 0x1a65c0u: goto label_1a65c0;
        case 0x1a65c4u: goto label_1a65c4;
        case 0x1a65c8u: goto label_1a65c8;
        case 0x1a65ccu: goto label_1a65cc;
        case 0x1a65d0u: goto label_1a65d0;
        case 0x1a65d4u: goto label_1a65d4;
        case 0x1a65d8u: goto label_1a65d8;
        case 0x1a65dcu: goto label_1a65dc;
        case 0x1a65e0u: goto label_1a65e0;
        case 0x1a65e4u: goto label_1a65e4;
        case 0x1a65e8u: goto label_1a65e8;
        case 0x1a65ecu: goto label_1a65ec;
        case 0x1a65f0u: goto label_1a65f0;
        case 0x1a65f4u: goto label_1a65f4;
        case 0x1a65f8u: goto label_1a65f8;
        case 0x1a65fcu: goto label_1a65fc;
        case 0x1a6600u: goto label_1a6600;
        case 0x1a6604u: goto label_1a6604;
        case 0x1a6608u: goto label_1a6608;
        case 0x1a660cu: goto label_1a660c;
        case 0x1a6610u: goto label_1a6610;
        case 0x1a6614u: goto label_1a6614;
        case 0x1a6618u: goto label_1a6618;
        case 0x1a661cu: goto label_1a661c;
        case 0x1a6620u: goto label_1a6620;
        case 0x1a6624u: goto label_1a6624;
        case 0x1a6628u: goto label_1a6628;
        case 0x1a662cu: goto label_1a662c;
        case 0x1a6630u: goto label_1a6630;
        case 0x1a6634u: goto label_1a6634;
        case 0x1a6638u: goto label_1a6638;
        case 0x1a663cu: goto label_1a663c;
        case 0x1a6640u: goto label_1a6640;
        case 0x1a6644u: goto label_1a6644;
        case 0x1a6648u: goto label_1a6648;
        case 0x1a664cu: goto label_1a664c;
        case 0x1a6650u: goto label_1a6650;
        case 0x1a6654u: goto label_1a6654;
        case 0x1a6658u: goto label_1a6658;
        case 0x1a665cu: goto label_1a665c;
        case 0x1a6660u: goto label_1a6660;
        case 0x1a6664u: goto label_1a6664;
        case 0x1a6668u: goto label_1a6668;
        case 0x1a666cu: goto label_1a666c;
        case 0x1a6670u: goto label_1a6670;
        case 0x1a6674u: goto label_1a6674;
        case 0x1a6678u: goto label_1a6678;
        case 0x1a667cu: goto label_1a667c;
        case 0x1a6680u: goto label_1a6680;
        case 0x1a6684u: goto label_1a6684;
        case 0x1a6688u: goto label_1a6688;
        case 0x1a668cu: goto label_1a668c;
        case 0x1a6690u: goto label_1a6690;
        case 0x1a6694u: goto label_1a6694;
        case 0x1a6698u: goto label_1a6698;
        case 0x1a669cu: goto label_1a669c;
        case 0x1a66a0u: goto label_1a66a0;
        case 0x1a66a4u: goto label_1a66a4;
        case 0x1a66a8u: goto label_1a66a8;
        case 0x1a66acu: goto label_1a66ac;
        case 0x1a66b0u: goto label_1a66b0;
        case 0x1a66b4u: goto label_1a66b4;
        case 0x1a66b8u: goto label_1a66b8;
        case 0x1a66bcu: goto label_1a66bc;
        case 0x1a66c0u: goto label_1a66c0;
        case 0x1a66c4u: goto label_1a66c4;
        case 0x1a66c8u: goto label_1a66c8;
        case 0x1a66ccu: goto label_1a66cc;
        case 0x1a66d0u: goto label_1a66d0;
        case 0x1a66d4u: goto label_1a66d4;
        case 0x1a66d8u: goto label_1a66d8;
        case 0x1a66dcu: goto label_1a66dc;
        case 0x1a66e0u: goto label_1a66e0;
        case 0x1a66e4u: goto label_1a66e4;
        case 0x1a66e8u: goto label_1a66e8;
        case 0x1a66ecu: goto label_1a66ec;
        case 0x1a66f0u: goto label_1a66f0;
        case 0x1a66f4u: goto label_1a66f4;
        case 0x1a66f8u: goto label_1a66f8;
        case 0x1a66fcu: goto label_1a66fc;
        case 0x1a6700u: goto label_1a6700;
        case 0x1a6704u: goto label_1a6704;
        case 0x1a6708u: goto label_1a6708;
        case 0x1a670cu: goto label_1a670c;
        case 0x1a6710u: goto label_1a6710;
        case 0x1a6714u: goto label_1a6714;
        case 0x1a6718u: goto label_1a6718;
        case 0x1a671cu: goto label_1a671c;
        case 0x1a6720u: goto label_1a6720;
        case 0x1a6724u: goto label_1a6724;
        case 0x1a6728u: goto label_1a6728;
        case 0x1a672cu: goto label_1a672c;
        case 0x1a6730u: goto label_1a6730;
        case 0x1a6734u: goto label_1a6734;
        case 0x1a6738u: goto label_1a6738;
        case 0x1a673cu: goto label_1a673c;
        case 0x1a6740u: goto label_1a6740;
        case 0x1a6744u: goto label_1a6744;
        case 0x1a6748u: goto label_1a6748;
        case 0x1a674cu: goto label_1a674c;
        case 0x1a6750u: goto label_1a6750;
        case 0x1a6754u: goto label_1a6754;
        case 0x1a6758u: goto label_1a6758;
        case 0x1a675cu: goto label_1a675c;
        case 0x1a6760u: goto label_1a6760;
        case 0x1a6764u: goto label_1a6764;
        case 0x1a6768u: goto label_1a6768;
        case 0x1a676cu: goto label_1a676c;
        case 0x1a6770u: goto label_1a6770;
        case 0x1a6774u: goto label_1a6774;
        case 0x1a6778u: goto label_1a6778;
        case 0x1a677cu: goto label_1a677c;
        case 0x1a6780u: goto label_1a6780;
        case 0x1a6784u: goto label_1a6784;
        case 0x1a6788u: goto label_1a6788;
        case 0x1a678cu: goto label_1a678c;
        case 0x1a6790u: goto label_1a6790;
        case 0x1a6794u: goto label_1a6794;
        case 0x1a6798u: goto label_1a6798;
        case 0x1a679cu: goto label_1a679c;
        case 0x1a67a0u: goto label_1a67a0;
        case 0x1a67a4u: goto label_1a67a4;
        case 0x1a67a8u: goto label_1a67a8;
        case 0x1a67acu: goto label_1a67ac;
        case 0x1a67b0u: goto label_1a67b0;
        case 0x1a67b4u: goto label_1a67b4;
        case 0x1a67b8u: goto label_1a67b8;
        case 0x1a67bcu: goto label_1a67bc;
        case 0x1a67c0u: goto label_1a67c0;
        case 0x1a67c4u: goto label_1a67c4;
        case 0x1a67c8u: goto label_1a67c8;
        case 0x1a67ccu: goto label_1a67cc;
        case 0x1a67d0u: goto label_1a67d0;
        case 0x1a67d4u: goto label_1a67d4;
        case 0x1a67d8u: goto label_1a67d8;
        case 0x1a67dcu: goto label_1a67dc;
        case 0x1a67e0u: goto label_1a67e0;
        case 0x1a67e4u: goto label_1a67e4;
        case 0x1a67e8u: goto label_1a67e8;
        case 0x1a67ecu: goto label_1a67ec;
        case 0x1a67f0u: goto label_1a67f0;
        case 0x1a67f4u: goto label_1a67f4;
        case 0x1a67f8u: goto label_1a67f8;
        case 0x1a67fcu: goto label_1a67fc;
        case 0x1a6800u: goto label_1a6800;
        case 0x1a6804u: goto label_1a6804;
        case 0x1a6808u: goto label_1a6808;
        case 0x1a680cu: goto label_1a680c;
        case 0x1a6810u: goto label_1a6810;
        case 0x1a6814u: goto label_1a6814;
        case 0x1a6818u: goto label_1a6818;
        case 0x1a681cu: goto label_1a681c;
        case 0x1a6820u: goto label_1a6820;
        case 0x1a6824u: goto label_1a6824;
        case 0x1a6828u: goto label_1a6828;
        case 0x1a682cu: goto label_1a682c;
        case 0x1a6830u: goto label_1a6830;
        case 0x1a6834u: goto label_1a6834;
        case 0x1a6838u: goto label_1a6838;
        case 0x1a683cu: goto label_1a683c;
        case 0x1a6840u: goto label_1a6840;
        case 0x1a6844u: goto label_1a6844;
        case 0x1a6848u: goto label_1a6848;
        case 0x1a684cu: goto label_1a684c;
        case 0x1a6850u: goto label_1a6850;
        case 0x1a6854u: goto label_1a6854;
        case 0x1a6858u: goto label_1a6858;
        case 0x1a685cu: goto label_1a685c;
        case 0x1a6860u: goto label_1a6860;
        case 0x1a6864u: goto label_1a6864;
        case 0x1a6868u: goto label_1a6868;
        case 0x1a686cu: goto label_1a686c;
        case 0x1a6870u: goto label_1a6870;
        case 0x1a6874u: goto label_1a6874;
        case 0x1a6878u: goto label_1a6878;
        case 0x1a687cu: goto label_1a687c;
        case 0x1a6880u: goto label_1a6880;
        case 0x1a6884u: goto label_1a6884;
        case 0x1a6888u: goto label_1a6888;
        case 0x1a688cu: goto label_1a688c;
        case 0x1a6890u: goto label_1a6890;
        case 0x1a6894u: goto label_1a6894;
        case 0x1a6898u: goto label_1a6898;
        case 0x1a689cu: goto label_1a689c;
        case 0x1a68a0u: goto label_1a68a0;
        case 0x1a68a4u: goto label_1a68a4;
        case 0x1a68a8u: goto label_1a68a8;
        case 0x1a68acu: goto label_1a68ac;
        case 0x1a68b0u: goto label_1a68b0;
        case 0x1a68b4u: goto label_1a68b4;
        case 0x1a68b8u: goto label_1a68b8;
        case 0x1a68bcu: goto label_1a68bc;
        case 0x1a68c0u: goto label_1a68c0;
        case 0x1a68c4u: goto label_1a68c4;
        case 0x1a68c8u: goto label_1a68c8;
        case 0x1a68ccu: goto label_1a68cc;
        case 0x1a68d0u: goto label_1a68d0;
        case 0x1a68d4u: goto label_1a68d4;
        case 0x1a68d8u: goto label_1a68d8;
        case 0x1a68dcu: goto label_1a68dc;
        case 0x1a68e0u: goto label_1a68e0;
        case 0x1a68e4u: goto label_1a68e4;
        case 0x1a68e8u: goto label_1a68e8;
        case 0x1a68ecu: goto label_1a68ec;
        case 0x1a68f0u: goto label_1a68f0;
        case 0x1a68f4u: goto label_1a68f4;
        case 0x1a68f8u: goto label_1a68f8;
        case 0x1a68fcu: goto label_1a68fc;
        case 0x1a6900u: goto label_1a6900;
        case 0x1a6904u: goto label_1a6904;
        case 0x1a6908u: goto label_1a6908;
        case 0x1a690cu: goto label_1a690c;
        case 0x1a6910u: goto label_1a6910;
        case 0x1a6914u: goto label_1a6914;
        case 0x1a6918u: goto label_1a6918;
        case 0x1a691cu: goto label_1a691c;
        case 0x1a6920u: goto label_1a6920;
        case 0x1a6924u: goto label_1a6924;
        case 0x1a6928u: goto label_1a6928;
        case 0x1a692cu: goto label_1a692c;
        case 0x1a6930u: goto label_1a6930;
        case 0x1a6934u: goto label_1a6934;
        case 0x1a6938u: goto label_1a6938;
        case 0x1a693cu: goto label_1a693c;
        case 0x1a6940u: goto label_1a6940;
        case 0x1a6944u: goto label_1a6944;
        case 0x1a6948u: goto label_1a6948;
        case 0x1a694cu: goto label_1a694c;
        case 0x1a6950u: goto label_1a6950;
        case 0x1a6954u: goto label_1a6954;
        case 0x1a6958u: goto label_1a6958;
        case 0x1a695cu: goto label_1a695c;
        case 0x1a6960u: goto label_1a6960;
        case 0x1a6964u: goto label_1a6964;
        case 0x1a6968u: goto label_1a6968;
        case 0x1a696cu: goto label_1a696c;
        case 0x1a6970u: goto label_1a6970;
        case 0x1a6974u: goto label_1a6974;
        case 0x1a6978u: goto label_1a6978;
        case 0x1a697cu: goto label_1a697c;
        case 0x1a6980u: goto label_1a6980;
        case 0x1a6984u: goto label_1a6984;
        case 0x1a6988u: goto label_1a6988;
        case 0x1a698cu: goto label_1a698c;
        case 0x1a6990u: goto label_1a6990;
        case 0x1a6994u: goto label_1a6994;
        case 0x1a6998u: goto label_1a6998;
        case 0x1a699cu: goto label_1a699c;
        case 0x1a69a0u: goto label_1a69a0;
        case 0x1a69a4u: goto label_1a69a4;
        case 0x1a69a8u: goto label_1a69a8;
        case 0x1a69acu: goto label_1a69ac;
        case 0x1a69b0u: goto label_1a69b0;
        case 0x1a69b4u: goto label_1a69b4;
        case 0x1a69b8u: goto label_1a69b8;
        case 0x1a69bcu: goto label_1a69bc;
        case 0x1a69c0u: goto label_1a69c0;
        case 0x1a69c4u: goto label_1a69c4;
        case 0x1a69c8u: goto label_1a69c8;
        case 0x1a69ccu: goto label_1a69cc;
        case 0x1a69d0u: goto label_1a69d0;
        case 0x1a69d4u: goto label_1a69d4;
        case 0x1a69d8u: goto label_1a69d8;
        case 0x1a69dcu: goto label_1a69dc;
        case 0x1a69e0u: goto label_1a69e0;
        case 0x1a69e4u: goto label_1a69e4;
        case 0x1a69e8u: goto label_1a69e8;
        case 0x1a69ecu: goto label_1a69ec;
        case 0x1a69f0u: goto label_1a69f0;
        case 0x1a69f4u: goto label_1a69f4;
        case 0x1a69f8u: goto label_1a69f8;
        case 0x1a69fcu: goto label_1a69fc;
        case 0x1a6a00u: goto label_1a6a00;
        case 0x1a6a04u: goto label_1a6a04;
        case 0x1a6a08u: goto label_1a6a08;
        case 0x1a6a0cu: goto label_1a6a0c;
        case 0x1a6a10u: goto label_1a6a10;
        case 0x1a6a14u: goto label_1a6a14;
        case 0x1a6a18u: goto label_1a6a18;
        case 0x1a6a1cu: goto label_1a6a1c;
        case 0x1a6a20u: goto label_1a6a20;
        case 0x1a6a24u: goto label_1a6a24;
        case 0x1a6a28u: goto label_1a6a28;
        case 0x1a6a2cu: goto label_1a6a2c;
        case 0x1a6a30u: goto label_1a6a30;
        case 0x1a6a34u: goto label_1a6a34;
        case 0x1a6a38u: goto label_1a6a38;
        case 0x1a6a3cu: goto label_1a6a3c;
        case 0x1a6a40u: goto label_1a6a40;
        case 0x1a6a44u: goto label_1a6a44;
        case 0x1a6a48u: goto label_1a6a48;
        case 0x1a6a4cu: goto label_1a6a4c;
        case 0x1a6a50u: goto label_1a6a50;
        case 0x1a6a54u: goto label_1a6a54;
        case 0x1a6a58u: goto label_1a6a58;
        case 0x1a6a5cu: goto label_1a6a5c;
        case 0x1a6a60u: goto label_1a6a60;
        case 0x1a6a64u: goto label_1a6a64;
        case 0x1a6a68u: goto label_1a6a68;
        case 0x1a6a6cu: goto label_1a6a6c;
        case 0x1a6a70u: goto label_1a6a70;
        case 0x1a6a74u: goto label_1a6a74;
        case 0x1a6a78u: goto label_1a6a78;
        case 0x1a6a7cu: goto label_1a6a7c;
        case 0x1a6a80u: goto label_1a6a80;
        case 0x1a6a84u: goto label_1a6a84;
        case 0x1a6a88u: goto label_1a6a88;
        case 0x1a6a8cu: goto label_1a6a8c;
        case 0x1a6a90u: goto label_1a6a90;
        case 0x1a6a94u: goto label_1a6a94;
        case 0x1a6a98u: goto label_1a6a98;
        case 0x1a6a9cu: goto label_1a6a9c;
        case 0x1a6aa0u: goto label_1a6aa0;
        case 0x1a6aa4u: goto label_1a6aa4;
        case 0x1a6aa8u: goto label_1a6aa8;
        case 0x1a6aacu: goto label_1a6aac;
        case 0x1a6ab0u: goto label_1a6ab0;
        case 0x1a6ab4u: goto label_1a6ab4;
        case 0x1a6ab8u: goto label_1a6ab8;
        case 0x1a6abcu: goto label_1a6abc;
        case 0x1a6ac0u: goto label_1a6ac0;
        case 0x1a6ac4u: goto label_1a6ac4;
        case 0x1a6ac8u: goto label_1a6ac8;
        case 0x1a6accu: goto label_1a6acc;
        case 0x1a6ad0u: goto label_1a6ad0;
        case 0x1a6ad4u: goto label_1a6ad4;
        case 0x1a6ad8u: goto label_1a6ad8;
        case 0x1a6adcu: goto label_1a6adc;
        case 0x1a6ae0u: goto label_1a6ae0;
        case 0x1a6ae4u: goto label_1a6ae4;
        case 0x1a6ae8u: goto label_1a6ae8;
        case 0x1a6aecu: goto label_1a6aec;
        case 0x1a6af0u: goto label_1a6af0;
        case 0x1a6af4u: goto label_1a6af4;
        case 0x1a6af8u: goto label_1a6af8;
        case 0x1a6afcu: goto label_1a6afc;
        case 0x1a6b00u: goto label_1a6b00;
        case 0x1a6b04u: goto label_1a6b04;
        case 0x1a6b08u: goto label_1a6b08;
        case 0x1a6b0cu: goto label_1a6b0c;
        case 0x1a6b10u: goto label_1a6b10;
        case 0x1a6b14u: goto label_1a6b14;
        case 0x1a6b18u: goto label_1a6b18;
        case 0x1a6b1cu: goto label_1a6b1c;
        case 0x1a6b20u: goto label_1a6b20;
        case 0x1a6b24u: goto label_1a6b24;
        case 0x1a6b28u: goto label_1a6b28;
        case 0x1a6b2cu: goto label_1a6b2c;
        case 0x1a6b30u: goto label_1a6b30;
        case 0x1a6b34u: goto label_1a6b34;
        case 0x1a6b38u: goto label_1a6b38;
        case 0x1a6b3cu: goto label_1a6b3c;
        case 0x1a6b40u: goto label_1a6b40;
        case 0x1a6b44u: goto label_1a6b44;
        case 0x1a6b48u: goto label_1a6b48;
        case 0x1a6b4cu: goto label_1a6b4c;
        case 0x1a6b50u: goto label_1a6b50;
        case 0x1a6b54u: goto label_1a6b54;
        case 0x1a6b58u: goto label_1a6b58;
        case 0x1a6b5cu: goto label_1a6b5c;
        case 0x1a6b60u: goto label_1a6b60;
        case 0x1a6b64u: goto label_1a6b64;
        case 0x1a6b68u: goto label_1a6b68;
        case 0x1a6b6cu: goto label_1a6b6c;
        case 0x1a6b70u: goto label_1a6b70;
        case 0x1a6b74u: goto label_1a6b74;
        case 0x1a6b78u: goto label_1a6b78;
        case 0x1a6b7cu: goto label_1a6b7c;
        case 0x1a6b80u: goto label_1a6b80;
        case 0x1a6b84u: goto label_1a6b84;
        case 0x1a6b88u: goto label_1a6b88;
        case 0x1a6b8cu: goto label_1a6b8c;
        case 0x1a6b90u: goto label_1a6b90;
        case 0x1a6b94u: goto label_1a6b94;
        case 0x1a6b98u: goto label_1a6b98;
        case 0x1a6b9cu: goto label_1a6b9c;
        case 0x1a6ba0u: goto label_1a6ba0;
        case 0x1a6ba4u: goto label_1a6ba4;
        case 0x1a6ba8u: goto label_1a6ba8;
        case 0x1a6bacu: goto label_1a6bac;
        case 0x1a6bb0u: goto label_1a6bb0;
        case 0x1a6bb4u: goto label_1a6bb4;
        case 0x1a6bb8u: goto label_1a6bb8;
        case 0x1a6bbcu: goto label_1a6bbc;
        case 0x1a6bc0u: goto label_1a6bc0;
        case 0x1a6bc4u: goto label_1a6bc4;
        case 0x1a6bc8u: goto label_1a6bc8;
        case 0x1a6bccu: goto label_1a6bcc;
        case 0x1a6bd0u: goto label_1a6bd0;
        case 0x1a6bd4u: goto label_1a6bd4;
        case 0x1a6bd8u: goto label_1a6bd8;
        case 0x1a6bdcu: goto label_1a6bdc;
        case 0x1a6be0u: goto label_1a6be0;
        case 0x1a6be4u: goto label_1a6be4;
        case 0x1a6be8u: goto label_1a6be8;
        case 0x1a6becu: goto label_1a6bec;
        case 0x1a6bf0u: goto label_1a6bf0;
        case 0x1a6bf4u: goto label_1a6bf4;
        case 0x1a6bf8u: goto label_1a6bf8;
        case 0x1a6bfcu: goto label_1a6bfc;
        case 0x1a6c00u: goto label_1a6c00;
        case 0x1a6c04u: goto label_1a6c04;
        case 0x1a6c08u: goto label_1a6c08;
        case 0x1a6c0cu: goto label_1a6c0c;
        case 0x1a6c10u: goto label_1a6c10;
        case 0x1a6c14u: goto label_1a6c14;
        case 0x1a6c18u: goto label_1a6c18;
        case 0x1a6c1cu: goto label_1a6c1c;
        case 0x1a6c20u: goto label_1a6c20;
        case 0x1a6c24u: goto label_1a6c24;
        case 0x1a6c28u: goto label_1a6c28;
        case 0x1a6c2cu: goto label_1a6c2c;
        case 0x1a6c30u: goto label_1a6c30;
        case 0x1a6c34u: goto label_1a6c34;
        case 0x1a6c38u: goto label_1a6c38;
        case 0x1a6c3cu: goto label_1a6c3c;
        case 0x1a6c40u: goto label_1a6c40;
        case 0x1a6c44u: goto label_1a6c44;
        case 0x1a6c48u: goto label_1a6c48;
        case 0x1a6c4cu: goto label_1a6c4c;
        case 0x1a6c50u: goto label_1a6c50;
        case 0x1a6c54u: goto label_1a6c54;
        case 0x1a6c58u: goto label_1a6c58;
        case 0x1a6c5cu: goto label_1a6c5c;
        case 0x1a6c60u: goto label_1a6c60;
        case 0x1a6c64u: goto label_1a6c64;
        case 0x1a6c68u: goto label_1a6c68;
        case 0x1a6c6cu: goto label_1a6c6c;
        case 0x1a6c70u: goto label_1a6c70;
        case 0x1a6c74u: goto label_1a6c74;
        case 0x1a6c78u: goto label_1a6c78;
        case 0x1a6c7cu: goto label_1a6c7c;
        case 0x1a6c80u: goto label_1a6c80;
        case 0x1a6c84u: goto label_1a6c84;
        case 0x1a6c88u: goto label_1a6c88;
        case 0x1a6c8cu: goto label_1a6c8c;
        case 0x1a6c90u: goto label_1a6c90;
        case 0x1a6c94u: goto label_1a6c94;
        case 0x1a6c98u: goto label_1a6c98;
        case 0x1a6c9cu: goto label_1a6c9c;
        case 0x1a6ca0u: goto label_1a6ca0;
        case 0x1a6ca4u: goto label_1a6ca4;
        case 0x1a6ca8u: goto label_1a6ca8;
        case 0x1a6cacu: goto label_1a6cac;
        case 0x1a6cb0u: goto label_1a6cb0;
        case 0x1a6cb4u: goto label_1a6cb4;
        case 0x1a6cb8u: goto label_1a6cb8;
        case 0x1a6cbcu: goto label_1a6cbc;
        case 0x1a6cc0u: goto label_1a6cc0;
        case 0x1a6cc4u: goto label_1a6cc4;
        case 0x1a6cc8u: goto label_1a6cc8;
        case 0x1a6cccu: goto label_1a6ccc;
        case 0x1a6cd0u: goto label_1a6cd0;
        case 0x1a6cd4u: goto label_1a6cd4;
        case 0x1a6cd8u: goto label_1a6cd8;
        case 0x1a6cdcu: goto label_1a6cdc;
        case 0x1a6ce0u: goto label_1a6ce0;
        case 0x1a6ce4u: goto label_1a6ce4;
        case 0x1a6ce8u: goto label_1a6ce8;
        case 0x1a6cecu: goto label_1a6cec;
        case 0x1a6cf0u: goto label_1a6cf0;
        case 0x1a6cf4u: goto label_1a6cf4;
        case 0x1a6cf8u: goto label_1a6cf8;
        case 0x1a6cfcu: goto label_1a6cfc;
        case 0x1a6d00u: goto label_1a6d00;
        case 0x1a6d04u: goto label_1a6d04;
        case 0x1a6d08u: goto label_1a6d08;
        case 0x1a6d0cu: goto label_1a6d0c;
        case 0x1a6d10u: goto label_1a6d10;
        case 0x1a6d14u: goto label_1a6d14;
        case 0x1a6d18u: goto label_1a6d18;
        case 0x1a6d1cu: goto label_1a6d1c;
        case 0x1a6d20u: goto label_1a6d20;
        case 0x1a6d24u: goto label_1a6d24;
        case 0x1a6d28u: goto label_1a6d28;
        case 0x1a6d2cu: goto label_1a6d2c;
        case 0x1a6d30u: goto label_1a6d30;
        case 0x1a6d34u: goto label_1a6d34;
        case 0x1a6d38u: goto label_1a6d38;
        case 0x1a6d3cu: goto label_1a6d3c;
        case 0x1a6d40u: goto label_1a6d40;
        case 0x1a6d44u: goto label_1a6d44;
        case 0x1a6d48u: goto label_1a6d48;
        case 0x1a6d4cu: goto label_1a6d4c;
        case 0x1a6d50u: goto label_1a6d50;
        case 0x1a6d54u: goto label_1a6d54;
        case 0x1a6d58u: goto label_1a6d58;
        case 0x1a6d5cu: goto label_1a6d5c;
        case 0x1a6d60u: goto label_1a6d60;
        case 0x1a6d64u: goto label_1a6d64;
        case 0x1a6d68u: goto label_1a6d68;
        case 0x1a6d6cu: goto label_1a6d6c;
        case 0x1a6d70u: goto label_1a6d70;
        case 0x1a6d74u: goto label_1a6d74;
        case 0x1a6d78u: goto label_1a6d78;
        case 0x1a6d7cu: goto label_1a6d7c;
        case 0x1a6d80u: goto label_1a6d80;
        case 0x1a6d84u: goto label_1a6d84;
        case 0x1a6d88u: goto label_1a6d88;
        case 0x1a6d8cu: goto label_1a6d8c;
        case 0x1a6d90u: goto label_1a6d90;
        case 0x1a6d94u: goto label_1a6d94;
        case 0x1a6d98u: goto label_1a6d98;
        case 0x1a6d9cu: goto label_1a6d9c;
        case 0x1a6da0u: goto label_1a6da0;
        case 0x1a6da4u: goto label_1a6da4;
        case 0x1a6da8u: goto label_1a6da8;
        case 0x1a6dacu: goto label_1a6dac;
        case 0x1a6db0u: goto label_1a6db0;
        case 0x1a6db4u: goto label_1a6db4;
        case 0x1a6db8u: goto label_1a6db8;
        case 0x1a6dbcu: goto label_1a6dbc;
        case 0x1a6dc0u: goto label_1a6dc0;
        case 0x1a6dc4u: goto label_1a6dc4;
        case 0x1a6dc8u: goto label_1a6dc8;
        case 0x1a6dccu: goto label_1a6dcc;
        case 0x1a6dd0u: goto label_1a6dd0;
        case 0x1a6dd4u: goto label_1a6dd4;
        case 0x1a6dd8u: goto label_1a6dd8;
        case 0x1a6ddcu: goto label_1a6ddc;
        case 0x1a6de0u: goto label_1a6de0;
        case 0x1a6de4u: goto label_1a6de4;
        case 0x1a6de8u: goto label_1a6de8;
        case 0x1a6decu: goto label_1a6dec;
        case 0x1a6df0u: goto label_1a6df0;
        case 0x1a6df4u: goto label_1a6df4;
        case 0x1a6df8u: goto label_1a6df8;
        case 0x1a6dfcu: goto label_1a6dfc;
        case 0x1a6e00u: goto label_1a6e00;
        case 0x1a6e04u: goto label_1a6e04;
        case 0x1a6e08u: goto label_1a6e08;
        case 0x1a6e0cu: goto label_1a6e0c;
        case 0x1a6e10u: goto label_1a6e10;
        case 0x1a6e14u: goto label_1a6e14;
        case 0x1a6e18u: goto label_1a6e18;
        case 0x1a6e1cu: goto label_1a6e1c;
        case 0x1a6e20u: goto label_1a6e20;
        case 0x1a6e24u: goto label_1a6e24;
        case 0x1a6e28u: goto label_1a6e28;
        case 0x1a6e2cu: goto label_1a6e2c;
        case 0x1a6e30u: goto label_1a6e30;
        case 0x1a6e34u: goto label_1a6e34;
        case 0x1a6e38u: goto label_1a6e38;
        case 0x1a6e3cu: goto label_1a6e3c;
        case 0x1a6e40u: goto label_1a6e40;
        case 0x1a6e44u: goto label_1a6e44;
        case 0x1a6e48u: goto label_1a6e48;
        case 0x1a6e4cu: goto label_1a6e4c;
        case 0x1a6e50u: goto label_1a6e50;
        case 0x1a6e54u: goto label_1a6e54;
        case 0x1a6e58u: goto label_1a6e58;
        case 0x1a6e5cu: goto label_1a6e5c;
        case 0x1a6e60u: goto label_1a6e60;
        case 0x1a6e64u: goto label_1a6e64;
        case 0x1a6e68u: goto label_1a6e68;
        case 0x1a6e6cu: goto label_1a6e6c;
        case 0x1a6e70u: goto label_1a6e70;
        case 0x1a6e74u: goto label_1a6e74;
        case 0x1a6e78u: goto label_1a6e78;
        case 0x1a6e7cu: goto label_1a6e7c;
        case 0x1a6e80u: goto label_1a6e80;
        case 0x1a6e84u: goto label_1a6e84;
        case 0x1a6e88u: goto label_1a6e88;
        case 0x1a6e8cu: goto label_1a6e8c;
        case 0x1a6e90u: goto label_1a6e90;
        case 0x1a6e94u: goto label_1a6e94;
        case 0x1a6e98u: goto label_1a6e98;
        case 0x1a6e9cu: goto label_1a6e9c;
        case 0x1a6ea0u: goto label_1a6ea0;
        case 0x1a6ea4u: goto label_1a6ea4;
        case 0x1a6ea8u: goto label_1a6ea8;
        case 0x1a6eacu: goto label_1a6eac;
        case 0x1a6eb0u: goto label_1a6eb0;
        case 0x1a6eb4u: goto label_1a6eb4;
        case 0x1a6eb8u: goto label_1a6eb8;
        case 0x1a6ebcu: goto label_1a6ebc;
        case 0x1a6ec0u: goto label_1a6ec0;
        case 0x1a6ec4u: goto label_1a6ec4;
        case 0x1a6ec8u: goto label_1a6ec8;
        case 0x1a6eccu: goto label_1a6ecc;
        case 0x1a6ed0u: goto label_1a6ed0;
        case 0x1a6ed4u: goto label_1a6ed4;
        case 0x1a6ed8u: goto label_1a6ed8;
        case 0x1a6edcu: goto label_1a6edc;
        case 0x1a6ee0u: goto label_1a6ee0;
        case 0x1a6ee4u: goto label_1a6ee4;
        case 0x1a6ee8u: goto label_1a6ee8;
        case 0x1a6eecu: goto label_1a6eec;
        case 0x1a6ef0u: goto label_1a6ef0;
        case 0x1a6ef4u: goto label_1a6ef4;
        case 0x1a6ef8u: goto label_1a6ef8;
        case 0x1a6efcu: goto label_1a6efc;
        case 0x1a6f00u: goto label_1a6f00;
        case 0x1a6f04u: goto label_1a6f04;
        case 0x1a6f08u: goto label_1a6f08;
        case 0x1a6f0cu: goto label_1a6f0c;
        case 0x1a6f10u: goto label_1a6f10;
        case 0x1a6f14u: goto label_1a6f14;
        case 0x1a6f18u: goto label_1a6f18;
        case 0x1a6f1cu: goto label_1a6f1c;
        case 0x1a6f20u: goto label_1a6f20;
        case 0x1a6f24u: goto label_1a6f24;
        case 0x1a6f28u: goto label_1a6f28;
        case 0x1a6f2cu: goto label_1a6f2c;
        case 0x1a6f30u: goto label_1a6f30;
        case 0x1a6f34u: goto label_1a6f34;
        case 0x1a6f38u: goto label_1a6f38;
        case 0x1a6f3cu: goto label_1a6f3c;
        case 0x1a6f40u: goto label_1a6f40;
        case 0x1a6f44u: goto label_1a6f44;
        case 0x1a6f48u: goto label_1a6f48;
        case 0x1a6f4cu: goto label_1a6f4c;
        case 0x1a6f50u: goto label_1a6f50;
        case 0x1a6f54u: goto label_1a6f54;
        case 0x1a6f58u: goto label_1a6f58;
        case 0x1a6f5cu: goto label_1a6f5c;
        case 0x1a6f60u: goto label_1a6f60;
        case 0x1a6f64u: goto label_1a6f64;
        case 0x1a6f68u: goto label_1a6f68;
        case 0x1a6f6cu: goto label_1a6f6c;
        case 0x1a6f70u: goto label_1a6f70;
        case 0x1a6f74u: goto label_1a6f74;
        case 0x1a6f78u: goto label_1a6f78;
        case 0x1a6f7cu: goto label_1a6f7c;
        case 0x1a6f80u: goto label_1a6f80;
        case 0x1a6f84u: goto label_1a6f84;
        case 0x1a6f88u: goto label_1a6f88;
        case 0x1a6f8cu: goto label_1a6f8c;
        case 0x1a6f90u: goto label_1a6f90;
        case 0x1a6f94u: goto label_1a6f94;
        case 0x1a6f98u: goto label_1a6f98;
        case 0x1a6f9cu: goto label_1a6f9c;
        case 0x1a6fa0u: goto label_1a6fa0;
        case 0x1a6fa4u: goto label_1a6fa4;
        case 0x1a6fa8u: goto label_1a6fa8;
        case 0x1a6facu: goto label_1a6fac;
        case 0x1a6fb0u: goto label_1a6fb0;
        case 0x1a6fb4u: goto label_1a6fb4;
        case 0x1a6fb8u: goto label_1a6fb8;
        case 0x1a6fbcu: goto label_1a6fbc;
        case 0x1a6fc0u: goto label_1a6fc0;
        case 0x1a6fc4u: goto label_1a6fc4;
        case 0x1a6fc8u: goto label_1a6fc8;
        case 0x1a6fccu: goto label_1a6fcc;
        case 0x1a6fd0u: goto label_1a6fd0;
        case 0x1a6fd4u: goto label_1a6fd4;
        case 0x1a6fd8u: goto label_1a6fd8;
        case 0x1a6fdcu: goto label_1a6fdc;
        case 0x1a6fe0u: goto label_1a6fe0;
        case 0x1a6fe4u: goto label_1a6fe4;
        case 0x1a6fe8u: goto label_1a6fe8;
        case 0x1a6fecu: goto label_1a6fec;
        case 0x1a6ff0u: goto label_1a6ff0;
        case 0x1a6ff4u: goto label_1a6ff4;
        case 0x1a6ff8u: goto label_1a6ff8;
        case 0x1a6ffcu: goto label_1a6ffc;
        case 0x1a7000u: goto label_1a7000;
        case 0x1a7004u: goto label_1a7004;
        case 0x1a7008u: goto label_1a7008;
        case 0x1a700cu: goto label_1a700c;
        case 0x1a7010u: goto label_1a7010;
        case 0x1a7014u: goto label_1a7014;
        case 0x1a7018u: goto label_1a7018;
        case 0x1a701cu: goto label_1a701c;
        case 0x1a7020u: goto label_1a7020;
        case 0x1a7024u: goto label_1a7024;
        case 0x1a7028u: goto label_1a7028;
        case 0x1a702cu: goto label_1a702c;
        case 0x1a7030u: goto label_1a7030;
        case 0x1a7034u: goto label_1a7034;
        case 0x1a7038u: goto label_1a7038;
        case 0x1a703cu: goto label_1a703c;
        case 0x1a7040u: goto label_1a7040;
        case 0x1a7044u: goto label_1a7044;
        case 0x1a7048u: goto label_1a7048;
        case 0x1a704cu: goto label_1a704c;
        case 0x1a7050u: goto label_1a7050;
        case 0x1a7054u: goto label_1a7054;
        case 0x1a7058u: goto label_1a7058;
        case 0x1a705cu: goto label_1a705c;
        case 0x1a7060u: goto label_1a7060;
        case 0x1a7064u: goto label_1a7064;
        case 0x1a7068u: goto label_1a7068;
        case 0x1a706cu: goto label_1a706c;
        case 0x1a7070u: goto label_1a7070;
        case 0x1a7074u: goto label_1a7074;
        case 0x1a7078u: goto label_1a7078;
        case 0x1a707cu: goto label_1a707c;
        case 0x1a7080u: goto label_1a7080;
        case 0x1a7084u: goto label_1a7084;
        case 0x1a7088u: goto label_1a7088;
        case 0x1a708cu: goto label_1a708c;
        case 0x1a7090u: goto label_1a7090;
        case 0x1a7094u: goto label_1a7094;
        case 0x1a7098u: goto label_1a7098;
        case 0x1a709cu: goto label_1a709c;
        case 0x1a70a0u: goto label_1a70a0;
        case 0x1a70a4u: goto label_1a70a4;
        case 0x1a70a8u: goto label_1a70a8;
        case 0x1a70acu: goto label_1a70ac;
        case 0x1a70b0u: goto label_1a70b0;
        case 0x1a70b4u: goto label_1a70b4;
        case 0x1a70b8u: goto label_1a70b8;
        case 0x1a70bcu: goto label_1a70bc;
        case 0x1a70c0u: goto label_1a70c0;
        case 0x1a70c4u: goto label_1a70c4;
        case 0x1a70c8u: goto label_1a70c8;
        case 0x1a70ccu: goto label_1a70cc;
        case 0x1a70d0u: goto label_1a70d0;
        case 0x1a70d4u: goto label_1a70d4;
        case 0x1a70d8u: goto label_1a70d8;
        case 0x1a70dcu: goto label_1a70dc;
        case 0x1a70e0u: goto label_1a70e0;
        case 0x1a70e4u: goto label_1a70e4;
        case 0x1a70e8u: goto label_1a70e8;
        case 0x1a70ecu: goto label_1a70ec;
        case 0x1a70f0u: goto label_1a70f0;
        case 0x1a70f4u: goto label_1a70f4;
        case 0x1a70f8u: goto label_1a70f8;
        case 0x1a70fcu: goto label_1a70fc;
        case 0x1a7100u: goto label_1a7100;
        case 0x1a7104u: goto label_1a7104;
        case 0x1a7108u: goto label_1a7108;
        case 0x1a710cu: goto label_1a710c;
        case 0x1a7110u: goto label_1a7110;
        case 0x1a7114u: goto label_1a7114;
        case 0x1a7118u: goto label_1a7118;
        case 0x1a711cu: goto label_1a711c;
        case 0x1a7120u: goto label_1a7120;
        case 0x1a7124u: goto label_1a7124;
        case 0x1a7128u: goto label_1a7128;
        case 0x1a712cu: goto label_1a712c;
        case 0x1a7130u: goto label_1a7130;
        case 0x1a7134u: goto label_1a7134;
        case 0x1a7138u: goto label_1a7138;
        case 0x1a713cu: goto label_1a713c;
        case 0x1a7140u: goto label_1a7140;
        case 0x1a7144u: goto label_1a7144;
        case 0x1a7148u: goto label_1a7148;
        case 0x1a714cu: goto label_1a714c;
        case 0x1a7150u: goto label_1a7150;
        case 0x1a7154u: goto label_1a7154;
        case 0x1a7158u: goto label_1a7158;
        case 0x1a715cu: goto label_1a715c;
        case 0x1a7160u: goto label_1a7160;
        case 0x1a7164u: goto label_1a7164;
        case 0x1a7168u: goto label_1a7168;
        case 0x1a716cu: goto label_1a716c;
        case 0x1a7170u: goto label_1a7170;
        case 0x1a7174u: goto label_1a7174;
        case 0x1a7178u: goto label_1a7178;
        case 0x1a717cu: goto label_1a717c;
        case 0x1a7180u: goto label_1a7180;
        case 0x1a7184u: goto label_1a7184;
        case 0x1a7188u: goto label_1a7188;
        case 0x1a718cu: goto label_1a718c;
        case 0x1a7190u: goto label_1a7190;
        case 0x1a7194u: goto label_1a7194;
        case 0x1a7198u: goto label_1a7198;
        case 0x1a719cu: goto label_1a719c;
        case 0x1a71a0u: goto label_1a71a0;
        case 0x1a71a4u: goto label_1a71a4;
        case 0x1a71a8u: goto label_1a71a8;
        case 0x1a71acu: goto label_1a71ac;
        case 0x1a71b0u: goto label_1a71b0;
        case 0x1a71b4u: goto label_1a71b4;
        case 0x1a71b8u: goto label_1a71b8;
        case 0x1a71bcu: goto label_1a71bc;
        case 0x1a71c0u: goto label_1a71c0;
        case 0x1a71c4u: goto label_1a71c4;
        case 0x1a71c8u: goto label_1a71c8;
        case 0x1a71ccu: goto label_1a71cc;
        case 0x1a71d0u: goto label_1a71d0;
        case 0x1a71d4u: goto label_1a71d4;
        case 0x1a71d8u: goto label_1a71d8;
        case 0x1a71dcu: goto label_1a71dc;
        case 0x1a71e0u: goto label_1a71e0;
        case 0x1a71e4u: goto label_1a71e4;
        case 0x1a71e8u: goto label_1a71e8;
        case 0x1a71ecu: goto label_1a71ec;
        case 0x1a71f0u: goto label_1a71f0;
        case 0x1a71f4u: goto label_1a71f4;
        case 0x1a71f8u: goto label_1a71f8;
        case 0x1a71fcu: goto label_1a71fc;
        case 0x1a7200u: goto label_1a7200;
        case 0x1a7204u: goto label_1a7204;
        case 0x1a7208u: goto label_1a7208;
        case 0x1a720cu: goto label_1a720c;
        case 0x1a7210u: goto label_1a7210;
        case 0x1a7214u: goto label_1a7214;
        case 0x1a7218u: goto label_1a7218;
        case 0x1a721cu: goto label_1a721c;
        case 0x1a7220u: goto label_1a7220;
        case 0x1a7224u: goto label_1a7224;
        case 0x1a7228u: goto label_1a7228;
        case 0x1a722cu: goto label_1a722c;
        case 0x1a7230u: goto label_1a7230;
        case 0x1a7234u: goto label_1a7234;
        case 0x1a7238u: goto label_1a7238;
        case 0x1a723cu: goto label_1a723c;
        case 0x1a7240u: goto label_1a7240;
        case 0x1a7244u: goto label_1a7244;
        case 0x1a7248u: goto label_1a7248;
        case 0x1a724cu: goto label_1a724c;
        case 0x1a7250u: goto label_1a7250;
        case 0x1a7254u: goto label_1a7254;
        case 0x1a7258u: goto label_1a7258;
        case 0x1a725cu: goto label_1a725c;
        case 0x1a7260u: goto label_1a7260;
        case 0x1a7264u: goto label_1a7264;
        case 0x1a7268u: goto label_1a7268;
        case 0x1a726cu: goto label_1a726c;
        case 0x1a7270u: goto label_1a7270;
        case 0x1a7274u: goto label_1a7274;
        case 0x1a7278u: goto label_1a7278;
        case 0x1a727cu: goto label_1a727c;
        case 0x1a7280u: goto label_1a7280;
        case 0x1a7284u: goto label_1a7284;
        case 0x1a7288u: goto label_1a7288;
        case 0x1a728cu: goto label_1a728c;
        case 0x1a7290u: goto label_1a7290;
        case 0x1a7294u: goto label_1a7294;
        case 0x1a7298u: goto label_1a7298;
        case 0x1a729cu: goto label_1a729c;
        case 0x1a72a0u: goto label_1a72a0;
        case 0x1a72a4u: goto label_1a72a4;
        case 0x1a72a8u: goto label_1a72a8;
        case 0x1a72acu: goto label_1a72ac;
        case 0x1a72b0u: goto label_1a72b0;
        case 0x1a72b4u: goto label_1a72b4;
        case 0x1a72b8u: goto label_1a72b8;
        case 0x1a72bcu: goto label_1a72bc;
        case 0x1a72c0u: goto label_1a72c0;
        case 0x1a72c4u: goto label_1a72c4;
        case 0x1a72c8u: goto label_1a72c8;
        case 0x1a72ccu: goto label_1a72cc;
        case 0x1a72d0u: goto label_1a72d0;
        case 0x1a72d4u: goto label_1a72d4;
        case 0x1a72d8u: goto label_1a72d8;
        case 0x1a72dcu: goto label_1a72dc;
        case 0x1a72e0u: goto label_1a72e0;
        case 0x1a72e4u: goto label_1a72e4;
        case 0x1a72e8u: goto label_1a72e8;
        case 0x1a72ecu: goto label_1a72ec;
        case 0x1a72f0u: goto label_1a72f0;
        case 0x1a72f4u: goto label_1a72f4;
        case 0x1a72f8u: goto label_1a72f8;
        case 0x1a72fcu: goto label_1a72fc;
        case 0x1a7300u: goto label_1a7300;
        case 0x1a7304u: goto label_1a7304;
        case 0x1a7308u: goto label_1a7308;
        case 0x1a730cu: goto label_1a730c;
        case 0x1a7310u: goto label_1a7310;
        case 0x1a7314u: goto label_1a7314;
        case 0x1a7318u: goto label_1a7318;
        case 0x1a731cu: goto label_1a731c;
        case 0x1a7320u: goto label_1a7320;
        case 0x1a7324u: goto label_1a7324;
        case 0x1a7328u: goto label_1a7328;
        case 0x1a732cu: goto label_1a732c;
        case 0x1a7330u: goto label_1a7330;
        case 0x1a7334u: goto label_1a7334;
        case 0x1a7338u: goto label_1a7338;
        case 0x1a733cu: goto label_1a733c;
        case 0x1a7340u: goto label_1a7340;
        case 0x1a7344u: goto label_1a7344;
        case 0x1a7348u: goto label_1a7348;
        case 0x1a734cu: goto label_1a734c;
        case 0x1a7350u: goto label_1a7350;
        case 0x1a7354u: goto label_1a7354;
        case 0x1a7358u: goto label_1a7358;
        case 0x1a735cu: goto label_1a735c;
        case 0x1a7360u: goto label_1a7360;
        case 0x1a7364u: goto label_1a7364;
        case 0x1a7368u: goto label_1a7368;
        case 0x1a736cu: goto label_1a736c;
        case 0x1a7370u: goto label_1a7370;
        case 0x1a7374u: goto label_1a7374;
        case 0x1a7378u: goto label_1a7378;
        case 0x1a737cu: goto label_1a737c;
        case 0x1a7380u: goto label_1a7380;
        case 0x1a7384u: goto label_1a7384;
        case 0x1a7388u: goto label_1a7388;
        case 0x1a738cu: goto label_1a738c;
        case 0x1a7390u: goto label_1a7390;
        case 0x1a7394u: goto label_1a7394;
        case 0x1a7398u: goto label_1a7398;
        case 0x1a739cu: goto label_1a739c;
        case 0x1a73a0u: goto label_1a73a0;
        case 0x1a73a4u: goto label_1a73a4;
        case 0x1a73a8u: goto label_1a73a8;
        case 0x1a73acu: goto label_1a73ac;
        case 0x1a73b0u: goto label_1a73b0;
        case 0x1a73b4u: goto label_1a73b4;
        case 0x1a73b8u: goto label_1a73b8;
        case 0x1a73bcu: goto label_1a73bc;
        case 0x1a73c0u: goto label_1a73c0;
        case 0x1a73c4u: goto label_1a73c4;
        case 0x1a73c8u: goto label_1a73c8;
        case 0x1a73ccu: goto label_1a73cc;
        case 0x1a73d0u: goto label_1a73d0;
        case 0x1a73d4u: goto label_1a73d4;
        case 0x1a73d8u: goto label_1a73d8;
        case 0x1a73dcu: goto label_1a73dc;
        case 0x1a73e0u: goto label_1a73e0;
        case 0x1a73e4u: goto label_1a73e4;
        case 0x1a73e8u: goto label_1a73e8;
        case 0x1a73ecu: goto label_1a73ec;
        case 0x1a73f0u: goto label_1a73f0;
        case 0x1a73f4u: goto label_1a73f4;
        case 0x1a73f8u: goto label_1a73f8;
        case 0x1a73fcu: goto label_1a73fc;
        case 0x1a7400u: goto label_1a7400;
        case 0x1a7404u: goto label_1a7404;
        case 0x1a7408u: goto label_1a7408;
        case 0x1a740cu: goto label_1a740c;
        case 0x1a7410u: goto label_1a7410;
        case 0x1a7414u: goto label_1a7414;
        case 0x1a7418u: goto label_1a7418;
        case 0x1a741cu: goto label_1a741c;
        case 0x1a7420u: goto label_1a7420;
        case 0x1a7424u: goto label_1a7424;
        case 0x1a7428u: goto label_1a7428;
        case 0x1a742cu: goto label_1a742c;
        case 0x1a7430u: goto label_1a7430;
        case 0x1a7434u: goto label_1a7434;
        case 0x1a7438u: goto label_1a7438;
        case 0x1a743cu: goto label_1a743c;
        case 0x1a7440u: goto label_1a7440;
        case 0x1a7444u: goto label_1a7444;
        case 0x1a7448u: goto label_1a7448;
        case 0x1a744cu: goto label_1a744c;
        case 0x1a7450u: goto label_1a7450;
        case 0x1a7454u: goto label_1a7454;
        case 0x1a7458u: goto label_1a7458;
        case 0x1a745cu: goto label_1a745c;
        case 0x1a7460u: goto label_1a7460;
        case 0x1a7464u: goto label_1a7464;
        case 0x1a7468u: goto label_1a7468;
        case 0x1a746cu: goto label_1a746c;
        case 0x1a7470u: goto label_1a7470;
        case 0x1a7474u: goto label_1a7474;
        case 0x1a7478u: goto label_1a7478;
        case 0x1a747cu: goto label_1a747c;
        case 0x1a7480u: goto label_1a7480;
        case 0x1a7484u: goto label_1a7484;
        case 0x1a7488u: goto label_1a7488;
        case 0x1a748cu: goto label_1a748c;
        case 0x1a7490u: goto label_1a7490;
        case 0x1a7494u: goto label_1a7494;
        case 0x1a7498u: goto label_1a7498;
        case 0x1a749cu: goto label_1a749c;
        case 0x1a74a0u: goto label_1a74a0;
        case 0x1a74a4u: goto label_1a74a4;
        case 0x1a74a8u: goto label_1a74a8;
        case 0x1a74acu: goto label_1a74ac;
        case 0x1a74b0u: goto label_1a74b0;
        case 0x1a74b4u: goto label_1a74b4;
        case 0x1a74b8u: goto label_1a74b8;
        case 0x1a74bcu: goto label_1a74bc;
        case 0x1a74c0u: goto label_1a74c0;
        case 0x1a74c4u: goto label_1a74c4;
        case 0x1a74c8u: goto label_1a74c8;
        case 0x1a74ccu: goto label_1a74cc;
        case 0x1a74d0u: goto label_1a74d0;
        case 0x1a74d4u: goto label_1a74d4;
        case 0x1a74d8u: goto label_1a74d8;
        case 0x1a74dcu: goto label_1a74dc;
        case 0x1a74e0u: goto label_1a74e0;
        case 0x1a74e4u: goto label_1a74e4;
        case 0x1a74e8u: goto label_1a74e8;
        case 0x1a74ecu: goto label_1a74ec;
        case 0x1a74f0u: goto label_1a74f0;
        case 0x1a74f4u: goto label_1a74f4;
        case 0x1a74f8u: goto label_1a74f8;
        case 0x1a74fcu: goto label_1a74fc;
        case 0x1a7500u: goto label_1a7500;
        case 0x1a7504u: goto label_1a7504;
        case 0x1a7508u: goto label_1a7508;
        case 0x1a750cu: goto label_1a750c;
        case 0x1a7510u: goto label_1a7510;
        case 0x1a7514u: goto label_1a7514;
        case 0x1a7518u: goto label_1a7518;
        case 0x1a751cu: goto label_1a751c;
        case 0x1a7520u: goto label_1a7520;
        case 0x1a7524u: goto label_1a7524;
        case 0x1a7528u: goto label_1a7528;
        case 0x1a752cu: goto label_1a752c;
        case 0x1a7530u: goto label_1a7530;
        case 0x1a7534u: goto label_1a7534;
        case 0x1a7538u: goto label_1a7538;
        case 0x1a753cu: goto label_1a753c;
        case 0x1a7540u: goto label_1a7540;
        case 0x1a7544u: goto label_1a7544;
        case 0x1a7548u: goto label_1a7548;
        case 0x1a754cu: goto label_1a754c;
        case 0x1a7550u: goto label_1a7550;
        case 0x1a7554u: goto label_1a7554;
        case 0x1a7558u: goto label_1a7558;
        case 0x1a755cu: goto label_1a755c;
        case 0x1a7560u: goto label_1a7560;
        case 0x1a7564u: goto label_1a7564;
        case 0x1a7568u: goto label_1a7568;
        case 0x1a756cu: goto label_1a756c;
        case 0x1a7570u: goto label_1a7570;
        case 0x1a7574u: goto label_1a7574;
        case 0x1a7578u: goto label_1a7578;
        case 0x1a757cu: goto label_1a757c;
        case 0x1a7580u: goto label_1a7580;
        case 0x1a7584u: goto label_1a7584;
        case 0x1a7588u: goto label_1a7588;
        case 0x1a758cu: goto label_1a758c;
        case 0x1a7590u: goto label_1a7590;
        case 0x1a7594u: goto label_1a7594;
        case 0x1a7598u: goto label_1a7598;
        case 0x1a759cu: goto label_1a759c;
        case 0x1a75a0u: goto label_1a75a0;
        case 0x1a75a4u: goto label_1a75a4;
        case 0x1a75a8u: goto label_1a75a8;
        case 0x1a75acu: goto label_1a75ac;
        case 0x1a75b0u: goto label_1a75b0;
        case 0x1a75b4u: goto label_1a75b4;
        case 0x1a75b8u: goto label_1a75b8;
        case 0x1a75bcu: goto label_1a75bc;
        case 0x1a75c0u: goto label_1a75c0;
        case 0x1a75c4u: goto label_1a75c4;
        case 0x1a75c8u: goto label_1a75c8;
        case 0x1a75ccu: goto label_1a75cc;
        case 0x1a75d0u: goto label_1a75d0;
        case 0x1a75d4u: goto label_1a75d4;
        case 0x1a75d8u: goto label_1a75d8;
        case 0x1a75dcu: goto label_1a75dc;
        case 0x1a75e0u: goto label_1a75e0;
        case 0x1a75e4u: goto label_1a75e4;
        case 0x1a75e8u: goto label_1a75e8;
        case 0x1a75ecu: goto label_1a75ec;
        case 0x1a75f0u: goto label_1a75f0;
        case 0x1a75f4u: goto label_1a75f4;
        case 0x1a75f8u: goto label_1a75f8;
        case 0x1a75fcu: goto label_1a75fc;
        case 0x1a7600u: goto label_1a7600;
        case 0x1a7604u: goto label_1a7604;
        case 0x1a7608u: goto label_1a7608;
        case 0x1a760cu: goto label_1a760c;
        case 0x1a7610u: goto label_1a7610;
        case 0x1a7614u: goto label_1a7614;
        case 0x1a7618u: goto label_1a7618;
        case 0x1a761cu: goto label_1a761c;
        case 0x1a7620u: goto label_1a7620;
        case 0x1a7624u: goto label_1a7624;
        case 0x1a7628u: goto label_1a7628;
        case 0x1a762cu: goto label_1a762c;
        case 0x1a7630u: goto label_1a7630;
        case 0x1a7634u: goto label_1a7634;
        case 0x1a7638u: goto label_1a7638;
        case 0x1a763cu: goto label_1a763c;
        case 0x1a7640u: goto label_1a7640;
        case 0x1a7644u: goto label_1a7644;
        case 0x1a7648u: goto label_1a7648;
        case 0x1a764cu: goto label_1a764c;
        case 0x1a7650u: goto label_1a7650;
        case 0x1a7654u: goto label_1a7654;
        case 0x1a7658u: goto label_1a7658;
        case 0x1a765cu: goto label_1a765c;
        case 0x1a7660u: goto label_1a7660;
        case 0x1a7664u: goto label_1a7664;
        case 0x1a7668u: goto label_1a7668;
        case 0x1a766cu: goto label_1a766c;
        case 0x1a7670u: goto label_1a7670;
        case 0x1a7674u: goto label_1a7674;
        case 0x1a7678u: goto label_1a7678;
        case 0x1a767cu: goto label_1a767c;
        case 0x1a7680u: goto label_1a7680;
        case 0x1a7684u: goto label_1a7684;
        case 0x1a7688u: goto label_1a7688;
        case 0x1a768cu: goto label_1a768c;
        case 0x1a7690u: goto label_1a7690;
        case 0x1a7694u: goto label_1a7694;
        case 0x1a7698u: goto label_1a7698;
        case 0x1a769cu: goto label_1a769c;
        case 0x1a76a0u: goto label_1a76a0;
        case 0x1a76a4u: goto label_1a76a4;
        case 0x1a76a8u: goto label_1a76a8;
        case 0x1a76acu: goto label_1a76ac;
        case 0x1a76b0u: goto label_1a76b0;
        case 0x1a76b4u: goto label_1a76b4;
        case 0x1a76b8u: goto label_1a76b8;
        case 0x1a76bcu: goto label_1a76bc;
        case 0x1a76c0u: goto label_1a76c0;
        case 0x1a76c4u: goto label_1a76c4;
        case 0x1a76c8u: goto label_1a76c8;
        case 0x1a76ccu: goto label_1a76cc;
        case 0x1a76d0u: goto label_1a76d0;
        case 0x1a76d4u: goto label_1a76d4;
        case 0x1a76d8u: goto label_1a76d8;
        case 0x1a76dcu: goto label_1a76dc;
        case 0x1a76e0u: goto label_1a76e0;
        case 0x1a76e4u: goto label_1a76e4;
        case 0x1a76e8u: goto label_1a76e8;
        case 0x1a76ecu: goto label_1a76ec;
        case 0x1a76f0u: goto label_1a76f0;
        case 0x1a76f4u: goto label_1a76f4;
        case 0x1a76f8u: goto label_1a76f8;
        case 0x1a76fcu: goto label_1a76fc;
        case 0x1a7700u: goto label_1a7700;
        case 0x1a7704u: goto label_1a7704;
        case 0x1a7708u: goto label_1a7708;
        case 0x1a770cu: goto label_1a770c;
        case 0x1a7710u: goto label_1a7710;
        case 0x1a7714u: goto label_1a7714;
        case 0x1a7718u: goto label_1a7718;
        case 0x1a771cu: goto label_1a771c;
        case 0x1a7720u: goto label_1a7720;
        case 0x1a7724u: goto label_1a7724;
        case 0x1a7728u: goto label_1a7728;
        case 0x1a772cu: goto label_1a772c;
        case 0x1a7730u: goto label_1a7730;
        case 0x1a7734u: goto label_1a7734;
        case 0x1a7738u: goto label_1a7738;
        case 0x1a773cu: goto label_1a773c;
        case 0x1a7740u: goto label_1a7740;
        case 0x1a7744u: goto label_1a7744;
        case 0x1a7748u: goto label_1a7748;
        case 0x1a774cu: goto label_1a774c;
        case 0x1a7750u: goto label_1a7750;
        case 0x1a7754u: goto label_1a7754;
        case 0x1a7758u: goto label_1a7758;
        case 0x1a775cu: goto label_1a775c;
        case 0x1a7760u: goto label_1a7760;
        case 0x1a7764u: goto label_1a7764;
        case 0x1a7768u: goto label_1a7768;
        case 0x1a776cu: goto label_1a776c;
        case 0x1a7770u: goto label_1a7770;
        case 0x1a7774u: goto label_1a7774;
        case 0x1a7778u: goto label_1a7778;
        case 0x1a777cu: goto label_1a777c;
        case 0x1a7780u: goto label_1a7780;
        case 0x1a7784u: goto label_1a7784;
        case 0x1a7788u: goto label_1a7788;
        case 0x1a778cu: goto label_1a778c;
        case 0x1a7790u: goto label_1a7790;
        case 0x1a7794u: goto label_1a7794;
        case 0x1a7798u: goto label_1a7798;
        case 0x1a779cu: goto label_1a779c;
        case 0x1a77a0u: goto label_1a77a0;
        case 0x1a77a4u: goto label_1a77a4;
        case 0x1a77a8u: goto label_1a77a8;
        case 0x1a77acu: goto label_1a77ac;
        case 0x1a77b0u: goto label_1a77b0;
        case 0x1a77b4u: goto label_1a77b4;
        case 0x1a77b8u: goto label_1a77b8;
        case 0x1a77bcu: goto label_1a77bc;
        case 0x1a77c0u: goto label_1a77c0;
        case 0x1a77c4u: goto label_1a77c4;
        case 0x1a77c8u: goto label_1a77c8;
        case 0x1a77ccu: goto label_1a77cc;
        case 0x1a77d0u: goto label_1a77d0;
        case 0x1a77d4u: goto label_1a77d4;
        case 0x1a77d8u: goto label_1a77d8;
        case 0x1a77dcu: goto label_1a77dc;
        case 0x1a77e0u: goto label_1a77e0;
        case 0x1a77e4u: goto label_1a77e4;
        case 0x1a77e8u: goto label_1a77e8;
        case 0x1a77ecu: goto label_1a77ec;
        case 0x1a77f0u: goto label_1a77f0;
        case 0x1a77f4u: goto label_1a77f4;
        case 0x1a77f8u: goto label_1a77f8;
        case 0x1a77fcu: goto label_1a77fc;
        case 0x1a7800u: goto label_1a7800;
        case 0x1a7804u: goto label_1a7804;
        case 0x1a7808u: goto label_1a7808;
        case 0x1a780cu: goto label_1a780c;
        case 0x1a7810u: goto label_1a7810;
        case 0x1a7814u: goto label_1a7814;
        case 0x1a7818u: goto label_1a7818;
        case 0x1a781cu: goto label_1a781c;
        case 0x1a7820u: goto label_1a7820;
        case 0x1a7824u: goto label_1a7824;
        case 0x1a7828u: goto label_1a7828;
        case 0x1a782cu: goto label_1a782c;
        case 0x1a7830u: goto label_1a7830;
        case 0x1a7834u: goto label_1a7834;
        case 0x1a7838u: goto label_1a7838;
        case 0x1a783cu: goto label_1a783c;
        case 0x1a7840u: goto label_1a7840;
        case 0x1a7844u: goto label_1a7844;
        case 0x1a7848u: goto label_1a7848;
        case 0x1a784cu: goto label_1a784c;
        case 0x1a7850u: goto label_1a7850;
        case 0x1a7854u: goto label_1a7854;
        case 0x1a7858u: goto label_1a7858;
        case 0x1a785cu: goto label_1a785c;
        case 0x1a7860u: goto label_1a7860;
        case 0x1a7864u: goto label_1a7864;
        case 0x1a7868u: goto label_1a7868;
        case 0x1a786cu: goto label_1a786c;
        case 0x1a7870u: goto label_1a7870;
        case 0x1a7874u: goto label_1a7874;
        case 0x1a7878u: goto label_1a7878;
        case 0x1a787cu: goto label_1a787c;
        case 0x1a7880u: goto label_1a7880;
        case 0x1a7884u: goto label_1a7884;
        case 0x1a7888u: goto label_1a7888;
        case 0x1a788cu: goto label_1a788c;
        case 0x1a7890u: goto label_1a7890;
        case 0x1a7894u: goto label_1a7894;
        case 0x1a7898u: goto label_1a7898;
        case 0x1a789cu: goto label_1a789c;
        case 0x1a78a0u: goto label_1a78a0;
        case 0x1a78a4u: goto label_1a78a4;
        case 0x1a78a8u: goto label_1a78a8;
        case 0x1a78acu: goto label_1a78ac;
        case 0x1a78b0u: goto label_1a78b0;
        case 0x1a78b4u: goto label_1a78b4;
        case 0x1a78b8u: goto label_1a78b8;
        case 0x1a78bcu: goto label_1a78bc;
        case 0x1a78c0u: goto label_1a78c0;
        case 0x1a78c4u: goto label_1a78c4;
        case 0x1a78c8u: goto label_1a78c8;
        case 0x1a78ccu: goto label_1a78cc;
        case 0x1a78d0u: goto label_1a78d0;
        case 0x1a78d4u: goto label_1a78d4;
        case 0x1a78d8u: goto label_1a78d8;
        case 0x1a78dcu: goto label_1a78dc;
        case 0x1a78e0u: goto label_1a78e0;
        case 0x1a78e4u: goto label_1a78e4;
        case 0x1a78e8u: goto label_1a78e8;
        case 0x1a78ecu: goto label_1a78ec;
        case 0x1a78f0u: goto label_1a78f0;
        case 0x1a78f4u: goto label_1a78f4;
        case 0x1a78f8u: goto label_1a78f8;
        case 0x1a78fcu: goto label_1a78fc;
        case 0x1a7900u: goto label_1a7900;
        case 0x1a7904u: goto label_1a7904;
        case 0x1a7908u: goto label_1a7908;
        case 0x1a790cu: goto label_1a790c;
        case 0x1a7910u: goto label_1a7910;
        case 0x1a7914u: goto label_1a7914;
        case 0x1a7918u: goto label_1a7918;
        case 0x1a791cu: goto label_1a791c;
        case 0x1a7920u: goto label_1a7920;
        case 0x1a7924u: goto label_1a7924;
        case 0x1a7928u: goto label_1a7928;
        case 0x1a792cu: goto label_1a792c;
        case 0x1a7930u: goto label_1a7930;
        case 0x1a7934u: goto label_1a7934;
        case 0x1a7938u: goto label_1a7938;
        case 0x1a793cu: goto label_1a793c;
        case 0x1a7940u: goto label_1a7940;
        case 0x1a7944u: goto label_1a7944;
        case 0x1a7948u: goto label_1a7948;
        case 0x1a794cu: goto label_1a794c;
        case 0x1a7950u: goto label_1a7950;
        case 0x1a7954u: goto label_1a7954;
        case 0x1a7958u: goto label_1a7958;
        case 0x1a795cu: goto label_1a795c;
        case 0x1a7960u: goto label_1a7960;
        case 0x1a7964u: goto label_1a7964;
        case 0x1a7968u: goto label_1a7968;
        case 0x1a796cu: goto label_1a796c;
        case 0x1a7970u: goto label_1a7970;
        case 0x1a7974u: goto label_1a7974;
        case 0x1a7978u: goto label_1a7978;
        case 0x1a797cu: goto label_1a797c;
        case 0x1a7980u: goto label_1a7980;
        case 0x1a7984u: goto label_1a7984;
        case 0x1a7988u: goto label_1a7988;
        case 0x1a798cu: goto label_1a798c;
        case 0x1a7990u: goto label_1a7990;
        case 0x1a7994u: goto label_1a7994;
        case 0x1a7998u: goto label_1a7998;
        case 0x1a799cu: goto label_1a799c;
        case 0x1a79a0u: goto label_1a79a0;
        case 0x1a79a4u: goto label_1a79a4;
        case 0x1a79a8u: goto label_1a79a8;
        case 0x1a79acu: goto label_1a79ac;
        case 0x1a79b0u: goto label_1a79b0;
        case 0x1a79b4u: goto label_1a79b4;
        case 0x1a79b8u: goto label_1a79b8;
        case 0x1a79bcu: goto label_1a79bc;
        case 0x1a79c0u: goto label_1a79c0;
        case 0x1a79c4u: goto label_1a79c4;
        case 0x1a79c8u: goto label_1a79c8;
        case 0x1a79ccu: goto label_1a79cc;
        case 0x1a79d0u: goto label_1a79d0;
        case 0x1a79d4u: goto label_1a79d4;
        case 0x1a79d8u: goto label_1a79d8;
        case 0x1a79dcu: goto label_1a79dc;
        case 0x1a79e0u: goto label_1a79e0;
        case 0x1a79e4u: goto label_1a79e4;
        case 0x1a79e8u: goto label_1a79e8;
        case 0x1a79ecu: goto label_1a79ec;
        case 0x1a79f0u: goto label_1a79f0;
        case 0x1a79f4u: goto label_1a79f4;
        case 0x1a79f8u: goto label_1a79f8;
        case 0x1a79fcu: goto label_1a79fc;
        case 0x1a7a00u: goto label_1a7a00;
        case 0x1a7a04u: goto label_1a7a04;
        case 0x1a7a08u: goto label_1a7a08;
        case 0x1a7a0cu: goto label_1a7a0c;
        case 0x1a7a10u: goto label_1a7a10;
        case 0x1a7a14u: goto label_1a7a14;
        case 0x1a7a18u: goto label_1a7a18;
        case 0x1a7a1cu: goto label_1a7a1c;
        case 0x1a7a20u: goto label_1a7a20;
        case 0x1a7a24u: goto label_1a7a24;
        case 0x1a7a28u: goto label_1a7a28;
        case 0x1a7a2cu: goto label_1a7a2c;
        case 0x1a7a30u: goto label_1a7a30;
        case 0x1a7a34u: goto label_1a7a34;
        case 0x1a7a38u: goto label_1a7a38;
        case 0x1a7a3cu: goto label_1a7a3c;
        case 0x1a7a40u: goto label_1a7a40;
        case 0x1a7a44u: goto label_1a7a44;
        case 0x1a7a48u: goto label_1a7a48;
        case 0x1a7a4cu: goto label_1a7a4c;
        case 0x1a7a50u: goto label_1a7a50;
        case 0x1a7a54u: goto label_1a7a54;
        case 0x1a7a58u: goto label_1a7a58;
        case 0x1a7a5cu: goto label_1a7a5c;
        case 0x1a7a60u: goto label_1a7a60;
        case 0x1a7a64u: goto label_1a7a64;
        case 0x1a7a68u: goto label_1a7a68;
        case 0x1a7a6cu: goto label_1a7a6c;
        case 0x1a7a70u: goto label_1a7a70;
        case 0x1a7a74u: goto label_1a7a74;
        case 0x1a7a78u: goto label_1a7a78;
        case 0x1a7a7cu: goto label_1a7a7c;
        case 0x1a7a80u: goto label_1a7a80;
        case 0x1a7a84u: goto label_1a7a84;
        case 0x1a7a88u: goto label_1a7a88;
        case 0x1a7a8cu: goto label_1a7a8c;
        case 0x1a7a90u: goto label_1a7a90;
        case 0x1a7a94u: goto label_1a7a94;
        case 0x1a7a98u: goto label_1a7a98;
        case 0x1a7a9cu: goto label_1a7a9c;
        case 0x1a7aa0u: goto label_1a7aa0;
        case 0x1a7aa4u: goto label_1a7aa4;
        case 0x1a7aa8u: goto label_1a7aa8;
        case 0x1a7aacu: goto label_1a7aac;
        case 0x1a7ab0u: goto label_1a7ab0;
        case 0x1a7ab4u: goto label_1a7ab4;
        case 0x1a7ab8u: goto label_1a7ab8;
        case 0x1a7abcu: goto label_1a7abc;
        case 0x1a7ac0u: goto label_1a7ac0;
        case 0x1a7ac4u: goto label_1a7ac4;
        case 0x1a7ac8u: goto label_1a7ac8;
        case 0x1a7accu: goto label_1a7acc;
        case 0x1a7ad0u: goto label_1a7ad0;
        case 0x1a7ad4u: goto label_1a7ad4;
        case 0x1a7ad8u: goto label_1a7ad8;
        case 0x1a7adcu: goto label_1a7adc;
        case 0x1a7ae0u: goto label_1a7ae0;
        case 0x1a7ae4u: goto label_1a7ae4;
        case 0x1a7ae8u: goto label_1a7ae8;
        case 0x1a7aecu: goto label_1a7aec;
        case 0x1a7af0u: goto label_1a7af0;
        case 0x1a7af4u: goto label_1a7af4;
        case 0x1a7af8u: goto label_1a7af8;
        case 0x1a7afcu: goto label_1a7afc;
        case 0x1a7b00u: goto label_1a7b00;
        case 0x1a7b04u: goto label_1a7b04;
        case 0x1a7b08u: goto label_1a7b08;
        case 0x1a7b0cu: goto label_1a7b0c;
        case 0x1a7b10u: goto label_1a7b10;
        case 0x1a7b14u: goto label_1a7b14;
        case 0x1a7b18u: goto label_1a7b18;
        case 0x1a7b1cu: goto label_1a7b1c;
        case 0x1a7b20u: goto label_1a7b20;
        case 0x1a7b24u: goto label_1a7b24;
        case 0x1a7b28u: goto label_1a7b28;
        case 0x1a7b2cu: goto label_1a7b2c;
        case 0x1a7b30u: goto label_1a7b30;
        case 0x1a7b34u: goto label_1a7b34;
        case 0x1a7b38u: goto label_1a7b38;
        case 0x1a7b3cu: goto label_1a7b3c;
        case 0x1a7b40u: goto label_1a7b40;
        case 0x1a7b44u: goto label_1a7b44;
        case 0x1a7b48u: goto label_1a7b48;
        case 0x1a7b4cu: goto label_1a7b4c;
        case 0x1a7b50u: goto label_1a7b50;
        case 0x1a7b54u: goto label_1a7b54;
        case 0x1a7b58u: goto label_1a7b58;
        case 0x1a7b5cu: goto label_1a7b5c;
        case 0x1a7b60u: goto label_1a7b60;
        case 0x1a7b64u: goto label_1a7b64;
        case 0x1a7b68u: goto label_1a7b68;
        case 0x1a7b6cu: goto label_1a7b6c;
        case 0x1a7b70u: goto label_1a7b70;
        case 0x1a7b74u: goto label_1a7b74;
        case 0x1a7b78u: goto label_1a7b78;
        case 0x1a7b7cu: goto label_1a7b7c;
        case 0x1a7b80u: goto label_1a7b80;
        case 0x1a7b84u: goto label_1a7b84;
        case 0x1a7b88u: goto label_1a7b88;
        case 0x1a7b8cu: goto label_1a7b8c;
        case 0x1a7b90u: goto label_1a7b90;
        case 0x1a7b94u: goto label_1a7b94;
        case 0x1a7b98u: goto label_1a7b98;
        case 0x1a7b9cu: goto label_1a7b9c;
        case 0x1a7ba0u: goto label_1a7ba0;
        case 0x1a7ba4u: goto label_1a7ba4;
        case 0x1a7ba8u: goto label_1a7ba8;
        case 0x1a7bacu: goto label_1a7bac;
        case 0x1a7bb0u: goto label_1a7bb0;
        case 0x1a7bb4u: goto label_1a7bb4;
        case 0x1a7bb8u: goto label_1a7bb8;
        case 0x1a7bbcu: goto label_1a7bbc;
        case 0x1a7bc0u: goto label_1a7bc0;
        case 0x1a7bc4u: goto label_1a7bc4;
        case 0x1a7bc8u: goto label_1a7bc8;
        case 0x1a7bccu: goto label_1a7bcc;
        case 0x1a7bd0u: goto label_1a7bd0;
        case 0x1a7bd4u: goto label_1a7bd4;
        case 0x1a7bd8u: goto label_1a7bd8;
        case 0x1a7bdcu: goto label_1a7bdc;
        case 0x1a7be0u: goto label_1a7be0;
        case 0x1a7be4u: goto label_1a7be4;
        case 0x1a7be8u: goto label_1a7be8;
        case 0x1a7becu: goto label_1a7bec;
        case 0x1a7bf0u: goto label_1a7bf0;
        case 0x1a7bf4u: goto label_1a7bf4;
        case 0x1a7bf8u: goto label_1a7bf8;
        case 0x1a7bfcu: goto label_1a7bfc;
        case 0x1a7c00u: goto label_1a7c00;
        case 0x1a7c04u: goto label_1a7c04;
        case 0x1a7c08u: goto label_1a7c08;
        case 0x1a7c0cu: goto label_1a7c0c;
        case 0x1a7c10u: goto label_1a7c10;
        case 0x1a7c14u: goto label_1a7c14;
        case 0x1a7c18u: goto label_1a7c18;
        case 0x1a7c1cu: goto label_1a7c1c;
        case 0x1a7c20u: goto label_1a7c20;
        case 0x1a7c24u: goto label_1a7c24;
        case 0x1a7c28u: goto label_1a7c28;
        case 0x1a7c2cu: goto label_1a7c2c;
        case 0x1a7c30u: goto label_1a7c30;
        case 0x1a7c34u: goto label_1a7c34;
        case 0x1a7c38u: goto label_1a7c38;
        case 0x1a7c3cu: goto label_1a7c3c;
        case 0x1a7c40u: goto label_1a7c40;
        case 0x1a7c44u: goto label_1a7c44;
        case 0x1a7c48u: goto label_1a7c48;
        case 0x1a7c4cu: goto label_1a7c4c;
        case 0x1a7c50u: goto label_1a7c50;
        case 0x1a7c54u: goto label_1a7c54;
        case 0x1a7c58u: goto label_1a7c58;
        case 0x1a7c5cu: goto label_1a7c5c;
        case 0x1a7c60u: goto label_1a7c60;
        case 0x1a7c64u: goto label_1a7c64;
        case 0x1a7c68u: goto label_1a7c68;
        case 0x1a7c6cu: goto label_1a7c6c;
        case 0x1a7c70u: goto label_1a7c70;
        case 0x1a7c74u: goto label_1a7c74;
        case 0x1a7c78u: goto label_1a7c78;
        case 0x1a7c7cu: goto label_1a7c7c;
        case 0x1a7c80u: goto label_1a7c80;
        case 0x1a7c84u: goto label_1a7c84;
        case 0x1a7c88u: goto label_1a7c88;
        case 0x1a7c8cu: goto label_1a7c8c;
        case 0x1a7c90u: goto label_1a7c90;
        case 0x1a7c94u: goto label_1a7c94;
        case 0x1a7c98u: goto label_1a7c98;
        case 0x1a7c9cu: goto label_1a7c9c;
        case 0x1a7ca0u: goto label_1a7ca0;
        case 0x1a7ca4u: goto label_1a7ca4;
        case 0x1a7ca8u: goto label_1a7ca8;
        case 0x1a7cacu: goto label_1a7cac;
        case 0x1a7cb0u: goto label_1a7cb0;
        case 0x1a7cb4u: goto label_1a7cb4;
        case 0x1a7cb8u: goto label_1a7cb8;
        case 0x1a7cbcu: goto label_1a7cbc;
        case 0x1a7cc0u: goto label_1a7cc0;
        case 0x1a7cc4u: goto label_1a7cc4;
        case 0x1a7cc8u: goto label_1a7cc8;
        case 0x1a7cccu: goto label_1a7ccc;
        case 0x1a7cd0u: goto label_1a7cd0;
        case 0x1a7cd4u: goto label_1a7cd4;
        case 0x1a7cd8u: goto label_1a7cd8;
        case 0x1a7cdcu: goto label_1a7cdc;
        case 0x1a7ce0u: goto label_1a7ce0;
        case 0x1a7ce4u: goto label_1a7ce4;
        case 0x1a7ce8u: goto label_1a7ce8;
        case 0x1a7cecu: goto label_1a7cec;
        case 0x1a7cf0u: goto label_1a7cf0;
        case 0x1a7cf4u: goto label_1a7cf4;
        case 0x1a7cf8u: goto label_1a7cf8;
        case 0x1a7cfcu: goto label_1a7cfc;
        case 0x1a7d00u: goto label_1a7d00;
        case 0x1a7d04u: goto label_1a7d04;
        case 0x1a7d08u: goto label_1a7d08;
        case 0x1a7d0cu: goto label_1a7d0c;
        case 0x1a7d10u: goto label_1a7d10;
        case 0x1a7d14u: goto label_1a7d14;
        case 0x1a7d18u: goto label_1a7d18;
        case 0x1a7d1cu: goto label_1a7d1c;
        case 0x1a7d20u: goto label_1a7d20;
        case 0x1a7d24u: goto label_1a7d24;
        case 0x1a7d28u: goto label_1a7d28;
        case 0x1a7d2cu: goto label_1a7d2c;
        case 0x1a7d30u: goto label_1a7d30;
        case 0x1a7d34u: goto label_1a7d34;
        case 0x1a7d38u: goto label_1a7d38;
        case 0x1a7d3cu: goto label_1a7d3c;
        case 0x1a7d40u: goto label_1a7d40;
        case 0x1a7d44u: goto label_1a7d44;
        case 0x1a7d48u: goto label_1a7d48;
        case 0x1a7d4cu: goto label_1a7d4c;
        case 0x1a7d50u: goto label_1a7d50;
        case 0x1a7d54u: goto label_1a7d54;
        case 0x1a7d58u: goto label_1a7d58;
        case 0x1a7d5cu: goto label_1a7d5c;
        case 0x1a7d60u: goto label_1a7d60;
        case 0x1a7d64u: goto label_1a7d64;
        case 0x1a7d68u: goto label_1a7d68;
        case 0x1a7d6cu: goto label_1a7d6c;
        case 0x1a7d70u: goto label_1a7d70;
        case 0x1a7d74u: goto label_1a7d74;
        case 0x1a7d78u: goto label_1a7d78;
        case 0x1a7d7cu: goto label_1a7d7c;
        case 0x1a7d80u: goto label_1a7d80;
        case 0x1a7d84u: goto label_1a7d84;
        case 0x1a7d88u: goto label_1a7d88;
        case 0x1a7d8cu: goto label_1a7d8c;
        case 0x1a7d90u: goto label_1a7d90;
        case 0x1a7d94u: goto label_1a7d94;
        case 0x1a7d98u: goto label_1a7d98;
        case 0x1a7d9cu: goto label_1a7d9c;
        case 0x1a7da0u: goto label_1a7da0;
        case 0x1a7da4u: goto label_1a7da4;
        case 0x1a7da8u: goto label_1a7da8;
        case 0x1a7dacu: goto label_1a7dac;
        case 0x1a7db0u: goto label_1a7db0;
        case 0x1a7db4u: goto label_1a7db4;
        case 0x1a7db8u: goto label_1a7db8;
        case 0x1a7dbcu: goto label_1a7dbc;
        case 0x1a7dc0u: goto label_1a7dc0;
        case 0x1a7dc4u: goto label_1a7dc4;
        case 0x1a7dc8u: goto label_1a7dc8;
        case 0x1a7dccu: goto label_1a7dcc;
        case 0x1a7dd0u: goto label_1a7dd0;
        case 0x1a7dd4u: goto label_1a7dd4;
        case 0x1a7dd8u: goto label_1a7dd8;
        case 0x1a7ddcu: goto label_1a7ddc;
        case 0x1a7de0u: goto label_1a7de0;
        case 0x1a7de4u: goto label_1a7de4;
        case 0x1a7de8u: goto label_1a7de8;
        case 0x1a7decu: goto label_1a7dec;
        case 0x1a7df0u: goto label_1a7df0;
        case 0x1a7df4u: goto label_1a7df4;
        case 0x1a7df8u: goto label_1a7df8;
        case 0x1a7dfcu: goto label_1a7dfc;
        case 0x1a7e00u: goto label_1a7e00;
        case 0x1a7e04u: goto label_1a7e04;
        case 0x1a7e08u: goto label_1a7e08;
        case 0x1a7e0cu: goto label_1a7e0c;
        case 0x1a7e10u: goto label_1a7e10;
        case 0x1a7e14u: goto label_1a7e14;
        case 0x1a7e18u: goto label_1a7e18;
        case 0x1a7e1cu: goto label_1a7e1c;
        case 0x1a7e20u: goto label_1a7e20;
        case 0x1a7e24u: goto label_1a7e24;
        case 0x1a7e28u: goto label_1a7e28;
        case 0x1a7e2cu: goto label_1a7e2c;
        case 0x1a7e30u: goto label_1a7e30;
        case 0x1a7e34u: goto label_1a7e34;
        case 0x1a7e38u: goto label_1a7e38;
        case 0x1a7e3cu: goto label_1a7e3c;
        case 0x1a7e40u: goto label_1a7e40;
        case 0x1a7e44u: goto label_1a7e44;
        case 0x1a7e48u: goto label_1a7e48;
        case 0x1a7e4cu: goto label_1a7e4c;
        case 0x1a7e50u: goto label_1a7e50;
        case 0x1a7e54u: goto label_1a7e54;
        case 0x1a7e58u: goto label_1a7e58;
        case 0x1a7e5cu: goto label_1a7e5c;
        case 0x1a7e60u: goto label_1a7e60;
        case 0x1a7e64u: goto label_1a7e64;
        case 0x1a7e68u: goto label_1a7e68;
        case 0x1a7e6cu: goto label_1a7e6c;
        case 0x1a7e70u: goto label_1a7e70;
        case 0x1a7e74u: goto label_1a7e74;
        case 0x1a7e78u: goto label_1a7e78;
        case 0x1a7e7cu: goto label_1a7e7c;
        case 0x1a7e80u: goto label_1a7e80;
        case 0x1a7e84u: goto label_1a7e84;
        case 0x1a7e88u: goto label_1a7e88;
        case 0x1a7e8cu: goto label_1a7e8c;
        case 0x1a7e90u: goto label_1a7e90;
        case 0x1a7e94u: goto label_1a7e94;
        case 0x1a7e98u: goto label_1a7e98;
        case 0x1a7e9cu: goto label_1a7e9c;
        case 0x1a7ea0u: goto label_1a7ea0;
        case 0x1a7ea4u: goto label_1a7ea4;
        case 0x1a7ea8u: goto label_1a7ea8;
        case 0x1a7eacu: goto label_1a7eac;
        case 0x1a7eb0u: goto label_1a7eb0;
        case 0x1a7eb4u: goto label_1a7eb4;
        case 0x1a7eb8u: goto label_1a7eb8;
        case 0x1a7ebcu: goto label_1a7ebc;
        case 0x1a7ec0u: goto label_1a7ec0;
        case 0x1a7ec4u: goto label_1a7ec4;
        case 0x1a7ec8u: goto label_1a7ec8;
        case 0x1a7eccu: goto label_1a7ecc;
        case 0x1a7ed0u: goto label_1a7ed0;
        case 0x1a7ed4u: goto label_1a7ed4;
        case 0x1a7ed8u: goto label_1a7ed8;
        case 0x1a7edcu: goto label_1a7edc;
        case 0x1a7ee0u: goto label_1a7ee0;
        case 0x1a7ee4u: goto label_1a7ee4;
        case 0x1a7ee8u: goto label_1a7ee8;
        case 0x1a7eecu: goto label_1a7eec;
        case 0x1a7ef0u: goto label_1a7ef0;
        case 0x1a7ef4u: goto label_1a7ef4;
        case 0x1a7ef8u: goto label_1a7ef8;
        case 0x1a7efcu: goto label_1a7efc;
        case 0x1a7f00u: goto label_1a7f00;
        case 0x1a7f04u: goto label_1a7f04;
        case 0x1a7f08u: goto label_1a7f08;
        case 0x1a7f0cu: goto label_1a7f0c;
        case 0x1a7f10u: goto label_1a7f10;
        case 0x1a7f14u: goto label_1a7f14;
        case 0x1a7f18u: goto label_1a7f18;
        case 0x1a7f1cu: goto label_1a7f1c;
        case 0x1a7f20u: goto label_1a7f20;
        case 0x1a7f24u: goto label_1a7f24;
        case 0x1a7f28u: goto label_1a7f28;
        case 0x1a7f2cu: goto label_1a7f2c;
        case 0x1a7f30u: goto label_1a7f30;
        case 0x1a7f34u: goto label_1a7f34;
        case 0x1a7f38u: goto label_1a7f38;
        case 0x1a7f3cu: goto label_1a7f3c;
        case 0x1a7f40u: goto label_1a7f40;
        case 0x1a7f44u: goto label_1a7f44;
        case 0x1a7f48u: goto label_1a7f48;
        case 0x1a7f4cu: goto label_1a7f4c;
        case 0x1a7f50u: goto label_1a7f50;
        case 0x1a7f54u: goto label_1a7f54;
        case 0x1a7f58u: goto label_1a7f58;
        case 0x1a7f5cu: goto label_1a7f5c;
        case 0x1a7f60u: goto label_1a7f60;
        case 0x1a7f64u: goto label_1a7f64;
        case 0x1a7f68u: goto label_1a7f68;
        case 0x1a7f6cu: goto label_1a7f6c;
        case 0x1a7f70u: goto label_1a7f70;
        case 0x1a7f74u: goto label_1a7f74;
        case 0x1a7f78u: goto label_1a7f78;
        case 0x1a7f7cu: goto label_1a7f7c;
        case 0x1a7f80u: goto label_1a7f80;
        case 0x1a7f84u: goto label_1a7f84;
        case 0x1a7f88u: goto label_1a7f88;
        case 0x1a7f8cu: goto label_1a7f8c;
        case 0x1a7f90u: goto label_1a7f90;
        case 0x1a7f94u: goto label_1a7f94;
        case 0x1a7f98u: goto label_1a7f98;
        case 0x1a7f9cu: goto label_1a7f9c;
        case 0x1a7fa0u: goto label_1a7fa0;
        case 0x1a7fa4u: goto label_1a7fa4;
        case 0x1a7fa8u: goto label_1a7fa8;
        case 0x1a7facu: goto label_1a7fac;
        case 0x1a7fb0u: goto label_1a7fb0;
        case 0x1a7fb4u: goto label_1a7fb4;
        case 0x1a7fb8u: goto label_1a7fb8;
        case 0x1a7fbcu: goto label_1a7fbc;
        case 0x1a7fc0u: goto label_1a7fc0;
        case 0x1a7fc4u: goto label_1a7fc4;
        case 0x1a7fc8u: goto label_1a7fc8;
        case 0x1a7fccu: goto label_1a7fcc;
        case 0x1a7fd0u: goto label_1a7fd0;
        case 0x1a7fd4u: goto label_1a7fd4;
        case 0x1a7fd8u: goto label_1a7fd8;
        case 0x1a7fdcu: goto label_1a7fdc;
        case 0x1a7fe0u: goto label_1a7fe0;
        case 0x1a7fe4u: goto label_1a7fe4;
        case 0x1a7fe8u: goto label_1a7fe8;
        case 0x1a7fecu: goto label_1a7fec;
        case 0x1a7ff0u: goto label_1a7ff0;
        case 0x1a7ff4u: goto label_1a7ff4;
        case 0x1a7ff8u: goto label_1a7ff8;
        case 0x1a7ffcu: goto label_1a7ffc;
        case 0x1a8000u: goto label_1a8000;
        case 0x1a8004u: goto label_1a8004;
        case 0x1a8008u: goto label_1a8008;
        case 0x1a800cu: goto label_1a800c;
        case 0x1a8010u: goto label_1a8010;
        case 0x1a8014u: goto label_1a8014;
        case 0x1a8018u: goto label_1a8018;
        case 0x1a801cu: goto label_1a801c;
        case 0x1a8020u: goto label_1a8020;
        case 0x1a8024u: goto label_1a8024;
        case 0x1a8028u: goto label_1a8028;
        case 0x1a802cu: goto label_1a802c;
        case 0x1a8030u: goto label_1a8030;
        case 0x1a8034u: goto label_1a8034;
        case 0x1a8038u: goto label_1a8038;
        case 0x1a803cu: goto label_1a803c;
        case 0x1a8040u: goto label_1a8040;
        case 0x1a8044u: goto label_1a8044;
        case 0x1a8048u: goto label_1a8048;
        case 0x1a804cu: goto label_1a804c;
        case 0x1a8050u: goto label_1a8050;
        case 0x1a8054u: goto label_1a8054;
        case 0x1a8058u: goto label_1a8058;
        case 0x1a805cu: goto label_1a805c;
        case 0x1a8060u: goto label_1a8060;
        case 0x1a8064u: goto label_1a8064;
        case 0x1a8068u: goto label_1a8068;
        case 0x1a806cu: goto label_1a806c;
        case 0x1a8070u: goto label_1a8070;
        case 0x1a8074u: goto label_1a8074;
        case 0x1a8078u: goto label_1a8078;
        case 0x1a807cu: goto label_1a807c;
        case 0x1a8080u: goto label_1a8080;
        case 0x1a8084u: goto label_1a8084;
        case 0x1a8088u: goto label_1a8088;
        case 0x1a808cu: goto label_1a808c;
        case 0x1a8090u: goto label_1a8090;
        case 0x1a8094u: goto label_1a8094;
        case 0x1a8098u: goto label_1a8098;
        case 0x1a809cu: goto label_1a809c;
        case 0x1a80a0u: goto label_1a80a0;
        case 0x1a80a4u: goto label_1a80a4;
        case 0x1a80a8u: goto label_1a80a8;
        case 0x1a80acu: goto label_1a80ac;
        case 0x1a80b0u: goto label_1a80b0;
        case 0x1a80b4u: goto label_1a80b4;
        case 0x1a80b8u: goto label_1a80b8;
        case 0x1a80bcu: goto label_1a80bc;
        case 0x1a80c0u: goto label_1a80c0;
        case 0x1a80c4u: goto label_1a80c4;
        case 0x1a80c8u: goto label_1a80c8;
        case 0x1a80ccu: goto label_1a80cc;
        case 0x1a80d0u: goto label_1a80d0;
        case 0x1a80d4u: goto label_1a80d4;
        case 0x1a80d8u: goto label_1a80d8;
        case 0x1a80dcu: goto label_1a80dc;
        case 0x1a80e0u: goto label_1a80e0;
        case 0x1a80e4u: goto label_1a80e4;
        case 0x1a80e8u: goto label_1a80e8;
        case 0x1a80ecu: goto label_1a80ec;
        case 0x1a80f0u: goto label_1a80f0;
        case 0x1a80f4u: goto label_1a80f4;
        case 0x1a80f8u: goto label_1a80f8;
        case 0x1a80fcu: goto label_1a80fc;
        case 0x1a8100u: goto label_1a8100;
        case 0x1a8104u: goto label_1a8104;
        case 0x1a8108u: goto label_1a8108;
        case 0x1a810cu: goto label_1a810c;
        case 0x1a8110u: goto label_1a8110;
        case 0x1a8114u: goto label_1a8114;
        case 0x1a8118u: goto label_1a8118;
        case 0x1a811cu: goto label_1a811c;
        case 0x1a8120u: goto label_1a8120;
        case 0x1a8124u: goto label_1a8124;
        case 0x1a8128u: goto label_1a8128;
        case 0x1a812cu: goto label_1a812c;
        case 0x1a8130u: goto label_1a8130;
        case 0x1a8134u: goto label_1a8134;
        case 0x1a8138u: goto label_1a8138;
        case 0x1a813cu: goto label_1a813c;
        case 0x1a8140u: goto label_1a8140;
        case 0x1a8144u: goto label_1a8144;
        case 0x1a8148u: goto label_1a8148;
        case 0x1a814cu: goto label_1a814c;
        case 0x1a8150u: goto label_1a8150;
        case 0x1a8154u: goto label_1a8154;
        case 0x1a8158u: goto label_1a8158;
        case 0x1a815cu: goto label_1a815c;
        case 0x1a8160u: goto label_1a8160;
        case 0x1a8164u: goto label_1a8164;
        case 0x1a8168u: goto label_1a8168;
        case 0x1a816cu: goto label_1a816c;
        case 0x1a8170u: goto label_1a8170;
        case 0x1a8174u: goto label_1a8174;
        case 0x1a8178u: goto label_1a8178;
        case 0x1a817cu: goto label_1a817c;
        case 0x1a8180u: goto label_1a8180;
        case 0x1a8184u: goto label_1a8184;
        case 0x1a8188u: goto label_1a8188;
        case 0x1a818cu: goto label_1a818c;
        case 0x1a8190u: goto label_1a8190;
        case 0x1a8194u: goto label_1a8194;
        case 0x1a8198u: goto label_1a8198;
        case 0x1a819cu: goto label_1a819c;
        case 0x1a81a0u: goto label_1a81a0;
        case 0x1a81a4u: goto label_1a81a4;
        case 0x1a81a8u: goto label_1a81a8;
        case 0x1a81acu: goto label_1a81ac;
        case 0x1a81b0u: goto label_1a81b0;
        case 0x1a81b4u: goto label_1a81b4;
        case 0x1a81b8u: goto label_1a81b8;
        case 0x1a81bcu: goto label_1a81bc;
        case 0x1a81c0u: goto label_1a81c0;
        case 0x1a81c4u: goto label_1a81c4;
        case 0x1a81c8u: goto label_1a81c8;
        case 0x1a81ccu: goto label_1a81cc;
        case 0x1a81d0u: goto label_1a81d0;
        case 0x1a81d4u: goto label_1a81d4;
        case 0x1a81d8u: goto label_1a81d8;
        case 0x1a81dcu: goto label_1a81dc;
        case 0x1a81e0u: goto label_1a81e0;
        case 0x1a81e4u: goto label_1a81e4;
        case 0x1a81e8u: goto label_1a81e8;
        case 0x1a81ecu: goto label_1a81ec;
        case 0x1a81f0u: goto label_1a81f0;
        case 0x1a81f4u: goto label_1a81f4;
        case 0x1a81f8u: goto label_1a81f8;
        case 0x1a81fcu: goto label_1a81fc;
        case 0x1a8200u: goto label_1a8200;
        case 0x1a8204u: goto label_1a8204;
        case 0x1a8208u: goto label_1a8208;
        case 0x1a820cu: goto label_1a820c;
        case 0x1a8210u: goto label_1a8210;
        case 0x1a8214u: goto label_1a8214;
        case 0x1a8218u: goto label_1a8218;
        case 0x1a821cu: goto label_1a821c;
        case 0x1a8220u: goto label_1a8220;
        case 0x1a8224u: goto label_1a8224;
        case 0x1a8228u: goto label_1a8228;
        case 0x1a822cu: goto label_1a822c;
        case 0x1a8230u: goto label_1a8230;
        case 0x1a8234u: goto label_1a8234;
        case 0x1a8238u: goto label_1a8238;
        case 0x1a823cu: goto label_1a823c;
        case 0x1a8240u: goto label_1a8240;
        case 0x1a8244u: goto label_1a8244;
        case 0x1a8248u: goto label_1a8248;
        case 0x1a824cu: goto label_1a824c;
        case 0x1a8250u: goto label_1a8250;
        case 0x1a8254u: goto label_1a8254;
        case 0x1a8258u: goto label_1a8258;
        case 0x1a825cu: goto label_1a825c;
        case 0x1a8260u: goto label_1a8260;
        case 0x1a8264u: goto label_1a8264;
        case 0x1a8268u: goto label_1a8268;
        case 0x1a826cu: goto label_1a826c;
        case 0x1a8270u: goto label_1a8270;
        case 0x1a8274u: goto label_1a8274;
        case 0x1a8278u: goto label_1a8278;
        case 0x1a827cu: goto label_1a827c;
        case 0x1a8280u: goto label_1a8280;
        case 0x1a8284u: goto label_1a8284;
        case 0x1a8288u: goto label_1a8288;
        case 0x1a828cu: goto label_1a828c;
        case 0x1a8290u: goto label_1a8290;
        case 0x1a8294u: goto label_1a8294;
        case 0x1a8298u: goto label_1a8298;
        case 0x1a829cu: goto label_1a829c;
        case 0x1a82a0u: goto label_1a82a0;
        case 0x1a82a4u: goto label_1a82a4;
        case 0x1a82a8u: goto label_1a82a8;
        case 0x1a82acu: goto label_1a82ac;
        case 0x1a82b0u: goto label_1a82b0;
        case 0x1a82b4u: goto label_1a82b4;
        case 0x1a82b8u: goto label_1a82b8;
        case 0x1a82bcu: goto label_1a82bc;
        case 0x1a82c0u: goto label_1a82c0;
        case 0x1a82c4u: goto label_1a82c4;
        case 0x1a82c8u: goto label_1a82c8;
        case 0x1a82ccu: goto label_1a82cc;
        case 0x1a82d0u: goto label_1a82d0;
        case 0x1a82d4u: goto label_1a82d4;
        case 0x1a82d8u: goto label_1a82d8;
        case 0x1a82dcu: goto label_1a82dc;
        case 0x1a82e0u: goto label_1a82e0;
        case 0x1a82e4u: goto label_1a82e4;
        case 0x1a82e8u: goto label_1a82e8;
        case 0x1a82ecu: goto label_1a82ec;
        case 0x1a82f0u: goto label_1a82f0;
        case 0x1a82f4u: goto label_1a82f4;
        case 0x1a82f8u: goto label_1a82f8;
        case 0x1a82fcu: goto label_1a82fc;
        case 0x1a8300u: goto label_1a8300;
        case 0x1a8304u: goto label_1a8304;
        case 0x1a8308u: goto label_1a8308;
        case 0x1a830cu: goto label_1a830c;
        case 0x1a8310u: goto label_1a8310;
        case 0x1a8314u: goto label_1a8314;
        case 0x1a8318u: goto label_1a8318;
        case 0x1a831cu: goto label_1a831c;
        case 0x1a8320u: goto label_1a8320;
        case 0x1a8324u: goto label_1a8324;
        case 0x1a8328u: goto label_1a8328;
        case 0x1a832cu: goto label_1a832c;
        case 0x1a8330u: goto label_1a8330;
        case 0x1a8334u: goto label_1a8334;
        case 0x1a8338u: goto label_1a8338;
        case 0x1a833cu: goto label_1a833c;
        case 0x1a8340u: goto label_1a8340;
        case 0x1a8344u: goto label_1a8344;
        case 0x1a8348u: goto label_1a8348;
        case 0x1a834cu: goto label_1a834c;
        case 0x1a8350u: goto label_1a8350;
        case 0x1a8354u: goto label_1a8354;
        case 0x1a8358u: goto label_1a8358;
        case 0x1a835cu: goto label_1a835c;
        case 0x1a8360u: goto label_1a8360;
        case 0x1a8364u: goto label_1a8364;
        case 0x1a8368u: goto label_1a8368;
        case 0x1a836cu: goto label_1a836c;
        case 0x1a8370u: goto label_1a8370;
        case 0x1a8374u: goto label_1a8374;
        case 0x1a8378u: goto label_1a8378;
        case 0x1a837cu: goto label_1a837c;
        case 0x1a8380u: goto label_1a8380;
        case 0x1a8384u: goto label_1a8384;
        case 0x1a8388u: goto label_1a8388;
        case 0x1a838cu: goto label_1a838c;
        case 0x1a8390u: goto label_1a8390;
        case 0x1a8394u: goto label_1a8394;
        case 0x1a8398u: goto label_1a8398;
        case 0x1a839cu: goto label_1a839c;
        case 0x1a83a0u: goto label_1a83a0;
        case 0x1a83a4u: goto label_1a83a4;
        case 0x1a83a8u: goto label_1a83a8;
        case 0x1a83acu: goto label_1a83ac;
        case 0x1a83b0u: goto label_1a83b0;
        case 0x1a83b4u: goto label_1a83b4;
        case 0x1a83b8u: goto label_1a83b8;
        case 0x1a83bcu: goto label_1a83bc;
        case 0x1a83c0u: goto label_1a83c0;
        case 0x1a83c4u: goto label_1a83c4;
        case 0x1a83c8u: goto label_1a83c8;
        case 0x1a83ccu: goto label_1a83cc;
        case 0x1a83d0u: goto label_1a83d0;
        case 0x1a83d4u: goto label_1a83d4;
        case 0x1a83d8u: goto label_1a83d8;
        case 0x1a83dcu: goto label_1a83dc;
        case 0x1a83e0u: goto label_1a83e0;
        case 0x1a83e4u: goto label_1a83e4;
        case 0x1a83e8u: goto label_1a83e8;
        case 0x1a83ecu: goto label_1a83ec;
        case 0x1a83f0u: goto label_1a83f0;
        case 0x1a83f4u: goto label_1a83f4;
        case 0x1a83f8u: goto label_1a83f8;
        case 0x1a83fcu: goto label_1a83fc;
        case 0x1a8400u: goto label_1a8400;
        case 0x1a8404u: goto label_1a8404;
        case 0x1a8408u: goto label_1a8408;
        case 0x1a840cu: goto label_1a840c;
        case 0x1a8410u: goto label_1a8410;
        case 0x1a8414u: goto label_1a8414;
        case 0x1a8418u: goto label_1a8418;
        case 0x1a841cu: goto label_1a841c;
        case 0x1a8420u: goto label_1a8420;
        case 0x1a8424u: goto label_1a8424;
        case 0x1a8428u: goto label_1a8428;
        case 0x1a842cu: goto label_1a842c;
        case 0x1a8430u: goto label_1a8430;
        case 0x1a8434u: goto label_1a8434;
        case 0x1a8438u: goto label_1a8438;
        case 0x1a843cu: goto label_1a843c;
        case 0x1a8440u: goto label_1a8440;
        case 0x1a8444u: goto label_1a8444;
        case 0x1a8448u: goto label_1a8448;
        case 0x1a844cu: goto label_1a844c;
        case 0x1a8450u: goto label_1a8450;
        case 0x1a8454u: goto label_1a8454;
        case 0x1a8458u: goto label_1a8458;
        case 0x1a845cu: goto label_1a845c;
        case 0x1a8460u: goto label_1a8460;
        case 0x1a8464u: goto label_1a8464;
        case 0x1a8468u: goto label_1a8468;
        case 0x1a846cu: goto label_1a846c;
        case 0x1a8470u: goto label_1a8470;
        case 0x1a8474u: goto label_1a8474;
        case 0x1a8478u: goto label_1a8478;
        case 0x1a847cu: goto label_1a847c;
        case 0x1a8480u: goto label_1a8480;
        case 0x1a8484u: goto label_1a8484;
        case 0x1a8488u: goto label_1a8488;
        case 0x1a848cu: goto label_1a848c;
        case 0x1a8490u: goto label_1a8490;
        case 0x1a8494u: goto label_1a8494;
        case 0x1a8498u: goto label_1a8498;
        case 0x1a849cu: goto label_1a849c;
        case 0x1a84a0u: goto label_1a84a0;
        case 0x1a84a4u: goto label_1a84a4;
        case 0x1a84a8u: goto label_1a84a8;
        case 0x1a84acu: goto label_1a84ac;
        case 0x1a84b0u: goto label_1a84b0;
        case 0x1a84b4u: goto label_1a84b4;
        case 0x1a84b8u: goto label_1a84b8;
        case 0x1a84bcu: goto label_1a84bc;
        case 0x1a84c0u: goto label_1a84c0;
        case 0x1a84c4u: goto label_1a84c4;
        case 0x1a84c8u: goto label_1a84c8;
        case 0x1a84ccu: goto label_1a84cc;
        case 0x1a84d0u: goto label_1a84d0;
        case 0x1a84d4u: goto label_1a84d4;
        case 0x1a84d8u: goto label_1a84d8;
        case 0x1a84dcu: goto label_1a84dc;
        case 0x1a84e0u: goto label_1a84e0;
        case 0x1a84e4u: goto label_1a84e4;
        case 0x1a84e8u: goto label_1a84e8;
        case 0x1a84ecu: goto label_1a84ec;
        case 0x1a84f0u: goto label_1a84f0;
        case 0x1a84f4u: goto label_1a84f4;
        case 0x1a84f8u: goto label_1a84f8;
        case 0x1a84fcu: goto label_1a84fc;
        case 0x1a8500u: goto label_1a8500;
        case 0x1a8504u: goto label_1a8504;
        case 0x1a8508u: goto label_1a8508;
        case 0x1a850cu: goto label_1a850c;
        case 0x1a8510u: goto label_1a8510;
        case 0x1a8514u: goto label_1a8514;
        case 0x1a8518u: goto label_1a8518;
        case 0x1a851cu: goto label_1a851c;
        case 0x1a8520u: goto label_1a8520;
        case 0x1a8524u: goto label_1a8524;
        case 0x1a8528u: goto label_1a8528;
        case 0x1a852cu: goto label_1a852c;
        case 0x1a8530u: goto label_1a8530;
        case 0x1a8534u: goto label_1a8534;
        case 0x1a8538u: goto label_1a8538;
        case 0x1a853cu: goto label_1a853c;
        case 0x1a8540u: goto label_1a8540;
        case 0x1a8544u: goto label_1a8544;
        case 0x1a8548u: goto label_1a8548;
        case 0x1a854cu: goto label_1a854c;
        case 0x1a8550u: goto label_1a8550;
        case 0x1a8554u: goto label_1a8554;
        case 0x1a8558u: goto label_1a8558;
        case 0x1a855cu: goto label_1a855c;
        case 0x1a8560u: goto label_1a8560;
        case 0x1a8564u: goto label_1a8564;
        case 0x1a8568u: goto label_1a8568;
        case 0x1a856cu: goto label_1a856c;
        case 0x1a8570u: goto label_1a8570;
        case 0x1a8574u: goto label_1a8574;
        case 0x1a8578u: goto label_1a8578;
        case 0x1a857cu: goto label_1a857c;
        case 0x1a8580u: goto label_1a8580;
        case 0x1a8584u: goto label_1a8584;
        case 0x1a8588u: goto label_1a8588;
        case 0x1a858cu: goto label_1a858c;
        case 0x1a8590u: goto label_1a8590;
        case 0x1a8594u: goto label_1a8594;
        case 0x1a8598u: goto label_1a8598;
        case 0x1a859cu: goto label_1a859c;
        case 0x1a85a0u: goto label_1a85a0;
        case 0x1a85a4u: goto label_1a85a4;
        case 0x1a85a8u: goto label_1a85a8;
        case 0x1a85acu: goto label_1a85ac;
        case 0x1a85b0u: goto label_1a85b0;
        case 0x1a85b4u: goto label_1a85b4;
        case 0x1a85b8u: goto label_1a85b8;
        case 0x1a85bcu: goto label_1a85bc;
        case 0x1a85c0u: goto label_1a85c0;
        case 0x1a85c4u: goto label_1a85c4;
        case 0x1a85c8u: goto label_1a85c8;
        case 0x1a85ccu: goto label_1a85cc;
        case 0x1a85d0u: goto label_1a85d0;
        case 0x1a85d4u: goto label_1a85d4;
        case 0x1a85d8u: goto label_1a85d8;
        case 0x1a85dcu: goto label_1a85dc;
        case 0x1a85e0u: goto label_1a85e0;
        case 0x1a85e4u: goto label_1a85e4;
        case 0x1a85e8u: goto label_1a85e8;
        case 0x1a85ecu: goto label_1a85ec;
        case 0x1a85f0u: goto label_1a85f0;
        case 0x1a85f4u: goto label_1a85f4;
        case 0x1a85f8u: goto label_1a85f8;
        case 0x1a85fcu: goto label_1a85fc;
        case 0x1a8600u: goto label_1a8600;
        case 0x1a8604u: goto label_1a8604;
        case 0x1a8608u: goto label_1a8608;
        case 0x1a860cu: goto label_1a860c;
        case 0x1a8610u: goto label_1a8610;
        case 0x1a8614u: goto label_1a8614;
        case 0x1a8618u: goto label_1a8618;
        case 0x1a861cu: goto label_1a861c;
        case 0x1a8620u: goto label_1a8620;
        case 0x1a8624u: goto label_1a8624;
        case 0x1a8628u: goto label_1a8628;
        case 0x1a862cu: goto label_1a862c;
        case 0x1a8630u: goto label_1a8630;
        case 0x1a8634u: goto label_1a8634;
        case 0x1a8638u: goto label_1a8638;
        case 0x1a863cu: goto label_1a863c;
        case 0x1a8640u: goto label_1a8640;
        case 0x1a8644u: goto label_1a8644;
        case 0x1a8648u: goto label_1a8648;
        case 0x1a864cu: goto label_1a864c;
        case 0x1a8650u: goto label_1a8650;
        case 0x1a8654u: goto label_1a8654;
        case 0x1a8658u: goto label_1a8658;
        case 0x1a865cu: goto label_1a865c;
        case 0x1a8660u: goto label_1a8660;
        case 0x1a8664u: goto label_1a8664;
        case 0x1a8668u: goto label_1a8668;
        case 0x1a866cu: goto label_1a866c;
        case 0x1a8670u: goto label_1a8670;
        case 0x1a8674u: goto label_1a8674;
        case 0x1a8678u: goto label_1a8678;
        case 0x1a867cu: goto label_1a867c;
        case 0x1a8680u: goto label_1a8680;
        case 0x1a8684u: goto label_1a8684;
        case 0x1a8688u: goto label_1a8688;
        case 0x1a868cu: goto label_1a868c;
        case 0x1a8690u: goto label_1a8690;
        case 0x1a8694u: goto label_1a8694;
        case 0x1a8698u: goto label_1a8698;
        case 0x1a869cu: goto label_1a869c;
        case 0x1a86a0u: goto label_1a86a0;
        case 0x1a86a4u: goto label_1a86a4;
        case 0x1a86a8u: goto label_1a86a8;
        case 0x1a86acu: goto label_1a86ac;
        case 0x1a86b0u: goto label_1a86b0;
        case 0x1a86b4u: goto label_1a86b4;
        case 0x1a86b8u: goto label_1a86b8;
        case 0x1a86bcu: goto label_1a86bc;
        case 0x1a86c0u: goto label_1a86c0;
        case 0x1a86c4u: goto label_1a86c4;
        case 0x1a86c8u: goto label_1a86c8;
        case 0x1a86ccu: goto label_1a86cc;
        case 0x1a86d0u: goto label_1a86d0;
        case 0x1a86d4u: goto label_1a86d4;
        case 0x1a86d8u: goto label_1a86d8;
        case 0x1a86dcu: goto label_1a86dc;
        case 0x1a86e0u: goto label_1a86e0;
        case 0x1a86e4u: goto label_1a86e4;
        case 0x1a86e8u: goto label_1a86e8;
        case 0x1a86ecu: goto label_1a86ec;
        case 0x1a86f0u: goto label_1a86f0;
        case 0x1a86f4u: goto label_1a86f4;
        case 0x1a86f8u: goto label_1a86f8;
        case 0x1a86fcu: goto label_1a86fc;
        case 0x1a8700u: goto label_1a8700;
        case 0x1a8704u: goto label_1a8704;
        case 0x1a8708u: goto label_1a8708;
        case 0x1a870cu: goto label_1a870c;
        case 0x1a8710u: goto label_1a8710;
        case 0x1a8714u: goto label_1a8714;
        case 0x1a8718u: goto label_1a8718;
        case 0x1a871cu: goto label_1a871c;
        case 0x1a8720u: goto label_1a8720;
        case 0x1a8724u: goto label_1a8724;
        case 0x1a8728u: goto label_1a8728;
        case 0x1a872cu: goto label_1a872c;
        case 0x1a8730u: goto label_1a8730;
        case 0x1a8734u: goto label_1a8734;
        case 0x1a8738u: goto label_1a8738;
        case 0x1a873cu: goto label_1a873c;
        case 0x1a8740u: goto label_1a8740;
        case 0x1a8744u: goto label_1a8744;
        case 0x1a8748u: goto label_1a8748;
        case 0x1a874cu: goto label_1a874c;
        case 0x1a8750u: goto label_1a8750;
        case 0x1a8754u: goto label_1a8754;
        case 0x1a8758u: goto label_1a8758;
        case 0x1a875cu: goto label_1a875c;
        case 0x1a8760u: goto label_1a8760;
        case 0x1a8764u: goto label_1a8764;
        case 0x1a8768u: goto label_1a8768;
        case 0x1a876cu: goto label_1a876c;
        case 0x1a8770u: goto label_1a8770;
        case 0x1a8774u: goto label_1a8774;
        case 0x1a8778u: goto label_1a8778;
        case 0x1a877cu: goto label_1a877c;
        case 0x1a8780u: goto label_1a8780;
        case 0x1a8784u: goto label_1a8784;
        case 0x1a8788u: goto label_1a8788;
        case 0x1a878cu: goto label_1a878c;
        case 0x1a8790u: goto label_1a8790;
        case 0x1a8794u: goto label_1a8794;
        case 0x1a8798u: goto label_1a8798;
        case 0x1a879cu: goto label_1a879c;
        case 0x1a87a0u: goto label_1a87a0;
        case 0x1a87a4u: goto label_1a87a4;
        case 0x1a87a8u: goto label_1a87a8;
        case 0x1a87acu: goto label_1a87ac;
        case 0x1a87b0u: goto label_1a87b0;
        case 0x1a87b4u: goto label_1a87b4;
        case 0x1a87b8u: goto label_1a87b8;
        case 0x1a87bcu: goto label_1a87bc;
        case 0x1a87c0u: goto label_1a87c0;
        case 0x1a87c4u: goto label_1a87c4;
        case 0x1a87c8u: goto label_1a87c8;
        case 0x1a87ccu: goto label_1a87cc;
        case 0x1a87d0u: goto label_1a87d0;
        case 0x1a87d4u: goto label_1a87d4;
        case 0x1a87d8u: goto label_1a87d8;
        case 0x1a87dcu: goto label_1a87dc;
        case 0x1a87e0u: goto label_1a87e0;
        case 0x1a87e4u: goto label_1a87e4;
        case 0x1a87e8u: goto label_1a87e8;
        case 0x1a87ecu: goto label_1a87ec;
        case 0x1a87f0u: goto label_1a87f0;
        case 0x1a87f4u: goto label_1a87f4;
        case 0x1a87f8u: goto label_1a87f8;
        case 0x1a87fcu: goto label_1a87fc;
        case 0x1a8800u: goto label_1a8800;
        case 0x1a8804u: goto label_1a8804;
        case 0x1a8808u: goto label_1a8808;
        case 0x1a880cu: goto label_1a880c;
        case 0x1a8810u: goto label_1a8810;
        case 0x1a8814u: goto label_1a8814;
        case 0x1a8818u: goto label_1a8818;
        case 0x1a881cu: goto label_1a881c;
        case 0x1a8820u: goto label_1a8820;
        case 0x1a8824u: goto label_1a8824;
        case 0x1a8828u: goto label_1a8828;
        case 0x1a882cu: goto label_1a882c;
        case 0x1a8830u: goto label_1a8830;
        case 0x1a8834u: goto label_1a8834;
        case 0x1a8838u: goto label_1a8838;
        case 0x1a883cu: goto label_1a883c;
        case 0x1a8840u: goto label_1a8840;
        case 0x1a8844u: goto label_1a8844;
        case 0x1a8848u: goto label_1a8848;
        case 0x1a884cu: goto label_1a884c;
        case 0x1a8850u: goto label_1a8850;
        case 0x1a8854u: goto label_1a8854;
        case 0x1a8858u: goto label_1a8858;
        case 0x1a885cu: goto label_1a885c;
        case 0x1a8860u: goto label_1a8860;
        case 0x1a8864u: goto label_1a8864;
        case 0x1a8868u: goto label_1a8868;
        case 0x1a886cu: goto label_1a886c;
        case 0x1a8870u: goto label_1a8870;
        case 0x1a8874u: goto label_1a8874;
        case 0x1a8878u: goto label_1a8878;
        case 0x1a887cu: goto label_1a887c;
        case 0x1a8880u: goto label_1a8880;
        case 0x1a8884u: goto label_1a8884;
        case 0x1a8888u: goto label_1a8888;
        case 0x1a888cu: goto label_1a888c;
        case 0x1a8890u: goto label_1a8890;
        case 0x1a8894u: goto label_1a8894;
        case 0x1a8898u: goto label_1a8898;
        case 0x1a889cu: goto label_1a889c;
        case 0x1a88a0u: goto label_1a88a0;
        case 0x1a88a4u: goto label_1a88a4;
        case 0x1a88a8u: goto label_1a88a8;
        case 0x1a88acu: goto label_1a88ac;
        case 0x1a88b0u: goto label_1a88b0;
        case 0x1a88b4u: goto label_1a88b4;
        case 0x1a88b8u: goto label_1a88b8;
        case 0x1a88bcu: goto label_1a88bc;
        case 0x1a88c0u: goto label_1a88c0;
        case 0x1a88c4u: goto label_1a88c4;
        case 0x1a88c8u: goto label_1a88c8;
        case 0x1a88ccu: goto label_1a88cc;
        case 0x1a88d0u: goto label_1a88d0;
        case 0x1a88d4u: goto label_1a88d4;
        case 0x1a88d8u: goto label_1a88d8;
        case 0x1a88dcu: goto label_1a88dc;
        case 0x1a88e0u: goto label_1a88e0;
        case 0x1a88e4u: goto label_1a88e4;
        case 0x1a88e8u: goto label_1a88e8;
        case 0x1a88ecu: goto label_1a88ec;
        case 0x1a88f0u: goto label_1a88f0;
        case 0x1a88f4u: goto label_1a88f4;
        case 0x1a88f8u: goto label_1a88f8;
        case 0x1a88fcu: goto label_1a88fc;
        case 0x1a8900u: goto label_1a8900;
        case 0x1a8904u: goto label_1a8904;
        case 0x1a8908u: goto label_1a8908;
        case 0x1a890cu: goto label_1a890c;
        case 0x1a8910u: goto label_1a8910;
        case 0x1a8914u: goto label_1a8914;
        case 0x1a8918u: goto label_1a8918;
        case 0x1a891cu: goto label_1a891c;
        case 0x1a8920u: goto label_1a8920;
        case 0x1a8924u: goto label_1a8924;
        case 0x1a8928u: goto label_1a8928;
        case 0x1a892cu: goto label_1a892c;
        case 0x1a8930u: goto label_1a8930;
        case 0x1a8934u: goto label_1a8934;
        case 0x1a8938u: goto label_1a8938;
        case 0x1a893cu: goto label_1a893c;
        case 0x1a8940u: goto label_1a8940;
        case 0x1a8944u: goto label_1a8944;
        case 0x1a8948u: goto label_1a8948;
        case 0x1a894cu: goto label_1a894c;
        case 0x1a8950u: goto label_1a8950;
        case 0x1a8954u: goto label_1a8954;
        case 0x1a8958u: goto label_1a8958;
        case 0x1a895cu: goto label_1a895c;
        case 0x1a8960u: goto label_1a8960;
        case 0x1a8964u: goto label_1a8964;
        case 0x1a8968u: goto label_1a8968;
        case 0x1a896cu: goto label_1a896c;
        case 0x1a8970u: goto label_1a8970;
        case 0x1a8974u: goto label_1a8974;
        case 0x1a8978u: goto label_1a8978;
        case 0x1a897cu: goto label_1a897c;
        case 0x1a8980u: goto label_1a8980;
        case 0x1a8984u: goto label_1a8984;
        case 0x1a8988u: goto label_1a8988;
        case 0x1a898cu: goto label_1a898c;
        case 0x1a8990u: goto label_1a8990;
        case 0x1a8994u: goto label_1a8994;
        case 0x1a8998u: goto label_1a8998;
        case 0x1a899cu: goto label_1a899c;
        case 0x1a89a0u: goto label_1a89a0;
        case 0x1a89a4u: goto label_1a89a4;
        case 0x1a89a8u: goto label_1a89a8;
        case 0x1a89acu: goto label_1a89ac;
        case 0x1a89b0u: goto label_1a89b0;
        case 0x1a89b4u: goto label_1a89b4;
        case 0x1a89b8u: goto label_1a89b8;
        case 0x1a89bcu: goto label_1a89bc;
        case 0x1a89c0u: goto label_1a89c0;
        case 0x1a89c4u: goto label_1a89c4;
        case 0x1a89c8u: goto label_1a89c8;
        case 0x1a89ccu: goto label_1a89cc;
        case 0x1a89d0u: goto label_1a89d0;
        case 0x1a89d4u: goto label_1a89d4;
        case 0x1a89d8u: goto label_1a89d8;
        case 0x1a89dcu: goto label_1a89dc;
        case 0x1a89e0u: goto label_1a89e0;
        case 0x1a89e4u: goto label_1a89e4;
        case 0x1a89e8u: goto label_1a89e8;
        case 0x1a89ecu: goto label_1a89ec;
        case 0x1a89f0u: goto label_1a89f0;
        case 0x1a89f4u: goto label_1a89f4;
        case 0x1a89f8u: goto label_1a89f8;
        case 0x1a89fcu: goto label_1a89fc;
        case 0x1a8a00u: goto label_1a8a00;
        case 0x1a8a04u: goto label_1a8a04;
        case 0x1a8a08u: goto label_1a8a08;
        case 0x1a8a0cu: goto label_1a8a0c;
        case 0x1a8a10u: goto label_1a8a10;
        case 0x1a8a14u: goto label_1a8a14;
        case 0x1a8a18u: goto label_1a8a18;
        case 0x1a8a1cu: goto label_1a8a1c;
        case 0x1a8a20u: goto label_1a8a20;
        case 0x1a8a24u: goto label_1a8a24;
        case 0x1a8a28u: goto label_1a8a28;
        case 0x1a8a2cu: goto label_1a8a2c;
        case 0x1a8a30u: goto label_1a8a30;
        case 0x1a8a34u: goto label_1a8a34;
        case 0x1a8a38u: goto label_1a8a38;
        case 0x1a8a3cu: goto label_1a8a3c;
        case 0x1a8a40u: goto label_1a8a40;
        case 0x1a8a44u: goto label_1a8a44;
        case 0x1a8a48u: goto label_1a8a48;
        case 0x1a8a4cu: goto label_1a8a4c;
        case 0x1a8a50u: goto label_1a8a50;
        case 0x1a8a54u: goto label_1a8a54;
        case 0x1a8a58u: goto label_1a8a58;
        case 0x1a8a5cu: goto label_1a8a5c;
        case 0x1a8a60u: goto label_1a8a60;
        case 0x1a8a64u: goto label_1a8a64;
        case 0x1a8a68u: goto label_1a8a68;
        case 0x1a8a6cu: goto label_1a8a6c;
        case 0x1a8a70u: goto label_1a8a70;
        case 0x1a8a74u: goto label_1a8a74;
        case 0x1a8a78u: goto label_1a8a78;
        case 0x1a8a7cu: goto label_1a8a7c;
        case 0x1a8a80u: goto label_1a8a80;
        case 0x1a8a84u: goto label_1a8a84;
        case 0x1a8a88u: goto label_1a8a88;
        case 0x1a8a8cu: goto label_1a8a8c;
        case 0x1a8a90u: goto label_1a8a90;
        case 0x1a8a94u: goto label_1a8a94;
        case 0x1a8a98u: goto label_1a8a98;
        case 0x1a8a9cu: goto label_1a8a9c;
        case 0x1a8aa0u: goto label_1a8aa0;
        case 0x1a8aa4u: goto label_1a8aa4;
        case 0x1a8aa8u: goto label_1a8aa8;
        case 0x1a8aacu: goto label_1a8aac;
        case 0x1a8ab0u: goto label_1a8ab0;
        case 0x1a8ab4u: goto label_1a8ab4;
        case 0x1a8ab8u: goto label_1a8ab8;
        case 0x1a8abcu: goto label_1a8abc;
        case 0x1a8ac0u: goto label_1a8ac0;
        case 0x1a8ac4u: goto label_1a8ac4;
        case 0x1a8ac8u: goto label_1a8ac8;
        case 0x1a8accu: goto label_1a8acc;
        case 0x1a8ad0u: goto label_1a8ad0;
        case 0x1a8ad4u: goto label_1a8ad4;
        case 0x1a8ad8u: goto label_1a8ad8;
        case 0x1a8adcu: goto label_1a8adc;
        case 0x1a8ae0u: goto label_1a8ae0;
        case 0x1a8ae4u: goto label_1a8ae4;
        case 0x1a8ae8u: goto label_1a8ae8;
        case 0x1a8aecu: goto label_1a8aec;
        case 0x1a8af0u: goto label_1a8af0;
        case 0x1a8af4u: goto label_1a8af4;
        case 0x1a8af8u: goto label_1a8af8;
        case 0x1a8afcu: goto label_1a8afc;
        case 0x1a8b00u: goto label_1a8b00;
        case 0x1a8b04u: goto label_1a8b04;
        case 0x1a8b08u: goto label_1a8b08;
        case 0x1a8b0cu: goto label_1a8b0c;
        case 0x1a8b10u: goto label_1a8b10;
        case 0x1a8b14u: goto label_1a8b14;
        case 0x1a8b18u: goto label_1a8b18;
        case 0x1a8b1cu: goto label_1a8b1c;
        case 0x1a8b20u: goto label_1a8b20;
        case 0x1a8b24u: goto label_1a8b24;
        case 0x1a8b28u: goto label_1a8b28;
        case 0x1a8b2cu: goto label_1a8b2c;
        case 0x1a8b30u: goto label_1a8b30;
        case 0x1a8b34u: goto label_1a8b34;
        case 0x1a8b38u: goto label_1a8b38;
        case 0x1a8b3cu: goto label_1a8b3c;
        case 0x1a8b40u: goto label_1a8b40;
        case 0x1a8b44u: goto label_1a8b44;
        case 0x1a8b48u: goto label_1a8b48;
        case 0x1a8b4cu: goto label_1a8b4c;
        case 0x1a8b50u: goto label_1a8b50;
        case 0x1a8b54u: goto label_1a8b54;
        case 0x1a8b58u: goto label_1a8b58;
        case 0x1a8b5cu: goto label_1a8b5c;
        case 0x1a8b60u: goto label_1a8b60;
        case 0x1a8b64u: goto label_1a8b64;
        case 0x1a8b68u: goto label_1a8b68;
        case 0x1a8b6cu: goto label_1a8b6c;
        case 0x1a8b70u: goto label_1a8b70;
        case 0x1a8b74u: goto label_1a8b74;
        case 0x1a8b78u: goto label_1a8b78;
        case 0x1a8b7cu: goto label_1a8b7c;
        case 0x1a8b80u: goto label_1a8b80;
        case 0x1a8b84u: goto label_1a8b84;
        case 0x1a8b88u: goto label_1a8b88;
        case 0x1a8b8cu: goto label_1a8b8c;
        case 0x1a8b90u: goto label_1a8b90;
        case 0x1a8b94u: goto label_1a8b94;
        case 0x1a8b98u: goto label_1a8b98;
        case 0x1a8b9cu: goto label_1a8b9c;
        case 0x1a8ba0u: goto label_1a8ba0;
        case 0x1a8ba4u: goto label_1a8ba4;
        case 0x1a8ba8u: goto label_1a8ba8;
        case 0x1a8bacu: goto label_1a8bac;
        case 0x1a8bb0u: goto label_1a8bb0;
        case 0x1a8bb4u: goto label_1a8bb4;
        case 0x1a8bb8u: goto label_1a8bb8;
        case 0x1a8bbcu: goto label_1a8bbc;
        case 0x1a8bc0u: goto label_1a8bc0;
        case 0x1a8bc4u: goto label_1a8bc4;
        case 0x1a8bc8u: goto label_1a8bc8;
        case 0x1a8bccu: goto label_1a8bcc;
        default: break;
    }

    ctx->pc = 0x1a64b0u;

label_1a64b0:
    // 0x1a64b0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1a64b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_1a64b4:
    // 0x1a64b4: 0x7fbf0090  sq          $ra, 0x90($sp)
    ctx->pc = 0x1a64b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 31));
label_1a64b8:
    // 0x1a64b8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1a64b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_1a64bc:
    // 0x1a64bc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1a64bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_1a64c0:
    // 0x1a64c0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1a64c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_1a64c4:
    // 0x1a64c4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a64c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_1a64c8:
    // 0x1a64c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a64c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_1a64cc:
    // 0x1a64cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a64ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1a64d0:
    // 0x1a64d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a64d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1a64d4:
    // 0x1a64d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a64d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1a64d8:
    // 0x1a64d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a64d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1a64dc:
    // 0x1a64dc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a64dcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a64e0:
    // 0x1a64e0: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1a64e0u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a64e4:
    // 0x1a64e4: 0x7000be28  paddub      $s7, $zero, $zero
    ctx->pc = 0x1a64e4u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a64e8:
    // 0x1a64e8: 0x7000b628  paddub      $s6, $zero, $zero
    ctx->pc = 0x1a64e8u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a64ec:
    // 0x1a64ec: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a64ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1a64f0:
    // 0x1a64f0: 0x247ea390  addiu       $fp, $v1, -0x5C70
    ctx->pc = 0x1a64f0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943632));
label_1a64f4:
    // 0x1a64f4: 0x93838a6c  lbu         $v1, -0x7594($gp)
    ctx->pc = 0x1a64f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937196)));
label_1a64f8:
    // 0x1a64f8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1a64f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a64fc:
    // 0x1a64fc: 0x2ca1000a  sltiu       $at, $a1, 0xA
    ctx->pc = 0x1a64fcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1a6500:
    // 0x1a6500: 0x102009a1  beqz        $at, . + 4 + (0x9A1 << 2)
label_1a6504:
    if (ctx->pc == 0x1A6504u) {
        ctx->pc = 0x1A6508u;
        goto label_1a6508;
    }
    ctx->pc = 0x1A6500u;
    {
        const bool branch_taken_0x1a6500 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6500) {
            ctx->pc = 0x1A8B88u;
            goto label_1a8b88;
        }
    }
    ctx->pc = 0x1A6508u;
label_1a6508:
    // 0x1a6508: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1a6508u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
label_1a650c:
    // 0x1a650c: 0x24835fa0  addiu       $v1, $a0, 0x5FA0
    ctx->pc = 0x1a650cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 24480));
label_1a6510:
    // 0x1a6510: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1a6510u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1a6514:
    // 0x1a6514: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x1a6514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1a6518:
    // 0x1a6518: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1a6518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1a651c:
    // 0x1a651c: 0x600008  jr          $v1
label_1a6520:
    if (ctx->pc == 0x1A6520u) {
        ctx->pc = 0x1A6524u;
        goto label_1a6524;
    }
    ctx->pc = 0x1A651Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A651Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A6524u;
label_1a6524:
    // 0x1a6524: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a6524u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a6528:
    // 0x1a6528: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1a6528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_1a652c:
    // 0x1a652c: 0xc04b85c  jal         func_12E170
label_1a6530:
    if (ctx->pc == 0x1A6530u) {
        ctx->pc = 0x1A6534u;
        goto label_1a6534;
    }
    ctx->pc = 0x1A652Cu;
    SET_GPR_U32(ctx, 31, 0x1A6534u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1A652Cu, 0x1A6534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6534u;
label_1a6534:
    // 0x1a6534: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a6534u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6538:
    // 0x1a6538: 0x14800017  bnez        $a0, . + 4 + (0x17 << 2)
label_1a653c:
    if (ctx->pc == 0x1A653Cu) {
        ctx->pc = 0x1A6540u;
        goto label_1a6540;
    }
    ctx->pc = 0x1A6538u;
    {
        const bool branch_taken_0x1a6538 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6538) {
            ctx->pc = 0x1A6598u;
            goto label_1a6598;
        }
    }
    ctx->pc = 0x1A6540u;
label_1a6540:
    // 0x1a6540: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a6540u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a6544:
    // 0x1a6544: 0x24064000  addiu       $a2, $zero, 0x4000
    ctx->pc = 0x1a6544u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_1a6548:
    // 0x1a6548: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x1a6548u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1a654c:
    // 0x1a654c: 0xc04b85c  jal         func_12E170
label_1a6550:
    if (ctx->pc == 0x1A6550u) {
        ctx->pc = 0x1A6554u;
        goto label_1a6554;
    }
    ctx->pc = 0x1A654Cu;
    SET_GPR_U32(ctx, 31, 0x1A6554u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1A654Cu, 0x1A6554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6554u;
label_1a6554:
    // 0x1a6554: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a6554u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6558:
    // 0x1a6558: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
label_1a655c:
    if (ctx->pc == 0x1A655Cu) {
        ctx->pc = 0x1A6560u;
        goto label_1a6560;
    }
    ctx->pc = 0x1A6558u;
    {
        const bool branch_taken_0x1a6558 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6558) {
            ctx->pc = 0x1A6598u;
            goto label_1a6598;
        }
    }
    ctx->pc = 0x1A6560u;
label_1a6560:
    // 0x1a6560: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a6560u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a6564:
    // 0x1a6564: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x1a6564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
label_1a6568:
    // 0x1a6568: 0xc04b85c  jal         func_12E170
label_1a656c:
    if (ctx->pc == 0x1A656Cu) {
        ctx->pc = 0x1A6570u;
        goto label_1a6570;
    }
    ctx->pc = 0x1A6568u;
    SET_GPR_U32(ctx, 31, 0x1A6570u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1A6568u, 0x1A6570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6570u;
label_1a6570:
    // 0x1a6570: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a6570u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6574:
    // 0x1a6574: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
label_1a6578:
    if (ctx->pc == 0x1A6578u) {
        ctx->pc = 0x1A657Cu;
        goto label_1a657c;
    }
    ctx->pc = 0x1A6574u;
    {
        const bool branch_taken_0x1a6574 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6574) {
            ctx->pc = 0x1A6598u;
            goto label_1a6598;
        }
    }
    ctx->pc = 0x1A657Cu;
label_1a657c:
    // 0x1a657c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a657cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a6580:
    // 0x1a6580: 0x3c050002  lui         $a1, 0x2
    ctx->pc = 0x1a6580u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2 << 16));
label_1a6584:
    // 0x1a6584: 0xc04b85c  jal         func_12E170
label_1a6588:
    if (ctx->pc == 0x1A6588u) {
        ctx->pc = 0x1A658Cu;
        goto label_1a658c;
    }
    ctx->pc = 0x1A6584u;
    SET_GPR_U32(ctx, 31, 0x1A658Cu);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1A6584u, 0x1A658Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A658Cu;
label_1a658c:
    // 0x1a658c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a658cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6590:
    // 0x1a6590: 0x10a00022  beqz        $a1, . + 4 + (0x22 << 2)
label_1a6594:
    if (ctx->pc == 0x1A6594u) {
        ctx->pc = 0x1A6598u;
        goto label_1a6598;
    }
    ctx->pc = 0x1A6590u;
    {
        const bool branch_taken_0x1a6590 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6590) {
            ctx->pc = 0x1A661Cu;
            goto label_1a661c;
        }
    }
    ctx->pc = 0x1A6598u;
label_1a6598:
    // 0x1a6598: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a6598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a659c:
    // 0x1a659c: 0xc0863a8  jal         func_218EA0
label_1a65a0:
    if (ctx->pc == 0x1A65A0u) {
        ctx->pc = 0x1A65A4u;
        goto label_1a65a4;
    }
    ctx->pc = 0x1A659Cu;
    SET_GPR_U32(ctx, 31, 0x1A65A4u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A659Cu, 0x1A65A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A65A4u;
label_1a65a4:
    // 0x1a65a4: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a65a4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a65a8:
    // 0x1a65a8: 0x93858a70  lbu         $a1, -0x7590($gp)
    ctx->pc = 0x1a65a8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937200)));
label_1a65ac:
    // 0x1a65ac: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1a65acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a65b0:
    // 0x1a65b0: 0x1480000f  bnez        $a0, . + 4 + (0xF << 2)
label_1a65b4:
    if (ctx->pc == 0x1A65B4u) {
        ctx->pc = 0x1A65B8u;
        goto label_1a65b8;
    }
    ctx->pc = 0x1A65B0u;
    {
        const bool branch_taken_0x1a65b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a65b0) {
            ctx->pc = 0x1A65F0u;
            goto label_1a65f0;
        }
    }
    ctx->pc = 0x1A65B8u;
label_1a65b8:
    // 0x1a65b8: 0x3c05c260  lui         $a1, 0xC260
    ctx->pc = 0x1a65b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49760 << 16));
label_1a65bc:
    // 0x1a65bc: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x1a65bcu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a65c0:
    // 0x1a65c0: 0x3c044260  lui         $a0, 0x4260
    ctx->pc = 0x1a65c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16992 << 16));
label_1a65c4:
    // 0x1a65c4: 0x44846800  mtc1        $a0, $f13
    ctx->pc = 0x1a65c4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a65c8:
    // 0x1a65c8: 0x3c0547c3  lui         $a1, 0x47C3
    ctx->pc = 0x1a65c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18371 << 16));
label_1a65cc:
    // 0x1a65cc: 0x34a64f80  ori         $a2, $a1, 0x4F80
    ctx->pc = 0x1a65ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20352);
label_1a65d0:
    // 0x1a65d0: 0x44867000  mtc1        $a2, $f14
    ctx->pc = 0x1a65d0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a65d4:
    // 0x1a65d4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a65d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a65d8:
    // 0x1a65d8: 0xc057340  jal         func_15CD00
label_1a65dc:
    if (ctx->pc == 0x1A65DCu) {
        ctx->pc = 0x1A65E0u;
        goto label_1a65e0;
    }
    ctx->pc = 0x1A65D8u;
    SET_GPR_U32(ctx, 31, 0x1A65E0u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1A65D8u, 0x1A65E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A65E0u;
label_1a65e0:
    // 0x1a65e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a65e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a65e4:
    // 0x1a65e4: 0xa3848a70  sb          $a0, -0x7590($gp)
    ctx->pc = 0x1a65e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937200), (uint8_t)GPR_U32(ctx, 4));
label_1a65e8:
    // 0x1a65e8: 0x1000000c  b           . + 4 + (0xC << 2)
label_1a65ec:
    if (ctx->pc == 0x1A65ECu) {
        ctx->pc = 0x1A65F0u;
        goto label_1a65f0;
    }
    ctx->pc = 0x1A65E8u;
    {
        const bool branch_taken_0x1a65e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a65e8) {
            ctx->pc = 0x1A661Cu;
            goto label_1a661c;
        }
    }
    ctx->pc = 0x1A65F0u;
label_1a65f0:
    // 0x1a65f0: 0x3c0542c0  lui         $a1, 0x42C0
    ctx->pc = 0x1a65f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17088 << 16));
label_1a65f4:
    // 0x1a65f4: 0x44856800  mtc1        $a1, $f13
    ctx->pc = 0x1a65f4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a65f8:
    // 0x1a65f8: 0x3c0447c3  lui         $a0, 0x47C3
    ctx->pc = 0x1a65f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18371 << 16));
label_1a65fc:
    // 0x1a65fc: 0x34864f80  ori         $a2, $a0, 0x4F80
    ctx->pc = 0x1a65fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20352);
label_1a6600:
    // 0x1a6600: 0x44867000  mtc1        $a2, $f14
    ctx->pc = 0x1a6600u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a6604:
    // 0x1a6604: 0x3c03c260  lui         $v1, 0xC260
    ctx->pc = 0x1a6604u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49760 << 16));
label_1a6608:
    // 0x1a6608: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1a6608u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a660c:
    // 0x1a660c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a660cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a6610:
    // 0x1a6610: 0xc057340  jal         func_15CD00
label_1a6614:
    if (ctx->pc == 0x1A6614u) {
        ctx->pc = 0x1A6618u;
        goto label_1a6618;
    }
    ctx->pc = 0x1A6610u;
    SET_GPR_U32(ctx, 31, 0x1A6618u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1A6610u, 0x1A6618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6618u;
label_1a6618:
    // 0x1a6618: 0xa3808a70  sb          $zero, -0x7590($gp)
    ctx->pc = 0x1a6618u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937200), (uint8_t)GPR_U32(ctx, 0));
label_1a661c:
    // 0x1a661c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a661cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a6620:
    // 0x1a6620: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x1a6620u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1a6624:
    // 0x1a6624: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x1a6624u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1a6628:
    // 0x1a6628: 0xc04b85c  jal         func_12E170
label_1a662c:
    if (ctx->pc == 0x1A662Cu) {
        ctx->pc = 0x1A6630u;
        goto label_1a6630;
    }
    ctx->pc = 0x1A6628u;
    SET_GPR_U32(ctx, 31, 0x1A6630u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1A6628u, 0x1A6630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6630u;
label_1a6630:
    // 0x1a6630: 0x104000c9  beqz        $v0, . + 4 + (0xC9 << 2)
label_1a6634:
    if (ctx->pc == 0x1A6634u) {
        ctx->pc = 0x1A6638u;
        goto label_1a6638;
    }
    ctx->pc = 0x1A6630u;
    {
        const bool branch_taken_0x1a6630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6630) {
            ctx->pc = 0x1A6958u;
            goto label_1a6958;
        }
    }
    ctx->pc = 0x1A6638u;
label_1a6638:
    // 0x1a6638: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a6638u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a663c:
    // 0x1a663c: 0xc0863a8  jal         func_218EA0
label_1a6640:
    if (ctx->pc == 0x1A6640u) {
        ctx->pc = 0x1A6644u;
        goto label_1a6644;
    }
    ctx->pc = 0x1A663Cu;
    SET_GPR_U32(ctx, 31, 0x1A6644u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A663Cu, 0x1A6644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6644u;
label_1a6644:
    // 0x1a6644: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a6644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a6648:
    // 0x1a6648: 0xa3828a6c  sb          $v0, -0x7594($gp)
    ctx->pc = 0x1a6648u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937196), (uint8_t)GPR_U32(ctx, 2));
label_1a664c:
    // 0x1a664c: 0x24040111  addiu       $a0, $zero, 0x111
    ctx->pc = 0x1a664cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
label_1a6650:
    // 0x1a6650: 0xc056fec  jal         func_15BFB0
label_1a6654:
    if (ctx->pc == 0x1A6654u) {
        ctx->pc = 0x1A6658u;
        goto label_1a6658;
    }
    ctx->pc = 0x1A6650u;
    SET_GPR_U32(ctx, 31, 0x1A6658u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1A6650u, 0x1A6658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6658u;
label_1a6658:
    // 0x1a6658: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x1a6658u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a665c:
    // 0x1a665c: 0x93858a70  lbu         $a1, -0x7590($gp)
    ctx->pc = 0x1a665cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937200)));
label_1a6660:
    // 0x1a6660: 0x10a0001e  beqz        $a1, . + 4 + (0x1E << 2)
label_1a6664:
    if (ctx->pc == 0x1A6664u) {
        ctx->pc = 0x1A6668u;
        goto label_1a6668;
    }
    ctx->pc = 0x1A6660u;
    {
        const bool branch_taken_0x1a6660 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6660) {
            ctx->pc = 0x1A66DCu;
            goto label_1a66dc;
        }
    }
    ctx->pc = 0x1A6668u;
label_1a6668:
    // 0x1a6668: 0x24040110  addiu       $a0, $zero, 0x110
    ctx->pc = 0x1a6668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
label_1a666c:
    // 0x1a666c: 0x2405032f  addiu       $a1, $zero, 0x32F
    ctx->pc = 0x1a666cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 815));
label_1a6670:
    // 0x1a6670: 0x24060d42  addiu       $a2, $zero, 0xD42
    ctx->pc = 0x1a6670u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3394));
label_1a6674:
    // 0x1a6674: 0x240700d9  addiu       $a3, $zero, 0xD9
    ctx->pc = 0x1a6674u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
label_1a6678:
    // 0x1a6678: 0xc056f34  jal         func_15BCD0
label_1a667c:
    if (ctx->pc == 0x1A667Cu) {
        ctx->pc = 0x1A6680u;
        goto label_1a6680;
    }
    ctx->pc = 0x1A6678u;
    SET_GPR_U32(ctx, 31, 0x1A6680u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x1A6678u, 0x1A6680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6680u;
label_1a6680:
    // 0x1a6680: 0x7040be28  paddub      $s7, $v0, $zero
    ctx->pc = 0x1a6680u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6684:
    // 0x1a6684: 0x3c044310  lui         $a0, 0x4310
    ctx->pc = 0x1a6684u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17168 << 16));
label_1a6688:
    // 0x1a6688: 0x44846800  mtc1        $a0, $f13
    ctx->pc = 0x1a6688u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a668c:
    // 0x1a668c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a668cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a6690:
    // 0x1a6690: 0x3c0347c3  lui         $v1, 0x47C3
    ctx->pc = 0x1a6690u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18371 << 16));
label_1a6694:
    // 0x1a6694: 0x34625000  ori         $v0, $v1, 0x5000
    ctx->pc = 0x1a6694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20480);
label_1a6698:
    // 0x1a6698: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a6698u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a669c:
    // 0x1a669c: 0x24040110  addiu       $a0, $zero, 0x110
    ctx->pc = 0x1a669cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
label_1a66a0:
    // 0x1a66a0: 0xc057010  jal         func_15C040
label_1a66a4:
    if (ctx->pc == 0x1A66A4u) {
        ctx->pc = 0x1A66A8u;
        goto label_1a66a8;
    }
    ctx->pc = 0x1A66A0u;
    SET_GPR_U32(ctx, 31, 0x1A66A8u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x1A66A0u, 0x1A66A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A66A8u;
label_1a66a8:
    // 0x1a66a8: 0x24040113  addiu       $a0, $zero, 0x113
    ctx->pc = 0x1a66a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
label_1a66ac:
    // 0x1a66ac: 0x24050332  addiu       $a1, $zero, 0x332
    ctx->pc = 0x1a66acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 818));
label_1a66b0:
    // 0x1a66b0: 0x24060d45  addiu       $a2, $zero, 0xD45
    ctx->pc = 0x1a66b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3397));
label_1a66b4:
    // 0x1a66b4: 0x240700d9  addiu       $a3, $zero, 0xD9
    ctx->pc = 0x1a66b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
label_1a66b8:
    // 0x1a66b8: 0xc056f34  jal         func_15BCD0
label_1a66bc:
    if (ctx->pc == 0x1A66BCu) {
        ctx->pc = 0x1A66C0u;
        goto label_1a66c0;
    }
    ctx->pc = 0x1A66B8u;
    SET_GPR_U32(ctx, 31, 0x1A66C0u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x1A66B8u, 0x1A66C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A66C0u;
label_1a66c0:
    // 0x1a66c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a66c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a66c4:
    // 0x1a66c4: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1a66c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a66c8:
    // 0x1a66c8: 0xc068d08  jal         func_1A3420
label_1a66cc:
    if (ctx->pc == 0x1A66CCu) {
        ctx->pc = 0x1A66D0u;
        goto label_1a66d0;
    }
    ctx->pc = 0x1A66C8u;
    SET_GPR_U32(ctx, 31, 0x1A66D0u);
    ctx->pc = 0x1A3420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3420u, 0x1A66C8u, 0x1A66D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A66D0u;
label_1a66d0:
    // 0x1a66d0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a66d0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a66d4:
    // 0x1a66d4: 0x10000022  b           . + 4 + (0x22 << 2)
label_1a66d8:
    if (ctx->pc == 0x1A66D8u) {
        ctx->pc = 0x1A66DCu;
        goto label_1a66dc;
    }
    ctx->pc = 0x1A66D4u;
    {
        const bool branch_taken_0x1a66d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a66d4) {
            ctx->pc = 0x1A6760u;
            goto label_1a6760;
        }
    }
    ctx->pc = 0x1A66DCu;
label_1a66dc:
    // 0x1a66dc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a66dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a66e0:
    // 0x1a66e0: 0xc068d08  jal         func_1A3420
label_1a66e4:
    if (ctx->pc == 0x1A66E4u) {
        ctx->pc = 0x1A66E8u;
        goto label_1a66e8;
    }
    ctx->pc = 0x1A66E0u;
    SET_GPR_U32(ctx, 31, 0x1A66E8u);
    ctx->pc = 0x1A3420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3420u, 0x1A66E0u, 0x1A66E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A66E8u;
label_1a66e8:
    // 0x1a66e8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_1a66ec:
    if (ctx->pc == 0x1A66ECu) {
        ctx->pc = 0x1A66F0u;
        goto label_1a66f0;
    }
    ctx->pc = 0x1A66E8u;
    {
        const bool branch_taken_0x1a66e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a66e8) {
            ctx->pc = 0x1A670Cu;
            goto label_1a670c;
        }
    }
    ctx->pc = 0x1A66F0u;
label_1a66f0:
    // 0x1a66f0: 0xa3808a6c  sb          $zero, -0x7594($gp)
    ctx->pc = 0x1a66f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937196), (uint8_t)GPR_U32(ctx, 0));
label_1a66f4:
    // 0x1a66f4: 0x24050111  addiu       $a1, $zero, 0x111
    ctx->pc = 0x1a66f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
label_1a66f8:
    // 0x1a66f8: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1a66f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1a66fc:
    // 0x1a66fc: 0xc056fc8  jal         func_15BF20
label_1a6700:
    if (ctx->pc == 0x1A6700u) {
        ctx->pc = 0x1A6704u;
        goto label_1a6704;
    }
    ctx->pc = 0x1A66FCu;
    SET_GPR_U32(ctx, 31, 0x1A6704u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1A66FCu, 0x1A6704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6704u;
label_1a6704:
    // 0x1a6704: 0x10000925  b           . + 4 + (0x925 << 2)
label_1a6708:
    if (ctx->pc == 0x1A6708u) {
        ctx->pc = 0x1A670Cu;
        goto label_1a670c;
    }
    ctx->pc = 0x1A6704u;
    {
        const bool branch_taken_0x1a6704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6704) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A670Cu;
label_1a670c:
    // 0x1a670c: 0x24040110  addiu       $a0, $zero, 0x110
    ctx->pc = 0x1a670cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
label_1a6710:
    // 0x1a6710: 0x2405032f  addiu       $a1, $zero, 0x32F
    ctx->pc = 0x1a6710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 815));
label_1a6714:
    // 0x1a6714: 0x24060d42  addiu       $a2, $zero, 0xD42
    ctx->pc = 0x1a6714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3394));
label_1a6718:
    // 0x1a6718: 0x240700d8  addiu       $a3, $zero, 0xD8
    ctx->pc = 0x1a6718u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
label_1a671c:
    // 0x1a671c: 0xc056f34  jal         func_15BCD0
label_1a6720:
    if (ctx->pc == 0x1A6720u) {
        ctx->pc = 0x1A6724u;
        goto label_1a6724;
    }
    ctx->pc = 0x1A671Cu;
    SET_GPR_U32(ctx, 31, 0x1A6724u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x1A671Cu, 0x1A6724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6724u;
label_1a6724:
    // 0x1a6724: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a6724u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a6728:
    // 0x1a6728: 0x3c134310  lui         $s3, 0x4310
    ctx->pc = 0x1a6728u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17168 << 16));
label_1a672c:
    // 0x1a672c: 0x44936800  mtc1        $s3, $f13
    ctx->pc = 0x1a672cu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a6730:
    // 0x1a6730: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1a6730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
label_1a6734:
    // 0x1a6734: 0x34565000  ori         $s6, $v0, 0x5000
    ctx->pc = 0x1a6734u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
label_1a6738:
    // 0x1a6738: 0x44967000  mtc1        $s6, $f14
    ctx->pc = 0x1a6738u;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a673c:
    // 0x1a673c: 0x24040110  addiu       $a0, $zero, 0x110
    ctx->pc = 0x1a673cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
label_1a6740:
    // 0x1a6740: 0xc057010  jal         func_15C040
label_1a6744:
    if (ctx->pc == 0x1A6744u) {
        ctx->pc = 0x1A6748u;
        goto label_1a6748;
    }
    ctx->pc = 0x1A6740u;
    SET_GPR_U32(ctx, 31, 0x1A6748u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x1A6740u, 0x1A6748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6748u;
label_1a6748:
    // 0x1a6748: 0x24040113  addiu       $a0, $zero, 0x113
    ctx->pc = 0x1a6748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
label_1a674c:
    // 0x1a674c: 0x24050332  addiu       $a1, $zero, 0x332
    ctx->pc = 0x1a674cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 818));
label_1a6750:
    // 0x1a6750: 0x24060d45  addiu       $a2, $zero, 0xD45
    ctx->pc = 0x1a6750u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3397));
label_1a6754:
    // 0x1a6754: 0x240700d8  addiu       $a3, $zero, 0xD8
    ctx->pc = 0x1a6754u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
label_1a6758:
    // 0x1a6758: 0xc056f34  jal         func_15BCD0
label_1a675c:
    if (ctx->pc == 0x1A675Cu) {
        ctx->pc = 0x1A6760u;
        goto label_1a6760;
    }
    ctx->pc = 0x1A6758u;
    SET_GPR_U32(ctx, 31, 0x1A6760u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x1A6758u, 0x1A6760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6760u;
label_1a6760:
    // 0x1a6760: 0x24050110  addiu       $a1, $zero, 0x110
    ctx->pc = 0x1a6760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
label_1a6764:
    // 0x1a6764: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1a6764u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1a6768:
    // 0x1a6768: 0xc056fc8  jal         func_15BF20
label_1a676c:
    if (ctx->pc == 0x1A676Cu) {
        ctx->pc = 0x1A6770u;
        goto label_1a6770;
    }
    ctx->pc = 0x1A6768u;
    SET_GPR_U32(ctx, 31, 0x1A6770u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1A6768u, 0x1A6770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6770u;
label_1a6770:
    // 0x1a6770: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a6770u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6774:
    // 0x1a6774: 0x24020112  addiu       $v0, $zero, 0x112
    ctx->pc = 0x1a6774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
label_1a6778:
    // 0x1a6778: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a6778u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a677c:
    // 0x1a677c: 0xc056fc8  jal         func_15BF20
label_1a6780:
    if (ctx->pc == 0x1A6780u) {
        ctx->pc = 0x1A6784u;
        goto label_1a6784;
    }
    ctx->pc = 0x1A677Cu;
    SET_GPR_U32(ctx, 31, 0x1A6784u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1A677Cu, 0x1A6784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6784u;
label_1a6784:
    // 0x1a6784: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1a6784u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6788:
    // 0x1a6788: 0x3c03c38a  lui         $v1, 0xC38A
    ctx->pc = 0x1a6788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50058 << 16));
label_1a678c:
    // 0x1a678c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1a678cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a6790:
    // 0x1a6790: 0x3c024220  lui         $v0, 0x4220
    ctx->pc = 0x1a6790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16928 << 16));
label_1a6794:
    // 0x1a6794: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a6794u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a6798:
    // 0x1a6798: 0x3c0547c3  lui         $a1, 0x47C3
    ctx->pc = 0x1a6798u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18371 << 16));
label_1a679c:
    // 0x1a679c: 0x34a44f80  ori         $a0, $a1, 0x4F80
    ctx->pc = 0x1a679cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20352);
label_1a67a0:
    // 0x1a67a0: 0x44847000  mtc1        $a0, $f14
    ctx->pc = 0x1a67a0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a67a4:
    // 0x1a67a4: 0x24030114  addiu       $v1, $zero, 0x114
    ctx->pc = 0x1a67a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
label_1a67a8:
    // 0x1a67a8: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1a67a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a67ac:
    // 0x1a67ac: 0x24050d46  addiu       $a1, $zero, 0xD46
    ctx->pc = 0x1a67acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3398));
label_1a67b0:
    // 0x1a67b0: 0x24060333  addiu       $a2, $zero, 0x333
    ctx->pc = 0x1a67b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 819));
label_1a67b4:
    // 0x1a67b4: 0x8f878974  lw          $a3, -0x768C($gp)
    ctx->pc = 0x1a67b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936948)));
label_1a67b8:
    // 0x1a67b8: 0xc0733ac  jal         func_1CCEB0
label_1a67bc:
    if (ctx->pc == 0x1A67BCu) {
        ctx->pc = 0x1A67C0u;
        goto label_1a67c0;
    }
    ctx->pc = 0x1A67B8u;
    SET_GPR_U32(ctx, 31, 0x1A67C0u);
    ctx->pc = 0x1CCEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCEB0u, 0x1A67B8u, 0x1A67C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A67C0u;
label_1a67c0:
    // 0x1a67c0: 0x93848a74  lbu         $a0, -0x758C($gp)
    ctx->pc = 0x1a67c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a67c4:
    // 0x1a67c4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1a67c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1a67c8:
    // 0x1a67c8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1a67c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a67cc:
    // 0x1a67cc: 0x14650005  bne         $v1, $a1, . + 4 + (0x5 << 2)
label_1a67d0:
    if (ctx->pc == 0x1A67D0u) {
        ctx->pc = 0x1A67D4u;
        goto label_1a67d4;
    }
    ctx->pc = 0x1A67CCu;
    {
        const bool branch_taken_0x1a67cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1a67cc) {
            ctx->pc = 0x1A67E4u;
            goto label_1a67e4;
        }
    }
    ctx->pc = 0x1A67D4u;
label_1a67d4:
    // 0x1a67d4: 0x93838a78  lbu         $v1, -0x7588($gp)
    ctx->pc = 0x1a67d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a67d8:
    // 0x1a67d8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a67d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a67dc:
    // 0x1a67dc: 0x1080005c  beqz        $a0, . + 4 + (0x5C << 2)
label_1a67e0:
    if (ctx->pc == 0x1A67E0u) {
        ctx->pc = 0x1A67E4u;
        goto label_1a67e4;
    }
    ctx->pc = 0x1A67DCu;
    {
        const bool branch_taken_0x1a67dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a67dc) {
            ctx->pc = 0x1A6950u;
            goto label_1a6950;
        }
    }
    ctx->pc = 0x1A67E4u;
label_1a67e4:
    // 0x1a67e4: 0x93858a74  lbu         $a1, -0x758C($gp)
    ctx->pc = 0x1a67e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a67e8:
    // 0x1a67e8: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x1a67e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a67ec:
    // 0x1a67ec: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1a67ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1a67f0:
    // 0x1a67f0: 0x14c30006  bne         $a2, $v1, . + 4 + (0x6 << 2)
label_1a67f4:
    if (ctx->pc == 0x1A67F4u) {
        ctx->pc = 0x1A67F8u;
        goto label_1a67f8;
    }
    ctx->pc = 0x1A67F0u;
    {
        const bool branch_taken_0x1a67f0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a67f0) {
            ctx->pc = 0x1A680Cu;
            goto label_1a680c;
        }
    }
    ctx->pc = 0x1A67F8u;
label_1a67f8:
    // 0x1a67f8: 0x93878a78  lbu         $a3, -0x7588($gp)
    ctx->pc = 0x1a67f8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a67fc:
    // 0x1a67fc: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x1a67fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_1a6800:
    // 0x1a6800: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a6800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a6804:
    // 0x1a6804: 0x10830052  beq         $a0, $v1, . + 4 + (0x52 << 2)
label_1a6808:
    if (ctx->pc == 0x1A6808u) {
        ctx->pc = 0x1A680Cu;
        goto label_1a680c;
    }
    ctx->pc = 0x1A6804u;
    {
        const bool branch_taken_0x1a6804 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a6804) {
            ctx->pc = 0x1A6950u;
            goto label_1a6950;
        }
    }
    ctx->pc = 0x1A680Cu;
label_1a680c:
    // 0x1a680c: 0x24040113  addiu       $a0, $zero, 0x113
    ctx->pc = 0x1a680cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
label_1a6810:
    // 0x1a6810: 0xc056fc8  jal         func_15BF20
label_1a6814:
    if (ctx->pc == 0x1A6814u) {
        ctx->pc = 0x1A6818u;
        goto label_1a6818;
    }
    ctx->pc = 0x1A6810u;
    SET_GPR_U32(ctx, 31, 0x1A6818u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1A6810u, 0x1A6818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6818u;
label_1a6818:
    // 0x1a6818: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x1a6818u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
label_1a681c:
    // 0x1a681c: 0x24d4a380  addiu       $s4, $a2, -0x5C80
    ctx->pc = 0x1a681cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943616));
label_1a6820:
    // 0x1a6820: 0x97838a80  lhu         $v1, -0x7580($gp)
    ctx->pc = 0x1a6820u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
label_1a6824:
    // 0x1a6824: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1a6824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1a6828:
    // 0x1a6828: 0x93848a88  lbu         $a0, -0x7578($gp)
    ctx->pc = 0x1a6828u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
label_1a682c:
    // 0x1a682c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1a682cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1a6830:
    // 0x1a6830: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x1a6830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1a6834:
    // 0x1a6834: 0x97878a7c  lhu         $a3, -0x7584($gp)
    ctx->pc = 0x1a6834u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937212)));
label_1a6838:
    // 0x1a6838: 0x30e4ffff  andi        $a0, $a3, 0xFFFF
    ctx->pc = 0x1a6838u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
label_1a683c:
    // 0x1a683c: 0xc43023  subu        $a2, $a2, $a0
    ctx->pc = 0x1a683cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_1a6840:
    // 0x1a6840: 0x2862021  addu        $a0, $s4, $a2
    ctx->pc = 0x1a6840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 6)));
label_1a6844:
    // 0x1a6844: 0x90870000  lbu         $a3, 0x0($a0)
    ctx->pc = 0x1a6844u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_1a6848:
    // 0x1a6848: 0x30e500ff  andi        $a1, $a3, 0xFF
    ctx->pc = 0x1a6848u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_1a684c:
    // 0x1a684c: 0x70a08e28  paddub      $s1, $a1, $zero
    ctx->pc = 0x1a684cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1a6850:
    // 0x1a6850: 0x93838a78  lbu         $v1, -0x7588($gp)
    ctx->pc = 0x1a6850u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a6854:
    // 0x1a6854: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a6854u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a6858:
    // 0x1a6858: 0x1460002a  bnez        $v1, . + 4 + (0x2A << 2)
label_1a685c:
    if (ctx->pc == 0x1A685Cu) {
        ctx->pc = 0x1A6860u;
        goto label_1a6860;
    }
    ctx->pc = 0x1A6858u;
    {
        const bool branch_taken_0x1a6858 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6858) {
            ctx->pc = 0x1A6904u;
            goto label_1a6904;
        }
    }
    ctx->pc = 0x1A6860u;
label_1a6860:
    // 0x1a6860: 0x93858a74  lbu         $a1, -0x758C($gp)
    ctx->pc = 0x1a6860u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a6864:
    // 0x1a6864: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x1a6864u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a6868:
    // 0x1a6868: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1a6868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a686c:
    // 0x1a686c: 0x10c30038  beq         $a2, $v1, . + 4 + (0x38 << 2)
label_1a6870:
    if (ctx->pc == 0x1A6870u) {
        ctx->pc = 0x1A6874u;
        goto label_1a6874;
    }
    ctx->pc = 0x1A686Cu;
    {
        const bool branch_taken_0x1a686c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a686c) {
            ctx->pc = 0x1A6950u;
            goto label_1a6950;
        }
    }
    ctx->pc = 0x1A6874u;
label_1a6874:
    // 0x1a6874: 0x93878a74  lbu         $a3, -0x758C($gp)
    ctx->pc = 0x1a6874u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a6878:
    // 0x1a6878: 0x30e500ff  andi        $a1, $a3, 0xFF
    ctx->pc = 0x1a6878u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_1a687c:
    // 0x1a687c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1a687cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a6880:
    // 0x1a6880: 0x10a60033  beq         $a1, $a2, . + 4 + (0x33 << 2)
label_1a6884:
    if (ctx->pc == 0x1A6884u) {
        ctx->pc = 0x1A6888u;
        goto label_1a6888;
    }
    ctx->pc = 0x1A6880u;
    {
        const bool branch_taken_0x1a6880 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x1a6880) {
            ctx->pc = 0x1A6950u;
            goto label_1a6950;
        }
    }
    ctx->pc = 0x1A6888u;
label_1a6888:
    // 0x1a6888: 0x93878a74  lbu         $a3, -0x758C($gp)
    ctx->pc = 0x1a6888u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a688c:
    // 0x1a688c: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x1a688cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_1a6890:
    // 0x1a6890: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a6890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a6894:
    // 0x1a6894: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
label_1a6898:
    if (ctx->pc == 0x1A6898u) {
        ctx->pc = 0x1A689Cu;
        goto label_1a689c;
    }
    ctx->pc = 0x1A6894u;
    {
        const bool branch_taken_0x1a6894 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a6894) {
            ctx->pc = 0x1A68ACu;
            goto label_1a68ac;
        }
    }
    ctx->pc = 0x1A689Cu;
label_1a689c:
    // 0x1a689c: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x1a689cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a68a0:
    // 0x1a68a0: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x1a68a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_1a68a4:
    // 0x1a68a4: 0x14a4002a  bne         $a1, $a0, . + 4 + (0x2A << 2)
label_1a68a8:
    if (ctx->pc == 0x1A68A8u) {
        ctx->pc = 0x1A68ACu;
        goto label_1a68ac;
    }
    ctx->pc = 0x1A68A4u;
    {
        const bool branch_taken_0x1a68a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a68a4) {
            ctx->pc = 0x1A6950u;
            goto label_1a6950;
        }
    }
    ctx->pc = 0x1A68ACu;
label_1a68ac:
    // 0x1a68ac: 0x93838a74  lbu         $v1, -0x758C($gp)
    ctx->pc = 0x1a68acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a68b0:
    // 0x1a68b0: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1a68b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a68b4:
    // 0x1a68b4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1a68b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1a68b8:
    // 0x1a68b8: 0x14c30009  bne         $a2, $v1, . + 4 + (0x9 << 2)
label_1a68bc:
    if (ctx->pc == 0x1A68BCu) {
        ctx->pc = 0x1A68C0u;
        goto label_1a68c0;
    }
    ctx->pc = 0x1A68B8u;
    {
        const bool branch_taken_0x1a68b8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a68b8) {
            ctx->pc = 0x1A68E0u;
            goto label_1a68e0;
        }
    }
    ctx->pc = 0x1A68C0u;
label_1a68c0:
    // 0x1a68c0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a68c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a68c4:
    // 0x1a68c4: 0x24040058  addiu       $a0, $zero, 0x58
    ctx->pc = 0x1a68c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_1a68c8:
    // 0x1a68c8: 0x10640021  beq         $v1, $a0, . + 4 + (0x21 << 2)
label_1a68cc:
    if (ctx->pc == 0x1A68CCu) {
        ctx->pc = 0x1A68D0u;
        goto label_1a68d0;
    }
    ctx->pc = 0x1A68C8u;
    {
        const bool branch_taken_0x1a68c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1a68c8) {
            ctx->pc = 0x1A6950u;
            goto label_1a6950;
        }
    }
    ctx->pc = 0x1A68D0u;
label_1a68d0:
    // 0x1a68d0: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x1a68d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a68d4:
    // 0x1a68d4: 0x24030059  addiu       $v1, $zero, 0x59
    ctx->pc = 0x1a68d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
label_1a68d8:
    // 0x1a68d8: 0x10a3001d  beq         $a1, $v1, . + 4 + (0x1D << 2)
label_1a68dc:
    if (ctx->pc == 0x1A68DCu) {
        ctx->pc = 0x1A68E0u;
        goto label_1a68e0;
    }
    ctx->pc = 0x1A68D8u;
    {
        const bool branch_taken_0x1a68d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a68d8) {
            ctx->pc = 0x1A6950u;
            goto label_1a6950;
        }
    }
    ctx->pc = 0x1A68E0u;
label_1a68e0:
    // 0x1a68e0: 0x93858a74  lbu         $a1, -0x758C($gp)
    ctx->pc = 0x1a68e0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a68e4:
    // 0x1a68e4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1a68e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a68e8:
    // 0x1a68e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a68e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a68ec:
    // 0x1a68ec: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
label_1a68f0:
    if (ctx->pc == 0x1A68F0u) {
        ctx->pc = 0x1A68F4u;
        goto label_1a68f4;
    }
    ctx->pc = 0x1A68ECu;
    {
        const bool branch_taken_0x1a68ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a68ec) {
            ctx->pc = 0x1A6904u;
            goto label_1a6904;
        }
    }
    ctx->pc = 0x1A68F4u;
label_1a68f4:
    // 0x1a68f4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a68f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a68f8:
    // 0x1a68f8: 0x2406004f  addiu       $a2, $zero, 0x4F
    ctx->pc = 0x1a68f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_1a68fc:
    // 0x1a68fc: 0x10660014  beq         $v1, $a2, . + 4 + (0x14 << 2)
label_1a6900:
    if (ctx->pc == 0x1A6900u) {
        ctx->pc = 0x1A6904u;
        goto label_1a6904;
    }
    ctx->pc = 0x1A68FCu;
    {
        const bool branch_taken_0x1a68fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1a68fc) {
            ctx->pc = 0x1A6950u;
            goto label_1a6950;
        }
    }
    ctx->pc = 0x1A6904u;
label_1a6904:
    // 0x1a6904: 0x3c02c350  lui         $v0, 0xC350
    ctx->pc = 0x1a6904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50000 << 16));
label_1a6908:
    // 0x1a6908: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a6908u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a690c:
    // 0x1a690c: 0x3c0447c3  lui         $a0, 0x47C3
    ctx->pc = 0x1a690cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18371 << 16));
label_1a6910:
    // 0x1a6910: 0x34874f80  ori         $a3, $a0, 0x4F80
    ctx->pc = 0x1a6910u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20352);
label_1a6914:
    // 0x1a6914: 0x44877000  mtc1        $a3, $f14
    ctx->pc = 0x1a6914u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a6918:
    // 0x1a6918: 0x3c02c220  lui         $v0, 0xC220
    ctx->pc = 0x1a6918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49696 << 16));
label_1a691c:
    // 0x1a691c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a691cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a6920:
    // 0x1a6920: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a6920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a6924:
    // 0x1a6924: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1a6924u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_1a6928:
    // 0x1a6928: 0x24a6a2a0  addiu       $a2, $a1, -0x5D60
    ctx->pc = 0x1a6928u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943392));
label_1a692c:
    // 0x1a692c: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x1a692cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_1a6930:
    // 0x1a6930: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1a6930u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1a6934:
    // 0x1a6934: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x1a6934u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a6938:
    // 0x1a6938: 0x2403011d  addiu       $v1, $zero, 0x11D
    ctx->pc = 0x1a6938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
label_1a693c:
    // 0x1a693c: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1a693cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a6940:
    // 0x1a6940: 0x24050d4f  addiu       $a1, $zero, 0xD4F
    ctx->pc = 0x1a6940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3407));
label_1a6944:
    // 0x1a6944: 0x2406033c  addiu       $a2, $zero, 0x33C
    ctx->pc = 0x1a6944u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 828));
label_1a6948:
    // 0x1a6948: 0xc073300  jal         func_1CCC00
label_1a694c:
    if (ctx->pc == 0x1A694Cu) {
        ctx->pc = 0x1A6950u;
        goto label_1a6950;
    }
    ctx->pc = 0x1A6948u;
    SET_GPR_U32(ctx, 31, 0x1A6950u);
    ctx->pc = 0x1CCC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCC00u, 0x1A6948u, 0x1A6950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6950u;
label_1a6950:
    // 0x1a6950: 0x10000892  b           . + 4 + (0x892 << 2)
label_1a6954:
    if (ctx->pc == 0x1A6954u) {
        ctx->pc = 0x1A6958u;
        goto label_1a6958;
    }
    ctx->pc = 0x1A6950u;
    {
        const bool branch_taken_0x1a6950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6950) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A6958u;
label_1a6958:
    // 0x1a6958: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a6958u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a695c:
    // 0x1a695c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1a695cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1a6960:
    // 0x1a6960: 0xc04b85c  jal         func_12E170
label_1a6964:
    if (ctx->pc == 0x1A6964u) {
        ctx->pc = 0x1A6968u;
        goto label_1a6968;
    }
    ctx->pc = 0x1A6960u;
    SET_GPR_U32(ctx, 31, 0x1A6968u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1A6960u, 0x1A6968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6968u;
label_1a6968:
    // 0x1a6968: 0x1040088c  beqz        $v0, . + 4 + (0x88C << 2)
label_1a696c:
    if (ctx->pc == 0x1A696Cu) {
        ctx->pc = 0x1A6970u;
        goto label_1a6970;
    }
    ctx->pc = 0x1A6968u;
    {
        const bool branch_taken_0x1a6968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6968) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A6970u;
label_1a6970:
    // 0x1a6970: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a6970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a6974:
    // 0x1a6974: 0xc0863a8  jal         func_218EA0
label_1a6978:
    if (ctx->pc == 0x1A6978u) {
        ctx->pc = 0x1A697Cu;
        goto label_1a697c;
    }
    ctx->pc = 0x1A6974u;
    SET_GPR_U32(ctx, 31, 0x1A697Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A6974u, 0x1A697Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A697Cu;
label_1a697c:
    // 0x1a697c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a697cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6980:
    // 0x1a6980: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a6980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a6984:
    // 0x1a6984: 0xc05747c  jal         func_15D1F0
label_1a6988:
    if (ctx->pc == 0x1A6988u) {
        ctx->pc = 0x1A698Cu;
        goto label_1a698c;
    }
    ctx->pc = 0x1A6984u;
    SET_GPR_U32(ctx, 31, 0x1A698Cu);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1A6984u, 0x1A698Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A698Cu;
label_1a698c:
    // 0x1a698c: 0x24030110  addiu       $v1, $zero, 0x110
    ctx->pc = 0x1a698cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
label_1a6990:
    // 0x1a6990: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1a6990u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a6994:
    // 0x1a6994: 0xc056f98  jal         func_15BE60
label_1a6998:
    if (ctx->pc == 0x1A6998u) {
        ctx->pc = 0x1A699Cu;
        goto label_1a699c;
    }
    ctx->pc = 0x1A6994u;
    SET_GPR_U32(ctx, 31, 0x1A699Cu);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1A6994u, 0x1A699Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A699Cu;
label_1a699c:
    // 0x1a699c: 0x24050111  addiu       $a1, $zero, 0x111
    ctx->pc = 0x1a699cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
label_1a69a0:
    // 0x1a69a0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1a69a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1a69a4:
    // 0x1a69a4: 0xc056f98  jal         func_15BE60
label_1a69a8:
    if (ctx->pc == 0x1A69A8u) {
        ctx->pc = 0x1A69ACu;
        goto label_1a69ac;
    }
    ctx->pc = 0x1A69A4u;
    SET_GPR_U32(ctx, 31, 0x1A69ACu);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1A69A4u, 0x1A69ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A69ACu;
label_1a69ac:
    // 0x1a69ac: 0x24040112  addiu       $a0, $zero, 0x112
    ctx->pc = 0x1a69acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
label_1a69b0:
    // 0x1a69b0: 0xc056f98  jal         func_15BE60
label_1a69b4:
    if (ctx->pc == 0x1A69B4u) {
        ctx->pc = 0x1A69B8u;
        goto label_1a69b8;
    }
    ctx->pc = 0x1A69B0u;
    SET_GPR_U32(ctx, 31, 0x1A69B8u);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1A69B0u, 0x1A69B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A69B8u;
label_1a69b8:
    // 0x1a69b8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a69b8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a69bc:
    // 0x1a69bc: 0x24050113  addiu       $a1, $zero, 0x113
    ctx->pc = 0x1a69bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
label_1a69c0:
    // 0x1a69c0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1a69c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1a69c4:
    // 0x1a69c4: 0xc056f98  jal         func_15BE60
label_1a69c8:
    if (ctx->pc == 0x1A69C8u) {
        ctx->pc = 0x1A69CCu;
        goto label_1a69cc;
    }
    ctx->pc = 0x1A69C4u;
    SET_GPR_U32(ctx, 31, 0x1A69CCu);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1A69C4u, 0x1A69CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A69CCu;
label_1a69cc:
    // 0x1a69cc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a69ccu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a69d0:
    // 0x1a69d0: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x1a69d0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_1a69d4:
    // 0x1a69d4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a69d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a69d8:
    // 0x1a69d8: 0xc057bc4  jal         func_15EF10
label_1a69dc:
    if (ctx->pc == 0x1A69DCu) {
        ctx->pc = 0x1A69E0u;
        goto label_1a69e0;
    }
    ctx->pc = 0x1A69D8u;
    SET_GPR_U32(ctx, 31, 0x1A69E0u);
    ctx->pc = 0x15EF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EF10u, 0x1A69D8u, 0x1A69E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A69E0u;
label_1a69e0:
    // 0x1a69e0: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a69e0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a69e4:
    // 0x1a69e4: 0x1000086d  b           . + 4 + (0x86D << 2)
label_1a69e8:
    if (ctx->pc == 0x1A69E8u) {
        ctx->pc = 0x1A69ECu;
        goto label_1a69ec;
    }
    ctx->pc = 0x1A69E4u;
    {
        const bool branch_taken_0x1a69e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a69e4) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A69ECu;
label_1a69ec:
    // 0x1a69ec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a69ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a69f0:
    // 0x1a69f0: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1a69f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_1a69f4:
    // 0x1a69f4: 0xc04b884  jal         func_12E210
label_1a69f8:
    if (ctx->pc == 0x1A69F8u) {
        ctx->pc = 0x1A69FCu;
        goto label_1a69fc;
    }
    ctx->pc = 0x1A69F4u;
    SET_GPR_U32(ctx, 31, 0x1A69FCu);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1A69F4u, 0x1A69FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A69FCu;
label_1a69fc:
    // 0x1a69fc: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1a69fcu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6a00:
    // 0x1a6a00: 0x14e00009  bnez        $a3, . + 4 + (0x9 << 2)
label_1a6a04:
    if (ctx->pc == 0x1A6A04u) {
        ctx->pc = 0x1A6A08u;
        goto label_1a6a08;
    }
    ctx->pc = 0x1A6A00u;
    {
        const bool branch_taken_0x1a6a00 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6a00) {
            ctx->pc = 0x1A6A28u;
            goto label_1a6a28;
        }
    }
    ctx->pc = 0x1A6A08u;
label_1a6a08:
    // 0x1a6a08: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a6a08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a6a0c:
    // 0x1a6a0c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1a6a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_1a6a10:
    // 0x1a6a10: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x1a6a10u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a6a14:
    // 0x1a6a14: 0xc04b884  jal         func_12E210
label_1a6a18:
    if (ctx->pc == 0x1A6A18u) {
        ctx->pc = 0x1A6A1Cu;
        goto label_1a6a1c;
    }
    ctx->pc = 0x1A6A14u;
    SET_GPR_U32(ctx, 31, 0x1A6A1Cu);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1A6A14u, 0x1A6A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6A1Cu;
label_1a6a1c:
    // 0x1a6a1c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a6a1cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6a20:
    // 0x1a6a20: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
label_1a6a24:
    if (ctx->pc == 0x1A6A24u) {
        ctx->pc = 0x1A6A28u;
        goto label_1a6a28;
    }
    ctx->pc = 0x1A6A20u;
    {
        const bool branch_taken_0x1a6a20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6a20) {
            ctx->pc = 0x1A6A48u;
            goto label_1a6a48;
        }
    }
    ctx->pc = 0x1A6A28u;
label_1a6a28:
    // 0x1a6a28: 0xc06978c  jal         func_1A5E30
label_1a6a2c:
    if (ctx->pc == 0x1A6A2Cu) {
        ctx->pc = 0x1A6A30u;
        goto label_1a6a30;
    }
    ctx->pc = 0x1A6A28u;
    SET_GPR_U32(ctx, 31, 0x1A6A30u);
    ctx->pc = 0x1A5E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5E30u, 0x1A6A28u, 0x1A6A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6A30u;
label_1a6a30:
    // 0x1a6a30: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a6a30u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6a34:
    // 0x1a6a34: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a6a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a6a38:
    // 0x1a6a38: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1a6a38u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a6a3c:
    // 0x1a6a3c: 0xc0863a8  jal         func_218EA0
label_1a6a40:
    if (ctx->pc == 0x1A6A40u) {
        ctx->pc = 0x1A6A44u;
        goto label_1a6a44;
    }
    ctx->pc = 0x1A6A3Cu;
    SET_GPR_U32(ctx, 31, 0x1A6A44u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A6A3Cu, 0x1A6A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6A44u;
label_1a6a44:
    // 0x1a6a44: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a6a44u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6a48:
    // 0x1a6a48: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a6a48u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a6a4c:
    // 0x1a6a4c: 0x24064000  addiu       $a2, $zero, 0x4000
    ctx->pc = 0x1a6a4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_1a6a50:
    // 0x1a6a50: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x1a6a50u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1a6a54:
    // 0x1a6a54: 0xc04b884  jal         func_12E210
label_1a6a58:
    if (ctx->pc == 0x1A6A58u) {
        ctx->pc = 0x1A6A5Cu;
        goto label_1a6a5c;
    }
    ctx->pc = 0x1A6A54u;
    SET_GPR_U32(ctx, 31, 0x1A6A5Cu);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1A6A54u, 0x1A6A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6A5Cu;
label_1a6a5c:
    // 0x1a6a5c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a6a5cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6a60:
    // 0x1a6a60: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
label_1a6a64:
    if (ctx->pc == 0x1A6A64u) {
        ctx->pc = 0x1A6A68u;
        goto label_1a6a68;
    }
    ctx->pc = 0x1A6A60u;
    {
        const bool branch_taken_0x1a6a60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6a60) {
            ctx->pc = 0x1A6A84u;
            goto label_1a6a84;
        }
    }
    ctx->pc = 0x1A6A68u;
label_1a6a68:
    // 0x1a6a68: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a6a68u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a6a6c:
    // 0x1a6a6c: 0x3c050002  lui         $a1, 0x2
    ctx->pc = 0x1a6a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2 << 16));
label_1a6a70:
    // 0x1a6a70: 0xc04b884  jal         func_12E210
label_1a6a74:
    if (ctx->pc == 0x1A6A74u) {
        ctx->pc = 0x1A6A78u;
        goto label_1a6a78;
    }
    ctx->pc = 0x1A6A70u;
    SET_GPR_U32(ctx, 31, 0x1A6A78u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1A6A70u, 0x1A6A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6A78u;
label_1a6a78:
    // 0x1a6a78: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1a6a78u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6a7c:
    // 0x1a6a7c: 0x10e00008  beqz        $a3, . + 4 + (0x8 << 2)
label_1a6a80:
    if (ctx->pc == 0x1A6A80u) {
        ctx->pc = 0x1A6A84u;
        goto label_1a6a84;
    }
    ctx->pc = 0x1A6A7Cu;
    {
        const bool branch_taken_0x1a6a7c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6a7c) {
            ctx->pc = 0x1A6AA0u;
            goto label_1a6aa0;
        }
    }
    ctx->pc = 0x1A6A84u;
label_1a6a84:
    // 0x1a6a84: 0xc0697e4  jal         func_1A5F90
label_1a6a88:
    if (ctx->pc == 0x1A6A88u) {
        ctx->pc = 0x1A6A8Cu;
        goto label_1a6a8c;
    }
    ctx->pc = 0x1A6A84u;
    SET_GPR_U32(ctx, 31, 0x1A6A8Cu);
    ctx->pc = 0x1A5F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5F90u, 0x1A6A84u, 0x1A6A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6A8Cu;
label_1a6a8c:
    // 0x1a6a8c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a6a8cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6a90:
    // 0x1a6a90: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a6a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a6a94:
    // 0x1a6a94: 0xc0863a8  jal         func_218EA0
label_1a6a98:
    if (ctx->pc == 0x1A6A98u) {
        ctx->pc = 0x1A6A9Cu;
        goto label_1a6a9c;
    }
    ctx->pc = 0x1A6A94u;
    SET_GPR_U32(ctx, 31, 0x1A6A9Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A6A94u, 0x1A6A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6A9Cu;
label_1a6a9c:
    // 0x1a6a9c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a6a9cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6aa0:
    // 0x1a6aa0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a6aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1a6aa4:
    // 0x1a6aa4: 0x2474a380  addiu       $s4, $v1, -0x5C80
    ctx->pc = 0x1a6aa4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943616));
label_1a6aa8:
    // 0x1a6aa8: 0x97858a80  lhu         $a1, -0x7580($gp)
    ctx->pc = 0x1a6aa8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
label_1a6aac:
    // 0x1a6aac: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x1a6aacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_1a6ab0:
    // 0x1a6ab0: 0x93858a88  lbu         $a1, -0x7578($gp)
    ctx->pc = 0x1a6ab0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
label_1a6ab4:
    // 0x1a6ab4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1a6ab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a6ab8:
    // 0x1a6ab8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1a6ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1a6abc:
    // 0x1a6abc: 0x97838a7c  lhu         $v1, -0x7584($gp)
    ctx->pc = 0x1a6abcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937212)));
label_1a6ac0:
    // 0x1a6ac0: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1a6ac0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1a6ac4:
    // 0x1a6ac4: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x1a6ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1a6ac8:
    // 0x1a6ac8: 0x2841821  addu        $v1, $s4, $a0
    ctx->pc = 0x1a6ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
label_1a6acc:
    // 0x1a6acc: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1a6accu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_1a6ad0:
    // 0x1a6ad0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a6ad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a6ad4:
    // 0x1a6ad4: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x1a6ad4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a6ad8:
    // 0x1a6ad8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a6ad8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a6adc:
    // 0x1a6adc: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1a6adcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1a6ae0:
    // 0x1a6ae0: 0xc04b85c  jal         func_12E170
label_1a6ae4:
    if (ctx->pc == 0x1A6AE4u) {
        ctx->pc = 0x1A6AE8u;
        goto label_1a6ae8;
    }
    ctx->pc = 0x1A6AE0u;
    SET_GPR_U32(ctx, 31, 0x1A6AE8u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1A6AE0u, 0x1A6AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6AE8u;
label_1a6ae8:
    // 0x1a6ae8: 0x10400270  beqz        $v0, . + 4 + (0x270 << 2)
label_1a6aec:
    if (ctx->pc == 0x1A6AECu) {
        ctx->pc = 0x1A6AF0u;
        goto label_1a6af0;
    }
    ctx->pc = 0x1A6AE8u;
    {
        const bool branch_taken_0x1a6ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6ae8) {
            ctx->pc = 0x1A74ACu;
            goto label_1a74ac;
        }
    }
    ctx->pc = 0x1A6AF0u;
label_1a6af0:
    // 0x1a6af0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a6af0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a6af4:
    // 0x1a6af4: 0xc0863a8  jal         func_218EA0
label_1a6af8:
    if (ctx->pc == 0x1A6AF8u) {
        ctx->pc = 0x1A6AFCu;
        goto label_1a6afc;
    }
    ctx->pc = 0x1A6AF4u;
    SET_GPR_U32(ctx, 31, 0x1A6AFCu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A6AF4u, 0x1A6AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6AFCu;
label_1a6afc:
    // 0x1a6afc: 0x93858a78  lbu         $a1, -0x7588($gp)
    ctx->pc = 0x1a6afcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a6b00:
    // 0x1a6b00: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1a6b00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a6b04:
    // 0x1a6b04: 0x14800173  bnez        $a0, . + 4 + (0x173 << 2)
label_1a6b08:
    if (ctx->pc == 0x1A6B08u) {
        ctx->pc = 0x1A6B0Cu;
        goto label_1a6b0c;
    }
    ctx->pc = 0x1A6B04u;
    {
        const bool branch_taken_0x1a6b04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6b04) {
            ctx->pc = 0x1A70D4u;
            goto label_1a70d4;
        }
    }
    ctx->pc = 0x1A6B0Cu;
label_1a6b0c:
    // 0x1a6b0c: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a6b0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a6b10:
    // 0x1a6b10: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a6b10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a6b14:
    // 0x1a6b14: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1a6b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a6b18:
    // 0x1a6b18: 0x1085001e  beq         $a0, $a1, . + 4 + (0x1E << 2)
label_1a6b1c:
    if (ctx->pc == 0x1A6B1Cu) {
        ctx->pc = 0x1A6B20u;
        goto label_1a6b20;
    }
    ctx->pc = 0x1A6B18u;
    {
        const bool branch_taken_0x1a6b18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a6b18) {
            ctx->pc = 0x1A6B94u;
            goto label_1a6b94;
        }
    }
    ctx->pc = 0x1A6B20u;
label_1a6b20:
    // 0x1a6b20: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a6b20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a6b24:
    // 0x1a6b24: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a6b24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a6b28:
    // 0x1a6b28: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a6b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a6b2c:
    // 0x1a6b2c: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
label_1a6b30:
    if (ctx->pc == 0x1A6B30u) {
        ctx->pc = 0x1A6B34u;
        goto label_1a6b34;
    }
    ctx->pc = 0x1A6B2Cu;
    {
        const bool branch_taken_0x1a6b2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a6b2c) {
            ctx->pc = 0x1A6B94u;
            goto label_1a6b94;
        }
    }
    ctx->pc = 0x1A6B34u;
label_1a6b34:
    // 0x1a6b34: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a6b34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a6b38:
    // 0x1a6b38: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1a6b38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a6b3c:
    // 0x1a6b3c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x1a6b3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1a6b40:
    // 0x1a6b40: 0x10a60014  beq         $a1, $a2, . + 4 + (0x14 << 2)
label_1a6b44:
    if (ctx->pc == 0x1A6B44u) {
        ctx->pc = 0x1A6B48u;
        goto label_1a6b48;
    }
    ctx->pc = 0x1A6B40u;
    {
        const bool branch_taken_0x1a6b40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x1a6b40) {
            ctx->pc = 0x1A6B94u;
            goto label_1a6b94;
        }
    }
    ctx->pc = 0x1A6B48u;
label_1a6b48:
    // 0x1a6b48: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a6b48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a6b4c:
    // 0x1a6b4c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a6b4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a6b50:
    // 0x1a6b50: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x1a6b50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a6b54:
    // 0x1a6b54: 0x1072000f  beq         $v1, $s2, . + 4 + (0xF << 2)
label_1a6b58:
    if (ctx->pc == 0x1A6B58u) {
        ctx->pc = 0x1A6B5Cu;
        goto label_1a6b5c;
    }
    ctx->pc = 0x1A6B54u;
    {
        const bool branch_taken_0x1a6b54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        if (branch_taken_0x1a6b54) {
            ctx->pc = 0x1A6B94u;
            goto label_1a6b94;
        }
    }
    ctx->pc = 0x1A6B5Cu;
label_1a6b5c:
    // 0x1a6b5c: 0x93838a74  lbu         $v1, -0x758C($gp)
    ctx->pc = 0x1a6b5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a6b60:
    // 0x1a6b60: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a6b60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a6b64:
    // 0x1a6b64: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a6b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a6b68:
    // 0x1a6b68: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
label_1a6b6c:
    if (ctx->pc == 0x1A6B6Cu) {
        ctx->pc = 0x1A6B70u;
        goto label_1a6b70;
    }
    ctx->pc = 0x1A6B68u;
    {
        const bool branch_taken_0x1a6b68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a6b68) {
            ctx->pc = 0x1A6B94u;
            goto label_1a6b94;
        }
    }
    ctx->pc = 0x1A6B70u;
label_1a6b70:
    // 0x1a6b70: 0x93838a74  lbu         $v1, -0x758C($gp)
    ctx->pc = 0x1a6b70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a6b74:
    // 0x1a6b74: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a6b74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a6b78:
    // 0x1a6b78: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1a6b78u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a6b7c:
    // 0x1a6b7c: 0x14770143  bne         $v1, $s7, . + 4 + (0x143 << 2)
label_1a6b80:
    if (ctx->pc == 0x1A6B80u) {
        ctx->pc = 0x1A6B84u;
        goto label_1a6b84;
    }
    ctx->pc = 0x1A6B7Cu;
    {
        const bool branch_taken_0x1a6b7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        if (branch_taken_0x1a6b7c) {
            ctx->pc = 0x1A708Cu;
            goto label_1a708c;
        }
    }
    ctx->pc = 0x1A6B84u;
label_1a6b84:
    // 0x1a6b84: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1a6b84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a6b88:
    // 0x1a6b88: 0x2403004f  addiu       $v1, $zero, 0x4F
    ctx->pc = 0x1a6b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_1a6b8c:
    // 0x1a6b8c: 0x1483013f  bne         $a0, $v1, . + 4 + (0x13F << 2)
label_1a6b90:
    if (ctx->pc == 0x1A6B90u) {
        ctx->pc = 0x1A6B94u;
        goto label_1a6b94;
    }
    ctx->pc = 0x1A6B8Cu;
    {
        const bool branch_taken_0x1a6b8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a6b8c) {
            ctx->pc = 0x1A708Cu;
            goto label_1a708c;
        }
    }
    ctx->pc = 0x1A6B94u;
label_1a6b94:
    // 0x1a6b94: 0x93848a74  lbu         $a0, -0x758C($gp)
    ctx->pc = 0x1a6b94u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a6b98:
    // 0x1a6b98: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1a6b98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1a6b9c:
    // 0x1a6b9c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1a6b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a6ba0:
    // 0x1a6ba0: 0x1465000d  bne         $v1, $a1, . + 4 + (0xD << 2)
label_1a6ba4:
    if (ctx->pc == 0x1A6BA4u) {
        ctx->pc = 0x1A6BA8u;
        goto label_1a6ba8;
    }
    ctx->pc = 0x1A6BA0u;
    {
        const bool branch_taken_0x1a6ba0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1a6ba0) {
            ctx->pc = 0x1A6BD8u;
            goto label_1a6bd8;
        }
    }
    ctx->pc = 0x1A6BA8u;
label_1a6ba8:
    // 0x1a6ba8: 0x938689d8  lbu         $a2, -0x7628($gp)
    ctx->pc = 0x1a6ba8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
label_1a6bac:
    // 0x1a6bac: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x1a6bacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_1a6bb0:
    // 0x1a6bb0: 0x30830020  andi        $v1, $a0, 0x20
    ctx->pc = 0x1a6bb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32);
label_1a6bb4:
    // 0x1a6bb4: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1a6bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1a6bb8:
    // 0x1a6bb8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
label_1a6bbc:
    if (ctx->pc == 0x1A6BBCu) {
        ctx->pc = 0x1A6BC0u;
        goto label_1a6bc0;
    }
    ctx->pc = 0x1A6BB8u;
    {
        const bool branch_taken_0x1a6bb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a6bb8) {
            ctx->pc = 0x1A6C00u;
            goto label_1a6c00;
        }
    }
    ctx->pc = 0x1A6BC0u;
label_1a6bc0:
    // 0x1a6bc0: 0x938389d8  lbu         $v1, -0x7628($gp)
    ctx->pc = 0x1a6bc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
label_1a6bc4:
    // 0x1a6bc4: 0x307e00ff  andi        $fp, $v1, 0xFF
    ctx->pc = 0x1a6bc4u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a6bc8:
    // 0x1a6bc8: 0x33c30040  andi        $v1, $fp, 0x40
    ctx->pc = 0x1a6bc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)64);
label_1a6bcc:
    // 0x1a6bcc: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1a6bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1a6bd0:
    // 0x1a6bd0: 0x1065000b  beq         $v1, $a1, . + 4 + (0xB << 2)
label_1a6bd4:
    if (ctx->pc == 0x1A6BD4u) {
        ctx->pc = 0x1A6BD8u;
        goto label_1a6bd8;
    }
    ctx->pc = 0x1A6BD0u;
    {
        const bool branch_taken_0x1a6bd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a6bd0) {
            ctx->pc = 0x1A6C00u;
            goto label_1a6c00;
        }
    }
    ctx->pc = 0x1A6BD8u;
label_1a6bd8:
    // 0x1a6bd8: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1a6bd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a6bdc:
    // 0x1a6bdc: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x1a6bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_1a6be0:
    // 0x1a6be0: 0x14830011  bne         $a0, $v1, . + 4 + (0x11 << 2)
label_1a6be4:
    if (ctx->pc == 0x1A6BE4u) {
        ctx->pc = 0x1A6BE8u;
        goto label_1a6be8;
    }
    ctx->pc = 0x1A6BE0u;
    {
        const bool branch_taken_0x1a6be0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a6be0) {
            ctx->pc = 0x1A6C28u;
            goto label_1a6c28;
        }
    }
    ctx->pc = 0x1A6BE8u;
label_1a6be8:
    // 0x1a6be8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a6be8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1a6bec:
    // 0x1a6bec: 0x8c259fe0  lw          $a1, -0x6020($at)
    ctx->pc = 0x1a6becu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1a6bf0:
    // 0x1a6bf0: 0x30a40001  andi        $a0, $a1, 0x1
    ctx->pc = 0x1a6bf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_1a6bf4:
    // 0x1a6bf4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a6bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a6bf8:
    // 0x1a6bf8: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
label_1a6bfc:
    if (ctx->pc == 0x1A6BFCu) {
        ctx->pc = 0x1A6C00u;
        goto label_1a6c00;
    }
    ctx->pc = 0x1A6BF8u;
    {
        const bool branch_taken_0x1a6bf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a6bf8) {
            ctx->pc = 0x1A6C28u;
            goto label_1a6c28;
        }
    }
    ctx->pc = 0x1A6C00u;
label_1a6c00:
    // 0x1a6c00: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a6c00u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a6c04:
    // 0x1a6c04: 0xc0863f0  jal         func_218FC0
label_1a6c08:
    if (ctx->pc == 0x1A6C08u) {
        ctx->pc = 0x1A6C0Cu;
        goto label_1a6c0c;
    }
    ctx->pc = 0x1A6C04u;
    SET_GPR_U32(ctx, 31, 0x1A6C0Cu);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x1A6C04u, 0x1A6C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6C0Cu;
label_1a6c0c:
    // 0x1a6c0c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a6c0cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6c10:
    // 0x1a6c10: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1a6c10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a6c14:
    // 0x1a6c14: 0xc0863a8  jal         func_218EA0
label_1a6c18:
    if (ctx->pc == 0x1A6C18u) {
        ctx->pc = 0x1A6C1Cu;
        goto label_1a6c1c;
    }
    ctx->pc = 0x1A6C14u;
    SET_GPR_U32(ctx, 31, 0x1A6C1Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A6C14u, 0x1A6C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6C1Cu;
label_1a6c1c:
    // 0x1a6c1c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a6c1cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6c20:
    // 0x1a6c20: 0x100007de  b           . + 4 + (0x7DE << 2)
label_1a6c24:
    if (ctx->pc == 0x1A6C24u) {
        ctx->pc = 0x1A6C28u;
        goto label_1a6c28;
    }
    ctx->pc = 0x1A6C20u;
    {
        const bool branch_taken_0x1a6c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6c20) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A6C28u;
label_1a6c28:
    // 0x1a6c28: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a6c28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a6c2c:
    // 0x1a6c2c: 0x2405004f  addiu       $a1, $zero, 0x4F
    ctx->pc = 0x1a6c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_1a6c30:
    // 0x1a6c30: 0x106500e3  beq         $v1, $a1, . + 4 + (0xE3 << 2)
label_1a6c34:
    if (ctx->pc == 0x1A6C34u) {
        ctx->pc = 0x1A6C38u;
        goto label_1a6c38;
    }
    ctx->pc = 0x1A6C30u;
    {
        const bool branch_taken_0x1a6c30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a6c30) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6C38u;
label_1a6c38:
    // 0x1a6c38: 0x2404004d  addiu       $a0, $zero, 0x4D
    ctx->pc = 0x1a6c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
label_1a6c3c:
    // 0x1a6c3c: 0x106400e0  beq         $v1, $a0, . + 4 + (0xE0 << 2)
label_1a6c40:
    if (ctx->pc == 0x1A6C40u) {
        ctx->pc = 0x1A6C44u;
        goto label_1a6c44;
    }
    ctx->pc = 0x1A6C3Cu;
    {
        const bool branch_taken_0x1a6c3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1a6c3c) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6C44u;
label_1a6c44:
    // 0x1a6c44: 0x24050059  addiu       $a1, $zero, 0x59
    ctx->pc = 0x1a6c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
label_1a6c48:
    // 0x1a6c48: 0x106500dd  beq         $v1, $a1, . + 4 + (0xDD << 2)
label_1a6c4c:
    if (ctx->pc == 0x1A6C4Cu) {
        ctx->pc = 0x1A6C50u;
        goto label_1a6c50;
    }
    ctx->pc = 0x1A6C48u;
    {
        const bool branch_taken_0x1a6c48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a6c48) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6C50u;
label_1a6c50:
    // 0x1a6c50: 0x24050058  addiu       $a1, $zero, 0x58
    ctx->pc = 0x1a6c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_1a6c54:
    // 0x1a6c54: 0x106500da  beq         $v1, $a1, . + 4 + (0xDA << 2)
label_1a6c58:
    if (ctx->pc == 0x1A6C58u) {
        ctx->pc = 0x1A6C5Cu;
        goto label_1a6c5c;
    }
    ctx->pc = 0x1A6C54u;
    {
        const bool branch_taken_0x1a6c54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a6c54) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6C5Cu;
label_1a6c5c:
    // 0x1a6c5c: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x1a6c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_1a6c60:
    // 0x1a6c60: 0x106400d7  beq         $v1, $a0, . + 4 + (0xD7 << 2)
label_1a6c64:
    if (ctx->pc == 0x1A6C64u) {
        ctx->pc = 0x1A6C68u;
        goto label_1a6c68;
    }
    ctx->pc = 0x1A6C60u;
    {
        const bool branch_taken_0x1a6c60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1a6c60) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6C68u;
label_1a6c68:
    // 0x1a6c68: 0x24060057  addiu       $a2, $zero, 0x57
    ctx->pc = 0x1a6c68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
label_1a6c6c:
    // 0x1a6c6c: 0x106600d4  beq         $v1, $a2, . + 4 + (0xD4 << 2)
label_1a6c70:
    if (ctx->pc == 0x1A6C70u) {
        ctx->pc = 0x1A6C74u;
        goto label_1a6c74;
    }
    ctx->pc = 0x1A6C6Cu;
    {
        const bool branch_taken_0x1a6c6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1a6c6c) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6C74u;
label_1a6c74:
    // 0x1a6c74: 0x2405005b  addiu       $a1, $zero, 0x5B
    ctx->pc = 0x1a6c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
label_1a6c78:
    // 0x1a6c78: 0x106500d1  beq         $v1, $a1, . + 4 + (0xD1 << 2)
label_1a6c7c:
    if (ctx->pc == 0x1A6C7Cu) {
        ctx->pc = 0x1A6C80u;
        goto label_1a6c80;
    }
    ctx->pc = 0x1A6C78u;
    {
        const bool branch_taken_0x1a6c78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a6c78) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6C80u;
label_1a6c80:
    // 0x1a6c80: 0x24040056  addiu       $a0, $zero, 0x56
    ctx->pc = 0x1a6c80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
label_1a6c84:
    // 0x1a6c84: 0x106400ce  beq         $v1, $a0, . + 4 + (0xCE << 2)
label_1a6c88:
    if (ctx->pc == 0x1A6C88u) {
        ctx->pc = 0x1A6C8Cu;
        goto label_1a6c8c;
    }
    ctx->pc = 0x1A6C84u;
    {
        const bool branch_taken_0x1a6c84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1a6c84) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6C8Cu;
label_1a6c8c:
    // 0x1a6c8c: 0x24050052  addiu       $a1, $zero, 0x52
    ctx->pc = 0x1a6c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
label_1a6c90:
    // 0x1a6c90: 0x106500cb  beq         $v1, $a1, . + 4 + (0xCB << 2)
label_1a6c94:
    if (ctx->pc == 0x1A6C94u) {
        ctx->pc = 0x1A6C98u;
        goto label_1a6c98;
    }
    ctx->pc = 0x1A6C90u;
    {
        const bool branch_taken_0x1a6c90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a6c90) {
            ctx->pc = 0x1A6FC0u;
            goto label_1a6fc0;
        }
    }
    ctx->pc = 0x1A6C98u;
label_1a6c98:
    // 0x1a6c98: 0x2404003a  addiu       $a0, $zero, 0x3A
    ctx->pc = 0x1a6c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
label_1a6c9c:
    // 0x1a6c9c: 0x106400b7  beq         $v1, $a0, . + 4 + (0xB7 << 2)
label_1a6ca0:
    if (ctx->pc == 0x1A6CA0u) {
        ctx->pc = 0x1A6CA4u;
        goto label_1a6ca4;
    }
    ctx->pc = 0x1A6C9Cu;
    {
        const bool branch_taken_0x1a6c9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1a6c9c) {
            ctx->pc = 0x1A6F7Cu;
            goto label_1a6f7c;
        }
    }
    ctx->pc = 0x1A6CA4u;
label_1a6ca4:
    // 0x1a6ca4: 0x24060048  addiu       $a2, $zero, 0x48
    ctx->pc = 0x1a6ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_1a6ca8:
    // 0x1a6ca8: 0x106600b4  beq         $v1, $a2, . + 4 + (0xB4 << 2)
label_1a6cac:
    if (ctx->pc == 0x1A6CACu) {
        ctx->pc = 0x1A6CB0u;
        goto label_1a6cb0;
    }
    ctx->pc = 0x1A6CA8u;
    {
        const bool branch_taken_0x1a6ca8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1a6ca8) {
            ctx->pc = 0x1A6F7Cu;
            goto label_1a6f7c;
        }
    }
    ctx->pc = 0x1A6CB0u;
label_1a6cb0:
    // 0x1a6cb0: 0x240500fc  addiu       $a1, $zero, 0xFC
    ctx->pc = 0x1a6cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
label_1a6cb4:
    // 0x1a6cb4: 0x1065006e  beq         $v1, $a1, . + 4 + (0x6E << 2)
label_1a6cb8:
    if (ctx->pc == 0x1A6CB8u) {
        ctx->pc = 0x1A6CBCu;
        goto label_1a6cbc;
    }
    ctx->pc = 0x1A6CB4u;
    {
        const bool branch_taken_0x1a6cb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a6cb4) {
            ctx->pc = 0x1A6E70u;
            goto label_1a6e70;
        }
    }
    ctx->pc = 0x1A6CBCu;
label_1a6cbc:
    // 0x1a6cbc: 0x240400fd  addiu       $a0, $zero, 0xFD
    ctx->pc = 0x1a6cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
label_1a6cc0:
    // 0x1a6cc0: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
label_1a6cc4:
    if (ctx->pc == 0x1A6CC4u) {
        ctx->pc = 0x1A6CC8u;
        goto label_1a6cc8;
    }
    ctx->pc = 0x1A6CC0u;
    {
        const bool branch_taken_0x1a6cc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1a6cc0) {
            ctx->pc = 0x1A6CD0u;
            goto label_1a6cd0;
        }
    }
    ctx->pc = 0x1A6CC8u;
label_1a6cc8:
    // 0x1a6cc8: 0x100000d3  b           . + 4 + (0xD3 << 2)
label_1a6ccc:
    if (ctx->pc == 0x1A6CCCu) {
        ctx->pc = 0x1A6CD0u;
        goto label_1a6cd0;
    }
    ctx->pc = 0x1A6CC8u;
    {
        const bool branch_taken_0x1a6cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6cc8) {
            ctx->pc = 0x1A7018u;
            goto label_1a7018;
        }
    }
    ctx->pc = 0x1A6CD0u;
label_1a6cd0:
    // 0x1a6cd0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a6cd0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a6cd4:
    // 0x1a6cd4: 0x1000000e  b           . + 4 + (0xE << 2)
label_1a6cd8:
    if (ctx->pc == 0x1A6CD8u) {
        ctx->pc = 0x1A6CDCu;
        goto label_1a6cdc;
    }
    ctx->pc = 0x1A6CD4u;
    {
        const bool branch_taken_0x1a6cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6cd4) {
            ctx->pc = 0x1A6D10u;
            goto label_1a6d10;
        }
    }
    ctx->pc = 0x1A6CDCu;
label_1a6cdc:
    // 0x1a6cdc: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1a6cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a6ce0:
    // 0x1a6ce0: 0x22140  sll         $a0, $v0, 5
    ctx->pc = 0x1a6ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_1a6ce4:
    // 0x1a6ce4: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1a6ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_1a6ce8:
    // 0x1a6ce8: 0x24a69f20  addiu       $a2, $a1, -0x60E0
    ctx->pc = 0x1a6ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
label_1a6cec:
    // 0x1a6cec: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x1a6cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_1a6cf0:
    // 0x1a6cf0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1a6cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1a6cf4:
    // 0x1a6cf4: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1a6cf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_1a6cf8:
    // 0x1a6cf8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a6cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a6cfc:
    // 0x1a6cfc: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
label_1a6d00:
    if (ctx->pc == 0x1A6D00u) {
        ctx->pc = 0x1A6D04u;
        goto label_1a6d04;
    }
    ctx->pc = 0x1A6CFCu;
    {
        const bool branch_taken_0x1a6cfc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a6cfc) {
            ctx->pc = 0x1A6D20u;
            goto label_1a6d20;
        }
    }
    ctx->pc = 0x1A6D04u;
label_1a6d04:
    // 0x1a6d04: 0x26070001  addiu       $a3, $s0, 0x1
    ctx->pc = 0x1a6d04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a6d08:
    // 0x1a6d08: 0x30e200ff  andi        $v0, $a3, 0xFF
    ctx->pc = 0x1a6d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_1a6d0c:
    // 0x1a6d0c: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1a6d0cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6d10:
    // 0x1a6d10: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1a6d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a6d14:
    // 0x1a6d14: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x1a6d14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
label_1a6d18:
    // 0x1a6d18: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_1a6d1c:
    if (ctx->pc == 0x1A6D1Cu) {
        ctx->pc = 0x1A6D20u;
        goto label_1a6d20;
    }
    ctx->pc = 0x1A6D18u;
    {
        const bool branch_taken_0x1a6d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6d18) {
            ctx->pc = 0x1A6CDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6cdc;
        }
    }
    ctx->pc = 0x1A6D20u;
label_1a6d20:
    // 0x1a6d20: 0x7000ae28  paddub      $s5, $zero, $zero
    ctx->pc = 0x1a6d20u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a6d24:
    // 0x1a6d24: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1a6d24u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a6d28:
    // 0x1a6d28: 0x10000027  b           . + 4 + (0x27 << 2)
label_1a6d2c:
    if (ctx->pc == 0x1A6D2Cu) {
        ctx->pc = 0x1A6D30u;
        goto label_1a6d30;
    }
    ctx->pc = 0x1A6D28u;
    {
        const bool branch_taken_0x1a6d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6d28) {
            ctx->pc = 0x1A6DC8u;
            goto label_1a6dc8;
        }
    }
    ctx->pc = 0x1A6D30u;
label_1a6d30:
    // 0x1a6d30: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x1a6d30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_1a6d34:
    // 0x1a6d34: 0x49140  sll         $s2, $a0, 5
    ctx->pc = 0x1a6d34u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_1a6d38:
    // 0x1a6d38: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1a6d38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_1a6d3c:
    // 0x1a6d3c: 0x24a49f20  addiu       $a0, $a1, -0x60E0
    ctx->pc = 0x1a6d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
label_1a6d40:
    // 0x1a6d40: 0x922821  addu        $a1, $a0, $s2
    ctx->pc = 0x1a6d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
label_1a6d44:
    // 0x1a6d44: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x1a6d44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1a6d48:
    // 0x1a6d48: 0x30c70001  andi        $a3, $a2, 0x1
    ctx->pc = 0x1a6d48u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
label_1a6d4c:
    // 0x1a6d4c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1a6d4cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a6d50:
    // 0x1a6d50: 0x14f7001b  bne         $a3, $s7, . + 4 + (0x1B << 2)
label_1a6d54:
    if (ctx->pc == 0x1A6D54u) {
        ctx->pc = 0x1A6D58u;
        goto label_1a6d58;
    }
    ctx->pc = 0x1A6D50u;
    {
        const bool branch_taken_0x1a6d50 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 23));
        if (branch_taken_0x1a6d50) {
            ctx->pc = 0x1A6DC0u;
            goto label_1a6dc0;
        }
    }
    ctx->pc = 0x1A6D58u;
label_1a6d58:
    // 0x1a6d58: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x1a6d58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_1a6d5c:
    // 0x1a6d5c: 0x41140  sll         $v0, $a0, 5
    ctx->pc = 0x1a6d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_1a6d60:
    // 0x1a6d60: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a6d60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1a6d64:
    // 0x1a6d64: 0x24649f20  addiu       $a0, $v1, -0x60E0
    ctx->pc = 0x1a6d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
label_1a6d68:
    // 0x1a6d68: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1a6d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1a6d6c:
    // 0x1a6d6c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1a6d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a6d70:
    // 0x1a6d70: 0x30852000  andi        $a1, $a0, 0x2000
    ctx->pc = 0x1a6d70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8192);
label_1a6d74:
    // 0x1a6d74: 0x24062000  addiu       $a2, $zero, 0x2000
    ctx->pc = 0x1a6d74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
label_1a6d78:
    // 0x1a6d78: 0x10a6000d  beq         $a1, $a2, . + 4 + (0xD << 2)
label_1a6d7c:
    if (ctx->pc == 0x1A6D7Cu) {
        ctx->pc = 0x1A6D80u;
        goto label_1a6d80;
    }
    ctx->pc = 0x1A6D78u;
    {
        const bool branch_taken_0x1a6d78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x1a6d78) {
            ctx->pc = 0x1A6DB0u;
            goto label_1a6db0;
        }
    }
    ctx->pc = 0x1A6D80u;
label_1a6d80:
    // 0x1a6d80: 0x326700ff  andi        $a3, $s3, 0xFF
    ctx->pc = 0x1a6d80u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_1a6d84:
    // 0x1a6d84: 0x71140  sll         $v0, $a3, 5
    ctx->pc = 0x1a6d84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
label_1a6d88:
    // 0x1a6d88: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a6d88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1a6d8c:
    // 0x1a6d8c: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1a6d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
label_1a6d90:
    // 0x1a6d90: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a6d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1a6d94:
    // 0x1a6d94: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1a6d94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a6d98:
    // 0x1a6d98: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x1a6d98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
label_1a6d9c:
    // 0x1a6d9c: 0xa22024  and         $a0, $a1, $v0
    ctx->pc = 0x1a6d9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
label_1a6da0:
    // 0x1a6da0: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x1a6da0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
label_1a6da4:
    // 0x1a6da4: 0x14850006  bne         $a0, $a1, . + 4 + (0x6 << 2)
label_1a6da8:
    if (ctx->pc == 0x1A6DA8u) {
        ctx->pc = 0x1A6DACu;
        goto label_1a6dac;
    }
    ctx->pc = 0x1A6DA4u;
    {
        const bool branch_taken_0x1a6da4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x1a6da4) {
            ctx->pc = 0x1A6DC0u;
            goto label_1a6dc0;
        }
    }
    ctx->pc = 0x1A6DACu;
label_1a6dac:
    // 0x1a6dac: 0x0  nop
    ctx->pc = 0x1a6dacu;
    // NOP
label_1a6db0:
    // 0x1a6db0: 0x26a60001  addiu       $a2, $s5, 0x1
    ctx->pc = 0x1a6db0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_1a6db4:
    // 0x1a6db4: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x1a6db4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_1a6db8:
    // 0x1a6db8: 0x70e0ae28  paddub      $s5, $a3, $zero
    ctx->pc = 0x1a6db8u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1a6dbc:
    // 0x1a6dbc: 0x0  nop
    ctx->pc = 0x1a6dbcu;
    // NOP
label_1a6dc0:
    // 0x1a6dc0: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x1a6dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1a6dc4:
    // 0x1a6dc4: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1a6dc4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a6dc8:
    // 0x1a6dc8: 0x327600ff  andi        $s6, $s3, 0xFF
    ctx->pc = 0x1a6dc8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_1a6dcc:
    // 0x1a6dcc: 0x2ac20005  slti        $v0, $s6, 0x5
    ctx->pc = 0x1a6dccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)5) ? 1 : 0);
label_1a6dd0:
    // 0x1a6dd0: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
label_1a6dd4:
    if (ctx->pc == 0x1A6DD4u) {
        ctx->pc = 0x1A6DD8u;
        goto label_1a6dd8;
    }
    ctx->pc = 0x1A6DD0u;
    {
        const bool branch_taken_0x1a6dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6dd0) {
            ctx->pc = 0x1A6D30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6d30;
        }
    }
    ctx->pc = 0x1A6DD8u;
label_1a6dd8:
    // 0x1a6dd8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1a6dd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a6ddc:
    // 0x1a6ddc: 0x32a200ff  andi        $v0, $s5, 0xFF
    ctx->pc = 0x1a6ddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
label_1a6de0:
    // 0x1a6de0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1a6de0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1a6de4:
    // 0x1a6de4: 0x28850005  slti        $a1, $a0, 0x5
    ctx->pc = 0x1a6de4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)5) ? 1 : 0);
label_1a6de8:
    // 0x1a6de8: 0x14a0000b  bnez        $a1, . + 4 + (0xB << 2)
label_1a6dec:
    if (ctx->pc == 0x1A6DECu) {
        ctx->pc = 0x1A6DF0u;
        goto label_1a6df0;
    }
    ctx->pc = 0x1A6DE8u;
    {
        const bool branch_taken_0x1a6de8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6de8) {
            ctx->pc = 0x1A6E18u;
            goto label_1a6e18;
        }
    }
    ctx->pc = 0x1A6DF0u;
label_1a6df0:
    // 0x1a6df0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a6df0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a6df4:
    // 0x1a6df4: 0xc0863f0  jal         func_218FC0
label_1a6df8:
    if (ctx->pc == 0x1A6DF8u) {
        ctx->pc = 0x1A6DFCu;
        goto label_1a6dfc;
    }
    ctx->pc = 0x1A6DF4u;
    SET_GPR_U32(ctx, 31, 0x1A6DFCu);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x1A6DF4u, 0x1A6DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6DFCu;
label_1a6dfc:
    // 0x1a6dfc: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a6dfcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6e00:
    // 0x1a6e00: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x1a6e00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a6e04:
    // 0x1a6e04: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x1a6e04u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1a6e08:
    // 0x1a6e08: 0xc0863a8  jal         func_218EA0
label_1a6e0c:
    if (ctx->pc == 0x1A6E0Cu) {
        ctx->pc = 0x1A6E10u;
        goto label_1a6e10;
    }
    ctx->pc = 0x1A6E08u;
    SET_GPR_U32(ctx, 31, 0x1A6E10u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A6E08u, 0x1A6E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E10u;
label_1a6e10:
    // 0x1a6e10: 0x10000762  b           . + 4 + (0x762 << 2)
label_1a6e14:
    if (ctx->pc == 0x1A6E14u) {
        ctx->pc = 0x1A6E18u;
        goto label_1a6e18;
    }
    ctx->pc = 0x1A6E10u;
    {
        const bool branch_taken_0x1a6e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6e10) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A6E18u;
label_1a6e18:
    // 0x1a6e18: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a6e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a6e1c:
    // 0x1a6e1c: 0xa38580b0  sb          $a1, -0x7F50($gp)
    ctx->pc = 0x1a6e1cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934704), (uint8_t)GPR_U32(ctx, 5));
label_1a6e20:
    // 0x1a6e20: 0x3c020179  lui         $v0, 0x179
    ctx->pc = 0x1a6e20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)377 << 16));
label_1a6e24:
    // 0x1a6e24: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1a6e24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
label_1a6e28:
    // 0x1a6e28: 0x3c030179  lui         $v1, 0x179
    ctx->pc = 0x1a6e28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)377 << 16));
label_1a6e2c:
    // 0x1a6e2c: 0x34676000  ori         $a3, $v1, 0x6000
    ctx->pc = 0x1a6e2cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24576);
label_1a6e30:
    // 0x1a6e30: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a6e30u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a6e34:
    // 0x1a6e34: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1a6e34u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a6e38:
    // 0x1a6e38: 0xc057a6c  jal         func_15E9B0
label_1a6e3c:
    if (ctx->pc == 0x1A6E3Cu) {
        ctx->pc = 0x1A6E40u;
        goto label_1a6e40;
    }
    ctx->pc = 0x1A6E38u;
    SET_GPR_U32(ctx, 31, 0x1A6E40u);
    ctx->pc = 0x15E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E9B0u, 0x1A6E38u, 0x1A6E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E40u;
label_1a6e40:
    // 0x1a6e40: 0x93848a78  lbu         $a0, -0x7588($gp)
    ctx->pc = 0x1a6e40u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a6e44:
    // 0x1a6e44: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1a6e44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1a6e48:
    // 0x1a6e48: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a6e48u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a6e4c:
    // 0x1a6e4c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x1a6e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1a6e50:
    // 0x1a6e50: 0x70603628  paddub      $a2, $v1, $zero
    ctx->pc = 0x1a6e50u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a6e54:
    // 0x1a6e54: 0xc057aa8  jal         func_15EAA0
label_1a6e58:
    if (ctx->pc == 0x1A6E58u) {
        ctx->pc = 0x1A6E5Cu;
        goto label_1a6e5c;
    }
    ctx->pc = 0x1A6E54u;
    SET_GPR_U32(ctx, 31, 0x1A6E5Cu);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x1A6E54u, 0x1A6E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E5Cu;
label_1a6e5c:
    // 0x1a6e5c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a6e5cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6e60:
    // 0x1a6e60: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1a6e60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a6e64:
    // 0x1a6e64: 0xa3868a6c  sb          $a2, -0x7594($gp)
    ctx->pc = 0x1a6e64u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937196), (uint8_t)GPR_U32(ctx, 6));
label_1a6e68:
    // 0x1a6e68: 0x1000074c  b           . + 4 + (0x74C << 2)
label_1a6e6c:
    if (ctx->pc == 0x1A6E6Cu) {
        ctx->pc = 0x1A6E70u;
        goto label_1a6e70;
    }
    ctx->pc = 0x1A6E68u;
    {
        const bool branch_taken_0x1a6e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6e68) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A6E70u;
label_1a6e70:
    // 0x1a6e70: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a6e70u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a6e74:
    // 0x1a6e74: 0x1000000e  b           . + 4 + (0xE << 2)
label_1a6e78:
    if (ctx->pc == 0x1A6E78u) {
        ctx->pc = 0x1A6E7Cu;
        goto label_1a6e7c;
    }
    ctx->pc = 0x1A6E74u;
    {
        const bool branch_taken_0x1a6e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6e74) {
            ctx->pc = 0x1A6EB0u;
            goto label_1a6eb0;
        }
    }
    ctx->pc = 0x1A6E7Cu;
label_1a6e7c:
    // 0x1a6e7c: 0x320700ff  andi        $a3, $s0, 0xFF
    ctx->pc = 0x1a6e7cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a6e80:
    // 0x1a6e80: 0x71140  sll         $v0, $a3, 5
    ctx->pc = 0x1a6e80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
label_1a6e84:
    // 0x1a6e84: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1a6e84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_1a6e88:
    // 0x1a6e88: 0x24839e60  addiu       $v1, $a0, -0x61A0
    ctx->pc = 0x1a6e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
label_1a6e8c:
    // 0x1a6e8c: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x1a6e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1a6e90:
    // 0x1a6e90: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1a6e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1a6e94:
    // 0x1a6e94: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1a6e94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_1a6e98:
    // 0x1a6e98: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a6e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a6e9c:
    // 0x1a6e9c: 0x14850008  bne         $a0, $a1, . + 4 + (0x8 << 2)
label_1a6ea0:
    if (ctx->pc == 0x1A6EA0u) {
        ctx->pc = 0x1A6EA4u;
        goto label_1a6ea4;
    }
    ctx->pc = 0x1A6E9Cu;
    {
        const bool branch_taken_0x1a6e9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x1a6e9c) {
            ctx->pc = 0x1A6EC0u;
            goto label_1a6ec0;
        }
    }
    ctx->pc = 0x1A6EA4u;
label_1a6ea4:
    // 0x1a6ea4: 0x26060001  addiu       $a2, $s0, 0x1
    ctx->pc = 0x1a6ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a6ea8:
    // 0x1a6ea8: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x1a6ea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_1a6eac:
    // 0x1a6eac: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x1a6eacu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a6eb0:
    // 0x1a6eb0: 0x320700ff  andi        $a3, $s0, 0xFF
    ctx->pc = 0x1a6eb0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a6eb4:
    // 0x1a6eb4: 0x28e40006  slti        $a0, $a3, 0x6
    ctx->pc = 0x1a6eb4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)6) ? 1 : 0);
label_1a6eb8:
    // 0x1a6eb8: 0x1480fff0  bnez        $a0, . + 4 + (-0x10 << 2)
label_1a6ebc:
    if (ctx->pc == 0x1A6EBCu) {
        ctx->pc = 0x1A6EC0u;
        goto label_1a6ec0;
    }
    ctx->pc = 0x1A6EB8u;
    {
        const bool branch_taken_0x1a6eb8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6eb8) {
            ctx->pc = 0x1A6E7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6e7c;
        }
    }
    ctx->pc = 0x1A6EC0u;
label_1a6ec0:
    // 0x1a6ec0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a6ec0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1a6ec4:
    // 0x1a6ec4: 0x90239e10  lbu         $v1, -0x61F0($at)
    ctx->pc = 0x1a6ec4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942224)));
label_1a6ec8:
    // 0x1a6ec8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a6ec8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a6ecc:
    // 0x1a6ecc: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x1a6eccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_1a6ed0:
    // 0x1a6ed0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a6ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a6ed4:
    // 0x1a6ed4: 0x14460004  bne         $v0, $a2, . + 4 + (0x4 << 2)
label_1a6ed8:
    if (ctx->pc == 0x1A6ED8u) {
        ctx->pc = 0x1A6EDCu;
        goto label_1a6edc;
    }
    ctx->pc = 0x1A6ED4u;
    {
        const bool branch_taken_0x1a6ed4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x1a6ed4) {
            ctx->pc = 0x1A6EE8u;
            goto label_1a6ee8;
        }
    }
    ctx->pc = 0x1A6EDCu;
label_1a6edc:
    // 0x1a6edc: 0x26140001  addiu       $s4, $s0, 0x1
    ctx->pc = 0x1a6edcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a6ee0:
    // 0x1a6ee0: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x1a6ee0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
label_1a6ee4:
    // 0x1a6ee4: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x1a6ee4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a6ee8:
    // 0x1a6ee8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a6ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a6eec:
    // 0x1a6eec: 0x28640006  slti        $a0, $v1, 0x6
    ctx->pc = 0x1a6eecu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
label_1a6ef0:
    // 0x1a6ef0: 0x1480000c  bnez        $a0, . + 4 + (0xC << 2)
label_1a6ef4:
    if (ctx->pc == 0x1A6EF4u) {
        ctx->pc = 0x1A6EF8u;
        goto label_1a6ef8;
    }
    ctx->pc = 0x1A6EF0u;
    {
        const bool branch_taken_0x1a6ef0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6ef0) {
            ctx->pc = 0x1A6F24u;
            goto label_1a6f24;
        }
    }
    ctx->pc = 0x1A6EF8u;
label_1a6ef8:
    // 0x1a6ef8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a6ef8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a6efc:
    // 0x1a6efc: 0xc0863f0  jal         func_218FC0
label_1a6f00:
    if (ctx->pc == 0x1A6F00u) {
        ctx->pc = 0x1A6F04u;
        goto label_1a6f04;
    }
    ctx->pc = 0x1A6EFCu;
    SET_GPR_U32(ctx, 31, 0x1A6F04u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x1A6EFCu, 0x1A6F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6F04u;
label_1a6f04:
    // 0x1a6f04: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a6f04u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6f08:
    // 0x1a6f08: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1a6f08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a6f0c:
    // 0x1a6f0c: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x1a6f0cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1a6f10:
    // 0x1a6f10: 0xc0863a8  jal         func_218EA0
label_1a6f14:
    if (ctx->pc == 0x1A6F14u) {
        ctx->pc = 0x1A6F18u;
        goto label_1a6f18;
    }
    ctx->pc = 0x1A6F10u;
    SET_GPR_U32(ctx, 31, 0x1A6F18u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A6F10u, 0x1A6F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6F18u;
label_1a6f18:
    // 0x1a6f18: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1a6f18u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6f1c:
    // 0x1a6f1c: 0x1000071f  b           . + 4 + (0x71F << 2)
label_1a6f20:
    if (ctx->pc == 0x1A6F20u) {
        ctx->pc = 0x1A6F24u;
        goto label_1a6f24;
    }
    ctx->pc = 0x1A6F1Cu;
    {
        const bool branch_taken_0x1a6f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6f1c) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A6F24u;
label_1a6f24:
    // 0x1a6f24: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a6f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a6f28:
    // 0x1a6f28: 0xa38480b0  sb          $a0, -0x7F50($gp)
    ctx->pc = 0x1a6f28u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934704), (uint8_t)GPR_U32(ctx, 4));
label_1a6f2c:
    // 0x1a6f2c: 0x3c040179  lui         $a0, 0x179
    ctx->pc = 0x1a6f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)377 << 16));
label_1a6f30:
    // 0x1a6f30: 0x34867000  ori         $a2, $a0, 0x7000
    ctx->pc = 0x1a6f30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)28672);
label_1a6f34:
    // 0x1a6f34: 0x3c050179  lui         $a1, 0x179
    ctx->pc = 0x1a6f34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)377 << 16));
label_1a6f38:
    // 0x1a6f38: 0x34a76000  ori         $a3, $a1, 0x6000
    ctx->pc = 0x1a6f38u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24576);
label_1a6f3c:
    // 0x1a6f3c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a6f3cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a6f40:
    // 0x1a6f40: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1a6f40u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a6f44:
    // 0x1a6f44: 0xc057a6c  jal         func_15E9B0
label_1a6f48:
    if (ctx->pc == 0x1A6F48u) {
        ctx->pc = 0x1A6F4Cu;
        goto label_1a6f4c;
    }
    ctx->pc = 0x1A6F44u;
    SET_GPR_U32(ctx, 31, 0x1A6F4Cu);
    ctx->pc = 0x15E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E9B0u, 0x1A6F44u, 0x1A6F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6F4Cu;
label_1a6f4c:
    // 0x1a6f4c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a6f4cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6f50:
    // 0x1a6f50: 0x93838a78  lbu         $v1, -0x7588($gp)
    ctx->pc = 0x1a6f50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a6f54:
    // 0x1a6f54: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1a6f54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a6f58:
    // 0x1a6f58: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a6f58u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a6f5c:
    // 0x1a6f5c: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x1a6f5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1a6f60:
    // 0x1a6f60: 0xc057aa8  jal         func_15EAA0
label_1a6f64:
    if (ctx->pc == 0x1A6F64u) {
        ctx->pc = 0x1A6F68u;
        goto label_1a6f68;
    }
    ctx->pc = 0x1A6F60u;
    SET_GPR_U32(ctx, 31, 0x1A6F68u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x1A6F60u, 0x1A6F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6F68u;
label_1a6f68:
    // 0x1a6f68: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a6f68u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6f6c:
    // 0x1a6f6c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x1a6f6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a6f70:
    // 0x1a6f70: 0xa3878a6c  sb          $a3, -0x7594($gp)
    ctx->pc = 0x1a6f70u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937196), (uint8_t)GPR_U32(ctx, 7));
label_1a6f74:
    // 0x1a6f74: 0x10000709  b           . + 4 + (0x709 << 2)
label_1a6f78:
    if (ctx->pc == 0x1A6F78u) {
        ctx->pc = 0x1A6F7Cu;
        goto label_1a6f7c;
    }
    ctx->pc = 0x1A6F74u;
    {
        const bool branch_taken_0x1a6f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6f74) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A6F7Cu;
label_1a6f7c:
    // 0x1a6f7c: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1a6f7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_1a6f80:
    // 0x1a6f80: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a6f80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a6f84:
    // 0x1a6f84: 0xc05af08  jal         func_16BC20
label_1a6f88:
    if (ctx->pc == 0x1A6F88u) {
        ctx->pc = 0x1A6F8Cu;
        goto label_1a6f8c;
    }
    ctx->pc = 0x1A6F84u;
    SET_GPR_U32(ctx, 31, 0x1A6F8Cu);
    ctx->pc = 0x16BC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BC20u, 0x1A6F84u, 0x1A6F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6F8Cu;
label_1a6f8c:
    // 0x1a6f8c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a6f8cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6f90:
    // 0x1a6f90: 0x14c00138  bnez        $a2, . + 4 + (0x138 << 2)
label_1a6f94:
    if (ctx->pc == 0x1A6F94u) {
        ctx->pc = 0x1A6F98u;
        goto label_1a6f98;
    }
    ctx->pc = 0x1A6F90u;
    {
        const bool branch_taken_0x1a6f90 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6f90) {
            ctx->pc = 0x1A7474u;
            goto label_1a7474;
        }
    }
    ctx->pc = 0x1A6F98u;
label_1a6f98:
    // 0x1a6f98: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a6f98u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a6f9c:
    // 0x1a6f9c: 0xc0863f0  jal         func_218FC0
label_1a6fa0:
    if (ctx->pc == 0x1A6FA0u) {
        ctx->pc = 0x1A6FA4u;
        goto label_1a6fa4;
    }
    ctx->pc = 0x1A6F9Cu;
    SET_GPR_U32(ctx, 31, 0x1A6FA4u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x1A6F9Cu, 0x1A6FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6FA4u;
label_1a6fa4:
    // 0x1a6fa4: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1a6fa4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6fa8:
    // 0x1a6fa8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1a6fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a6fac:
    // 0x1a6fac: 0xc0863a8  jal         func_218EA0
label_1a6fb0:
    if (ctx->pc == 0x1A6FB0u) {
        ctx->pc = 0x1A6FB4u;
        goto label_1a6fb4;
    }
    ctx->pc = 0x1A6FACu;
    SET_GPR_U32(ctx, 31, 0x1A6FB4u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A6FACu, 0x1A6FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6FB4u;
label_1a6fb4:
    // 0x1a6fb4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a6fb4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6fb8:
    // 0x1a6fb8: 0x100006f8  b           . + 4 + (0x6F8 << 2)
label_1a6fbc:
    if (ctx->pc == 0x1A6FBCu) {
        ctx->pc = 0x1A6FC0u;
        goto label_1a6fc0;
    }
    ctx->pc = 0x1A6FB8u;
    {
        const bool branch_taken_0x1a6fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6fb8) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A6FC0u;
label_1a6fc0:
    // 0x1a6fc0: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1a6fc0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_1a6fc4:
    // 0x1a6fc4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a6fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a6fc8:
    // 0x1a6fc8: 0xc05af08  jal         func_16BC20
label_1a6fcc:
    if (ctx->pc == 0x1A6FCCu) {
        ctx->pc = 0x1A6FD0u;
        goto label_1a6fd0;
    }
    ctx->pc = 0x1A6FC8u;
    SET_GPR_U32(ctx, 31, 0x1A6FD0u);
    ctx->pc = 0x16BC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BC20u, 0x1A6FC8u, 0x1A6FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6FD0u;
label_1a6fd0:
    // 0x1a6fd0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a6fd0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6fd4:
    // 0x1a6fd4: 0x1480000c  bnez        $a0, . + 4 + (0xC << 2)
label_1a6fd8:
    if (ctx->pc == 0x1A6FD8u) {
        ctx->pc = 0x1A6FDCu;
        goto label_1a6fdc;
    }
    ctx->pc = 0x1A6FD4u;
    {
        const bool branch_taken_0x1a6fd4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6fd4) {
            ctx->pc = 0x1A7008u;
            goto label_1a7008;
        }
    }
    ctx->pc = 0x1A6FDCu;
label_1a6fdc:
    // 0x1a6fdc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a6fdcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a6fe0:
    // 0x1a6fe0: 0xc0863f0  jal         func_218FC0
label_1a6fe4:
    if (ctx->pc == 0x1A6FE4u) {
        ctx->pc = 0x1A6FE8u;
        goto label_1a6fe8;
    }
    ctx->pc = 0x1A6FE0u;
    SET_GPR_U32(ctx, 31, 0x1A6FE8u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x1A6FE0u, 0x1A6FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6FE8u;
label_1a6fe8:
    // 0x1a6fe8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a6fe8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a6fec:
    // 0x1a6fec: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1a6fecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a6ff0:
    // 0x1a6ff0: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x1a6ff0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1a6ff4:
    // 0x1a6ff4: 0xc0863a8  jal         func_218EA0
label_1a6ff8:
    if (ctx->pc == 0x1A6FF8u) {
        ctx->pc = 0x1A6FFCu;
        goto label_1a6ffc;
    }
    ctx->pc = 0x1A6FF4u;
    SET_GPR_U32(ctx, 31, 0x1A6FFCu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A6FF4u, 0x1A6FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6FFCu;
label_1a6ffc:
    // 0x1a6ffc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a6ffcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7000:
    // 0x1a7000: 0x100006e6  b           . + 4 + (0x6E6 << 2)
label_1a7004:
    if (ctx->pc == 0x1A7004u) {
        ctx->pc = 0x1A7008u;
        goto label_1a7008;
    }
    ctx->pc = 0x1A7000u;
    {
        const bool branch_taken_0x1a7000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7000) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A7008u;
label_1a7008:
    // 0x1a7008: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a7008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a700c:
    // 0x1a700c: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x1a700cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_1a7010:
    // 0x1a7010: 0x10640118  beq         $v1, $a0, . + 4 + (0x118 << 2)
label_1a7014:
    if (ctx->pc == 0x1A7014u) {
        ctx->pc = 0x1A7018u;
        goto label_1a7018;
    }
    ctx->pc = 0x1A7010u;
    {
        const bool branch_taken_0x1a7010 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1a7010) {
            ctx->pc = 0x1A7474u;
            goto label_1a7474;
        }
    }
    ctx->pc = 0x1A7018u;
label_1a7018:
    // 0x1a7018: 0x93858a74  lbu         $a1, -0x758C($gp)
    ctx->pc = 0x1a7018u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a701c:
    // 0x1a701c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1a701cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a7020:
    // 0x1a7020: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a7020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a7024:
    // 0x1a7024: 0x14650005  bne         $v1, $a1, . + 4 + (0x5 << 2)
label_1a7028:
    if (ctx->pc == 0x1A7028u) {
        ctx->pc = 0x1A702Cu;
        goto label_1a702c;
    }
    ctx->pc = 0x1A7024u;
    {
        const bool branch_taken_0x1a7024 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1a7024) {
            ctx->pc = 0x1A703Cu;
            goto label_1a703c;
        }
    }
    ctx->pc = 0x1A702Cu;
label_1a702c:
    // 0x1a702c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a702cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a7030:
    // 0x1a7030: 0x2404004f  addiu       $a0, $zero, 0x4F
    ctx->pc = 0x1a7030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_1a7034:
    // 0x1a7034: 0x1464010f  bne         $v1, $a0, . + 4 + (0x10F << 2)
label_1a7038:
    if (ctx->pc == 0x1A7038u) {
        ctx->pc = 0x1A703Cu;
        goto label_1a703c;
    }
    ctx->pc = 0x1A7034u;
    {
        const bool branch_taken_0x1a7034 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a7034) {
            ctx->pc = 0x1A7474u;
            goto label_1a7474;
        }
    }
    ctx->pc = 0x1A703Cu;
label_1a703c:
    // 0x1a703c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a703cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a7040:
    // 0x1a7040: 0xa38380b0  sb          $v1, -0x7F50($gp)
    ctx->pc = 0x1a7040u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934704), (uint8_t)GPR_U32(ctx, 3));
label_1a7044:
    // 0x1a7044: 0x3c020179  lui         $v0, 0x179
    ctx->pc = 0x1a7044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)377 << 16));
label_1a7048:
    // 0x1a7048: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1a7048u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
label_1a704c:
    // 0x1a704c: 0x3c040179  lui         $a0, 0x179
    ctx->pc = 0x1a704cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)377 << 16));
label_1a7050:
    // 0x1a7050: 0x34876000  ori         $a3, $a0, 0x6000
    ctx->pc = 0x1a7050u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24576);
label_1a7054:
    // 0x1a7054: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a7054u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a7058:
    // 0x1a7058: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1a7058u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a705c:
    // 0x1a705c: 0xc057a6c  jal         func_15E9B0
label_1a7060:
    if (ctx->pc == 0x1A7060u) {
        ctx->pc = 0x1A7064u;
        goto label_1a7064;
    }
    ctx->pc = 0x1A705Cu;
    SET_GPR_U32(ctx, 31, 0x1A7064u);
    ctx->pc = 0x15E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E9B0u, 0x1A705Cu, 0x1A7064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7064u;
label_1a7064:
    // 0x1a7064: 0x93838a78  lbu         $v1, -0x7588($gp)
    ctx->pc = 0x1a7064u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a7068:
    // 0x1a7068: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1a7068u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a706c:
    // 0x1a706c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a706cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a7070:
    // 0x1a7070: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x1a7070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1a7074:
    // 0x1a7074: 0xc057aa8  jal         func_15EAA0
label_1a7078:
    if (ctx->pc == 0x1A7078u) {
        ctx->pc = 0x1A707Cu;
        goto label_1a707c;
    }
    ctx->pc = 0x1A7074u;
    SET_GPR_U32(ctx, 31, 0x1A707Cu);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x1A7074u, 0x1A707Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A707Cu;
label_1a707c:
    // 0x1a707c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1a707cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a7080:
    // 0x1a7080: 0xa3858a6c  sb          $a1, -0x7594($gp)
    ctx->pc = 0x1a7080u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937196), (uint8_t)GPR_U32(ctx, 5));
label_1a7084:
    // 0x1a7084: 0x100006c5  b           . + 4 + (0x6C5 << 2)
label_1a7088:
    if (ctx->pc == 0x1A7088u) {
        ctx->pc = 0x1A708Cu;
        goto label_1a708c;
    }
    ctx->pc = 0x1A7084u;
    {
        const bool branch_taken_0x1a7084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7084) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A708Cu;
label_1a708c:
    // 0x1a708c: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1a708cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_1a7090:
    // 0x1a7090: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1a7090u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a7094:
    // 0x1a7094: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x1a7094u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1a7098:
    // 0x1a7098: 0xc05af08  jal         func_16BC20
label_1a709c:
    if (ctx->pc == 0x1A709Cu) {
        ctx->pc = 0x1A70A0u;
        goto label_1a70a0;
    }
    ctx->pc = 0x1A7098u;
    SET_GPR_U32(ctx, 31, 0x1A70A0u);
    ctx->pc = 0x16BC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BC20u, 0x1A7098u, 0x1A70A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A70A0u;
label_1a70a0:
    // 0x1a70a0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a70a0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a70a4:
    // 0x1a70a4: 0x146000f3  bnez        $v1, . + 4 + (0xF3 << 2)
label_1a70a8:
    if (ctx->pc == 0x1A70A8u) {
        ctx->pc = 0x1A70ACu;
        goto label_1a70ac;
    }
    ctx->pc = 0x1A70A4u;
    {
        const bool branch_taken_0x1a70a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a70a4) {
            ctx->pc = 0x1A7474u;
            goto label_1a7474;
        }
    }
    ctx->pc = 0x1A70ACu;
label_1a70ac:
    // 0x1a70ac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a70acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a70b0:
    // 0x1a70b0: 0xc0863f0  jal         func_218FC0
label_1a70b4:
    if (ctx->pc == 0x1A70B4u) {
        ctx->pc = 0x1A70B8u;
        goto label_1a70b8;
    }
    ctx->pc = 0x1A70B0u;
    SET_GPR_U32(ctx, 31, 0x1A70B8u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x1A70B0u, 0x1A70B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A70B8u;
label_1a70b8:
    // 0x1a70b8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a70b8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a70bc:
    // 0x1a70bc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1a70bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a70c0:
    // 0x1a70c0: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x1a70c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1a70c4:
    // 0x1a70c4: 0xc0863a8  jal         func_218EA0
label_1a70c8:
    if (ctx->pc == 0x1A70C8u) {
        ctx->pc = 0x1A70CCu;
        goto label_1a70cc;
    }
    ctx->pc = 0x1A70C4u;
    SET_GPR_U32(ctx, 31, 0x1A70CCu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A70C4u, 0x1A70CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A70CCu;
label_1a70cc:
    // 0x1a70cc: 0x100006b3  b           . + 4 + (0x6B3 << 2)
label_1a70d0:
    if (ctx->pc == 0x1A70D0u) {
        ctx->pc = 0x1A70D4u;
        goto label_1a70d4;
    }
    ctx->pc = 0x1A70CCu;
    {
        const bool branch_taken_0x1a70cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a70cc) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A70D4u;
label_1a70d4:
    // 0x1a70d4: 0x93858a74  lbu         $a1, -0x758C($gp)
    ctx->pc = 0x1a70d4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a70d8:
    // 0x1a70d8: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1a70d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a70dc:
    // 0x1a70dc: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1a70dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1a70e0:
    // 0x1a70e0: 0x144400d2  bne         $v0, $a0, . + 4 + (0xD2 << 2)
label_1a70e4:
    if (ctx->pc == 0x1A70E4u) {
        ctx->pc = 0x1A70E8u;
        goto label_1a70e8;
    }
    ctx->pc = 0x1A70E0u;
    {
        const bool branch_taken_0x1a70e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a70e0) {
            ctx->pc = 0x1A742Cu;
            goto label_1a742c;
        }
    }
    ctx->pc = 0x1A70E8u;
label_1a70e8:
    // 0x1a70e8: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1a70e8u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a70ec:
    // 0x1a70ec: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x1a70ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a70f0:
    // 0x1a70f0: 0x240400fd  addiu       $a0, $zero, 0xFD
    ctx->pc = 0x1a70f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
label_1a70f4:
    // 0x1a70f4: 0x14a40058  bne         $a1, $a0, . + 4 + (0x58 << 2)
label_1a70f8:
    if (ctx->pc == 0x1A70F8u) {
        ctx->pc = 0x1A70FCu;
        goto label_1a70fc;
    }
    ctx->pc = 0x1A70F4u;
    {
        const bool branch_taken_0x1a70f4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a70f4) {
            ctx->pc = 0x1A7258u;
            goto label_1a7258;
        }
    }
    ctx->pc = 0x1A70FCu;
label_1a70fc:
    // 0x1a70fc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a70fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1a7100:
    // 0x1a7100: 0x2443a310  addiu       $v1, $v0, -0x5CF0
    ctx->pc = 0x1a7100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943504));
label_1a7104:
    // 0x1a7104: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1a7104u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a7108:
    // 0x1a7108: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1a7108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_1a710c:
    // 0x1a710c: 0x24453e90  addiu       $a1, $v0, 0x3E90
    ctx->pc = 0x1a710cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16016));
label_1a7110:
    // 0x1a7110: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x1a7110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_1a7114:
    // 0x1a7114: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a7114u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7118:
    // 0x1a7118: 0xc0459f0  jal         func_1167C0
label_1a711c:
    if (ctx->pc == 0x1A711Cu) {
        ctx->pc = 0x1A7120u;
        goto label_1a7120;
    }
    ctx->pc = 0x1A7118u;
    SET_GPR_U32(ctx, 31, 0x1A7120u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1A7118u, 0x1A7120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7120u;
label_1a7120:
    // 0x1a7120: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a7120u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7124:
    // 0x1a7124: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a7124u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a7128:
    // 0x1a7128: 0x1000003f  b           . + 4 + (0x3F << 2)
label_1a712c:
    if (ctx->pc == 0x1A712Cu) {
        ctx->pc = 0x1A7130u;
        goto label_1a7130;
    }
    ctx->pc = 0x1A7128u;
    {
        const bool branch_taken_0x1a7128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7128) {
            ctx->pc = 0x1A7228u;
            goto label_1a7228;
        }
    }
    ctx->pc = 0x1A7130u;
label_1a7130:
    // 0x1a7130: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1a7130u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a7134:
    // 0x1a7134: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x1a7134u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
label_1a7138:
    // 0x1a7138: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a7138u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1a713c:
    // 0x1a713c: 0x24669f20  addiu       $a2, $v1, -0x60E0
    ctx->pc = 0x1a713cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
label_1a7140:
    // 0x1a7140: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x1a7140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_1a7144:
    // 0x1a7144: 0x8ca70000  lw          $a3, 0x0($a1)
    ctx->pc = 0x1a7144u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1a7148:
    // 0x1a7148: 0x30e30001  andi        $v1, $a3, 0x1
    ctx->pc = 0x1a7148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
label_1a714c:
    // 0x1a714c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a714cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a7150:
    // 0x1a7150: 0x14640031  bne         $v1, $a0, . + 4 + (0x31 << 2)
label_1a7154:
    if (ctx->pc == 0x1A7154u) {
        ctx->pc = 0x1A7158u;
        goto label_1a7158;
    }
    ctx->pc = 0x1A7150u;
    {
        const bool branch_taken_0x1a7150 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a7150) {
            ctx->pc = 0x1A7218u;
            goto label_1a7218;
        }
    }
    ctx->pc = 0x1A7158u;
label_1a7158:
    // 0x1a7158: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1a7158u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a715c:
    // 0x1a715c: 0x51940  sll         $v1, $a1, 5
    ctx->pc = 0x1a715cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
label_1a7160:
    // 0x1a7160: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x1a7160u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
label_1a7164:
    // 0x1a7164: 0x24c69f20  addiu       $a2, $a2, -0x60E0
    ctx->pc = 0x1a7164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942496));
label_1a7168:
    // 0x1a7168: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x1a7168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_1a716c:
    // 0x1a716c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1a716cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1a7170:
    // 0x1a7170: 0x30a70800  andi        $a3, $a1, 0x800
    ctx->pc = 0x1a7170u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2048);
label_1a7174:
    // 0x1a7174: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x1a7174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_1a7178:
    // 0x1a7178: 0x10e40027  beq         $a3, $a0, . + 4 + (0x27 << 2)
label_1a717c:
    if (ctx->pc == 0x1A717Cu) {
        ctx->pc = 0x1A7180u;
        goto label_1a7180;
    }
    ctx->pc = 0x1A7178u;
    {
        const bool branch_taken_0x1a7178 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x1a7178) {
            ctx->pc = 0x1A7218u;
            goto label_1a7218;
        }
    }
    ctx->pc = 0x1A7180u;
label_1a7180:
    // 0x1a7180: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1a7180u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a7184:
    // 0x1a7184: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x1a7184u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_1a7188:
    // 0x1a7188: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a7188u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1a718c:
    // 0x1a718c: 0x24749f20  addiu       $s4, $v1, -0x60E0
    ctx->pc = 0x1a718cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
label_1a7190:
    // 0x1a7190: 0x2842821  addu        $a1, $s4, $a0
    ctx->pc = 0x1a7190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
label_1a7194:
    // 0x1a7194: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1a7194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1a7198:
    // 0x1a7198: 0x30851000  andi        $a1, $a0, 0x1000
    ctx->pc = 0x1a7198u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4096);
label_1a719c:
    // 0x1a719c: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x1a719cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_1a71a0:
    // 0x1a71a0: 0x10a3001d  beq         $a1, $v1, . + 4 + (0x1D << 2)
label_1a71a4:
    if (ctx->pc == 0x1A71A4u) {
        ctx->pc = 0x1A71A8u;
        goto label_1a71a8;
    }
    ctx->pc = 0x1A71A0u;
    {
        const bool branch_taken_0x1a71a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a71a0) {
            ctx->pc = 0x1A7218u;
            goto label_1a7218;
        }
    }
    ctx->pc = 0x1A71A8u;
label_1a71a8:
    // 0x1a71a8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1a71a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a71ac:
    // 0x1a71ac: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x1a71acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_1a71b0:
    // 0x1a71b0: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1a71b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_1a71b4:
    // 0x1a71b4: 0x24a49f20  addiu       $a0, $a1, -0x60E0
    ctx->pc = 0x1a71b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
label_1a71b8:
    // 0x1a71b8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1a71b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1a71bc:
    // 0x1a71bc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1a71bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a71c0:
    // 0x1a71c0: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x1a71c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_1a71c4:
    // 0x1a71c4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1a71c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a71c8:
    // 0x1a71c8: 0x10650013  beq         $v1, $a1, . + 4 + (0x13 << 2)
label_1a71cc:
    if (ctx->pc == 0x1A71CCu) {
        ctx->pc = 0x1A71D0u;
        goto label_1a71d0;
    }
    ctx->pc = 0x1A71C8u;
    {
        const bool branch_taken_0x1a71c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a71c8) {
            ctx->pc = 0x1A7218u;
            goto label_1a7218;
        }
    }
    ctx->pc = 0x1A71D0u;
label_1a71d0:
    // 0x1a71d0: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x1a71d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a71d4:
    // 0x1a71d4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1a71d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_1a71d8:
    // 0x1a71d8: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x1a71d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1a71dc:
    // 0x1a71dc: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1a71dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
label_1a71e0:
    // 0x1a71e0: 0x24823e50  addiu       $v0, $a0, 0x3E50
    ctx->pc = 0x1a71e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 15952));
label_1a71e4:
    // 0x1a71e4: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x1a71e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1a71e8:
    // 0x1a71e8: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1a71e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a71ec:
    // 0x1a71ec: 0x24a20008  addiu       $v0, $a1, 0x8
    ctx->pc = 0x1a71ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_1a71f0:
    // 0x1a71f0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1a71f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1a71f4:
    // 0x1a71f4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1a71f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_1a71f8:
    // 0x1a71f8: 0x24423e50  addiu       $v0, $v0, 0x3E50
    ctx->pc = 0x1a71f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15952));
label_1a71fc:
    // 0x1a71fc: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x1a71fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a7200:
    // 0x1a7200: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1a7200u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1a7204:
    // 0x1a7204: 0xc0459f0  jal         func_1167C0
label_1a7208:
    if (ctx->pc == 0x1A7208u) {
        ctx->pc = 0x1A720Cu;
        goto label_1a720c;
    }
    ctx->pc = 0x1A7204u;
    SET_GPR_U32(ctx, 31, 0x1A720Cu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1A7204u, 0x1A720Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A720Cu;
label_1a720c:
    // 0x1a720c: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x1a720cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1a7210:
    // 0x1a7210: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x1a7210u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a7214:
    // 0x1a7214: 0x0  nop
    ctx->pc = 0x1a7214u;
    // NOP
label_1a7218:
    // 0x1a7218: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1a7218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a721c:
    // 0x1a721c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a721cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a7220:
    // 0x1a7220: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x1a7220u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_1a7224:
    // 0x1a7224: 0x0  nop
    ctx->pc = 0x1a7224u;
    // NOP
label_1a7228:
    // 0x1a7228: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a7228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a722c:
    // 0x1a722c: 0x28630005  slti        $v1, $v1, 0x5
    ctx->pc = 0x1a722cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
label_1a7230:
    // 0x1a7230: 0x1460ffbf  bnez        $v1, . + 4 + (-0x41 << 2)
label_1a7234:
    if (ctx->pc == 0x1A7234u) {
        ctx->pc = 0x1A7238u;
        goto label_1a7238;
    }
    ctx->pc = 0x1A7230u;
    {
        const bool branch_taken_0x1a7230 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a7230) {
            ctx->pc = 0x1A7130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a7130;
        }
    }
    ctx->pc = 0x1A7238u;
label_1a7238:
    // 0x1a7238: 0x12400053  beqz        $s2, . + 4 + (0x53 << 2)
label_1a723c:
    if (ctx->pc == 0x1A723Cu) {
        ctx->pc = 0x1A7240u;
        goto label_1a7240;
    }
    ctx->pc = 0x1A7238u;
    {
        const bool branch_taken_0x1a7238 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7238) {
            ctx->pc = 0x1A7388u;
            goto label_1a7388;
        }
    }
    ctx->pc = 0x1A7240u;
label_1a7240:
    // 0x1a7240: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a7240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a7244:
    // 0x1a7244: 0x307700ff  andi        $s7, $v1, 0xFF
    ctx->pc = 0x1a7244u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a7248:
    // 0x1a7248: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1a7248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1a724c:
    // 0x1a724c: 0xa3848a6c  sb          $a0, -0x7594($gp)
    ctx->pc = 0x1a724cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937196), (uint8_t)GPR_U32(ctx, 4));
label_1a7250:
    // 0x1a7250: 0x1000004d  b           . + 4 + (0x4D << 2)
label_1a7254:
    if (ctx->pc == 0x1A7254u) {
        ctx->pc = 0x1A7258u;
        goto label_1a7258;
    }
    ctx->pc = 0x1A7250u;
    {
        const bool branch_taken_0x1a7250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7250) {
            ctx->pc = 0x1A7388u;
            goto label_1a7388;
        }
    }
    ctx->pc = 0x1A7258u;
label_1a7258:
    // 0x1a7258: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a7258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1a725c:
    // 0x1a725c: 0x2464a310  addiu       $a0, $v1, -0x5CF0
    ctx->pc = 0x1a725cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943504));
label_1a7260:
    // 0x1a7260: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1a7260u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_1a7264:
    // 0x1a7264: 0x24653ec8  addiu       $a1, $v1, 0x3EC8
    ctx->pc = 0x1a7264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16072));
label_1a7268:
    // 0x1a7268: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x1a7268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1a726c:
    // 0x1a726c: 0xc0459f0  jal         func_1167C0
label_1a7270:
    if (ctx->pc == 0x1A7270u) {
        ctx->pc = 0x1A7274u;
        goto label_1a7274;
    }
    ctx->pc = 0x1A726Cu;
    SET_GPR_U32(ctx, 31, 0x1A7274u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1A726Cu, 0x1A7274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7274u;
label_1a7274:
    // 0x1a7274: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a7274u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7278:
    // 0x1a7278: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a7278u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a727c:
    // 0x1a727c: 0x10000038  b           . + 4 + (0x38 << 2)
label_1a7280:
    if (ctx->pc == 0x1A7280u) {
        ctx->pc = 0x1A7284u;
        goto label_1a7284;
    }
    ctx->pc = 0x1A727Cu;
    {
        const bool branch_taken_0x1a727c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a727c) {
            ctx->pc = 0x1A7360u;
            goto label_1a7360;
        }
    }
    ctx->pc = 0x1A7284u;
label_1a7284:
    // 0x1a7284: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a7284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a7288:
    // 0x1a7288: 0x3f140  sll         $fp, $v1, 5
    ctx->pc = 0x1a7288u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1a728c:
    // 0x1a728c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a728cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1a7290:
    // 0x1a7290: 0x24659e60  addiu       $a1, $v1, -0x61A0
    ctx->pc = 0x1a7290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
label_1a7294:
    // 0x1a7294: 0xbe2021  addu        $a0, $a1, $fp
    ctx->pc = 0x1a7294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 30)));
label_1a7298:
    // 0x1a7298: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1a7298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1a729c:
    // 0x1a729c: 0x30650001  andi        $a1, $v1, 0x1
    ctx->pc = 0x1a729cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_1a72a0:
    // 0x1a72a0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a72a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a72a4:
    // 0x1a72a4: 0x14a4002a  bne         $a1, $a0, . + 4 + (0x2A << 2)
label_1a72a8:
    if (ctx->pc == 0x1A72A8u) {
        ctx->pc = 0x1A72ACu;
        goto label_1a72ac;
    }
    ctx->pc = 0x1A72A4u;
    {
        const bool branch_taken_0x1a72a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a72a4) {
            ctx->pc = 0x1A7350u;
            goto label_1a7350;
        }
    }
    ctx->pc = 0x1A72ACu;
label_1a72ac:
    // 0x1a72ac: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a72acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a72b0:
    // 0x1a72b0: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1a72b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1a72b4:
    // 0x1a72b4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1a72b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_1a72b8:
    // 0x1a72b8: 0x24869e60  addiu       $a2, $a0, -0x61A0
    ctx->pc = 0x1a72b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
label_1a72bc:
    // 0x1a72bc: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x1a72bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_1a72c0:
    // 0x1a72c0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1a72c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a72c4:
    // 0x1a72c4: 0x30a40800  andi        $a0, $a1, 0x800
    ctx->pc = 0x1a72c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2048);
label_1a72c8:
    // 0x1a72c8: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x1a72c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_1a72cc:
    // 0x1a72cc: 0x10850020  beq         $a0, $a1, . + 4 + (0x20 << 2)
label_1a72d0:
    if (ctx->pc == 0x1A72D0u) {
        ctx->pc = 0x1A72D4u;
        goto label_1a72d4;
    }
    ctx->pc = 0x1A72CCu;
    {
        const bool branch_taken_0x1a72cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a72cc) {
            ctx->pc = 0x1A7350u;
            goto label_1a7350;
        }
    }
    ctx->pc = 0x1A72D4u;
label_1a72d4:
    // 0x1a72d4: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1a72d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a72d8:
    // 0x1a72d8: 0x52140  sll         $a0, $a1, 5
    ctx->pc = 0x1a72d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
label_1a72dc:
    // 0x1a72dc: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x1a72dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
label_1a72e0:
    // 0x1a72e0: 0x24c59e60  addiu       $a1, $a2, -0x61A0
    ctx->pc = 0x1a72e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942304));
label_1a72e4:
    // 0x1a72e4: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1a72e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_1a72e8:
    // 0x1a72e8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1a72e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1a72ec:
    // 0x1a72ec: 0x30a40002  andi        $a0, $a1, 0x2
    ctx->pc = 0x1a72ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
label_1a72f0:
    // 0x1a72f0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a72f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a72f4:
    // 0x1a72f4: 0x10860016  beq         $a0, $a2, . + 4 + (0x16 << 2)
label_1a72f8:
    if (ctx->pc == 0x1A72F8u) {
        ctx->pc = 0x1A72FCu;
        goto label_1a72fc;
    }
    ctx->pc = 0x1A72F4u;
    {
        const bool branch_taken_0x1a72f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x1a72f4) {
            ctx->pc = 0x1A7350u;
            goto label_1a7350;
        }
    }
    ctx->pc = 0x1A72FCu;
label_1a72fc:
    // 0x1a72fc: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x1a72fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a7300:
    // 0x1a7300: 0x24a4000f  addiu       $a0, $a1, 0xF
    ctx->pc = 0x1a7300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
label_1a7304:
    // 0x1a7304: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1a7304u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1a7308:
    // 0x1a7308: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1a7308u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
label_1a730c:
    // 0x1a730c: 0x24853e50  addiu       $a1, $a0, 0x3E50
    ctx->pc = 0x1a730cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 15952));
label_1a7310:
    // 0x1a7310: 0xa23021  addu        $a2, $a1, $v0
    ctx->pc = 0x1a7310u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_1a7314:
    // 0x1a7314: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1a7314u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a7318:
    // 0x1a7318: 0x2483000f  addiu       $v1, $a0, 0xF
    ctx->pc = 0x1a7318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 15));
label_1a731c:
    // 0x1a731c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1a731cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1a7320:
    // 0x1a7320: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1a7320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_1a7324:
    // 0x1a7324: 0x24473e50  addiu       $a3, $v0, 0x3E50
    ctx->pc = 0x1a7324u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 15952));
label_1a7328:
    // 0x1a7328: 0xe41021  addu        $v0, $a3, $a0
    ctx->pc = 0x1a7328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_1a732c:
    // 0x1a732c: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x1a732cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1a7330:
    // 0x1a7330: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a7330u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7334:
    // 0x1a7334: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1a7334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1a7338:
    // 0x1a7338: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a7338u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a733c:
    // 0x1a733c: 0xc0459f0  jal         func_1167C0
label_1a7340:
    if (ctx->pc == 0x1A7340u) {
        ctx->pc = 0x1A7344u;
        goto label_1a7344;
    }
    ctx->pc = 0x1A733Cu;
    SET_GPR_U32(ctx, 31, 0x1A7344u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1A733Cu, 0x1A7344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7344u;
label_1a7344:
    // 0x1a7344: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x1a7344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1a7348:
    // 0x1a7348: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x1a7348u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1a734c:
    // 0x1a734c: 0x0  nop
    ctx->pc = 0x1a734cu;
    // NOP
label_1a7350:
    // 0x1a7350: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x1a7350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a7354:
    // 0x1a7354: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1a7354u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a7358:
    // 0x1a7358: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x1a7358u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_1a735c:
    // 0x1a735c: 0x0  nop
    ctx->pc = 0x1a735cu;
    // NOP
label_1a7360:
    // 0x1a7360: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1a7360u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a7364:
    // 0x1a7364: 0x28a60006  slti        $a2, $a1, 0x6
    ctx->pc = 0x1a7364u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
label_1a7368:
    // 0x1a7368: 0x14c0ffc6  bnez        $a2, . + 4 + (-0x3A << 2)
label_1a736c:
    if (ctx->pc == 0x1A736Cu) {
        ctx->pc = 0x1A7370u;
        goto label_1a7370;
    }
    ctx->pc = 0x1A7368u;
    {
        const bool branch_taken_0x1a7368 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a7368) {
            ctx->pc = 0x1A7284u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a7284;
        }
    }
    ctx->pc = 0x1A7370u;
label_1a7370:
    // 0x1a7370: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_1a7374:
    if (ctx->pc == 0x1A7374u) {
        ctx->pc = 0x1A7378u;
        goto label_1a7378;
    }
    ctx->pc = 0x1A7370u;
    {
        const bool branch_taken_0x1a7370 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7370) {
            ctx->pc = 0x1A7388u;
            goto label_1a7388;
        }
    }
    ctx->pc = 0x1A7378u;
label_1a7378:
    // 0x1a7378: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x1a7378u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1a737c:
    // 0x1a737c: 0x30f700ff  andi        $s7, $a3, 0xFF
    ctx->pc = 0x1a737cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_1a7380:
    // 0x1a7380: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1a7380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1a7384:
    // 0x1a7384: 0xa3848a6c  sb          $a0, -0x7594($gp)
    ctx->pc = 0x1a7384u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937196), (uint8_t)GPR_U32(ctx, 4));
label_1a7388:
    // 0x1a7388: 0x12400026  beqz        $s2, . + 4 + (0x26 << 2)
label_1a738c:
    if (ctx->pc == 0x1A738Cu) {
        ctx->pc = 0x1A7390u;
        goto label_1a7390;
    }
    ctx->pc = 0x1A7388u;
    {
        const bool branch_taken_0x1a7388 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7388) {
            ctx->pc = 0x1A7424u;
            goto label_1a7424;
        }
    }
    ctx->pc = 0x1A7390u;
label_1a7390:
    // 0x1a7390: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a7390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a7394:
    // 0x1a7394: 0xa38280b0  sb          $v0, -0x7F50($gp)
    ctx->pc = 0x1a7394u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934704), (uint8_t)GPR_U32(ctx, 2));
label_1a7398:
    // 0x1a7398: 0x3c040178  lui         $a0, 0x178
    ctx->pc = 0x1a7398u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)376 << 16));
label_1a739c:
    // 0x1a739c: 0x34836000  ori         $v1, $a0, 0x6000
    ctx->pc = 0x1a739cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24576);
label_1a73a0:
    // 0x1a73a0: 0x3c040178  lui         $a0, 0x178
    ctx->pc = 0x1a73a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)376 << 16));
label_1a73a4:
    // 0x1a73a4: 0x34825000  ori         $v0, $a0, 0x5000
    ctx->pc = 0x1a73a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20480);
label_1a73a8:
    // 0x1a73a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a73a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a73ac:
    // 0x1a73ac: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1a73acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1a73b0:
    // 0x1a73b0: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x1a73b0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a73b4:
    // 0x1a73b4: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a73b4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a73b8:
    // 0x1a73b8: 0xc054bb4  jal         func_152ED0
label_1a73bc:
    if (ctx->pc == 0x1A73BCu) {
        ctx->pc = 0x1A73C0u;
        goto label_1a73c0;
    }
    ctx->pc = 0x1A73B8u;
    SET_GPR_U32(ctx, 31, 0x1A73C0u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x1A73B8u, 0x1A73C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A73C0u;
label_1a73c0:
    // 0x1a73c0: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a73c0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a73c4:
    // 0x1a73c4: 0x3c020179  lui         $v0, 0x179
    ctx->pc = 0x1a73c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)377 << 16));
label_1a73c8:
    // 0x1a73c8: 0x34477000  ori         $a3, $v0, 0x7000
    ctx->pc = 0x1a73c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
label_1a73cc:
    // 0x1a73cc: 0x3c030179  lui         $v1, 0x179
    ctx->pc = 0x1a73ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)377 << 16));
label_1a73d0:
    // 0x1a73d0: 0x34636000  ori         $v1, $v1, 0x6000
    ctx->pc = 0x1a73d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24576);
label_1a73d4:
    // 0x1a73d4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a73d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a73d8:
    // 0x1a73d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a73d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a73dc:
    // 0x1a73dc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a73dcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a73e0:
    // 0x1a73e0: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x1a73e0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1a73e4:
    // 0x1a73e4: 0x70603e28  paddub      $a3, $v1, $zero
    ctx->pc = 0x1a73e4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a73e8:
    // 0x1a73e8: 0xc057a6c  jal         func_15E9B0
label_1a73ec:
    if (ctx->pc == 0x1A73ECu) {
        ctx->pc = 0x1A73F0u;
        goto label_1a73f0;
    }
    ctx->pc = 0x1A73E8u;
    SET_GPR_U32(ctx, 31, 0x1A73F0u);
    ctx->pc = 0x15E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E9B0u, 0x1A73E8u, 0x1A73F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A73F0u;
label_1a73f0:
    // 0x1a73f0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a73f0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a73f4:
    // 0x1a73f4: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x1a73f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
label_1a73f8:
    // 0x1a73f8: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x1a73f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a73fc:
    // 0x1a73fc: 0x2485ffff  addiu       $a1, $a0, -0x1
    ctx->pc = 0x1a73fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_1a7400:
    // 0x1a7400: 0x453021  addu        $a2, $v0, $a1
    ctx->pc = 0x1a7400u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1a7404:
    // 0x1a7404: 0x30c7ffff  andi        $a3, $a2, 0xFFFF
    ctx->pc = 0x1a7404u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_1a7408:
    // 0x1a7408: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a7408u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a740c:
    // 0x1a740c: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x1a740cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1a7410:
    // 0x1a7410: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x1a7410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1a7414:
    // 0x1a7414: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a7414u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7418:
    // 0x1a7418: 0xc057aa8  jal         func_15EAA0
label_1a741c:
    if (ctx->pc == 0x1A741Cu) {
        ctx->pc = 0x1A7420u;
        goto label_1a7420;
    }
    ctx->pc = 0x1A7418u;
    SET_GPR_U32(ctx, 31, 0x1A7420u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x1A7418u, 0x1A7420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7420u;
label_1a7420:
    // 0x1a7420: 0x70409e28  paddub      $s3, $v0, $zero
    ctx->pc = 0x1a7420u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7424:
    // 0x1a7424: 0x100005dd  b           . + 4 + (0x5DD << 2)
label_1a7428:
    if (ctx->pc == 0x1A7428u) {
        ctx->pc = 0x1A742Cu;
        goto label_1a742c;
    }
    ctx->pc = 0x1A7424u;
    {
        const bool branch_taken_0x1a7424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7424) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A742Cu;
label_1a742c:
    // 0x1a742c: 0x323600ff  andi        $s6, $s1, 0xFF
    ctx->pc = 0x1a742cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a7430:
    // 0x1a7430: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a7430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1a7434:
    // 0x1a7434: 0x2444a2a0  addiu       $a0, $v0, -0x5D60
    ctx->pc = 0x1a7434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943392));
label_1a7438:
    // 0x1a7438: 0x961021  addu        $v0, $a0, $s6
    ctx->pc = 0x1a7438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
label_1a743c:
    // 0x1a743c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1a743cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1a7440:
    // 0x1a7440: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1a7440u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1a7444:
    // 0x1a7444: 0x14a0000b  bnez        $a1, . + 4 + (0xB << 2)
label_1a7448:
    if (ctx->pc == 0x1A7448u) {
        ctx->pc = 0x1A744Cu;
        goto label_1a744c;
    }
    ctx->pc = 0x1A7444u;
    {
        const bool branch_taken_0x1a7444 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a7444) {
            ctx->pc = 0x1A7474u;
            goto label_1a7474;
        }
    }
    ctx->pc = 0x1A744Cu;
label_1a744c:
    // 0x1a744c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a744cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a7450:
    // 0x1a7450: 0xc0863f0  jal         func_218FC0
label_1a7454:
    if (ctx->pc == 0x1A7454u) {
        ctx->pc = 0x1A7458u;
        goto label_1a7458;
    }
    ctx->pc = 0x1A7450u;
    SET_GPR_U32(ctx, 31, 0x1A7458u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x1A7450u, 0x1A7458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7458u;
label_1a7458:
    // 0x1a7458: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a7458u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a745c:
    // 0x1a745c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x1a745cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a7460:
    // 0x1a7460: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x1a7460u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1a7464:
    // 0x1a7464: 0xc0863a8  jal         func_218EA0
label_1a7468:
    if (ctx->pc == 0x1A7468u) {
        ctx->pc = 0x1A746Cu;
        goto label_1a746c;
    }
    ctx->pc = 0x1A7464u;
    SET_GPR_U32(ctx, 31, 0x1A746Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A7464u, 0x1A746Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A746Cu;
label_1a746c:
    // 0x1a746c: 0x100005cb  b           . + 4 + (0x5CB << 2)
label_1a7470:
    if (ctx->pc == 0x1A7470u) {
        ctx->pc = 0x1A7474u;
        goto label_1a7474;
    }
    ctx->pc = 0x1A746Cu;
    {
        const bool branch_taken_0x1a746c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a746c) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A7474u;
label_1a7474:
    // 0x1a7474: 0x3c054380  lui         $a1, 0x4380
    ctx->pc = 0x1a7474u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17280 << 16));
label_1a7478:
    // 0x1a7478: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x1a7478u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a747c:
    // 0x1a747c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1a747cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a7480:
    // 0x1a7480: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1a7480u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a7484:
    // 0x1a7484: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x1a7484u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a7488:
    // 0x1a7488: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x1a7488u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1a748c:
    // 0x1a748c: 0xc0573cc  jal         func_15CF30
label_1a7490:
    if (ctx->pc == 0x1A7490u) {
        ctx->pc = 0x1A7494u;
        goto label_1a7494;
    }
    ctx->pc = 0x1A748Cu;
    SET_GPR_U32(ctx, 31, 0x1A7494u);
    ctx->pc = 0x15CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CF30u, 0x1A748Cu, 0x1A7494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7494u;
label_1a7494:
    // 0x1a7494: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1a7494u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a7498:
    // 0x1a7498: 0xa3878a6c  sb          $a3, -0x7594($gp)
    ctx->pc = 0x1a7498u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937196), (uint8_t)GPR_U32(ctx, 7));
label_1a749c:
    // 0x1a749c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a749cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a74a0:
    // 0x1a74a0: 0xa38380b0  sb          $v1, -0x7F50($gp)
    ctx->pc = 0x1a74a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934704), (uint8_t)GPR_U32(ctx, 3));
label_1a74a4:
    // 0x1a74a4: 0x100005bd  b           . + 4 + (0x5BD << 2)
label_1a74a8:
    if (ctx->pc == 0x1A74A8u) {
        ctx->pc = 0x1A74ACu;
        goto label_1a74ac;
    }
    ctx->pc = 0x1A74A4u;
    {
        const bool branch_taken_0x1a74a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a74a4) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A74ACu;
label_1a74ac:
    // 0x1a74ac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a74acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a74b0:
    // 0x1a74b0: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1a74b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1a74b4:
    // 0x1a74b4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a74b4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a74b8:
    // 0x1a74b8: 0xc04b85c  jal         func_12E170
label_1a74bc:
    if (ctx->pc == 0x1A74BCu) {
        ctx->pc = 0x1A74C0u;
        goto label_1a74c0;
    }
    ctx->pc = 0x1A74B8u;
    SET_GPR_U32(ctx, 31, 0x1A74C0u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1A74B8u, 0x1A74C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A74C0u;
label_1a74c0:
    // 0x1a74c0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a74c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a74c4:
    // 0x1a74c4: 0x108005b5  beqz        $a0, . + 4 + (0x5B5 << 2)
label_1a74c8:
    if (ctx->pc == 0x1A74C8u) {
        ctx->pc = 0x1A74CCu;
        goto label_1a74cc;
    }
    ctx->pc = 0x1A74C4u;
    {
        const bool branch_taken_0x1a74c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a74c4) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A74CCu;
label_1a74cc:
    // 0x1a74cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a74ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a74d0:
    // 0x1a74d0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1a74d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1a74d4:
    // 0x1a74d4: 0xc0863a8  jal         func_218EA0
label_1a74d8:
    if (ctx->pc == 0x1A74D8u) {
        ctx->pc = 0x1A74DCu;
        goto label_1a74dc;
    }
    ctx->pc = 0x1A74D4u;
    SET_GPR_U32(ctx, 31, 0x1A74DCu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A74D4u, 0x1A74DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A74DCu;
label_1a74dc:
    // 0x1a74dc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a74dcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a74e0:
    // 0x1a74e0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1a74e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a74e4:
    // 0x1a74e4: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1a74e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1a74e8:
    // 0x1a74e8: 0xc05747c  jal         func_15D1F0
label_1a74ec:
    if (ctx->pc == 0x1A74ECu) {
        ctx->pc = 0x1A74F0u;
        goto label_1a74f0;
    }
    ctx->pc = 0x1A74E8u;
    SET_GPR_U32(ctx, 31, 0x1A74F0u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1A74E8u, 0x1A74F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A74F0u;
label_1a74f0:
    // 0x1a74f0: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a74f0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a74f4:
    // 0x1a74f4: 0x24070110  addiu       $a3, $zero, 0x110
    ctx->pc = 0x1a74f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
label_1a74f8:
    // 0x1a74f8: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x1a74f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1a74fc:
    // 0x1a74fc: 0xc056fec  jal         func_15BFB0
label_1a7500:
    if (ctx->pc == 0x1A7500u) {
        ctx->pc = 0x1A7504u;
        goto label_1a7504;
    }
    ctx->pc = 0x1A74FCu;
    SET_GPR_U32(ctx, 31, 0x1A7504u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1A74FCu, 0x1A7504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7504u;
label_1a7504:
    // 0x1a7504: 0x24040111  addiu       $a0, $zero, 0x111
    ctx->pc = 0x1a7504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
label_1a7508:
    // 0x1a7508: 0xc056fec  jal         func_15BFB0
label_1a750c:
    if (ctx->pc == 0x1A750Cu) {
        ctx->pc = 0x1A7510u;
        goto label_1a7510;
    }
    ctx->pc = 0x1A7508u;
    SET_GPR_U32(ctx, 31, 0x1A7510u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1A7508u, 0x1A7510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7510u;
label_1a7510:
    // 0x1a7510: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a7510u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7514:
    // 0x1a7514: 0x24050112  addiu       $a1, $zero, 0x112
    ctx->pc = 0x1a7514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
label_1a7518:
    // 0x1a7518: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1a7518u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1a751c:
    // 0x1a751c: 0xc056fec  jal         func_15BFB0
label_1a7520:
    if (ctx->pc == 0x1A7520u) {
        ctx->pc = 0x1A7524u;
        goto label_1a7524;
    }
    ctx->pc = 0x1A751Cu;
    SET_GPR_U32(ctx, 31, 0x1A7524u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1A751Cu, 0x1A7524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7524u;
label_1a7524:
    // 0x1a7524: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a7524u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7528:
    // 0x1a7528: 0x24040113  addiu       $a0, $zero, 0x113
    ctx->pc = 0x1a7528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
label_1a752c:
    // 0x1a752c: 0xc056fec  jal         func_15BFB0
label_1a7530:
    if (ctx->pc == 0x1A7530u) {
        ctx->pc = 0x1A7534u;
        goto label_1a7534;
    }
    ctx->pc = 0x1A752Cu;
    SET_GPR_U32(ctx, 31, 0x1A7534u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1A752Cu, 0x1A7534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7534u;
label_1a7534:
    // 0x1a7534: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a7534u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7538:
    // 0x1a7538: 0x93868a94  lbu         $a2, -0x756C($gp)
    ctx->pc = 0x1a7538u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937236)));
label_1a753c:
    // 0x1a753c: 0x14c00039  bnez        $a2, . + 4 + (0x39 << 2)
label_1a7540:
    if (ctx->pc == 0x1A7540u) {
        ctx->pc = 0x1A7544u;
        goto label_1a7544;
    }
    ctx->pc = 0x1A753Cu;
    {
        const bool branch_taken_0x1a753c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a753c) {
            ctx->pc = 0x1A7624u;
            goto label_1a7624;
        }
    }
    ctx->pc = 0x1A7544u;
label_1a7544:
    // 0x1a7544: 0xa3808a6c  sb          $zero, -0x7594($gp)
    ctx->pc = 0x1a7544u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937196), (uint8_t)GPR_U32(ctx, 0));
label_1a7548:
    // 0x1a7548: 0x93838a78  lbu         $v1, -0x7588($gp)
    ctx->pc = 0x1a7548u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a754c:
    // 0x1a754c: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x1a754cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a7550:
    // 0x1a7550: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a7550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a7554:
    // 0x1a7554: 0x14e40011  bne         $a3, $a0, . + 4 + (0x11 << 2)
label_1a7558:
    if (ctx->pc == 0x1A7558u) {
        ctx->pc = 0x1A755Cu;
        goto label_1a755c;
    }
    ctx->pc = 0x1A7554u;
    {
        const bool branch_taken_0x1a7554 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a7554) {
            ctx->pc = 0x1A759Cu;
            goto label_1a759c;
        }
    }
    ctx->pc = 0x1A755Cu;
label_1a755c:
    // 0x1a755c: 0x3c03c260  lui         $v1, 0xC260
    ctx->pc = 0x1a755cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49760 << 16));
label_1a7560:
    // 0x1a7560: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1a7560u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a7564:
    // 0x1a7564: 0x3c044260  lui         $a0, 0x4260
    ctx->pc = 0x1a7564u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16992 << 16));
label_1a7568:
    // 0x1a7568: 0x44846800  mtc1        $a0, $f13
    ctx->pc = 0x1a7568u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a756c:
    // 0x1a756c: 0x3c0647c3  lui         $a2, 0x47C3
    ctx->pc = 0x1a756cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18371 << 16));
label_1a7570:
    // 0x1a7570: 0x34c24f80  ori         $v0, $a2, 0x4F80
    ctx->pc = 0x1a7570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20352);
label_1a7574:
    // 0x1a7574: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a7574u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a7578:
    // 0x1a7578: 0x24140005  addiu       $s4, $zero, 0x5
    ctx->pc = 0x1a7578u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a757c:
    // 0x1a757c: 0x72802628  paddub      $a0, $s4, $zero
    ctx->pc = 0x1a757cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_1a7580:
    // 0x1a7580: 0xc057340  jal         func_15CD00
label_1a7584:
    if (ctx->pc == 0x1A7584u) {
        ctx->pc = 0x1A7588u;
        goto label_1a7588;
    }
    ctx->pc = 0x1A7580u;
    SET_GPR_U32(ctx, 31, 0x1A7588u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1A7580u, 0x1A7588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7588u;
label_1a7588:
    // 0x1a7588: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a7588u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a758c:
    // 0x1a758c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a758cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a7590:
    // 0x1a7590: 0xa3838a70  sb          $v1, -0x7590($gp)
    ctx->pc = 0x1a7590u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937200), (uint8_t)GPR_U32(ctx, 3));
label_1a7594:
    // 0x1a7594: 0x1000000d  b           . + 4 + (0xD << 2)
label_1a7598:
    if (ctx->pc == 0x1A7598u) {
        ctx->pc = 0x1A759Cu;
        goto label_1a759c;
    }
    ctx->pc = 0x1A7594u;
    {
        const bool branch_taken_0x1a7594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7594) {
            ctx->pc = 0x1A75CCu;
            goto label_1a75cc;
        }
    }
    ctx->pc = 0x1A759Cu;
label_1a759c:
    // 0x1a759c: 0x3c0547c3  lui         $a1, 0x47C3
    ctx->pc = 0x1a759cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18371 << 16));
label_1a75a0:
    // 0x1a75a0: 0x34a44f80  ori         $a0, $a1, 0x4F80
    ctx->pc = 0x1a75a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20352);
label_1a75a4:
    // 0x1a75a4: 0x44847000  mtc1        $a0, $f14
    ctx->pc = 0x1a75a4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a75a8:
    // 0x1a75a8: 0x3c06c260  lui         $a2, 0xC260
    ctx->pc = 0x1a75a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)49760 << 16));
label_1a75ac:
    // 0x1a75ac: 0x44866000  mtc1        $a2, $f12
    ctx->pc = 0x1a75acu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a75b0:
    // 0x1a75b0: 0x3c0742c0  lui         $a3, 0x42C0
    ctx->pc = 0x1a75b0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17088 << 16));
label_1a75b4:
    // 0x1a75b4: 0x44876800  mtc1        $a3, $f13
    ctx->pc = 0x1a75b4u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a75b8:
    // 0x1a75b8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a75b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a75bc:
    // 0x1a75bc: 0xc057340  jal         func_15CD00
label_1a75c0:
    if (ctx->pc == 0x1A75C0u) {
        ctx->pc = 0x1A75C4u;
        goto label_1a75c4;
    }
    ctx->pc = 0x1A75BCu;
    SET_GPR_U32(ctx, 31, 0x1A75C4u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1A75BCu, 0x1A75C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A75C4u;
label_1a75c4:
    // 0x1a75c4: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a75c4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a75c8:
    // 0x1a75c8: 0xa3808a70  sb          $zero, -0x7590($gp)
    ctx->pc = 0x1a75c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937200), (uint8_t)GPR_U32(ctx, 0));
label_1a75cc:
    // 0x1a75cc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a75ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a75d0:
    // 0x1a75d0: 0xc057154  jal         func_15C550
label_1a75d4:
    if (ctx->pc == 0x1A75D4u) {
        ctx->pc = 0x1A75D8u;
        goto label_1a75d8;
    }
    ctx->pc = 0x1A75D0u;
    SET_GPR_U32(ctx, 31, 0x1A75D8u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x1A75D0u, 0x1A75D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A75D8u;
label_1a75d8:
    // 0x1a75d8: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1a75d8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a75dc:
    // 0x1a75dc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a75dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a75e0:
    // 0x1a75e0: 0x3c0347c3  lui         $v1, 0x47C3
    ctx->pc = 0x1a75e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18371 << 16));
label_1a75e4:
    // 0x1a75e4: 0x34655000  ori         $a1, $v1, 0x5000
    ctx->pc = 0x1a75e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20480);
label_1a75e8:
    // 0x1a75e8: 0x44857000  mtc1        $a1, $f14
    ctx->pc = 0x1a75e8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a75ec:
    // 0x1a75ec: 0x3c0342c0  lui         $v1, 0x42C0
    ctx->pc = 0x1a75ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17088 << 16));
label_1a75f0:
    // 0x1a75f0: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x1a75f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a75f4:
    // 0x1a75f4: 0x24050111  addiu       $a1, $zero, 0x111
    ctx->pc = 0x1a75f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
label_1a75f8:
    // 0x1a75f8: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1a75f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1a75fc:
    // 0x1a75fc: 0xc057010  jal         func_15C040
label_1a7600:
    if (ctx->pc == 0x1A7600u) {
        ctx->pc = 0x1A7604u;
        goto label_1a7604;
    }
    ctx->pc = 0x1A75FCu;
    SET_GPR_U32(ctx, 31, 0x1A7604u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x1A75FCu, 0x1A7604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7604u;
label_1a7604:
    // 0x1a7604: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a7604u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7608:
    // 0x1a7608: 0x24030111  addiu       $v1, $zero, 0x111
    ctx->pc = 0x1a7608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
label_1a760c:
    // 0x1a760c: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1a760cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a7610:
    // 0x1a7610: 0xc056fc8  jal         func_15BF20
label_1a7614:
    if (ctx->pc == 0x1A7614u) {
        ctx->pc = 0x1A7618u;
        goto label_1a7618;
    }
    ctx->pc = 0x1A7610u;
    SET_GPR_U32(ctx, 31, 0x1A7618u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1A7610u, 0x1A7618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7618u;
label_1a7618:
    // 0x1a7618: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1a7618u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a761c:
    // 0x1a761c: 0x1000001e  b           . + 4 + (0x1E << 2)
label_1a7620:
    if (ctx->pc == 0x1A7620u) {
        ctx->pc = 0x1A7624u;
        goto label_1a7624;
    }
    ctx->pc = 0x1A761Cu;
    {
        const bool branch_taken_0x1a761c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a761c) {
            ctx->pc = 0x1A7698u;
            goto label_1a7698;
        }
    }
    ctx->pc = 0x1A7624u;
label_1a7624:
    // 0x1a7624: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1a7624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a7628:
    // 0x1a7628: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1a7628u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1a762c:
    // 0x1a762c: 0xc05747c  jal         func_15D1F0
label_1a7630:
    if (ctx->pc == 0x1A7630u) {
        ctx->pc = 0x1A7634u;
        goto label_1a7634;
    }
    ctx->pc = 0x1A762Cu;
    SET_GPR_U32(ctx, 31, 0x1A7634u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1A762Cu, 0x1A7634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7634u;
label_1a7634:
    // 0x1a7634: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a7634u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7638:
    // 0x1a7638: 0x24070110  addiu       $a3, $zero, 0x110
    ctx->pc = 0x1a7638u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
label_1a763c:
    // 0x1a763c: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x1a763cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1a7640:
    // 0x1a7640: 0xc056f98  jal         func_15BE60
label_1a7644:
    if (ctx->pc == 0x1A7644u) {
        ctx->pc = 0x1A7648u;
        goto label_1a7648;
    }
    ctx->pc = 0x1A7640u;
    SET_GPR_U32(ctx, 31, 0x1A7648u);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1A7640u, 0x1A7648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7648u;
label_1a7648:
    // 0x1a7648: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a7648u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a764c:
    // 0x1a764c: 0x24030111  addiu       $v1, $zero, 0x111
    ctx->pc = 0x1a764cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
label_1a7650:
    // 0x1a7650: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1a7650u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a7654:
    // 0x1a7654: 0xc056f98  jal         func_15BE60
label_1a7658:
    if (ctx->pc == 0x1A7658u) {
        ctx->pc = 0x1A765Cu;
        goto label_1a765c;
    }
    ctx->pc = 0x1A7654u;
    SET_GPR_U32(ctx, 31, 0x1A765Cu);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1A7654u, 0x1A765Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A765Cu;
label_1a765c:
    // 0x1a765c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a765cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7660:
    // 0x1a7660: 0x24040112  addiu       $a0, $zero, 0x112
    ctx->pc = 0x1a7660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
label_1a7664:
    // 0x1a7664: 0xc056f98  jal         func_15BE60
label_1a7668:
    if (ctx->pc == 0x1A7668u) {
        ctx->pc = 0x1A766Cu;
        goto label_1a766c;
    }
    ctx->pc = 0x1A7664u;
    SET_GPR_U32(ctx, 31, 0x1A766Cu);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1A7664u, 0x1A766Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A766Cu;
label_1a766c:
    // 0x1a766c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a766cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7670:
    // 0x1a7670: 0x24060113  addiu       $a2, $zero, 0x113
    ctx->pc = 0x1a7670u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
label_1a7674:
    // 0x1a7674: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x1a7674u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1a7678:
    // 0x1a7678: 0xc056f98  jal         func_15BE60
label_1a767c:
    if (ctx->pc == 0x1A767Cu) {
        ctx->pc = 0x1A7680u;
        goto label_1a7680;
    }
    ctx->pc = 0x1A7678u;
    SET_GPR_U32(ctx, 31, 0x1A7680u);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1A7678u, 0x1A7680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7680u;
label_1a7680:
    // 0x1a7680: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a7680u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7684:
    // 0x1a7684: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x1a7684u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_1a7688:
    // 0x1a7688: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a7688u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a768c:
    // 0x1a768c: 0xc057bc4  jal         func_15EF10
label_1a7690:
    if (ctx->pc == 0x1A7690u) {
        ctx->pc = 0x1A7694u;
        goto label_1a7694;
    }
    ctx->pc = 0x1A768Cu;
    SET_GPR_U32(ctx, 31, 0x1A7694u);
    ctx->pc = 0x15EF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EF10u, 0x1A768Cu, 0x1A7694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7694u;
label_1a7694:
    // 0x1a7694: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a7694u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7698:
    // 0x1a7698: 0xc069274  jal         func_1A49D0
label_1a769c:
    if (ctx->pc == 0x1A769Cu) {
        ctx->pc = 0x1A76A0u;
        goto label_1a76a0;
    }
    ctx->pc = 0x1A7698u;
    SET_GPR_U32(ctx, 31, 0x1A76A0u);
    ctx->pc = 0x1A49D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A49D0u, 0x1A7698u, 0x1A76A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A76A0u;
label_1a76a0:
    // 0x1a76a0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a76a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a76a4:
    // 0x1a76a4: 0x1000053d  b           . + 4 + (0x53D << 2)
label_1a76a8:
    if (ctx->pc == 0x1A76A8u) {
        ctx->pc = 0x1A76ACu;
        goto label_1a76ac;
    }
    ctx->pc = 0x1A76A4u;
    {
        const bool branch_taken_0x1a76a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a76a4) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A76ACu;
label_1a76ac:
    // 0x1a76ac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a76acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a76b0:
    // 0x1a76b0: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1a76b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_1a76b4:
    // 0x1a76b4: 0xc04b884  jal         func_12E210
label_1a76b8:
    if (ctx->pc == 0x1A76B8u) {
        ctx->pc = 0x1A76BCu;
        goto label_1a76bc;
    }
    ctx->pc = 0x1A76B4u;
    SET_GPR_U32(ctx, 31, 0x1A76BCu);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1A76B4u, 0x1A76BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A76BCu;
label_1a76bc:
    // 0x1a76bc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a76bcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a76c0:
    // 0x1a76c0: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
label_1a76c4:
    if (ctx->pc == 0x1A76C4u) {
        ctx->pc = 0x1A76C8u;
        goto label_1a76c8;
    }
    ctx->pc = 0x1A76C0u;
    {
        const bool branch_taken_0x1a76c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a76c0) {
            ctx->pc = 0x1A76E4u;
            goto label_1a76e4;
        }
    }
    ctx->pc = 0x1A76C8u;
label_1a76c8:
    // 0x1a76c8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a76c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a76cc:
    // 0x1a76cc: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x1a76ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
label_1a76d0:
    // 0x1a76d0: 0xc04b884  jal         func_12E210
label_1a76d4:
    if (ctx->pc == 0x1A76D4u) {
        ctx->pc = 0x1A76D8u;
        goto label_1a76d8;
    }
    ctx->pc = 0x1A76D0u;
    SET_GPR_U32(ctx, 31, 0x1A76D8u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1A76D0u, 0x1A76D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A76D8u;
label_1a76d8:
    // 0x1a76d8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a76d8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a76dc:
    // 0x1a76dc: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_1a76e0:
    if (ctx->pc == 0x1A76E0u) {
        ctx->pc = 0x1A76E4u;
        goto label_1a76e4;
    }
    ctx->pc = 0x1A76DCu;
    {
        const bool branch_taken_0x1a76dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a76dc) {
            ctx->pc = 0x1A7704u;
            goto label_1a7704;
        }
    }
    ctx->pc = 0x1A76E4u;
label_1a76e4:
    // 0x1a76e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a76e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a76e8:
    // 0x1a76e8: 0xc069850  jal         func_1A6140
label_1a76ec:
    if (ctx->pc == 0x1A76ECu) {
        ctx->pc = 0x1A76F0u;
        goto label_1a76f0;
    }
    ctx->pc = 0x1A76E8u;
    SET_GPR_U32(ctx, 31, 0x1A76F0u);
    ctx->pc = 0x1A6140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6140u, 0x1A76E8u, 0x1A76F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A76F0u;
label_1a76f0:
    // 0x1a76f0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a76f0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a76f4:
    // 0x1a76f4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a76f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a76f8:
    // 0x1a76f8: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x1a76f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1a76fc:
    // 0x1a76fc: 0xc0863a8  jal         func_218EA0
label_1a7700:
    if (ctx->pc == 0x1A7700u) {
        ctx->pc = 0x1A7704u;
        goto label_1a7704;
    }
    ctx->pc = 0x1A76FCu;
    SET_GPR_U32(ctx, 31, 0x1A7704u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A76FCu, 0x1A7704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7704u;
label_1a7704:
    // 0x1a7704: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a7704u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a7708:
    // 0x1a7708: 0x24074000  addiu       $a3, $zero, 0x4000
    ctx->pc = 0x1a7708u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_1a770c:
    // 0x1a770c: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x1a770cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1a7710:
    // 0x1a7710: 0xc04b884  jal         func_12E210
label_1a7714:
    if (ctx->pc == 0x1A7714u) {
        ctx->pc = 0x1A7718u;
        goto label_1a7718;
    }
    ctx->pc = 0x1A7710u;
    SET_GPR_U32(ctx, 31, 0x1A7718u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1A7710u, 0x1A7718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7718u;
label_1a7718:
    // 0x1a7718: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a7718u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a771c:
    // 0x1a771c: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
label_1a7720:
    if (ctx->pc == 0x1A7720u) {
        ctx->pc = 0x1A7724u;
        goto label_1a7724;
    }
    ctx->pc = 0x1A771Cu;
    {
        const bool branch_taken_0x1a771c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a771c) {
            ctx->pc = 0x1A7744u;
            goto label_1a7744;
        }
    }
    ctx->pc = 0x1A7724u;
label_1a7724:
    // 0x1a7724: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a7724u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a7728:
    // 0x1a7728: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1a7728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_1a772c:
    // 0x1a772c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a772cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7730:
    // 0x1a7730: 0xc04b884  jal         func_12E210
label_1a7734:
    if (ctx->pc == 0x1A7734u) {
        ctx->pc = 0x1A7738u;
        goto label_1a7738;
    }
    ctx->pc = 0x1A7730u;
    SET_GPR_U32(ctx, 31, 0x1A7738u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1A7730u, 0x1A7738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7738u;
label_1a7738:
    // 0x1a7738: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a7738u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a773c:
    // 0x1a773c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
label_1a7740:
    if (ctx->pc == 0x1A7740u) {
        ctx->pc = 0x1A7744u;
        goto label_1a7744;
    }
    ctx->pc = 0x1A773Cu;
    {
        const bool branch_taken_0x1a773c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a773c) {
            ctx->pc = 0x1A776Cu;
            goto label_1a776c;
        }
    }
    ctx->pc = 0x1A7744u;
label_1a7744:
    // 0x1a7744: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1a7744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1a7748:
    // 0x1a7748: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1a7748u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1a774c:
    // 0x1a774c: 0xc069850  jal         func_1A6140
label_1a7750:
    if (ctx->pc == 0x1A7750u) {
        ctx->pc = 0x1A7754u;
        goto label_1a7754;
    }
    ctx->pc = 0x1A774Cu;
    SET_GPR_U32(ctx, 31, 0x1A7754u);
    ctx->pc = 0x1A6140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6140u, 0x1A774Cu, 0x1A7754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7754u;
label_1a7754:
    // 0x1a7754: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a7754u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7758:
    // 0x1a7758: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a7758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a775c:
    // 0x1a775c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a775cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7760:
    // 0x1a7760: 0xc0863a8  jal         func_218EA0
label_1a7764:
    if (ctx->pc == 0x1A7764u) {
        ctx->pc = 0x1A7768u;
        goto label_1a7768;
    }
    ctx->pc = 0x1A7760u;
    SET_GPR_U32(ctx, 31, 0x1A7768u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A7760u, 0x1A7768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7768u;
label_1a7768:
    // 0x1a7768: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a7768u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a776c:
    // 0x1a776c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a776cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a7770:
    // 0x1a7770: 0x34078000  ori         $a3, $zero, 0x8000
    ctx->pc = 0x1a7770u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_1a7774:
    // 0x1a7774: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x1a7774u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1a7778:
    // 0x1a7778: 0xc04b884  jal         func_12E210
label_1a777c:
    if (ctx->pc == 0x1A777Cu) {
        ctx->pc = 0x1A7780u;
        goto label_1a7780;
    }
    ctx->pc = 0x1A7778u;
    SET_GPR_U32(ctx, 31, 0x1A7780u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1A7778u, 0x1A7780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7780u;
label_1a7780:
    // 0x1a7780: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a7780u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7784:
    // 0x1a7784: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
label_1a7788:
    if (ctx->pc == 0x1A7788u) {
        ctx->pc = 0x1A778Cu;
        goto label_1a778c;
    }
    ctx->pc = 0x1A7784u;
    {
        const bool branch_taken_0x1a7784 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a7784) {
            ctx->pc = 0x1A77A8u;
            goto label_1a77a8;
        }
    }
    ctx->pc = 0x1A778Cu;
label_1a778c:
    // 0x1a778c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a778cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a7790:
    // 0x1a7790: 0x3c050004  lui         $a1, 0x4
    ctx->pc = 0x1a7790u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4 << 16));
label_1a7794:
    // 0x1a7794: 0xc04b884  jal         func_12E210
label_1a7798:
    if (ctx->pc == 0x1A7798u) {
        ctx->pc = 0x1A779Cu;
        goto label_1a779c;
    }
    ctx->pc = 0x1A7794u;
    SET_GPR_U32(ctx, 31, 0x1A779Cu);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1A7794u, 0x1A779Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A779Cu;
label_1a779c:
    // 0x1a779c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a779cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a77a0:
    // 0x1a77a0: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
label_1a77a4:
    if (ctx->pc == 0x1A77A4u) {
        ctx->pc = 0x1A77A8u;
        goto label_1a77a8;
    }
    ctx->pc = 0x1A77A0u;
    {
        const bool branch_taken_0x1a77a0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a77a0) {
            ctx->pc = 0x1A77D0u;
            goto label_1a77d0;
        }
    }
    ctx->pc = 0x1A77A8u;
label_1a77a8:
    // 0x1a77a8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1a77a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1a77ac:
    // 0x1a77ac: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a77acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a77b0:
    // 0x1a77b0: 0xc069850  jal         func_1A6140
label_1a77b4:
    if (ctx->pc == 0x1A77B4u) {
        ctx->pc = 0x1A77B8u;
        goto label_1a77b8;
    }
    ctx->pc = 0x1A77B0u;
    SET_GPR_U32(ctx, 31, 0x1A77B8u);
    ctx->pc = 0x1A6140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6140u, 0x1A77B0u, 0x1A77B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A77B8u;
label_1a77b8:
    // 0x1a77b8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a77b8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a77bc:
    // 0x1a77bc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a77bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a77c0:
    // 0x1a77c0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a77c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a77c4:
    // 0x1a77c4: 0xc0863a8  jal         func_218EA0
label_1a77c8:
    if (ctx->pc == 0x1A77C8u) {
        ctx->pc = 0x1A77CCu;
        goto label_1a77cc;
    }
    ctx->pc = 0x1A77C4u;
    SET_GPR_U32(ctx, 31, 0x1A77CCu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A77C4u, 0x1A77CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A77CCu;
label_1a77cc:
    // 0x1a77cc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a77ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a77d0:
    // 0x1a77d0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a77d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a77d4:
    // 0x1a77d4: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x1a77d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
label_1a77d8:
    // 0x1a77d8: 0xc04b884  jal         func_12E210
label_1a77dc:
    if (ctx->pc == 0x1A77DCu) {
        ctx->pc = 0x1A77E0u;
        goto label_1a77e0;
    }
    ctx->pc = 0x1A77D8u;
    SET_GPR_U32(ctx, 31, 0x1A77E0u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1A77D8u, 0x1A77E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A77E0u;
label_1a77e0:
    // 0x1a77e0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a77e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a77e4:
    // 0x1a77e4: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
label_1a77e8:
    if (ctx->pc == 0x1A77E8u) {
        ctx->pc = 0x1A77ECu;
        goto label_1a77ec;
    }
    ctx->pc = 0x1A77E4u;
    {
        const bool branch_taken_0x1a77e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a77e4) {
            ctx->pc = 0x1A780Cu;
            goto label_1a780c;
        }
    }
    ctx->pc = 0x1A77ECu;
label_1a77ec:
    // 0x1a77ec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a77ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a77f0:
    // 0x1a77f0: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x1a77f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
label_1a77f4:
    // 0x1a77f4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a77f4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a77f8:
    // 0x1a77f8: 0xc04b884  jal         func_12E210
label_1a77fc:
    if (ctx->pc == 0x1A77FCu) {
        ctx->pc = 0x1A7800u;
        goto label_1a7800;
    }
    ctx->pc = 0x1A77F8u;
    SET_GPR_U32(ctx, 31, 0x1A7800u);
    ctx->pc = 0x12E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E210u, 0x1A77F8u, 0x1A7800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7800u;
label_1a7800:
    // 0x1a7800: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a7800u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7804:
    // 0x1a7804: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
label_1a7808:
    if (ctx->pc == 0x1A7808u) {
        ctx->pc = 0x1A780Cu;
        goto label_1a780c;
    }
    ctx->pc = 0x1A7804u;
    {
        const bool branch_taken_0x1a7804 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7804) {
            ctx->pc = 0x1A7834u;
            goto label_1a7834;
        }
    }
    ctx->pc = 0x1A780Cu;
label_1a780c:
    // 0x1a780c: 0x2402fff6  addiu       $v0, $zero, -0xA
    ctx->pc = 0x1a780cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
label_1a7810:
    // 0x1a7810: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a7810u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7814:
    // 0x1a7814: 0xc069850  jal         func_1A6140
label_1a7818:
    if (ctx->pc == 0x1A7818u) {
        ctx->pc = 0x1A781Cu;
        goto label_1a781c;
    }
    ctx->pc = 0x1A7814u;
    SET_GPR_U32(ctx, 31, 0x1A781Cu);
    ctx->pc = 0x1A6140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6140u, 0x1A7814u, 0x1A781Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A781Cu;
label_1a781c:
    // 0x1a781c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a781cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7820:
    // 0x1a7820: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a7820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a7824:
    // 0x1a7824: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a7824u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7828:
    // 0x1a7828: 0xc0863a8  jal         func_218EA0
label_1a782c:
    if (ctx->pc == 0x1A782Cu) {
        ctx->pc = 0x1A7830u;
        goto label_1a7830;
    }
    ctx->pc = 0x1A7828u;
    SET_GPR_U32(ctx, 31, 0x1A7830u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A7828u, 0x1A7830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7830u;
label_1a7830:
    // 0x1a7830: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a7830u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7834:
    // 0x1a7834: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a7834u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a7838:
    // 0x1a7838: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1a7838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1a783c:
    // 0x1a783c: 0xc04b85c  jal         func_12E170
label_1a7840:
    if (ctx->pc == 0x1A7840u) {
        ctx->pc = 0x1A7844u;
        goto label_1a7844;
    }
    ctx->pc = 0x1A783Cu;
    SET_GPR_U32(ctx, 31, 0x1A7844u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1A783Cu, 0x1A7844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7844u;
label_1a7844:
    // 0x1a7844: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a7844u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7848:
    // 0x1a7848: 0x10a0001a  beqz        $a1, . + 4 + (0x1A << 2)
label_1a784c:
    if (ctx->pc == 0x1A784Cu) {
        ctx->pc = 0x1A7850u;
        goto label_1a7850;
    }
    ctx->pc = 0x1A7848u;
    {
        const bool branch_taken_0x1a7848 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7848) {
            ctx->pc = 0x1A78B4u;
            goto label_1a78b4;
        }
    }
    ctx->pc = 0x1A7850u;
label_1a7850:
    // 0x1a7850: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a7850u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a7854:
    // 0x1a7854: 0xc0863a8  jal         func_218EA0
label_1a7858:
    if (ctx->pc == 0x1A7858u) {
        ctx->pc = 0x1A785Cu;
        goto label_1a785c;
    }
    ctx->pc = 0x1A7854u;
    SET_GPR_U32(ctx, 31, 0x1A785Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A7854u, 0x1A785Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A785Cu;
label_1a785c:
    // 0x1a785c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a785cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7860:
    // 0x1a7860: 0x3c050179  lui         $a1, 0x179
    ctx->pc = 0x1a7860u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)377 << 16));
label_1a7864:
    // 0x1a7864: 0x34a67000  ori         $a2, $a1, 0x7000
    ctx->pc = 0x1a7864u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28672);
label_1a7868:
    // 0x1a7868: 0x3c030179  lui         $v1, 0x179
    ctx->pc = 0x1a7868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)377 << 16));
label_1a786c:
    // 0x1a786c: 0x34676000  ori         $a3, $v1, 0x6000
    ctx->pc = 0x1a786cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24576);
label_1a7870:
    // 0x1a7870: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a7870u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a7874:
    // 0x1a7874: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1a7874u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a7878:
    // 0x1a7878: 0xc057a6c  jal         func_15E9B0
label_1a787c:
    if (ctx->pc == 0x1A787Cu) {
        ctx->pc = 0x1A7880u;
        goto label_1a7880;
    }
    ctx->pc = 0x1A7878u;
    SET_GPR_U32(ctx, 31, 0x1A7880u);
    ctx->pc = 0x15E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E9B0u, 0x1A7878u, 0x1A7880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7880u;
label_1a7880:
    // 0x1a7880: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a7880u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7884:
    // 0x1a7884: 0x93858a78  lbu         $a1, -0x7588($gp)
    ctx->pc = 0x1a7884u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a7888:
    // 0x1a7888: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1a7888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a788c:
    // 0x1a788c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a788cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a7890:
    // 0x1a7890: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x1a7890u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a7894:
    // 0x1a7894: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x1a7894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1a7898:
    // 0x1a7898: 0xc057aa8  jal         func_15EAA0
label_1a789c:
    if (ctx->pc == 0x1A789Cu) {
        ctx->pc = 0x1A78A0u;
        goto label_1a78a0;
    }
    ctx->pc = 0x1A7898u;
    SET_GPR_U32(ctx, 31, 0x1A78A0u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x1A7898u, 0x1A78A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A78A0u;
label_1a78a0:
    // 0x1a78a0: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a78a0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a78a4:
    // 0x1a78a4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1a78a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a78a8:
    // 0x1a78a8: 0xa3848a6c  sb          $a0, -0x7594($gp)
    ctx->pc = 0x1a78a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937196), (uint8_t)GPR_U32(ctx, 4));
label_1a78ac:
    // 0x1a78ac: 0x100004bb  b           . + 4 + (0x4BB << 2)
label_1a78b0:
    if (ctx->pc == 0x1A78B0u) {
        ctx->pc = 0x1A78B4u;
        goto label_1a78b4;
    }
    ctx->pc = 0x1A78ACu;
    {
        const bool branch_taken_0x1a78ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a78ac) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A78B4u;
label_1a78b4:
    // 0x1a78b4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a78b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a78b8:
    // 0x1a78b8: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1a78b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1a78bc:
    // 0x1a78bc: 0xc04b85c  jal         func_12E170
label_1a78c0:
    if (ctx->pc == 0x1A78C0u) {
        ctx->pc = 0x1A78C4u;
        goto label_1a78c4;
    }
    ctx->pc = 0x1A78BCu;
    SET_GPR_U32(ctx, 31, 0x1A78C4u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1A78BCu, 0x1A78C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A78C4u;
label_1a78c4:
    // 0x1a78c4: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1a78c4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a78c8:
    // 0x1a78c8: 0x10e004b4  beqz        $a3, . + 4 + (0x4B4 << 2)
label_1a78cc:
    if (ctx->pc == 0x1A78CCu) {
        ctx->pc = 0x1A78D0u;
        goto label_1a78d0;
    }
    ctx->pc = 0x1A78C8u;
    {
        const bool branch_taken_0x1a78c8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a78c8) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A78D0u;
label_1a78d0:
    // 0x1a78d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a78d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a78d4:
    // 0x1a78d4: 0xc0863a8  jal         func_218EA0
label_1a78d8:
    if (ctx->pc == 0x1A78D8u) {
        ctx->pc = 0x1A78DCu;
        goto label_1a78dc;
    }
    ctx->pc = 0x1A78D4u;
    SET_GPR_U32(ctx, 31, 0x1A78DCu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A78D4u, 0x1A78DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A78DCu;
label_1a78dc:
    // 0x1a78dc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a78dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a78e0:
    // 0x1a78e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a78e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a78e4:
    // 0x1a78e4: 0xa3848a6c  sb          $a0, -0x7594($gp)
    ctx->pc = 0x1a78e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937196), (uint8_t)GPR_U32(ctx, 4));
label_1a78e8:
    // 0x1a78e8: 0x3c03c380  lui         $v1, 0xC380
    ctx->pc = 0x1a78e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50048 << 16));
label_1a78ec:
    // 0x1a78ec: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1a78ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a78f0:
    // 0x1a78f0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1a78f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a78f4:
    // 0x1a78f4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1a78f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a78f8:
    // 0x1a78f8: 0x24140005  addiu       $s4, $zero, 0x5
    ctx->pc = 0x1a78f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a78fc:
    // 0x1a78fc: 0x72802628  paddub      $a0, $s4, $zero
    ctx->pc = 0x1a78fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_1a7900:
    // 0x1a7900: 0xc0573cc  jal         func_15CF30
label_1a7904:
    if (ctx->pc == 0x1A7904u) {
        ctx->pc = 0x1A7908u;
        goto label_1a7908;
    }
    ctx->pc = 0x1A7900u;
    SET_GPR_U32(ctx, 31, 0x1A7908u);
    ctx->pc = 0x15CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CF30u, 0x1A7900u, 0x1A7908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7908u;
label_1a7908:
    // 0x1a7908: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a7908u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a790c:
    // 0x1a790c: 0x97848a80  lhu         $a0, -0x7580($gp)
    ctx->pc = 0x1a790cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
label_1a7910:
    // 0x1a7910: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x1a7910u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1a7914:
    // 0x1a7914: 0x93838a88  lbu         $v1, -0x7578($gp)
    ctx->pc = 0x1a7914u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
label_1a7918:
    // 0x1a7918: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a7918u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a791c:
    // 0x1a791c: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1a791cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_1a7920:
    // 0x1a7920: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1a7920u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1a7924:
    // 0x1a7924: 0x93848a88  lbu         $a0, -0x7578($gp)
    ctx->pc = 0x1a7924u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
label_1a7928:
    // 0x1a7928: 0xc0692bc  jal         func_1A4AF0
label_1a792c:
    if (ctx->pc == 0x1A792Cu) {
        ctx->pc = 0x1A7930u;
        goto label_1a7930;
    }
    ctx->pc = 0x1A7928u;
    SET_GPR_U32(ctx, 31, 0x1A7930u);
    ctx->pc = 0x1A4AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4AF0u, 0x1A7928u, 0x1A7930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7930u;
label_1a7930:
    // 0x1a7930: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a7930u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7934:
    // 0x1a7934: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a7934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a7938:
    // 0x1a7938: 0xa38380b0  sb          $v1, -0x7F50($gp)
    ctx->pc = 0x1a7938u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934704), (uint8_t)GPR_U32(ctx, 3));
label_1a793c:
    // 0x1a793c: 0x10000497  b           . + 4 + (0x497 << 2)
label_1a7940:
    if (ctx->pc == 0x1A7940u) {
        ctx->pc = 0x1A7944u;
        goto label_1a7944;
    }
    ctx->pc = 0x1A793Cu;
    {
        const bool branch_taken_0x1a793c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a793c) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A7944u;
label_1a7944:
    // 0x1a7944: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a7944u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a7948:
    // 0x1a7948: 0xc057b88  jal         func_15EE20
label_1a794c:
    if (ctx->pc == 0x1A794Cu) {
        ctx->pc = 0x1A7950u;
        goto label_1a7950;
    }
    ctx->pc = 0x1A7948u;
    SET_GPR_U32(ctx, 31, 0x1A7950u);
    ctx->pc = 0x15EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EE20u, 0x1A7948u, 0x1A7950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7950u;
label_1a7950:
    // 0x1a7950: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a7950u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7954:
    // 0x1a7954: 0x14600491  bnez        $v1, . + 4 + (0x491 << 2)
label_1a7958:
    if (ctx->pc == 0x1A7958u) {
        ctx->pc = 0x1A795Cu;
        goto label_1a795c;
    }
    ctx->pc = 0x1A7954u;
    {
        const bool branch_taken_0x1a7954 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a7954) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A795Cu;
label_1a795c:
    // 0x1a795c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1a795cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_1a7960:
    // 0x1a7960: 0x24a2a380  addiu       $v0, $a1, -0x5C80
    ctx->pc = 0x1a7960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943616));
label_1a7964:
    // 0x1a7964: 0x7040a628  paddub      $s4, $v0, $zero
    ctx->pc = 0x1a7964u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7968:
    // 0x1a7968: 0x97828a80  lhu         $v0, -0x7580($gp)
    ctx->pc = 0x1a7968u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
label_1a796c:
    // 0x1a796c: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1a796cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a7970:
    // 0x1a7970: 0x93848a88  lbu         $a0, -0x7578($gp)
    ctx->pc = 0x1a7970u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
label_1a7974:
    // 0x1a7974: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1a7974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1a7978:
    // 0x1a7978: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x1a7978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_1a797c:
    // 0x1a797c: 0x97858a7c  lhu         $a1, -0x7584($gp)
    ctx->pc = 0x1a797cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937212)));
label_1a7980:
    // 0x1a7980: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x1a7980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_1a7984:
    // 0x1a7984: 0x821823  subu        $v1, $a0, $v0
    ctx->pc = 0x1a7984u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1a7988:
    // 0x1a7988: 0x2831021  addu        $v0, $s4, $v1
    ctx->pc = 0x1a7988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
label_1a798c:
    // 0x1a798c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1a798cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1a7990:
    // 0x1a7990: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1a7990u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a7994:
    // 0x1a7994: 0x70a08e28  paddub      $s1, $a1, $zero
    ctx->pc = 0x1a7994u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1a7998:
    // 0x1a7998: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a7998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a799c:
    // 0x1a799c: 0x90263de8  lbu         $a2, 0x3DE8($at)
    ctx->pc = 0x1a799cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 15848)));
label_1a79a0:
    // 0x1a79a0: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x1a79a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_1a79a4:
    // 0x1a79a4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1a79a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1a79a8:
    // 0x1a79a8: 0x14430097  bne         $v0, $v1, . + 4 + (0x97 << 2)
label_1a79ac:
    if (ctx->pc == 0x1A79ACu) {
        ctx->pc = 0x1A79B0u;
        goto label_1a79b0;
    }
    ctx->pc = 0x1A79A8u;
    {
        const bool branch_taken_0x1a79a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a79a8) {
            ctx->pc = 0x1A7C08u;
            goto label_1a7c08;
        }
    }
    ctx->pc = 0x1A79B0u;
label_1a79b0:
    // 0x1a79b0: 0x93928a74  lbu         $s2, -0x758C($gp)
    ctx->pc = 0x1a79b0u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a79b4:
    // 0x1a79b4: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1a79b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a79b8:
    // 0x1a79b8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a79b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a79bc:
    // 0x1a79bc: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
label_1a79c0:
    if (ctx->pc == 0x1A79C0u) {
        ctx->pc = 0x1A79C4u;
        goto label_1a79c4;
    }
    ctx->pc = 0x1A79BCu;
    {
        const bool branch_taken_0x1a79bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a79bc) {
            ctx->pc = 0x1A79D4u;
            goto label_1a79d4;
        }
    }
    ctx->pc = 0x1A79C4u;
label_1a79c4:
    // 0x1a79c4: 0x93838a78  lbu         $v1, -0x7588($gp)
    ctx->pc = 0x1a79c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a79c8:
    // 0x1a79c8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a79c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a79cc:
    // 0x1a79cc: 0x10600035  beqz        $v1, . + 4 + (0x35 << 2)
label_1a79d0:
    if (ctx->pc == 0x1A79D0u) {
        ctx->pc = 0x1A79D4u;
        goto label_1a79d4;
    }
    ctx->pc = 0x1A79CCu;
    {
        const bool branch_taken_0x1a79cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a79cc) {
            ctx->pc = 0x1A7AA4u;
            goto label_1a7aa4;
        }
    }
    ctx->pc = 0x1A79D4u;
label_1a79d4:
    // 0x1a79d4: 0x93838a74  lbu         $v1, -0x758C($gp)
    ctx->pc = 0x1a79d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a79d8:
    // 0x1a79d8: 0x307700ff  andi        $s7, $v1, 0xFF
    ctx->pc = 0x1a79d8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a79dc:
    // 0x1a79dc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a79dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a79e0:
    // 0x1a79e0: 0x16e40009  bne         $s7, $a0, . + 4 + (0x9 << 2)
label_1a79e4:
    if (ctx->pc == 0x1A79E4u) {
        ctx->pc = 0x1A79E8u;
        goto label_1a79e8;
    }
    ctx->pc = 0x1A79E0u;
    {
        const bool branch_taken_0x1a79e0 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a79e0) {
            ctx->pc = 0x1A7A08u;
            goto label_1a7a08;
        }
    }
    ctx->pc = 0x1A79E8u;
label_1a79e8:
    // 0x1a79e8: 0x93838a78  lbu         $v1, -0x7588($gp)
    ctx->pc = 0x1a79e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a79ec:
    // 0x1a79ec: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a79ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a79f0:
    // 0x1a79f0: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
label_1a79f4:
    if (ctx->pc == 0x1A79F4u) {
        ctx->pc = 0x1A79F8u;
        goto label_1a79f8;
    }
    ctx->pc = 0x1A79F0u;
    {
        const bool branch_taken_0x1a79f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a79f0) {
            ctx->pc = 0x1A7A08u;
            goto label_1a7a08;
        }
    }
    ctx->pc = 0x1A79F8u;
label_1a79f8:
    // 0x1a79f8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a79f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a79fc:
    // 0x1a79fc: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x1a79fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_1a7a00:
    // 0x1a7a00: 0x14650028  bne         $v1, $a1, . + 4 + (0x28 << 2)
label_1a7a04:
    if (ctx->pc == 0x1A7A04u) {
        ctx->pc = 0x1A7A08u;
        goto label_1a7a08;
    }
    ctx->pc = 0x1A7A00u;
    {
        const bool branch_taken_0x1a7a00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1a7a00) {
            ctx->pc = 0x1A7AA4u;
            goto label_1a7aa4;
        }
    }
    ctx->pc = 0x1A7A08u;
label_1a7a08:
    // 0x1a7a08: 0x93868a74  lbu         $a2, -0x758C($gp)
    ctx->pc = 0x1a7a08u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a7a0c:
    // 0x1a7a0c: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x1a7a0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_1a7a10:
    // 0x1a7a10: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1a7a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1a7a14:
    // 0x1a7a14: 0x14830015  bne         $a0, $v1, . + 4 + (0x15 << 2)
label_1a7a18:
    if (ctx->pc == 0x1A7A18u) {
        ctx->pc = 0x1A7A1Cu;
        goto label_1a7a1c;
    }
    ctx->pc = 0x1A7A14u;
    {
        const bool branch_taken_0x1a7a14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a7a14) {
            ctx->pc = 0x1A7A6Cu;
            goto label_1a7a6c;
        }
    }
    ctx->pc = 0x1A7A1Cu;
label_1a7a1c:
    // 0x1a7a1c: 0x93838a78  lbu         $v1, -0x7588($gp)
    ctx->pc = 0x1a7a1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a7a20:
    // 0x1a7a20: 0x307e00ff  andi        $fp, $v1, 0xFF
    ctx->pc = 0x1a7a20u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a7a24:
    // 0x1a7a24: 0x17c00011  bnez        $fp, . + 4 + (0x11 << 2)
label_1a7a28:
    if (ctx->pc == 0x1A7A28u) {
        ctx->pc = 0x1A7A2Cu;
        goto label_1a7a2c;
    }
    ctx->pc = 0x1A7A24u;
    {
        const bool branch_taken_0x1a7a24 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a7a24) {
            ctx->pc = 0x1A7A6Cu;
            goto label_1a7a6c;
        }
    }
    ctx->pc = 0x1A7A2Cu;
label_1a7a2c:
    // 0x1a7a2c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a7a2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a7a30:
    // 0x1a7a30: 0x240500fd  addiu       $a1, $zero, 0xFD
    ctx->pc = 0x1a7a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
label_1a7a34:
    // 0x1a7a34: 0x1065001b  beq         $v1, $a1, . + 4 + (0x1B << 2)
label_1a7a38:
    if (ctx->pc == 0x1A7A38u) {
        ctx->pc = 0x1A7A3Cu;
        goto label_1a7a3c;
    }
    ctx->pc = 0x1A7A34u;
    {
        const bool branch_taken_0x1a7a34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a7a34) {
            ctx->pc = 0x1A7AA4u;
            goto label_1a7aa4;
        }
    }
    ctx->pc = 0x1A7A3Cu;
label_1a7a3c:
    // 0x1a7a3c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1a7a3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a7a40:
    // 0x1a7a40: 0x240300fc  addiu       $v1, $zero, 0xFC
    ctx->pc = 0x1a7a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
label_1a7a44:
    // 0x1a7a44: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
label_1a7a48:
    if (ctx->pc == 0x1A7A48u) {
        ctx->pc = 0x1A7A4Cu;
        goto label_1a7a4c;
    }
    ctx->pc = 0x1A7A44u;
    {
        const bool branch_taken_0x1a7a44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a7a44) {
            ctx->pc = 0x1A7AA4u;
            goto label_1a7aa4;
        }
    }
    ctx->pc = 0x1A7A4Cu;
label_1a7a4c:
    // 0x1a7a4c: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x1a7a4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a7a50:
    // 0x1a7a50: 0x24040058  addiu       $a0, $zero, 0x58
    ctx->pc = 0x1a7a50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_1a7a54:
    // 0x1a7a54: 0x10a40013  beq         $a1, $a0, . + 4 + (0x13 << 2)
label_1a7a58:
    if (ctx->pc == 0x1A7A58u) {
        ctx->pc = 0x1A7A5Cu;
        goto label_1a7a5c;
    }
    ctx->pc = 0x1A7A54u;
    {
        const bool branch_taken_0x1a7a54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1a7a54) {
            ctx->pc = 0x1A7AA4u;
            goto label_1a7aa4;
        }
    }
    ctx->pc = 0x1A7A5Cu;
label_1a7a5c:
    // 0x1a7a5c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a7a5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a7a60:
    // 0x1a7a60: 0x24050059  addiu       $a1, $zero, 0x59
    ctx->pc = 0x1a7a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
label_1a7a64:
    // 0x1a7a64: 0x1065000f  beq         $v1, $a1, . + 4 + (0xF << 2)
label_1a7a68:
    if (ctx->pc == 0x1A7A68u) {
        ctx->pc = 0x1A7A6Cu;
        goto label_1a7a6c;
    }
    ctx->pc = 0x1A7A64u;
    {
        const bool branch_taken_0x1a7a64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a7a64) {
            ctx->pc = 0x1A7AA4u;
            goto label_1a7aa4;
        }
    }
    ctx->pc = 0x1A7A6Cu;
label_1a7a6c:
    // 0x1a7a6c: 0x93848a74  lbu         $a0, -0x758C($gp)
    ctx->pc = 0x1a7a6cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a7a70:
    // 0x1a7a70: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x1a7a70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1a7a74:
    // 0x1a7a74: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1a7a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a7a78:
    // 0x1a7a78: 0x10c30006  beq         $a2, $v1, . + 4 + (0x6 << 2)
label_1a7a7c:
    if (ctx->pc == 0x1A7A7Cu) {
        ctx->pc = 0x1A7A80u;
        goto label_1a7a80;
    }
    ctx->pc = 0x1A7A78u;
    {
        const bool branch_taken_0x1a7a78 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a7a78) {
            ctx->pc = 0x1A7A94u;
            goto label_1a7a94;
        }
    }
    ctx->pc = 0x1A7A80u;
label_1a7a80:
    // 0x1a7a80: 0x93858a74  lbu         $a1, -0x758C($gp)
    ctx->pc = 0x1a7a80u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a7a84:
    // 0x1a7a84: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1a7a84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a7a88:
    // 0x1a7a88: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1a7a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a7a8c:
    // 0x1a7a8c: 0x14850031  bne         $a0, $a1, . + 4 + (0x31 << 2)
label_1a7a90:
    if (ctx->pc == 0x1A7A90u) {
        ctx->pc = 0x1A7A94u;
        goto label_1a7a94;
    }
    ctx->pc = 0x1A7A8Cu;
    {
        const bool branch_taken_0x1a7a8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x1a7a8c) {
            ctx->pc = 0x1A7B54u;
            goto label_1a7b54;
        }
    }
    ctx->pc = 0x1A7A94u;
label_1a7a94:
    // 0x1a7a94: 0x93858a78  lbu         $a1, -0x7588($gp)
    ctx->pc = 0x1a7a94u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a7a98:
    // 0x1a7a98: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1a7a98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a7a9c:
    // 0x1a7a9c: 0x1480002d  bnez        $a0, . + 4 + (0x2D << 2)
label_1a7aa0:
    if (ctx->pc == 0x1A7AA0u) {
        ctx->pc = 0x1A7AA4u;
        goto label_1a7aa4;
    }
    ctx->pc = 0x1A7A9Cu;
    {
        const bool branch_taken_0x1a7a9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a7a9c) {
            ctx->pc = 0x1A7B54u;
            goto label_1a7b54;
        }
    }
    ctx->pc = 0x1A7AA4u;
label_1a7aa4:
    // 0x1a7aa4: 0x3c06c388  lui         $a2, 0xC388
    ctx->pc = 0x1a7aa4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)50056 << 16));
label_1a7aa8:
    // 0x1a7aa8: 0x44866000  mtc1        $a2, $f12
    ctx->pc = 0x1a7aa8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a7aac:
    // 0x1a7aac: 0x3c054320  lui         $a1, 0x4320
    ctx->pc = 0x1a7aacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17184 << 16));
label_1a7ab0:
    // 0x1a7ab0: 0x44856800  mtc1        $a1, $f13
    ctx->pc = 0x1a7ab0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a7ab4:
    // 0x1a7ab4: 0x3c0547c3  lui         $a1, 0x47C3
    ctx->pc = 0x1a7ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18371 << 16));
label_1a7ab8:
    // 0x1a7ab8: 0x34a44e80  ori         $a0, $a1, 0x4E80
    ctx->pc = 0x1a7ab8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20096);
label_1a7abc:
    // 0x1a7abc: 0x44847000  mtc1        $a0, $f14
    ctx->pc = 0x1a7abcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a7ac0:
    // 0x1a7ac0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a7ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a7ac4:
    // 0x1a7ac4: 0xc057340  jal         func_15CD00
label_1a7ac8:
    if (ctx->pc == 0x1A7AC8u) {
        ctx->pc = 0x1A7ACCu;
        goto label_1a7acc;
    }
    ctx->pc = 0x1A7AC4u;
    SET_GPR_U32(ctx, 31, 0x1A7ACCu);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1A7AC4u, 0x1A7ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7ACCu;
label_1a7acc:
    // 0x1a7acc: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a7accu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7ad0:
    // 0x1a7ad0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1a7ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a7ad4:
    // 0x1a7ad4: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1a7ad4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1a7ad8:
    // 0x1a7ad8: 0xc057154  jal         func_15C550
label_1a7adc:
    if (ctx->pc == 0x1A7ADCu) {
        ctx->pc = 0x1A7AE0u;
        goto label_1a7ae0;
    }
    ctx->pc = 0x1A7AD8u;
    SET_GPR_U32(ctx, 31, 0x1A7AE0u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x1A7AD8u, 0x1A7AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7AE0u;
label_1a7ae0:
    // 0x1a7ae0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a7ae0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7ae4:
    // 0x1a7ae4: 0x3c02c200  lui         $v0, 0xC200
    ctx->pc = 0x1a7ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49664 << 16));
label_1a7ae8:
    // 0x1a7ae8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a7ae8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1a7aec:
    // 0x1a7aec: 0x93848a88  lbu         $a0, -0x7578($gp)
    ctx->pc = 0x1a7aecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
label_1a7af0:
    // 0x1a7af0: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
label_1a7af4:
    if (ctx->pc == 0x1A7AF4u) {
        ctx->pc = 0x1A7AF8u;
        goto label_1a7af8;
    }
    ctx->pc = 0x1A7AF0u;
    {
        const bool branch_taken_0x1a7af0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1a7af0) {
            ctx->pc = 0x1A7B0Cu;
            goto label_1a7b0c;
        }
    }
    ctx->pc = 0x1A7AF8u;
label_1a7af8:
    // 0x1a7af8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1a7af8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a7afc:
    // 0x1a7afc: 0x0  nop
    ctx->pc = 0x1a7afcu;
    // NOP
label_1a7b00:
    // 0x1a7b00: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a7b00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1a7b04:
    // 0x1a7b04: 0x10000008  b           . + 4 + (0x8 << 2)
label_1a7b08:
    if (ctx->pc == 0x1A7B08u) {
        ctx->pc = 0x1A7B0Cu;
        goto label_1a7b0c;
    }
    ctx->pc = 0x1A7B04u;
    {
        const bool branch_taken_0x1a7b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7b04) {
            ctx->pc = 0x1A7B28u;
            goto label_1a7b28;
        }
    }
    ctx->pc = 0x1A7B0Cu;
label_1a7b0c:
    // 0x1a7b0c: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x1a7b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
label_1a7b10:
    // 0x1a7b10: 0x30860001  andi        $a2, $a0, 0x1
    ctx->pc = 0x1a7b10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_1a7b14:
    // 0x1a7b14: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x1a7b14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
label_1a7b18:
    // 0x1a7b18: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1a7b18u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a7b1c:
    // 0x1a7b1c: 0x0  nop
    ctx->pc = 0x1a7b1cu;
    // NOP
label_1a7b20:
    // 0x1a7b20: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a7b20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1a7b24:
    // 0x1a7b24: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1a7b24u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1a7b28:
    // 0x1a7b28: 0x46000b42  mul.s       $f13, $f1, $f0
    ctx->pc = 0x1a7b28u;
    ctx->f[13] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_1a7b2c:
    // 0x1a7b2c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a7b2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a7b30:
    // 0x1a7b30: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1a7b30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a7b34:
    // 0x1a7b34: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a7b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a7b38:
    // 0x1a7b38: 0xc0573cc  jal         func_15CF30
label_1a7b3c:
    if (ctx->pc == 0x1A7B3Cu) {
        ctx->pc = 0x1A7B40u;
        goto label_1a7b40;
    }
    ctx->pc = 0x1A7B38u;
    SET_GPR_U32(ctx, 31, 0x1A7B40u);
    ctx->pc = 0x15CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CF30u, 0x1A7B38u, 0x1A7B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7B40u;
label_1a7b40:
    // 0x1a7b40: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a7b40u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7b44:
    // 0x1a7b44: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a7b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a7b48:
    // 0x1a7b48: 0xa3848a6c  sb          $a0, -0x7594($gp)
    ctx->pc = 0x1a7b48u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937196), (uint8_t)GPR_U32(ctx, 4));
label_1a7b4c:
    // 0x1a7b4c: 0x10000413  b           . + 4 + (0x413 << 2)
label_1a7b50:
    if (ctx->pc == 0x1A7B50u) {
        ctx->pc = 0x1A7B54u;
        goto label_1a7b54;
    }
    ctx->pc = 0x1A7B4Cu;
    {
        const bool branch_taken_0x1a7b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7b4c) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A7B54u;
label_1a7b54:
    // 0x1a7b54: 0x3c02c388  lui         $v0, 0xC388
    ctx->pc = 0x1a7b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50056 << 16));
label_1a7b58:
    // 0x1a7b58: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a7b58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a7b5c:
    // 0x1a7b5c: 0x3c074320  lui         $a3, 0x4320
    ctx->pc = 0x1a7b5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17184 << 16));
label_1a7b60:
    // 0x1a7b60: 0x44876800  mtc1        $a3, $f13
    ctx->pc = 0x1a7b60u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a7b64:
    // 0x1a7b64: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1a7b64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
label_1a7b68:
    // 0x1a7b68: 0x34424e80  ori         $v0, $v0, 0x4E80
    ctx->pc = 0x1a7b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20096);
label_1a7b6c:
    // 0x1a7b6c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a7b6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a7b70:
    // 0x1a7b70: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1a7b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a7b74:
    // 0x1a7b74: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a7b74u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7b78:
    // 0x1a7b78: 0xc057340  jal         func_15CD00
label_1a7b7c:
    if (ctx->pc == 0x1A7B7Cu) {
        ctx->pc = 0x1A7B80u;
        goto label_1a7b80;
    }
    ctx->pc = 0x1A7B78u;
    SET_GPR_U32(ctx, 31, 0x1A7B80u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1A7B78u, 0x1A7B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7B80u;
label_1a7b80:
    // 0x1a7b80: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a7b80u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7b84:
    // 0x1a7b84: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x1a7b84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a7b88:
    // 0x1a7b88: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x1a7b88u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
label_1a7b8c:
    // 0x1a7b8c: 0xc057154  jal         func_15C550
label_1a7b90:
    if (ctx->pc == 0x1A7B90u) {
        ctx->pc = 0x1A7B94u;
        goto label_1a7b94;
    }
    ctx->pc = 0x1A7B8Cu;
    SET_GPR_U32(ctx, 31, 0x1A7B94u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x1A7B8Cu, 0x1A7B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7B94u;
label_1a7b94:
    // 0x1a7b94: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a7b94u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7b98:
    // 0x1a7b98: 0x3c04c200  lui         $a0, 0xC200
    ctx->pc = 0x1a7b98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49664 << 16));
label_1a7b9c:
    // 0x1a7b9c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1a7b9cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1a7ba0:
    // 0x1a7ba0: 0x93858a88  lbu         $a1, -0x7578($gp)
    ctx->pc = 0x1a7ba0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
label_1a7ba4:
    // 0x1a7ba4: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
label_1a7ba8:
    if (ctx->pc == 0x1A7BA8u) {
        ctx->pc = 0x1A7BACu;
        goto label_1a7bac;
    }
    ctx->pc = 0x1A7BA4u;
    {
        const bool branch_taken_0x1a7ba4 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x1a7ba4) {
            ctx->pc = 0x1A7BC0u;
            goto label_1a7bc0;
        }
    }
    ctx->pc = 0x1A7BACu;
label_1a7bac:
    // 0x1a7bac: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1a7bacu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a7bb0:
    // 0x1a7bb0: 0x0  nop
    ctx->pc = 0x1a7bb0u;
    // NOP
label_1a7bb4:
    // 0x1a7bb4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a7bb4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1a7bb8:
    // 0x1a7bb8: 0x10000008  b           . + 4 + (0x8 << 2)
label_1a7bbc:
    if (ctx->pc == 0x1A7BBCu) {
        ctx->pc = 0x1A7BC0u;
        goto label_1a7bc0;
    }
    ctx->pc = 0x1A7BB8u;
    {
        const bool branch_taken_0x1a7bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7bb8) {
            ctx->pc = 0x1A7BDCu;
            goto label_1a7bdc;
        }
    }
    ctx->pc = 0x1A7BC0u;
label_1a7bc0:
    // 0x1a7bc0: 0x53042  srl         $a2, $a1, 1
    ctx->pc = 0x1a7bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
label_1a7bc4:
    // 0x1a7bc4: 0x30a70001  andi        $a3, $a1, 0x1
    ctx->pc = 0x1a7bc4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_1a7bc8:
    // 0x1a7bc8: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1a7bc8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
label_1a7bcc:
    // 0x1a7bcc: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1a7bccu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a7bd0:
    // 0x1a7bd0: 0x0  nop
    ctx->pc = 0x1a7bd0u;
    // NOP
label_1a7bd4:
    // 0x1a7bd4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a7bd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1a7bd8:
    // 0x1a7bd8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1a7bd8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1a7bdc:
    // 0x1a7bdc: 0x46000b42  mul.s       $f13, $f1, $f0
    ctx->pc = 0x1a7bdcu;
    ctx->f[13] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_1a7be0:
    // 0x1a7be0: 0x3c174380  lui         $s7, 0x4380
    ctx->pc = 0x1a7be0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)17280 << 16));
label_1a7be4:
    // 0x1a7be4: 0x44976000  mtc1        $s7, $f12
    ctx->pc = 0x1a7be4u;
    { uint32_t bits = GPR_U32(ctx, 23); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a7be8:
    // 0x1a7be8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1a7be8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a7bec:
    // 0x1a7bec: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a7becu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a7bf0:
    // 0x1a7bf0: 0xc0573cc  jal         func_15CF30
label_1a7bf4:
    if (ctx->pc == 0x1A7BF4u) {
        ctx->pc = 0x1A7BF8u;
        goto label_1a7bf8;
    }
    ctx->pc = 0x1A7BF0u;
    SET_GPR_U32(ctx, 31, 0x1A7BF8u);
    ctx->pc = 0x15CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CF30u, 0x1A7BF0u, 0x1A7BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7BF8u;
label_1a7bf8:
    // 0x1a7bf8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a7bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a7bfc:
    // 0x1a7bfc: 0xa3838a6c  sb          $v1, -0x7594($gp)
    ctx->pc = 0x1a7bfcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937196), (uint8_t)GPR_U32(ctx, 3));
label_1a7c00:
    // 0x1a7c00: 0x100003e6  b           . + 4 + (0x3E6 << 2)
label_1a7c04:
    if (ctx->pc == 0x1A7C04u) {
        ctx->pc = 0x1A7C08u;
        goto label_1a7c08;
    }
    ctx->pc = 0x1A7C00u;
    {
        const bool branch_taken_0x1a7c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7c00) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A7C08u;
label_1a7c08:
    // 0x1a7c08: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a7c08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a7c0c:
    // 0x1a7c0c: 0x90243de8  lbu         $a0, 0x3DE8($at)
    ctx->pc = 0x1a7c0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 15848)));
label_1a7c10:
    // 0x1a7c10: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1a7c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1a7c14:
    // 0x1a7c14: 0x14400105  bnez        $v0, . + 4 + (0x105 << 2)
label_1a7c18:
    if (ctx->pc == 0x1A7C18u) {
        ctx->pc = 0x1A7C1Cu;
        goto label_1a7c1c;
    }
    ctx->pc = 0x1A7C14u;
    {
        const bool branch_taken_0x1a7c14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a7c14) {
            ctx->pc = 0x1A802Cu;
            goto label_1a802c;
        }
    }
    ctx->pc = 0x1A7C1Cu;
label_1a7c1c:
    // 0x1a7c1c: 0x97848a80  lhu         $a0, -0x7580($gp)
    ctx->pc = 0x1a7c1cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
label_1a7c20:
    // 0x1a7c20: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x1a7c20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1a7c24:
    // 0x1a7c24: 0x97868a7c  lhu         $a2, -0x7584($gp)
    ctx->pc = 0x1a7c24u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937212)));
label_1a7c28:
    // 0x1a7c28: 0x30c7ffff  andi        $a3, $a2, 0xFFFF
    ctx->pc = 0x1a7c28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_1a7c2c:
    // 0x1a7c2c: 0xa71023  subu        $v0, $a1, $a3
    ctx->pc = 0x1a7c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
label_1a7c30:
    // 0x1a7c30: 0x93838a88  lbu         $v1, -0x7578($gp)
    ctx->pc = 0x1a7c30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
label_1a7c34:
    // 0x1a7c34: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a7c34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a7c38:
    // 0x1a7c38: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a7c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1a7c3c:
    // 0x1a7c3c: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x1a7c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1a7c40:
    // 0x1a7c40: 0x3c51021  addu        $v0, $fp, $a1
    ctx->pc = 0x1a7c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 5)));
label_1a7c44:
    // 0x1a7c44: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x1a7c44u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_1a7c48:
    // 0x1a7c48: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x1a7c48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1a7c4c:
    // 0x1a7c4c: 0x838680b0  lb          $a2, -0x7F50($gp)
    ctx->pc = 0x1a7c4cu;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934704)));
label_1a7c50:
    // 0x1a7c50: 0x63e3c  dsll32      $a3, $a2, 24
    ctx->pc = 0x1a7c50u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) << (32 + 24));
label_1a7c54:
    // 0x1a7c54: 0x73e3f  dsra32      $a3, $a3, 24
    ctx->pc = 0x1a7c54u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 24));
label_1a7c58:
    // 0x1a7c58: 0xe51018  mult        $v0, $a3, $a1
    ctx->pc = 0x1a7c58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1a7c5c:
    // 0x1a7c5c: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x1a7c5cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a7c60:
    // 0x1a7c60: 0x3276ffff  andi        $s6, $s3, 0xFFFF
    ctx->pc = 0x1a7c60u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
label_1a7c64:
    // 0x1a7c64: 0x93828a78  lbu         $v0, -0x7588($gp)
    ctx->pc = 0x1a7c64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a7c68:
    // 0x1a7c68: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a7c68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a7c6c:
    // 0x1a7c6c: 0x148000d7  bnez        $a0, . + 4 + (0xD7 << 2)
label_1a7c70:
    if (ctx->pc == 0x1A7C70u) {
        ctx->pc = 0x1A7C74u;
        goto label_1a7c74;
    }
    ctx->pc = 0x1A7C6Cu;
    {
        const bool branch_taken_0x1a7c6c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a7c6c) {
            ctx->pc = 0x1A7FCCu;
            goto label_1a7fcc;
        }
    }
    ctx->pc = 0x1A7C74u;
label_1a7c74:
    // 0x1a7c74: 0x32c2ffff  andi        $v0, $s6, 0xFFFF
    ctx->pc = 0x1a7c74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
label_1a7c78:
    // 0x1a7c78: 0x8f848974  lw          $a0, -0x768C($gp)
    ctx->pc = 0x1a7c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936948)));
label_1a7c7c:
    // 0x1a7c7c: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x1a7c7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_1a7c80:
    // 0x1a7c80: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
label_1a7c84:
    if (ctx->pc == 0x1A7C84u) {
        ctx->pc = 0x1A7C88u;
        goto label_1a7c88;
    }
    ctx->pc = 0x1A7C80u;
    {
        const bool branch_taken_0x1a7c80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7c80) {
            ctx->pc = 0x1A7CE0u;
            goto label_1a7ce0;
        }
    }
    ctx->pc = 0x1A7C88u;
label_1a7c88:
    // 0x1a7c88: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a7c88u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a7c8c:
    // 0x1a7c8c: 0xc054cb8  jal         func_1532E0
label_1a7c90:
    if (ctx->pc == 0x1A7C90u) {
        ctx->pc = 0x1A7C94u;
        goto label_1a7c94;
    }
    ctx->pc = 0x1A7C8Cu;
    SET_GPR_U32(ctx, 31, 0x1A7C94u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1A7C8Cu, 0x1A7C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7C94u;
label_1a7c94:
    // 0x1a7c94: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a7c94u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7c98:
    // 0x1a7c98: 0x93868a74  lbu         $a2, -0x758C($gp)
    ctx->pc = 0x1a7c98u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a7c9c:
    // 0x1a7c9c: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x1a7c9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_1a7ca0:
    // 0x1a7ca0: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x1a7ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
label_1a7ca4:
    // 0x1a7ca4: 0x3c050024  lui         $a1, 0x24
    ctx->pc = 0x1a7ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)36 << 16));
label_1a7ca8:
    // 0x1a7ca8: 0x24a64030  addiu       $a2, $a1, 0x4030
    ctx->pc = 0x1a7ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 16432));
label_1a7cac:
    // 0x1a7cac: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1a7cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_1a7cb0:
    // 0x1a7cb0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a7cb0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a7cb4:
    // 0x1a7cb4: 0x94470000  lhu         $a3, 0x0($v0)
    ctx->pc = 0x1a7cb4u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_1a7cb8:
    // 0x1a7cb8: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x1a7cb8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1a7cbc:
    // 0x1a7cbc: 0x24034220  addiu       $v1, $zero, 0x4220
    ctx->pc = 0x1a7cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
label_1a7cc0:
    // 0x1a7cc0: 0x70603628  paddub      $a2, $v1, $zero
    ctx->pc = 0x1a7cc0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a7cc4:
    // 0x1a7cc4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1a7cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a7cc8:
    // 0x1a7cc8: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1a7cc8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7ccc:
    // 0x1a7ccc: 0xc054bd0  jal         func_152F40
label_1a7cd0:
    if (ctx->pc == 0x1A7CD0u) {
        ctx->pc = 0x1A7CD4u;
        goto label_1a7cd4;
    }
    ctx->pc = 0x1A7CCCu;
    SET_GPR_U32(ctx, 31, 0x1A7CD4u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A7CCCu, 0x1A7CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7CD4u;
label_1a7cd4:
    // 0x1a7cd4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a7cd4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7cd8:
    // 0x1a7cd8: 0x100000d4  b           . + 4 + (0xD4 << 2)
label_1a7cdc:
    if (ctx->pc == 0x1A7CDCu) {
        ctx->pc = 0x1A7CE0u;
        goto label_1a7ce0;
    }
    ctx->pc = 0x1A7CD8u;
    {
        const bool branch_taken_0x1a7cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7cd8) {
            ctx->pc = 0x1A802Cu;
            goto label_1a802c;
        }
    }
    ctx->pc = 0x1A7CE0u;
label_1a7ce0:
    // 0x1a7ce0: 0x32c5ffff  andi        $a1, $s6, 0xFFFF
    ctx->pc = 0x1a7ce0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
label_1a7ce4:
    // 0x1a7ce4: 0x51823  negu        $v1, $a1
    ctx->pc = 0x1a7ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
label_1a7ce8:
    // 0x1a7ce8: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1a7ce8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a7cec:
    // 0x1a7cec: 0xc05b38c  jal         func_16CE30
label_1a7cf0:
    if (ctx->pc == 0x1A7CF0u) {
        ctx->pc = 0x1A7CF4u;
        goto label_1a7cf4;
    }
    ctx->pc = 0x1A7CECu;
    SET_GPR_U32(ctx, 31, 0x1A7CF4u);
    ctx->pc = 0x16CE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CE30u, 0x1A7CECu, 0x1A7CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7CF4u;
label_1a7cf4:
    // 0x1a7cf4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a7cf4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7cf8:
    // 0x1a7cf8: 0x2406006b  addiu       $a2, $zero, 0x6B
    ctx->pc = 0x1a7cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
label_1a7cfc:
    // 0x1a7cfc: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x1a7cfcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1a7d00:
    // 0x1a7d00: 0xc0863a8  jal         func_218EA0
label_1a7d04:
    if (ctx->pc == 0x1A7D04u) {
        ctx->pc = 0x1A7D08u;
        goto label_1a7d08;
    }
    ctx->pc = 0x1A7D00u;
    SET_GPR_U32(ctx, 31, 0x1A7D08u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A7D00u, 0x1A7D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7D08u;
label_1a7d08:
    // 0x1a7d08: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1a7d08u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7d0c:
    // 0x1a7d0c: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a7d0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a7d10:
    // 0x1a7d10: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a7d10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a7d14:
    // 0x1a7d14: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1a7d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a7d18:
    // 0x1a7d18: 0x1483000f  bne         $a0, $v1, . + 4 + (0xF << 2)
label_1a7d1c:
    if (ctx->pc == 0x1A7D1Cu) {
        ctx->pc = 0x1A7D20u;
        goto label_1a7d20;
    }
    ctx->pc = 0x1A7D18u;
    {
        const bool branch_taken_0x1a7d18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a7d18) {
            ctx->pc = 0x1A7D58u;
            goto label_1a7d58;
        }
    }
    ctx->pc = 0x1A7D20u;
label_1a7d20:
    // 0x1a7d20: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x1a7d20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a7d24:
    // 0x1a7d24: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1a7d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1a7d28:
    // 0x1a7d28: 0x14a30006  bne         $a1, $v1, . + 4 + (0x6 << 2)
label_1a7d2c:
    if (ctx->pc == 0x1A7D2Cu) {
        ctx->pc = 0x1A7D30u;
        goto label_1a7d30;
    }
    ctx->pc = 0x1A7D28u;
    {
        const bool branch_taken_0x1a7d28 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a7d28) {
            ctx->pc = 0x1A7D44u;
            goto label_1a7d44;
        }
    }
    ctx->pc = 0x1A7D30u;
label_1a7d30:
    // 0x1a7d30: 0x938489d8  lbu         $a0, -0x7628($gp)
    ctx->pc = 0x1a7d30u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
label_1a7d34:
    // 0x1a7d34: 0x34850020  ori         $a1, $a0, 0x20
    ctx->pc = 0x1a7d34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32);
label_1a7d38:
    // 0x1a7d38: 0xa38589d8  sb          $a1, -0x7628($gp)
    ctx->pc = 0x1a7d38u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937048), (uint8_t)GPR_U32(ctx, 5));
label_1a7d3c:
    // 0x1a7d3c: 0x1000009a  b           . + 4 + (0x9A << 2)
label_1a7d40:
    if (ctx->pc == 0x1A7D40u) {
        ctx->pc = 0x1A7D44u;
        goto label_1a7d44;
    }
    ctx->pc = 0x1A7D3Cu;
    {
        const bool branch_taken_0x1a7d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7d3c) {
            ctx->pc = 0x1A7FA8u;
            goto label_1a7fa8;
        }
    }
    ctx->pc = 0x1A7D44u;
label_1a7d44:
    // 0x1a7d44: 0x938689d8  lbu         $a2, -0x7628($gp)
    ctx->pc = 0x1a7d44u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
label_1a7d48:
    // 0x1a7d48: 0x34c30040  ori         $v1, $a2, 0x40
    ctx->pc = 0x1a7d48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)64);
label_1a7d4c:
    // 0x1a7d4c: 0xa38389d8  sb          $v1, -0x7628($gp)
    ctx->pc = 0x1a7d4cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937048), (uint8_t)GPR_U32(ctx, 3));
label_1a7d50:
    // 0x1a7d50: 0x10000095  b           . + 4 + (0x95 << 2)
label_1a7d54:
    if (ctx->pc == 0x1A7D54u) {
        ctx->pc = 0x1A7D58u;
        goto label_1a7d58;
    }
    ctx->pc = 0x1A7D50u;
    {
        const bool branch_taken_0x1a7d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7d50) {
            ctx->pc = 0x1A7FA8u;
            goto label_1a7fa8;
        }
    }
    ctx->pc = 0x1A7D58u;
label_1a7d58:
    // 0x1a7d58: 0x93878a74  lbu         $a3, -0x758C($gp)
    ctx->pc = 0x1a7d58u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a7d5c:
    // 0x1a7d5c: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x1a7d5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_1a7d60:
    // 0x1a7d60: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1a7d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1a7d64:
    // 0x1a7d64: 0x14830042  bne         $a0, $v1, . + 4 + (0x42 << 2)
label_1a7d68:
    if (ctx->pc == 0x1A7D68u) {
        ctx->pc = 0x1A7D6Cu;
        goto label_1a7d6c;
    }
    ctx->pc = 0x1A7D64u;
    {
        const bool branch_taken_0x1a7d64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a7d64) {
            ctx->pc = 0x1A7E70u;
            goto label_1a7e70;
        }
    }
    ctx->pc = 0x1A7D6Cu;
label_1a7d6c:
    // 0x1a7d6c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1a7d6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a7d70:
    // 0x1a7d70: 0x240200fd  addiu       $v0, $zero, 0xFD
    ctx->pc = 0x1a7d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
label_1a7d74:
    // 0x1a7d74: 0x14820018  bne         $a0, $v0, . + 4 + (0x18 << 2)
label_1a7d78:
    if (ctx->pc == 0x1A7D78u) {
        ctx->pc = 0x1A7D7Cu;
        goto label_1a7d7c;
    }
    ctx->pc = 0x1A7D74u;
    {
        const bool branch_taken_0x1a7d74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a7d74) {
            ctx->pc = 0x1A7DD8u;
            goto label_1a7dd8;
        }
    }
    ctx->pc = 0x1A7D7Cu;
label_1a7d7c:
    // 0x1a7d7c: 0x3c06c38a  lui         $a2, 0xC38A
    ctx->pc = 0x1a7d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)50058 << 16));
label_1a7d80:
    // 0x1a7d80: 0x44866000  mtc1        $a2, $f12
    ctx->pc = 0x1a7d80u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a7d84:
    // 0x1a7d84: 0x3c144220  lui         $s4, 0x4220
    ctx->pc = 0x1a7d84u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16928 << 16));
label_1a7d88:
    // 0x1a7d88: 0x44946800  mtc1        $s4, $f13
    ctx->pc = 0x1a7d88u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a7d8c:
    // 0x1a7d8c: 0x3c0347c3  lui         $v1, 0x47C3
    ctx->pc = 0x1a7d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18371 << 16));
label_1a7d90:
    // 0x1a7d90: 0x34634f80  ori         $v1, $v1, 0x4F80
    ctx->pc = 0x1a7d90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20352);
label_1a7d94:
    // 0x1a7d94: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x1a7d94u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a7d98:
    // 0x1a7d98: 0x24040114  addiu       $a0, $zero, 0x114
    ctx->pc = 0x1a7d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
label_1a7d9c:
    // 0x1a7d9c: 0x24050d46  addiu       $a1, $zero, 0xD46
    ctx->pc = 0x1a7d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3398));
label_1a7da0:
    // 0x1a7da0: 0x24060333  addiu       $a2, $zero, 0x333
    ctx->pc = 0x1a7da0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 819));
label_1a7da4:
    // 0x1a7da4: 0x8f878974  lw          $a3, -0x768C($gp)
    ctx->pc = 0x1a7da4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936948)));
label_1a7da8:
    // 0x1a7da8: 0xc0733ac  jal         func_1CCEB0
label_1a7dac:
    if (ctx->pc == 0x1A7DACu) {
        ctx->pc = 0x1A7DB0u;
        goto label_1a7db0;
    }
    ctx->pc = 0x1A7DA8u;
    SET_GPR_U32(ctx, 31, 0x1A7DB0u);
    ctx->pc = 0x1CCEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCEB0u, 0x1A7DA8u, 0x1A7DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7DB0u;
label_1a7db0:
    // 0x1a7db0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a7db0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7db4:
    // 0x1a7db4: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x1a7db4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_1a7db8:
    // 0x1a7db8: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x1a7db8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1a7dbc:
    // 0x1a7dbc: 0xc059ccc  jal         func_167330
label_1a7dc0:
    if (ctx->pc == 0x1A7DC0u) {
        ctx->pc = 0x1A7DC4u;
        goto label_1a7dc4;
    }
    ctx->pc = 0x1A7DBCu;
    SET_GPR_U32(ctx, 31, 0x1A7DC4u);
    ctx->pc = 0x167330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167330u, 0x1A7DBCu, 0x1A7DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7DC4u;
label_1a7dc4:
    // 0x1a7dc4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a7dc4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7dc8:
    // 0x1a7dc8: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1a7dc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a7dcc:
    // 0x1a7dcc: 0xa3878a6c  sb          $a3, -0x7594($gp)
    ctx->pc = 0x1a7dccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937196), (uint8_t)GPR_U32(ctx, 7));
label_1a7dd0:
    // 0x1a7dd0: 0x10000372  b           . + 4 + (0x372 << 2)
label_1a7dd4:
    if (ctx->pc == 0x1A7DD4u) {
        ctx->pc = 0x1A7DD8u;
        goto label_1a7dd8;
    }
    ctx->pc = 0x1A7DD0u;
    {
        const bool branch_taken_0x1a7dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7dd0) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A7DD8u;
label_1a7dd8:
    // 0x1a7dd8: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x1a7dd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a7ddc:
    // 0x1a7ddc: 0x240300fc  addiu       $v1, $zero, 0xFC
    ctx->pc = 0x1a7ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
label_1a7de0:
    // 0x1a7de0: 0x14a30019  bne         $a1, $v1, . + 4 + (0x19 << 2)
label_1a7de4:
    if (ctx->pc == 0x1A7DE4u) {
        ctx->pc = 0x1A7DE8u;
        goto label_1a7de8;
    }
    ctx->pc = 0x1A7DE0u;
    {
        const bool branch_taken_0x1a7de0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a7de0) {
            ctx->pc = 0x1A7E48u;
            goto label_1a7e48;
        }
    }
    ctx->pc = 0x1A7DE8u;
label_1a7de8:
    // 0x1a7de8: 0x3c0547c3  lui         $a1, 0x47C3
    ctx->pc = 0x1a7de8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18371 << 16));
label_1a7dec:
    // 0x1a7dec: 0x34a34f80  ori         $v1, $a1, 0x4F80
    ctx->pc = 0x1a7decu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20352);
label_1a7df0:
    // 0x1a7df0: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x1a7df0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a7df4:
    // 0x1a7df4: 0x3c06c38a  lui         $a2, 0xC38A
    ctx->pc = 0x1a7df4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)50058 << 16));
label_1a7df8:
    // 0x1a7df8: 0x44866000  mtc1        $a2, $f12
    ctx->pc = 0x1a7df8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a7dfc:
    // 0x1a7dfc: 0x3c034220  lui         $v1, 0x4220
    ctx->pc = 0x1a7dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16928 << 16));
label_1a7e00:
    // 0x1a7e00: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x1a7e00u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a7e04:
    // 0x1a7e04: 0x24070114  addiu       $a3, $zero, 0x114
    ctx->pc = 0x1a7e04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
label_1a7e08:
    // 0x1a7e08: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x1a7e08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1a7e0c:
    // 0x1a7e0c: 0x24050d46  addiu       $a1, $zero, 0xD46
    ctx->pc = 0x1a7e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3398));
label_1a7e10:
    // 0x1a7e10: 0x24060333  addiu       $a2, $zero, 0x333
    ctx->pc = 0x1a7e10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 819));
label_1a7e14:
    // 0x1a7e14: 0x8f878974  lw          $a3, -0x768C($gp)
    ctx->pc = 0x1a7e14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936948)));
label_1a7e18:
    // 0x1a7e18: 0xc0733ac  jal         func_1CCEB0
label_1a7e1c:
    if (ctx->pc == 0x1A7E1Cu) {
        ctx->pc = 0x1A7E20u;
        goto label_1a7e20;
    }
    ctx->pc = 0x1A7E18u;
    SET_GPR_U32(ctx, 31, 0x1A7E20u);
    ctx->pc = 0x1CCEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCEB0u, 0x1A7E18u, 0x1A7E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7E20u;
label_1a7e20:
    // 0x1a7e20: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a7e20u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7e24:
    // 0x1a7e24: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x1a7e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_1a7e28:
    // 0x1a7e28: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1a7e28u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a7e2c:
    // 0x1a7e2c: 0xc059ccc  jal         func_167330
label_1a7e30:
    if (ctx->pc == 0x1A7E30u) {
        ctx->pc = 0x1A7E34u;
        goto label_1a7e34;
    }
    ctx->pc = 0x1A7E2Cu;
    SET_GPR_U32(ctx, 31, 0x1A7E34u);
    ctx->pc = 0x167330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167330u, 0x1A7E2Cu, 0x1A7E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7E34u;
label_1a7e34:
    // 0x1a7e34: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a7e34u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7e38:
    // 0x1a7e38: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a7e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a7e3c:
    // 0x1a7e3c: 0xa3848a6c  sb          $a0, -0x7594($gp)
    ctx->pc = 0x1a7e3cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937196), (uint8_t)GPR_U32(ctx, 4));
label_1a7e40:
    // 0x1a7e40: 0x10000356  b           . + 4 + (0x356 << 2)
label_1a7e44:
    if (ctx->pc == 0x1A7E44u) {
        ctx->pc = 0x1A7E48u;
        goto label_1a7e48;
    }
    ctx->pc = 0x1A7E40u;
    {
        const bool branch_taken_0x1a7e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7e40) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A7E48u;
label_1a7e48:
    // 0x1a7e48: 0x838380b0  lb          $v1, -0x7F50($gp)
    ctx->pc = 0x1a7e48u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934704)));
label_1a7e4c:
    // 0x1a7e4c: 0x3363c  dsll32      $a2, $v1, 24
    ctx->pc = 0x1a7e4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 24));
label_1a7e50:
    // 0x1a7e50: 0x6363f  dsra32      $a2, $a2, 24
    ctx->pc = 0x1a7e50u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 24));
label_1a7e54:
    // 0x1a7e54: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1a7e54u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_1a7e58:
    // 0x1a7e58: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x1a7e58u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1a7e5c:
    // 0x1a7e5c: 0xc05affc  jal         func_16BFF0
label_1a7e60:
    if (ctx->pc == 0x1A7E60u) {
        ctx->pc = 0x1A7E64u;
        goto label_1a7e64;
    }
    ctx->pc = 0x1A7E5Cu;
    SET_GPR_U32(ctx, 31, 0x1A7E64u);
    ctx->pc = 0x16BFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BFF0u, 0x1A7E5Cu, 0x1A7E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7E64u;
label_1a7e64:
    // 0x1a7e64: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a7e64u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7e68:
    // 0x1a7e68: 0x1000004f  b           . + 4 + (0x4F << 2)
label_1a7e6c:
    if (ctx->pc == 0x1A7E6Cu) {
        ctx->pc = 0x1A7E70u;
        goto label_1a7e70;
    }
    ctx->pc = 0x1A7E68u;
    {
        const bool branch_taken_0x1a7e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7e68) {
            ctx->pc = 0x1A7FA8u;
            goto label_1a7fa8;
        }
    }
    ctx->pc = 0x1A7E70u;
label_1a7e70:
    // 0x1a7e70: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a7e70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a7e74:
    // 0x1a7e74: 0x2404005b  addiu       $a0, $zero, 0x5B
    ctx->pc = 0x1a7e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
label_1a7e78:
    // 0x1a7e78: 0x1464000b  bne         $v1, $a0, . + 4 + (0xB << 2)
label_1a7e7c:
    if (ctx->pc == 0x1A7E7Cu) {
        ctx->pc = 0x1A7E80u;
        goto label_1a7e80;
    }
    ctx->pc = 0x1A7E78u;
    {
        const bool branch_taken_0x1a7e78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a7e78) {
            ctx->pc = 0x1A7EA8u;
            goto label_1a7ea8;
        }
    }
    ctx->pc = 0x1A7E80u;
label_1a7e80:
    // 0x1a7e80: 0x24050086  addiu       $a1, $zero, 0x86
    ctx->pc = 0x1a7e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
label_1a7e84:
    // 0x1a7e84: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1a7e84u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1a7e88:
    // 0x1a7e88: 0xc0525f0  jal         func_1497C0
label_1a7e8c:
    if (ctx->pc == 0x1A7E8Cu) {
        ctx->pc = 0x1A7E90u;
        goto label_1a7e90;
    }
    ctx->pc = 0x1A7E88u;
    SET_GPR_U32(ctx, 31, 0x1A7E90u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x1A7E88u, 0x1A7E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7E90u;
label_1a7e90:
    // 0x1a7e90: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a7e90u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7e94:
    // 0x1a7e94: 0x24050087  addiu       $a1, $zero, 0x87
    ctx->pc = 0x1a7e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
label_1a7e98:
    // 0x1a7e98: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1a7e98u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1a7e9c:
    // 0x1a7e9c: 0xc0525f0  jal         func_1497C0
label_1a7ea0:
    if (ctx->pc == 0x1A7EA0u) {
        ctx->pc = 0x1A7EA4u;
        goto label_1a7ea4;
    }
    ctx->pc = 0x1A7E9Cu;
    SET_GPR_U32(ctx, 31, 0x1A7EA4u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x1A7E9Cu, 0x1A7EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7EA4u;
label_1a7ea4:
    // 0x1a7ea4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a7ea4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7ea8:
    // 0x1a7ea8: 0x93848a74  lbu         $a0, -0x758C($gp)
    ctx->pc = 0x1a7ea8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a7eac:
    // 0x1a7eac: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1a7eacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1a7eb0:
    // 0x1a7eb0: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1a7eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a7eb4:
    // 0x1a7eb4: 0x10660006  beq         $v1, $a2, . + 4 + (0x6 << 2)
label_1a7eb8:
    if (ctx->pc == 0x1A7EB8u) {
        ctx->pc = 0x1A7EBCu;
        goto label_1a7ebc;
    }
    ctx->pc = 0x1A7EB4u;
    {
        const bool branch_taken_0x1a7eb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1a7eb4) {
            ctx->pc = 0x1A7ED0u;
            goto label_1a7ed0;
        }
    }
    ctx->pc = 0x1A7EBCu;
label_1a7ebc:
    // 0x1a7ebc: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a7ebcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a7ec0:
    // 0x1a7ec0: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x1a7ec0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a7ec4:
    // 0x1a7ec4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1a7ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a7ec8:
    // 0x1a7ec8: 0x14e40030  bne         $a3, $a0, . + 4 + (0x30 << 2)
label_1a7ecc:
    if (ctx->pc == 0x1A7ECCu) {
        ctx->pc = 0x1A7ED0u;
        goto label_1a7ed0;
    }
    ctx->pc = 0x1A7EC8u;
    {
        const bool branch_taken_0x1a7ec8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a7ec8) {
            ctx->pc = 0x1A7F8Cu;
            goto label_1a7f8c;
        }
    }
    ctx->pc = 0x1A7ED0u;
label_1a7ed0:
    // 0x1a7ed0: 0xa39189b4  sb          $s1, -0x764C($gp)
    ctx->pc = 0x1a7ed0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937012), (uint8_t)GPR_U32(ctx, 17));
label_1a7ed4:
    // 0x1a7ed4: 0x3c02c38a  lui         $v0, 0xC38A
    ctx->pc = 0x1a7ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50058 << 16));
label_1a7ed8:
    // 0x1a7ed8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a7ed8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a7edc:
    // 0x1a7edc: 0x3c034220  lui         $v1, 0x4220
    ctx->pc = 0x1a7edcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16928 << 16));
label_1a7ee0:
    // 0x1a7ee0: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x1a7ee0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a7ee4:
    // 0x1a7ee4: 0x3c0647c3  lui         $a2, 0x47C3
    ctx->pc = 0x1a7ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18371 << 16));
label_1a7ee8:
    // 0x1a7ee8: 0x34c54f80  ori         $a1, $a2, 0x4F80
    ctx->pc = 0x1a7ee8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20352);
label_1a7eec:
    // 0x1a7eec: 0x44857000  mtc1        $a1, $f14
    ctx->pc = 0x1a7eecu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a7ef0:
    // 0x1a7ef0: 0x24020114  addiu       $v0, $zero, 0x114
    ctx->pc = 0x1a7ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
label_1a7ef4:
    // 0x1a7ef4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a7ef4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7ef8:
    // 0x1a7ef8: 0x24050d46  addiu       $a1, $zero, 0xD46
    ctx->pc = 0x1a7ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3398));
label_1a7efc:
    // 0x1a7efc: 0x24070333  addiu       $a3, $zero, 0x333
    ctx->pc = 0x1a7efcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 819));
label_1a7f00:
    // 0x1a7f00: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x1a7f00u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1a7f04:
    // 0x1a7f04: 0x8f838974  lw          $v1, -0x768C($gp)
    ctx->pc = 0x1a7f04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936948)));
label_1a7f08:
    // 0x1a7f08: 0x70603e28  paddub      $a3, $v1, $zero
    ctx->pc = 0x1a7f08u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a7f0c:
    // 0x1a7f0c: 0xc0733ac  jal         func_1CCEB0
label_1a7f10:
    if (ctx->pc == 0x1A7F10u) {
        ctx->pc = 0x1A7F14u;
        goto label_1a7f14;
    }
    ctx->pc = 0x1A7F0Cu;
    SET_GPR_U32(ctx, 31, 0x1A7F14u);
    ctx->pc = 0x1CCEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCEB0u, 0x1A7F0Cu, 0x1A7F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7F14u;
label_1a7f14:
    // 0x1a7f14: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a7f14u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7f18:
    // 0x1a7f18: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x1a7f18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a7f1c:
    // 0x1a7f1c: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x1a7f1cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1a7f20:
    // 0x1a7f20: 0xc05747c  jal         func_15D1F0
label_1a7f24:
    if (ctx->pc == 0x1A7F24u) {
        ctx->pc = 0x1A7F28u;
        goto label_1a7f28;
    }
    ctx->pc = 0x1A7F20u;
    SET_GPR_U32(ctx, 31, 0x1A7F28u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1A7F20u, 0x1A7F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7F28u;
label_1a7f28:
    // 0x1a7f28: 0x24050110  addiu       $a1, $zero, 0x110
    ctx->pc = 0x1a7f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
label_1a7f2c:
    // 0x1a7f2c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1a7f2cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1a7f30:
    // 0x1a7f30: 0xc056f98  jal         func_15BE60
label_1a7f34:
    if (ctx->pc == 0x1A7F34u) {
        ctx->pc = 0x1A7F38u;
        goto label_1a7f38;
    }
    ctx->pc = 0x1A7F30u;
    SET_GPR_U32(ctx, 31, 0x1A7F38u);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1A7F30u, 0x1A7F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7F38u;
label_1a7f38:
    // 0x1a7f38: 0x24040111  addiu       $a0, $zero, 0x111
    ctx->pc = 0x1a7f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
label_1a7f3c:
    // 0x1a7f3c: 0xc056f98  jal         func_15BE60
label_1a7f40:
    if (ctx->pc == 0x1A7F40u) {
        ctx->pc = 0x1A7F44u;
        goto label_1a7f44;
    }
    ctx->pc = 0x1A7F3Cu;
    SET_GPR_U32(ctx, 31, 0x1A7F44u);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1A7F3Cu, 0x1A7F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7F44u;
label_1a7f44:
    // 0x1a7f44: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a7f44u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7f48:
    // 0x1a7f48: 0x24040112  addiu       $a0, $zero, 0x112
    ctx->pc = 0x1a7f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
label_1a7f4c:
    // 0x1a7f4c: 0xc056f98  jal         func_15BE60
label_1a7f50:
    if (ctx->pc == 0x1A7F50u) {
        ctx->pc = 0x1A7F54u;
        goto label_1a7f54;
    }
    ctx->pc = 0x1A7F4Cu;
    SET_GPR_U32(ctx, 31, 0x1A7F54u);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1A7F4Cu, 0x1A7F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7F54u;
label_1a7f54:
    // 0x1a7f54: 0x24030113  addiu       $v1, $zero, 0x113
    ctx->pc = 0x1a7f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
label_1a7f58:
    // 0x1a7f58: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1a7f58u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a7f5c:
    // 0x1a7f5c: 0xc056f98  jal         func_15BE60
label_1a7f60:
    if (ctx->pc == 0x1A7F60u) {
        ctx->pc = 0x1A7F64u;
        goto label_1a7f64;
    }
    ctx->pc = 0x1A7F5Cu;
    SET_GPR_U32(ctx, 31, 0x1A7F64u);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1A7F5Cu, 0x1A7F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7F64u;
label_1a7f64:
    // 0x1a7f64: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x1a7f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
label_1a7f68:
    // 0x1a7f68: 0xa7858860  sh          $a1, -0x77A0($gp)
    ctx->pc = 0x1a7f68u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 5));
label_1a7f6c:
    // 0x1a7f6c: 0xc069274  jal         func_1A49D0
label_1a7f70:
    if (ctx->pc == 0x1A7F70u) {
        ctx->pc = 0x1A7F74u;
        goto label_1a7f74;
    }
    ctx->pc = 0x1A7F6Cu;
    SET_GPR_U32(ctx, 31, 0x1A7F74u);
    ctx->pc = 0x1A49D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A49D0u, 0x1A7F6Cu, 0x1A7F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7F74u;
label_1a7f74:
    // 0x1a7f74: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a7f74u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a7f78:
    // 0x1a7f78: 0xc057bc4  jal         func_15EF10
label_1a7f7c:
    if (ctx->pc == 0x1A7F7Cu) {
        ctx->pc = 0x1A7F80u;
        goto label_1a7f80;
    }
    ctx->pc = 0x1A7F78u;
    SET_GPR_U32(ctx, 31, 0x1A7F80u);
    ctx->pc = 0x15EF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EF10u, 0x1A7F78u, 0x1A7F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7F80u;
label_1a7f80:
    // 0x1a7f80: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a7f80u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7f84:
    // 0x1a7f84: 0x10000305  b           . + 4 + (0x305 << 2)
label_1a7f88:
    if (ctx->pc == 0x1A7F88u) {
        ctx->pc = 0x1A7F8Cu;
        goto label_1a7f8c;
    }
    ctx->pc = 0x1A7F84u;
    {
        const bool branch_taken_0x1a7f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7f84) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A7F8Cu;
label_1a7f8c:
    // 0x1a7f8c: 0x838580b0  lb          $a1, -0x7F50($gp)
    ctx->pc = 0x1a7f8cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934704)));
label_1a7f90:
    // 0x1a7f90: 0x52e3c  dsll32      $a1, $a1, 24
    ctx->pc = 0x1a7f90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 24));
label_1a7f94:
    // 0x1a7f94: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1a7f94u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
label_1a7f98:
    // 0x1a7f98: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1a7f98u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_1a7f9c:
    // 0x1a7f9c: 0xc05affc  jal         func_16BFF0
label_1a7fa0:
    if (ctx->pc == 0x1A7FA0u) {
        ctx->pc = 0x1A7FA4u;
        goto label_1a7fa4;
    }
    ctx->pc = 0x1A7F9Cu;
    SET_GPR_U32(ctx, 31, 0x1A7FA4u);
    ctx->pc = 0x16BFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BFF0u, 0x1A7F9Cu, 0x1A7FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7FA4u;
label_1a7fa4:
    // 0x1a7fa4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a7fa4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7fa8:
    // 0x1a7fa8: 0xc0693a4  jal         func_1A4E90
label_1a7fac:
    if (ctx->pc == 0x1A7FACu) {
        ctx->pc = 0x1A7FB0u;
        goto label_1a7fb0;
    }
    ctx->pc = 0x1A7FA8u;
    SET_GPR_U32(ctx, 31, 0x1A7FB0u);
    ctx->pc = 0x1A4E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4E90u, 0x1A7FA8u, 0x1A7FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7FB0u;
label_1a7fb0:
    // 0x1a7fb0: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a7fb0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7fb4:
    // 0x1a7fb4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a7fb4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a7fb8:
    // 0x1a7fb8: 0xc06a498  jal         func_1A9260
label_1a7fbc:
    if (ctx->pc == 0x1A7FBCu) {
        ctx->pc = 0x1A7FC0u;
        goto label_1a7fc0;
    }
    ctx->pc = 0x1A7FB8u;
    SET_GPR_U32(ctx, 31, 0x1A7FC0u);
    ctx->pc = 0x1A9260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9260u, 0x1A7FB8u, 0x1A7FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7FC0u;
label_1a7fc0:
    // 0x1a7fc0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a7fc0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7fc4:
    // 0x1a7fc4: 0x10000019  b           . + 4 + (0x19 << 2)
label_1a7fc8:
    if (ctx->pc == 0x1A7FC8u) {
        ctx->pc = 0x1A7FCCu;
        goto label_1a7fcc;
    }
    ctx->pc = 0x1A7FC4u;
    {
        const bool branch_taken_0x1a7fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7fc4) {
            ctx->pc = 0x1A802Cu;
            goto label_1a802c;
        }
    }
    ctx->pc = 0x1A7FCCu;
label_1a7fcc:
    // 0x1a7fcc: 0x838780b0  lb          $a3, -0x7F50($gp)
    ctx->pc = 0x1a7fccu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934704)));
label_1a7fd0:
    // 0x1a7fd0: 0x71e3c  dsll32      $v1, $a3, 24
    ctx->pc = 0x1a7fd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 24));
label_1a7fd4:
    // 0x1a7fd4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1a7fd4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
label_1a7fd8:
    // 0x1a7fd8: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1a7fd8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_1a7fdc:
    // 0x1a7fdc: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x1a7fdcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a7fe0:
    // 0x1a7fe0: 0xc05b1ec  jal         func_16C7B0
label_1a7fe4:
    if (ctx->pc == 0x1A7FE4u) {
        ctx->pc = 0x1A7FE8u;
        goto label_1a7fe8;
    }
    ctx->pc = 0x1A7FE0u;
    SET_GPR_U32(ctx, 31, 0x1A7FE8u);
    ctx->pc = 0x16C7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C7B0u, 0x1A7FE0u, 0x1A7FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7FE8u;
label_1a7fe8:
    // 0x1a7fe8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a7fe8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a7fec:
    // 0x1a7fec: 0x32c5ffff  andi        $a1, $s6, 0xFFFF
    ctx->pc = 0x1a7fecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
label_1a7ff0:
    // 0x1a7ff0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1a7ff0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1a7ff4:
    // 0x1a7ff4: 0xc05b38c  jal         func_16CE30
label_1a7ff8:
    if (ctx->pc == 0x1A7FF8u) {
        ctx->pc = 0x1A7FFCu;
        goto label_1a7ffc;
    }
    ctx->pc = 0x1A7FF4u;
    SET_GPR_U32(ctx, 31, 0x1A7FFCu);
    ctx->pc = 0x16CE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CE30u, 0x1A7FF4u, 0x1A7FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7FFCu;
label_1a7ffc:
    // 0x1a7ffc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a7ffcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8000:
    // 0x1a8000: 0xc0693a4  jal         func_1A4E90
label_1a8004:
    if (ctx->pc == 0x1A8004u) {
        ctx->pc = 0x1A8008u;
        goto label_1a8008;
    }
    ctx->pc = 0x1A8000u;
    SET_GPR_U32(ctx, 31, 0x1A8008u);
    ctx->pc = 0x1A4E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4E90u, 0x1A8000u, 0x1A8008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8008u;
label_1a8008:
    // 0x1a8008: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a8008u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a800c:
    // 0x1a800c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a800cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a8010:
    // 0x1a8010: 0xc06a498  jal         func_1A9260
label_1a8014:
    if (ctx->pc == 0x1A8014u) {
        ctx->pc = 0x1A8018u;
        goto label_1a8018;
    }
    ctx->pc = 0x1A8010u;
    SET_GPR_U32(ctx, 31, 0x1A8018u);
    ctx->pc = 0x1A9260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9260u, 0x1A8010u, 0x1A8018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8018u;
label_1a8018:
    // 0x1a8018: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a8018u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a801c:
    // 0x1a801c: 0x2404006b  addiu       $a0, $zero, 0x6B
    ctx->pc = 0x1a801cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
label_1a8020:
    // 0x1a8020: 0xc0863a8  jal         func_218EA0
label_1a8024:
    if (ctx->pc == 0x1A8024u) {
        ctx->pc = 0x1A8028u;
        goto label_1a8028;
    }
    ctx->pc = 0x1A8020u;
    SET_GPR_U32(ctx, 31, 0x1A8028u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A8020u, 0x1A8028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8028u;
label_1a8028:
    // 0x1a8028: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a8028u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a802c:
    // 0x1a802c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1a802cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a8030:
    // 0x1a8030: 0xa3878a6c  sb          $a3, -0x7594($gp)
    ctx->pc = 0x1a8030u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937196), (uint8_t)GPR_U32(ctx, 7));
label_1a8034:
    // 0x1a8034: 0x3c04c388  lui         $a0, 0xC388
    ctx->pc = 0x1a8034u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50056 << 16));
label_1a8038:
    // 0x1a8038: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x1a8038u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a803c:
    // 0x1a803c: 0x3c044320  lui         $a0, 0x4320
    ctx->pc = 0x1a803cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17184 << 16));
label_1a8040:
    // 0x1a8040: 0x44846800  mtc1        $a0, $f13
    ctx->pc = 0x1a8040u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a8044:
    // 0x1a8044: 0x3c0347c3  lui         $v1, 0x47C3
    ctx->pc = 0x1a8044u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18371 << 16));
label_1a8048:
    // 0x1a8048: 0x34644e80  ori         $a0, $v1, 0x4E80
    ctx->pc = 0x1a8048u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20096);
label_1a804c:
    // 0x1a804c: 0x44847000  mtc1        $a0, $f14
    ctx->pc = 0x1a804cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a8050:
    // 0x1a8050: 0x24140005  addiu       $s4, $zero, 0x5
    ctx->pc = 0x1a8050u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a8054:
    // 0x1a8054: 0x72802628  paddub      $a0, $s4, $zero
    ctx->pc = 0x1a8054u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_1a8058:
    // 0x1a8058: 0xc057340  jal         func_15CD00
label_1a805c:
    if (ctx->pc == 0x1A805Cu) {
        ctx->pc = 0x1A8060u;
        goto label_1a8060;
    }
    ctx->pc = 0x1A8058u;
    SET_GPR_U32(ctx, 31, 0x1A8060u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1A8058u, 0x1A8060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8060u;
label_1a8060:
    // 0x1a8060: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a8060u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8064:
    // 0x1a8064: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a8064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a8068:
    // 0x1a8068: 0xc057154  jal         func_15C550
label_1a806c:
    if (ctx->pc == 0x1A806Cu) {
        ctx->pc = 0x1A8070u;
        goto label_1a8070;
    }
    ctx->pc = 0x1A8068u;
    SET_GPR_U32(ctx, 31, 0x1A8070u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x1A8068u, 0x1A8070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8070u;
label_1a8070:
    // 0x1a8070: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a8070u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8074:
    // 0x1a8074: 0x3c03c200  lui         $v1, 0xC200
    ctx->pc = 0x1a8074u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49664 << 16));
label_1a8078:
    // 0x1a8078: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1a8078u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1a807c:
    // 0x1a807c: 0x93848a88  lbu         $a0, -0x7578($gp)
    ctx->pc = 0x1a807cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
label_1a8080:
    // 0x1a8080: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
label_1a8084:
    if (ctx->pc == 0x1A8084u) {
        ctx->pc = 0x1A8088u;
        goto label_1a8088;
    }
    ctx->pc = 0x1A8080u;
    {
        const bool branch_taken_0x1a8080 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1a8080) {
            ctx->pc = 0x1A809Cu;
            goto label_1a809c;
        }
    }
    ctx->pc = 0x1A8088u;
label_1a8088:
    // 0x1a8088: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1a8088u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a808c:
    // 0x1a808c: 0x0  nop
    ctx->pc = 0x1a808cu;
    // NOP
label_1a8090:
    // 0x1a8090: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a8090u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1a8094:
    // 0x1a8094: 0x10000008  b           . + 4 + (0x8 << 2)
label_1a8098:
    if (ctx->pc == 0x1A8098u) {
        ctx->pc = 0x1A809Cu;
        goto label_1a809c;
    }
    ctx->pc = 0x1A8094u;
    {
        const bool branch_taken_0x1a8094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8094) {
            ctx->pc = 0x1A80B8u;
            goto label_1a80b8;
        }
    }
    ctx->pc = 0x1A809Cu;
label_1a809c:
    // 0x1a809c: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x1a809cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
label_1a80a0:
    // 0x1a80a0: 0x30850001  andi        $a1, $a0, 0x1
    ctx->pc = 0x1a80a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_1a80a4:
    // 0x1a80a4: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1a80a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
label_1a80a8:
    // 0x1a80a8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a80a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a80ac:
    // 0x1a80ac: 0x0  nop
    ctx->pc = 0x1a80acu;
    // NOP
label_1a80b0:
    // 0x1a80b0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a80b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1a80b4:
    // 0x1a80b4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1a80b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1a80b8:
    // 0x1a80b8: 0x46000b42  mul.s       $f13, $f1, $f0
    ctx->pc = 0x1a80b8u;
    ctx->f[13] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_1a80bc:
    // 0x1a80bc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a80bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a80c0:
    // 0x1a80c0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1a80c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a80c4:
    // 0x1a80c4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a80c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a80c8:
    // 0x1a80c8: 0xc0573cc  jal         func_15CF30
label_1a80cc:
    if (ctx->pc == 0x1A80CCu) {
        ctx->pc = 0x1A80D0u;
        goto label_1a80d0;
    }
    ctx->pc = 0x1A80C8u;
    SET_GPR_U32(ctx, 31, 0x1A80D0u);
    ctx->pc = 0x15CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CF30u, 0x1A80C8u, 0x1A80D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A80D0u;
label_1a80d0:
    // 0x1a80d0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a80d0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a80d4:
    // 0x1a80d4: 0x97838a80  lhu         $v1, -0x7580($gp)
    ctx->pc = 0x1a80d4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
label_1a80d8:
    // 0x1a80d8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1a80d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1a80dc:
    // 0x1a80dc: 0x93858a88  lbu         $a1, -0x7578($gp)
    ctx->pc = 0x1a80dcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
label_1a80e0:
    // 0x1a80e0: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1a80e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a80e4:
    // 0x1a80e4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a80e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1a80e8:
    // 0x1a80e8: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1a80e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a80ec:
    // 0x1a80ec: 0x93848a88  lbu         $a0, -0x7578($gp)
    ctx->pc = 0x1a80ecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
label_1a80f0:
    // 0x1a80f0: 0xc0692bc  jal         func_1A4AF0
label_1a80f4:
    if (ctx->pc == 0x1A80F4u) {
        ctx->pc = 0x1A80F8u;
        goto label_1a80f8;
    }
    ctx->pc = 0x1A80F0u;
    SET_GPR_U32(ctx, 31, 0x1A80F8u);
    ctx->pc = 0x1A4AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4AF0u, 0x1A80F0u, 0x1A80F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A80F8u;
label_1a80f8:
    // 0x1a80f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a80f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a80fc:
    // 0x1a80fc: 0xa38480b0  sb          $a0, -0x7F50($gp)
    ctx->pc = 0x1a80fcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934704), (uint8_t)GPR_U32(ctx, 4));
label_1a8100:
    // 0x1a8100: 0x3c05c38a  lui         $a1, 0xC38A
    ctx->pc = 0x1a8100u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50058 << 16));
label_1a8104:
    // 0x1a8104: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x1a8104u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a8108:
    // 0x1a8108: 0x3c024220  lui         $v0, 0x4220
    ctx->pc = 0x1a8108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16928 << 16));
label_1a810c:
    // 0x1a810c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a810cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a8110:
    // 0x1a8110: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1a8110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
label_1a8114:
    // 0x1a8114: 0x34434f80  ori         $v1, $v0, 0x4F80
    ctx->pc = 0x1a8114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20352);
label_1a8118:
    // 0x1a8118: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x1a8118u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a811c:
    // 0x1a811c: 0x24020114  addiu       $v0, $zero, 0x114
    ctx->pc = 0x1a811cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
label_1a8120:
    // 0x1a8120: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a8120u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8124:
    // 0x1a8124: 0x24050d46  addiu       $a1, $zero, 0xD46
    ctx->pc = 0x1a8124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3398));
label_1a8128:
    // 0x1a8128: 0x24060333  addiu       $a2, $zero, 0x333
    ctx->pc = 0x1a8128u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 819));
label_1a812c:
    // 0x1a812c: 0x8f828974  lw          $v0, -0x768C($gp)
    ctx->pc = 0x1a812cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936948)));
label_1a8130:
    // 0x1a8130: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1a8130u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8134:
    // 0x1a8134: 0xc0733ac  jal         func_1CCEB0
label_1a8138:
    if (ctx->pc == 0x1A8138u) {
        ctx->pc = 0x1A813Cu;
        goto label_1a813c;
    }
    ctx->pc = 0x1A8134u;
    SET_GPR_U32(ctx, 31, 0x1A813Cu);
    ctx->pc = 0x1CCEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCEB0u, 0x1A8134u, 0x1A813Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A813Cu;
label_1a813c:
    // 0x1a813c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a813cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8140:
    // 0x1a8140: 0x93928a74  lbu         $s2, -0x758C($gp)
    ctx->pc = 0x1a8140u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a8144:
    // 0x1a8144: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1a8144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a8148:
    // 0x1a8148: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a8148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a814c:
    // 0x1a814c: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
label_1a8150:
    if (ctx->pc == 0x1A8150u) {
        ctx->pc = 0x1A8154u;
        goto label_1a8154;
    }
    ctx->pc = 0x1A814Cu;
    {
        const bool branch_taken_0x1a814c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a814c) {
            ctx->pc = 0x1A8164u;
            goto label_1a8164;
        }
    }
    ctx->pc = 0x1A8154u;
label_1a8154:
    // 0x1a8154: 0x93838a78  lbu         $v1, -0x7588($gp)
    ctx->pc = 0x1a8154u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a8158:
    // 0x1a8158: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a8158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a815c:
    // 0x1a815c: 0x1060028f  beqz        $v1, . + 4 + (0x28F << 2)
label_1a8160:
    if (ctx->pc == 0x1A8160u) {
        ctx->pc = 0x1A8164u;
        goto label_1a8164;
    }
    ctx->pc = 0x1A815Cu;
    {
        const bool branch_taken_0x1a815c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a815c) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A8164u;
label_1a8164:
    // 0x1a8164: 0x93838a74  lbu         $v1, -0x758C($gp)
    ctx->pc = 0x1a8164u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a8168:
    // 0x1a8168: 0x307700ff  andi        $s7, $v1, 0xFF
    ctx->pc = 0x1a8168u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a816c:
    // 0x1a816c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1a816cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1a8170:
    // 0x1a8170: 0x16e4000d  bne         $s7, $a0, . + 4 + (0xD << 2)
label_1a8174:
    if (ctx->pc == 0x1A8174u) {
        ctx->pc = 0x1A8178u;
        goto label_1a8178;
    }
    ctx->pc = 0x1A8170u;
    {
        const bool branch_taken_0x1a8170 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a8170) {
            ctx->pc = 0x1A81A8u;
            goto label_1a81a8;
        }
    }
    ctx->pc = 0x1A8178u;
label_1a8178:
    // 0x1a8178: 0x93838a78  lbu         $v1, -0x7588($gp)
    ctx->pc = 0x1a8178u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a817c:
    // 0x1a817c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a817cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a8180:
    // 0x1a8180: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
label_1a8184:
    if (ctx->pc == 0x1A8184u) {
        ctx->pc = 0x1A8188u;
        goto label_1a8188;
    }
    ctx->pc = 0x1A8180u;
    {
        const bool branch_taken_0x1a8180 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a8180) {
            ctx->pc = 0x1A81A8u;
            goto label_1a81a8;
        }
    }
    ctx->pc = 0x1A8188u;
label_1a8188:
    // 0x1a8188: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a8188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a818c:
    // 0x1a818c: 0x240500fd  addiu       $a1, $zero, 0xFD
    ctx->pc = 0x1a818cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
label_1a8190:
    // 0x1a8190: 0x10650282  beq         $v1, $a1, . + 4 + (0x282 << 2)
label_1a8194:
    if (ctx->pc == 0x1A8194u) {
        ctx->pc = 0x1A8198u;
        goto label_1a8198;
    }
    ctx->pc = 0x1A8190u;
    {
        const bool branch_taken_0x1a8190 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a8190) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A8198u;
label_1a8198:
    // 0x1a8198: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x1a8198u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a819c:
    // 0x1a819c: 0x240400fc  addiu       $a0, $zero, 0xFC
    ctx->pc = 0x1a819cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
label_1a81a0:
    // 0x1a81a0: 0x10c4027e  beq         $a2, $a0, . + 4 + (0x27E << 2)
label_1a81a4:
    if (ctx->pc == 0x1A81A4u) {
        ctx->pc = 0x1A81A8u;
        goto label_1a81a8;
    }
    ctx->pc = 0x1A81A0u;
    {
        const bool branch_taken_0x1a81a0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x1a81a0) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A81A8u;
label_1a81a8:
    // 0x1a81a8: 0x93838a78  lbu         $v1, -0x7588($gp)
    ctx->pc = 0x1a81a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a81ac:
    // 0x1a81ac: 0x307e00ff  andi        $fp, $v1, 0xFF
    ctx->pc = 0x1a81acu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a81b0:
    // 0x1a81b0: 0x17c0002a  bnez        $fp, . + 4 + (0x2A << 2)
label_1a81b4:
    if (ctx->pc == 0x1A81B4u) {
        ctx->pc = 0x1A81B8u;
        goto label_1a81b8;
    }
    ctx->pc = 0x1A81B0u;
    {
        const bool branch_taken_0x1a81b0 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a81b0) {
            ctx->pc = 0x1A825Cu;
            goto label_1a825c;
        }
    }
    ctx->pc = 0x1A81B8u;
label_1a81b8:
    // 0x1a81b8: 0x93838a74  lbu         $v1, -0x758C($gp)
    ctx->pc = 0x1a81b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a81bc:
    // 0x1a81bc: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1a81bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a81c0:
    // 0x1a81c0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1a81c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a81c4:
    // 0x1a81c4: 0x10a40275  beq         $a1, $a0, . + 4 + (0x275 << 2)
label_1a81c8:
    if (ctx->pc == 0x1A81C8u) {
        ctx->pc = 0x1A81CCu;
        goto label_1a81cc;
    }
    ctx->pc = 0x1A81C4u;
    {
        const bool branch_taken_0x1a81c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1a81c4) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A81CCu;
label_1a81cc:
    // 0x1a81cc: 0x93838a74  lbu         $v1, -0x758C($gp)
    ctx->pc = 0x1a81ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a81d0:
    // 0x1a81d0: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1a81d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a81d4:
    // 0x1a81d4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1a81d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a81d8:
    // 0x1a81d8: 0x10a40270  beq         $a1, $a0, . + 4 + (0x270 << 2)
label_1a81dc:
    if (ctx->pc == 0x1A81DCu) {
        ctx->pc = 0x1A81E0u;
        goto label_1a81e0;
    }
    ctx->pc = 0x1A81D8u;
    {
        const bool branch_taken_0x1a81d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1a81d8) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A81E0u;
label_1a81e0:
    // 0x1a81e0: 0x93838a74  lbu         $v1, -0x758C($gp)
    ctx->pc = 0x1a81e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a81e4:
    // 0x1a81e4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1a81e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a81e8:
    // 0x1a81e8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a81e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a81ec:
    // 0x1a81ec: 0x14a40005  bne         $a1, $a0, . + 4 + (0x5 << 2)
label_1a81f0:
    if (ctx->pc == 0x1A81F0u) {
        ctx->pc = 0x1A81F4u;
        goto label_1a81f4;
    }
    ctx->pc = 0x1A81ECu;
    {
        const bool branch_taken_0x1a81ec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a81ec) {
            ctx->pc = 0x1A8204u;
            goto label_1a8204;
        }
    }
    ctx->pc = 0x1A81F4u;
label_1a81f4:
    // 0x1a81f4: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x1a81f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a81f8:
    // 0x1a81f8: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x1a81f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_1a81fc:
    // 0x1a81fc: 0x14c30267  bne         $a2, $v1, . + 4 + (0x267 << 2)
label_1a8200:
    if (ctx->pc == 0x1A8200u) {
        ctx->pc = 0x1A8204u;
        goto label_1a8204;
    }
    ctx->pc = 0x1A81FCu;
    {
        const bool branch_taken_0x1a81fc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a81fc) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A8204u;
label_1a8204:
    // 0x1a8204: 0x93858a74  lbu         $a1, -0x758C($gp)
    ctx->pc = 0x1a8204u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a8208:
    // 0x1a8208: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1a8208u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a820c:
    // 0x1a820c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1a820cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1a8210:
    // 0x1a8210: 0x14850009  bne         $a0, $a1, . + 4 + (0x9 << 2)
label_1a8214:
    if (ctx->pc == 0x1A8214u) {
        ctx->pc = 0x1A8218u;
        goto label_1a8218;
    }
    ctx->pc = 0x1A8210u;
    {
        const bool branch_taken_0x1a8210 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x1a8210) {
            ctx->pc = 0x1A8238u;
            goto label_1a8238;
        }
    }
    ctx->pc = 0x1A8218u;
label_1a8218:
    // 0x1a8218: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x1a8218u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a821c:
    // 0x1a821c: 0x24040058  addiu       $a0, $zero, 0x58
    ctx->pc = 0x1a821cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_1a8220:
    // 0x1a8220: 0x10a4025e  beq         $a1, $a0, . + 4 + (0x25E << 2)
label_1a8224:
    if (ctx->pc == 0x1A8224u) {
        ctx->pc = 0x1A8228u;
        goto label_1a8228;
    }
    ctx->pc = 0x1A8220u;
    {
        const bool branch_taken_0x1a8220 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1a8220) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A8228u;
label_1a8228:
    // 0x1a8228: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x1a8228u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a822c:
    // 0x1a822c: 0x24050059  addiu       $a1, $zero, 0x59
    ctx->pc = 0x1a822cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
label_1a8230:
    // 0x1a8230: 0x10c5025a  beq         $a2, $a1, . + 4 + (0x25A << 2)
label_1a8234:
    if (ctx->pc == 0x1A8234u) {
        ctx->pc = 0x1A8238u;
        goto label_1a8238;
    }
    ctx->pc = 0x1A8230u;
    {
        const bool branch_taken_0x1a8230 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a8230) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A8238u;
label_1a8238:
    // 0x1a8238: 0x93848a74  lbu         $a0, -0x758C($gp)
    ctx->pc = 0x1a8238u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a823c:
    // 0x1a823c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1a823cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1a8240:
    // 0x1a8240: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a8240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a8244:
    // 0x1a8244: 0x14a40005  bne         $a1, $a0, . + 4 + (0x5 << 2)
label_1a8248:
    if (ctx->pc == 0x1A8248u) {
        ctx->pc = 0x1A824Cu;
        goto label_1a824c;
    }
    ctx->pc = 0x1A8244u;
    {
        const bool branch_taken_0x1a8244 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a8244) {
            ctx->pc = 0x1A825Cu;
            goto label_1a825c;
        }
    }
    ctx->pc = 0x1A824Cu;
label_1a824c:
    // 0x1a824c: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x1a824cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a8250:
    // 0x1a8250: 0x2405004f  addiu       $a1, $zero, 0x4F
    ctx->pc = 0x1a8250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_1a8254:
    // 0x1a8254: 0x10c50251  beq         $a2, $a1, . + 4 + (0x251 << 2)
label_1a8258:
    if (ctx->pc == 0x1A8258u) {
        ctx->pc = 0x1A825Cu;
        goto label_1a825c;
    }
    ctx->pc = 0x1A8254u;
    {
        const bool branch_taken_0x1a8254 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a8254) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A825Cu;
label_1a825c:
    // 0x1a825c: 0x3c04c350  lui         $a0, 0xC350
    ctx->pc = 0x1a825cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50000 << 16));
label_1a8260:
    // 0x1a8260: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x1a8260u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a8264:
    // 0x1a8264: 0x3c02c220  lui         $v0, 0xC220
    ctx->pc = 0x1a8264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49696 << 16));
label_1a8268:
    // 0x1a8268: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a8268u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a826c:
    // 0x1a826c: 0x3c0547c3  lui         $a1, 0x47C3
    ctx->pc = 0x1a826cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18371 << 16));
label_1a8270:
    // 0x1a8270: 0x34a44f80  ori         $a0, $a1, 0x4F80
    ctx->pc = 0x1a8270u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20352);
label_1a8274:
    // 0x1a8274: 0x44847000  mtc1        $a0, $f14
    ctx->pc = 0x1a8274u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a8278:
    // 0x1a8278: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x1a8278u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a827c:
    // 0x1a827c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1a827cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_1a8280:
    // 0x1a8280: 0x2483a2a0  addiu       $v1, $a0, -0x5D60
    ctx->pc = 0x1a8280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943392));
label_1a8284:
    // 0x1a8284: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x1a8284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_1a8288:
    // 0x1a8288: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1a8288u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_1a828c:
    // 0x1a828c: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x1a828cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a8290:
    // 0x1a8290: 0x2402011d  addiu       $v0, $zero, 0x11D
    ctx->pc = 0x1a8290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
label_1a8294:
    // 0x1a8294: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a8294u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8298:
    // 0x1a8298: 0x24020d4f  addiu       $v0, $zero, 0xD4F
    ctx->pc = 0x1a8298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3407));
label_1a829c:
    // 0x1a829c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a829cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a82a0:
    // 0x1a82a0: 0x2402033c  addiu       $v0, $zero, 0x33C
    ctx->pc = 0x1a82a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 828));
label_1a82a4:
    // 0x1a82a4: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a82a4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a82a8:
    // 0x1a82a8: 0xc073300  jal         func_1CCC00
label_1a82ac:
    if (ctx->pc == 0x1A82ACu) {
        ctx->pc = 0x1A82B0u;
        goto label_1a82b0;
    }
    ctx->pc = 0x1A82A8u;
    SET_GPR_U32(ctx, 31, 0x1A82B0u);
    ctx->pc = 0x1CCC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCC00u, 0x1A82A8u, 0x1A82B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A82B0u;
label_1a82b0:
    // 0x1a82b0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a82b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a82b4:
    // 0x1a82b4: 0x10000239  b           . + 4 + (0x239 << 2)
label_1a82b8:
    if (ctx->pc == 0x1A82B8u) {
        ctx->pc = 0x1A82BCu;
        goto label_1a82bc;
    }
    ctx->pc = 0x1A82B4u;
    {
        const bool branch_taken_0x1a82b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a82b4) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A82BCu;
label_1a82bc:
    // 0x1a82bc: 0xc059d88  jal         func_167620
label_1a82c0:
    if (ctx->pc == 0x1A82C0u) {
        ctx->pc = 0x1A82C4u;
        goto label_1a82c4;
    }
    ctx->pc = 0x1A82BCu;
    SET_GPR_U32(ctx, 31, 0x1A82C4u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x1A82BCu, 0x1A82C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A82C4u;
label_1a82c4:
    // 0x1a82c4: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x1a82c4u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a82c8:
    // 0x1a82c8: 0x16400234  bnez        $s2, . + 4 + (0x234 << 2)
label_1a82cc:
    if (ctx->pc == 0x1A82CCu) {
        ctx->pc = 0x1A82D0u;
        goto label_1a82d0;
    }
    ctx->pc = 0x1A82C8u;
    {
        const bool branch_taken_0x1a82c8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a82c8) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A82D0u;
label_1a82d0:
    // 0x1a82d0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1a82d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a82d4:
    // 0x1a82d4: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1a82d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1a82d8:
    // 0x1a82d8: 0xc05747c  jal         func_15D1F0
label_1a82dc:
    if (ctx->pc == 0x1A82DCu) {
        ctx->pc = 0x1A82E0u;
        goto label_1a82e0;
    }
    ctx->pc = 0x1A82D8u;
    SET_GPR_U32(ctx, 31, 0x1A82E0u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1A82D8u, 0x1A82E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A82E0u;
label_1a82e0:
    // 0x1a82e0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a82e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a82e4:
    // 0x1a82e4: 0x24050110  addiu       $a1, $zero, 0x110
    ctx->pc = 0x1a82e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
label_1a82e8:
    // 0x1a82e8: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1a82e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1a82ec:
    // 0x1a82ec: 0xc056fec  jal         func_15BFB0
label_1a82f0:
    if (ctx->pc == 0x1A82F0u) {
        ctx->pc = 0x1A82F4u;
        goto label_1a82f4;
    }
    ctx->pc = 0x1A82ECu;
    SET_GPR_U32(ctx, 31, 0x1A82F4u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1A82ECu, 0x1A82F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A82F4u;
label_1a82f4:
    // 0x1a82f4: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a82f4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a82f8:
    // 0x1a82f8: 0x24070111  addiu       $a3, $zero, 0x111
    ctx->pc = 0x1a82f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
label_1a82fc:
    // 0x1a82fc: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x1a82fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1a8300:
    // 0x1a8300: 0xc056fec  jal         func_15BFB0
label_1a8304:
    if (ctx->pc == 0x1A8304u) {
        ctx->pc = 0x1A8308u;
        goto label_1a8308;
    }
    ctx->pc = 0x1A8300u;
    SET_GPR_U32(ctx, 31, 0x1A8308u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1A8300u, 0x1A8308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8308u;
label_1a8308:
    // 0x1a8308: 0x7040be28  paddub      $s7, $v0, $zero
    ctx->pc = 0x1a8308u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a830c:
    // 0x1a830c: 0x24040112  addiu       $a0, $zero, 0x112
    ctx->pc = 0x1a830cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
label_1a8310:
    // 0x1a8310: 0xc056fec  jal         func_15BFB0
label_1a8314:
    if (ctx->pc == 0x1A8314u) {
        ctx->pc = 0x1A8318u;
        goto label_1a8318;
    }
    ctx->pc = 0x1A8310u;
    SET_GPR_U32(ctx, 31, 0x1A8318u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1A8310u, 0x1A8318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8318u;
label_1a8318:
    // 0x1a8318: 0x24030113  addiu       $v1, $zero, 0x113
    ctx->pc = 0x1a8318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
label_1a831c:
    // 0x1a831c: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1a831cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a8320:
    // 0x1a8320: 0xc056fec  jal         func_15BFB0
label_1a8324:
    if (ctx->pc == 0x1A8324u) {
        ctx->pc = 0x1A8328u;
        goto label_1a8328;
    }
    ctx->pc = 0x1A8320u;
    SET_GPR_U32(ctx, 31, 0x1A8328u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1A8320u, 0x1A8328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8328u;
label_1a8328:
    // 0x1a8328: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a8328u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a832c:
    // 0x1a832c: 0x24020110  addiu       $v0, $zero, 0x110
    ctx->pc = 0x1a832cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
label_1a8330:
    // 0x1a8330: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a8330u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8334:
    // 0x1a8334: 0xc056f98  jal         func_15BE60
label_1a8338:
    if (ctx->pc == 0x1A8338u) {
        ctx->pc = 0x1A833Cu;
        goto label_1a833c;
    }
    ctx->pc = 0x1A8334u;
    SET_GPR_U32(ctx, 31, 0x1A833Cu);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1A8334u, 0x1A833Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A833Cu;
label_1a833c:
    // 0x1a833c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a833cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8340:
    // 0x1a8340: 0x24050111  addiu       $a1, $zero, 0x111
    ctx->pc = 0x1a8340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
label_1a8344:
    // 0x1a8344: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1a8344u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1a8348:
    // 0x1a8348: 0xc056f98  jal         func_15BE60
label_1a834c:
    if (ctx->pc == 0x1A834Cu) {
        ctx->pc = 0x1A8350u;
        goto label_1a8350;
    }
    ctx->pc = 0x1A8348u;
    SET_GPR_U32(ctx, 31, 0x1A8350u);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1A8348u, 0x1A8350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8350u;
label_1a8350:
    // 0x1a8350: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a8350u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8354:
    // 0x1a8354: 0x24070112  addiu       $a3, $zero, 0x112
    ctx->pc = 0x1a8354u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
label_1a8358:
    // 0x1a8358: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x1a8358u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1a835c:
    // 0x1a835c: 0xc056f98  jal         func_15BE60
label_1a8360:
    if (ctx->pc == 0x1A8360u) {
        ctx->pc = 0x1A8364u;
        goto label_1a8364;
    }
    ctx->pc = 0x1A835Cu;
    SET_GPR_U32(ctx, 31, 0x1A8364u);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1A835Cu, 0x1A8364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8364u;
label_1a8364:
    // 0x1a8364: 0x24030113  addiu       $v1, $zero, 0x113
    ctx->pc = 0x1a8364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
label_1a8368:
    // 0x1a8368: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1a8368u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a836c:
    // 0x1a836c: 0xc056f98  jal         func_15BE60
label_1a8370:
    if (ctx->pc == 0x1A8370u) {
        ctx->pc = 0x1A8374u;
        goto label_1a8374;
    }
    ctx->pc = 0x1A836Cu;
    SET_GPR_U32(ctx, 31, 0x1A8374u);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1A836Cu, 0x1A8374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8374u;
label_1a8374:
    // 0x1a8374: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a8374u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8378:
    // 0x1a8378: 0xc069274  jal         func_1A49D0
label_1a837c:
    if (ctx->pc == 0x1A837Cu) {
        ctx->pc = 0x1A8380u;
        goto label_1a8380;
    }
    ctx->pc = 0x1A8378u;
    SET_GPR_U32(ctx, 31, 0x1A8380u);
    ctx->pc = 0x1A49D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A49D0u, 0x1A8378u, 0x1A8380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8380u;
label_1a8380:
    // 0x1a8380: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x1a8380u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_1a8384:
    // 0x1a8384: 0x93858a6c  lbu         $a1, -0x7594($gp)
    ctx->pc = 0x1a8384u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937196)));
label_1a8388:
    // 0x1a8388: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1a8388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a838c:
    // 0x1a838c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1a838cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a8390:
    // 0x1a8390: 0x144400c4  bne         $v0, $a0, . + 4 + (0xC4 << 2)
label_1a8394:
    if (ctx->pc == 0x1A8394u) {
        ctx->pc = 0x1A8398u;
        goto label_1a8398;
    }
    ctx->pc = 0x1A8390u;
    {
        const bool branch_taken_0x1a8390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a8390) {
            ctx->pc = 0x1A86A4u;
            goto label_1a86a4;
        }
    }
    ctx->pc = 0x1A8398u;
label_1a8398:
    // 0x1a8398: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a8398u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a839c:
    // 0x1a839c: 0x1000000e  b           . + 4 + (0xE << 2)
label_1a83a0:
    if (ctx->pc == 0x1A83A0u) {
        ctx->pc = 0x1A83A4u;
        goto label_1a83a4;
    }
    ctx->pc = 0x1A839Cu;
    {
        const bool branch_taken_0x1a839c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a839c) {
            ctx->pc = 0x1A83D8u;
            goto label_1a83d8;
        }
    }
    ctx->pc = 0x1A83A4u;
label_1a83a4:
    // 0x1a83a4: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1a83a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a83a8:
    // 0x1a83a8: 0x53140  sll         $a2, $a1, 5
    ctx->pc = 0x1a83a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
label_1a83ac:
    // 0x1a83ac: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x1a83acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
label_1a83b0:
    // 0x1a83b0: 0x24e29f20  addiu       $v0, $a3, -0x60E0
    ctx->pc = 0x1a83b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942496));
label_1a83b4:
    // 0x1a83b4: 0x469821  addu        $s3, $v0, $a2
    ctx->pc = 0x1a83b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_1a83b8:
    // 0x1a83b8: 0x8e760000  lw          $s6, 0x0($s3)
    ctx->pc = 0x1a83b8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1a83bc:
    // 0x1a83bc: 0x32c20001  andi        $v0, $s6, 0x1
    ctx->pc = 0x1a83bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)1);
label_1a83c0:
    // 0x1a83c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a83c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a83c4:
    // 0x1a83c4: 0x14440008  bne         $v0, $a0, . + 4 + (0x8 << 2)
label_1a83c8:
    if (ctx->pc == 0x1A83C8u) {
        ctx->pc = 0x1A83CCu;
        goto label_1a83cc;
    }
    ctx->pc = 0x1A83C4u;
    {
        const bool branch_taken_0x1a83c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a83c4) {
            ctx->pc = 0x1A83E8u;
            goto label_1a83e8;
        }
    }
    ctx->pc = 0x1A83CCu;
label_1a83cc:
    // 0x1a83cc: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1a83ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a83d0:
    // 0x1a83d0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a83d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a83d4:
    // 0x1a83d4: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x1a83d4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_1a83d8:
    // 0x1a83d8: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1a83d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a83dc:
    // 0x1a83dc: 0x28a60005  slti        $a2, $a1, 0x5
    ctx->pc = 0x1a83dcu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
label_1a83e0:
    // 0x1a83e0: 0x14c0fff0  bnez        $a2, . + 4 + (-0x10 << 2)
label_1a83e4:
    if (ctx->pc == 0x1A83E4u) {
        ctx->pc = 0x1A83E8u;
        goto label_1a83e8;
    }
    ctx->pc = 0x1A83E0u;
    {
        const bool branch_taken_0x1a83e0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a83e0) {
            ctx->pc = 0x1A83A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a83a4;
        }
    }
    ctx->pc = 0x1A83E8u;
label_1a83e8:
    // 0x1a83e8: 0x320700ff  andi        $a3, $s0, 0xFF
    ctx->pc = 0x1a83e8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a83ec:
    // 0x1a83ec: 0x71140  sll         $v0, $a3, 5
    ctx->pc = 0x1a83ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
label_1a83f0:
    // 0x1a83f0: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1a83f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_1a83f4:
    // 0x1a83f4: 0x24a69f20  addiu       $a2, $a1, -0x60E0
    ctx->pc = 0x1a83f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
label_1a83f8:
    // 0x1a83f8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1a83f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_1a83fc:
    // 0x1a83fc: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x1a83fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a8400:
    // 0x1a8400: 0x30e30040  andi        $v1, $a3, 0x40
    ctx->pc = 0x1a8400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)64);
label_1a8404:
    // 0x1a8404: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1a8404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1a8408:
    // 0x1a8408: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_1a840c:
    if (ctx->pc == 0x1A840Cu) {
        ctx->pc = 0x1A8410u;
        goto label_1a8410;
    }
    ctx->pc = 0x1A8408u;
    {
        const bool branch_taken_0x1a8408 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a8408) {
            ctx->pc = 0x1A8434u;
            goto label_1a8434;
        }
    }
    ctx->pc = 0x1A8410u;
label_1a8410:
    // 0x1a8410: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1a8410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_1a8414:
    // 0x1a8414: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1a8414u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a8418:
    // 0x1a8418: 0x51940  sll         $v1, $a1, 5
    ctx->pc = 0x1a8418u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
label_1a841c:
    // 0x1a841c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1a841cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_1a8420:
    // 0x1a8420: 0x24a69f20  addiu       $a2, $a1, -0x60E0
    ctx->pc = 0x1a8420u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
label_1a8424:
    // 0x1a8424: 0xc33821  addu        $a3, $a2, $v1
    ctx->pc = 0x1a8424u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_1a8428:
    // 0x1a8428: 0xace40000  sw          $a0, 0x0($a3)
    ctx->pc = 0x1a8428u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
label_1a842c:
    // 0x1a842c: 0x10000007  b           . + 4 + (0x7 << 2)
label_1a8430:
    if (ctx->pc == 0x1A8430u) {
        ctx->pc = 0x1A8434u;
        goto label_1a8434;
    }
    ctx->pc = 0x1A842Cu;
    {
        const bool branch_taken_0x1a842c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a842c) {
            ctx->pc = 0x1A844Cu;
            goto label_1a844c;
        }
    }
    ctx->pc = 0x1A8434u;
label_1a8434:
    // 0x1a8434: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1a8434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a8438:
    // 0x1a8438: 0x22140  sll         $a0, $v0, 5
    ctx->pc = 0x1a8438u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_1a843c:
    // 0x1a843c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a843cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1a8440:
    // 0x1a8440: 0x24659f20  addiu       $a1, $v1, -0x60E0
    ctx->pc = 0x1a8440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
label_1a8444:
    // 0x1a8444: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1a8444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_1a8448:
    // 0x1a8448: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1a8448u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_1a844c:
    // 0x1a844c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1a844cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a8450:
    // 0x1a8450: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x1a8450u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_1a8454:
    // 0x1a8454: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x1a8454u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
label_1a8458:
    // 0x1a8458: 0x24c39f20  addiu       $v1, $a2, -0x60E0
    ctx->pc = 0x1a8458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942496));
label_1a845c:
    // 0x1a845c: 0x653821  addu        $a3, $v1, $a1
    ctx->pc = 0x1a845cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1a8460:
    // 0x1a8460: 0xa0e00008  sb          $zero, 0x8($a3)
    ctx->pc = 0x1a8460u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 8), (uint8_t)GPR_U32(ctx, 0));
label_1a8464:
    // 0x1a8464: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1a8464u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a8468:
    // 0x1a8468: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x1a8468u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_1a846c:
    // 0x1a846c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1a846cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_1a8470:
    // 0x1a8470: 0x24829f20  addiu       $v0, $a0, -0x60E0
    ctx->pc = 0x1a8470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
label_1a8474:
    // 0x1a8474: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x1a8474u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a8478:
    // 0x1a8478: 0x8cd40000  lw          $s4, 0x0($a2)
    ctx->pc = 0x1a8478u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_1a847c:
    // 0x1a847c: 0x36830001  ori         $v1, $s4, 0x1
    ctx->pc = 0x1a847cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)1);
label_1a8480:
    // 0x1a8480: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1a8480u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_1a8484:
    // 0x1a8484: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a8484u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a8488:
    // 0x1a8488: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1a8488u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1a848c:
    // 0x1a848c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1a848cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_1a8490:
    // 0x1a8490: 0x24a69f20  addiu       $a2, $a1, -0x60E0
    ctx->pc = 0x1a8490u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
label_1a8494:
    // 0x1a8494: 0xc43821  addu        $a3, $a2, $a0
    ctx->pc = 0x1a8494u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_1a8498:
    // 0x1a8498: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x1a8498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_1a849c:
    // 0x1a849c: 0x34861000  ori         $a2, $a0, 0x1000
    ctx->pc = 0x1a849cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4096);
label_1a84a0:
    // 0x1a84a0: 0xace60000  sw          $a2, 0x0($a3)
    ctx->pc = 0x1a84a0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 6));
label_1a84a4:
    // 0x1a84a4: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1a84a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1a84a8:
    // 0x1a84a8: 0x320700ff  andi        $a3, $s0, 0xFF
    ctx->pc = 0x1a84a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a84ac:
    // 0x1a84ac: 0x72940  sll         $a1, $a3, 5
    ctx->pc = 0x1a84acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
label_1a84b0:
    // 0x1a84b0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a84b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1a84b4:
    // 0x1a84b4: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1a84b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
label_1a84b8:
    // 0x1a84b8: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1a84b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1a84bc:
    // 0x1a84bc: 0xa0a40004  sb          $a0, 0x4($a1)
    ctx->pc = 0x1a84bcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 4));
label_1a84c0:
    // 0x1a84c0: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x1a84c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a84c4:
    // 0x1a84c4: 0x61940  sll         $v1, $a2, 5
    ctx->pc = 0x1a84c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
label_1a84c8:
    // 0x1a84c8: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x1a84c8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
label_1a84cc:
    // 0x1a84cc: 0x24e59f20  addiu       $a1, $a3, -0x60E0
    ctx->pc = 0x1a84ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942496));
label_1a84d0:
    // 0x1a84d0: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x1a84d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1a84d4:
    // 0x1a84d4: 0xa0c00005  sb          $zero, 0x5($a2)
    ctx->pc = 0x1a84d4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 5), (uint8_t)GPR_U32(ctx, 0));
label_1a84d8:
    // 0x1a84d8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a84d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a84dc:
    // 0x1a84dc: 0x24073039  addiu       $a3, $zero, 0x3039
    ctx->pc = 0x1a84dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12345));
label_1a84e0:
    // 0x1a84e0: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x1a84e0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1a84e4:
    // 0x1a84e4: 0xc05237c  jal         func_148DF0
label_1a84e8:
    if (ctx->pc == 0x1A84E8u) {
        ctx->pc = 0x1A84ECu;
        goto label_1a84ec;
    }
    ctx->pc = 0x1A84E4u;
    SET_GPR_U32(ctx, 31, 0x1A84ECu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1A84E4u, 0x1A84ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A84ECu;
label_1a84ec:
    // 0x1a84ec: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a84ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a84f0:
    // 0x1a84f0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1a84f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a84f4:
    // 0x1a84f4: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x1a84f4u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
label_1a84f8:
    // 0x1a84f8: 0x0  nop
    ctx->pc = 0x1a84f8u;
    // NOP
label_1a84fc:
    // 0x1a84fc: 0x0  nop
    ctx->pc = 0x1a84fcu;
    // NOP
label_1a8500:
    // 0x1a8500: 0x2810  mfhi        $a1
    ctx->pc = 0x1a8500u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_1a8504:
    // 0x1a8504: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1a8504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a8508:
    // 0x1a8508: 0x10a4002e  beq         $a1, $a0, . + 4 + (0x2E << 2)
label_1a850c:
    if (ctx->pc == 0x1A850Cu) {
        ctx->pc = 0x1A8510u;
        goto label_1a8510;
    }
    ctx->pc = 0x1A8508u;
    {
        const bool branch_taken_0x1a8508 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1a8508) {
            ctx->pc = 0x1A85C4u;
            goto label_1a85c4;
        }
    }
    ctx->pc = 0x1A8510u;
label_1a8510:
    // 0x1a8510: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1a8510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a8514:
    // 0x1a8514: 0x10a30020  beq         $a1, $v1, . + 4 + (0x20 << 2)
label_1a8518:
    if (ctx->pc == 0x1A8518u) {
        ctx->pc = 0x1A851Cu;
        goto label_1a851c;
    }
    ctx->pc = 0x1A8514u;
    {
        const bool branch_taken_0x1a8514 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a8514) {
            ctx->pc = 0x1A8598u;
            goto label_1a8598;
        }
    }
    ctx->pc = 0x1A851Cu;
label_1a851c:
    // 0x1a851c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a851cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a8520:
    // 0x1a8520: 0x10a60012  beq         $a1, $a2, . + 4 + (0x12 << 2)
label_1a8524:
    if (ctx->pc == 0x1A8524u) {
        ctx->pc = 0x1A8528u;
        goto label_1a8528;
    }
    ctx->pc = 0x1A8520u;
    {
        const bool branch_taken_0x1a8520 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x1a8520) {
            ctx->pc = 0x1A856Cu;
            goto label_1a856c;
        }
    }
    ctx->pc = 0x1A8528u;
label_1a8528:
    // 0x1a8528: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a8528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a852c:
    // 0x1a852c: 0x10a30005  beq         $a1, $v1, . + 4 + (0x5 << 2)
label_1a8530:
    if (ctx->pc == 0x1A8530u) {
        ctx->pc = 0x1A8534u;
        goto label_1a8534;
    }
    ctx->pc = 0x1A852Cu;
    {
        const bool branch_taken_0x1a852c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a852c) {
            ctx->pc = 0x1A8544u;
            goto label_1a8544;
        }
    }
    ctx->pc = 0x1A8534u;
label_1a8534:
    // 0x1a8534: 0x10a0002c  beqz        $a1, . + 4 + (0x2C << 2)
label_1a8538:
    if (ctx->pc == 0x1A8538u) {
        ctx->pc = 0x1A853Cu;
        goto label_1a853c;
    }
    ctx->pc = 0x1A8534u;
    {
        const bool branch_taken_0x1a8534 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8534) {
            ctx->pc = 0x1A85E8u;
            goto label_1a85e8;
        }
    }
    ctx->pc = 0x1A853Cu;
label_1a853c:
    // 0x1a853c: 0x1000002a  b           . + 4 + (0x2A << 2)
label_1a8540:
    if (ctx->pc == 0x1A8540u) {
        ctx->pc = 0x1A8544u;
        goto label_1a8544;
    }
    ctx->pc = 0x1A853Cu;
    {
        const bool branch_taken_0x1a853c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a853c) {
            ctx->pc = 0x1A85E8u;
            goto label_1a85e8;
        }
    }
    ctx->pc = 0x1A8544u;
label_1a8544:
    // 0x1a8544: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a8544u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a8548:
    // 0x1a8548: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1a8548u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1a854c:
    // 0x1a854c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1a854cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_1a8550:
    // 0x1a8550: 0x24a39f20  addiu       $v1, $a1, -0x60E0
    ctx->pc = 0x1a8550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
label_1a8554:
    // 0x1a8554: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1a8554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1a8558:
    // 0x1a8558: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1a8558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1a855c:
    // 0x1a855c: 0x34648000  ori         $a0, $v1, 0x8000
    ctx->pc = 0x1a855cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
label_1a8560:
    // 0x1a8560: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x1a8560u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_1a8564:
    // 0x1a8564: 0x10000020  b           . + 4 + (0x20 << 2)
label_1a8568:
    if (ctx->pc == 0x1A8568u) {
        ctx->pc = 0x1A856Cu;
        goto label_1a856c;
    }
    ctx->pc = 0x1A8564u;
    {
        const bool branch_taken_0x1a8564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8564) {
            ctx->pc = 0x1A85E8u;
            goto label_1a85e8;
        }
    }
    ctx->pc = 0x1A856Cu;
label_1a856c:
    // 0x1a856c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a856cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a8570:
    // 0x1a8570: 0x33140  sll         $a2, $v1, 5
    ctx->pc = 0x1a8570u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1a8574:
    // 0x1a8574: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a8574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1a8578:
    // 0x1a8578: 0x24479f20  addiu       $a3, $v0, -0x60E0
    ctx->pc = 0x1a8578u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
label_1a857c:
    // 0x1a857c: 0xe62021  addu        $a0, $a3, $a2
    ctx->pc = 0x1a857cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
label_1a8580:
    // 0x1a8580: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1a8580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1a8584:
    // 0x1a8584: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1a8584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_1a8588:
    // 0x1a8588: 0x432825  or          $a1, $v0, $v1
    ctx->pc = 0x1a8588u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_1a858c:
    // 0x1a858c: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1a858cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_1a8590:
    // 0x1a8590: 0x10000015  b           . + 4 + (0x15 << 2)
label_1a8594:
    if (ctx->pc == 0x1A8594u) {
        ctx->pc = 0x1A8598u;
        goto label_1a8598;
    }
    ctx->pc = 0x1A8590u;
    {
        const bool branch_taken_0x1a8590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8590) {
            ctx->pc = 0x1A85E8u;
            goto label_1a85e8;
        }
    }
    ctx->pc = 0x1A8598u;
label_1a8598:
    // 0x1a8598: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x1a8598u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a859c:
    // 0x1a859c: 0x61140  sll         $v0, $a2, 5
    ctx->pc = 0x1a859cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
label_1a85a0:
    // 0x1a85a0: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1a85a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_1a85a4:
    // 0x1a85a4: 0x24a79f20  addiu       $a3, $a1, -0x60E0
    ctx->pc = 0x1a85a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
label_1a85a8:
    // 0x1a85a8: 0xe21821  addu        $v1, $a3, $v0
    ctx->pc = 0x1a85a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_1a85ac:
    // 0x1a85ac: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1a85acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a85b0:
    // 0x1a85b0: 0x3c060002  lui         $a2, 0x2
    ctx->pc = 0x1a85b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)2 << 16));
label_1a85b4:
    // 0x1a85b4: 0xa61025  or          $v0, $a1, $a2
    ctx->pc = 0x1a85b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
label_1a85b8:
    // 0x1a85b8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1a85b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1a85bc:
    // 0x1a85bc: 0x1000000a  b           . + 4 + (0xA << 2)
label_1a85c0:
    if (ctx->pc == 0x1A85C0u) {
        ctx->pc = 0x1A85C4u;
        goto label_1a85c4;
    }
    ctx->pc = 0x1A85BCu;
    {
        const bool branch_taken_0x1a85bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a85bc) {
            ctx->pc = 0x1A85E8u;
            goto label_1a85e8;
        }
    }
    ctx->pc = 0x1A85C4u;
label_1a85c4:
    // 0x1a85c4: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1a85c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a85c8:
    // 0x1a85c8: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x1a85c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
label_1a85cc:
    // 0x1a85cc: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1a85ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_1a85d0:
    // 0x1a85d0: 0x24859f20  addiu       $a1, $a0, -0x60E0
    ctx->pc = 0x1a85d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
label_1a85d4:
    // 0x1a85d4: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x1a85d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_1a85d8:
    // 0x1a85d8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1a85d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1a85dc:
    // 0x1a85dc: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x1a85dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
label_1a85e0:
    // 0x1a85e0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1a85e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_1a85e4:
    // 0x1a85e4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1a85e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_1a85e8:
    // 0x1a85e8: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1a85e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1a85ec:
    // 0x1a85ec: 0xc06c944  jal         func_1B2510
label_1a85f0:
    if (ctx->pc == 0x1A85F0u) {
        ctx->pc = 0x1A85F4u;
        goto label_1a85f4;
    }
    ctx->pc = 0x1A85ECu;
    SET_GPR_U32(ctx, 31, 0x1A85F4u);
    ctx->pc = 0x1B2510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2510u, 0x1A85ECu, 0x1A85F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A85F4u;
label_1a85f4:
    // 0x1a85f4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a85f4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a85f8:
    // 0x1a85f8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1a85f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a85fc:
    // 0x1a85fc: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x1a85fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_1a8600:
    // 0x1a8600: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1a8600u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1a8604:
    // 0x1a8604: 0xa38589c4  sb          $a1, -0x763C($gp)
    ctx->pc = 0x1a8604u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937028), (uint8_t)GPR_U32(ctx, 5));
label_1a8608:
    // 0x1a8608: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a8608u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a860c:
    // 0x1a860c: 0xc057bc4  jal         func_15EF10
label_1a8610:
    if (ctx->pc == 0x1A8610u) {
        ctx->pc = 0x1A8614u;
        goto label_1a8614;
    }
    ctx->pc = 0x1A860Cu;
    SET_GPR_U32(ctx, 31, 0x1A8614u);
    ctx->pc = 0x15EF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EF10u, 0x1A860Cu, 0x1A8614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8614u;
label_1a8614:
    // 0x1a8614: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a8614u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8618:
    // 0x1a8618: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a8618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a861c:
    // 0x1a861c: 0x24660008  addiu       $a2, $v1, 0x8
    ctx->pc = 0x1a861cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_1a8620:
    // 0x1a8620: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x1a8620u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_1a8624:
    // 0x1a8624: 0x3c070083  lui         $a3, 0x83
    ctx->pc = 0x1a8624u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)131 << 16));
label_1a8628:
    // 0x1a8628: 0x24e33e50  addiu       $v1, $a3, 0x3E50
    ctx->pc = 0x1a8628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 15952));
label_1a862c:
    // 0x1a862c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1a862cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1a8630:
    // 0x1a8630: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1a8630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1a8634:
    // 0x1a8634: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1a8634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1a8638:
    // 0x1a8638: 0x70603628  paddub      $a2, $v1, $zero
    ctx->pc = 0x1a8638u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a863c:
    // 0x1a863c: 0xc045a5e  jal         func_116978
label_1a8640:
    if (ctx->pc == 0x1A8640u) {
        ctx->pc = 0x1A8644u;
        goto label_1a8644;
    }
    ctx->pc = 0x1A863Cu;
    SET_GPR_U32(ctx, 31, 0x1A8644u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x1A863Cu, 0x1A8644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8644u;
label_1a8644:
    // 0x1a8644: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a8644u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8648:
    // 0x1a8648: 0xc0579e4  jal         func_15E790
label_1a864c:
    if (ctx->pc == 0x1A864Cu) {
        ctx->pc = 0x1A8650u;
        goto label_1a8650;
    }
    ctx->pc = 0x1A8648u;
    SET_GPR_U32(ctx, 31, 0x1A8650u);
    ctx->pc = 0x15E790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E790u, 0x1A8648u, 0x1A8650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8650u;
label_1a8650:
    // 0x1a8650: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a8650u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8654:
    // 0x1a8654: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1a8654u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a8658:
    // 0x1a8658: 0x24850008  addiu       $a1, $a0, 0x8
    ctx->pc = 0x1a8658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_1a865c:
    // 0x1a865c: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x1a865cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a8660:
    // 0x1a8660: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1a8660u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a8664:
    // 0x1a8664: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x1a8664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_1a8668:
    // 0x1a8668: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1a8668u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1a866c:
    // 0x1a866c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1a866cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_1a8670:
    // 0x1a8670: 0x24743e50  addiu       $s4, $v1, 0x3E50
    ctx->pc = 0x1a8670u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 15952));
label_1a8674:
    // 0x1a8674: 0x2842821  addu        $a1, $s4, $a0
    ctx->pc = 0x1a8674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
label_1a8678:
    // 0x1a8678: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x1a8678u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1a867c:
    // 0x1a867c: 0xc07a338  jal         func_1E8CE0
label_1a8680:
    if (ctx->pc == 0x1A8680u) {
        ctx->pc = 0x1A8684u;
        goto label_1a8684;
    }
    ctx->pc = 0x1A867Cu;
    SET_GPR_U32(ctx, 31, 0x1A8684u);
    ctx->pc = 0x1E8CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8CE0u, 0x1A867Cu, 0x1A8684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8684u;
label_1a8684:
    // 0x1a8684: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a8684u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8688:
    // 0x1a8688: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x1a8688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1a868c:
    // 0x1a868c: 0xa7858860  sh          $a1, -0x77A0($gp)
    ctx->pc = 0x1a868cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 5));
label_1a8690:
    // 0x1a8690: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x1a8690u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
label_1a8694:
    // 0x1a8694: 0x34642000  ori         $a0, $v1, 0x2000
    ctx->pc = 0x1a8694u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8192);
label_1a8698:
    // 0x1a8698: 0xa7848998  sh          $a0, -0x7668($gp)
    ctx->pc = 0x1a8698u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 4));
label_1a869c:
    // 0x1a869c: 0x1000013f  b           . + 4 + (0x13F << 2)
label_1a86a0:
    if (ctx->pc == 0x1A86A0u) {
        ctx->pc = 0x1A86A4u;
        goto label_1a86a4;
    }
    ctx->pc = 0x1A869Cu;
    {
        const bool branch_taken_0x1a869c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a869c) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A86A4u;
label_1a86a4:
    // 0x1a86a4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a86a4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a86a8:
    // 0x1a86a8: 0x1000000f  b           . + 4 + (0xF << 2)
label_1a86ac:
    if (ctx->pc == 0x1A86ACu) {
        ctx->pc = 0x1A86B0u;
        goto label_1a86b0;
    }
    ctx->pc = 0x1A86A8u;
    {
        const bool branch_taken_0x1a86a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a86a8) {
            ctx->pc = 0x1A86E8u;
            goto label_1a86e8;
        }
    }
    ctx->pc = 0x1A86B0u;
label_1a86b0:
    // 0x1a86b0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a86b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a86b4:
    // 0x1a86b4: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1a86b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1a86b8:
    // 0x1a86b8: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1a86b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_1a86bc:
    // 0x1a86bc: 0x24839e60  addiu       $v1, $a0, -0x61A0
    ctx->pc = 0x1a86bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
label_1a86c0:
    // 0x1a86c0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1a86c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1a86c4:
    // 0x1a86c4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1a86c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a86c8:
    // 0x1a86c8: 0x30650001  andi        $a1, $v1, 0x1
    ctx->pc = 0x1a86c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_1a86cc:
    // 0x1a86cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a86ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a86d0:
    // 0x1a86d0: 0x14a20009  bne         $a1, $v0, . + 4 + (0x9 << 2)
label_1a86d4:
    if (ctx->pc == 0x1A86D4u) {
        ctx->pc = 0x1A86D8u;
        goto label_1a86d8;
    }
    ctx->pc = 0x1A86D0u;
    {
        const bool branch_taken_0x1a86d0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a86d0) {
            ctx->pc = 0x1A86F8u;
            goto label_1a86f8;
        }
    }
    ctx->pc = 0x1A86D8u;
label_1a86d8:
    // 0x1a86d8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1a86d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a86dc:
    // 0x1a86dc: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1a86dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a86e0:
    // 0x1a86e0: 0x70a08628  paddub      $s0, $a1, $zero
    ctx->pc = 0x1a86e0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1a86e4:
    // 0x1a86e4: 0x0  nop
    ctx->pc = 0x1a86e4u;
    // NOP
label_1a86e8:
    // 0x1a86e8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1a86e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a86ec:
    // 0x1a86ec: 0x28820006  slti        $v0, $a0, 0x6
    ctx->pc = 0x1a86ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
label_1a86f0:
    // 0x1a86f0: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
label_1a86f4:
    if (ctx->pc == 0x1A86F4u) {
        ctx->pc = 0x1A86F8u;
        goto label_1a86f8;
    }
    ctx->pc = 0x1A86F0u;
    {
        const bool branch_taken_0x1a86f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a86f0) {
            ctx->pc = 0x1A86B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a86b0;
        }
    }
    ctx->pc = 0x1A86F8u;
label_1a86f8:
    // 0x1a86f8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1a86f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a86fc:
    // 0x1a86fc: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x1a86fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_1a8700:
    // 0x1a8700: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a8700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1a8704:
    // 0x1a8704: 0x24439e60  addiu       $v1, $v0, -0x61A0
    ctx->pc = 0x1a8704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
label_1a8708:
    // 0x1a8708: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x1a8708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1a870c:
    // 0x1a870c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a870cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a8710:
    // 0x1a8710: 0x30450040  andi        $a1, $v0, 0x40
    ctx->pc = 0x1a8710u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
label_1a8714:
    // 0x1a8714: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1a8714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1a8718:
    // 0x1a8718: 0x14a6000a  bne         $a1, $a2, . + 4 + (0xA << 2)
label_1a871c:
    if (ctx->pc == 0x1A871Cu) {
        ctx->pc = 0x1A8720u;
        goto label_1a8720;
    }
    ctx->pc = 0x1A8718u;
    {
        const bool branch_taken_0x1a8718 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x1a8718) {
            ctx->pc = 0x1A8744u;
            goto label_1a8744;
        }
    }
    ctx->pc = 0x1A8720u;
label_1a8720:
    // 0x1a8720: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a8720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_1a8724:
    // 0x1a8724: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a8724u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a8728:
    // 0x1a8728: 0x39140  sll         $s2, $v1, 5
    ctx->pc = 0x1a8728u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1a872c:
    // 0x1a872c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a872cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1a8730:
    // 0x1a8730: 0x24649e60  addiu       $a0, $v1, -0x61A0
    ctx->pc = 0x1a8730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
label_1a8734:
    // 0x1a8734: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x1a8734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
label_1a8738:
    // 0x1a8738: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1a8738u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1a873c:
    // 0x1a873c: 0x10000007  b           . + 4 + (0x7 << 2)
label_1a8740:
    if (ctx->pc == 0x1A8740u) {
        ctx->pc = 0x1A8744u;
        goto label_1a8744;
    }
    ctx->pc = 0x1A873Cu;
    {
        const bool branch_taken_0x1a873c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a873c) {
            ctx->pc = 0x1A875Cu;
            goto label_1a875c;
        }
    }
    ctx->pc = 0x1A8744u;
label_1a8744:
    // 0x1a8744: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a8744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a8748:
    // 0x1a8748: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1a8748u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1a874c:
    // 0x1a874c: 0x3c170086  lui         $s7, 0x86
    ctx->pc = 0x1a874cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)134 << 16));
label_1a8750:
    // 0x1a8750: 0x26e49e60  addiu       $a0, $s7, -0x61A0
    ctx->pc = 0x1a8750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294942304));
label_1a8754:
    // 0x1a8754: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1a8754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1a8758:
    // 0x1a8758: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1a8758u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_1a875c:
    // 0x1a875c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1a875cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a8760:
    // 0x1a8760: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x1a8760u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_1a8764:
    // 0x1a8764: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1a8764u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_1a8768:
    // 0x1a8768: 0x24a69e60  addiu       $a2, $a1, -0x61A0
    ctx->pc = 0x1a8768u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942304));
label_1a876c:
    // 0x1a876c: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x1a876cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_1a8770:
    // 0x1a8770: 0xa0800008  sb          $zero, 0x8($a0)
    ctx->pc = 0x1a8770u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 0));
label_1a8774:
    // 0x1a8774: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a8774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a8778:
    // 0x1a8778: 0x3f140  sll         $fp, $v1, 5
    ctx->pc = 0x1a8778u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1a877c:
    // 0x1a877c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a877cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1a8780:
    // 0x1a8780: 0x24659e60  addiu       $a1, $v1, -0x61A0
    ctx->pc = 0x1a8780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
label_1a8784:
    // 0x1a8784: 0xbe2021  addu        $a0, $a1, $fp
    ctx->pc = 0x1a8784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 30)));
label_1a8788:
    // 0x1a8788: 0xa0800004  sb          $zero, 0x4($a0)
    ctx->pc = 0x1a8788u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 0));
label_1a878c:
    // 0x1a878c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a878cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a8790:
    // 0x1a8790: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1a8790u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1a8794:
    // 0x1a8794: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1a8794u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_1a8798:
    // 0x1a8798: 0x24839e60  addiu       $v1, $a0, -0x61A0
    ctx->pc = 0x1a8798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
label_1a879c:
    // 0x1a879c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1a879cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1a87a0:
    // 0x1a87a0: 0xa0a00005  sb          $zero, 0x5($a1)
    ctx->pc = 0x1a87a0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 0));
label_1a87a4:
    // 0x1a87a4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1a87a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a87a8:
    // 0x1a87a8: 0x43140  sll         $a2, $a0, 5
    ctx->pc = 0x1a87a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_1a87ac:
    // 0x1a87ac: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a87acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1a87b0:
    // 0x1a87b0: 0x24659e60  addiu       $a1, $v1, -0x61A0
    ctx->pc = 0x1a87b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
label_1a87b4:
    // 0x1a87b4: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x1a87b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_1a87b8:
    // 0x1a87b8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1a87b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1a87bc:
    // 0x1a87bc: 0x34a50001  ori         $a1, $a1, 0x1
    ctx->pc = 0x1a87bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
label_1a87c0:
    // 0x1a87c0: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1a87c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_1a87c4:
    // 0x1a87c4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1a87c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1a87c8:
    // 0x1a87c8: 0xc06c87c  jal         func_1B21F0
label_1a87cc:
    if (ctx->pc == 0x1A87CCu) {
        ctx->pc = 0x1A87D0u;
        goto label_1a87d0;
    }
    ctx->pc = 0x1A87C8u;
    SET_GPR_U32(ctx, 31, 0x1A87D0u);
    ctx->pc = 0x1B21F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B21F0u, 0x1A87C8u, 0x1A87D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A87D0u;
label_1a87d0:
    // 0x1a87d0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a87d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a87d4:
    // 0x1a87d4: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x1a87d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a87d8:
    // 0x1a87d8: 0x24c5000f  addiu       $a1, $a2, 0xF
    ctx->pc = 0x1a87d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 15));
label_1a87dc:
    // 0x1a87dc: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1a87dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a87e0:
    // 0x1a87e0: 0xa38489c4  sb          $a0, -0x763C($gp)
    ctx->pc = 0x1a87e0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937028), (uint8_t)GPR_U32(ctx, 4));
label_1a87e4:
    // 0x1a87e4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a87e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a87e8:
    // 0x1a87e8: 0xc057bc4  jal         func_15EF10
label_1a87ec:
    if (ctx->pc == 0x1A87ECu) {
        ctx->pc = 0x1A87F0u;
        goto label_1a87f0;
    }
    ctx->pc = 0x1A87E8u;
    SET_GPR_U32(ctx, 31, 0x1A87F0u);
    ctx->pc = 0x15EF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EF10u, 0x1A87E8u, 0x1A87F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A87F0u;
label_1a87f0:
    // 0x1a87f0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a87f0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a87f4:
    // 0x1a87f4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1a87f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a87f8:
    // 0x1a87f8: 0x2486000f  addiu       $a2, $a0, 0xF
    ctx->pc = 0x1a87f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 15));
label_1a87fc:
    // 0x1a87fc: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x1a87fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_1a8800:
    // 0x1a8800: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1a8800u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
label_1a8804:
    // 0x1a8804: 0x24823e50  addiu       $v0, $a0, 0x3E50
    ctx->pc = 0x1a8804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 15952));
label_1a8808:
    // 0x1a8808: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x1a8808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1a880c:
    // 0x1a880c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1a880cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1a8810:
    // 0x1a8810: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1a8810u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1a8814:
    // 0x1a8814: 0xc045a5e  jal         func_116978
label_1a8818:
    if (ctx->pc == 0x1A8818u) {
        ctx->pc = 0x1A881Cu;
        goto label_1a881c;
    }
    ctx->pc = 0x1A8814u;
    SET_GPR_U32(ctx, 31, 0x1A881Cu);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x1A8814u, 0x1A881Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A881Cu;
label_1a881c:
    // 0x1a881c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a881cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8820:
    // 0x1a8820: 0xc0579e4  jal         func_15E790
label_1a8824:
    if (ctx->pc == 0x1A8824u) {
        ctx->pc = 0x1A8828u;
        goto label_1a8828;
    }
    ctx->pc = 0x1A8820u;
    SET_GPR_U32(ctx, 31, 0x1A8828u);
    ctx->pc = 0x15E790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E790u, 0x1A8820u, 0x1A8828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8828u;
label_1a8828:
    // 0x1a8828: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a8828u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a882c:
    // 0x1a882c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1a882cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a8830:
    // 0x1a8830: 0x2482000f  addiu       $v0, $a0, 0xF
    ctx->pc = 0x1a8830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 15));
label_1a8834:
    // 0x1a8834: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x1a8834u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a8838:
    // 0x1a8838: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1a8838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a883c:
    // 0x1a883c: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x1a883cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
label_1a8840:
    // 0x1a8840: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1a8840u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1a8844:
    // 0x1a8844: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1a8844u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
label_1a8848:
    // 0x1a8848: 0x24923e50  addiu       $s2, $a0, 0x3E50
    ctx->pc = 0x1a8848u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 15952));
label_1a884c:
    // 0x1a884c: 0x2422821  addu        $a1, $s2, $v0
    ctx->pc = 0x1a884cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_1a8850:
    // 0x1a8850: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x1a8850u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1a8854:
    // 0x1a8854: 0x70603628  paddub      $a2, $v1, $zero
    ctx->pc = 0x1a8854u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a8858:
    // 0x1a8858: 0xc07a338  jal         func_1E8CE0
label_1a885c:
    if (ctx->pc == 0x1A885Cu) {
        ctx->pc = 0x1A8860u;
        goto label_1a8860;
    }
    ctx->pc = 0x1A8858u;
    SET_GPR_U32(ctx, 31, 0x1A8860u);
    ctx->pc = 0x1E8CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8CE0u, 0x1A8858u, 0x1A8860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8860u;
label_1a8860:
    // 0x1a8860: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a8860u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8864:
    // 0x1a8864: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x1a8864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1a8868:
    // 0x1a8868: 0xa7858860  sh          $a1, -0x77A0($gp)
    ctx->pc = 0x1a8868u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 5));
label_1a886c:
    // 0x1a886c: 0x97868998  lhu         $a2, -0x7668($gp)
    ctx->pc = 0x1a886cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
label_1a8870:
    // 0x1a8870: 0x34c72000  ori         $a3, $a2, 0x2000
    ctx->pc = 0x1a8870u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8192);
label_1a8874:
    // 0x1a8874: 0xa7878998  sh          $a3, -0x7668($gp)
    ctx->pc = 0x1a8874u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 7));
label_1a8878:
    // 0x1a8878: 0x100000c8  b           . + 4 + (0xC8 << 2)
label_1a887c:
    if (ctx->pc == 0x1A887Cu) {
        ctx->pc = 0x1A8880u;
        goto label_1a8880;
    }
    ctx->pc = 0x1A8878u;
    {
        const bool branch_taken_0x1a8878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8878) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A8880u;
label_1a8880:
    // 0x1a8880: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a8880u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a8884:
    // 0x1a8884: 0xc057b88  jal         func_15EE20
label_1a8888:
    if (ctx->pc == 0x1A8888u) {
        ctx->pc = 0x1A888Cu;
        goto label_1a888c;
    }
    ctx->pc = 0x1A8884u;
    SET_GPR_U32(ctx, 31, 0x1A888Cu);
    ctx->pc = 0x15EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EE20u, 0x1A8884u, 0x1A888Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A888Cu;
label_1a888c:
    // 0x1a888c: 0x7040be28  paddub      $s7, $v0, $zero
    ctx->pc = 0x1a888cu;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8890:
    // 0x1a8890: 0x12e00007  beqz        $s7, . + 4 + (0x7 << 2)
label_1a8894:
    if (ctx->pc == 0x1A8894u) {
        ctx->pc = 0x1A8898u;
        goto label_1a8898;
    }
    ctx->pc = 0x1A8890u;
    {
        const bool branch_taken_0x1a8890 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8890) {
            ctx->pc = 0x1A88B0u;
            goto label_1a88b0;
        }
    }
    ctx->pc = 0x1A8898u;
label_1a8898:
    // 0x1a8898: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a8898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a889c:
    // 0x1a889c: 0x90243de8  lbu         $a0, 0x3DE8($at)
    ctx->pc = 0x1a889cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 15848)));
label_1a88a0:
    // 0x1a88a0: 0xc06a2f4  jal         func_1A8BD0
label_1a88a4:
    if (ctx->pc == 0x1A88A4u) {
        ctx->pc = 0x1A88A8u;
        goto label_1a88a8;
    }
    ctx->pc = 0x1A88A0u;
    SET_GPR_U32(ctx, 31, 0x1A88A8u);
    ctx->pc = 0x1A8BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8BD0u, 0x1A88A0u, 0x1A88A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A88A8u;
label_1a88a8:
    // 0x1a88a8: 0x100000bc  b           . + 4 + (0xBC << 2)
label_1a88ac:
    if (ctx->pc == 0x1A88ACu) {
        ctx->pc = 0x1A88B0u;
        goto label_1a88b0;
    }
    ctx->pc = 0x1A88A8u;
    {
        const bool branch_taken_0x1a88a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a88a8) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A88B0u;
label_1a88b0:
    // 0x1a88b0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1a88b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1a88b4:
    // 0x1a88b4: 0xa38380b4  sb          $v1, -0x7F4C($gp)
    ctx->pc = 0x1a88b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934708), (uint8_t)GPR_U32(ctx, 3));
label_1a88b8:
    // 0x1a88b8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a88b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a88bc:
    // 0x1a88bc: 0x90243de8  lbu         $a0, 0x3DE8($at)
    ctx->pc = 0x1a88bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 15848)));
label_1a88c0:
    // 0x1a88c0: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1a88c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1a88c4:
    // 0x1a88c4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1a88c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1a88c8:
    // 0x1a88c8: 0x1044001a  beq         $v0, $a0, . + 4 + (0x1A << 2)
label_1a88cc:
    if (ctx->pc == 0x1A88CCu) {
        ctx->pc = 0x1A88D0u;
        goto label_1a88d0;
    }
    ctx->pc = 0x1A88C8u;
    {
        const bool branch_taken_0x1a88c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1a88c8) {
            ctx->pc = 0x1A8934u;
            goto label_1a8934;
        }
    }
    ctx->pc = 0x1A88D0u;
label_1a88d0:
    // 0x1a88d0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a88d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a88d4:
    // 0x1a88d4: 0x90253de8  lbu         $a1, 0x3DE8($at)
    ctx->pc = 0x1a88d4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 15848)));
label_1a88d8:
    // 0x1a88d8: 0xa3858100  sb          $a1, -0x7F00($gp)
    ctx->pc = 0x1a88d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934784), (uint8_t)GPR_U32(ctx, 5));
label_1a88dc:
    // 0x1a88dc: 0x3c070179  lui         $a3, 0x179
    ctx->pc = 0x1a88dcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)377 << 16));
label_1a88e0:
    // 0x1a88e0: 0x34e67000  ori         $a2, $a3, 0x7000
    ctx->pc = 0x1a88e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)28672);
label_1a88e4:
    // 0x1a88e4: 0x3c030179  lui         $v1, 0x179
    ctx->pc = 0x1a88e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)377 << 16));
label_1a88e8:
    // 0x1a88e8: 0x34626000  ori         $v0, $v1, 0x6000
    ctx->pc = 0x1a88e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24576);
label_1a88ec:
    // 0x1a88ec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a88ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a88f0:
    // 0x1a88f0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1a88f0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a88f4:
    // 0x1a88f4: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1a88f4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a88f8:
    // 0x1a88f8: 0xc057a6c  jal         func_15E9B0
label_1a88fc:
    if (ctx->pc == 0x1A88FCu) {
        ctx->pc = 0x1A8900u;
        goto label_1a8900;
    }
    ctx->pc = 0x1A88F8u;
    SET_GPR_U32(ctx, 31, 0x1A8900u);
    ctx->pc = 0x15E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E9B0u, 0x1A88F8u, 0x1A8900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8900u;
label_1a8900:
    // 0x1a8900: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a8900u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8904:
    // 0x1a8904: 0x93828a78  lbu         $v0, -0x7588($gp)
    ctx->pc = 0x1a8904u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a8908:
    // 0x1a8908: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1a8908u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a890c:
    // 0x1a890c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a890cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a8910:
    // 0x1a8910: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x1a8910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1a8914:
    // 0x1a8914: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a8914u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8918:
    // 0x1a8918: 0xc057aa8  jal         func_15EAA0
label_1a891c:
    if (ctx->pc == 0x1A891Cu) {
        ctx->pc = 0x1A8920u;
        goto label_1a8920;
    }
    ctx->pc = 0x1A8918u;
    SET_GPR_U32(ctx, 31, 0x1A8920u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x1A8918u, 0x1A8920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8920u;
label_1a8920:
    // 0x1a8920: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a8920u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8924:
    // 0x1a8924: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1a8924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1a8928:
    // 0x1a8928: 0xa3858a6c  sb          $a1, -0x7594($gp)
    ctx->pc = 0x1a8928u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937196), (uint8_t)GPR_U32(ctx, 5));
label_1a892c:
    // 0x1a892c: 0x1000009b  b           . + 4 + (0x9B << 2)
label_1a8930:
    if (ctx->pc == 0x1A8930u) {
        ctx->pc = 0x1A8934u;
        goto label_1a8934;
    }
    ctx->pc = 0x1A892Cu;
    {
        const bool branch_taken_0x1a892c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a892c) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A8934u;
label_1a8934:
    // 0x1a8934: 0xc06a4c4  jal         func_1A9310
label_1a8938:
    if (ctx->pc == 0x1A8938u) {
        ctx->pc = 0x1A893Cu;
        goto label_1a893c;
    }
    ctx->pc = 0x1A8934u;
    SET_GPR_U32(ctx, 31, 0x1A893Cu);
    ctx->pc = 0x1A9310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9310u, 0x1A8934u, 0x1A893Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A893Cu;
label_1a893c:
    // 0x1a893c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a893cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8940:
    // 0x1a8940: 0x10000096  b           . + 4 + (0x96 << 2)
label_1a8944:
    if (ctx->pc == 0x1A8944u) {
        ctx->pc = 0x1A8948u;
        goto label_1a8948;
    }
    ctx->pc = 0x1A8940u;
    {
        const bool branch_taken_0x1a8940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8940) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A8948u;
label_1a8948:
    // 0x1a8948: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a8948u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a894c:
    // 0x1a894c: 0xc057b88  jal         func_15EE20
label_1a8950:
    if (ctx->pc == 0x1A8950u) {
        ctx->pc = 0x1A8954u;
        goto label_1a8954;
    }
    ctx->pc = 0x1A894Cu;
    SET_GPR_U32(ctx, 31, 0x1A8954u);
    ctx->pc = 0x15EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EE20u, 0x1A894Cu, 0x1A8954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8954u;
label_1a8954:
    // 0x1a8954: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1a8954u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8958:
    // 0x1a8958: 0x14e00090  bnez        $a3, . + 4 + (0x90 << 2)
label_1a895c:
    if (ctx->pc == 0x1A895Cu) {
        ctx->pc = 0x1A8960u;
        goto label_1a8960;
    }
    ctx->pc = 0x1A8958u;
    {
        const bool branch_taken_0x1a8958 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a8958) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A8960u;
label_1a8960:
    // 0x1a8960: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a8960u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a8964:
    // 0x1a8964: 0x90223de8  lbu         $v0, 0x3DE8($at)
    ctx->pc = 0x1a8964u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 15848)));
label_1a8968:
    // 0x1a8968: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1a8968u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a896c:
    // 0x1a896c: 0x16600018  bnez        $s3, . + 4 + (0x18 << 2)
label_1a8970:
    if (ctx->pc == 0x1A8970u) {
        ctx->pc = 0x1A8974u;
        goto label_1a8974;
    }
    ctx->pc = 0x1A896Cu;
    {
        const bool branch_taken_0x1a896c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a896c) {
            ctx->pc = 0x1A89D0u;
            goto label_1a89d0;
        }
    }
    ctx->pc = 0x1A8974u;
label_1a8974:
    // 0x1a8974: 0x93968100  lbu         $s6, -0x7F00($gp)
    ctx->pc = 0x1a8974u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934784)));
label_1a8978:
    // 0x1a8978: 0x72c02628  paddub      $a0, $s6, $zero
    ctx->pc = 0x1a8978u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
label_1a897c:
    // 0x1a897c: 0xc06a398  jal         func_1A8E60
label_1a8980:
    if (ctx->pc == 0x1A8980u) {
        ctx->pc = 0x1A8984u;
        goto label_1a8984;
    }
    ctx->pc = 0x1A897Cu;
    SET_GPR_U32(ctx, 31, 0x1A8984u);
    ctx->pc = 0x1A8E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8E60u, 0x1A897Cu, 0x1A8984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8984u;
label_1a8984:
    // 0x1a8984: 0xc06a4c4  jal         func_1A9310
label_1a8988:
    if (ctx->pc == 0x1A8988u) {
        ctx->pc = 0x1A898Cu;
        goto label_1a898c;
    }
    ctx->pc = 0x1A8984u;
    SET_GPR_U32(ctx, 31, 0x1A898Cu);
    ctx->pc = 0x1A9310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9310u, 0x1A8984u, 0x1A898Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A898Cu;
label_1a898c:
    // 0x1a898c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a898cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8990:
    // 0x1a8990: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a8990u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a8994:
    // 0x1a8994: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a8994u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a8998:
    // 0x1a8998: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x1a8998u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_1a899c:
    // 0x1a899c: 0x3c060024  lui         $a2, 0x24
    ctx->pc = 0x1a899cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)36 << 16));
label_1a89a0:
    // 0x1a89a0: 0x24c74050  addiu       $a3, $a2, 0x4050
    ctx->pc = 0x1a89a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 16464));
label_1a89a4:
    // 0x1a89a4: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x1a89a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_1a89a8:
    // 0x1a89a8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a89a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a89ac:
    // 0x1a89ac: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x1a89acu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_1a89b0:
    // 0x1a89b0: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a89b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
label_1a89b4:
    // 0x1a89b4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1a89b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a89b8:
    // 0x1a89b8: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1a89b8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a89bc:
    // 0x1a89bc: 0xc054bd0  jal         func_152F40
label_1a89c0:
    if (ctx->pc == 0x1A89C0u) {
        ctx->pc = 0x1A89C4u;
        goto label_1a89c4;
    }
    ctx->pc = 0x1A89BCu;
    SET_GPR_U32(ctx, 31, 0x1A89C4u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A89BCu, 0x1A89C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A89C4u;
label_1a89c4:
    // 0x1a89c4: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1a89c4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a89c8:
    // 0x1a89c8: 0x10000074  b           . + 4 + (0x74 << 2)
label_1a89cc:
    if (ctx->pc == 0x1A89CCu) {
        ctx->pc = 0x1A89D0u;
        goto label_1a89d0;
    }
    ctx->pc = 0x1A89C8u;
    {
        const bool branch_taken_0x1a89c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a89c8) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A89D0u;
label_1a89d0:
    // 0x1a89d0: 0xc06a4c4  jal         func_1A9310
label_1a89d4:
    if (ctx->pc == 0x1A89D4u) {
        ctx->pc = 0x1A89D8u;
        goto label_1a89d8;
    }
    ctx->pc = 0x1A89D0u;
    SET_GPR_U32(ctx, 31, 0x1A89D8u);
    ctx->pc = 0x1A9310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9310u, 0x1A89D0u, 0x1A89D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A89D8u;
label_1a89d8:
    // 0x1a89d8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a89d8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a89dc:
    // 0x1a89dc: 0x1000006f  b           . + 4 + (0x6F << 2)
label_1a89e0:
    if (ctx->pc == 0x1A89E0u) {
        ctx->pc = 0x1A89E4u;
        goto label_1a89e4;
    }
    ctx->pc = 0x1A89DCu;
    {
        const bool branch_taken_0x1a89dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a89dc) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A89E4u;
label_1a89e4:
    // 0x1a89e4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a89e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a89e8:
    // 0x1a89e8: 0xc057b88  jal         func_15EE20
label_1a89ec:
    if (ctx->pc == 0x1A89ECu) {
        ctx->pc = 0x1A89F0u;
        goto label_1a89f0;
    }
    ctx->pc = 0x1A89E8u;
    SET_GPR_U32(ctx, 31, 0x1A89F0u);
    ctx->pc = 0x15EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EE20u, 0x1A89E8u, 0x1A89F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A89F0u;
label_1a89f0:
    // 0x1a89f0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_1a89f4:
    if (ctx->pc == 0x1A89F4u) {
        ctx->pc = 0x1A89F8u;
        goto label_1a89f8;
    }
    ctx->pc = 0x1A89F0u;
    {
        const bool branch_taken_0x1a89f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a89f0) {
            ctx->pc = 0x1A8A50u;
            goto label_1a8a50;
        }
    }
    ctx->pc = 0x1A89F8u;
label_1a89f8:
    // 0x1a89f8: 0x938480b4  lbu         $a0, -0x7F4C($gp)
    ctx->pc = 0x1a89f8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934708)));
label_1a89fc:
    // 0x1a89fc: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1a89fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1a8a00:
    // 0x1a8a00: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1a8a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1a8a04:
    // 0x1a8a04: 0x14a30010  bne         $a1, $v1, . + 4 + (0x10 << 2)
label_1a8a08:
    if (ctx->pc == 0x1A8A08u) {
        ctx->pc = 0x1A8A0Cu;
        goto label_1a8a0c;
    }
    ctx->pc = 0x1A8A04u;
    {
        const bool branch_taken_0x1a8a04 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a8a04) {
            ctx->pc = 0x1A8A48u;
            goto label_1a8a48;
        }
    }
    ctx->pc = 0x1A8A0Cu;
label_1a8a0c:
    // 0x1a8a0c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a8a0cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a8a10:
    // 0x1a8a10: 0xc054cb8  jal         func_1532E0
label_1a8a14:
    if (ctx->pc == 0x1A8A14u) {
        ctx->pc = 0x1A8A18u;
        goto label_1a8a18;
    }
    ctx->pc = 0x1A8A10u;
    SET_GPR_U32(ctx, 31, 0x1A8A18u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1A8A10u, 0x1A8A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8A18u;
label_1a8a18:
    // 0x1a8a18: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a8a18u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8a1c:
    // 0x1a8a1c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a8a1cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a8a20:
    // 0x1a8a20: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x1a8a20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_1a8a24:
    // 0x1a8a24: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x1a8a24u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1a8a28:
    // 0x1a8a28: 0x24074220  addiu       $a3, $zero, 0x4220
    ctx->pc = 0x1a8a28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
label_1a8a2c:
    // 0x1a8a2c: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x1a8a2cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1a8a30:
    // 0x1a8a30: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1a8a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a8a34:
    // 0x1a8a34: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1a8a34u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8a38:
    // 0x1a8a38: 0xc054bd0  jal         func_152F40
label_1a8a3c:
    if (ctx->pc == 0x1A8A3Cu) {
        ctx->pc = 0x1A8A40u;
        goto label_1a8a40;
    }
    ctx->pc = 0x1A8A38u;
    SET_GPR_U32(ctx, 31, 0x1A8A40u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A8A38u, 0x1A8A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8A40u;
label_1a8a40:
    // 0x1a8a40: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a8a40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8a44:
    // 0x1a8a44: 0xa38080b4  sb          $zero, -0x7F4C($gp)
    ctx->pc = 0x1a8a44u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934708), (uint8_t)GPR_U32(ctx, 0));
label_1a8a48:
    // 0x1a8a48: 0x10000054  b           . + 4 + (0x54 << 2)
label_1a8a4c:
    if (ctx->pc == 0x1A8A4Cu) {
        ctx->pc = 0x1A8A50u;
        goto label_1a8a50;
    }
    ctx->pc = 0x1A8A48u;
    {
        const bool branch_taken_0x1a8a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8a48) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A8A50u;
label_1a8a50:
    // 0x1a8a50: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1a8a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1a8a54:
    // 0x1a8a54: 0xa38380b4  sb          $v1, -0x7F4C($gp)
    ctx->pc = 0x1a8a54u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934708), (uint8_t)GPR_U32(ctx, 3));
label_1a8a58:
    // 0x1a8a58: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a8a58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a8a5c:
    // 0x1a8a5c: 0x90253de8  lbu         $a1, 0x3DE8($at)
    ctx->pc = 0x1a8a5cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 15848)));
label_1a8a60:
    // 0x1a8a60: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1a8a60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a8a64:
    // 0x1a8a64: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1a8a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1a8a68:
    // 0x1a8a68: 0x10640019  beq         $v1, $a0, . + 4 + (0x19 << 2)
label_1a8a6c:
    if (ctx->pc == 0x1A8A6Cu) {
        ctx->pc = 0x1A8A70u;
        goto label_1a8a70;
    }
    ctx->pc = 0x1A8A68u;
    {
        const bool branch_taken_0x1a8a68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1a8a68) {
            ctx->pc = 0x1A8AD0u;
            goto label_1a8ad0;
        }
    }
    ctx->pc = 0x1A8A70u;
label_1a8a70:
    // 0x1a8a70: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a8a70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a8a74:
    // 0x1a8a74: 0x90253de8  lbu         $a1, 0x3DE8($at)
    ctx->pc = 0x1a8a74u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 15848)));
label_1a8a78:
    // 0x1a8a78: 0xa3858100  sb          $a1, -0x7F00($gp)
    ctx->pc = 0x1a8a78u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934784), (uint8_t)GPR_U32(ctx, 5));
label_1a8a7c:
    // 0x1a8a7c: 0x3c030179  lui         $v1, 0x179
    ctx->pc = 0x1a8a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)377 << 16));
label_1a8a80:
    // 0x1a8a80: 0x34667000  ori         $a2, $v1, 0x7000
    ctx->pc = 0x1a8a80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28672);
label_1a8a84:
    // 0x1a8a84: 0x3c040179  lui         $a0, 0x179
    ctx->pc = 0x1a8a84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)377 << 16));
label_1a8a88:
    // 0x1a8a88: 0x34876000  ori         $a3, $a0, 0x6000
    ctx->pc = 0x1a8a88u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24576);
label_1a8a8c:
    // 0x1a8a8c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a8a8cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a8a90:
    // 0x1a8a90: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1a8a90u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a8a94:
    // 0x1a8a94: 0xc057a6c  jal         func_15E9B0
label_1a8a98:
    if (ctx->pc == 0x1A8A98u) {
        ctx->pc = 0x1A8A9Cu;
        goto label_1a8a9c;
    }
    ctx->pc = 0x1A8A94u;
    SET_GPR_U32(ctx, 31, 0x1A8A9Cu);
    ctx->pc = 0x15E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E9B0u, 0x1A8A94u, 0x1A8A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8A9Cu;
label_1a8a9c:
    // 0x1a8a9c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a8a9cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8aa0:
    // 0x1a8aa0: 0x93848a78  lbu         $a0, -0x7588($gp)
    ctx->pc = 0x1a8aa0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a8aa4:
    // 0x1a8aa4: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1a8aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1a8aa8:
    // 0x1a8aa8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a8aa8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a8aac:
    // 0x1a8aac: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a8aacu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8ab0:
    // 0x1a8ab0: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x1a8ab0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1a8ab4:
    // 0x1a8ab4: 0xc057aa8  jal         func_15EAA0
label_1a8ab8:
    if (ctx->pc == 0x1A8AB8u) {
        ctx->pc = 0x1A8ABCu;
        goto label_1a8abc;
    }
    ctx->pc = 0x1A8AB4u;
    SET_GPR_U32(ctx, 31, 0x1A8ABCu);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x1A8AB4u, 0x1A8ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8ABCu;
label_1a8abc:
    // 0x1a8abc: 0x7040a628  paddub      $s4, $v0, $zero
    ctx->pc = 0x1a8abcu;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8ac0:
    // 0x1a8ac0: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1a8ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1a8ac4:
    // 0x1a8ac4: 0xa3838a6c  sb          $v1, -0x7594($gp)
    ctx->pc = 0x1a8ac4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937196), (uint8_t)GPR_U32(ctx, 3));
label_1a8ac8:
    // 0x1a8ac8: 0x10000034  b           . + 4 + (0x34 << 2)
label_1a8acc:
    if (ctx->pc == 0x1A8ACCu) {
        ctx->pc = 0x1A8AD0u;
        goto label_1a8ad0;
    }
    ctx->pc = 0x1A8AC8u;
    {
        const bool branch_taken_0x1a8ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8ac8) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A8AD0u;
label_1a8ad0:
    // 0x1a8ad0: 0xc06a508  jal         func_1A9420
label_1a8ad4:
    if (ctx->pc == 0x1A8AD4u) {
        ctx->pc = 0x1A8AD8u;
        goto label_1a8ad8;
    }
    ctx->pc = 0x1A8AD0u;
    SET_GPR_U32(ctx, 31, 0x1A8AD8u);
    ctx->pc = 0x1A9420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9420u, 0x1A8AD0u, 0x1A8AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8AD8u;
label_1a8ad8:
    // 0x1a8ad8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a8ad8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8adc:
    // 0x1a8adc: 0x1000002f  b           . + 4 + (0x2F << 2)
label_1a8ae0:
    if (ctx->pc == 0x1A8AE0u) {
        ctx->pc = 0x1A8AE4u;
        goto label_1a8ae4;
    }
    ctx->pc = 0x1A8ADCu;
    {
        const bool branch_taken_0x1a8adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8adc) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A8AE4u;
label_1a8ae4:
    // 0x1a8ae4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a8ae4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a8ae8:
    // 0x1a8ae8: 0xc057b88  jal         func_15EE20
label_1a8aec:
    if (ctx->pc == 0x1A8AECu) {
        ctx->pc = 0x1A8AF0u;
        goto label_1a8af0;
    }
    ctx->pc = 0x1A8AE8u;
    SET_GPR_U32(ctx, 31, 0x1A8AF0u);
    ctx->pc = 0x15EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EE20u, 0x1A8AE8u, 0x1A8AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8AF0u;
label_1a8af0:
    // 0x1a8af0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a8af0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8af4:
    // 0x1a8af4: 0x14800029  bnez        $a0, . + 4 + (0x29 << 2)
label_1a8af8:
    if (ctx->pc == 0x1A8AF8u) {
        ctx->pc = 0x1A8AFCu;
        goto label_1a8afc;
    }
    ctx->pc = 0x1A8AF4u;
    {
        const bool branch_taken_0x1a8af4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a8af4) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A8AFCu;
label_1a8afc:
    // 0x1a8afc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a8afcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a8b00:
    // 0x1a8b00: 0x90253de8  lbu         $a1, 0x3DE8($at)
    ctx->pc = 0x1a8b00u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 15848)));
label_1a8b04:
    // 0x1a8b04: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x1a8b04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a8b08:
    // 0x1a8b08: 0x14c0001a  bnez        $a2, . + 4 + (0x1A << 2)
label_1a8b0c:
    if (ctx->pc == 0x1A8B0Cu) {
        ctx->pc = 0x1A8B10u;
        goto label_1a8b10;
    }
    ctx->pc = 0x1A8B08u;
    {
        const bool branch_taken_0x1a8b08 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a8b08) {
            ctx->pc = 0x1A8B74u;
            goto label_1a8b74;
        }
    }
    ctx->pc = 0x1A8B10u;
label_1a8b10:
    // 0x1a8b10: 0x93878100  lbu         $a3, -0x7F00($gp)
    ctx->pc = 0x1a8b10u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934784)));
label_1a8b14:
    // 0x1a8b14: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x1a8b14u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1a8b18:
    // 0x1a8b18: 0xc06a42c  jal         func_1A90B0
label_1a8b1c:
    if (ctx->pc == 0x1A8B1Cu) {
        ctx->pc = 0x1A8B20u;
        goto label_1a8b20;
    }
    ctx->pc = 0x1A8B18u;
    SET_GPR_U32(ctx, 31, 0x1A8B20u);
    ctx->pc = 0x1A90B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A90B0u, 0x1A8B18u, 0x1A8B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8B20u;
label_1a8b20:
    // 0x1a8b20: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a8b20u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8b24:
    // 0x1a8b24: 0xc06a508  jal         func_1A9420
label_1a8b28:
    if (ctx->pc == 0x1A8B28u) {
        ctx->pc = 0x1A8B2Cu;
        goto label_1a8b2c;
    }
    ctx->pc = 0x1A8B24u;
    SET_GPR_U32(ctx, 31, 0x1A8B2Cu);
    ctx->pc = 0x1A9420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9420u, 0x1A8B24u, 0x1A8B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8B2Cu;
label_1a8b2c:
    // 0x1a8b2c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a8b2cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8b30:
    // 0x1a8b30: 0x93848a74  lbu         $a0, -0x758C($gp)
    ctx->pc = 0x1a8b30u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a8b34:
    // 0x1a8b34: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x1a8b34u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1a8b38:
    // 0x1a8b38: 0x72840  sll         $a1, $a3, 1
    ctx->pc = 0x1a8b38u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
label_1a8b3c:
    // 0x1a8b3c: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1a8b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
label_1a8b40:
    // 0x1a8b40: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1a8b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
label_1a8b44:
    // 0x1a8b44: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1a8b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1a8b48:
    // 0x1a8b48: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a8b48u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a8b4c:
    // 0x1a8b4c: 0x94a60000  lhu         $a2, 0x0($a1)
    ctx->pc = 0x1a8b4cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_1a8b50:
    // 0x1a8b50: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x1a8b50u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1a8b54:
    // 0x1a8b54: 0x24034220  addiu       $v1, $zero, 0x4220
    ctx->pc = 0x1a8b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
label_1a8b58:
    // 0x1a8b58: 0x70603628  paddub      $a2, $v1, $zero
    ctx->pc = 0x1a8b58u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a8b5c:
    // 0x1a8b5c: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a8b5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a8b60:
    // 0x1a8b60: 0xc054bd0  jal         func_152F40
label_1a8b64:
    if (ctx->pc == 0x1A8B64u) {
        ctx->pc = 0x1A8B68u;
        goto label_1a8b68;
    }
    ctx->pc = 0x1A8B60u;
    SET_GPR_U32(ctx, 31, 0x1A8B68u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A8B60u, 0x1A8B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8B68u;
label_1a8b68:
    // 0x1a8b68: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a8b68u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8b6c:
    // 0x1a8b6c: 0x1000000b  b           . + 4 + (0xB << 2)
label_1a8b70:
    if (ctx->pc == 0x1A8B70u) {
        ctx->pc = 0x1A8B74u;
        goto label_1a8b74;
    }
    ctx->pc = 0x1A8B6Cu;
    {
        const bool branch_taken_0x1a8b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8b6c) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A8B74u;
label_1a8b74:
    // 0x1a8b74: 0xc06a508  jal         func_1A9420
label_1a8b78:
    if (ctx->pc == 0x1A8B78u) {
        ctx->pc = 0x1A8B7Cu;
        goto label_1a8b7c;
    }
    ctx->pc = 0x1A8B74u;
    SET_GPR_U32(ctx, 31, 0x1A8B7Cu);
    ctx->pc = 0x1A9420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9420u, 0x1A8B74u, 0x1A8B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8B7Cu;
label_1a8b7c:
    // 0x1a8b7c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a8b7cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8b80:
    // 0x1a8b80: 0x10000006  b           . + 4 + (0x6 << 2)
label_1a8b84:
    if (ctx->pc == 0x1A8B84u) {
        ctx->pc = 0x1A8B88u;
        goto label_1a8b88;
    }
    ctx->pc = 0x1A8B80u;
    {
        const bool branch_taken_0x1a8b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8b80) {
            ctx->pc = 0x1A8B9Cu;
            goto label_1a8b9c;
        }
    }
    ctx->pc = 0x1A8B88u;
label_1a8b88:
    // 0x1a8b88: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a8b88u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a8b8c:
    // 0x1a8b8c: 0xc057bc4  jal         func_15EF10
label_1a8b90:
    if (ctx->pc == 0x1A8B90u) {
        ctx->pc = 0x1A8B94u;
        goto label_1a8b94;
    }
    ctx->pc = 0x1A8B8Cu;
    SET_GPR_U32(ctx, 31, 0x1A8B94u);
    ctx->pc = 0x15EF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EF10u, 0x1A8B8Cu, 0x1A8B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8B94u;
label_1a8b94:
    // 0x1a8b94: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1a8b94u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a8b98:
    // 0x1a8b98: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x1a8b98u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_1a8b9c:
    // 0x1a8b9c: 0x7bbf0090  lq          $ra, 0x90($sp)
    ctx->pc = 0x1a8b9cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1a8ba0:
    // 0x1a8ba0: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1a8ba0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1a8ba4:
    // 0x1a8ba4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1a8ba4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1a8ba8:
    // 0x1a8ba8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1a8ba8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1a8bac:
    // 0x1a8bac: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a8bacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1a8bb0:
    // 0x1a8bb0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a8bb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1a8bb4:
    // 0x1a8bb4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a8bb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1a8bb8:
    // 0x1a8bb8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a8bb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a8bbc:
    // 0x1a8bbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a8bbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a8bc0:
    // 0x1a8bc0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a8bc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1a8bc4:
    // 0x1a8bc4: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x1a8bc4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_1a8bc8:
    // 0x1a8bc8: 0x3e00008  jr          $ra
label_1a8bcc:
    if (ctx->pc == 0x1A8BCCu) {
        ctx->pc = 0x1A8BD0u;
        goto label_fallthrough_0x1a8bc8;
    }
    ctx->pc = 0x1A8BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1a8bc8:
    ctx->pc = 0x1A8BD0u;
}
