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

// Function: sub_001A2500
// Address: 0x1a2500 - 0x1a2c70
void sub_001A2500_0x1a2500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2500_0x1a2500");
#endif

    switch (ctx->pc) {
        case 0x1a2500u: goto label_1a2500;
        case 0x1a2504u: goto label_1a2504;
        case 0x1a2508u: goto label_1a2508;
        case 0x1a250cu: goto label_1a250c;
        case 0x1a2510u: goto label_1a2510;
        case 0x1a2514u: goto label_1a2514;
        case 0x1a2518u: goto label_1a2518;
        case 0x1a251cu: goto label_1a251c;
        case 0x1a2520u: goto label_1a2520;
        case 0x1a2524u: goto label_1a2524;
        case 0x1a2528u: goto label_1a2528;
        case 0x1a252cu: goto label_1a252c;
        case 0x1a2530u: goto label_1a2530;
        case 0x1a2534u: goto label_1a2534;
        case 0x1a2538u: goto label_1a2538;
        case 0x1a253cu: goto label_1a253c;
        case 0x1a2540u: goto label_1a2540;
        case 0x1a2544u: goto label_1a2544;
        case 0x1a2548u: goto label_1a2548;
        case 0x1a254cu: goto label_1a254c;
        case 0x1a2550u: goto label_1a2550;
        case 0x1a2554u: goto label_1a2554;
        case 0x1a2558u: goto label_1a2558;
        case 0x1a255cu: goto label_1a255c;
        case 0x1a2560u: goto label_1a2560;
        case 0x1a2564u: goto label_1a2564;
        case 0x1a2568u: goto label_1a2568;
        case 0x1a256cu: goto label_1a256c;
        case 0x1a2570u: goto label_1a2570;
        case 0x1a2574u: goto label_1a2574;
        case 0x1a2578u: goto label_1a2578;
        case 0x1a257cu: goto label_1a257c;
        case 0x1a2580u: goto label_1a2580;
        case 0x1a2584u: goto label_1a2584;
        case 0x1a2588u: goto label_1a2588;
        case 0x1a258cu: goto label_1a258c;
        case 0x1a2590u: goto label_1a2590;
        case 0x1a2594u: goto label_1a2594;
        case 0x1a2598u: goto label_1a2598;
        case 0x1a259cu: goto label_1a259c;
        case 0x1a25a0u: goto label_1a25a0;
        case 0x1a25a4u: goto label_1a25a4;
        case 0x1a25a8u: goto label_1a25a8;
        case 0x1a25acu: goto label_1a25ac;
        case 0x1a25b0u: goto label_1a25b0;
        case 0x1a25b4u: goto label_1a25b4;
        case 0x1a25b8u: goto label_1a25b8;
        case 0x1a25bcu: goto label_1a25bc;
        case 0x1a25c0u: goto label_1a25c0;
        case 0x1a25c4u: goto label_1a25c4;
        case 0x1a25c8u: goto label_1a25c8;
        case 0x1a25ccu: goto label_1a25cc;
        case 0x1a25d0u: goto label_1a25d0;
        case 0x1a25d4u: goto label_1a25d4;
        case 0x1a25d8u: goto label_1a25d8;
        case 0x1a25dcu: goto label_1a25dc;
        case 0x1a25e0u: goto label_1a25e0;
        case 0x1a25e4u: goto label_1a25e4;
        case 0x1a25e8u: goto label_1a25e8;
        case 0x1a25ecu: goto label_1a25ec;
        case 0x1a25f0u: goto label_1a25f0;
        case 0x1a25f4u: goto label_1a25f4;
        case 0x1a25f8u: goto label_1a25f8;
        case 0x1a25fcu: goto label_1a25fc;
        case 0x1a2600u: goto label_1a2600;
        case 0x1a2604u: goto label_1a2604;
        case 0x1a2608u: goto label_1a2608;
        case 0x1a260cu: goto label_1a260c;
        case 0x1a2610u: goto label_1a2610;
        case 0x1a2614u: goto label_1a2614;
        case 0x1a2618u: goto label_1a2618;
        case 0x1a261cu: goto label_1a261c;
        case 0x1a2620u: goto label_1a2620;
        case 0x1a2624u: goto label_1a2624;
        case 0x1a2628u: goto label_1a2628;
        case 0x1a262cu: goto label_1a262c;
        case 0x1a2630u: goto label_1a2630;
        case 0x1a2634u: goto label_1a2634;
        case 0x1a2638u: goto label_1a2638;
        case 0x1a263cu: goto label_1a263c;
        case 0x1a2640u: goto label_1a2640;
        case 0x1a2644u: goto label_1a2644;
        case 0x1a2648u: goto label_1a2648;
        case 0x1a264cu: goto label_1a264c;
        case 0x1a2650u: goto label_1a2650;
        case 0x1a2654u: goto label_1a2654;
        case 0x1a2658u: goto label_1a2658;
        case 0x1a265cu: goto label_1a265c;
        case 0x1a2660u: goto label_1a2660;
        case 0x1a2664u: goto label_1a2664;
        case 0x1a2668u: goto label_1a2668;
        case 0x1a266cu: goto label_1a266c;
        case 0x1a2670u: goto label_1a2670;
        case 0x1a2674u: goto label_1a2674;
        case 0x1a2678u: goto label_1a2678;
        case 0x1a267cu: goto label_1a267c;
        case 0x1a2680u: goto label_1a2680;
        case 0x1a2684u: goto label_1a2684;
        case 0x1a2688u: goto label_1a2688;
        case 0x1a268cu: goto label_1a268c;
        case 0x1a2690u: goto label_1a2690;
        case 0x1a2694u: goto label_1a2694;
        case 0x1a2698u: goto label_1a2698;
        case 0x1a269cu: goto label_1a269c;
        case 0x1a26a0u: goto label_1a26a0;
        case 0x1a26a4u: goto label_1a26a4;
        case 0x1a26a8u: goto label_1a26a8;
        case 0x1a26acu: goto label_1a26ac;
        case 0x1a26b0u: goto label_1a26b0;
        case 0x1a26b4u: goto label_1a26b4;
        case 0x1a26b8u: goto label_1a26b8;
        case 0x1a26bcu: goto label_1a26bc;
        case 0x1a26c0u: goto label_1a26c0;
        case 0x1a26c4u: goto label_1a26c4;
        case 0x1a26c8u: goto label_1a26c8;
        case 0x1a26ccu: goto label_1a26cc;
        case 0x1a26d0u: goto label_1a26d0;
        case 0x1a26d4u: goto label_1a26d4;
        case 0x1a26d8u: goto label_1a26d8;
        case 0x1a26dcu: goto label_1a26dc;
        case 0x1a26e0u: goto label_1a26e0;
        case 0x1a26e4u: goto label_1a26e4;
        case 0x1a26e8u: goto label_1a26e8;
        case 0x1a26ecu: goto label_1a26ec;
        case 0x1a26f0u: goto label_1a26f0;
        case 0x1a26f4u: goto label_1a26f4;
        case 0x1a26f8u: goto label_1a26f8;
        case 0x1a26fcu: goto label_1a26fc;
        case 0x1a2700u: goto label_1a2700;
        case 0x1a2704u: goto label_1a2704;
        case 0x1a2708u: goto label_1a2708;
        case 0x1a270cu: goto label_1a270c;
        case 0x1a2710u: goto label_1a2710;
        case 0x1a2714u: goto label_1a2714;
        case 0x1a2718u: goto label_1a2718;
        case 0x1a271cu: goto label_1a271c;
        case 0x1a2720u: goto label_1a2720;
        case 0x1a2724u: goto label_1a2724;
        case 0x1a2728u: goto label_1a2728;
        case 0x1a272cu: goto label_1a272c;
        case 0x1a2730u: goto label_1a2730;
        case 0x1a2734u: goto label_1a2734;
        case 0x1a2738u: goto label_1a2738;
        case 0x1a273cu: goto label_1a273c;
        case 0x1a2740u: goto label_1a2740;
        case 0x1a2744u: goto label_1a2744;
        case 0x1a2748u: goto label_1a2748;
        case 0x1a274cu: goto label_1a274c;
        case 0x1a2750u: goto label_1a2750;
        case 0x1a2754u: goto label_1a2754;
        case 0x1a2758u: goto label_1a2758;
        case 0x1a275cu: goto label_1a275c;
        case 0x1a2760u: goto label_1a2760;
        case 0x1a2764u: goto label_1a2764;
        case 0x1a2768u: goto label_1a2768;
        case 0x1a276cu: goto label_1a276c;
        case 0x1a2770u: goto label_1a2770;
        case 0x1a2774u: goto label_1a2774;
        case 0x1a2778u: goto label_1a2778;
        case 0x1a277cu: goto label_1a277c;
        case 0x1a2780u: goto label_1a2780;
        case 0x1a2784u: goto label_1a2784;
        case 0x1a2788u: goto label_1a2788;
        case 0x1a278cu: goto label_1a278c;
        case 0x1a2790u: goto label_1a2790;
        case 0x1a2794u: goto label_1a2794;
        case 0x1a2798u: goto label_1a2798;
        case 0x1a279cu: goto label_1a279c;
        case 0x1a27a0u: goto label_1a27a0;
        case 0x1a27a4u: goto label_1a27a4;
        case 0x1a27a8u: goto label_1a27a8;
        case 0x1a27acu: goto label_1a27ac;
        case 0x1a27b0u: goto label_1a27b0;
        case 0x1a27b4u: goto label_1a27b4;
        case 0x1a27b8u: goto label_1a27b8;
        case 0x1a27bcu: goto label_1a27bc;
        case 0x1a27c0u: goto label_1a27c0;
        case 0x1a27c4u: goto label_1a27c4;
        case 0x1a27c8u: goto label_1a27c8;
        case 0x1a27ccu: goto label_1a27cc;
        case 0x1a27d0u: goto label_1a27d0;
        case 0x1a27d4u: goto label_1a27d4;
        case 0x1a27d8u: goto label_1a27d8;
        case 0x1a27dcu: goto label_1a27dc;
        case 0x1a27e0u: goto label_1a27e0;
        case 0x1a27e4u: goto label_1a27e4;
        case 0x1a27e8u: goto label_1a27e8;
        case 0x1a27ecu: goto label_1a27ec;
        case 0x1a27f0u: goto label_1a27f0;
        case 0x1a27f4u: goto label_1a27f4;
        case 0x1a27f8u: goto label_1a27f8;
        case 0x1a27fcu: goto label_1a27fc;
        case 0x1a2800u: goto label_1a2800;
        case 0x1a2804u: goto label_1a2804;
        case 0x1a2808u: goto label_1a2808;
        case 0x1a280cu: goto label_1a280c;
        case 0x1a2810u: goto label_1a2810;
        case 0x1a2814u: goto label_1a2814;
        case 0x1a2818u: goto label_1a2818;
        case 0x1a281cu: goto label_1a281c;
        case 0x1a2820u: goto label_1a2820;
        case 0x1a2824u: goto label_1a2824;
        case 0x1a2828u: goto label_1a2828;
        case 0x1a282cu: goto label_1a282c;
        case 0x1a2830u: goto label_1a2830;
        case 0x1a2834u: goto label_1a2834;
        case 0x1a2838u: goto label_1a2838;
        case 0x1a283cu: goto label_1a283c;
        case 0x1a2840u: goto label_1a2840;
        case 0x1a2844u: goto label_1a2844;
        case 0x1a2848u: goto label_1a2848;
        case 0x1a284cu: goto label_1a284c;
        case 0x1a2850u: goto label_1a2850;
        case 0x1a2854u: goto label_1a2854;
        case 0x1a2858u: goto label_1a2858;
        case 0x1a285cu: goto label_1a285c;
        case 0x1a2860u: goto label_1a2860;
        case 0x1a2864u: goto label_1a2864;
        case 0x1a2868u: goto label_1a2868;
        case 0x1a286cu: goto label_1a286c;
        case 0x1a2870u: goto label_1a2870;
        case 0x1a2874u: goto label_1a2874;
        case 0x1a2878u: goto label_1a2878;
        case 0x1a287cu: goto label_1a287c;
        case 0x1a2880u: goto label_1a2880;
        case 0x1a2884u: goto label_1a2884;
        case 0x1a2888u: goto label_1a2888;
        case 0x1a288cu: goto label_1a288c;
        case 0x1a2890u: goto label_1a2890;
        case 0x1a2894u: goto label_1a2894;
        case 0x1a2898u: goto label_1a2898;
        case 0x1a289cu: goto label_1a289c;
        case 0x1a28a0u: goto label_1a28a0;
        case 0x1a28a4u: goto label_1a28a4;
        case 0x1a28a8u: goto label_1a28a8;
        case 0x1a28acu: goto label_1a28ac;
        case 0x1a28b0u: goto label_1a28b0;
        case 0x1a28b4u: goto label_1a28b4;
        case 0x1a28b8u: goto label_1a28b8;
        case 0x1a28bcu: goto label_1a28bc;
        case 0x1a28c0u: goto label_1a28c0;
        case 0x1a28c4u: goto label_1a28c4;
        case 0x1a28c8u: goto label_1a28c8;
        case 0x1a28ccu: goto label_1a28cc;
        case 0x1a28d0u: goto label_1a28d0;
        case 0x1a28d4u: goto label_1a28d4;
        case 0x1a28d8u: goto label_1a28d8;
        case 0x1a28dcu: goto label_1a28dc;
        case 0x1a28e0u: goto label_1a28e0;
        case 0x1a28e4u: goto label_1a28e4;
        case 0x1a28e8u: goto label_1a28e8;
        case 0x1a28ecu: goto label_1a28ec;
        case 0x1a28f0u: goto label_1a28f0;
        case 0x1a28f4u: goto label_1a28f4;
        case 0x1a28f8u: goto label_1a28f8;
        case 0x1a28fcu: goto label_1a28fc;
        case 0x1a2900u: goto label_1a2900;
        case 0x1a2904u: goto label_1a2904;
        case 0x1a2908u: goto label_1a2908;
        case 0x1a290cu: goto label_1a290c;
        case 0x1a2910u: goto label_1a2910;
        case 0x1a2914u: goto label_1a2914;
        case 0x1a2918u: goto label_1a2918;
        case 0x1a291cu: goto label_1a291c;
        case 0x1a2920u: goto label_1a2920;
        case 0x1a2924u: goto label_1a2924;
        case 0x1a2928u: goto label_1a2928;
        case 0x1a292cu: goto label_1a292c;
        case 0x1a2930u: goto label_1a2930;
        case 0x1a2934u: goto label_1a2934;
        case 0x1a2938u: goto label_1a2938;
        case 0x1a293cu: goto label_1a293c;
        case 0x1a2940u: goto label_1a2940;
        case 0x1a2944u: goto label_1a2944;
        case 0x1a2948u: goto label_1a2948;
        case 0x1a294cu: goto label_1a294c;
        case 0x1a2950u: goto label_1a2950;
        case 0x1a2954u: goto label_1a2954;
        case 0x1a2958u: goto label_1a2958;
        case 0x1a295cu: goto label_1a295c;
        case 0x1a2960u: goto label_1a2960;
        case 0x1a2964u: goto label_1a2964;
        case 0x1a2968u: goto label_1a2968;
        case 0x1a296cu: goto label_1a296c;
        case 0x1a2970u: goto label_1a2970;
        case 0x1a2974u: goto label_1a2974;
        case 0x1a2978u: goto label_1a2978;
        case 0x1a297cu: goto label_1a297c;
        case 0x1a2980u: goto label_1a2980;
        case 0x1a2984u: goto label_1a2984;
        case 0x1a2988u: goto label_1a2988;
        case 0x1a298cu: goto label_1a298c;
        case 0x1a2990u: goto label_1a2990;
        case 0x1a2994u: goto label_1a2994;
        case 0x1a2998u: goto label_1a2998;
        case 0x1a299cu: goto label_1a299c;
        case 0x1a29a0u: goto label_1a29a0;
        case 0x1a29a4u: goto label_1a29a4;
        case 0x1a29a8u: goto label_1a29a8;
        case 0x1a29acu: goto label_1a29ac;
        case 0x1a29b0u: goto label_1a29b0;
        case 0x1a29b4u: goto label_1a29b4;
        case 0x1a29b8u: goto label_1a29b8;
        case 0x1a29bcu: goto label_1a29bc;
        case 0x1a29c0u: goto label_1a29c0;
        case 0x1a29c4u: goto label_1a29c4;
        case 0x1a29c8u: goto label_1a29c8;
        case 0x1a29ccu: goto label_1a29cc;
        case 0x1a29d0u: goto label_1a29d0;
        case 0x1a29d4u: goto label_1a29d4;
        case 0x1a29d8u: goto label_1a29d8;
        case 0x1a29dcu: goto label_1a29dc;
        case 0x1a29e0u: goto label_1a29e0;
        case 0x1a29e4u: goto label_1a29e4;
        case 0x1a29e8u: goto label_1a29e8;
        case 0x1a29ecu: goto label_1a29ec;
        case 0x1a29f0u: goto label_1a29f0;
        case 0x1a29f4u: goto label_1a29f4;
        case 0x1a29f8u: goto label_1a29f8;
        case 0x1a29fcu: goto label_1a29fc;
        case 0x1a2a00u: goto label_1a2a00;
        case 0x1a2a04u: goto label_1a2a04;
        case 0x1a2a08u: goto label_1a2a08;
        case 0x1a2a0cu: goto label_1a2a0c;
        case 0x1a2a10u: goto label_1a2a10;
        case 0x1a2a14u: goto label_1a2a14;
        case 0x1a2a18u: goto label_1a2a18;
        case 0x1a2a1cu: goto label_1a2a1c;
        case 0x1a2a20u: goto label_1a2a20;
        case 0x1a2a24u: goto label_1a2a24;
        case 0x1a2a28u: goto label_1a2a28;
        case 0x1a2a2cu: goto label_1a2a2c;
        case 0x1a2a30u: goto label_1a2a30;
        case 0x1a2a34u: goto label_1a2a34;
        case 0x1a2a38u: goto label_1a2a38;
        case 0x1a2a3cu: goto label_1a2a3c;
        case 0x1a2a40u: goto label_1a2a40;
        case 0x1a2a44u: goto label_1a2a44;
        case 0x1a2a48u: goto label_1a2a48;
        case 0x1a2a4cu: goto label_1a2a4c;
        case 0x1a2a50u: goto label_1a2a50;
        case 0x1a2a54u: goto label_1a2a54;
        case 0x1a2a58u: goto label_1a2a58;
        case 0x1a2a5cu: goto label_1a2a5c;
        case 0x1a2a60u: goto label_1a2a60;
        case 0x1a2a64u: goto label_1a2a64;
        case 0x1a2a68u: goto label_1a2a68;
        case 0x1a2a6cu: goto label_1a2a6c;
        case 0x1a2a70u: goto label_1a2a70;
        case 0x1a2a74u: goto label_1a2a74;
        case 0x1a2a78u: goto label_1a2a78;
        case 0x1a2a7cu: goto label_1a2a7c;
        case 0x1a2a80u: goto label_1a2a80;
        case 0x1a2a84u: goto label_1a2a84;
        case 0x1a2a88u: goto label_1a2a88;
        case 0x1a2a8cu: goto label_1a2a8c;
        case 0x1a2a90u: goto label_1a2a90;
        case 0x1a2a94u: goto label_1a2a94;
        case 0x1a2a98u: goto label_1a2a98;
        case 0x1a2a9cu: goto label_1a2a9c;
        case 0x1a2aa0u: goto label_1a2aa0;
        case 0x1a2aa4u: goto label_1a2aa4;
        case 0x1a2aa8u: goto label_1a2aa8;
        case 0x1a2aacu: goto label_1a2aac;
        case 0x1a2ab0u: goto label_1a2ab0;
        case 0x1a2ab4u: goto label_1a2ab4;
        case 0x1a2ab8u: goto label_1a2ab8;
        case 0x1a2abcu: goto label_1a2abc;
        case 0x1a2ac0u: goto label_1a2ac0;
        case 0x1a2ac4u: goto label_1a2ac4;
        case 0x1a2ac8u: goto label_1a2ac8;
        case 0x1a2accu: goto label_1a2acc;
        case 0x1a2ad0u: goto label_1a2ad0;
        case 0x1a2ad4u: goto label_1a2ad4;
        case 0x1a2ad8u: goto label_1a2ad8;
        case 0x1a2adcu: goto label_1a2adc;
        case 0x1a2ae0u: goto label_1a2ae0;
        case 0x1a2ae4u: goto label_1a2ae4;
        case 0x1a2ae8u: goto label_1a2ae8;
        case 0x1a2aecu: goto label_1a2aec;
        case 0x1a2af0u: goto label_1a2af0;
        case 0x1a2af4u: goto label_1a2af4;
        case 0x1a2af8u: goto label_1a2af8;
        case 0x1a2afcu: goto label_1a2afc;
        case 0x1a2b00u: goto label_1a2b00;
        case 0x1a2b04u: goto label_1a2b04;
        case 0x1a2b08u: goto label_1a2b08;
        case 0x1a2b0cu: goto label_1a2b0c;
        case 0x1a2b10u: goto label_1a2b10;
        case 0x1a2b14u: goto label_1a2b14;
        case 0x1a2b18u: goto label_1a2b18;
        case 0x1a2b1cu: goto label_1a2b1c;
        case 0x1a2b20u: goto label_1a2b20;
        case 0x1a2b24u: goto label_1a2b24;
        case 0x1a2b28u: goto label_1a2b28;
        case 0x1a2b2cu: goto label_1a2b2c;
        case 0x1a2b30u: goto label_1a2b30;
        case 0x1a2b34u: goto label_1a2b34;
        case 0x1a2b38u: goto label_1a2b38;
        case 0x1a2b3cu: goto label_1a2b3c;
        case 0x1a2b40u: goto label_1a2b40;
        case 0x1a2b44u: goto label_1a2b44;
        case 0x1a2b48u: goto label_1a2b48;
        case 0x1a2b4cu: goto label_1a2b4c;
        case 0x1a2b50u: goto label_1a2b50;
        case 0x1a2b54u: goto label_1a2b54;
        case 0x1a2b58u: goto label_1a2b58;
        case 0x1a2b5cu: goto label_1a2b5c;
        case 0x1a2b60u: goto label_1a2b60;
        case 0x1a2b64u: goto label_1a2b64;
        case 0x1a2b68u: goto label_1a2b68;
        case 0x1a2b6cu: goto label_1a2b6c;
        case 0x1a2b70u: goto label_1a2b70;
        case 0x1a2b74u: goto label_1a2b74;
        case 0x1a2b78u: goto label_1a2b78;
        case 0x1a2b7cu: goto label_1a2b7c;
        case 0x1a2b80u: goto label_1a2b80;
        case 0x1a2b84u: goto label_1a2b84;
        case 0x1a2b88u: goto label_1a2b88;
        case 0x1a2b8cu: goto label_1a2b8c;
        case 0x1a2b90u: goto label_1a2b90;
        case 0x1a2b94u: goto label_1a2b94;
        case 0x1a2b98u: goto label_1a2b98;
        case 0x1a2b9cu: goto label_1a2b9c;
        case 0x1a2ba0u: goto label_1a2ba0;
        case 0x1a2ba4u: goto label_1a2ba4;
        case 0x1a2ba8u: goto label_1a2ba8;
        case 0x1a2bacu: goto label_1a2bac;
        case 0x1a2bb0u: goto label_1a2bb0;
        case 0x1a2bb4u: goto label_1a2bb4;
        case 0x1a2bb8u: goto label_1a2bb8;
        case 0x1a2bbcu: goto label_1a2bbc;
        case 0x1a2bc0u: goto label_1a2bc0;
        case 0x1a2bc4u: goto label_1a2bc4;
        case 0x1a2bc8u: goto label_1a2bc8;
        case 0x1a2bccu: goto label_1a2bcc;
        case 0x1a2bd0u: goto label_1a2bd0;
        case 0x1a2bd4u: goto label_1a2bd4;
        case 0x1a2bd8u: goto label_1a2bd8;
        case 0x1a2bdcu: goto label_1a2bdc;
        case 0x1a2be0u: goto label_1a2be0;
        case 0x1a2be4u: goto label_1a2be4;
        case 0x1a2be8u: goto label_1a2be8;
        case 0x1a2becu: goto label_1a2bec;
        case 0x1a2bf0u: goto label_1a2bf0;
        case 0x1a2bf4u: goto label_1a2bf4;
        case 0x1a2bf8u: goto label_1a2bf8;
        case 0x1a2bfcu: goto label_1a2bfc;
        case 0x1a2c00u: goto label_1a2c00;
        case 0x1a2c04u: goto label_1a2c04;
        case 0x1a2c08u: goto label_1a2c08;
        case 0x1a2c0cu: goto label_1a2c0c;
        case 0x1a2c10u: goto label_1a2c10;
        case 0x1a2c14u: goto label_1a2c14;
        case 0x1a2c18u: goto label_1a2c18;
        case 0x1a2c1cu: goto label_1a2c1c;
        case 0x1a2c20u: goto label_1a2c20;
        case 0x1a2c24u: goto label_1a2c24;
        case 0x1a2c28u: goto label_1a2c28;
        case 0x1a2c2cu: goto label_1a2c2c;
        case 0x1a2c30u: goto label_1a2c30;
        case 0x1a2c34u: goto label_1a2c34;
        case 0x1a2c38u: goto label_1a2c38;
        case 0x1a2c3cu: goto label_1a2c3c;
        case 0x1a2c40u: goto label_1a2c40;
        case 0x1a2c44u: goto label_1a2c44;
        case 0x1a2c48u: goto label_1a2c48;
        case 0x1a2c4cu: goto label_1a2c4c;
        case 0x1a2c50u: goto label_1a2c50;
        case 0x1a2c54u: goto label_1a2c54;
        case 0x1a2c58u: goto label_1a2c58;
        case 0x1a2c5cu: goto label_1a2c5c;
        case 0x1a2c60u: goto label_1a2c60;
        case 0x1a2c64u: goto label_1a2c64;
        case 0x1a2c68u: goto label_1a2c68;
        case 0x1a2c6cu: goto label_1a2c6c;
        default: break;
    }

    ctx->pc = 0x1a2500u;

label_1a2500:
    // 0x1a2500: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a2500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1a2504:
    // 0x1a2504: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1a2504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
label_1a2508:
    // 0x1a2508: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a2508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1a250c:
    // 0x1a250c: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a250cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a2510:
    // 0x1a2510: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a2510u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2514:
    // 0x1a2514: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x1a2514u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
label_1a2518:
    // 0x1a2518: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1a2518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_1a251c:
    // 0x1a251c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1a251cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
label_1a2520:
    // 0x1a2520: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a2520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1a2524:
    // 0x1a2524: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1a2524u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_1a2528:
    // 0x1a2528: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1a2528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1a252c:
    // 0x1a252c: 0xc049060  jal         func_124180
label_1a2530:
    if (ctx->pc == 0x1A2530u) {
        ctx->pc = 0x1A2534u;
        goto label_1a2534;
    }
    ctx->pc = 0x1A252Cu;
    SET_GPR_U32(ctx, 31, 0x1A2534u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1A252Cu, 0x1A2534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2534u;
label_1a2534:
    // 0x1a2534: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a2534u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a2538:
    // 0x1a2538: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x1a2538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_1a253c:
    // 0x1a253c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a253cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a2540:
    // 0x1a2540: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1a2540u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a2544:
    // 0x1a2544: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x1a2544u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a2548:
    // 0x1a2548: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x1a2548u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a254c:
    // 0x1a254c: 0xc04feb8  jal         func_13FAE0
label_1a2550:
    if (ctx->pc == 0x1A2550u) {
        ctx->pc = 0x1A2554u;
        goto label_1a2554;
    }
    ctx->pc = 0x1A254Cu;
    SET_GPR_U32(ctx, 31, 0x1A2554u);
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x1A254Cu, 0x1A2554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2554u;
label_1a2554:
    // 0x1a2554: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1a2554u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_1a2558:
    // 0x1a2558: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1a2558u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a255c:
    // 0x1a255c: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_1a2560:
    if (ctx->pc == 0x1A2560u) {
        ctx->pc = 0x1A2564u;
        goto label_1a2564;
    }
    ctx->pc = 0x1A255Cu;
    {
        const bool branch_taken_0x1a255c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a255c) {
            ctx->pc = 0x1A2578u;
            goto label_1a2578;
        }
    }
    ctx->pc = 0x1A2564u;
label_1a2564:
    // 0x1a2564: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1a2564u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_1a2568:
    // 0x1a2568: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a2568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a256c:
    // 0x1a256c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a256cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a2570:
    // 0x1a2570: 0x1444000e  bne         $v0, $a0, . + 4 + (0xE << 2)
label_1a2574:
    if (ctx->pc == 0x1A2574u) {
        ctx->pc = 0x1A2578u;
        goto label_1a2578;
    }
    ctx->pc = 0x1A2570u;
    {
        const bool branch_taken_0x1a2570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a2570) {
            ctx->pc = 0x1A25ACu;
            goto label_1a25ac;
        }
    }
    ctx->pc = 0x1A2578u;
label_1a2578:
    // 0x1a2578: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a2578u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a257c:
    // 0x1a257c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a257cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2580:
    // 0x1a2580: 0x2443ffd8  addiu       $v1, $v0, -0x28
    ctx->pc = 0x1a2580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a2584:
    // 0x1a2584: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1a2584u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1a2588:
    // 0x1a2588: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1a2588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a258c:
    // 0x1a258c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a258cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1a2590:
    // 0x1a2590: 0x24429c10  addiu       $v0, $v0, -0x63F0
    ctx->pc = 0x1a2590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941712));
label_1a2594:
    // 0x1a2594: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x1a2594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1a2598:
    // 0x1a2598: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x1a2598u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_1a259c:
    // 0x1a259c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a259cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a25a0:
    // 0x1a25a0: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1a25a0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a25a4:
    // 0x1a25a4: 0x1000002f  b           . + 4 + (0x2F << 2)
label_1a25a8:
    if (ctx->pc == 0x1A25A8u) {
        ctx->pc = 0x1A25ACu;
        goto label_1a25ac;
    }
    ctx->pc = 0x1A25A4u;
    {
        const bool branch_taken_0x1a25a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a25a4) {
            ctx->pc = 0x1A2664u;
            goto label_1a2664;
        }
    }
    ctx->pc = 0x1A25ACu;
label_1a25ac:
    // 0x1a25ac: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1a25acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_1a25b0:
    // 0x1a25b0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1a25b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a25b4:
    // 0x1a25b4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1a25b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1a25b8:
    // 0x1a25b8: 0x14a20009  bne         $a1, $v0, . + 4 + (0x9 << 2)
label_1a25bc:
    if (ctx->pc == 0x1A25BCu) {
        ctx->pc = 0x1A25C0u;
        goto label_1a25c0;
    }
    ctx->pc = 0x1A25B8u;
    {
        const bool branch_taken_0x1a25b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a25b8) {
            ctx->pc = 0x1A25E0u;
            goto label_1a25e0;
        }
    }
    ctx->pc = 0x1A25C0u;
label_1a25c0:
    // 0x1a25c0: 0x9384884c  lbu         $a0, -0x77B4($gp)
    ctx->pc = 0x1a25c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a25c4:
    // 0x1a25c4: 0xc06139c  jal         func_184E70
label_1a25c8:
    if (ctx->pc == 0x1A25C8u) {
        ctx->pc = 0x1A25CCu;
        goto label_1a25cc;
    }
    ctx->pc = 0x1A25C4u;
    SET_GPR_U32(ctx, 31, 0x1A25CCu);
    ctx->pc = 0x184E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184E70u, 0x1A25C4u, 0x1A25CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A25CCu;
label_1a25cc:
    // 0x1a25cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1a25d0:
    if (ctx->pc == 0x1A25D0u) {
        ctx->pc = 0x1A25D4u;
        goto label_1a25d4;
    }
    ctx->pc = 0x1A25CCu;
    {
        const bool branch_taken_0x1a25cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a25cc) {
            ctx->pc = 0x1A25E0u;
            goto label_1a25e0;
        }
    }
    ctx->pc = 0x1A25D4u;
label_1a25d4:
    // 0x1a25d4: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1a25d4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a25d8:
    // 0x1a25d8: 0x100001a0  b           . + 4 + (0x1A0 << 2)
label_1a25dc:
    if (ctx->pc == 0x1A25DCu) {
        ctx->pc = 0x1A25E0u;
        goto label_1a25e0;
    }
    ctx->pc = 0x1A25D8u;
    {
        const bool branch_taken_0x1a25d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a25d8) {
            ctx->pc = 0x1A2C5Cu;
            goto label_1a2c5c;
        }
    }
    ctx->pc = 0x1A25E0u;
label_1a25e0:
    // 0x1a25e0: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a25e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a25e4:
    // 0x1a25e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a25e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a25e8:
    // 0x1a25e8: 0x2842003c  slti        $v0, $v0, 0x3C
    ctx->pc = 0x1a25e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)60) ? 1 : 0);
label_1a25ec:
    // 0x1a25ec: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_1a25f0:
    if (ctx->pc == 0x1A25F0u) {
        ctx->pc = 0x1A25F4u;
        goto label_1a25f4;
    }
    ctx->pc = 0x1A25ECu;
    {
        const bool branch_taken_0x1a25ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a25ec) {
            ctx->pc = 0x1A2624u;
            goto label_1a2624;
        }
    }
    ctx->pc = 0x1A25F4u;
label_1a25f4:
    // 0x1a25f4: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a25f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a25f8:
    // 0x1a25f8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a25f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a25fc:
    // 0x1a25fc: 0x2462ffc4  addiu       $v0, $v1, -0x3C
    ctx->pc = 0x1a25fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967236));
label_1a2600:
    // 0x1a2600: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a2600u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2604:
    // 0x1a2604: 0x27a50038  addiu       $a1, $sp, 0x38
    ctx->pc = 0x1a2604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
label_1a2608:
    // 0x1a2608: 0xc060abc  jal         func_182AF0
label_1a260c:
    if (ctx->pc == 0x1A260Cu) {
        ctx->pc = 0x1A2610u;
        goto label_1a2610;
    }
    ctx->pc = 0x1A2608u;
    SET_GPR_U32(ctx, 31, 0x1A2610u);
    ctx->pc = 0x182AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182AF0u, 0x1A2608u, 0x1A2610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2610u;
label_1a2610:
    // 0x1a2610: 0x93a20039  lbu         $v0, 0x39($sp)
    ctx->pc = 0x1a2610u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 57)));
label_1a2614:
    // 0x1a2614: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a2614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2618:
    // 0x1a2618: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1a2618u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a261c:
    // 0x1a261c: 0x10000011  b           . + 4 + (0x11 << 2)
label_1a2620:
    if (ctx->pc == 0x1A2620u) {
        ctx->pc = 0x1A2624u;
        goto label_1a2624;
    }
    ctx->pc = 0x1A261Cu;
    {
        const bool branch_taken_0x1a261c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a261c) {
            ctx->pc = 0x1A2664u;
            goto label_1a2664;
        }
    }
    ctx->pc = 0x1A2624u;
label_1a2624:
    // 0x1a2624: 0x9385884c  lbu         $a1, -0x77B4($gp)
    ctx->pc = 0x1a2624u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a2628:
    // 0x1a2628: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1a2628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a262c:
    // 0x1a262c: 0x2443ffd8  addiu       $v1, $v0, -0x28
    ctx->pc = 0x1a262cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a2630:
    // 0x1a2630: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1a2630u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_1a2634:
    // 0x1a2634: 0x24829a50  addiu       $v0, $a0, -0x65B0
    ctx->pc = 0x1a2634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941264));
label_1a2638:
    // 0x1a2638: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a2638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a263c:
    // 0x1a263c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1a263cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1a2640:
    // 0x1a2640: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a2640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2644:
    // 0x1a2644: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x1a2644u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1a2648:
    // 0x1a2648: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x1a2648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1a264c:
    // 0x1a264c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a264cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1a2650:
    // 0x1a2650: 0x24439a90  addiu       $v1, $v0, -0x6570
    ctx->pc = 0x1a2650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941328));
label_1a2654:
    // 0x1a2654: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x1a2654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1a2658:
    // 0x1a2658: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x1a2658u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_1a265c:
    // 0x1a265c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a265cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2660:
    // 0x1a2660: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1a2660u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a2664:
    // 0x1a2664: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1a2664u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a2668:
    // 0x1a2668: 0x2ca1000f  sltiu       $at, $a1, 0xF
    ctx->pc = 0x1a2668u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
label_1a266c:
    // 0x1a266c: 0x1020015f  beqz        $at, . + 4 + (0x15F << 2)
label_1a2670:
    if (ctx->pc == 0x1A2670u) {
        ctx->pc = 0x1A2674u;
        goto label_1a2674;
    }
    ctx->pc = 0x1A266Cu;
    {
        const bool branch_taken_0x1a266c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a266c) {
            ctx->pc = 0x1A2BECu;
            goto label_1a2bec;
        }
    }
    ctx->pc = 0x1A2674u;
label_1a2674:
    // 0x1a2674: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a2674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_1a2678:
    // 0x1a2678: 0x24435ed0  addiu       $v1, $v0, 0x5ED0
    ctx->pc = 0x1a2678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 24272));
label_1a267c:
    // 0x1a267c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1a267cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1a2680:
    // 0x1a2680: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x1a2680u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a2684:
    // 0x1a2684: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x1a2684u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_1a2688:
    // 0x1a2688: 0xa00008  jr          $a1
label_1a268c:
    if (ctx->pc == 0x1A268Cu) {
        ctx->pc = 0x1A2690u;
        goto label_1a2690;
    }
    ctx->pc = 0x1A2688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2688u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A2690u;
label_1a2690:
    // 0x1a2690: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1a2690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a2694:
    // 0x1a2694: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1a2694u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a2698:
    // 0x1a2698: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a2698u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a269c:
    // 0x1a269c: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x1a269cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16472)));
label_1a26a0:
    // 0x1a26a0: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x1a26a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1a26a4:
    // 0x1a26a4: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x1a26a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_1a26a8:
    // 0x1a26a8: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x1a26a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_1a26ac:
    // 0x1a26ac: 0xc07fd3c  jal         func_1FF4F0
label_1a26b0:
    if (ctx->pc == 0x1A26B0u) {
        ctx->pc = 0x1A26B4u;
        goto label_1a26b4;
    }
    ctx->pc = 0x1A26ACu;
    SET_GPR_U32(ctx, 31, 0x1A26B4u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1A26ACu, 0x1A26B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A26B4u;
label_1a26b4:
    // 0x1a26b4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a26b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a26b8:
    // 0x1a26b8: 0xa4204054  sh          $zero, 0x4054($at)
    ctx->pc = 0x1a26b8u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 16468), (uint16_t)GPR_U32(ctx, 0));
label_1a26bc:
    // 0x1a26bc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a26bcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a26c0:
    // 0x1a26c0: 0xc052f4c  jal         func_14BD30
label_1a26c4:
    if (ctx->pc == 0x1A26C4u) {
        ctx->pc = 0x1A26C8u;
        goto label_1a26c8;
    }
    ctx->pc = 0x1A26C0u;
    SET_GPR_U32(ctx, 31, 0x1A26C8u);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x1A26C0u, 0x1A26C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A26C8u;
label_1a26c8:
    // 0x1a26c8: 0x9383884c  lbu         $v1, -0x77B4($gp)
    ctx->pc = 0x1a26c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a26cc:
    // 0x1a26cc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a26ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a26d0:
    // 0x1a26d0: 0x2462ffd8  addiu       $v0, $v1, -0x28
    ctx->pc = 0x1a26d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967256));
label_1a26d4:
    // 0x1a26d4: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1a26d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a26d8:
    // 0x1a26d8: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a26d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a26dc:
    // 0x1a26dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a26dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a26e0:
    // 0x1a26e0: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x1a26e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a26e4:
    // 0x1a26e4: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1a26e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a26e8:
    // 0x1a26e8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a26e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1a26ec:
    // 0x1a26ec: 0x24449c10  addiu       $a0, $v0, -0x63F0
    ctx->pc = 0x1a26ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941712));
label_1a26f0:
    // 0x1a26f0: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x1a26f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1a26f4:
    // 0x1a26f4: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x1a26f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1a26f8:
    // 0x1a26f8: 0xc060248  jal         func_180920
label_1a26fc:
    if (ctx->pc == 0x1A26FCu) {
        ctx->pc = 0x1A2700u;
        goto label_1a2700;
    }
    ctx->pc = 0x1A26F8u;
    SET_GPR_U32(ctx, 31, 0x1A2700u);
    ctx->pc = 0x180920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180920u, 0x1A26F8u, 0x1A2700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2700u;
label_1a2700:
    // 0x1a2700: 0x1000013a  b           . + 4 + (0x13A << 2)
label_1a2704:
    if (ctx->pc == 0x1A2704u) {
        ctx->pc = 0x1A2708u;
        goto label_1a2708;
    }
    ctx->pc = 0x1A2700u;
    {
        const bool branch_taken_0x1a2700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2700) {
            ctx->pc = 0x1A2BECu;
            goto label_1a2bec;
        }
    }
    ctx->pc = 0x1A2708u;
label_1a2708:
    // 0x1a2708: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a2708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a270c:
    // 0x1a270c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a270cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a2710:
    // 0x1a2710: 0xa4224054  sh          $v0, 0x4054($at)
    ctx->pc = 0x1a2710u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 16468), (uint16_t)GPR_U32(ctx, 2));
label_1a2714:
    // 0x1a2714: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a2714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a2718:
    // 0x1a2718: 0xc052f4c  jal         func_14BD30
label_1a271c:
    if (ctx->pc == 0x1A271Cu) {
        ctx->pc = 0x1A2720u;
        goto label_1a2720;
    }
    ctx->pc = 0x1A2718u;
    SET_GPR_U32(ctx, 31, 0x1A2720u);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x1A2718u, 0x1A2720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2720u;
label_1a2720:
    // 0x1a2720: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a2720u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a2724:
    // 0x1a2724: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a2724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2728:
    // 0x1a2728: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x1a2728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a272c:
    // 0x1a272c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1a272cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2730:
    // 0x1a2730: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a2730u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a2734:
    // 0x1a2734: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a2734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2738:
    // 0x1a2738: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x1a2738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a273c:
    // 0x1a273c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1a273cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2740:
    // 0x1a2740: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a2740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1a2744:
    // 0x1a2744: 0x24449c10  addiu       $a0, $v0, -0x63F0
    ctx->pc = 0x1a2744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941712));
label_1a2748:
    // 0x1a2748: 0xc0602b4  jal         func_180AD0
label_1a274c:
    if (ctx->pc == 0x1A274Cu) {
        ctx->pc = 0x1A2750u;
        goto label_1a2750;
    }
    ctx->pc = 0x1A2748u;
    SET_GPR_U32(ctx, 31, 0x1A2750u);
    ctx->pc = 0x180AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180AD0u, 0x1A2748u, 0x1A2750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2750u;
label_1a2750:
    // 0x1a2750: 0x10000126  b           . + 4 + (0x126 << 2)
label_1a2754:
    if (ctx->pc == 0x1A2754u) {
        ctx->pc = 0x1A2758u;
        goto label_1a2758;
    }
    ctx->pc = 0x1A2750u;
    {
        const bool branch_taken_0x1a2750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2750) {
            ctx->pc = 0x1A2BECu;
            goto label_1a2bec;
        }
    }
    ctx->pc = 0x1A2758u;
label_1a2758:
    // 0x1a2758: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a2758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a275c:
    // 0x1a275c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a275cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a2760:
    // 0x1a2760: 0xa4224054  sh          $v0, 0x4054($at)
    ctx->pc = 0x1a2760u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 16468), (uint16_t)GPR_U32(ctx, 2));
label_1a2764:
    // 0x1a2764: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a2764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a2768:
    // 0x1a2768: 0xc052f4c  jal         func_14BD30
label_1a276c:
    if (ctx->pc == 0x1A276Cu) {
        ctx->pc = 0x1A2770u;
        goto label_1a2770;
    }
    ctx->pc = 0x1A2768u;
    SET_GPR_U32(ctx, 31, 0x1A2770u);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x1A2768u, 0x1A2770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2770u;
label_1a2770:
    // 0x1a2770: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a2770u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a2774:
    // 0x1a2774: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a2774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2778:
    // 0x1a2778: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x1a2778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a277c:
    // 0x1a277c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1a277cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2780:
    // 0x1a2780: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a2780u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a2784:
    // 0x1a2784: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a2784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2788:
    // 0x1a2788: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x1a2788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a278c:
    // 0x1a278c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1a278cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2790:
    // 0x1a2790: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a2790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1a2794:
    // 0x1a2794: 0x24449c10  addiu       $a0, $v0, -0x63F0
    ctx->pc = 0x1a2794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941712));
label_1a2798:
    // 0x1a2798: 0xc0602b4  jal         func_180AD0
label_1a279c:
    if (ctx->pc == 0x1A279Cu) {
        ctx->pc = 0x1A27A0u;
        goto label_1a27a0;
    }
    ctx->pc = 0x1A2798u;
    SET_GPR_U32(ctx, 31, 0x1A27A0u);
    ctx->pc = 0x180AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180AD0u, 0x1A2798u, 0x1A27A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A27A0u;
label_1a27a0:
    // 0x1a27a0: 0x10000112  b           . + 4 + (0x112 << 2)
label_1a27a4:
    if (ctx->pc == 0x1A27A4u) {
        ctx->pc = 0x1A27A8u;
        goto label_1a27a8;
    }
    ctx->pc = 0x1A27A0u;
    {
        const bool branch_taken_0x1a27a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a27a0) {
            ctx->pc = 0x1A2BECu;
            goto label_1a2bec;
        }
    }
    ctx->pc = 0x1A27A8u;
label_1a27a8:
    // 0x1a27a8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1a27a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a27ac:
    // 0x1a27ac: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a27acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a27b0:
    // 0x1a27b0: 0xa4224054  sh          $v0, 0x4054($at)
    ctx->pc = 0x1a27b0u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 16468), (uint16_t)GPR_U32(ctx, 2));
label_1a27b4:
    // 0x1a27b4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1a27b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a27b8:
    // 0x1a27b8: 0xc052f4c  jal         func_14BD30
label_1a27bc:
    if (ctx->pc == 0x1A27BCu) {
        ctx->pc = 0x1A27C0u;
        goto label_1a27c0;
    }
    ctx->pc = 0x1A27B8u;
    SET_GPR_U32(ctx, 31, 0x1A27C0u);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x1A27B8u, 0x1A27C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A27C0u;
label_1a27c0:
    // 0x1a27c0: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a27c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a27c4:
    // 0x1a27c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a27c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a27c8:
    // 0x1a27c8: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x1a27c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a27cc:
    // 0x1a27cc: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1a27ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a27d0:
    // 0x1a27d0: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a27d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a27d4:
    // 0x1a27d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a27d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a27d8:
    // 0x1a27d8: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x1a27d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a27dc:
    // 0x1a27dc: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1a27dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a27e0:
    // 0x1a27e0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a27e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1a27e4:
    // 0x1a27e4: 0x24449c10  addiu       $a0, $v0, -0x63F0
    ctx->pc = 0x1a27e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941712));
label_1a27e8:
    // 0x1a27e8: 0xc0602b4  jal         func_180AD0
label_1a27ec:
    if (ctx->pc == 0x1A27ECu) {
        ctx->pc = 0x1A27F0u;
        goto label_1a27f0;
    }
    ctx->pc = 0x1A27E8u;
    SET_GPR_U32(ctx, 31, 0x1A27F0u);
    ctx->pc = 0x180AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180AD0u, 0x1A27E8u, 0x1A27F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A27F0u;
label_1a27f0:
    // 0x1a27f0: 0x100000fe  b           . + 4 + (0xFE << 2)
label_1a27f4:
    if (ctx->pc == 0x1A27F4u) {
        ctx->pc = 0x1A27F8u;
        goto label_1a27f8;
    }
    ctx->pc = 0x1A27F0u;
    {
        const bool branch_taken_0x1a27f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a27f0) {
            ctx->pc = 0x1A2BECu;
            goto label_1a2bec;
        }
    }
    ctx->pc = 0x1A27F8u;
label_1a27f8:
    // 0x1a27f8: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1a27f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1a27fc:
    // 0x1a27fc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a27fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a2800:
    // 0x1a2800: 0xa4224054  sh          $v0, 0x4054($at)
    ctx->pc = 0x1a2800u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 16468), (uint16_t)GPR_U32(ctx, 2));
label_1a2804:
    // 0x1a2804: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a2804u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a2808:
    // 0x1a2808: 0x94244054  lhu         $a0, 0x4054($at)
    ctx->pc = 0x1a2808u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_1a280c:
    // 0x1a280c: 0xc052f4c  jal         func_14BD30
label_1a2810:
    if (ctx->pc == 0x1A2810u) {
        ctx->pc = 0x1A2814u;
        goto label_1a2814;
    }
    ctx->pc = 0x1A280Cu;
    SET_GPR_U32(ctx, 31, 0x1A2814u);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x1A280Cu, 0x1A2814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2814u;
label_1a2814:
    // 0x1a2814: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a2814u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a2818:
    // 0x1a2818: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a2818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a281c:
    // 0x1a281c: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x1a281cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a2820:
    // 0x1a2820: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a2820u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2824:
    // 0x1a2824: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a2824u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a2828:
    // 0x1a2828: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a2828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a282c:
    // 0x1a282c: 0x2443ffd8  addiu       $v1, $v0, -0x28
    ctx->pc = 0x1a282cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a2830:
    // 0x1a2830: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a2830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1a2834:
    // 0x1a2834: 0x24429a50  addiu       $v0, $v0, -0x65B0
    ctx->pc = 0x1a2834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941264));
label_1a2838:
    // 0x1a2838: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a2838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a283c:
    // 0x1a283c: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1a283cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1a2840:
    // 0x1a2840: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1a2840u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a2844:
    // 0x1a2844: 0xc05fb30  jal         func_17ECC0
label_1a2848:
    if (ctx->pc == 0x1A2848u) {
        ctx->pc = 0x1A284Cu;
        goto label_1a284c;
    }
    ctx->pc = 0x1A2844u;
    SET_GPR_U32(ctx, 31, 0x1A284Cu);
    ctx->pc = 0x17ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECC0u, 0x1A2844u, 0x1A284Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A284Cu;
label_1a284c:
    // 0x1a284c: 0x100000e7  b           . + 4 + (0xE7 << 2)
label_1a2850:
    if (ctx->pc == 0x1A2850u) {
        ctx->pc = 0x1A2854u;
        goto label_1a2854;
    }
    ctx->pc = 0x1A284Cu;
    {
        const bool branch_taken_0x1a284c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a284c) {
            ctx->pc = 0x1A2BECu;
            goto label_1a2bec;
        }
    }
    ctx->pc = 0x1A2854u;
label_1a2854:
    // 0x1a2854: 0x24020041  addiu       $v0, $zero, 0x41
    ctx->pc = 0x1a2854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
label_1a2858:
    // 0x1a2858: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a2858u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a285c:
    // 0x1a285c: 0xa4224054  sh          $v0, 0x4054($at)
    ctx->pc = 0x1a285cu;
    WRITE16(ADD32(GPR_U32(ctx, 1), 16468), (uint16_t)GPR_U32(ctx, 2));
label_1a2860:
    // 0x1a2860: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a2860u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a2864:
    // 0x1a2864: 0x94244054  lhu         $a0, 0x4054($at)
    ctx->pc = 0x1a2864u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_1a2868:
    // 0x1a2868: 0xc052f4c  jal         func_14BD30
label_1a286c:
    if (ctx->pc == 0x1A286Cu) {
        ctx->pc = 0x1A2870u;
        goto label_1a2870;
    }
    ctx->pc = 0x1A2868u;
    SET_GPR_U32(ctx, 31, 0x1A2870u);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x1A2868u, 0x1A2870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2870u;
label_1a2870:
    // 0x1a2870: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a2870u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a2874:
    // 0x1a2874: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a2874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2878:
    // 0x1a2878: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x1a2878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a287c:
    // 0x1a287c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a287cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2880:
    // 0x1a2880: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a2880u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a2884:
    // 0x1a2884: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a2884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2888:
    // 0x1a2888: 0x2443ffd8  addiu       $v1, $v0, -0x28
    ctx->pc = 0x1a2888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a288c:
    // 0x1a288c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a288cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1a2890:
    // 0x1a2890: 0x24429a50  addiu       $v0, $v0, -0x65B0
    ctx->pc = 0x1a2890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941264));
label_1a2894:
    // 0x1a2894: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a2894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a2898:
    // 0x1a2898: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1a2898u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1a289c:
    // 0x1a289c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1a289cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a28a0:
    // 0x1a28a0: 0xc05fb30  jal         func_17ECC0
label_1a28a4:
    if (ctx->pc == 0x1A28A4u) {
        ctx->pc = 0x1A28A8u;
        goto label_1a28a8;
    }
    ctx->pc = 0x1A28A0u;
    SET_GPR_U32(ctx, 31, 0x1A28A8u);
    ctx->pc = 0x17ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECC0u, 0x1A28A0u, 0x1A28A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A28A8u;
label_1a28a8:
    // 0x1a28a8: 0x100000d0  b           . + 4 + (0xD0 << 2)
label_1a28ac:
    if (ctx->pc == 0x1A28ACu) {
        ctx->pc = 0x1A28B0u;
        goto label_1a28b0;
    }
    ctx->pc = 0x1A28A8u;
    {
        const bool branch_taken_0x1a28a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a28a8) {
            ctx->pc = 0x1A2BECu;
            goto label_1a2bec;
        }
    }
    ctx->pc = 0x1A28B0u;
label_1a28b0:
    // 0x1a28b0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1a28b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1a28b4:
    // 0x1a28b4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a28b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a28b8:
    // 0x1a28b8: 0xa4224054  sh          $v0, 0x4054($at)
    ctx->pc = 0x1a28b8u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 16468), (uint16_t)GPR_U32(ctx, 2));
label_1a28bc:
    // 0x1a28bc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a28bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a28c0:
    // 0x1a28c0: 0x94244054  lhu         $a0, 0x4054($at)
    ctx->pc = 0x1a28c0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_1a28c4:
    // 0x1a28c4: 0xc052f4c  jal         func_14BD30
label_1a28c8:
    if (ctx->pc == 0x1A28C8u) {
        ctx->pc = 0x1A28CCu;
        goto label_1a28cc;
    }
    ctx->pc = 0x1A28C4u;
    SET_GPR_U32(ctx, 31, 0x1A28CCu);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x1A28C4u, 0x1A28CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A28CCu;
label_1a28cc:
    // 0x1a28cc: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a28ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a28d0:
    // 0x1a28d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a28d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a28d4:
    // 0x1a28d4: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x1a28d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a28d8:
    // 0x1a28d8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a28d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a28dc:
    // 0x1a28dc: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a28dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a28e0:
    // 0x1a28e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a28e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a28e4:
    // 0x1a28e4: 0x2443ffd8  addiu       $v1, $v0, -0x28
    ctx->pc = 0x1a28e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a28e8:
    // 0x1a28e8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a28e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1a28ec:
    // 0x1a28ec: 0x24429a50  addiu       $v0, $v0, -0x65B0
    ctx->pc = 0x1a28ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941264));
label_1a28f0:
    // 0x1a28f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a28f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a28f4:
    // 0x1a28f4: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1a28f4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1a28f8:
    // 0x1a28f8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1a28f8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a28fc:
    // 0x1a28fc: 0xc05fb30  jal         func_17ECC0
label_1a2900:
    if (ctx->pc == 0x1A2900u) {
        ctx->pc = 0x1A2904u;
        goto label_1a2904;
    }
    ctx->pc = 0x1A28FCu;
    SET_GPR_U32(ctx, 31, 0x1A2904u);
    ctx->pc = 0x17ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECC0u, 0x1A28FCu, 0x1A2904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2904u;
label_1a2904:
    // 0x1a2904: 0x100000b9  b           . + 4 + (0xB9 << 2)
label_1a2908:
    if (ctx->pc == 0x1A2908u) {
        ctx->pc = 0x1A290Cu;
        goto label_1a290c;
    }
    ctx->pc = 0x1A2904u;
    {
        const bool branch_taken_0x1a2904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2904) {
            ctx->pc = 0x1A2BECu;
            goto label_1a2bec;
        }
    }
    ctx->pc = 0x1A290Cu;
label_1a290c:
    // 0x1a290c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1a290cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1a2910:
    // 0x1a2910: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a2910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a2914:
    // 0x1a2914: 0xa4224054  sh          $v0, 0x4054($at)
    ctx->pc = 0x1a2914u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 16468), (uint16_t)GPR_U32(ctx, 2));
label_1a2918:
    // 0x1a2918: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a2918u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a291c:
    // 0x1a291c: 0x94244054  lhu         $a0, 0x4054($at)
    ctx->pc = 0x1a291cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_1a2920:
    // 0x1a2920: 0xc052f4c  jal         func_14BD30
label_1a2924:
    if (ctx->pc == 0x1A2924u) {
        ctx->pc = 0x1A2928u;
        goto label_1a2928;
    }
    ctx->pc = 0x1A2920u;
    SET_GPR_U32(ctx, 31, 0x1A2928u);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x1A2920u, 0x1A2928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2928u;
label_1a2928:
    // 0x1a2928: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a2928u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a292c:
    // 0x1a292c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a292cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2930:
    // 0x1a2930: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x1a2930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a2934:
    // 0x1a2934: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a2934u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2938:
    // 0x1a2938: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a2938u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a293c:
    // 0x1a293c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a293cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2940:
    // 0x1a2940: 0x2443ffd8  addiu       $v1, $v0, -0x28
    ctx->pc = 0x1a2940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a2944:
    // 0x1a2944: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a2944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1a2948:
    // 0x1a2948: 0x24429a50  addiu       $v0, $v0, -0x65B0
    ctx->pc = 0x1a2948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941264));
label_1a294c:
    // 0x1a294c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a294cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a2950:
    // 0x1a2950: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1a2950u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1a2954:
    // 0x1a2954: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1a2954u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a2958:
    // 0x1a2958: 0xc05fb30  jal         func_17ECC0
label_1a295c:
    if (ctx->pc == 0x1A295Cu) {
        ctx->pc = 0x1A2960u;
        goto label_1a2960;
    }
    ctx->pc = 0x1A2958u;
    SET_GPR_U32(ctx, 31, 0x1A2960u);
    ctx->pc = 0x17ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECC0u, 0x1A2958u, 0x1A2960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2960u;
label_1a2960:
    // 0x1a2960: 0x100000a2  b           . + 4 + (0xA2 << 2)
label_1a2964:
    if (ctx->pc == 0x1A2964u) {
        ctx->pc = 0x1A2968u;
        goto label_1a2968;
    }
    ctx->pc = 0x1A2960u;
    {
        const bool branch_taken_0x1a2960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2960) {
            ctx->pc = 0x1A2BECu;
            goto label_1a2bec;
        }
    }
    ctx->pc = 0x1A2968u;
label_1a2968:
    // 0x1a2968: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1a2968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1a296c:
    // 0x1a296c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a296cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a2970:
    // 0x1a2970: 0xa4224054  sh          $v0, 0x4054($at)
    ctx->pc = 0x1a2970u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 16468), (uint16_t)GPR_U32(ctx, 2));
label_1a2974:
    // 0x1a2974: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a2974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a2978:
    // 0x1a2978: 0x94244054  lhu         $a0, 0x4054($at)
    ctx->pc = 0x1a2978u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_1a297c:
    // 0x1a297c: 0xc052f4c  jal         func_14BD30
label_1a2980:
    if (ctx->pc == 0x1A2980u) {
        ctx->pc = 0x1A2984u;
        goto label_1a2984;
    }
    ctx->pc = 0x1A297Cu;
    SET_GPR_U32(ctx, 31, 0x1A2984u);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x1A297Cu, 0x1A2984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2984u;
label_1a2984:
    // 0x1a2984: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a2984u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a2988:
    // 0x1a2988: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a2988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a298c:
    // 0x1a298c: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x1a298cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a2990:
    // 0x1a2990: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a2990u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2994:
    // 0x1a2994: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a2994u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a2998:
    // 0x1a2998: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a2998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a299c:
    // 0x1a299c: 0x2443ffd8  addiu       $v1, $v0, -0x28
    ctx->pc = 0x1a299cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a29a0:
    // 0x1a29a0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a29a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1a29a4:
    // 0x1a29a4: 0x24429a50  addiu       $v0, $v0, -0x65B0
    ctx->pc = 0x1a29a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941264));
label_1a29a8:
    // 0x1a29a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a29a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a29ac:
    // 0x1a29ac: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1a29acu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1a29b0:
    // 0x1a29b0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1a29b0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a29b4:
    // 0x1a29b4: 0xc05fb30  jal         func_17ECC0
label_1a29b8:
    if (ctx->pc == 0x1A29B8u) {
        ctx->pc = 0x1A29BCu;
        goto label_1a29bc;
    }
    ctx->pc = 0x1A29B4u;
    SET_GPR_U32(ctx, 31, 0x1A29BCu);
    ctx->pc = 0x17ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECC0u, 0x1A29B4u, 0x1A29BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A29BCu;
label_1a29bc:
    // 0x1a29bc: 0x1000008b  b           . + 4 + (0x8B << 2)
label_1a29c0:
    if (ctx->pc == 0x1A29C0u) {
        ctx->pc = 0x1A29C4u;
        goto label_1a29c4;
    }
    ctx->pc = 0x1A29BCu;
    {
        const bool branch_taken_0x1a29bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a29bc) {
            ctx->pc = 0x1A2BECu;
            goto label_1a2bec;
        }
    }
    ctx->pc = 0x1A29C4u;
label_1a29c4:
    // 0x1a29c4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1a29c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_1a29c8:
    // 0x1a29c8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a29c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a29cc:
    // 0x1a29cc: 0xa4224054  sh          $v0, 0x4054($at)
    ctx->pc = 0x1a29ccu;
    WRITE16(ADD32(GPR_U32(ctx, 1), 16468), (uint16_t)GPR_U32(ctx, 2));
label_1a29d0:
    // 0x1a29d0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a29d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a29d4:
    // 0x1a29d4: 0x94244054  lhu         $a0, 0x4054($at)
    ctx->pc = 0x1a29d4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_1a29d8:
    // 0x1a29d8: 0xc052f4c  jal         func_14BD30
label_1a29dc:
    if (ctx->pc == 0x1A29DCu) {
        ctx->pc = 0x1A29E0u;
        goto label_1a29e0;
    }
    ctx->pc = 0x1A29D8u;
    SET_GPR_U32(ctx, 31, 0x1A29E0u);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x1A29D8u, 0x1A29E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A29E0u;
label_1a29e0:
    // 0x1a29e0: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a29e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a29e4:
    // 0x1a29e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a29e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a29e8:
    // 0x1a29e8: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x1a29e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a29ec:
    // 0x1a29ec: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a29ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a29f0:
    // 0x1a29f0: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a29f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a29f4:
    // 0x1a29f4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a29f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a29f8:
    // 0x1a29f8: 0x2443ffd8  addiu       $v1, $v0, -0x28
    ctx->pc = 0x1a29f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a29fc:
    // 0x1a29fc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a29fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1a2a00:
    // 0x1a2a00: 0x24429a50  addiu       $v0, $v0, -0x65B0
    ctx->pc = 0x1a2a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941264));
label_1a2a04:
    // 0x1a2a04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a2a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a2a08:
    // 0x1a2a08: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1a2a08u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1a2a0c:
    // 0x1a2a0c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1a2a0cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a2a10:
    // 0x1a2a10: 0xc05fb30  jal         func_17ECC0
label_1a2a14:
    if (ctx->pc == 0x1A2A14u) {
        ctx->pc = 0x1A2A18u;
        goto label_1a2a18;
    }
    ctx->pc = 0x1A2A10u;
    SET_GPR_U32(ctx, 31, 0x1A2A18u);
    ctx->pc = 0x17ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECC0u, 0x1A2A10u, 0x1A2A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2A18u;
label_1a2a18:
    // 0x1a2a18: 0x10000074  b           . + 4 + (0x74 << 2)
label_1a2a1c:
    if (ctx->pc == 0x1A2A1Cu) {
        ctx->pc = 0x1A2A20u;
        goto label_1a2a20;
    }
    ctx->pc = 0x1A2A18u;
    {
        const bool branch_taken_0x1a2a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2a18) {
            ctx->pc = 0x1A2BECu;
            goto label_1a2bec;
        }
    }
    ctx->pc = 0x1A2A20u;
label_1a2a20:
    // 0x1a2a20: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1a2a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1a2a24:
    // 0x1a2a24: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a2a24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a2a28:
    // 0x1a2a28: 0xa4224054  sh          $v0, 0x4054($at)
    ctx->pc = 0x1a2a28u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 16468), (uint16_t)GPR_U32(ctx, 2));
label_1a2a2c:
    // 0x1a2a2c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a2a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a2a30:
    // 0x1a2a30: 0x94244054  lhu         $a0, 0x4054($at)
    ctx->pc = 0x1a2a30u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_1a2a34:
    // 0x1a2a34: 0xc052f4c  jal         func_14BD30
label_1a2a38:
    if (ctx->pc == 0x1A2A38u) {
        ctx->pc = 0x1A2A3Cu;
        goto label_1a2a3c;
    }
    ctx->pc = 0x1A2A34u;
    SET_GPR_U32(ctx, 31, 0x1A2A3Cu);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x1A2A34u, 0x1A2A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2A3Cu;
label_1a2a3c:
    // 0x1a2a3c: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a2a3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a2a40:
    // 0x1a2a40: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a2a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2a44:
    // 0x1a2a44: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x1a2a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a2a48:
    // 0x1a2a48: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a2a48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2a4c:
    // 0x1a2a4c: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a2a4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a2a50:
    // 0x1a2a50: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a2a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2a54:
    // 0x1a2a54: 0x2443ffd8  addiu       $v1, $v0, -0x28
    ctx->pc = 0x1a2a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a2a58:
    // 0x1a2a58: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a2a58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1a2a5c:
    // 0x1a2a5c: 0x24429a50  addiu       $v0, $v0, -0x65B0
    ctx->pc = 0x1a2a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941264));
label_1a2a60:
    // 0x1a2a60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a2a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a2a64:
    // 0x1a2a64: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1a2a64u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1a2a68:
    // 0x1a2a68: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1a2a68u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a2a6c:
    // 0x1a2a6c: 0xc05fb30  jal         func_17ECC0
label_1a2a70:
    if (ctx->pc == 0x1A2A70u) {
        ctx->pc = 0x1A2A74u;
        goto label_1a2a74;
    }
    ctx->pc = 0x1A2A6Cu;
    SET_GPR_U32(ctx, 31, 0x1A2A74u);
    ctx->pc = 0x17ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECC0u, 0x1A2A6Cu, 0x1A2A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2A74u;
label_1a2a74:
    // 0x1a2a74: 0x1000005d  b           . + 4 + (0x5D << 2)
label_1a2a78:
    if (ctx->pc == 0x1A2A78u) {
        ctx->pc = 0x1A2A7Cu;
        goto label_1a2a7c;
    }
    ctx->pc = 0x1A2A74u;
    {
        const bool branch_taken_0x1a2a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2a74) {
            ctx->pc = 0x1A2BECu;
            goto label_1a2bec;
        }
    }
    ctx->pc = 0x1A2A7Cu;
label_1a2a7c:
    // 0x1a2a7c: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x1a2a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_1a2a80:
    // 0x1a2a80: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a2a80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a2a84:
    // 0x1a2a84: 0xa4224054  sh          $v0, 0x4054($at)
    ctx->pc = 0x1a2a84u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 16468), (uint16_t)GPR_U32(ctx, 2));
label_1a2a88:
    // 0x1a2a88: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a2a88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a2a8c:
    // 0x1a2a8c: 0x94244054  lhu         $a0, 0x4054($at)
    ctx->pc = 0x1a2a8cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_1a2a90:
    // 0x1a2a90: 0xc052f4c  jal         func_14BD30
label_1a2a94:
    if (ctx->pc == 0x1A2A94u) {
        ctx->pc = 0x1A2A98u;
        goto label_1a2a98;
    }
    ctx->pc = 0x1A2A90u;
    SET_GPR_U32(ctx, 31, 0x1A2A98u);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x1A2A90u, 0x1A2A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2A98u;
label_1a2a98:
    // 0x1a2a98: 0x9383884c  lbu         $v1, -0x77B4($gp)
    ctx->pc = 0x1a2a98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a2a9c:
    // 0x1a2a9c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a2a9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a2aa0:
    // 0x1a2aa0: 0x2462ffd8  addiu       $v0, $v1, -0x28
    ctx->pc = 0x1a2aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967256));
label_1a2aa4:
    // 0x1a2aa4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a2aa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2aa8:
    // 0x1a2aa8: 0x9385884c  lbu         $a1, -0x77B4($gp)
    ctx->pc = 0x1a2aa8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a2aac:
    // 0x1a2aac: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1a2aacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a2ab0:
    // 0x1a2ab0: 0x2445ffd8  addiu       $a1, $v0, -0x28
    ctx->pc = 0x1a2ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a2ab4:
    // 0x1a2ab4: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x1a2ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
label_1a2ab8:
    // 0x1a2ab8: 0x24c29a50  addiu       $v0, $a2, -0x65B0
    ctx->pc = 0x1a2ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941264));
label_1a2abc:
    // 0x1a2abc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1a2abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1a2ac0:
    // 0x1a2ac0: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1a2ac0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1a2ac4:
    // 0x1a2ac4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1a2ac4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a2ac8:
    // 0x1a2ac8: 0xc05fb30  jal         func_17ECC0
label_1a2acc:
    if (ctx->pc == 0x1A2ACCu) {
        ctx->pc = 0x1A2AD0u;
        goto label_1a2ad0;
    }
    ctx->pc = 0x1A2AC8u;
    SET_GPR_U32(ctx, 31, 0x1A2AD0u);
    ctx->pc = 0x17ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECC0u, 0x1A2AC8u, 0x1A2AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2AD0u;
label_1a2ad0:
    // 0x1a2ad0: 0x10000046  b           . + 4 + (0x46 << 2)
label_1a2ad4:
    if (ctx->pc == 0x1A2AD4u) {
        ctx->pc = 0x1A2AD8u;
        goto label_1a2ad8;
    }
    ctx->pc = 0x1A2AD0u;
    {
        const bool branch_taken_0x1a2ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2ad0) {
            ctx->pc = 0x1A2BECu;
            goto label_1a2bec;
        }
    }
    ctx->pc = 0x1A2AD8u;
label_1a2ad8:
    // 0x1a2ad8: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x1a2ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_1a2adc:
    // 0x1a2adc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a2adcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a2ae0:
    // 0x1a2ae0: 0xa4224054  sh          $v0, 0x4054($at)
    ctx->pc = 0x1a2ae0u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 16468), (uint16_t)GPR_U32(ctx, 2));
label_1a2ae4:
    // 0x1a2ae4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a2ae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a2ae8:
    // 0x1a2ae8: 0x94244054  lhu         $a0, 0x4054($at)
    ctx->pc = 0x1a2ae8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_1a2aec:
    // 0x1a2aec: 0xc052f4c  jal         func_14BD30
label_1a2af0:
    if (ctx->pc == 0x1A2AF0u) {
        ctx->pc = 0x1A2AF4u;
        goto label_1a2af4;
    }
    ctx->pc = 0x1A2AECu;
    SET_GPR_U32(ctx, 31, 0x1A2AF4u);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x1A2AECu, 0x1A2AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2AF4u;
label_1a2af4:
    // 0x1a2af4: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a2af4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a2af8:
    // 0x1a2af8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a2af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2afc:
    // 0x1a2afc: 0x2462ffd8  addiu       $v0, $v1, -0x28
    ctx->pc = 0x1a2afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967256));
label_1a2b00:
    // 0x1a2b00: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a2b00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2b04:
    // 0x1a2b04: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a2b04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a2b08:
    // 0x1a2b08: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a2b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2b0c:
    // 0x1a2b0c: 0x2443ffd8  addiu       $v1, $v0, -0x28
    ctx->pc = 0x1a2b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a2b10:
    // 0x1a2b10: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a2b10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1a2b14:
    // 0x1a2b14: 0x24429a50  addiu       $v0, $v0, -0x65B0
    ctx->pc = 0x1a2b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941264));
label_1a2b18:
    // 0x1a2b18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a2b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a2b1c:
    // 0x1a2b1c: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1a2b1cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1a2b20:
    // 0x1a2b20: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1a2b20u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a2b24:
    // 0x1a2b24: 0xc05fb30  jal         func_17ECC0
label_1a2b28:
    if (ctx->pc == 0x1A2B28u) {
        ctx->pc = 0x1A2B2Cu;
        goto label_1a2b2c;
    }
    ctx->pc = 0x1A2B24u;
    SET_GPR_U32(ctx, 31, 0x1A2B2Cu);
    ctx->pc = 0x17ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECC0u, 0x1A2B24u, 0x1A2B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2B2Cu;
label_1a2b2c:
    // 0x1a2b2c: 0x1000002f  b           . + 4 + (0x2F << 2)
label_1a2b30:
    if (ctx->pc == 0x1A2B30u) {
        ctx->pc = 0x1A2B34u;
        goto label_1a2b34;
    }
    ctx->pc = 0x1A2B2Cu;
    {
        const bool branch_taken_0x1a2b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2b2c) {
            ctx->pc = 0x1A2BECu;
            goto label_1a2bec;
        }
    }
    ctx->pc = 0x1A2B34u;
label_1a2b34:
    // 0x1a2b34: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1a2b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1a2b38:
    // 0x1a2b38: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a2b38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a2b3c:
    // 0x1a2b3c: 0xa4244054  sh          $a0, 0x4054($at)
    ctx->pc = 0x1a2b3cu;
    WRITE16(ADD32(GPR_U32(ctx, 1), 16468), (uint16_t)GPR_U32(ctx, 4));
label_1a2b40:
    // 0x1a2b40: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a2b40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a2b44:
    // 0x1a2b44: 0x94224054  lhu         $v0, 0x4054($at)
    ctx->pc = 0x1a2b44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_1a2b48:
    // 0x1a2b48: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a2b48u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a2b4c:
    // 0x1a2b4c: 0xc052f4c  jal         func_14BD30
label_1a2b50:
    if (ctx->pc == 0x1A2B50u) {
        ctx->pc = 0x1A2B54u;
        goto label_1a2b54;
    }
    ctx->pc = 0x1A2B4Cu;
    SET_GPR_U32(ctx, 31, 0x1A2B54u);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x1A2B4Cu, 0x1A2B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2B54u;
label_1a2b54:
    // 0x1a2b54: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a2b54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a2b58:
    // 0x1a2b58: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a2b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2b5c:
    // 0x1a2b5c: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x1a2b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a2b60:
    // 0x1a2b60: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a2b60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2b64:
    // 0x1a2b64: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a2b64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a2b68:
    // 0x1a2b68: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a2b68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2b6c:
    // 0x1a2b6c: 0x2485ffd8  addiu       $a1, $a0, -0x28
    ctx->pc = 0x1a2b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967256));
label_1a2b70:
    // 0x1a2b70: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a2b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1a2b74:
    // 0x1a2b74: 0x24429a50  addiu       $v0, $v0, -0x65B0
    ctx->pc = 0x1a2b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941264));
label_1a2b78:
    // 0x1a2b78: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1a2b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1a2b7c:
    // 0x1a2b7c: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1a2b7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a2b80:
    // 0x1a2b80: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1a2b80u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1a2b84:
    // 0x1a2b84: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1a2b84u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a2b88:
    // 0x1a2b88: 0xc05fb30  jal         func_17ECC0
label_1a2b8c:
    if (ctx->pc == 0x1A2B8Cu) {
        ctx->pc = 0x1A2B90u;
        goto label_1a2b90;
    }
    ctx->pc = 0x1A2B88u;
    SET_GPR_U32(ctx, 31, 0x1A2B90u);
    ctx->pc = 0x17ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECC0u, 0x1A2B88u, 0x1A2B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2B90u;
label_1a2b90:
    // 0x1a2b90: 0x10000016  b           . + 4 + (0x16 << 2)
label_1a2b94:
    if (ctx->pc == 0x1A2B94u) {
        ctx->pc = 0x1A2B98u;
        goto label_1a2b98;
    }
    ctx->pc = 0x1A2B90u;
    {
        const bool branch_taken_0x1a2b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2b90) {
            ctx->pc = 0x1A2BECu;
            goto label_1a2bec;
        }
    }
    ctx->pc = 0x1A2B98u;
label_1a2b98:
    // 0x1a2b98: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x1a2b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1a2b9c:
    // 0x1a2b9c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a2b9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a2ba0:
    // 0x1a2ba0: 0xa4234054  sh          $v1, 0x4054($at)
    ctx->pc = 0x1a2ba0u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 16468), (uint16_t)GPR_U32(ctx, 3));
label_1a2ba4:
    // 0x1a2ba4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a2ba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a2ba8:
    // 0x1a2ba8: 0x94244054  lhu         $a0, 0x4054($at)
    ctx->pc = 0x1a2ba8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_1a2bac:
    // 0x1a2bac: 0xc052f4c  jal         func_14BD30
label_1a2bb0:
    if (ctx->pc == 0x1A2BB0u) {
        ctx->pc = 0x1A2BB4u;
        goto label_1a2bb4;
    }
    ctx->pc = 0x1A2BACu;
    SET_GPR_U32(ctx, 31, 0x1A2BB4u);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x1A2BACu, 0x1A2BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2BB4u;
label_1a2bb4:
    // 0x1a2bb4: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1a2bb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a2bb8:
    // 0x1a2bb8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a2bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2bbc:
    // 0x1a2bbc: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x1a2bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a2bc0:
    // 0x1a2bc0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a2bc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2bc4:
    // 0x1a2bc4: 0x9385884c  lbu         $a1, -0x77B4($gp)
    ctx->pc = 0x1a2bc4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a2bc8:
    // 0x1a2bc8: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1a2bc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a2bcc:
    // 0x1a2bcc: 0x2443ffd8  addiu       $v1, $v0, -0x28
    ctx->pc = 0x1a2bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
label_1a2bd0:
    // 0x1a2bd0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a2bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1a2bd4:
    // 0x1a2bd4: 0x24429a50  addiu       $v0, $v0, -0x65B0
    ctx->pc = 0x1a2bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941264));
label_1a2bd8:
    // 0x1a2bd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a2bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a2bdc:
    // 0x1a2bdc: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1a2bdcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1a2be0:
    // 0x1a2be0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1a2be0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a2be4:
    // 0x1a2be4: 0xc05fb30  jal         func_17ECC0
label_1a2be8:
    if (ctx->pc == 0x1A2BE8u) {
        ctx->pc = 0x1A2BECu;
        goto label_1a2bec;
    }
    ctx->pc = 0x1A2BE4u;
    SET_GPR_U32(ctx, 31, 0x1A2BECu);
    ctx->pc = 0x17ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECC0u, 0x1A2BE4u, 0x1A2BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2BECu;
label_1a2bec:
    // 0x1a2bec: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x1a2becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_1a2bf0:
    // 0x1a2bf0: 0xa383884c  sb          $v1, -0x77B4($gp)
    ctx->pc = 0x1a2bf0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936652), (uint8_t)GPR_U32(ctx, 3));
label_1a2bf4:
    // 0x1a2bf4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a2bf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a2bf8:
    // 0x1a2bf8: 0x94224054  lhu         $v0, 0x4054($at)
    ctx->pc = 0x1a2bf8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_1a2bfc:
    // 0x1a2bfc: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1a2bfcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a2c00:
    // 0x1a2c00: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a2c00u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a2c04:
    // 0x1a2c04: 0x9385884c  lbu         $a1, -0x77B4($gp)
    ctx->pc = 0x1a2c04u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1a2c08:
    // 0x1a2c08: 0xc04ed38  jal         func_13B4E0
label_1a2c0c:
    if (ctx->pc == 0x1A2C0Cu) {
        ctx->pc = 0x1A2C10u;
        goto label_1a2c10;
    }
    ctx->pc = 0x1A2C08u;
    SET_GPR_U32(ctx, 31, 0x1A2C10u);
    ctx->pc = 0x13B4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4E0u, 0x1A2C08u, 0x1A2C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2C10u;
label_1a2c10:
    // 0x1a2c10: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a2c10u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a2c14:
    // 0x1a2c14: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x1a2c14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a2c18:
    // 0x1a2c18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a2c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a2c1c:
    // 0x1a2c1c: 0x10c2000e  beq         $a2, $v0, . + 4 + (0xE << 2)
label_1a2c20:
    if (ctx->pc == 0x1A2C20u) {
        ctx->pc = 0x1A2C24u;
        goto label_1a2c24;
    }
    ctx->pc = 0x1A2C1Cu;
    {
        const bool branch_taken_0x1a2c1c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a2c1c) {
            ctx->pc = 0x1A2C58u;
            goto label_1a2c58;
        }
    }
    ctx->pc = 0x1A2C24u;
label_1a2c24:
    // 0x1a2c24: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1a2c24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a2c28:
    // 0x1a2c28: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a2c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a2c2c:
    // 0x1a2c2c: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
label_1a2c30:
    if (ctx->pc == 0x1A2C30u) {
        ctx->pc = 0x1A2C34u;
        goto label_1a2c34;
    }
    ctx->pc = 0x1A2C2Cu;
    {
        const bool branch_taken_0x1a2c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a2c2c) {
            ctx->pc = 0x1A2C58u;
            goto label_1a2c58;
        }
    }
    ctx->pc = 0x1A2C34u;
label_1a2c34:
    // 0x1a2c34: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a2c34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a2c38:
    // 0x1a2c38: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1a2c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a2c3c:
    // 0x1a2c3c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_1a2c40:
    if (ctx->pc == 0x1A2C40u) {
        ctx->pc = 0x1A2C44u;
        goto label_1a2c44;
    }
    ctx->pc = 0x1A2C3Cu;
    {
        const bool branch_taken_0x1a2c3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a2c3c) {
            ctx->pc = 0x1A2C58u;
            goto label_1a2c58;
        }
    }
    ctx->pc = 0x1A2C44u;
label_1a2c44:
    // 0x1a2c44: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a2c44u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a2c48:
    // 0x1a2c48: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1a2c48u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a2c4c:
    // 0x1a2c4c: 0xc04f2b8  jal         func_13CAE0
label_1a2c50:
    if (ctx->pc == 0x1A2C50u) {
        ctx->pc = 0x1A2C54u;
        goto label_1a2c54;
    }
    ctx->pc = 0x1A2C4Cu;
    SET_GPR_U32(ctx, 31, 0x1A2C54u);
    ctx->pc = 0x13CAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CAE0u, 0x1A2C4Cu, 0x1A2C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2C54u;
label_1a2c54:
    // 0x1a2c54: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a2c54u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a2c58:
    // 0x1a2c58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a2c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a2c5c:
    // 0x1a2c5c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1a2c5cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a2c60:
    // 0x1a2c60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a2c60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1a2c64:
    // 0x1a2c64: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1a2c64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1a2c68:
    // 0x1a2c68: 0x3e00008  jr          $ra
label_1a2c6c:
    if (ctx->pc == 0x1A2C6Cu) {
        ctx->pc = 0x1A2C70u;
        goto label_fallthrough_0x1a2c68;
    }
    ctx->pc = 0x1A2C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1a2c68:
    ctx->pc = 0x1A2C70u;
}
