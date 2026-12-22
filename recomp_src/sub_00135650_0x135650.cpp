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

// Function: sub_00135650
// Address: 0x135650 - 0x136100
void sub_00135650_0x135650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00135650_0x135650");
#endif

    switch (ctx->pc) {
        case 0x135650u: goto label_135650;
        case 0x135654u: goto label_135654;
        case 0x135658u: goto label_135658;
        case 0x13565cu: goto label_13565c;
        case 0x135660u: goto label_135660;
        case 0x135664u: goto label_135664;
        case 0x135668u: goto label_135668;
        case 0x13566cu: goto label_13566c;
        case 0x135670u: goto label_135670;
        case 0x135674u: goto label_135674;
        case 0x135678u: goto label_135678;
        case 0x13567cu: goto label_13567c;
        case 0x135680u: goto label_135680;
        case 0x135684u: goto label_135684;
        case 0x135688u: goto label_135688;
        case 0x13568cu: goto label_13568c;
        case 0x135690u: goto label_135690;
        case 0x135694u: goto label_135694;
        case 0x135698u: goto label_135698;
        case 0x13569cu: goto label_13569c;
        case 0x1356a0u: goto label_1356a0;
        case 0x1356a4u: goto label_1356a4;
        case 0x1356a8u: goto label_1356a8;
        case 0x1356acu: goto label_1356ac;
        case 0x1356b0u: goto label_1356b0;
        case 0x1356b4u: goto label_1356b4;
        case 0x1356b8u: goto label_1356b8;
        case 0x1356bcu: goto label_1356bc;
        case 0x1356c0u: goto label_1356c0;
        case 0x1356c4u: goto label_1356c4;
        case 0x1356c8u: goto label_1356c8;
        case 0x1356ccu: goto label_1356cc;
        case 0x1356d0u: goto label_1356d0;
        case 0x1356d4u: goto label_1356d4;
        case 0x1356d8u: goto label_1356d8;
        case 0x1356dcu: goto label_1356dc;
        case 0x1356e0u: goto label_1356e0;
        case 0x1356e4u: goto label_1356e4;
        case 0x1356e8u: goto label_1356e8;
        case 0x1356ecu: goto label_1356ec;
        case 0x1356f0u: goto label_1356f0;
        case 0x1356f4u: goto label_1356f4;
        case 0x1356f8u: goto label_1356f8;
        case 0x1356fcu: goto label_1356fc;
        case 0x135700u: goto label_135700;
        case 0x135704u: goto label_135704;
        case 0x135708u: goto label_135708;
        case 0x13570cu: goto label_13570c;
        case 0x135710u: goto label_135710;
        case 0x135714u: goto label_135714;
        case 0x135718u: goto label_135718;
        case 0x13571cu: goto label_13571c;
        case 0x135720u: goto label_135720;
        case 0x135724u: goto label_135724;
        case 0x135728u: goto label_135728;
        case 0x13572cu: goto label_13572c;
        case 0x135730u: goto label_135730;
        case 0x135734u: goto label_135734;
        case 0x135738u: goto label_135738;
        case 0x13573cu: goto label_13573c;
        case 0x135740u: goto label_135740;
        case 0x135744u: goto label_135744;
        case 0x135748u: goto label_135748;
        case 0x13574cu: goto label_13574c;
        case 0x135750u: goto label_135750;
        case 0x135754u: goto label_135754;
        case 0x135758u: goto label_135758;
        case 0x13575cu: goto label_13575c;
        case 0x135760u: goto label_135760;
        case 0x135764u: goto label_135764;
        case 0x135768u: goto label_135768;
        case 0x13576cu: goto label_13576c;
        case 0x135770u: goto label_135770;
        case 0x135774u: goto label_135774;
        case 0x135778u: goto label_135778;
        case 0x13577cu: goto label_13577c;
        case 0x135780u: goto label_135780;
        case 0x135784u: goto label_135784;
        case 0x135788u: goto label_135788;
        case 0x13578cu: goto label_13578c;
        case 0x135790u: goto label_135790;
        case 0x135794u: goto label_135794;
        case 0x135798u: goto label_135798;
        case 0x13579cu: goto label_13579c;
        case 0x1357a0u: goto label_1357a0;
        case 0x1357a4u: goto label_1357a4;
        case 0x1357a8u: goto label_1357a8;
        case 0x1357acu: goto label_1357ac;
        case 0x1357b0u: goto label_1357b0;
        case 0x1357b4u: goto label_1357b4;
        case 0x1357b8u: goto label_1357b8;
        case 0x1357bcu: goto label_1357bc;
        case 0x1357c0u: goto label_1357c0;
        case 0x1357c4u: goto label_1357c4;
        case 0x1357c8u: goto label_1357c8;
        case 0x1357ccu: goto label_1357cc;
        case 0x1357d0u: goto label_1357d0;
        case 0x1357d4u: goto label_1357d4;
        case 0x1357d8u: goto label_1357d8;
        case 0x1357dcu: goto label_1357dc;
        case 0x1357e0u: goto label_1357e0;
        case 0x1357e4u: goto label_1357e4;
        case 0x1357e8u: goto label_1357e8;
        case 0x1357ecu: goto label_1357ec;
        case 0x1357f0u: goto label_1357f0;
        case 0x1357f4u: goto label_1357f4;
        case 0x1357f8u: goto label_1357f8;
        case 0x1357fcu: goto label_1357fc;
        case 0x135800u: goto label_135800;
        case 0x135804u: goto label_135804;
        case 0x135808u: goto label_135808;
        case 0x13580cu: goto label_13580c;
        case 0x135810u: goto label_135810;
        case 0x135814u: goto label_135814;
        case 0x135818u: goto label_135818;
        case 0x13581cu: goto label_13581c;
        case 0x135820u: goto label_135820;
        case 0x135824u: goto label_135824;
        case 0x135828u: goto label_135828;
        case 0x13582cu: goto label_13582c;
        case 0x135830u: goto label_135830;
        case 0x135834u: goto label_135834;
        case 0x135838u: goto label_135838;
        case 0x13583cu: goto label_13583c;
        case 0x135840u: goto label_135840;
        case 0x135844u: goto label_135844;
        case 0x135848u: goto label_135848;
        case 0x13584cu: goto label_13584c;
        case 0x135850u: goto label_135850;
        case 0x135854u: goto label_135854;
        case 0x135858u: goto label_135858;
        case 0x13585cu: goto label_13585c;
        case 0x135860u: goto label_135860;
        case 0x135864u: goto label_135864;
        case 0x135868u: goto label_135868;
        case 0x13586cu: goto label_13586c;
        case 0x135870u: goto label_135870;
        case 0x135874u: goto label_135874;
        case 0x135878u: goto label_135878;
        case 0x13587cu: goto label_13587c;
        case 0x135880u: goto label_135880;
        case 0x135884u: goto label_135884;
        case 0x135888u: goto label_135888;
        case 0x13588cu: goto label_13588c;
        case 0x135890u: goto label_135890;
        case 0x135894u: goto label_135894;
        case 0x135898u: goto label_135898;
        case 0x13589cu: goto label_13589c;
        case 0x1358a0u: goto label_1358a0;
        case 0x1358a4u: goto label_1358a4;
        case 0x1358a8u: goto label_1358a8;
        case 0x1358acu: goto label_1358ac;
        case 0x1358b0u: goto label_1358b0;
        case 0x1358b4u: goto label_1358b4;
        case 0x1358b8u: goto label_1358b8;
        case 0x1358bcu: goto label_1358bc;
        case 0x1358c0u: goto label_1358c0;
        case 0x1358c4u: goto label_1358c4;
        case 0x1358c8u: goto label_1358c8;
        case 0x1358ccu: goto label_1358cc;
        case 0x1358d0u: goto label_1358d0;
        case 0x1358d4u: goto label_1358d4;
        case 0x1358d8u: goto label_1358d8;
        case 0x1358dcu: goto label_1358dc;
        case 0x1358e0u: goto label_1358e0;
        case 0x1358e4u: goto label_1358e4;
        case 0x1358e8u: goto label_1358e8;
        case 0x1358ecu: goto label_1358ec;
        case 0x1358f0u: goto label_1358f0;
        case 0x1358f4u: goto label_1358f4;
        case 0x1358f8u: goto label_1358f8;
        case 0x1358fcu: goto label_1358fc;
        case 0x135900u: goto label_135900;
        case 0x135904u: goto label_135904;
        case 0x135908u: goto label_135908;
        case 0x13590cu: goto label_13590c;
        case 0x135910u: goto label_135910;
        case 0x135914u: goto label_135914;
        case 0x135918u: goto label_135918;
        case 0x13591cu: goto label_13591c;
        case 0x135920u: goto label_135920;
        case 0x135924u: goto label_135924;
        case 0x135928u: goto label_135928;
        case 0x13592cu: goto label_13592c;
        case 0x135930u: goto label_135930;
        case 0x135934u: goto label_135934;
        case 0x135938u: goto label_135938;
        case 0x13593cu: goto label_13593c;
        case 0x135940u: goto label_135940;
        case 0x135944u: goto label_135944;
        case 0x135948u: goto label_135948;
        case 0x13594cu: goto label_13594c;
        case 0x135950u: goto label_135950;
        case 0x135954u: goto label_135954;
        case 0x135958u: goto label_135958;
        case 0x13595cu: goto label_13595c;
        case 0x135960u: goto label_135960;
        case 0x135964u: goto label_135964;
        case 0x135968u: goto label_135968;
        case 0x13596cu: goto label_13596c;
        case 0x135970u: goto label_135970;
        case 0x135974u: goto label_135974;
        case 0x135978u: goto label_135978;
        case 0x13597cu: goto label_13597c;
        case 0x135980u: goto label_135980;
        case 0x135984u: goto label_135984;
        case 0x135988u: goto label_135988;
        case 0x13598cu: goto label_13598c;
        case 0x135990u: goto label_135990;
        case 0x135994u: goto label_135994;
        case 0x135998u: goto label_135998;
        case 0x13599cu: goto label_13599c;
        case 0x1359a0u: goto label_1359a0;
        case 0x1359a4u: goto label_1359a4;
        case 0x1359a8u: goto label_1359a8;
        case 0x1359acu: goto label_1359ac;
        case 0x1359b0u: goto label_1359b0;
        case 0x1359b4u: goto label_1359b4;
        case 0x1359b8u: goto label_1359b8;
        case 0x1359bcu: goto label_1359bc;
        case 0x1359c0u: goto label_1359c0;
        case 0x1359c4u: goto label_1359c4;
        case 0x1359c8u: goto label_1359c8;
        case 0x1359ccu: goto label_1359cc;
        case 0x1359d0u: goto label_1359d0;
        case 0x1359d4u: goto label_1359d4;
        case 0x1359d8u: goto label_1359d8;
        case 0x1359dcu: goto label_1359dc;
        case 0x1359e0u: goto label_1359e0;
        case 0x1359e4u: goto label_1359e4;
        case 0x1359e8u: goto label_1359e8;
        case 0x1359ecu: goto label_1359ec;
        case 0x1359f0u: goto label_1359f0;
        case 0x1359f4u: goto label_1359f4;
        case 0x1359f8u: goto label_1359f8;
        case 0x1359fcu: goto label_1359fc;
        case 0x135a00u: goto label_135a00;
        case 0x135a04u: goto label_135a04;
        case 0x135a08u: goto label_135a08;
        case 0x135a0cu: goto label_135a0c;
        case 0x135a10u: goto label_135a10;
        case 0x135a14u: goto label_135a14;
        case 0x135a18u: goto label_135a18;
        case 0x135a1cu: goto label_135a1c;
        case 0x135a20u: goto label_135a20;
        case 0x135a24u: goto label_135a24;
        case 0x135a28u: goto label_135a28;
        case 0x135a2cu: goto label_135a2c;
        case 0x135a30u: goto label_135a30;
        case 0x135a34u: goto label_135a34;
        case 0x135a38u: goto label_135a38;
        case 0x135a3cu: goto label_135a3c;
        case 0x135a40u: goto label_135a40;
        case 0x135a44u: goto label_135a44;
        case 0x135a48u: goto label_135a48;
        case 0x135a4cu: goto label_135a4c;
        case 0x135a50u: goto label_135a50;
        case 0x135a54u: goto label_135a54;
        case 0x135a58u: goto label_135a58;
        case 0x135a5cu: goto label_135a5c;
        case 0x135a60u: goto label_135a60;
        case 0x135a64u: goto label_135a64;
        case 0x135a68u: goto label_135a68;
        case 0x135a6cu: goto label_135a6c;
        case 0x135a70u: goto label_135a70;
        case 0x135a74u: goto label_135a74;
        case 0x135a78u: goto label_135a78;
        case 0x135a7cu: goto label_135a7c;
        case 0x135a80u: goto label_135a80;
        case 0x135a84u: goto label_135a84;
        case 0x135a88u: goto label_135a88;
        case 0x135a8cu: goto label_135a8c;
        case 0x135a90u: goto label_135a90;
        case 0x135a94u: goto label_135a94;
        case 0x135a98u: goto label_135a98;
        case 0x135a9cu: goto label_135a9c;
        case 0x135aa0u: goto label_135aa0;
        case 0x135aa4u: goto label_135aa4;
        case 0x135aa8u: goto label_135aa8;
        case 0x135aacu: goto label_135aac;
        case 0x135ab0u: goto label_135ab0;
        case 0x135ab4u: goto label_135ab4;
        case 0x135ab8u: goto label_135ab8;
        case 0x135abcu: goto label_135abc;
        case 0x135ac0u: goto label_135ac0;
        case 0x135ac4u: goto label_135ac4;
        case 0x135ac8u: goto label_135ac8;
        case 0x135accu: goto label_135acc;
        case 0x135ad0u: goto label_135ad0;
        case 0x135ad4u: goto label_135ad4;
        case 0x135ad8u: goto label_135ad8;
        case 0x135adcu: goto label_135adc;
        case 0x135ae0u: goto label_135ae0;
        case 0x135ae4u: goto label_135ae4;
        case 0x135ae8u: goto label_135ae8;
        case 0x135aecu: goto label_135aec;
        case 0x135af0u: goto label_135af0;
        case 0x135af4u: goto label_135af4;
        case 0x135af8u: goto label_135af8;
        case 0x135afcu: goto label_135afc;
        case 0x135b00u: goto label_135b00;
        case 0x135b04u: goto label_135b04;
        case 0x135b08u: goto label_135b08;
        case 0x135b0cu: goto label_135b0c;
        case 0x135b10u: goto label_135b10;
        case 0x135b14u: goto label_135b14;
        case 0x135b18u: goto label_135b18;
        case 0x135b1cu: goto label_135b1c;
        case 0x135b20u: goto label_135b20;
        case 0x135b24u: goto label_135b24;
        case 0x135b28u: goto label_135b28;
        case 0x135b2cu: goto label_135b2c;
        case 0x135b30u: goto label_135b30;
        case 0x135b34u: goto label_135b34;
        case 0x135b38u: goto label_135b38;
        case 0x135b3cu: goto label_135b3c;
        case 0x135b40u: goto label_135b40;
        case 0x135b44u: goto label_135b44;
        case 0x135b48u: goto label_135b48;
        case 0x135b4cu: goto label_135b4c;
        case 0x135b50u: goto label_135b50;
        case 0x135b54u: goto label_135b54;
        case 0x135b58u: goto label_135b58;
        case 0x135b5cu: goto label_135b5c;
        case 0x135b60u: goto label_135b60;
        case 0x135b64u: goto label_135b64;
        case 0x135b68u: goto label_135b68;
        case 0x135b6cu: goto label_135b6c;
        case 0x135b70u: goto label_135b70;
        case 0x135b74u: goto label_135b74;
        case 0x135b78u: goto label_135b78;
        case 0x135b7cu: goto label_135b7c;
        case 0x135b80u: goto label_135b80;
        case 0x135b84u: goto label_135b84;
        case 0x135b88u: goto label_135b88;
        case 0x135b8cu: goto label_135b8c;
        case 0x135b90u: goto label_135b90;
        case 0x135b94u: goto label_135b94;
        case 0x135b98u: goto label_135b98;
        case 0x135b9cu: goto label_135b9c;
        case 0x135ba0u: goto label_135ba0;
        case 0x135ba4u: goto label_135ba4;
        case 0x135ba8u: goto label_135ba8;
        case 0x135bacu: goto label_135bac;
        case 0x135bb0u: goto label_135bb0;
        case 0x135bb4u: goto label_135bb4;
        case 0x135bb8u: goto label_135bb8;
        case 0x135bbcu: goto label_135bbc;
        case 0x135bc0u: goto label_135bc0;
        case 0x135bc4u: goto label_135bc4;
        case 0x135bc8u: goto label_135bc8;
        case 0x135bccu: goto label_135bcc;
        case 0x135bd0u: goto label_135bd0;
        case 0x135bd4u: goto label_135bd4;
        case 0x135bd8u: goto label_135bd8;
        case 0x135bdcu: goto label_135bdc;
        case 0x135be0u: goto label_135be0;
        case 0x135be4u: goto label_135be4;
        case 0x135be8u: goto label_135be8;
        case 0x135becu: goto label_135bec;
        case 0x135bf0u: goto label_135bf0;
        case 0x135bf4u: goto label_135bf4;
        case 0x135bf8u: goto label_135bf8;
        case 0x135bfcu: goto label_135bfc;
        case 0x135c00u: goto label_135c00;
        case 0x135c04u: goto label_135c04;
        case 0x135c08u: goto label_135c08;
        case 0x135c0cu: goto label_135c0c;
        case 0x135c10u: goto label_135c10;
        case 0x135c14u: goto label_135c14;
        case 0x135c18u: goto label_135c18;
        case 0x135c1cu: goto label_135c1c;
        case 0x135c20u: goto label_135c20;
        case 0x135c24u: goto label_135c24;
        case 0x135c28u: goto label_135c28;
        case 0x135c2cu: goto label_135c2c;
        case 0x135c30u: goto label_135c30;
        case 0x135c34u: goto label_135c34;
        case 0x135c38u: goto label_135c38;
        case 0x135c3cu: goto label_135c3c;
        case 0x135c40u: goto label_135c40;
        case 0x135c44u: goto label_135c44;
        case 0x135c48u: goto label_135c48;
        case 0x135c4cu: goto label_135c4c;
        case 0x135c50u: goto label_135c50;
        case 0x135c54u: goto label_135c54;
        case 0x135c58u: goto label_135c58;
        case 0x135c5cu: goto label_135c5c;
        case 0x135c60u: goto label_135c60;
        case 0x135c64u: goto label_135c64;
        case 0x135c68u: goto label_135c68;
        case 0x135c6cu: goto label_135c6c;
        case 0x135c70u: goto label_135c70;
        case 0x135c74u: goto label_135c74;
        case 0x135c78u: goto label_135c78;
        case 0x135c7cu: goto label_135c7c;
        case 0x135c80u: goto label_135c80;
        case 0x135c84u: goto label_135c84;
        case 0x135c88u: goto label_135c88;
        case 0x135c8cu: goto label_135c8c;
        case 0x135c90u: goto label_135c90;
        case 0x135c94u: goto label_135c94;
        case 0x135c98u: goto label_135c98;
        case 0x135c9cu: goto label_135c9c;
        case 0x135ca0u: goto label_135ca0;
        case 0x135ca4u: goto label_135ca4;
        case 0x135ca8u: goto label_135ca8;
        case 0x135cacu: goto label_135cac;
        case 0x135cb0u: goto label_135cb0;
        case 0x135cb4u: goto label_135cb4;
        case 0x135cb8u: goto label_135cb8;
        case 0x135cbcu: goto label_135cbc;
        case 0x135cc0u: goto label_135cc0;
        case 0x135cc4u: goto label_135cc4;
        case 0x135cc8u: goto label_135cc8;
        case 0x135cccu: goto label_135ccc;
        case 0x135cd0u: goto label_135cd0;
        case 0x135cd4u: goto label_135cd4;
        case 0x135cd8u: goto label_135cd8;
        case 0x135cdcu: goto label_135cdc;
        case 0x135ce0u: goto label_135ce0;
        case 0x135ce4u: goto label_135ce4;
        case 0x135ce8u: goto label_135ce8;
        case 0x135cecu: goto label_135cec;
        case 0x135cf0u: goto label_135cf0;
        case 0x135cf4u: goto label_135cf4;
        case 0x135cf8u: goto label_135cf8;
        case 0x135cfcu: goto label_135cfc;
        case 0x135d00u: goto label_135d00;
        case 0x135d04u: goto label_135d04;
        case 0x135d08u: goto label_135d08;
        case 0x135d0cu: goto label_135d0c;
        case 0x135d10u: goto label_135d10;
        case 0x135d14u: goto label_135d14;
        case 0x135d18u: goto label_135d18;
        case 0x135d1cu: goto label_135d1c;
        case 0x135d20u: goto label_135d20;
        case 0x135d24u: goto label_135d24;
        case 0x135d28u: goto label_135d28;
        case 0x135d2cu: goto label_135d2c;
        case 0x135d30u: goto label_135d30;
        case 0x135d34u: goto label_135d34;
        case 0x135d38u: goto label_135d38;
        case 0x135d3cu: goto label_135d3c;
        case 0x135d40u: goto label_135d40;
        case 0x135d44u: goto label_135d44;
        case 0x135d48u: goto label_135d48;
        case 0x135d4cu: goto label_135d4c;
        case 0x135d50u: goto label_135d50;
        case 0x135d54u: goto label_135d54;
        case 0x135d58u: goto label_135d58;
        case 0x135d5cu: goto label_135d5c;
        case 0x135d60u: goto label_135d60;
        case 0x135d64u: goto label_135d64;
        case 0x135d68u: goto label_135d68;
        case 0x135d6cu: goto label_135d6c;
        case 0x135d70u: goto label_135d70;
        case 0x135d74u: goto label_135d74;
        case 0x135d78u: goto label_135d78;
        case 0x135d7cu: goto label_135d7c;
        case 0x135d80u: goto label_135d80;
        case 0x135d84u: goto label_135d84;
        case 0x135d88u: goto label_135d88;
        case 0x135d8cu: goto label_135d8c;
        case 0x135d90u: goto label_135d90;
        case 0x135d94u: goto label_135d94;
        case 0x135d98u: goto label_135d98;
        case 0x135d9cu: goto label_135d9c;
        case 0x135da0u: goto label_135da0;
        case 0x135da4u: goto label_135da4;
        case 0x135da8u: goto label_135da8;
        case 0x135dacu: goto label_135dac;
        case 0x135db0u: goto label_135db0;
        case 0x135db4u: goto label_135db4;
        case 0x135db8u: goto label_135db8;
        case 0x135dbcu: goto label_135dbc;
        case 0x135dc0u: goto label_135dc0;
        case 0x135dc4u: goto label_135dc4;
        case 0x135dc8u: goto label_135dc8;
        case 0x135dccu: goto label_135dcc;
        case 0x135dd0u: goto label_135dd0;
        case 0x135dd4u: goto label_135dd4;
        case 0x135dd8u: goto label_135dd8;
        case 0x135ddcu: goto label_135ddc;
        case 0x135de0u: goto label_135de0;
        case 0x135de4u: goto label_135de4;
        case 0x135de8u: goto label_135de8;
        case 0x135decu: goto label_135dec;
        case 0x135df0u: goto label_135df0;
        case 0x135df4u: goto label_135df4;
        case 0x135df8u: goto label_135df8;
        case 0x135dfcu: goto label_135dfc;
        case 0x135e00u: goto label_135e00;
        case 0x135e04u: goto label_135e04;
        case 0x135e08u: goto label_135e08;
        case 0x135e0cu: goto label_135e0c;
        case 0x135e10u: goto label_135e10;
        case 0x135e14u: goto label_135e14;
        case 0x135e18u: goto label_135e18;
        case 0x135e1cu: goto label_135e1c;
        case 0x135e20u: goto label_135e20;
        case 0x135e24u: goto label_135e24;
        case 0x135e28u: goto label_135e28;
        case 0x135e2cu: goto label_135e2c;
        case 0x135e30u: goto label_135e30;
        case 0x135e34u: goto label_135e34;
        case 0x135e38u: goto label_135e38;
        case 0x135e3cu: goto label_135e3c;
        case 0x135e40u: goto label_135e40;
        case 0x135e44u: goto label_135e44;
        case 0x135e48u: goto label_135e48;
        case 0x135e4cu: goto label_135e4c;
        case 0x135e50u: goto label_135e50;
        case 0x135e54u: goto label_135e54;
        case 0x135e58u: goto label_135e58;
        case 0x135e5cu: goto label_135e5c;
        case 0x135e60u: goto label_135e60;
        case 0x135e64u: goto label_135e64;
        case 0x135e68u: goto label_135e68;
        case 0x135e6cu: goto label_135e6c;
        case 0x135e70u: goto label_135e70;
        case 0x135e74u: goto label_135e74;
        case 0x135e78u: goto label_135e78;
        case 0x135e7cu: goto label_135e7c;
        case 0x135e80u: goto label_135e80;
        case 0x135e84u: goto label_135e84;
        case 0x135e88u: goto label_135e88;
        case 0x135e8cu: goto label_135e8c;
        case 0x135e90u: goto label_135e90;
        case 0x135e94u: goto label_135e94;
        case 0x135e98u: goto label_135e98;
        case 0x135e9cu: goto label_135e9c;
        case 0x135ea0u: goto label_135ea0;
        case 0x135ea4u: goto label_135ea4;
        case 0x135ea8u: goto label_135ea8;
        case 0x135eacu: goto label_135eac;
        case 0x135eb0u: goto label_135eb0;
        case 0x135eb4u: goto label_135eb4;
        case 0x135eb8u: goto label_135eb8;
        case 0x135ebcu: goto label_135ebc;
        case 0x135ec0u: goto label_135ec0;
        case 0x135ec4u: goto label_135ec4;
        case 0x135ec8u: goto label_135ec8;
        case 0x135eccu: goto label_135ecc;
        case 0x135ed0u: goto label_135ed0;
        case 0x135ed4u: goto label_135ed4;
        case 0x135ed8u: goto label_135ed8;
        case 0x135edcu: goto label_135edc;
        case 0x135ee0u: goto label_135ee0;
        case 0x135ee4u: goto label_135ee4;
        case 0x135ee8u: goto label_135ee8;
        case 0x135eecu: goto label_135eec;
        case 0x135ef0u: goto label_135ef0;
        case 0x135ef4u: goto label_135ef4;
        case 0x135ef8u: goto label_135ef8;
        case 0x135efcu: goto label_135efc;
        case 0x135f00u: goto label_135f00;
        case 0x135f04u: goto label_135f04;
        case 0x135f08u: goto label_135f08;
        case 0x135f0cu: goto label_135f0c;
        case 0x135f10u: goto label_135f10;
        case 0x135f14u: goto label_135f14;
        case 0x135f18u: goto label_135f18;
        case 0x135f1cu: goto label_135f1c;
        case 0x135f20u: goto label_135f20;
        case 0x135f24u: goto label_135f24;
        case 0x135f28u: goto label_135f28;
        case 0x135f2cu: goto label_135f2c;
        case 0x135f30u: goto label_135f30;
        case 0x135f34u: goto label_135f34;
        case 0x135f38u: goto label_135f38;
        case 0x135f3cu: goto label_135f3c;
        case 0x135f40u: goto label_135f40;
        case 0x135f44u: goto label_135f44;
        case 0x135f48u: goto label_135f48;
        case 0x135f4cu: goto label_135f4c;
        case 0x135f50u: goto label_135f50;
        case 0x135f54u: goto label_135f54;
        case 0x135f58u: goto label_135f58;
        case 0x135f5cu: goto label_135f5c;
        case 0x135f60u: goto label_135f60;
        case 0x135f64u: goto label_135f64;
        case 0x135f68u: goto label_135f68;
        case 0x135f6cu: goto label_135f6c;
        case 0x135f70u: goto label_135f70;
        case 0x135f74u: goto label_135f74;
        case 0x135f78u: goto label_135f78;
        case 0x135f7cu: goto label_135f7c;
        case 0x135f80u: goto label_135f80;
        case 0x135f84u: goto label_135f84;
        case 0x135f88u: goto label_135f88;
        case 0x135f8cu: goto label_135f8c;
        case 0x135f90u: goto label_135f90;
        case 0x135f94u: goto label_135f94;
        case 0x135f98u: goto label_135f98;
        case 0x135f9cu: goto label_135f9c;
        case 0x135fa0u: goto label_135fa0;
        case 0x135fa4u: goto label_135fa4;
        case 0x135fa8u: goto label_135fa8;
        case 0x135facu: goto label_135fac;
        case 0x135fb0u: goto label_135fb0;
        case 0x135fb4u: goto label_135fb4;
        case 0x135fb8u: goto label_135fb8;
        case 0x135fbcu: goto label_135fbc;
        case 0x135fc0u: goto label_135fc0;
        case 0x135fc4u: goto label_135fc4;
        case 0x135fc8u: goto label_135fc8;
        case 0x135fccu: goto label_135fcc;
        case 0x135fd0u: goto label_135fd0;
        case 0x135fd4u: goto label_135fd4;
        case 0x135fd8u: goto label_135fd8;
        case 0x135fdcu: goto label_135fdc;
        case 0x135fe0u: goto label_135fe0;
        case 0x135fe4u: goto label_135fe4;
        case 0x135fe8u: goto label_135fe8;
        case 0x135fecu: goto label_135fec;
        case 0x135ff0u: goto label_135ff0;
        case 0x135ff4u: goto label_135ff4;
        case 0x135ff8u: goto label_135ff8;
        case 0x135ffcu: goto label_135ffc;
        case 0x136000u: goto label_136000;
        case 0x136004u: goto label_136004;
        case 0x136008u: goto label_136008;
        case 0x13600cu: goto label_13600c;
        case 0x136010u: goto label_136010;
        case 0x136014u: goto label_136014;
        case 0x136018u: goto label_136018;
        case 0x13601cu: goto label_13601c;
        case 0x136020u: goto label_136020;
        case 0x136024u: goto label_136024;
        case 0x136028u: goto label_136028;
        case 0x13602cu: goto label_13602c;
        case 0x136030u: goto label_136030;
        case 0x136034u: goto label_136034;
        case 0x136038u: goto label_136038;
        case 0x13603cu: goto label_13603c;
        case 0x136040u: goto label_136040;
        case 0x136044u: goto label_136044;
        case 0x136048u: goto label_136048;
        case 0x13604cu: goto label_13604c;
        case 0x136050u: goto label_136050;
        case 0x136054u: goto label_136054;
        case 0x136058u: goto label_136058;
        case 0x13605cu: goto label_13605c;
        case 0x136060u: goto label_136060;
        case 0x136064u: goto label_136064;
        case 0x136068u: goto label_136068;
        case 0x13606cu: goto label_13606c;
        case 0x136070u: goto label_136070;
        case 0x136074u: goto label_136074;
        case 0x136078u: goto label_136078;
        case 0x13607cu: goto label_13607c;
        case 0x136080u: goto label_136080;
        case 0x136084u: goto label_136084;
        case 0x136088u: goto label_136088;
        case 0x13608cu: goto label_13608c;
        case 0x136090u: goto label_136090;
        case 0x136094u: goto label_136094;
        case 0x136098u: goto label_136098;
        case 0x13609cu: goto label_13609c;
        case 0x1360a0u: goto label_1360a0;
        case 0x1360a4u: goto label_1360a4;
        case 0x1360a8u: goto label_1360a8;
        case 0x1360acu: goto label_1360ac;
        case 0x1360b0u: goto label_1360b0;
        case 0x1360b4u: goto label_1360b4;
        case 0x1360b8u: goto label_1360b8;
        case 0x1360bcu: goto label_1360bc;
        case 0x1360c0u: goto label_1360c0;
        case 0x1360c4u: goto label_1360c4;
        case 0x1360c8u: goto label_1360c8;
        case 0x1360ccu: goto label_1360cc;
        case 0x1360d0u: goto label_1360d0;
        case 0x1360d4u: goto label_1360d4;
        case 0x1360d8u: goto label_1360d8;
        case 0x1360dcu: goto label_1360dc;
        case 0x1360e0u: goto label_1360e0;
        case 0x1360e4u: goto label_1360e4;
        case 0x1360e8u: goto label_1360e8;
        case 0x1360ecu: goto label_1360ec;
        case 0x1360f0u: goto label_1360f0;
        case 0x1360f4u: goto label_1360f4;
        case 0x1360f8u: goto label_1360f8;
        case 0x1360fcu: goto label_1360fc;
        default: break;
    }

    ctx->pc = 0x135650u;

label_135650:
    // 0x135650: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x135650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_135654:
    // 0x135654: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x135654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_135658:
    // 0x135658: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x135658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
label_13565c:
    // 0x13565c: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x13565cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135660:
    // 0x135660: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x135660u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_135664:
    // 0x135664: 0x861823  subu        $v1, $a0, $a2
    ctx->pc = 0x135664u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_135668:
    // 0x135668: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135668u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_13566c:
    // 0x13566c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x13566cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_135670:
    // 0x135670: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x135670u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135674:
    // 0x135674: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x135674u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_135678:
    // 0x135678: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x135678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_13567c:
    // 0x13567c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13567cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135680:
    // 0x135680: 0x90631ce2  lbu         $v1, 0x1CE2($v1)
    ctx->pc = 0x135680u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7394)));
label_135684:
    // 0x135684: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x135684u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_135688:
    // 0x135688: 0x2cc10007  sltiu       $at, $a2, 0x7
    ctx->pc = 0x135688u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_13568c:
    // 0x13568c: 0x10200296  beqz        $at, . + 4 + (0x296 << 2)
label_135690:
    if (ctx->pc == 0x135690u) {
        ctx->pc = 0x135694u;
        goto label_135694;
    }
    ctx->pc = 0x13568Cu;
    {
        const bool branch_taken_0x13568c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13568c) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x135694u;
label_135694:
    // 0x135694: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x135694u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
label_135698:
    // 0x135698: 0x24a44fe0  addiu       $a0, $a1, 0x4FE0
    ctx->pc = 0x135698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 20448));
label_13569c:
    // 0x13569c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x13569cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_1356a0:
    // 0x1356a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1356a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1356a4:
    // 0x1356a4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1356a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1356a8:
    // 0x1356a8: 0x600008  jr          $v1
label_1356ac:
    if (ctx->pc == 0x1356ACu) {
        ctx->pc = 0x1356B0u;
        goto label_1356b0;
    }
    ctx->pc = 0x1356A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1356A8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1356B0u;
label_1356b0:
    // 0x1356b0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1356b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1356b4:
    // 0x1356b4: 0x24050203  addiu       $a1, $zero, 0x203
    ctx->pc = 0x1356b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 515));
label_1356b8:
    // 0x1356b8: 0xc04c518  jal         func_131460
label_1356bc:
    if (ctx->pc == 0x1356BCu) {
        ctx->pc = 0x1356C0u;
        goto label_1356c0;
    }
    ctx->pc = 0x1356B8u;
    SET_GPR_U32(ctx, 31, 0x1356C0u);
    ctx->pc = 0x131460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131460u, 0x1356B8u, 0x1356C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1356C0u;
label_1356c0:
    // 0x1356c0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1356c0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1356c4:
    // 0x1356c4: 0xaf8387f4  sw          $v1, -0x780C($gp)
    ctx->pc = 0x1356c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936564), GPR_U32(ctx, 3));
label_1356c8:
    // 0x1356c8: 0x8f8387f4  lw          $v1, -0x780C($gp)
    ctx->pc = 0x1356c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936564)));
label_1356cc:
    // 0x1356cc: 0x14600286  bnez        $v1, . + 4 + (0x286 << 2)
label_1356d0:
    if (ctx->pc == 0x1356D0u) {
        ctx->pc = 0x1356D4u;
        goto label_1356d4;
    }
    ctx->pc = 0x1356CCu;
    {
        const bool branch_taken_0x1356cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1356cc) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x1356D4u;
label_1356d4:
    // 0x1356d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1356d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1356d8:
    // 0x1356d8: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1356d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1356dc:
    // 0x1356dc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1356dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1356e0:
    // 0x1356e0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1356e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1356e4:
    // 0x1356e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1356e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1356e8:
    // 0x1356e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1356e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1356ec:
    // 0x1356ec: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1356ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1356f0:
    // 0x1356f0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1356f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1356f4:
    // 0x1356f4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1356f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1356f8:
    // 0x1356f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1356f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1356fc:
    // 0x1356fc: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x1356fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
label_135700:
    // 0x135700: 0x10000279  b           . + 4 + (0x279 << 2)
label_135704:
    if (ctx->pc == 0x135704u) {
        ctx->pc = 0x135708u;
        goto label_135708;
    }
    ctx->pc = 0x135700u;
    {
        const bool branch_taken_0x135700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135700) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x135708u;
label_135708:
    // 0x135708: 0x278487f8  addiu       $a0, $gp, -0x7808
    ctx->pc = 0x135708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936568));
label_13570c:
    // 0x13570c: 0x278587f4  addiu       $a1, $gp, -0x780C
    ctx->pc = 0x13570cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936564));
label_135710:
    // 0x135710: 0xc04c430  jal         func_1310C0
label_135714:
    if (ctx->pc == 0x135714u) {
        ctx->pc = 0x135718u;
        goto label_135718;
    }
    ctx->pc = 0x135710u;
    SET_GPR_U32(ctx, 31, 0x135718u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x135710u, 0x135718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135718u;
label_135718:
    // 0x135718: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x135718u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_13571c:
    // 0x13571c: 0x10600272  beqz        $v1, . + 4 + (0x272 << 2)
label_135720:
    if (ctx->pc == 0x135720u) {
        ctx->pc = 0x135724u;
        goto label_135724;
    }
    ctx->pc = 0x13571Cu;
    {
        const bool branch_taken_0x13571c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13571c) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x135724u;
label_135724:
    // 0x135724: 0x8f8687f4  lw          $a2, -0x780C($gp)
    ctx->pc = 0x135724u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936564)));
label_135728:
    // 0x135728: 0x2403fff9  addiu       $v1, $zero, -0x7
    ctx->pc = 0x135728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
label_13572c:
    // 0x13572c: 0x10c3006f  beq         $a2, $v1, . + 4 + (0x6F << 2)
label_135730:
    if (ctx->pc == 0x135730u) {
        ctx->pc = 0x135734u;
        goto label_135734;
    }
    ctx->pc = 0x13572Cu;
    {
        const bool branch_taken_0x13572c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x13572c) {
            ctx->pc = 0x1358ECu;
            goto label_1358ec;
        }
    }
    ctx->pc = 0x135734u;
label_135734:
    // 0x135734: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x135734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_135738:
    // 0x135738: 0x10c30054  beq         $a2, $v1, . + 4 + (0x54 << 2)
label_13573c:
    if (ctx->pc == 0x13573Cu) {
        ctx->pc = 0x135740u;
        goto label_135740;
    }
    ctx->pc = 0x135738u;
    {
        const bool branch_taken_0x135738 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x135738) {
            ctx->pc = 0x13588Cu;
            goto label_13588c;
        }
    }
    ctx->pc = 0x135740u;
label_135740:
    // 0x135740: 0x2405fffc  addiu       $a1, $zero, -0x4
    ctx->pc = 0x135740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_135744:
    // 0x135744: 0x10c50039  beq         $a2, $a1, . + 4 + (0x39 << 2)
label_135748:
    if (ctx->pc == 0x135748u) {
        ctx->pc = 0x13574Cu;
        goto label_13574c;
    }
    ctx->pc = 0x135744u;
    {
        const bool branch_taken_0x135744 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x135744) {
            ctx->pc = 0x13582Cu;
            goto label_13582c;
        }
    }
    ctx->pc = 0x13574Cu;
label_13574c:
    // 0x13574c: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x13574cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_135750:
    // 0x135750: 0x10c3001e  beq         $a2, $v1, . + 4 + (0x1E << 2)
label_135754:
    if (ctx->pc == 0x135754u) {
        ctx->pc = 0x135758u;
        goto label_135758;
    }
    ctx->pc = 0x135750u;
    {
        const bool branch_taken_0x135750 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x135750) {
            ctx->pc = 0x1357CCu;
            goto label_1357cc;
        }
    }
    ctx->pc = 0x135758u;
label_135758:
    // 0x135758: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x135758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_13575c:
    // 0x13575c: 0x10c30003  beq         $a2, $v1, . + 4 + (0x3 << 2)
label_135760:
    if (ctx->pc == 0x135760u) {
        ctx->pc = 0x135764u;
        goto label_135764;
    }
    ctx->pc = 0x13575Cu;
    {
        const bool branch_taken_0x13575c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x13575c) {
            ctx->pc = 0x13576Cu;
            goto label_13576c;
        }
    }
    ctx->pc = 0x135764u;
label_135764:
    // 0x135764: 0x10000079  b           . + 4 + (0x79 << 2)
label_135768:
    if (ctx->pc == 0x135768u) {
        ctx->pc = 0x13576Cu;
        goto label_13576c;
    }
    ctx->pc = 0x135764u;
    {
        const bool branch_taken_0x135764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135764) {
            ctx->pc = 0x13594Cu;
            goto label_13594c;
        }
    }
    ctx->pc = 0x13576Cu;
label_13576c:
    // 0x13576c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x13576cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_135770:
    // 0x135770: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x135770u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135774:
    // 0x135774: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x135774u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_135778:
    // 0x135778: 0x871823  subu        $v1, $a0, $a3
    ctx->pc = 0x135778u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_13577c:
    // 0x13577c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13577cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135780:
    // 0x135780: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x135780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_135784:
    // 0x135784: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x135784u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135788:
    // 0x135788: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x135788u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_13578c:
    // 0x13578c: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x13578cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_135790:
    // 0x135790: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x135790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135794:
    // 0x135794: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x135794u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_135798:
    // 0x135798: 0x240600fd  addiu       $a2, $zero, 0xFD
    ctx->pc = 0x135798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
label_13579c:
    // 0x13579c: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x13579cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1357a0:
    // 0x1357a0: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x1357a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_1357a4:
    // 0x1357a4: 0x871823  subu        $v1, $a0, $a3
    ctx->pc = 0x1357a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_1357a8:
    // 0x1357a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1357a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1357ac:
    // 0x1357ac: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1357acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_1357b0:
    // 0x1357b0: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1357b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1357b4:
    // 0x1357b4: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1357b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_1357b8:
    // 0x1357b8: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x1357b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_1357bc:
    // 0x1357bc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1357bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1357c0:
    // 0x1357c0: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x1357c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_1357c4:
    // 0x1357c4: 0x10000248  b           . + 4 + (0x248 << 2)
label_1357c8:
    if (ctx->pc == 0x1357C8u) {
        ctx->pc = 0x1357CCu;
        goto label_1357cc;
    }
    ctx->pc = 0x1357C4u;
    {
        const bool branch_taken_0x1357c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1357c4) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x1357CCu;
label_1357cc:
    // 0x1357cc: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x1357ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1357d0:
    // 0x1357d0: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x1357d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1357d4:
    // 0x1357d4: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x1357d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_1357d8:
    // 0x1357d8: 0x871823  subu        $v1, $a0, $a3
    ctx->pc = 0x1357d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_1357dc:
    // 0x1357dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1357dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1357e0:
    // 0x1357e0: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1357e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_1357e4:
    // 0x1357e4: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1357e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1357e8:
    // 0x1357e8: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1357e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_1357ec:
    // 0x1357ec: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x1357ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_1357f0:
    // 0x1357f0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1357f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1357f4:
    // 0x1357f4: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x1357f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_1357f8:
    // 0x1357f8: 0x240600fb  addiu       $a2, $zero, 0xFB
    ctx->pc = 0x1357f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
label_1357fc:
    // 0x1357fc: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x1357fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135800:
    // 0x135800: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x135800u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_135804:
    // 0x135804: 0x871823  subu        $v1, $a0, $a3
    ctx->pc = 0x135804u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_135808:
    // 0x135808: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135808u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_13580c:
    // 0x13580c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x13580cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_135810:
    // 0x135810: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x135810u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135814:
    // 0x135814: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x135814u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_135818:
    // 0x135818: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x135818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_13581c:
    // 0x13581c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13581cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135820:
    // 0x135820: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x135820u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_135824:
    // 0x135824: 0x10000230  b           . + 4 + (0x230 << 2)
label_135828:
    if (ctx->pc == 0x135828u) {
        ctx->pc = 0x13582Cu;
        goto label_13582c;
    }
    ctx->pc = 0x135824u;
    {
        const bool branch_taken_0x135824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135824) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x13582Cu;
label_13582c:
    // 0x13582c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x13582cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_135830:
    // 0x135830: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x135830u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135834:
    // 0x135834: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x135834u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_135838:
    // 0x135838: 0x871823  subu        $v1, $a0, $a3
    ctx->pc = 0x135838u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_13583c:
    // 0x13583c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13583cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135840:
    // 0x135840: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x135840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_135844:
    // 0x135844: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x135844u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135848:
    // 0x135848: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x135848u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_13584c:
    // 0x13584c: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x13584cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_135850:
    // 0x135850: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x135850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135854:
    // 0x135854: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x135854u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_135858:
    // 0x135858: 0x240600f7  addiu       $a2, $zero, 0xF7
    ctx->pc = 0x135858u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
label_13585c:
    // 0x13585c: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x13585cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135860:
    // 0x135860: 0x538c0  sll         $a3, $a1, 3
    ctx->pc = 0x135860u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_135864:
    // 0x135864: 0xe52023  subu        $a0, $a3, $a1
    ctx->pc = 0x135864u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_135868:
    // 0x135868: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x135868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_13586c:
    // 0x13586c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13586cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135870:
    // 0x135870: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x135870u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135874:
    // 0x135874: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135878:
    // 0x135878: 0x24640080  addiu       $a0, $v1, 0x80
    ctx->pc = 0x135878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_13587c:
    // 0x13587c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x13587cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_135880:
    // 0x135880: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x135880u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_135884:
    // 0x135884: 0x10000218  b           . + 4 + (0x218 << 2)
label_135888:
    if (ctx->pc == 0x135888u) {
        ctx->pc = 0x13588Cu;
        goto label_13588c;
    }
    ctx->pc = 0x135884u;
    {
        const bool branch_taken_0x135884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135884) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x13588Cu;
label_13588c:
    // 0x13588c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x13588cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_135890:
    // 0x135890: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135894:
    // 0x135894: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135894u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_135898:
    // 0x135898: 0x643823  subu        $a3, $v1, $a0
    ctx->pc = 0x135898u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13589c:
    // 0x13589c: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x13589cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_1358a0:
    // 0x1358a0: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1358a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_1358a4:
    // 0x1358a4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1358a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1358a8:
    // 0x1358a8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1358a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1358ac:
    // 0x1358ac: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1358acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1358b0:
    // 0x1358b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1358b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1358b4:
    // 0x1358b4: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x1358b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_1358b8:
    // 0x1358b8: 0x240600f9  addiu       $a2, $zero, 0xF9
    ctx->pc = 0x1358b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
label_1358bc:
    // 0x1358bc: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1358bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1358c0:
    // 0x1358c0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1358c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1358c4:
    // 0x1358c4: 0x643823  subu        $a3, $v1, $a0
    ctx->pc = 0x1358c4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1358c8:
    // 0x1358c8: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x1358c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_1358cc:
    // 0x1358cc: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1358ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_1358d0:
    // 0x1358d0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1358d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1358d4:
    // 0x1358d4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1358d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1358d8:
    // 0x1358d8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1358d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1358dc:
    // 0x1358dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1358dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1358e0:
    // 0x1358e0: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x1358e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_1358e4:
    // 0x1358e4: 0x10000200  b           . + 4 + (0x200 << 2)
label_1358e8:
    if (ctx->pc == 0x1358E8u) {
        ctx->pc = 0x1358ECu;
        goto label_1358ec;
    }
    ctx->pc = 0x1358E4u;
    {
        const bool branch_taken_0x1358e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1358e4) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x1358ECu;
label_1358ec:
    // 0x1358ec: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x1358ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1358f0:
    // 0x1358f0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1358f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1358f4:
    // 0x1358f4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1358f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1358f8:
    // 0x1358f8: 0x643823  subu        $a3, $v1, $a0
    ctx->pc = 0x1358f8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1358fc:
    // 0x1358fc: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x1358fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_135900:
    // 0x135900: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x135900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_135904:
    // 0x135904: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x135904u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135908:
    // 0x135908: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135908u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_13590c:
    // 0x13590c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x13590cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135910:
    // 0x135910: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135914:
    // 0x135914: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x135914u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_135918:
    // 0x135918: 0x240600fa  addiu       $a2, $zero, 0xFA
    ctx->pc = 0x135918u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
label_13591c:
    // 0x13591c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x13591cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135920:
    // 0x135920: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135920u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_135924:
    // 0x135924: 0x643823  subu        $a3, $v1, $a0
    ctx->pc = 0x135924u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135928:
    // 0x135928: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x135928u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_13592c:
    // 0x13592c: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x13592cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_135930:
    // 0x135930: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x135930u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135934:
    // 0x135934: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135934u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135938:
    // 0x135938: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_13593c:
    // 0x13593c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13593cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135940:
    // 0x135940: 0xa0861ce0  sb          $a2, 0x1CE0($a0)
    ctx->pc = 0x135940u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7392), (uint8_t)GPR_U32(ctx, 6));
label_135944:
    // 0x135944: 0x100001e8  b           . + 4 + (0x1E8 << 2)
label_135948:
    if (ctx->pc == 0x135948u) {
        ctx->pc = 0x13594Cu;
        goto label_13594c;
    }
    ctx->pc = 0x135944u;
    {
        const bool branch_taken_0x135944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135944) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x13594Cu;
label_13594c:
    // 0x13594c: 0x8f8387f4  lw          $v1, -0x780C($gp)
    ctx->pc = 0x13594cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936564)));
label_135950:
    // 0x135950: 0x4600019  bltz        $v1, . + 4 + (0x19 << 2)
label_135954:
    if (ctx->pc == 0x135954u) {
        ctx->pc = 0x135958u;
        goto label_135958;
    }
    ctx->pc = 0x135950u;
    {
        const bool branch_taken_0x135950 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x135950) {
            ctx->pc = 0x1359B8u;
            goto label_1359b8;
        }
    }
    ctx->pc = 0x135958u;
label_135958:
    // 0x135958: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x135958u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_13595c:
    // 0x13595c: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x13595cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135960:
    // 0x135960: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x135960u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_135964:
    // 0x135964: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x135964u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_135968:
    // 0x135968: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_13596c:
    // 0x13596c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x13596cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135970:
    // 0x135970: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x135970u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_135974:
    // 0x135974: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135978:
    // 0x135978: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_13597c:
    // 0x13597c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13597cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135980:
    // 0x135980: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x135980u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_135984:
    // 0x135984: 0x8f8687f4  lw          $a2, -0x780C($gp)
    ctx->pc = 0x135984u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936564)));
label_135988:
    // 0x135988: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_13598c:
    // 0x13598c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x13598cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_135990:
    // 0x135990: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x135990u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135994:
    // 0x135994: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135994u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135998:
    // 0x135998: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x135998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13599c:
    // 0x13599c: 0x42a00  sll         $a1, $a0, 8
    ctx->pc = 0x13599cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
label_1359a0:
    // 0x1359a0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1359a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1359a4:
    // 0x1359a4: 0x24640080  addiu       $a0, $v1, 0x80
    ctx->pc = 0x1359a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1359a8:
    // 0x1359a8: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1359a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1359ac:
    // 0x1359ac: 0xac661c84  sw          $a2, 0x1C84($v1)
    ctx->pc = 0x1359acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 7300), GPR_U32(ctx, 6));
label_1359b0:
    // 0x1359b0: 0x100001cd  b           . + 4 + (0x1CD << 2)
label_1359b4:
    if (ctx->pc == 0x1359B4u) {
        ctx->pc = 0x1359B8u;
        goto label_1359b8;
    }
    ctx->pc = 0x1359B0u;
    {
        const bool branch_taken_0x1359b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1359b0) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x1359B8u;
label_1359b8:
    // 0x1359b8: 0x8f8387f4  lw          $v1, -0x780C($gp)
    ctx->pc = 0x1359b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936564)));
label_1359bc:
    // 0x1359bc: 0x2861fff6  slti        $at, $v1, -0xA
    ctx->pc = 0x1359bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967286) ? 1 : 0);
label_1359c0:
    // 0x1359c0: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
label_1359c4:
    if (ctx->pc == 0x1359C4u) {
        ctx->pc = 0x1359C8u;
        goto label_1359c8;
    }
    ctx->pc = 0x1359C0u;
    {
        const bool branch_taken_0x1359c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1359c0) {
            ctx->pc = 0x135A28u;
            goto label_135a28;
        }
    }
    ctx->pc = 0x1359C8u;
label_1359c8:
    // 0x1359c8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1359c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1359cc:
    // 0x1359cc: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1359ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1359d0:
    // 0x1359d0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1359d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1359d4:
    // 0x1359d4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1359d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1359d8:
    // 0x1359d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1359d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1359dc:
    // 0x1359dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1359dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1359e0:
    // 0x1359e0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1359e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1359e4:
    // 0x1359e4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1359e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1359e8:
    // 0x1359e8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1359e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1359ec:
    // 0x1359ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1359ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1359f0:
    // 0x1359f0: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x1359f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
label_1359f4:
    // 0x1359f4: 0x240500fe  addiu       $a1, $zero, 0xFE
    ctx->pc = 0x1359f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_1359f8:
    // 0x1359f8: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1359f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1359fc:
    // 0x1359fc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1359fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_135a00:
    // 0x135a00: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x135a00u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135a04:
    // 0x135a04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135a04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135a08:
    // 0x135a08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135a0c:
    // 0x135a0c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x135a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135a10:
    // 0x135a10: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135a10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135a14:
    // 0x135a14: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135a18:
    // 0x135a18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135a1c:
    // 0x135a1c: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x135a1cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
label_135a20:
    // 0x135a20: 0x100001b1  b           . + 4 + (0x1B1 << 2)
label_135a24:
    if (ctx->pc == 0x135A24u) {
        ctx->pc = 0x135A28u;
        goto label_135a28;
    }
    ctx->pc = 0x135A20u;
    {
        const bool branch_taken_0x135a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135a20) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x135A28u;
label_135a28:
    // 0x135a28: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x135a28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_135a2c:
    // 0x135a2c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135a30:
    // 0x135a30: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135a30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_135a34:
    // 0x135a34: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x135a34u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135a38:
    // 0x135a38: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135a38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135a3c:
    // 0x135a3c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135a40:
    // 0x135a40: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x135a40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135a44:
    // 0x135a44: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135a44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135a48:
    // 0x135a48: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135a4c:
    // 0x135a4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135a50:
    // 0x135a50: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x135a50u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
label_135a54:
    // 0x135a54: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x135a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_135a58:
    // 0x135a58: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135a58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135a5c:
    // 0x135a5c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_135a60:
    // 0x135a60: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x135a60u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135a64:
    // 0x135a64: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135a64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135a68:
    // 0x135a68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135a6c:
    // 0x135a6c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x135a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135a70:
    // 0x135a70: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135a70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135a74:
    // 0x135a74: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135a78:
    // 0x135a78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135a7c:
    // 0x135a7c: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x135a7cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
label_135a80:
    // 0x135a80: 0x10000199  b           . + 4 + (0x199 << 2)
label_135a84:
    if (ctx->pc == 0x135A84u) {
        ctx->pc = 0x135A88u;
        goto label_135a88;
    }
    ctx->pc = 0x135A80u;
    {
        const bool branch_taken_0x135a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135a80) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x135A88u;
label_135a88:
    // 0x135a88: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135a88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135a8c:
    // 0x135a8c: 0xc04c59c  jal         func_131670
label_135a90:
    if (ctx->pc == 0x135A90u) {
        ctx->pc = 0x135A94u;
        goto label_135a94;
    }
    ctx->pc = 0x135A8Cu;
    SET_GPR_U32(ctx, 31, 0x135A94u);
    ctx->pc = 0x131670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131670u, 0x135A8Cu, 0x135A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135A94u;
label_135a94:
    // 0x135a94: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x135a94u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_135a98:
    // 0x135a98: 0xaf8587f4  sw          $a1, -0x780C($gp)
    ctx->pc = 0x135a98u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936564), GPR_U32(ctx, 5));
label_135a9c:
    // 0x135a9c: 0x8f8387f4  lw          $v1, -0x780C($gp)
    ctx->pc = 0x135a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936564)));
label_135aa0:
    // 0x135aa0: 0x14600191  bnez        $v1, . + 4 + (0x191 << 2)
label_135aa4:
    if (ctx->pc == 0x135AA4u) {
        ctx->pc = 0x135AA8u;
        goto label_135aa8;
    }
    ctx->pc = 0x135AA0u;
    {
        const bool branch_taken_0x135aa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x135aa0) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x135AA8u;
label_135aa8:
    // 0x135aa8: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x135aa8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_135aac:
    // 0x135aac: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x135aacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135ab0:
    // 0x135ab0: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x135ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_135ab4:
    // 0x135ab4: 0x662823  subu        $a1, $v1, $a2
    ctx->pc = 0x135ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_135ab8:
    // 0x135ab8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x135ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_135abc:
    // 0x135abc: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x135abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_135ac0:
    // 0x135ac0: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x135ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135ac4:
    // 0x135ac4: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x135ac4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
label_135ac8:
    // 0x135ac8: 0x24e60080  addiu       $a2, $a3, 0x80
    ctx->pc = 0x135ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
label_135acc:
    // 0x135acc: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x135accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_135ad0:
    // 0x135ad0: 0xa0681ce2  sb          $t0, 0x1CE2($v1)
    ctx->pc = 0x135ad0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 8));
label_135ad4:
    // 0x135ad4: 0x10000184  b           . + 4 + (0x184 << 2)
label_135ad8:
    if (ctx->pc == 0x135AD8u) {
        ctx->pc = 0x135ADCu;
        goto label_135adc;
    }
    ctx->pc = 0x135AD4u;
    {
        const bool branch_taken_0x135ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135ad4) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x135ADCu;
label_135adc:
    // 0x135adc: 0x278487f8  addiu       $a0, $gp, -0x7808
    ctx->pc = 0x135adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936568));
label_135ae0:
    // 0x135ae0: 0x278587f4  addiu       $a1, $gp, -0x780C
    ctx->pc = 0x135ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936564));
label_135ae4:
    // 0x135ae4: 0xc04c430  jal         func_1310C0
label_135ae8:
    if (ctx->pc == 0x135AE8u) {
        ctx->pc = 0x135AECu;
        goto label_135aec;
    }
    ctx->pc = 0x135AE4u;
    SET_GPR_U32(ctx, 31, 0x135AECu);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x135AE4u, 0x135AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135AECu;
label_135aec:
    // 0x135aec: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x135aecu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_135af0:
    // 0x135af0: 0x1060017d  beqz        $v1, . + 4 + (0x17D << 2)
label_135af4:
    if (ctx->pc == 0x135AF4u) {
        ctx->pc = 0x135AF8u;
        goto label_135af8;
    }
    ctx->pc = 0x135AF0u;
    {
        const bool branch_taken_0x135af0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x135af0) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x135AF8u;
label_135af8:
    // 0x135af8: 0x8f8487f4  lw          $a0, -0x780C($gp)
    ctx->pc = 0x135af8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936564)));
label_135afc:
    // 0x135afc: 0x2403fff8  addiu       $v1, $zero, -0x8
    ctx->pc = 0x135afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
label_135b00:
    // 0x135b00: 0x1083006f  beq         $a0, $v1, . + 4 + (0x6F << 2)
label_135b04:
    if (ctx->pc == 0x135B04u) {
        ctx->pc = 0x135B08u;
        goto label_135b08;
    }
    ctx->pc = 0x135B00u;
    {
        const bool branch_taken_0x135b00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x135b00) {
            ctx->pc = 0x135CC0u;
            goto label_135cc0;
        }
    }
    ctx->pc = 0x135B08u;
label_135b08:
    // 0x135b08: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x135b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_135b0c:
    // 0x135b0c: 0x10830054  beq         $a0, $v1, . + 4 + (0x54 << 2)
label_135b10:
    if (ctx->pc == 0x135B10u) {
        ctx->pc = 0x135B14u;
        goto label_135b14;
    }
    ctx->pc = 0x135B0Cu;
    {
        const bool branch_taken_0x135b0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x135b0c) {
            ctx->pc = 0x135C60u;
            goto label_135c60;
        }
    }
    ctx->pc = 0x135B14u;
label_135b14:
    // 0x135b14: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x135b14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_135b18:
    // 0x135b18: 0x10830039  beq         $a0, $v1, . + 4 + (0x39 << 2)
label_135b1c:
    if (ctx->pc == 0x135B1Cu) {
        ctx->pc = 0x135B20u;
        goto label_135b20;
    }
    ctx->pc = 0x135B18u;
    {
        const bool branch_taken_0x135b18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x135b18) {
            ctx->pc = 0x135C00u;
            goto label_135c00;
        }
    }
    ctx->pc = 0x135B20u;
label_135b20:
    // 0x135b20: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x135b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_135b24:
    // 0x135b24: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
label_135b28:
    if (ctx->pc == 0x135B28u) {
        ctx->pc = 0x135B2Cu;
        goto label_135b2c;
    }
    ctx->pc = 0x135B24u;
    {
        const bool branch_taken_0x135b24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x135b24) {
            ctx->pc = 0x135BA0u;
            goto label_135ba0;
        }
    }
    ctx->pc = 0x135B2Cu;
label_135b2c:
    // 0x135b2c: 0x2407fffe  addiu       $a3, $zero, -0x2
    ctx->pc = 0x135b2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_135b30:
    // 0x135b30: 0x10870003  beq         $a0, $a3, . + 4 + (0x3 << 2)
label_135b34:
    if (ctx->pc == 0x135B34u) {
        ctx->pc = 0x135B38u;
        goto label_135b38;
    }
    ctx->pc = 0x135B30u;
    {
        const bool branch_taken_0x135b30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 7));
        if (branch_taken_0x135b30) {
            ctx->pc = 0x135B40u;
            goto label_135b40;
        }
    }
    ctx->pc = 0x135B38u;
label_135b38:
    // 0x135b38: 0x10000079  b           . + 4 + (0x79 << 2)
label_135b3c:
    if (ctx->pc == 0x135B3Cu) {
        ctx->pc = 0x135B40u;
        goto label_135b40;
    }
    ctx->pc = 0x135B38u;
    {
        const bool branch_taken_0x135b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135b38) {
            ctx->pc = 0x135D20u;
            goto label_135d20;
        }
    }
    ctx->pc = 0x135B40u;
label_135b40:
    // 0x135b40: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x135b40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_135b44:
    // 0x135b44: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135b44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135b48:
    // 0x135b48: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135b48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_135b4c:
    // 0x135b4c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x135b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135b50:
    // 0x135b50: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135b50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135b54:
    // 0x135b54: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x135b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135b58:
    // 0x135b58: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x135b58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_135b5c:
    // 0x135b5c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135b60:
    // 0x135b60: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135b64:
    // 0x135b64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135b68:
    // 0x135b68: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x135b68u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_135b6c:
    // 0x135b6c: 0x240600fd  addiu       $a2, $zero, 0xFD
    ctx->pc = 0x135b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
label_135b70:
    // 0x135b70: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135b70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135b74:
    // 0x135b74: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135b74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_135b78:
    // 0x135b78: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x135b78u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135b7c:
    // 0x135b7c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135b80:
    // 0x135b80: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x135b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135b84:
    // 0x135b84: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x135b84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_135b88:
    // 0x135b88: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135b88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135b8c:
    // 0x135b8c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135b90:
    // 0x135b90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135b94:
    // 0x135b94: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x135b94u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_135b98:
    // 0x135b98: 0x10000153  b           . + 4 + (0x153 << 2)
label_135b9c:
    if (ctx->pc == 0x135B9Cu) {
        ctx->pc = 0x135BA0u;
        goto label_135ba0;
    }
    ctx->pc = 0x135B98u;
    {
        const bool branch_taken_0x135b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135b98) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x135BA0u;
label_135ba0:
    // 0x135ba0: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x135ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_135ba4:
    // 0x135ba4: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x135ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135ba8:
    // 0x135ba8: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x135ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_135bac:
    // 0x135bac: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x135bacu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_135bb0:
    // 0x135bb0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135bb4:
    // 0x135bb4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x135bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135bb8:
    // 0x135bb8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x135bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135bbc:
    // 0x135bbc: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x135bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_135bc0:
    // 0x135bc0: 0x24a30080  addiu       $v1, $a1, 0x80
    ctx->pc = 0x135bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
label_135bc4:
    // 0x135bc4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135bc8:
    // 0x135bc8: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x135bc8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_135bcc:
    // 0x135bcc: 0x240500fb  addiu       $a1, $zero, 0xFB
    ctx->pc = 0x135bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
label_135bd0:
    // 0x135bd0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135bd4:
    // 0x135bd4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_135bd8:
    // 0x135bd8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x135bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135bdc:
    // 0x135bdc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135be0:
    // 0x135be0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135be4:
    // 0x135be4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x135be4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135be8:
    // 0x135be8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135be8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135bec:
    // 0x135bec: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135bf0:
    // 0x135bf0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135bf4:
    // 0x135bf4: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x135bf4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
label_135bf8:
    // 0x135bf8: 0x1000013b  b           . + 4 + (0x13B << 2)
label_135bfc:
    if (ctx->pc == 0x135BFCu) {
        ctx->pc = 0x135C00u;
        goto label_135c00;
    }
    ctx->pc = 0x135BF8u;
    {
        const bool branch_taken_0x135bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135bf8) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x135C00u;
label_135c00:
    // 0x135c00: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x135c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_135c04:
    // 0x135c04: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x135c04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135c08:
    // 0x135c08: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x135c08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_135c0c:
    // 0x135c0c: 0x653023  subu        $a2, $v1, $a1
    ctx->pc = 0x135c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135c10:
    // 0x135c10: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x135c10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_135c14:
    // 0x135c14: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x135c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135c18:
    // 0x135c18: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x135c18u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135c1c:
    // 0x135c1c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135c20:
    // 0x135c20: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135c24:
    // 0x135c24: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x135c24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135c28:
    // 0x135c28: 0xa0c41ce2  sb          $a0, 0x1CE2($a2)
    ctx->pc = 0x135c28u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 7394), (uint8_t)GPR_U32(ctx, 4));
label_135c2c:
    // 0x135c2c: 0x240700fc  addiu       $a3, $zero, 0xFC
    ctx->pc = 0x135c2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
label_135c30:
    // 0x135c30: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135c30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135c34:
    // 0x135c34: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135c34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_135c38:
    // 0x135c38: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x135c38u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135c3c:
    // 0x135c3c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135c40:
    // 0x135c40: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x135c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135c44:
    // 0x135c44: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x135c44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_135c48:
    // 0x135c48: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135c48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135c4c:
    // 0x135c4c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135c50:
    // 0x135c50: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x135c50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135c54:
    // 0x135c54: 0xa0c71ce0  sb          $a3, 0x1CE0($a2)
    ctx->pc = 0x135c54u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 7392), (uint8_t)GPR_U32(ctx, 7));
label_135c58:
    // 0x135c58: 0x10000123  b           . + 4 + (0x123 << 2)
label_135c5c:
    if (ctx->pc == 0x135C5Cu) {
        ctx->pc = 0x135C60u;
        goto label_135c60;
    }
    ctx->pc = 0x135C58u;
    {
        const bool branch_taken_0x135c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135c58) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x135C60u;
label_135c60:
    // 0x135c60: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x135c60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_135c64:
    // 0x135c64: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135c64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135c68:
    // 0x135c68: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135c68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_135c6c:
    // 0x135c6c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x135c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135c70:
    // 0x135c70: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135c70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135c74:
    // 0x135c74: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x135c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135c78:
    // 0x135c78: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x135c78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_135c7c:
    // 0x135c7c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135c80:
    // 0x135c80: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135c84:
    // 0x135c84: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x135c84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135c88:
    // 0x135c88: 0xa0c71ce2  sb          $a3, 0x1CE2($a2)
    ctx->pc = 0x135c88u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 7394), (uint8_t)GPR_U32(ctx, 7));
label_135c8c:
    // 0x135c8c: 0x240700f9  addiu       $a3, $zero, 0xF9
    ctx->pc = 0x135c8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
label_135c90:
    // 0x135c90: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135c94:
    // 0x135c94: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135c94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_135c98:
    // 0x135c98: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x135c98u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135c9c:
    // 0x135c9c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135ca0:
    // 0x135ca0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x135ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135ca4:
    // 0x135ca4: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x135ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_135ca8:
    // 0x135ca8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135cac:
    // 0x135cac: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135cb0:
    // 0x135cb0: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x135cb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135cb4:
    // 0x135cb4: 0xa0c71ce0  sb          $a3, 0x1CE0($a2)
    ctx->pc = 0x135cb4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 7392), (uint8_t)GPR_U32(ctx, 7));
label_135cb8:
    // 0x135cb8: 0x1000010b  b           . + 4 + (0x10B << 2)
label_135cbc:
    if (ctx->pc == 0x135CBCu) {
        ctx->pc = 0x135CC0u;
        goto label_135cc0;
    }
    ctx->pc = 0x135CB8u;
    {
        const bool branch_taken_0x135cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135cb8) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x135CC0u;
label_135cc0:
    // 0x135cc0: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x135cc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_135cc4:
    // 0x135cc4: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135cc8:
    // 0x135cc8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_135ccc:
    // 0x135ccc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x135cccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135cd0:
    // 0x135cd0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135cd4:
    // 0x135cd4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x135cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135cd8:
    // 0x135cd8: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x135cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_135cdc:
    // 0x135cdc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135ce0:
    // 0x135ce0: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135ce4:
    // 0x135ce4: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x135ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135ce8:
    // 0x135ce8: 0xa0c71ce2  sb          $a3, 0x1CE2($a2)
    ctx->pc = 0x135ce8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 7394), (uint8_t)GPR_U32(ctx, 7));
label_135cec:
    // 0x135cec: 0x240700f8  addiu       $a3, $zero, 0xF8
    ctx->pc = 0x135cecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
label_135cf0:
    // 0x135cf0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135cf4:
    // 0x135cf4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_135cf8:
    // 0x135cf8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x135cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135cfc:
    // 0x135cfc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135d00:
    // 0x135d00: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x135d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135d04:
    // 0x135d04: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x135d04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_135d08:
    // 0x135d08: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135d08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135d0c:
    // 0x135d0c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135d10:
    // 0x135d10: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x135d10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135d14:
    // 0x135d14: 0xa0c71ce0  sb          $a3, 0x1CE0($a2)
    ctx->pc = 0x135d14u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 7392), (uint8_t)GPR_U32(ctx, 7));
label_135d18:
    // 0x135d18: 0x100000f3  b           . + 4 + (0xF3 << 2)
label_135d1c:
    if (ctx->pc == 0x135D1Cu) {
        ctx->pc = 0x135D20u;
        goto label_135d20;
    }
    ctx->pc = 0x135D18u;
    {
        const bool branch_taken_0x135d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135d18) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x135D20u;
label_135d20:
    // 0x135d20: 0x8f8587f4  lw          $a1, -0x780C($gp)
    ctx->pc = 0x135d20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936564)));
label_135d24:
    // 0x135d24: 0x4a0000e  bltz        $a1, . + 4 + (0xE << 2)
label_135d28:
    if (ctx->pc == 0x135D28u) {
        ctx->pc = 0x135D2Cu;
        goto label_135d2c;
    }
    ctx->pc = 0x135D24u;
    {
        const bool branch_taken_0x135d24 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x135d24) {
            ctx->pc = 0x135D60u;
            goto label_135d60;
        }
    }
    ctx->pc = 0x135D2Cu;
label_135d2c:
    // 0x135d2c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x135d2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_135d30:
    // 0x135d30: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135d30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135d34:
    // 0x135d34: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135d34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_135d38:
    // 0x135d38: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x135d38u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135d3c:
    // 0x135d3c: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x135d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135d40:
    // 0x135d40: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x135d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_135d44:
    // 0x135d44: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x135d44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135d48:
    // 0x135d48: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135d48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135d4c:
    // 0x135d4c: 0x24660080  addiu       $a2, $v1, 0x80
    ctx->pc = 0x135d4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135d50:
    // 0x135d50: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x135d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_135d54:
    // 0x135d54: 0xa0871ce2  sb          $a3, 0x1CE2($a0)
    ctx->pc = 0x135d54u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7394), (uint8_t)GPR_U32(ctx, 7));
label_135d58:
    // 0x135d58: 0x100000e3  b           . + 4 + (0xE3 << 2)
label_135d5c:
    if (ctx->pc == 0x135D5Cu) {
        ctx->pc = 0x135D60u;
        goto label_135d60;
    }
    ctx->pc = 0x135D58u;
    {
        const bool branch_taken_0x135d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135d58) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x135D60u;
label_135d60:
    // 0x135d60: 0x8f8387f4  lw          $v1, -0x780C($gp)
    ctx->pc = 0x135d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936564)));
label_135d64:
    // 0x135d64: 0x2861fff6  slti        $at, $v1, -0xA
    ctx->pc = 0x135d64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967286) ? 1 : 0);
label_135d68:
    // 0x135d68: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
label_135d6c:
    if (ctx->pc == 0x135D6Cu) {
        ctx->pc = 0x135D70u;
        goto label_135d70;
    }
    ctx->pc = 0x135D68u;
    {
        const bool branch_taken_0x135d68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x135d68) {
            ctx->pc = 0x135DD0u;
            goto label_135dd0;
        }
    }
    ctx->pc = 0x135D70u;
label_135d70:
    // 0x135d70: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x135d70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_135d74:
    // 0x135d74: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x135d74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135d78:
    // 0x135d78: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x135d78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_135d7c:
    // 0x135d7c: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x135d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135d80:
    // 0x135d80: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x135d80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_135d84:
    // 0x135d84: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x135d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135d88:
    // 0x135d88: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x135d88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135d8c:
    // 0x135d8c: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x135d8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_135d90:
    // 0x135d90: 0x24c40080  addiu       $a0, $a2, 0x80
    ctx->pc = 0x135d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
label_135d94:
    // 0x135d94: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x135d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_135d98:
    // 0x135d98: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x135d98u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
label_135d9c:
    // 0x135d9c: 0x240700fe  addiu       $a3, $zero, 0xFE
    ctx->pc = 0x135d9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_135da0:
    // 0x135da0: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x135da0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135da4:
    // 0x135da4: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x135da4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_135da8:
    // 0x135da8: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x135da8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135dac:
    // 0x135dac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x135dacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_135db0:
    // 0x135db0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x135db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135db4:
    // 0x135db4: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x135db4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135db8:
    // 0x135db8: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x135db8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_135dbc:
    // 0x135dbc: 0x24c40080  addiu       $a0, $a2, 0x80
    ctx->pc = 0x135dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
label_135dc0:
    // 0x135dc0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x135dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_135dc4:
    // 0x135dc4: 0xa0671ce0  sb          $a3, 0x1CE0($v1)
    ctx->pc = 0x135dc4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 7));
label_135dc8:
    // 0x135dc8: 0x100000c7  b           . + 4 + (0xC7 << 2)
label_135dcc:
    if (ctx->pc == 0x135DCCu) {
        ctx->pc = 0x135DD0u;
        goto label_135dd0;
    }
    ctx->pc = 0x135DC8u;
    {
        const bool branch_taken_0x135dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135dc8) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x135DD0u;
label_135dd0:
    // 0x135dd0: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x135dd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_135dd4:
    // 0x135dd4: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x135dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135dd8:
    // 0x135dd8: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x135dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_135ddc:
    // 0x135ddc: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x135ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135de0:
    // 0x135de0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x135de0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_135de4:
    // 0x135de4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x135de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135de8:
    // 0x135de8: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x135de8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135dec:
    // 0x135dec: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x135decu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_135df0:
    // 0x135df0: 0x24c40080  addiu       $a0, $a2, 0x80
    ctx->pc = 0x135df0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
label_135df4:
    // 0x135df4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x135df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_135df8:
    // 0x135df8: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x135df8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
label_135dfc:
    // 0x135dfc: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x135dfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_135e00:
    // 0x135e00: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x135e00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135e04:
    // 0x135e04: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x135e04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_135e08:
    // 0x135e08: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x135e08u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135e0c:
    // 0x135e0c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x135e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_135e10:
    // 0x135e10: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x135e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135e14:
    // 0x135e14: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x135e14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135e18:
    // 0x135e18: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135e18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135e1c:
    // 0x135e1c: 0x24660080  addiu       $a2, $v1, 0x80
    ctx->pc = 0x135e1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135e20:
    // 0x135e20: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x135e20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_135e24:
    // 0x135e24: 0xa0a71ce0  sb          $a3, 0x1CE0($a1)
    ctx->pc = 0x135e24u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 7392), (uint8_t)GPR_U32(ctx, 7));
label_135e28:
    // 0x135e28: 0x100000af  b           . + 4 + (0xAF << 2)
label_135e2c:
    if (ctx->pc == 0x135E2Cu) {
        ctx->pc = 0x135E30u;
        goto label_135e30;
    }
    ctx->pc = 0x135E28u;
    {
        const bool branch_taken_0x135e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135e28) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x135E30u;
label_135e30:
    // 0x135e30: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135e34:
    // 0x135e34: 0xc04c540  jal         func_131500
label_135e38:
    if (ctx->pc == 0x135E38u) {
        ctx->pc = 0x135E3Cu;
        goto label_135e3c;
    }
    ctx->pc = 0x135E34u;
    SET_GPR_U32(ctx, 31, 0x135E3Cu);
    ctx->pc = 0x131500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131500u, 0x135E34u, 0x135E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135E3Cu;
label_135e3c:
    // 0x135e3c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x135e3cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_135e40:
    // 0x135e40: 0xaf8387f4  sw          $v1, -0x780C($gp)
    ctx->pc = 0x135e40u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936564), GPR_U32(ctx, 3));
label_135e44:
    // 0x135e44: 0x8f8387f4  lw          $v1, -0x780C($gp)
    ctx->pc = 0x135e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936564)));
label_135e48:
    // 0x135e48: 0x146000a7  bnez        $v1, . + 4 + (0xA7 << 2)
label_135e4c:
    if (ctx->pc == 0x135E4Cu) {
        ctx->pc = 0x135E50u;
        goto label_135e50;
    }
    ctx->pc = 0x135E48u;
    {
        const bool branch_taken_0x135e48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x135e48) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x135E50u;
label_135e50:
    // 0x135e50: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x135e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_135e54:
    // 0x135e54: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135e54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135e58:
    // 0x135e58: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135e58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_135e5c:
    // 0x135e5c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x135e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135e60:
    // 0x135e60: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135e60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135e64:
    // 0x135e64: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x135e64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135e68:
    // 0x135e68: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x135e68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
label_135e6c:
    // 0x135e6c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135e70:
    // 0x135e70: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135e74:
    // 0x135e74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135e78:
    // 0x135e78: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x135e78u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
label_135e7c:
    // 0x135e7c: 0x1000009a  b           . + 4 + (0x9A << 2)
label_135e80:
    if (ctx->pc == 0x135E80u) {
        ctx->pc = 0x135E84u;
        goto label_135e84;
    }
    ctx->pc = 0x135E7Cu;
    {
        const bool branch_taken_0x135e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135e7c) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x135E84u;
label_135e84:
    // 0x135e84: 0x278487f8  addiu       $a0, $gp, -0x7808
    ctx->pc = 0x135e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936568));
label_135e88:
    // 0x135e88: 0x278587f4  addiu       $a1, $gp, -0x780C
    ctx->pc = 0x135e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936564));
label_135e8c:
    // 0x135e8c: 0xc04c430  jal         func_1310C0
label_135e90:
    if (ctx->pc == 0x135E90u) {
        ctx->pc = 0x135E94u;
        goto label_135e94;
    }
    ctx->pc = 0x135E8Cu;
    SET_GPR_U32(ctx, 31, 0x135E94u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x135E8Cu, 0x135E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135E94u;
label_135e94:
    // 0x135e94: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x135e94u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_135e98:
    // 0x135e98: 0x10600093  beqz        $v1, . + 4 + (0x93 << 2)
label_135e9c:
    if (ctx->pc == 0x135E9Cu) {
        ctx->pc = 0x135EA0u;
        goto label_135ea0;
    }
    ctx->pc = 0x135E98u;
    {
        const bool branch_taken_0x135e98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x135e98) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x135EA0u;
label_135ea0:
    // 0x135ea0: 0x8f8487f4  lw          $a0, -0x780C($gp)
    ctx->pc = 0x135ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936564)));
label_135ea4:
    // 0x135ea4: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x135ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_135ea8:
    // 0x135ea8: 0x10830038  beq         $a0, $v1, . + 4 + (0x38 << 2)
label_135eac:
    if (ctx->pc == 0x135EACu) {
        ctx->pc = 0x135EB0u;
        goto label_135eb0;
    }
    ctx->pc = 0x135EA8u;
    {
        const bool branch_taken_0x135ea8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x135ea8) {
            ctx->pc = 0x135F8Cu;
            goto label_135f8c;
        }
    }
    ctx->pc = 0x135EB0u;
label_135eb0:
    // 0x135eb0: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x135eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_135eb4:
    // 0x135eb4: 0x1083001d  beq         $a0, $v1, . + 4 + (0x1D << 2)
label_135eb8:
    if (ctx->pc == 0x135EB8u) {
        ctx->pc = 0x135EBCu;
        goto label_135ebc;
    }
    ctx->pc = 0x135EB4u;
    {
        const bool branch_taken_0x135eb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x135eb4) {
            ctx->pc = 0x135F2Cu;
            goto label_135f2c;
        }
    }
    ctx->pc = 0x135EBCu;
label_135ebc:
    // 0x135ebc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_135ec0:
    if (ctx->pc == 0x135EC0u) {
        ctx->pc = 0x135EC4u;
        goto label_135ec4;
    }
    ctx->pc = 0x135EBCu;
    {
        const bool branch_taken_0x135ebc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x135ebc) {
            ctx->pc = 0x135ECCu;
            goto label_135ecc;
        }
    }
    ctx->pc = 0x135EC4u;
label_135ec4:
    // 0x135ec4: 0x10000049  b           . + 4 + (0x49 << 2)
label_135ec8:
    if (ctx->pc == 0x135EC8u) {
        ctx->pc = 0x135ECCu;
        goto label_135ecc;
    }
    ctx->pc = 0x135EC4u;
    {
        const bool branch_taken_0x135ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135ec4) {
            ctx->pc = 0x135FECu;
            goto label_135fec;
        }
    }
    ctx->pc = 0x135ECCu;
label_135ecc:
    // 0x135ecc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x135eccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_135ed0:
    // 0x135ed0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135ed4:
    // 0x135ed4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_135ed8:
    // 0x135ed8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x135ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135edc:
    // 0x135edc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135edcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135ee0:
    // 0x135ee0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135ee4:
    // 0x135ee4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x135ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135ee8:
    // 0x135ee8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135eec:
    // 0x135eec: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135ef0:
    // 0x135ef0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135ef4:
    // 0x135ef4: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x135ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
label_135ef8:
    // 0x135ef8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x135ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_135efc:
    // 0x135efc: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135efcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135f00:
    // 0x135f00: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135f00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_135f04:
    // 0x135f04: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x135f04u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135f08:
    // 0x135f08: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135f08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135f0c:
    // 0x135f0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135f10:
    // 0x135f10: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x135f10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135f14:
    // 0x135f14: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135f14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135f18:
    // 0x135f18: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135f1c:
    // 0x135f1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135f20:
    // 0x135f20: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x135f20u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
label_135f24:
    // 0x135f24: 0x10000070  b           . + 4 + (0x70 << 2)
label_135f28:
    if (ctx->pc == 0x135F28u) {
        ctx->pc = 0x135F2Cu;
        goto label_135f2c;
    }
    ctx->pc = 0x135F24u;
    {
        const bool branch_taken_0x135f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135f24) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x135F2Cu;
label_135f2c:
    // 0x135f2c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x135f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_135f30:
    // 0x135f30: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135f30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135f34:
    // 0x135f34: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135f34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_135f38:
    // 0x135f38: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x135f38u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135f3c:
    // 0x135f3c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135f40:
    // 0x135f40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135f44:
    // 0x135f44: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x135f44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135f48:
    // 0x135f48: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135f48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135f4c:
    // 0x135f4c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135f50:
    // 0x135f50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135f54:
    // 0x135f54: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x135f54u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
label_135f58:
    // 0x135f58: 0x240500fd  addiu       $a1, $zero, 0xFD
    ctx->pc = 0x135f58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
label_135f5c:
    // 0x135f5c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x135f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135f60:
    // 0x135f60: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x135f60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_135f64:
    // 0x135f64: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x135f64u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135f68:
    // 0x135f68: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135f68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135f6c:
    // 0x135f6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135f70:
    // 0x135f70: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x135f70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135f74:
    // 0x135f74: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135f74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135f78:
    // 0x135f78: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135f7c:
    // 0x135f7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135f80:
    // 0x135f80: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x135f80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
label_135f84:
    // 0x135f84: 0x10000058  b           . + 4 + (0x58 << 2)
label_135f88:
    if (ctx->pc == 0x135F88u) {
        ctx->pc = 0x135F8Cu;
        goto label_135f8c;
    }
    ctx->pc = 0x135F84u;
    {
        const bool branch_taken_0x135f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135f84) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x135F8Cu;
label_135f8c:
    // 0x135f8c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x135f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_135f90:
    // 0x135f90: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x135f90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135f94:
    // 0x135f94: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x135f94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_135f98:
    // 0x135f98: 0x654023  subu        $t0, $v1, $a1
    ctx->pc = 0x135f98u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135f9c:
    // 0x135f9c: 0x83080  sll         $a2, $t0, 2
    ctx->pc = 0x135f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_135fa0:
    // 0x135fa0: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x135fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_135fa4:
    // 0x135fa4: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x135fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135fa8:
    // 0x135fa8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135fac:
    // 0x135fac: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135fb0:
    // 0x135fb0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x135fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_135fb4:
    // 0x135fb4: 0xa0641ce2  sb          $a0, 0x1CE2($v1)
    ctx->pc = 0x135fb4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 4));
label_135fb8:
    // 0x135fb8: 0x240700fc  addiu       $a3, $zero, 0xFC
    ctx->pc = 0x135fb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
label_135fbc:
    // 0x135fbc: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x135fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_135fc0:
    // 0x135fc0: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x135fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_135fc4:
    // 0x135fc4: 0x662023  subu        $a0, $v1, $a2
    ctx->pc = 0x135fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_135fc8:
    // 0x135fc8: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x135fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_135fcc:
    // 0x135fcc: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x135fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_135fd0:
    // 0x135fd0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x135fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_135fd4:
    // 0x135fd4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x135fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_135fd8:
    // 0x135fd8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x135fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_135fdc:
    // 0x135fdc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x135fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_135fe0:
    // 0x135fe0: 0xa0671ce0  sb          $a3, 0x1CE0($v1)
    ctx->pc = 0x135fe0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 7));
label_135fe4:
    // 0x135fe4: 0x10000040  b           . + 4 + (0x40 << 2)
label_135fe8:
    if (ctx->pc == 0x135FE8u) {
        ctx->pc = 0x135FECu;
        goto label_135fec;
    }
    ctx->pc = 0x135FE4u;
    {
        const bool branch_taken_0x135fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135fe4) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x135FECu;
label_135fec:
    // 0x135fec: 0x8f8387f4  lw          $v1, -0x780C($gp)
    ctx->pc = 0x135fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936564)));
label_135ff0:
    // 0x135ff0: 0x2861fff6  slti        $at, $v1, -0xA
    ctx->pc = 0x135ff0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967286) ? 1 : 0);
label_135ff4:
    // 0x135ff4: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
label_135ff8:
    if (ctx->pc == 0x135FF8u) {
        ctx->pc = 0x135FFCu;
        goto label_135ffc;
    }
    ctx->pc = 0x135FF4u;
    {
        const bool branch_taken_0x135ff4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x135ff4) {
            ctx->pc = 0x13605Cu;
            goto label_13605c;
        }
    }
    ctx->pc = 0x135FFCu;
label_135ffc:
    // 0x135ffc: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x135ffcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_136000:
    // 0x136000: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x136000u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_136004:
    // 0x136004: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x136004u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_136008:
    // 0x136008: 0x861823  subu        $v1, $a0, $a2
    ctx->pc = 0x136008u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_13600c:
    // 0x13600c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13600cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_136010:
    // 0x136010: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x136010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_136014:
    // 0x136014: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x136014u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_136018:
    // 0x136018: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x136018u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_13601c:
    // 0x13601c: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x13601cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_136020:
    // 0x136020: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x136020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_136024:
    // 0x136024: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x136024u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
label_136028:
    // 0x136028: 0x240600fe  addiu       $a2, $zero, 0xFE
    ctx->pc = 0x136028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_13602c:
    // 0x13602c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x13602cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_136030:
    // 0x136030: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x136030u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_136034:
    // 0x136034: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x136034u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_136038:
    // 0x136038: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x136038u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_13603c:
    // 0x13603c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x13603cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_136040:
    // 0x136040: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x136040u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_136044:
    // 0x136044: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x136044u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_136048:
    // 0x136048: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x136048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_13604c:
    // 0x13604c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13604cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_136050:
    // 0x136050: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x136050u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_136054:
    // 0x136054: 0x10000024  b           . + 4 + (0x24 << 2)
label_136058:
    if (ctx->pc == 0x136058u) {
        ctx->pc = 0x13605Cu;
        goto label_13605c;
    }
    ctx->pc = 0x136054u;
    {
        const bool branch_taken_0x136054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x136054) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x13605Cu;
label_13605c:
    // 0x13605c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x13605cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_136060:
    // 0x136060: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x136060u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_136064:
    // 0x136064: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x136064u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_136068:
    // 0x136068: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x136068u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_13606c:
    // 0x13606c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13606cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_136070:
    // 0x136070: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x136070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_136074:
    // 0x136074: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x136074u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_136078:
    // 0x136078: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x136078u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_13607c:
    // 0x13607c: 0x24a30080  addiu       $v1, $a1, 0x80
    ctx->pc = 0x13607cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
label_136080:
    // 0x136080: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x136080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_136084:
    // 0x136084: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x136084u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_136088:
    // 0x136088: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x136088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_13608c:
    // 0x13608c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x13608cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_136090:
    // 0x136090: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x136090u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_136094:
    // 0x136094: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x136094u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_136098:
    // 0x136098: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x136098u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_13609c:
    // 0x13609c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13609cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1360a0:
    // 0x1360a0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1360a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1360a4:
    // 0x1360a4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1360a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1360a8:
    // 0x1360a8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1360a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1360ac:
    // 0x1360ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1360acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1360b0:
    // 0x1360b0: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x1360b0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
label_1360b4:
    // 0x1360b4: 0x1000000c  b           . + 4 + (0xC << 2)
label_1360b8:
    if (ctx->pc == 0x1360B8u) {
        ctx->pc = 0x1360BCu;
        goto label_1360bc;
    }
    ctx->pc = 0x1360B4u;
    {
        const bool branch_taken_0x1360b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1360b4) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x1360BCu;
label_1360bc:
    // 0x1360bc: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1360bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1360c0:
    // 0x1360c0: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x1360c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1360c4:
    // 0x1360c4: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1360c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1360c8:
    // 0x1360c8: 0x653023  subu        $a2, $v1, $a1
    ctx->pc = 0x1360c8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1360cc:
    // 0x1360cc: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x1360ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_1360d0:
    // 0x1360d0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1360d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1360d4:
    // 0x1360d4: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1360d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1360d8:
    // 0x1360d8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1360d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1360dc:
    // 0x1360dc: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1360dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1360e0:
    // 0x1360e0: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x1360e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1360e4:
    // 0x1360e4: 0xa0c41ce1  sb          $a0, 0x1CE1($a2)
    ctx->pc = 0x1360e4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 7393), (uint8_t)GPR_U32(ctx, 4));
label_1360e8:
    // 0x1360e8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1360e8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1360ec:
    // 0x1360ec: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1360ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1360f0:
    // 0x1360f0: 0x3e00008  jr          $ra
label_1360f4:
    if (ctx->pc == 0x1360F4u) {
        ctx->pc = 0x1360F8u;
        goto label_1360f8;
    }
    ctx->pc = 0x1360F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1360F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1360F8u;
label_1360f8:
    // 0x1360f8: 0x0  nop
    ctx->pc = 0x1360f8u;
    // NOP
label_1360fc:
    // 0x1360fc: 0x0  nop
    ctx->pc = 0x1360fcu;
    // NOP
    ctx->pc = 0x136100u;
}
