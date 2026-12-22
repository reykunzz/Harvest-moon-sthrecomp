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

// Function: sub_002247B0
// Address: 0x2247b0 - 0x226eb0
void sub_002247B0_0x2247b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002247B0_0x2247b0");
#endif

    switch (ctx->pc) {
        case 0x2247b0u: goto label_2247b0;
        case 0x2247b4u: goto label_2247b4;
        case 0x2247b8u: goto label_2247b8;
        case 0x2247bcu: goto label_2247bc;
        case 0x2247c0u: goto label_2247c0;
        case 0x2247c4u: goto label_2247c4;
        case 0x2247c8u: goto label_2247c8;
        case 0x2247ccu: goto label_2247cc;
        case 0x2247d0u: goto label_2247d0;
        case 0x2247d4u: goto label_2247d4;
        case 0x2247d8u: goto label_2247d8;
        case 0x2247dcu: goto label_2247dc;
        case 0x2247e0u: goto label_2247e0;
        case 0x2247e4u: goto label_2247e4;
        case 0x2247e8u: goto label_2247e8;
        case 0x2247ecu: goto label_2247ec;
        case 0x2247f0u: goto label_2247f0;
        case 0x2247f4u: goto label_2247f4;
        case 0x2247f8u: goto label_2247f8;
        case 0x2247fcu: goto label_2247fc;
        case 0x224800u: goto label_224800;
        case 0x224804u: goto label_224804;
        case 0x224808u: goto label_224808;
        case 0x22480cu: goto label_22480c;
        case 0x224810u: goto label_224810;
        case 0x224814u: goto label_224814;
        case 0x224818u: goto label_224818;
        case 0x22481cu: goto label_22481c;
        case 0x224820u: goto label_224820;
        case 0x224824u: goto label_224824;
        case 0x224828u: goto label_224828;
        case 0x22482cu: goto label_22482c;
        case 0x224830u: goto label_224830;
        case 0x224834u: goto label_224834;
        case 0x224838u: goto label_224838;
        case 0x22483cu: goto label_22483c;
        case 0x224840u: goto label_224840;
        case 0x224844u: goto label_224844;
        case 0x224848u: goto label_224848;
        case 0x22484cu: goto label_22484c;
        case 0x224850u: goto label_224850;
        case 0x224854u: goto label_224854;
        case 0x224858u: goto label_224858;
        case 0x22485cu: goto label_22485c;
        case 0x224860u: goto label_224860;
        case 0x224864u: goto label_224864;
        case 0x224868u: goto label_224868;
        case 0x22486cu: goto label_22486c;
        case 0x224870u: goto label_224870;
        case 0x224874u: goto label_224874;
        case 0x224878u: goto label_224878;
        case 0x22487cu: goto label_22487c;
        case 0x224880u: goto label_224880;
        case 0x224884u: goto label_224884;
        case 0x224888u: goto label_224888;
        case 0x22488cu: goto label_22488c;
        case 0x224890u: goto label_224890;
        case 0x224894u: goto label_224894;
        case 0x224898u: goto label_224898;
        case 0x22489cu: goto label_22489c;
        case 0x2248a0u: goto label_2248a0;
        case 0x2248a4u: goto label_2248a4;
        case 0x2248a8u: goto label_2248a8;
        case 0x2248acu: goto label_2248ac;
        case 0x2248b0u: goto label_2248b0;
        case 0x2248b4u: goto label_2248b4;
        case 0x2248b8u: goto label_2248b8;
        case 0x2248bcu: goto label_2248bc;
        case 0x2248c0u: goto label_2248c0;
        case 0x2248c4u: goto label_2248c4;
        case 0x2248c8u: goto label_2248c8;
        case 0x2248ccu: goto label_2248cc;
        case 0x2248d0u: goto label_2248d0;
        case 0x2248d4u: goto label_2248d4;
        case 0x2248d8u: goto label_2248d8;
        case 0x2248dcu: goto label_2248dc;
        case 0x2248e0u: goto label_2248e0;
        case 0x2248e4u: goto label_2248e4;
        case 0x2248e8u: goto label_2248e8;
        case 0x2248ecu: goto label_2248ec;
        case 0x2248f0u: goto label_2248f0;
        case 0x2248f4u: goto label_2248f4;
        case 0x2248f8u: goto label_2248f8;
        case 0x2248fcu: goto label_2248fc;
        case 0x224900u: goto label_224900;
        case 0x224904u: goto label_224904;
        case 0x224908u: goto label_224908;
        case 0x22490cu: goto label_22490c;
        case 0x224910u: goto label_224910;
        case 0x224914u: goto label_224914;
        case 0x224918u: goto label_224918;
        case 0x22491cu: goto label_22491c;
        case 0x224920u: goto label_224920;
        case 0x224924u: goto label_224924;
        case 0x224928u: goto label_224928;
        case 0x22492cu: goto label_22492c;
        case 0x224930u: goto label_224930;
        case 0x224934u: goto label_224934;
        case 0x224938u: goto label_224938;
        case 0x22493cu: goto label_22493c;
        case 0x224940u: goto label_224940;
        case 0x224944u: goto label_224944;
        case 0x224948u: goto label_224948;
        case 0x22494cu: goto label_22494c;
        case 0x224950u: goto label_224950;
        case 0x224954u: goto label_224954;
        case 0x224958u: goto label_224958;
        case 0x22495cu: goto label_22495c;
        case 0x224960u: goto label_224960;
        case 0x224964u: goto label_224964;
        case 0x224968u: goto label_224968;
        case 0x22496cu: goto label_22496c;
        case 0x224970u: goto label_224970;
        case 0x224974u: goto label_224974;
        case 0x224978u: goto label_224978;
        case 0x22497cu: goto label_22497c;
        case 0x224980u: goto label_224980;
        case 0x224984u: goto label_224984;
        case 0x224988u: goto label_224988;
        case 0x22498cu: goto label_22498c;
        case 0x224990u: goto label_224990;
        case 0x224994u: goto label_224994;
        case 0x224998u: goto label_224998;
        case 0x22499cu: goto label_22499c;
        case 0x2249a0u: goto label_2249a0;
        case 0x2249a4u: goto label_2249a4;
        case 0x2249a8u: goto label_2249a8;
        case 0x2249acu: goto label_2249ac;
        case 0x2249b0u: goto label_2249b0;
        case 0x2249b4u: goto label_2249b4;
        case 0x2249b8u: goto label_2249b8;
        case 0x2249bcu: goto label_2249bc;
        case 0x2249c0u: goto label_2249c0;
        case 0x2249c4u: goto label_2249c4;
        case 0x2249c8u: goto label_2249c8;
        case 0x2249ccu: goto label_2249cc;
        case 0x2249d0u: goto label_2249d0;
        case 0x2249d4u: goto label_2249d4;
        case 0x2249d8u: goto label_2249d8;
        case 0x2249dcu: goto label_2249dc;
        case 0x2249e0u: goto label_2249e0;
        case 0x2249e4u: goto label_2249e4;
        case 0x2249e8u: goto label_2249e8;
        case 0x2249ecu: goto label_2249ec;
        case 0x2249f0u: goto label_2249f0;
        case 0x2249f4u: goto label_2249f4;
        case 0x2249f8u: goto label_2249f8;
        case 0x2249fcu: goto label_2249fc;
        case 0x224a00u: goto label_224a00;
        case 0x224a04u: goto label_224a04;
        case 0x224a08u: goto label_224a08;
        case 0x224a0cu: goto label_224a0c;
        case 0x224a10u: goto label_224a10;
        case 0x224a14u: goto label_224a14;
        case 0x224a18u: goto label_224a18;
        case 0x224a1cu: goto label_224a1c;
        case 0x224a20u: goto label_224a20;
        case 0x224a24u: goto label_224a24;
        case 0x224a28u: goto label_224a28;
        case 0x224a2cu: goto label_224a2c;
        case 0x224a30u: goto label_224a30;
        case 0x224a34u: goto label_224a34;
        case 0x224a38u: goto label_224a38;
        case 0x224a3cu: goto label_224a3c;
        case 0x224a40u: goto label_224a40;
        case 0x224a44u: goto label_224a44;
        case 0x224a48u: goto label_224a48;
        case 0x224a4cu: goto label_224a4c;
        case 0x224a50u: goto label_224a50;
        case 0x224a54u: goto label_224a54;
        case 0x224a58u: goto label_224a58;
        case 0x224a5cu: goto label_224a5c;
        case 0x224a60u: goto label_224a60;
        case 0x224a64u: goto label_224a64;
        case 0x224a68u: goto label_224a68;
        case 0x224a6cu: goto label_224a6c;
        case 0x224a70u: goto label_224a70;
        case 0x224a74u: goto label_224a74;
        case 0x224a78u: goto label_224a78;
        case 0x224a7cu: goto label_224a7c;
        case 0x224a80u: goto label_224a80;
        case 0x224a84u: goto label_224a84;
        case 0x224a88u: goto label_224a88;
        case 0x224a8cu: goto label_224a8c;
        case 0x224a90u: goto label_224a90;
        case 0x224a94u: goto label_224a94;
        case 0x224a98u: goto label_224a98;
        case 0x224a9cu: goto label_224a9c;
        case 0x224aa0u: goto label_224aa0;
        case 0x224aa4u: goto label_224aa4;
        case 0x224aa8u: goto label_224aa8;
        case 0x224aacu: goto label_224aac;
        case 0x224ab0u: goto label_224ab0;
        case 0x224ab4u: goto label_224ab4;
        case 0x224ab8u: goto label_224ab8;
        case 0x224abcu: goto label_224abc;
        case 0x224ac0u: goto label_224ac0;
        case 0x224ac4u: goto label_224ac4;
        case 0x224ac8u: goto label_224ac8;
        case 0x224accu: goto label_224acc;
        case 0x224ad0u: goto label_224ad0;
        case 0x224ad4u: goto label_224ad4;
        case 0x224ad8u: goto label_224ad8;
        case 0x224adcu: goto label_224adc;
        case 0x224ae0u: goto label_224ae0;
        case 0x224ae4u: goto label_224ae4;
        case 0x224ae8u: goto label_224ae8;
        case 0x224aecu: goto label_224aec;
        case 0x224af0u: goto label_224af0;
        case 0x224af4u: goto label_224af4;
        case 0x224af8u: goto label_224af8;
        case 0x224afcu: goto label_224afc;
        case 0x224b00u: goto label_224b00;
        case 0x224b04u: goto label_224b04;
        case 0x224b08u: goto label_224b08;
        case 0x224b0cu: goto label_224b0c;
        case 0x224b10u: goto label_224b10;
        case 0x224b14u: goto label_224b14;
        case 0x224b18u: goto label_224b18;
        case 0x224b1cu: goto label_224b1c;
        case 0x224b20u: goto label_224b20;
        case 0x224b24u: goto label_224b24;
        case 0x224b28u: goto label_224b28;
        case 0x224b2cu: goto label_224b2c;
        case 0x224b30u: goto label_224b30;
        case 0x224b34u: goto label_224b34;
        case 0x224b38u: goto label_224b38;
        case 0x224b3cu: goto label_224b3c;
        case 0x224b40u: goto label_224b40;
        case 0x224b44u: goto label_224b44;
        case 0x224b48u: goto label_224b48;
        case 0x224b4cu: goto label_224b4c;
        case 0x224b50u: goto label_224b50;
        case 0x224b54u: goto label_224b54;
        case 0x224b58u: goto label_224b58;
        case 0x224b5cu: goto label_224b5c;
        case 0x224b60u: goto label_224b60;
        case 0x224b64u: goto label_224b64;
        case 0x224b68u: goto label_224b68;
        case 0x224b6cu: goto label_224b6c;
        case 0x224b70u: goto label_224b70;
        case 0x224b74u: goto label_224b74;
        case 0x224b78u: goto label_224b78;
        case 0x224b7cu: goto label_224b7c;
        case 0x224b80u: goto label_224b80;
        case 0x224b84u: goto label_224b84;
        case 0x224b88u: goto label_224b88;
        case 0x224b8cu: goto label_224b8c;
        case 0x224b90u: goto label_224b90;
        case 0x224b94u: goto label_224b94;
        case 0x224b98u: goto label_224b98;
        case 0x224b9cu: goto label_224b9c;
        case 0x224ba0u: goto label_224ba0;
        case 0x224ba4u: goto label_224ba4;
        case 0x224ba8u: goto label_224ba8;
        case 0x224bacu: goto label_224bac;
        case 0x224bb0u: goto label_224bb0;
        case 0x224bb4u: goto label_224bb4;
        case 0x224bb8u: goto label_224bb8;
        case 0x224bbcu: goto label_224bbc;
        case 0x224bc0u: goto label_224bc0;
        case 0x224bc4u: goto label_224bc4;
        case 0x224bc8u: goto label_224bc8;
        case 0x224bccu: goto label_224bcc;
        case 0x224bd0u: goto label_224bd0;
        case 0x224bd4u: goto label_224bd4;
        case 0x224bd8u: goto label_224bd8;
        case 0x224bdcu: goto label_224bdc;
        case 0x224be0u: goto label_224be0;
        case 0x224be4u: goto label_224be4;
        case 0x224be8u: goto label_224be8;
        case 0x224becu: goto label_224bec;
        case 0x224bf0u: goto label_224bf0;
        case 0x224bf4u: goto label_224bf4;
        case 0x224bf8u: goto label_224bf8;
        case 0x224bfcu: goto label_224bfc;
        case 0x224c00u: goto label_224c00;
        case 0x224c04u: goto label_224c04;
        case 0x224c08u: goto label_224c08;
        case 0x224c0cu: goto label_224c0c;
        case 0x224c10u: goto label_224c10;
        case 0x224c14u: goto label_224c14;
        case 0x224c18u: goto label_224c18;
        case 0x224c1cu: goto label_224c1c;
        case 0x224c20u: goto label_224c20;
        case 0x224c24u: goto label_224c24;
        case 0x224c28u: goto label_224c28;
        case 0x224c2cu: goto label_224c2c;
        case 0x224c30u: goto label_224c30;
        case 0x224c34u: goto label_224c34;
        case 0x224c38u: goto label_224c38;
        case 0x224c3cu: goto label_224c3c;
        case 0x224c40u: goto label_224c40;
        case 0x224c44u: goto label_224c44;
        case 0x224c48u: goto label_224c48;
        case 0x224c4cu: goto label_224c4c;
        case 0x224c50u: goto label_224c50;
        case 0x224c54u: goto label_224c54;
        case 0x224c58u: goto label_224c58;
        case 0x224c5cu: goto label_224c5c;
        case 0x224c60u: goto label_224c60;
        case 0x224c64u: goto label_224c64;
        case 0x224c68u: goto label_224c68;
        case 0x224c6cu: goto label_224c6c;
        case 0x224c70u: goto label_224c70;
        case 0x224c74u: goto label_224c74;
        case 0x224c78u: goto label_224c78;
        case 0x224c7cu: goto label_224c7c;
        case 0x224c80u: goto label_224c80;
        case 0x224c84u: goto label_224c84;
        case 0x224c88u: goto label_224c88;
        case 0x224c8cu: goto label_224c8c;
        case 0x224c90u: goto label_224c90;
        case 0x224c94u: goto label_224c94;
        case 0x224c98u: goto label_224c98;
        case 0x224c9cu: goto label_224c9c;
        case 0x224ca0u: goto label_224ca0;
        case 0x224ca4u: goto label_224ca4;
        case 0x224ca8u: goto label_224ca8;
        case 0x224cacu: goto label_224cac;
        case 0x224cb0u: goto label_224cb0;
        case 0x224cb4u: goto label_224cb4;
        case 0x224cb8u: goto label_224cb8;
        case 0x224cbcu: goto label_224cbc;
        case 0x224cc0u: goto label_224cc0;
        case 0x224cc4u: goto label_224cc4;
        case 0x224cc8u: goto label_224cc8;
        case 0x224cccu: goto label_224ccc;
        case 0x224cd0u: goto label_224cd0;
        case 0x224cd4u: goto label_224cd4;
        case 0x224cd8u: goto label_224cd8;
        case 0x224cdcu: goto label_224cdc;
        case 0x224ce0u: goto label_224ce0;
        case 0x224ce4u: goto label_224ce4;
        case 0x224ce8u: goto label_224ce8;
        case 0x224cecu: goto label_224cec;
        case 0x224cf0u: goto label_224cf0;
        case 0x224cf4u: goto label_224cf4;
        case 0x224cf8u: goto label_224cf8;
        case 0x224cfcu: goto label_224cfc;
        case 0x224d00u: goto label_224d00;
        case 0x224d04u: goto label_224d04;
        case 0x224d08u: goto label_224d08;
        case 0x224d0cu: goto label_224d0c;
        case 0x224d10u: goto label_224d10;
        case 0x224d14u: goto label_224d14;
        case 0x224d18u: goto label_224d18;
        case 0x224d1cu: goto label_224d1c;
        case 0x224d20u: goto label_224d20;
        case 0x224d24u: goto label_224d24;
        case 0x224d28u: goto label_224d28;
        case 0x224d2cu: goto label_224d2c;
        case 0x224d30u: goto label_224d30;
        case 0x224d34u: goto label_224d34;
        case 0x224d38u: goto label_224d38;
        case 0x224d3cu: goto label_224d3c;
        case 0x224d40u: goto label_224d40;
        case 0x224d44u: goto label_224d44;
        case 0x224d48u: goto label_224d48;
        case 0x224d4cu: goto label_224d4c;
        case 0x224d50u: goto label_224d50;
        case 0x224d54u: goto label_224d54;
        case 0x224d58u: goto label_224d58;
        case 0x224d5cu: goto label_224d5c;
        case 0x224d60u: goto label_224d60;
        case 0x224d64u: goto label_224d64;
        case 0x224d68u: goto label_224d68;
        case 0x224d6cu: goto label_224d6c;
        case 0x224d70u: goto label_224d70;
        case 0x224d74u: goto label_224d74;
        case 0x224d78u: goto label_224d78;
        case 0x224d7cu: goto label_224d7c;
        case 0x224d80u: goto label_224d80;
        case 0x224d84u: goto label_224d84;
        case 0x224d88u: goto label_224d88;
        case 0x224d8cu: goto label_224d8c;
        case 0x224d90u: goto label_224d90;
        case 0x224d94u: goto label_224d94;
        case 0x224d98u: goto label_224d98;
        case 0x224d9cu: goto label_224d9c;
        case 0x224da0u: goto label_224da0;
        case 0x224da4u: goto label_224da4;
        case 0x224da8u: goto label_224da8;
        case 0x224dacu: goto label_224dac;
        case 0x224db0u: goto label_224db0;
        case 0x224db4u: goto label_224db4;
        case 0x224db8u: goto label_224db8;
        case 0x224dbcu: goto label_224dbc;
        case 0x224dc0u: goto label_224dc0;
        case 0x224dc4u: goto label_224dc4;
        case 0x224dc8u: goto label_224dc8;
        case 0x224dccu: goto label_224dcc;
        case 0x224dd0u: goto label_224dd0;
        case 0x224dd4u: goto label_224dd4;
        case 0x224dd8u: goto label_224dd8;
        case 0x224ddcu: goto label_224ddc;
        case 0x224de0u: goto label_224de0;
        case 0x224de4u: goto label_224de4;
        case 0x224de8u: goto label_224de8;
        case 0x224decu: goto label_224dec;
        case 0x224df0u: goto label_224df0;
        case 0x224df4u: goto label_224df4;
        case 0x224df8u: goto label_224df8;
        case 0x224dfcu: goto label_224dfc;
        case 0x224e00u: goto label_224e00;
        case 0x224e04u: goto label_224e04;
        case 0x224e08u: goto label_224e08;
        case 0x224e0cu: goto label_224e0c;
        case 0x224e10u: goto label_224e10;
        case 0x224e14u: goto label_224e14;
        case 0x224e18u: goto label_224e18;
        case 0x224e1cu: goto label_224e1c;
        case 0x224e20u: goto label_224e20;
        case 0x224e24u: goto label_224e24;
        case 0x224e28u: goto label_224e28;
        case 0x224e2cu: goto label_224e2c;
        case 0x224e30u: goto label_224e30;
        case 0x224e34u: goto label_224e34;
        case 0x224e38u: goto label_224e38;
        case 0x224e3cu: goto label_224e3c;
        case 0x224e40u: goto label_224e40;
        case 0x224e44u: goto label_224e44;
        case 0x224e48u: goto label_224e48;
        case 0x224e4cu: goto label_224e4c;
        case 0x224e50u: goto label_224e50;
        case 0x224e54u: goto label_224e54;
        case 0x224e58u: goto label_224e58;
        case 0x224e5cu: goto label_224e5c;
        case 0x224e60u: goto label_224e60;
        case 0x224e64u: goto label_224e64;
        case 0x224e68u: goto label_224e68;
        case 0x224e6cu: goto label_224e6c;
        case 0x224e70u: goto label_224e70;
        case 0x224e74u: goto label_224e74;
        case 0x224e78u: goto label_224e78;
        case 0x224e7cu: goto label_224e7c;
        case 0x224e80u: goto label_224e80;
        case 0x224e84u: goto label_224e84;
        case 0x224e88u: goto label_224e88;
        case 0x224e8cu: goto label_224e8c;
        case 0x224e90u: goto label_224e90;
        case 0x224e94u: goto label_224e94;
        case 0x224e98u: goto label_224e98;
        case 0x224e9cu: goto label_224e9c;
        case 0x224ea0u: goto label_224ea0;
        case 0x224ea4u: goto label_224ea4;
        case 0x224ea8u: goto label_224ea8;
        case 0x224eacu: goto label_224eac;
        case 0x224eb0u: goto label_224eb0;
        case 0x224eb4u: goto label_224eb4;
        case 0x224eb8u: goto label_224eb8;
        case 0x224ebcu: goto label_224ebc;
        case 0x224ec0u: goto label_224ec0;
        case 0x224ec4u: goto label_224ec4;
        case 0x224ec8u: goto label_224ec8;
        case 0x224eccu: goto label_224ecc;
        case 0x224ed0u: goto label_224ed0;
        case 0x224ed4u: goto label_224ed4;
        case 0x224ed8u: goto label_224ed8;
        case 0x224edcu: goto label_224edc;
        case 0x224ee0u: goto label_224ee0;
        case 0x224ee4u: goto label_224ee4;
        case 0x224ee8u: goto label_224ee8;
        case 0x224eecu: goto label_224eec;
        case 0x224ef0u: goto label_224ef0;
        case 0x224ef4u: goto label_224ef4;
        case 0x224ef8u: goto label_224ef8;
        case 0x224efcu: goto label_224efc;
        case 0x224f00u: goto label_224f00;
        case 0x224f04u: goto label_224f04;
        case 0x224f08u: goto label_224f08;
        case 0x224f0cu: goto label_224f0c;
        case 0x224f10u: goto label_224f10;
        case 0x224f14u: goto label_224f14;
        case 0x224f18u: goto label_224f18;
        case 0x224f1cu: goto label_224f1c;
        case 0x224f20u: goto label_224f20;
        case 0x224f24u: goto label_224f24;
        case 0x224f28u: goto label_224f28;
        case 0x224f2cu: goto label_224f2c;
        case 0x224f30u: goto label_224f30;
        case 0x224f34u: goto label_224f34;
        case 0x224f38u: goto label_224f38;
        case 0x224f3cu: goto label_224f3c;
        case 0x224f40u: goto label_224f40;
        case 0x224f44u: goto label_224f44;
        case 0x224f48u: goto label_224f48;
        case 0x224f4cu: goto label_224f4c;
        case 0x224f50u: goto label_224f50;
        case 0x224f54u: goto label_224f54;
        case 0x224f58u: goto label_224f58;
        case 0x224f5cu: goto label_224f5c;
        case 0x224f60u: goto label_224f60;
        case 0x224f64u: goto label_224f64;
        case 0x224f68u: goto label_224f68;
        case 0x224f6cu: goto label_224f6c;
        case 0x224f70u: goto label_224f70;
        case 0x224f74u: goto label_224f74;
        case 0x224f78u: goto label_224f78;
        case 0x224f7cu: goto label_224f7c;
        case 0x224f80u: goto label_224f80;
        case 0x224f84u: goto label_224f84;
        case 0x224f88u: goto label_224f88;
        case 0x224f8cu: goto label_224f8c;
        case 0x224f90u: goto label_224f90;
        case 0x224f94u: goto label_224f94;
        case 0x224f98u: goto label_224f98;
        case 0x224f9cu: goto label_224f9c;
        case 0x224fa0u: goto label_224fa0;
        case 0x224fa4u: goto label_224fa4;
        case 0x224fa8u: goto label_224fa8;
        case 0x224facu: goto label_224fac;
        case 0x224fb0u: goto label_224fb0;
        case 0x224fb4u: goto label_224fb4;
        case 0x224fb8u: goto label_224fb8;
        case 0x224fbcu: goto label_224fbc;
        case 0x224fc0u: goto label_224fc0;
        case 0x224fc4u: goto label_224fc4;
        case 0x224fc8u: goto label_224fc8;
        case 0x224fccu: goto label_224fcc;
        case 0x224fd0u: goto label_224fd0;
        case 0x224fd4u: goto label_224fd4;
        case 0x224fd8u: goto label_224fd8;
        case 0x224fdcu: goto label_224fdc;
        case 0x224fe0u: goto label_224fe0;
        case 0x224fe4u: goto label_224fe4;
        case 0x224fe8u: goto label_224fe8;
        case 0x224fecu: goto label_224fec;
        case 0x224ff0u: goto label_224ff0;
        case 0x224ff4u: goto label_224ff4;
        case 0x224ff8u: goto label_224ff8;
        case 0x224ffcu: goto label_224ffc;
        case 0x225000u: goto label_225000;
        case 0x225004u: goto label_225004;
        case 0x225008u: goto label_225008;
        case 0x22500cu: goto label_22500c;
        case 0x225010u: goto label_225010;
        case 0x225014u: goto label_225014;
        case 0x225018u: goto label_225018;
        case 0x22501cu: goto label_22501c;
        case 0x225020u: goto label_225020;
        case 0x225024u: goto label_225024;
        case 0x225028u: goto label_225028;
        case 0x22502cu: goto label_22502c;
        case 0x225030u: goto label_225030;
        case 0x225034u: goto label_225034;
        case 0x225038u: goto label_225038;
        case 0x22503cu: goto label_22503c;
        case 0x225040u: goto label_225040;
        case 0x225044u: goto label_225044;
        case 0x225048u: goto label_225048;
        case 0x22504cu: goto label_22504c;
        case 0x225050u: goto label_225050;
        case 0x225054u: goto label_225054;
        case 0x225058u: goto label_225058;
        case 0x22505cu: goto label_22505c;
        case 0x225060u: goto label_225060;
        case 0x225064u: goto label_225064;
        case 0x225068u: goto label_225068;
        case 0x22506cu: goto label_22506c;
        case 0x225070u: goto label_225070;
        case 0x225074u: goto label_225074;
        case 0x225078u: goto label_225078;
        case 0x22507cu: goto label_22507c;
        case 0x225080u: goto label_225080;
        case 0x225084u: goto label_225084;
        case 0x225088u: goto label_225088;
        case 0x22508cu: goto label_22508c;
        case 0x225090u: goto label_225090;
        case 0x225094u: goto label_225094;
        case 0x225098u: goto label_225098;
        case 0x22509cu: goto label_22509c;
        case 0x2250a0u: goto label_2250a0;
        case 0x2250a4u: goto label_2250a4;
        case 0x2250a8u: goto label_2250a8;
        case 0x2250acu: goto label_2250ac;
        case 0x2250b0u: goto label_2250b0;
        case 0x2250b4u: goto label_2250b4;
        case 0x2250b8u: goto label_2250b8;
        case 0x2250bcu: goto label_2250bc;
        case 0x2250c0u: goto label_2250c0;
        case 0x2250c4u: goto label_2250c4;
        case 0x2250c8u: goto label_2250c8;
        case 0x2250ccu: goto label_2250cc;
        case 0x2250d0u: goto label_2250d0;
        case 0x2250d4u: goto label_2250d4;
        case 0x2250d8u: goto label_2250d8;
        case 0x2250dcu: goto label_2250dc;
        case 0x2250e0u: goto label_2250e0;
        case 0x2250e4u: goto label_2250e4;
        case 0x2250e8u: goto label_2250e8;
        case 0x2250ecu: goto label_2250ec;
        case 0x2250f0u: goto label_2250f0;
        case 0x2250f4u: goto label_2250f4;
        case 0x2250f8u: goto label_2250f8;
        case 0x2250fcu: goto label_2250fc;
        case 0x225100u: goto label_225100;
        case 0x225104u: goto label_225104;
        case 0x225108u: goto label_225108;
        case 0x22510cu: goto label_22510c;
        case 0x225110u: goto label_225110;
        case 0x225114u: goto label_225114;
        case 0x225118u: goto label_225118;
        case 0x22511cu: goto label_22511c;
        case 0x225120u: goto label_225120;
        case 0x225124u: goto label_225124;
        case 0x225128u: goto label_225128;
        case 0x22512cu: goto label_22512c;
        case 0x225130u: goto label_225130;
        case 0x225134u: goto label_225134;
        case 0x225138u: goto label_225138;
        case 0x22513cu: goto label_22513c;
        case 0x225140u: goto label_225140;
        case 0x225144u: goto label_225144;
        case 0x225148u: goto label_225148;
        case 0x22514cu: goto label_22514c;
        case 0x225150u: goto label_225150;
        case 0x225154u: goto label_225154;
        case 0x225158u: goto label_225158;
        case 0x22515cu: goto label_22515c;
        case 0x225160u: goto label_225160;
        case 0x225164u: goto label_225164;
        case 0x225168u: goto label_225168;
        case 0x22516cu: goto label_22516c;
        case 0x225170u: goto label_225170;
        case 0x225174u: goto label_225174;
        case 0x225178u: goto label_225178;
        case 0x22517cu: goto label_22517c;
        case 0x225180u: goto label_225180;
        case 0x225184u: goto label_225184;
        case 0x225188u: goto label_225188;
        case 0x22518cu: goto label_22518c;
        case 0x225190u: goto label_225190;
        case 0x225194u: goto label_225194;
        case 0x225198u: goto label_225198;
        case 0x22519cu: goto label_22519c;
        case 0x2251a0u: goto label_2251a0;
        case 0x2251a4u: goto label_2251a4;
        case 0x2251a8u: goto label_2251a8;
        case 0x2251acu: goto label_2251ac;
        case 0x2251b0u: goto label_2251b0;
        case 0x2251b4u: goto label_2251b4;
        case 0x2251b8u: goto label_2251b8;
        case 0x2251bcu: goto label_2251bc;
        case 0x2251c0u: goto label_2251c0;
        case 0x2251c4u: goto label_2251c4;
        case 0x2251c8u: goto label_2251c8;
        case 0x2251ccu: goto label_2251cc;
        case 0x2251d0u: goto label_2251d0;
        case 0x2251d4u: goto label_2251d4;
        case 0x2251d8u: goto label_2251d8;
        case 0x2251dcu: goto label_2251dc;
        case 0x2251e0u: goto label_2251e0;
        case 0x2251e4u: goto label_2251e4;
        case 0x2251e8u: goto label_2251e8;
        case 0x2251ecu: goto label_2251ec;
        case 0x2251f0u: goto label_2251f0;
        case 0x2251f4u: goto label_2251f4;
        case 0x2251f8u: goto label_2251f8;
        case 0x2251fcu: goto label_2251fc;
        case 0x225200u: goto label_225200;
        case 0x225204u: goto label_225204;
        case 0x225208u: goto label_225208;
        case 0x22520cu: goto label_22520c;
        case 0x225210u: goto label_225210;
        case 0x225214u: goto label_225214;
        case 0x225218u: goto label_225218;
        case 0x22521cu: goto label_22521c;
        case 0x225220u: goto label_225220;
        case 0x225224u: goto label_225224;
        case 0x225228u: goto label_225228;
        case 0x22522cu: goto label_22522c;
        case 0x225230u: goto label_225230;
        case 0x225234u: goto label_225234;
        case 0x225238u: goto label_225238;
        case 0x22523cu: goto label_22523c;
        case 0x225240u: goto label_225240;
        case 0x225244u: goto label_225244;
        case 0x225248u: goto label_225248;
        case 0x22524cu: goto label_22524c;
        case 0x225250u: goto label_225250;
        case 0x225254u: goto label_225254;
        case 0x225258u: goto label_225258;
        case 0x22525cu: goto label_22525c;
        case 0x225260u: goto label_225260;
        case 0x225264u: goto label_225264;
        case 0x225268u: goto label_225268;
        case 0x22526cu: goto label_22526c;
        case 0x225270u: goto label_225270;
        case 0x225274u: goto label_225274;
        case 0x225278u: goto label_225278;
        case 0x22527cu: goto label_22527c;
        case 0x225280u: goto label_225280;
        case 0x225284u: goto label_225284;
        case 0x225288u: goto label_225288;
        case 0x22528cu: goto label_22528c;
        case 0x225290u: goto label_225290;
        case 0x225294u: goto label_225294;
        case 0x225298u: goto label_225298;
        case 0x22529cu: goto label_22529c;
        case 0x2252a0u: goto label_2252a0;
        case 0x2252a4u: goto label_2252a4;
        case 0x2252a8u: goto label_2252a8;
        case 0x2252acu: goto label_2252ac;
        case 0x2252b0u: goto label_2252b0;
        case 0x2252b4u: goto label_2252b4;
        case 0x2252b8u: goto label_2252b8;
        case 0x2252bcu: goto label_2252bc;
        case 0x2252c0u: goto label_2252c0;
        case 0x2252c4u: goto label_2252c4;
        case 0x2252c8u: goto label_2252c8;
        case 0x2252ccu: goto label_2252cc;
        case 0x2252d0u: goto label_2252d0;
        case 0x2252d4u: goto label_2252d4;
        case 0x2252d8u: goto label_2252d8;
        case 0x2252dcu: goto label_2252dc;
        case 0x2252e0u: goto label_2252e0;
        case 0x2252e4u: goto label_2252e4;
        case 0x2252e8u: goto label_2252e8;
        case 0x2252ecu: goto label_2252ec;
        case 0x2252f0u: goto label_2252f0;
        case 0x2252f4u: goto label_2252f4;
        case 0x2252f8u: goto label_2252f8;
        case 0x2252fcu: goto label_2252fc;
        case 0x225300u: goto label_225300;
        case 0x225304u: goto label_225304;
        case 0x225308u: goto label_225308;
        case 0x22530cu: goto label_22530c;
        case 0x225310u: goto label_225310;
        case 0x225314u: goto label_225314;
        case 0x225318u: goto label_225318;
        case 0x22531cu: goto label_22531c;
        case 0x225320u: goto label_225320;
        case 0x225324u: goto label_225324;
        case 0x225328u: goto label_225328;
        case 0x22532cu: goto label_22532c;
        case 0x225330u: goto label_225330;
        case 0x225334u: goto label_225334;
        case 0x225338u: goto label_225338;
        case 0x22533cu: goto label_22533c;
        case 0x225340u: goto label_225340;
        case 0x225344u: goto label_225344;
        case 0x225348u: goto label_225348;
        case 0x22534cu: goto label_22534c;
        case 0x225350u: goto label_225350;
        case 0x225354u: goto label_225354;
        case 0x225358u: goto label_225358;
        case 0x22535cu: goto label_22535c;
        case 0x225360u: goto label_225360;
        case 0x225364u: goto label_225364;
        case 0x225368u: goto label_225368;
        case 0x22536cu: goto label_22536c;
        case 0x225370u: goto label_225370;
        case 0x225374u: goto label_225374;
        case 0x225378u: goto label_225378;
        case 0x22537cu: goto label_22537c;
        case 0x225380u: goto label_225380;
        case 0x225384u: goto label_225384;
        case 0x225388u: goto label_225388;
        case 0x22538cu: goto label_22538c;
        case 0x225390u: goto label_225390;
        case 0x225394u: goto label_225394;
        case 0x225398u: goto label_225398;
        case 0x22539cu: goto label_22539c;
        case 0x2253a0u: goto label_2253a0;
        case 0x2253a4u: goto label_2253a4;
        case 0x2253a8u: goto label_2253a8;
        case 0x2253acu: goto label_2253ac;
        case 0x2253b0u: goto label_2253b0;
        case 0x2253b4u: goto label_2253b4;
        case 0x2253b8u: goto label_2253b8;
        case 0x2253bcu: goto label_2253bc;
        case 0x2253c0u: goto label_2253c0;
        case 0x2253c4u: goto label_2253c4;
        case 0x2253c8u: goto label_2253c8;
        case 0x2253ccu: goto label_2253cc;
        case 0x2253d0u: goto label_2253d0;
        case 0x2253d4u: goto label_2253d4;
        case 0x2253d8u: goto label_2253d8;
        case 0x2253dcu: goto label_2253dc;
        case 0x2253e0u: goto label_2253e0;
        case 0x2253e4u: goto label_2253e4;
        case 0x2253e8u: goto label_2253e8;
        case 0x2253ecu: goto label_2253ec;
        case 0x2253f0u: goto label_2253f0;
        case 0x2253f4u: goto label_2253f4;
        case 0x2253f8u: goto label_2253f8;
        case 0x2253fcu: goto label_2253fc;
        case 0x225400u: goto label_225400;
        case 0x225404u: goto label_225404;
        case 0x225408u: goto label_225408;
        case 0x22540cu: goto label_22540c;
        case 0x225410u: goto label_225410;
        case 0x225414u: goto label_225414;
        case 0x225418u: goto label_225418;
        case 0x22541cu: goto label_22541c;
        case 0x225420u: goto label_225420;
        case 0x225424u: goto label_225424;
        case 0x225428u: goto label_225428;
        case 0x22542cu: goto label_22542c;
        case 0x225430u: goto label_225430;
        case 0x225434u: goto label_225434;
        case 0x225438u: goto label_225438;
        case 0x22543cu: goto label_22543c;
        case 0x225440u: goto label_225440;
        case 0x225444u: goto label_225444;
        case 0x225448u: goto label_225448;
        case 0x22544cu: goto label_22544c;
        case 0x225450u: goto label_225450;
        case 0x225454u: goto label_225454;
        case 0x225458u: goto label_225458;
        case 0x22545cu: goto label_22545c;
        case 0x225460u: goto label_225460;
        case 0x225464u: goto label_225464;
        case 0x225468u: goto label_225468;
        case 0x22546cu: goto label_22546c;
        case 0x225470u: goto label_225470;
        case 0x225474u: goto label_225474;
        case 0x225478u: goto label_225478;
        case 0x22547cu: goto label_22547c;
        case 0x225480u: goto label_225480;
        case 0x225484u: goto label_225484;
        case 0x225488u: goto label_225488;
        case 0x22548cu: goto label_22548c;
        case 0x225490u: goto label_225490;
        case 0x225494u: goto label_225494;
        case 0x225498u: goto label_225498;
        case 0x22549cu: goto label_22549c;
        case 0x2254a0u: goto label_2254a0;
        case 0x2254a4u: goto label_2254a4;
        case 0x2254a8u: goto label_2254a8;
        case 0x2254acu: goto label_2254ac;
        case 0x2254b0u: goto label_2254b0;
        case 0x2254b4u: goto label_2254b4;
        case 0x2254b8u: goto label_2254b8;
        case 0x2254bcu: goto label_2254bc;
        case 0x2254c0u: goto label_2254c0;
        case 0x2254c4u: goto label_2254c4;
        case 0x2254c8u: goto label_2254c8;
        case 0x2254ccu: goto label_2254cc;
        case 0x2254d0u: goto label_2254d0;
        case 0x2254d4u: goto label_2254d4;
        case 0x2254d8u: goto label_2254d8;
        case 0x2254dcu: goto label_2254dc;
        case 0x2254e0u: goto label_2254e0;
        case 0x2254e4u: goto label_2254e4;
        case 0x2254e8u: goto label_2254e8;
        case 0x2254ecu: goto label_2254ec;
        case 0x2254f0u: goto label_2254f0;
        case 0x2254f4u: goto label_2254f4;
        case 0x2254f8u: goto label_2254f8;
        case 0x2254fcu: goto label_2254fc;
        case 0x225500u: goto label_225500;
        case 0x225504u: goto label_225504;
        case 0x225508u: goto label_225508;
        case 0x22550cu: goto label_22550c;
        case 0x225510u: goto label_225510;
        case 0x225514u: goto label_225514;
        case 0x225518u: goto label_225518;
        case 0x22551cu: goto label_22551c;
        case 0x225520u: goto label_225520;
        case 0x225524u: goto label_225524;
        case 0x225528u: goto label_225528;
        case 0x22552cu: goto label_22552c;
        case 0x225530u: goto label_225530;
        case 0x225534u: goto label_225534;
        case 0x225538u: goto label_225538;
        case 0x22553cu: goto label_22553c;
        case 0x225540u: goto label_225540;
        case 0x225544u: goto label_225544;
        case 0x225548u: goto label_225548;
        case 0x22554cu: goto label_22554c;
        case 0x225550u: goto label_225550;
        case 0x225554u: goto label_225554;
        case 0x225558u: goto label_225558;
        case 0x22555cu: goto label_22555c;
        case 0x225560u: goto label_225560;
        case 0x225564u: goto label_225564;
        case 0x225568u: goto label_225568;
        case 0x22556cu: goto label_22556c;
        case 0x225570u: goto label_225570;
        case 0x225574u: goto label_225574;
        case 0x225578u: goto label_225578;
        case 0x22557cu: goto label_22557c;
        case 0x225580u: goto label_225580;
        case 0x225584u: goto label_225584;
        case 0x225588u: goto label_225588;
        case 0x22558cu: goto label_22558c;
        case 0x225590u: goto label_225590;
        case 0x225594u: goto label_225594;
        case 0x225598u: goto label_225598;
        case 0x22559cu: goto label_22559c;
        case 0x2255a0u: goto label_2255a0;
        case 0x2255a4u: goto label_2255a4;
        case 0x2255a8u: goto label_2255a8;
        case 0x2255acu: goto label_2255ac;
        case 0x2255b0u: goto label_2255b0;
        case 0x2255b4u: goto label_2255b4;
        case 0x2255b8u: goto label_2255b8;
        case 0x2255bcu: goto label_2255bc;
        case 0x2255c0u: goto label_2255c0;
        case 0x2255c4u: goto label_2255c4;
        case 0x2255c8u: goto label_2255c8;
        case 0x2255ccu: goto label_2255cc;
        case 0x2255d0u: goto label_2255d0;
        case 0x2255d4u: goto label_2255d4;
        case 0x2255d8u: goto label_2255d8;
        case 0x2255dcu: goto label_2255dc;
        case 0x2255e0u: goto label_2255e0;
        case 0x2255e4u: goto label_2255e4;
        case 0x2255e8u: goto label_2255e8;
        case 0x2255ecu: goto label_2255ec;
        case 0x2255f0u: goto label_2255f0;
        case 0x2255f4u: goto label_2255f4;
        case 0x2255f8u: goto label_2255f8;
        case 0x2255fcu: goto label_2255fc;
        case 0x225600u: goto label_225600;
        case 0x225604u: goto label_225604;
        case 0x225608u: goto label_225608;
        case 0x22560cu: goto label_22560c;
        case 0x225610u: goto label_225610;
        case 0x225614u: goto label_225614;
        case 0x225618u: goto label_225618;
        case 0x22561cu: goto label_22561c;
        case 0x225620u: goto label_225620;
        case 0x225624u: goto label_225624;
        case 0x225628u: goto label_225628;
        case 0x22562cu: goto label_22562c;
        case 0x225630u: goto label_225630;
        case 0x225634u: goto label_225634;
        case 0x225638u: goto label_225638;
        case 0x22563cu: goto label_22563c;
        case 0x225640u: goto label_225640;
        case 0x225644u: goto label_225644;
        case 0x225648u: goto label_225648;
        case 0x22564cu: goto label_22564c;
        case 0x225650u: goto label_225650;
        case 0x225654u: goto label_225654;
        case 0x225658u: goto label_225658;
        case 0x22565cu: goto label_22565c;
        case 0x225660u: goto label_225660;
        case 0x225664u: goto label_225664;
        case 0x225668u: goto label_225668;
        case 0x22566cu: goto label_22566c;
        case 0x225670u: goto label_225670;
        case 0x225674u: goto label_225674;
        case 0x225678u: goto label_225678;
        case 0x22567cu: goto label_22567c;
        case 0x225680u: goto label_225680;
        case 0x225684u: goto label_225684;
        case 0x225688u: goto label_225688;
        case 0x22568cu: goto label_22568c;
        case 0x225690u: goto label_225690;
        case 0x225694u: goto label_225694;
        case 0x225698u: goto label_225698;
        case 0x22569cu: goto label_22569c;
        case 0x2256a0u: goto label_2256a0;
        case 0x2256a4u: goto label_2256a4;
        case 0x2256a8u: goto label_2256a8;
        case 0x2256acu: goto label_2256ac;
        case 0x2256b0u: goto label_2256b0;
        case 0x2256b4u: goto label_2256b4;
        case 0x2256b8u: goto label_2256b8;
        case 0x2256bcu: goto label_2256bc;
        case 0x2256c0u: goto label_2256c0;
        case 0x2256c4u: goto label_2256c4;
        case 0x2256c8u: goto label_2256c8;
        case 0x2256ccu: goto label_2256cc;
        case 0x2256d0u: goto label_2256d0;
        case 0x2256d4u: goto label_2256d4;
        case 0x2256d8u: goto label_2256d8;
        case 0x2256dcu: goto label_2256dc;
        case 0x2256e0u: goto label_2256e0;
        case 0x2256e4u: goto label_2256e4;
        case 0x2256e8u: goto label_2256e8;
        case 0x2256ecu: goto label_2256ec;
        case 0x2256f0u: goto label_2256f0;
        case 0x2256f4u: goto label_2256f4;
        case 0x2256f8u: goto label_2256f8;
        case 0x2256fcu: goto label_2256fc;
        case 0x225700u: goto label_225700;
        case 0x225704u: goto label_225704;
        case 0x225708u: goto label_225708;
        case 0x22570cu: goto label_22570c;
        case 0x225710u: goto label_225710;
        case 0x225714u: goto label_225714;
        case 0x225718u: goto label_225718;
        case 0x22571cu: goto label_22571c;
        case 0x225720u: goto label_225720;
        case 0x225724u: goto label_225724;
        case 0x225728u: goto label_225728;
        case 0x22572cu: goto label_22572c;
        case 0x225730u: goto label_225730;
        case 0x225734u: goto label_225734;
        case 0x225738u: goto label_225738;
        case 0x22573cu: goto label_22573c;
        case 0x225740u: goto label_225740;
        case 0x225744u: goto label_225744;
        case 0x225748u: goto label_225748;
        case 0x22574cu: goto label_22574c;
        case 0x225750u: goto label_225750;
        case 0x225754u: goto label_225754;
        case 0x225758u: goto label_225758;
        case 0x22575cu: goto label_22575c;
        case 0x225760u: goto label_225760;
        case 0x225764u: goto label_225764;
        case 0x225768u: goto label_225768;
        case 0x22576cu: goto label_22576c;
        case 0x225770u: goto label_225770;
        case 0x225774u: goto label_225774;
        case 0x225778u: goto label_225778;
        case 0x22577cu: goto label_22577c;
        case 0x225780u: goto label_225780;
        case 0x225784u: goto label_225784;
        case 0x225788u: goto label_225788;
        case 0x22578cu: goto label_22578c;
        case 0x225790u: goto label_225790;
        case 0x225794u: goto label_225794;
        case 0x225798u: goto label_225798;
        case 0x22579cu: goto label_22579c;
        case 0x2257a0u: goto label_2257a0;
        case 0x2257a4u: goto label_2257a4;
        case 0x2257a8u: goto label_2257a8;
        case 0x2257acu: goto label_2257ac;
        case 0x2257b0u: goto label_2257b0;
        case 0x2257b4u: goto label_2257b4;
        case 0x2257b8u: goto label_2257b8;
        case 0x2257bcu: goto label_2257bc;
        case 0x2257c0u: goto label_2257c0;
        case 0x2257c4u: goto label_2257c4;
        case 0x2257c8u: goto label_2257c8;
        case 0x2257ccu: goto label_2257cc;
        case 0x2257d0u: goto label_2257d0;
        case 0x2257d4u: goto label_2257d4;
        case 0x2257d8u: goto label_2257d8;
        case 0x2257dcu: goto label_2257dc;
        case 0x2257e0u: goto label_2257e0;
        case 0x2257e4u: goto label_2257e4;
        case 0x2257e8u: goto label_2257e8;
        case 0x2257ecu: goto label_2257ec;
        case 0x2257f0u: goto label_2257f0;
        case 0x2257f4u: goto label_2257f4;
        case 0x2257f8u: goto label_2257f8;
        case 0x2257fcu: goto label_2257fc;
        case 0x225800u: goto label_225800;
        case 0x225804u: goto label_225804;
        case 0x225808u: goto label_225808;
        case 0x22580cu: goto label_22580c;
        case 0x225810u: goto label_225810;
        case 0x225814u: goto label_225814;
        case 0x225818u: goto label_225818;
        case 0x22581cu: goto label_22581c;
        case 0x225820u: goto label_225820;
        case 0x225824u: goto label_225824;
        case 0x225828u: goto label_225828;
        case 0x22582cu: goto label_22582c;
        case 0x225830u: goto label_225830;
        case 0x225834u: goto label_225834;
        case 0x225838u: goto label_225838;
        case 0x22583cu: goto label_22583c;
        case 0x225840u: goto label_225840;
        case 0x225844u: goto label_225844;
        case 0x225848u: goto label_225848;
        case 0x22584cu: goto label_22584c;
        case 0x225850u: goto label_225850;
        case 0x225854u: goto label_225854;
        case 0x225858u: goto label_225858;
        case 0x22585cu: goto label_22585c;
        case 0x225860u: goto label_225860;
        case 0x225864u: goto label_225864;
        case 0x225868u: goto label_225868;
        case 0x22586cu: goto label_22586c;
        case 0x225870u: goto label_225870;
        case 0x225874u: goto label_225874;
        case 0x225878u: goto label_225878;
        case 0x22587cu: goto label_22587c;
        case 0x225880u: goto label_225880;
        case 0x225884u: goto label_225884;
        case 0x225888u: goto label_225888;
        case 0x22588cu: goto label_22588c;
        case 0x225890u: goto label_225890;
        case 0x225894u: goto label_225894;
        case 0x225898u: goto label_225898;
        case 0x22589cu: goto label_22589c;
        case 0x2258a0u: goto label_2258a0;
        case 0x2258a4u: goto label_2258a4;
        case 0x2258a8u: goto label_2258a8;
        case 0x2258acu: goto label_2258ac;
        case 0x2258b0u: goto label_2258b0;
        case 0x2258b4u: goto label_2258b4;
        case 0x2258b8u: goto label_2258b8;
        case 0x2258bcu: goto label_2258bc;
        case 0x2258c0u: goto label_2258c0;
        case 0x2258c4u: goto label_2258c4;
        case 0x2258c8u: goto label_2258c8;
        case 0x2258ccu: goto label_2258cc;
        case 0x2258d0u: goto label_2258d0;
        case 0x2258d4u: goto label_2258d4;
        case 0x2258d8u: goto label_2258d8;
        case 0x2258dcu: goto label_2258dc;
        case 0x2258e0u: goto label_2258e0;
        case 0x2258e4u: goto label_2258e4;
        case 0x2258e8u: goto label_2258e8;
        case 0x2258ecu: goto label_2258ec;
        case 0x2258f0u: goto label_2258f0;
        case 0x2258f4u: goto label_2258f4;
        case 0x2258f8u: goto label_2258f8;
        case 0x2258fcu: goto label_2258fc;
        case 0x225900u: goto label_225900;
        case 0x225904u: goto label_225904;
        case 0x225908u: goto label_225908;
        case 0x22590cu: goto label_22590c;
        case 0x225910u: goto label_225910;
        case 0x225914u: goto label_225914;
        case 0x225918u: goto label_225918;
        case 0x22591cu: goto label_22591c;
        case 0x225920u: goto label_225920;
        case 0x225924u: goto label_225924;
        case 0x225928u: goto label_225928;
        case 0x22592cu: goto label_22592c;
        case 0x225930u: goto label_225930;
        case 0x225934u: goto label_225934;
        case 0x225938u: goto label_225938;
        case 0x22593cu: goto label_22593c;
        case 0x225940u: goto label_225940;
        case 0x225944u: goto label_225944;
        case 0x225948u: goto label_225948;
        case 0x22594cu: goto label_22594c;
        case 0x225950u: goto label_225950;
        case 0x225954u: goto label_225954;
        case 0x225958u: goto label_225958;
        case 0x22595cu: goto label_22595c;
        case 0x225960u: goto label_225960;
        case 0x225964u: goto label_225964;
        case 0x225968u: goto label_225968;
        case 0x22596cu: goto label_22596c;
        case 0x225970u: goto label_225970;
        case 0x225974u: goto label_225974;
        case 0x225978u: goto label_225978;
        case 0x22597cu: goto label_22597c;
        case 0x225980u: goto label_225980;
        case 0x225984u: goto label_225984;
        case 0x225988u: goto label_225988;
        case 0x22598cu: goto label_22598c;
        case 0x225990u: goto label_225990;
        case 0x225994u: goto label_225994;
        case 0x225998u: goto label_225998;
        case 0x22599cu: goto label_22599c;
        case 0x2259a0u: goto label_2259a0;
        case 0x2259a4u: goto label_2259a4;
        case 0x2259a8u: goto label_2259a8;
        case 0x2259acu: goto label_2259ac;
        case 0x2259b0u: goto label_2259b0;
        case 0x2259b4u: goto label_2259b4;
        case 0x2259b8u: goto label_2259b8;
        case 0x2259bcu: goto label_2259bc;
        case 0x2259c0u: goto label_2259c0;
        case 0x2259c4u: goto label_2259c4;
        case 0x2259c8u: goto label_2259c8;
        case 0x2259ccu: goto label_2259cc;
        case 0x2259d0u: goto label_2259d0;
        case 0x2259d4u: goto label_2259d4;
        case 0x2259d8u: goto label_2259d8;
        case 0x2259dcu: goto label_2259dc;
        case 0x2259e0u: goto label_2259e0;
        case 0x2259e4u: goto label_2259e4;
        case 0x2259e8u: goto label_2259e8;
        case 0x2259ecu: goto label_2259ec;
        case 0x2259f0u: goto label_2259f0;
        case 0x2259f4u: goto label_2259f4;
        case 0x2259f8u: goto label_2259f8;
        case 0x2259fcu: goto label_2259fc;
        case 0x225a00u: goto label_225a00;
        case 0x225a04u: goto label_225a04;
        case 0x225a08u: goto label_225a08;
        case 0x225a0cu: goto label_225a0c;
        case 0x225a10u: goto label_225a10;
        case 0x225a14u: goto label_225a14;
        case 0x225a18u: goto label_225a18;
        case 0x225a1cu: goto label_225a1c;
        case 0x225a20u: goto label_225a20;
        case 0x225a24u: goto label_225a24;
        case 0x225a28u: goto label_225a28;
        case 0x225a2cu: goto label_225a2c;
        case 0x225a30u: goto label_225a30;
        case 0x225a34u: goto label_225a34;
        case 0x225a38u: goto label_225a38;
        case 0x225a3cu: goto label_225a3c;
        case 0x225a40u: goto label_225a40;
        case 0x225a44u: goto label_225a44;
        case 0x225a48u: goto label_225a48;
        case 0x225a4cu: goto label_225a4c;
        case 0x225a50u: goto label_225a50;
        case 0x225a54u: goto label_225a54;
        case 0x225a58u: goto label_225a58;
        case 0x225a5cu: goto label_225a5c;
        case 0x225a60u: goto label_225a60;
        case 0x225a64u: goto label_225a64;
        case 0x225a68u: goto label_225a68;
        case 0x225a6cu: goto label_225a6c;
        case 0x225a70u: goto label_225a70;
        case 0x225a74u: goto label_225a74;
        case 0x225a78u: goto label_225a78;
        case 0x225a7cu: goto label_225a7c;
        case 0x225a80u: goto label_225a80;
        case 0x225a84u: goto label_225a84;
        case 0x225a88u: goto label_225a88;
        case 0x225a8cu: goto label_225a8c;
        case 0x225a90u: goto label_225a90;
        case 0x225a94u: goto label_225a94;
        case 0x225a98u: goto label_225a98;
        case 0x225a9cu: goto label_225a9c;
        case 0x225aa0u: goto label_225aa0;
        case 0x225aa4u: goto label_225aa4;
        case 0x225aa8u: goto label_225aa8;
        case 0x225aacu: goto label_225aac;
        case 0x225ab0u: goto label_225ab0;
        case 0x225ab4u: goto label_225ab4;
        case 0x225ab8u: goto label_225ab8;
        case 0x225abcu: goto label_225abc;
        case 0x225ac0u: goto label_225ac0;
        case 0x225ac4u: goto label_225ac4;
        case 0x225ac8u: goto label_225ac8;
        case 0x225accu: goto label_225acc;
        case 0x225ad0u: goto label_225ad0;
        case 0x225ad4u: goto label_225ad4;
        case 0x225ad8u: goto label_225ad8;
        case 0x225adcu: goto label_225adc;
        case 0x225ae0u: goto label_225ae0;
        case 0x225ae4u: goto label_225ae4;
        case 0x225ae8u: goto label_225ae8;
        case 0x225aecu: goto label_225aec;
        case 0x225af0u: goto label_225af0;
        case 0x225af4u: goto label_225af4;
        case 0x225af8u: goto label_225af8;
        case 0x225afcu: goto label_225afc;
        case 0x225b00u: goto label_225b00;
        case 0x225b04u: goto label_225b04;
        case 0x225b08u: goto label_225b08;
        case 0x225b0cu: goto label_225b0c;
        case 0x225b10u: goto label_225b10;
        case 0x225b14u: goto label_225b14;
        case 0x225b18u: goto label_225b18;
        case 0x225b1cu: goto label_225b1c;
        case 0x225b20u: goto label_225b20;
        case 0x225b24u: goto label_225b24;
        case 0x225b28u: goto label_225b28;
        case 0x225b2cu: goto label_225b2c;
        case 0x225b30u: goto label_225b30;
        case 0x225b34u: goto label_225b34;
        case 0x225b38u: goto label_225b38;
        case 0x225b3cu: goto label_225b3c;
        case 0x225b40u: goto label_225b40;
        case 0x225b44u: goto label_225b44;
        case 0x225b48u: goto label_225b48;
        case 0x225b4cu: goto label_225b4c;
        case 0x225b50u: goto label_225b50;
        case 0x225b54u: goto label_225b54;
        case 0x225b58u: goto label_225b58;
        case 0x225b5cu: goto label_225b5c;
        case 0x225b60u: goto label_225b60;
        case 0x225b64u: goto label_225b64;
        case 0x225b68u: goto label_225b68;
        case 0x225b6cu: goto label_225b6c;
        case 0x225b70u: goto label_225b70;
        case 0x225b74u: goto label_225b74;
        case 0x225b78u: goto label_225b78;
        case 0x225b7cu: goto label_225b7c;
        case 0x225b80u: goto label_225b80;
        case 0x225b84u: goto label_225b84;
        case 0x225b88u: goto label_225b88;
        case 0x225b8cu: goto label_225b8c;
        case 0x225b90u: goto label_225b90;
        case 0x225b94u: goto label_225b94;
        case 0x225b98u: goto label_225b98;
        case 0x225b9cu: goto label_225b9c;
        case 0x225ba0u: goto label_225ba0;
        case 0x225ba4u: goto label_225ba4;
        case 0x225ba8u: goto label_225ba8;
        case 0x225bacu: goto label_225bac;
        case 0x225bb0u: goto label_225bb0;
        case 0x225bb4u: goto label_225bb4;
        case 0x225bb8u: goto label_225bb8;
        case 0x225bbcu: goto label_225bbc;
        case 0x225bc0u: goto label_225bc0;
        case 0x225bc4u: goto label_225bc4;
        case 0x225bc8u: goto label_225bc8;
        case 0x225bccu: goto label_225bcc;
        case 0x225bd0u: goto label_225bd0;
        case 0x225bd4u: goto label_225bd4;
        case 0x225bd8u: goto label_225bd8;
        case 0x225bdcu: goto label_225bdc;
        case 0x225be0u: goto label_225be0;
        case 0x225be4u: goto label_225be4;
        case 0x225be8u: goto label_225be8;
        case 0x225becu: goto label_225bec;
        case 0x225bf0u: goto label_225bf0;
        case 0x225bf4u: goto label_225bf4;
        case 0x225bf8u: goto label_225bf8;
        case 0x225bfcu: goto label_225bfc;
        case 0x225c00u: goto label_225c00;
        case 0x225c04u: goto label_225c04;
        case 0x225c08u: goto label_225c08;
        case 0x225c0cu: goto label_225c0c;
        case 0x225c10u: goto label_225c10;
        case 0x225c14u: goto label_225c14;
        case 0x225c18u: goto label_225c18;
        case 0x225c1cu: goto label_225c1c;
        case 0x225c20u: goto label_225c20;
        case 0x225c24u: goto label_225c24;
        case 0x225c28u: goto label_225c28;
        case 0x225c2cu: goto label_225c2c;
        case 0x225c30u: goto label_225c30;
        case 0x225c34u: goto label_225c34;
        case 0x225c38u: goto label_225c38;
        case 0x225c3cu: goto label_225c3c;
        case 0x225c40u: goto label_225c40;
        case 0x225c44u: goto label_225c44;
        case 0x225c48u: goto label_225c48;
        case 0x225c4cu: goto label_225c4c;
        case 0x225c50u: goto label_225c50;
        case 0x225c54u: goto label_225c54;
        case 0x225c58u: goto label_225c58;
        case 0x225c5cu: goto label_225c5c;
        case 0x225c60u: goto label_225c60;
        case 0x225c64u: goto label_225c64;
        case 0x225c68u: goto label_225c68;
        case 0x225c6cu: goto label_225c6c;
        case 0x225c70u: goto label_225c70;
        case 0x225c74u: goto label_225c74;
        case 0x225c78u: goto label_225c78;
        case 0x225c7cu: goto label_225c7c;
        case 0x225c80u: goto label_225c80;
        case 0x225c84u: goto label_225c84;
        case 0x225c88u: goto label_225c88;
        case 0x225c8cu: goto label_225c8c;
        case 0x225c90u: goto label_225c90;
        case 0x225c94u: goto label_225c94;
        case 0x225c98u: goto label_225c98;
        case 0x225c9cu: goto label_225c9c;
        case 0x225ca0u: goto label_225ca0;
        case 0x225ca4u: goto label_225ca4;
        case 0x225ca8u: goto label_225ca8;
        case 0x225cacu: goto label_225cac;
        case 0x225cb0u: goto label_225cb0;
        case 0x225cb4u: goto label_225cb4;
        case 0x225cb8u: goto label_225cb8;
        case 0x225cbcu: goto label_225cbc;
        case 0x225cc0u: goto label_225cc0;
        case 0x225cc4u: goto label_225cc4;
        case 0x225cc8u: goto label_225cc8;
        case 0x225cccu: goto label_225ccc;
        case 0x225cd0u: goto label_225cd0;
        case 0x225cd4u: goto label_225cd4;
        case 0x225cd8u: goto label_225cd8;
        case 0x225cdcu: goto label_225cdc;
        case 0x225ce0u: goto label_225ce0;
        case 0x225ce4u: goto label_225ce4;
        case 0x225ce8u: goto label_225ce8;
        case 0x225cecu: goto label_225cec;
        case 0x225cf0u: goto label_225cf0;
        case 0x225cf4u: goto label_225cf4;
        case 0x225cf8u: goto label_225cf8;
        case 0x225cfcu: goto label_225cfc;
        case 0x225d00u: goto label_225d00;
        case 0x225d04u: goto label_225d04;
        case 0x225d08u: goto label_225d08;
        case 0x225d0cu: goto label_225d0c;
        case 0x225d10u: goto label_225d10;
        case 0x225d14u: goto label_225d14;
        case 0x225d18u: goto label_225d18;
        case 0x225d1cu: goto label_225d1c;
        case 0x225d20u: goto label_225d20;
        case 0x225d24u: goto label_225d24;
        case 0x225d28u: goto label_225d28;
        case 0x225d2cu: goto label_225d2c;
        case 0x225d30u: goto label_225d30;
        case 0x225d34u: goto label_225d34;
        case 0x225d38u: goto label_225d38;
        case 0x225d3cu: goto label_225d3c;
        case 0x225d40u: goto label_225d40;
        case 0x225d44u: goto label_225d44;
        case 0x225d48u: goto label_225d48;
        case 0x225d4cu: goto label_225d4c;
        case 0x225d50u: goto label_225d50;
        case 0x225d54u: goto label_225d54;
        case 0x225d58u: goto label_225d58;
        case 0x225d5cu: goto label_225d5c;
        case 0x225d60u: goto label_225d60;
        case 0x225d64u: goto label_225d64;
        case 0x225d68u: goto label_225d68;
        case 0x225d6cu: goto label_225d6c;
        case 0x225d70u: goto label_225d70;
        case 0x225d74u: goto label_225d74;
        case 0x225d78u: goto label_225d78;
        case 0x225d7cu: goto label_225d7c;
        case 0x225d80u: goto label_225d80;
        case 0x225d84u: goto label_225d84;
        case 0x225d88u: goto label_225d88;
        case 0x225d8cu: goto label_225d8c;
        case 0x225d90u: goto label_225d90;
        case 0x225d94u: goto label_225d94;
        case 0x225d98u: goto label_225d98;
        case 0x225d9cu: goto label_225d9c;
        case 0x225da0u: goto label_225da0;
        case 0x225da4u: goto label_225da4;
        case 0x225da8u: goto label_225da8;
        case 0x225dacu: goto label_225dac;
        case 0x225db0u: goto label_225db0;
        case 0x225db4u: goto label_225db4;
        case 0x225db8u: goto label_225db8;
        case 0x225dbcu: goto label_225dbc;
        case 0x225dc0u: goto label_225dc0;
        case 0x225dc4u: goto label_225dc4;
        case 0x225dc8u: goto label_225dc8;
        case 0x225dccu: goto label_225dcc;
        case 0x225dd0u: goto label_225dd0;
        case 0x225dd4u: goto label_225dd4;
        case 0x225dd8u: goto label_225dd8;
        case 0x225ddcu: goto label_225ddc;
        case 0x225de0u: goto label_225de0;
        case 0x225de4u: goto label_225de4;
        case 0x225de8u: goto label_225de8;
        case 0x225decu: goto label_225dec;
        case 0x225df0u: goto label_225df0;
        case 0x225df4u: goto label_225df4;
        case 0x225df8u: goto label_225df8;
        case 0x225dfcu: goto label_225dfc;
        case 0x225e00u: goto label_225e00;
        case 0x225e04u: goto label_225e04;
        case 0x225e08u: goto label_225e08;
        case 0x225e0cu: goto label_225e0c;
        case 0x225e10u: goto label_225e10;
        case 0x225e14u: goto label_225e14;
        case 0x225e18u: goto label_225e18;
        case 0x225e1cu: goto label_225e1c;
        case 0x225e20u: goto label_225e20;
        case 0x225e24u: goto label_225e24;
        case 0x225e28u: goto label_225e28;
        case 0x225e2cu: goto label_225e2c;
        case 0x225e30u: goto label_225e30;
        case 0x225e34u: goto label_225e34;
        case 0x225e38u: goto label_225e38;
        case 0x225e3cu: goto label_225e3c;
        case 0x225e40u: goto label_225e40;
        case 0x225e44u: goto label_225e44;
        case 0x225e48u: goto label_225e48;
        case 0x225e4cu: goto label_225e4c;
        case 0x225e50u: goto label_225e50;
        case 0x225e54u: goto label_225e54;
        case 0x225e58u: goto label_225e58;
        case 0x225e5cu: goto label_225e5c;
        case 0x225e60u: goto label_225e60;
        case 0x225e64u: goto label_225e64;
        case 0x225e68u: goto label_225e68;
        case 0x225e6cu: goto label_225e6c;
        case 0x225e70u: goto label_225e70;
        case 0x225e74u: goto label_225e74;
        case 0x225e78u: goto label_225e78;
        case 0x225e7cu: goto label_225e7c;
        case 0x225e80u: goto label_225e80;
        case 0x225e84u: goto label_225e84;
        case 0x225e88u: goto label_225e88;
        case 0x225e8cu: goto label_225e8c;
        case 0x225e90u: goto label_225e90;
        case 0x225e94u: goto label_225e94;
        case 0x225e98u: goto label_225e98;
        case 0x225e9cu: goto label_225e9c;
        case 0x225ea0u: goto label_225ea0;
        case 0x225ea4u: goto label_225ea4;
        case 0x225ea8u: goto label_225ea8;
        case 0x225eacu: goto label_225eac;
        case 0x225eb0u: goto label_225eb0;
        case 0x225eb4u: goto label_225eb4;
        case 0x225eb8u: goto label_225eb8;
        case 0x225ebcu: goto label_225ebc;
        case 0x225ec0u: goto label_225ec0;
        case 0x225ec4u: goto label_225ec4;
        case 0x225ec8u: goto label_225ec8;
        case 0x225eccu: goto label_225ecc;
        case 0x225ed0u: goto label_225ed0;
        case 0x225ed4u: goto label_225ed4;
        case 0x225ed8u: goto label_225ed8;
        case 0x225edcu: goto label_225edc;
        case 0x225ee0u: goto label_225ee0;
        case 0x225ee4u: goto label_225ee4;
        case 0x225ee8u: goto label_225ee8;
        case 0x225eecu: goto label_225eec;
        case 0x225ef0u: goto label_225ef0;
        case 0x225ef4u: goto label_225ef4;
        case 0x225ef8u: goto label_225ef8;
        case 0x225efcu: goto label_225efc;
        case 0x225f00u: goto label_225f00;
        case 0x225f04u: goto label_225f04;
        case 0x225f08u: goto label_225f08;
        case 0x225f0cu: goto label_225f0c;
        case 0x225f10u: goto label_225f10;
        case 0x225f14u: goto label_225f14;
        case 0x225f18u: goto label_225f18;
        case 0x225f1cu: goto label_225f1c;
        case 0x225f20u: goto label_225f20;
        case 0x225f24u: goto label_225f24;
        case 0x225f28u: goto label_225f28;
        case 0x225f2cu: goto label_225f2c;
        case 0x225f30u: goto label_225f30;
        case 0x225f34u: goto label_225f34;
        case 0x225f38u: goto label_225f38;
        case 0x225f3cu: goto label_225f3c;
        case 0x225f40u: goto label_225f40;
        case 0x225f44u: goto label_225f44;
        case 0x225f48u: goto label_225f48;
        case 0x225f4cu: goto label_225f4c;
        case 0x225f50u: goto label_225f50;
        case 0x225f54u: goto label_225f54;
        case 0x225f58u: goto label_225f58;
        case 0x225f5cu: goto label_225f5c;
        case 0x225f60u: goto label_225f60;
        case 0x225f64u: goto label_225f64;
        case 0x225f68u: goto label_225f68;
        case 0x225f6cu: goto label_225f6c;
        case 0x225f70u: goto label_225f70;
        case 0x225f74u: goto label_225f74;
        case 0x225f78u: goto label_225f78;
        case 0x225f7cu: goto label_225f7c;
        case 0x225f80u: goto label_225f80;
        case 0x225f84u: goto label_225f84;
        case 0x225f88u: goto label_225f88;
        case 0x225f8cu: goto label_225f8c;
        case 0x225f90u: goto label_225f90;
        case 0x225f94u: goto label_225f94;
        case 0x225f98u: goto label_225f98;
        case 0x225f9cu: goto label_225f9c;
        case 0x225fa0u: goto label_225fa0;
        case 0x225fa4u: goto label_225fa4;
        case 0x225fa8u: goto label_225fa8;
        case 0x225facu: goto label_225fac;
        case 0x225fb0u: goto label_225fb0;
        case 0x225fb4u: goto label_225fb4;
        case 0x225fb8u: goto label_225fb8;
        case 0x225fbcu: goto label_225fbc;
        case 0x225fc0u: goto label_225fc0;
        case 0x225fc4u: goto label_225fc4;
        case 0x225fc8u: goto label_225fc8;
        case 0x225fccu: goto label_225fcc;
        case 0x225fd0u: goto label_225fd0;
        case 0x225fd4u: goto label_225fd4;
        case 0x225fd8u: goto label_225fd8;
        case 0x225fdcu: goto label_225fdc;
        case 0x225fe0u: goto label_225fe0;
        case 0x225fe4u: goto label_225fe4;
        case 0x225fe8u: goto label_225fe8;
        case 0x225fecu: goto label_225fec;
        case 0x225ff0u: goto label_225ff0;
        case 0x225ff4u: goto label_225ff4;
        case 0x225ff8u: goto label_225ff8;
        case 0x225ffcu: goto label_225ffc;
        case 0x226000u: goto label_226000;
        case 0x226004u: goto label_226004;
        case 0x226008u: goto label_226008;
        case 0x22600cu: goto label_22600c;
        case 0x226010u: goto label_226010;
        case 0x226014u: goto label_226014;
        case 0x226018u: goto label_226018;
        case 0x22601cu: goto label_22601c;
        case 0x226020u: goto label_226020;
        case 0x226024u: goto label_226024;
        case 0x226028u: goto label_226028;
        case 0x22602cu: goto label_22602c;
        case 0x226030u: goto label_226030;
        case 0x226034u: goto label_226034;
        case 0x226038u: goto label_226038;
        case 0x22603cu: goto label_22603c;
        case 0x226040u: goto label_226040;
        case 0x226044u: goto label_226044;
        case 0x226048u: goto label_226048;
        case 0x22604cu: goto label_22604c;
        case 0x226050u: goto label_226050;
        case 0x226054u: goto label_226054;
        case 0x226058u: goto label_226058;
        case 0x22605cu: goto label_22605c;
        case 0x226060u: goto label_226060;
        case 0x226064u: goto label_226064;
        case 0x226068u: goto label_226068;
        case 0x22606cu: goto label_22606c;
        case 0x226070u: goto label_226070;
        case 0x226074u: goto label_226074;
        case 0x226078u: goto label_226078;
        case 0x22607cu: goto label_22607c;
        case 0x226080u: goto label_226080;
        case 0x226084u: goto label_226084;
        case 0x226088u: goto label_226088;
        case 0x22608cu: goto label_22608c;
        case 0x226090u: goto label_226090;
        case 0x226094u: goto label_226094;
        case 0x226098u: goto label_226098;
        case 0x22609cu: goto label_22609c;
        case 0x2260a0u: goto label_2260a0;
        case 0x2260a4u: goto label_2260a4;
        case 0x2260a8u: goto label_2260a8;
        case 0x2260acu: goto label_2260ac;
        case 0x2260b0u: goto label_2260b0;
        case 0x2260b4u: goto label_2260b4;
        case 0x2260b8u: goto label_2260b8;
        case 0x2260bcu: goto label_2260bc;
        case 0x2260c0u: goto label_2260c0;
        case 0x2260c4u: goto label_2260c4;
        case 0x2260c8u: goto label_2260c8;
        case 0x2260ccu: goto label_2260cc;
        case 0x2260d0u: goto label_2260d0;
        case 0x2260d4u: goto label_2260d4;
        case 0x2260d8u: goto label_2260d8;
        case 0x2260dcu: goto label_2260dc;
        case 0x2260e0u: goto label_2260e0;
        case 0x2260e4u: goto label_2260e4;
        case 0x2260e8u: goto label_2260e8;
        case 0x2260ecu: goto label_2260ec;
        case 0x2260f0u: goto label_2260f0;
        case 0x2260f4u: goto label_2260f4;
        case 0x2260f8u: goto label_2260f8;
        case 0x2260fcu: goto label_2260fc;
        case 0x226100u: goto label_226100;
        case 0x226104u: goto label_226104;
        case 0x226108u: goto label_226108;
        case 0x22610cu: goto label_22610c;
        case 0x226110u: goto label_226110;
        case 0x226114u: goto label_226114;
        case 0x226118u: goto label_226118;
        case 0x22611cu: goto label_22611c;
        case 0x226120u: goto label_226120;
        case 0x226124u: goto label_226124;
        case 0x226128u: goto label_226128;
        case 0x22612cu: goto label_22612c;
        case 0x226130u: goto label_226130;
        case 0x226134u: goto label_226134;
        case 0x226138u: goto label_226138;
        case 0x22613cu: goto label_22613c;
        case 0x226140u: goto label_226140;
        case 0x226144u: goto label_226144;
        case 0x226148u: goto label_226148;
        case 0x22614cu: goto label_22614c;
        case 0x226150u: goto label_226150;
        case 0x226154u: goto label_226154;
        case 0x226158u: goto label_226158;
        case 0x22615cu: goto label_22615c;
        case 0x226160u: goto label_226160;
        case 0x226164u: goto label_226164;
        case 0x226168u: goto label_226168;
        case 0x22616cu: goto label_22616c;
        case 0x226170u: goto label_226170;
        case 0x226174u: goto label_226174;
        case 0x226178u: goto label_226178;
        case 0x22617cu: goto label_22617c;
        case 0x226180u: goto label_226180;
        case 0x226184u: goto label_226184;
        case 0x226188u: goto label_226188;
        case 0x22618cu: goto label_22618c;
        case 0x226190u: goto label_226190;
        case 0x226194u: goto label_226194;
        case 0x226198u: goto label_226198;
        case 0x22619cu: goto label_22619c;
        case 0x2261a0u: goto label_2261a0;
        case 0x2261a4u: goto label_2261a4;
        case 0x2261a8u: goto label_2261a8;
        case 0x2261acu: goto label_2261ac;
        case 0x2261b0u: goto label_2261b0;
        case 0x2261b4u: goto label_2261b4;
        case 0x2261b8u: goto label_2261b8;
        case 0x2261bcu: goto label_2261bc;
        case 0x2261c0u: goto label_2261c0;
        case 0x2261c4u: goto label_2261c4;
        case 0x2261c8u: goto label_2261c8;
        case 0x2261ccu: goto label_2261cc;
        case 0x2261d0u: goto label_2261d0;
        case 0x2261d4u: goto label_2261d4;
        case 0x2261d8u: goto label_2261d8;
        case 0x2261dcu: goto label_2261dc;
        case 0x2261e0u: goto label_2261e0;
        case 0x2261e4u: goto label_2261e4;
        case 0x2261e8u: goto label_2261e8;
        case 0x2261ecu: goto label_2261ec;
        case 0x2261f0u: goto label_2261f0;
        case 0x2261f4u: goto label_2261f4;
        case 0x2261f8u: goto label_2261f8;
        case 0x2261fcu: goto label_2261fc;
        case 0x226200u: goto label_226200;
        case 0x226204u: goto label_226204;
        case 0x226208u: goto label_226208;
        case 0x22620cu: goto label_22620c;
        case 0x226210u: goto label_226210;
        case 0x226214u: goto label_226214;
        case 0x226218u: goto label_226218;
        case 0x22621cu: goto label_22621c;
        case 0x226220u: goto label_226220;
        case 0x226224u: goto label_226224;
        case 0x226228u: goto label_226228;
        case 0x22622cu: goto label_22622c;
        case 0x226230u: goto label_226230;
        case 0x226234u: goto label_226234;
        case 0x226238u: goto label_226238;
        case 0x22623cu: goto label_22623c;
        case 0x226240u: goto label_226240;
        case 0x226244u: goto label_226244;
        case 0x226248u: goto label_226248;
        case 0x22624cu: goto label_22624c;
        case 0x226250u: goto label_226250;
        case 0x226254u: goto label_226254;
        case 0x226258u: goto label_226258;
        case 0x22625cu: goto label_22625c;
        case 0x226260u: goto label_226260;
        case 0x226264u: goto label_226264;
        case 0x226268u: goto label_226268;
        case 0x22626cu: goto label_22626c;
        case 0x226270u: goto label_226270;
        case 0x226274u: goto label_226274;
        case 0x226278u: goto label_226278;
        case 0x22627cu: goto label_22627c;
        case 0x226280u: goto label_226280;
        case 0x226284u: goto label_226284;
        case 0x226288u: goto label_226288;
        case 0x22628cu: goto label_22628c;
        case 0x226290u: goto label_226290;
        case 0x226294u: goto label_226294;
        case 0x226298u: goto label_226298;
        case 0x22629cu: goto label_22629c;
        case 0x2262a0u: goto label_2262a0;
        case 0x2262a4u: goto label_2262a4;
        case 0x2262a8u: goto label_2262a8;
        case 0x2262acu: goto label_2262ac;
        case 0x2262b0u: goto label_2262b0;
        case 0x2262b4u: goto label_2262b4;
        case 0x2262b8u: goto label_2262b8;
        case 0x2262bcu: goto label_2262bc;
        case 0x2262c0u: goto label_2262c0;
        case 0x2262c4u: goto label_2262c4;
        case 0x2262c8u: goto label_2262c8;
        case 0x2262ccu: goto label_2262cc;
        case 0x2262d0u: goto label_2262d0;
        case 0x2262d4u: goto label_2262d4;
        case 0x2262d8u: goto label_2262d8;
        case 0x2262dcu: goto label_2262dc;
        case 0x2262e0u: goto label_2262e0;
        case 0x2262e4u: goto label_2262e4;
        case 0x2262e8u: goto label_2262e8;
        case 0x2262ecu: goto label_2262ec;
        case 0x2262f0u: goto label_2262f0;
        case 0x2262f4u: goto label_2262f4;
        case 0x2262f8u: goto label_2262f8;
        case 0x2262fcu: goto label_2262fc;
        case 0x226300u: goto label_226300;
        case 0x226304u: goto label_226304;
        case 0x226308u: goto label_226308;
        case 0x22630cu: goto label_22630c;
        case 0x226310u: goto label_226310;
        case 0x226314u: goto label_226314;
        case 0x226318u: goto label_226318;
        case 0x22631cu: goto label_22631c;
        case 0x226320u: goto label_226320;
        case 0x226324u: goto label_226324;
        case 0x226328u: goto label_226328;
        case 0x22632cu: goto label_22632c;
        case 0x226330u: goto label_226330;
        case 0x226334u: goto label_226334;
        case 0x226338u: goto label_226338;
        case 0x22633cu: goto label_22633c;
        case 0x226340u: goto label_226340;
        case 0x226344u: goto label_226344;
        case 0x226348u: goto label_226348;
        case 0x22634cu: goto label_22634c;
        case 0x226350u: goto label_226350;
        case 0x226354u: goto label_226354;
        case 0x226358u: goto label_226358;
        case 0x22635cu: goto label_22635c;
        case 0x226360u: goto label_226360;
        case 0x226364u: goto label_226364;
        case 0x226368u: goto label_226368;
        case 0x22636cu: goto label_22636c;
        case 0x226370u: goto label_226370;
        case 0x226374u: goto label_226374;
        case 0x226378u: goto label_226378;
        case 0x22637cu: goto label_22637c;
        case 0x226380u: goto label_226380;
        case 0x226384u: goto label_226384;
        case 0x226388u: goto label_226388;
        case 0x22638cu: goto label_22638c;
        case 0x226390u: goto label_226390;
        case 0x226394u: goto label_226394;
        case 0x226398u: goto label_226398;
        case 0x22639cu: goto label_22639c;
        case 0x2263a0u: goto label_2263a0;
        case 0x2263a4u: goto label_2263a4;
        case 0x2263a8u: goto label_2263a8;
        case 0x2263acu: goto label_2263ac;
        case 0x2263b0u: goto label_2263b0;
        case 0x2263b4u: goto label_2263b4;
        case 0x2263b8u: goto label_2263b8;
        case 0x2263bcu: goto label_2263bc;
        case 0x2263c0u: goto label_2263c0;
        case 0x2263c4u: goto label_2263c4;
        case 0x2263c8u: goto label_2263c8;
        case 0x2263ccu: goto label_2263cc;
        case 0x2263d0u: goto label_2263d0;
        case 0x2263d4u: goto label_2263d4;
        case 0x2263d8u: goto label_2263d8;
        case 0x2263dcu: goto label_2263dc;
        case 0x2263e0u: goto label_2263e0;
        case 0x2263e4u: goto label_2263e4;
        case 0x2263e8u: goto label_2263e8;
        case 0x2263ecu: goto label_2263ec;
        case 0x2263f0u: goto label_2263f0;
        case 0x2263f4u: goto label_2263f4;
        case 0x2263f8u: goto label_2263f8;
        case 0x2263fcu: goto label_2263fc;
        case 0x226400u: goto label_226400;
        case 0x226404u: goto label_226404;
        case 0x226408u: goto label_226408;
        case 0x22640cu: goto label_22640c;
        case 0x226410u: goto label_226410;
        case 0x226414u: goto label_226414;
        case 0x226418u: goto label_226418;
        case 0x22641cu: goto label_22641c;
        case 0x226420u: goto label_226420;
        case 0x226424u: goto label_226424;
        case 0x226428u: goto label_226428;
        case 0x22642cu: goto label_22642c;
        case 0x226430u: goto label_226430;
        case 0x226434u: goto label_226434;
        case 0x226438u: goto label_226438;
        case 0x22643cu: goto label_22643c;
        case 0x226440u: goto label_226440;
        case 0x226444u: goto label_226444;
        case 0x226448u: goto label_226448;
        case 0x22644cu: goto label_22644c;
        case 0x226450u: goto label_226450;
        case 0x226454u: goto label_226454;
        case 0x226458u: goto label_226458;
        case 0x22645cu: goto label_22645c;
        case 0x226460u: goto label_226460;
        case 0x226464u: goto label_226464;
        case 0x226468u: goto label_226468;
        case 0x22646cu: goto label_22646c;
        case 0x226470u: goto label_226470;
        case 0x226474u: goto label_226474;
        case 0x226478u: goto label_226478;
        case 0x22647cu: goto label_22647c;
        case 0x226480u: goto label_226480;
        case 0x226484u: goto label_226484;
        case 0x226488u: goto label_226488;
        case 0x22648cu: goto label_22648c;
        case 0x226490u: goto label_226490;
        case 0x226494u: goto label_226494;
        case 0x226498u: goto label_226498;
        case 0x22649cu: goto label_22649c;
        case 0x2264a0u: goto label_2264a0;
        case 0x2264a4u: goto label_2264a4;
        case 0x2264a8u: goto label_2264a8;
        case 0x2264acu: goto label_2264ac;
        case 0x2264b0u: goto label_2264b0;
        case 0x2264b4u: goto label_2264b4;
        case 0x2264b8u: goto label_2264b8;
        case 0x2264bcu: goto label_2264bc;
        case 0x2264c0u: goto label_2264c0;
        case 0x2264c4u: goto label_2264c4;
        case 0x2264c8u: goto label_2264c8;
        case 0x2264ccu: goto label_2264cc;
        case 0x2264d0u: goto label_2264d0;
        case 0x2264d4u: goto label_2264d4;
        case 0x2264d8u: goto label_2264d8;
        case 0x2264dcu: goto label_2264dc;
        case 0x2264e0u: goto label_2264e0;
        case 0x2264e4u: goto label_2264e4;
        case 0x2264e8u: goto label_2264e8;
        case 0x2264ecu: goto label_2264ec;
        case 0x2264f0u: goto label_2264f0;
        case 0x2264f4u: goto label_2264f4;
        case 0x2264f8u: goto label_2264f8;
        case 0x2264fcu: goto label_2264fc;
        case 0x226500u: goto label_226500;
        case 0x226504u: goto label_226504;
        case 0x226508u: goto label_226508;
        case 0x22650cu: goto label_22650c;
        case 0x226510u: goto label_226510;
        case 0x226514u: goto label_226514;
        case 0x226518u: goto label_226518;
        case 0x22651cu: goto label_22651c;
        case 0x226520u: goto label_226520;
        case 0x226524u: goto label_226524;
        case 0x226528u: goto label_226528;
        case 0x22652cu: goto label_22652c;
        case 0x226530u: goto label_226530;
        case 0x226534u: goto label_226534;
        case 0x226538u: goto label_226538;
        case 0x22653cu: goto label_22653c;
        case 0x226540u: goto label_226540;
        case 0x226544u: goto label_226544;
        case 0x226548u: goto label_226548;
        case 0x22654cu: goto label_22654c;
        case 0x226550u: goto label_226550;
        case 0x226554u: goto label_226554;
        case 0x226558u: goto label_226558;
        case 0x22655cu: goto label_22655c;
        case 0x226560u: goto label_226560;
        case 0x226564u: goto label_226564;
        case 0x226568u: goto label_226568;
        case 0x22656cu: goto label_22656c;
        case 0x226570u: goto label_226570;
        case 0x226574u: goto label_226574;
        case 0x226578u: goto label_226578;
        case 0x22657cu: goto label_22657c;
        case 0x226580u: goto label_226580;
        case 0x226584u: goto label_226584;
        case 0x226588u: goto label_226588;
        case 0x22658cu: goto label_22658c;
        case 0x226590u: goto label_226590;
        case 0x226594u: goto label_226594;
        case 0x226598u: goto label_226598;
        case 0x22659cu: goto label_22659c;
        case 0x2265a0u: goto label_2265a0;
        case 0x2265a4u: goto label_2265a4;
        case 0x2265a8u: goto label_2265a8;
        case 0x2265acu: goto label_2265ac;
        case 0x2265b0u: goto label_2265b0;
        case 0x2265b4u: goto label_2265b4;
        case 0x2265b8u: goto label_2265b8;
        case 0x2265bcu: goto label_2265bc;
        case 0x2265c0u: goto label_2265c0;
        case 0x2265c4u: goto label_2265c4;
        case 0x2265c8u: goto label_2265c8;
        case 0x2265ccu: goto label_2265cc;
        case 0x2265d0u: goto label_2265d0;
        case 0x2265d4u: goto label_2265d4;
        case 0x2265d8u: goto label_2265d8;
        case 0x2265dcu: goto label_2265dc;
        case 0x2265e0u: goto label_2265e0;
        case 0x2265e4u: goto label_2265e4;
        case 0x2265e8u: goto label_2265e8;
        case 0x2265ecu: goto label_2265ec;
        case 0x2265f0u: goto label_2265f0;
        case 0x2265f4u: goto label_2265f4;
        case 0x2265f8u: goto label_2265f8;
        case 0x2265fcu: goto label_2265fc;
        case 0x226600u: goto label_226600;
        case 0x226604u: goto label_226604;
        case 0x226608u: goto label_226608;
        case 0x22660cu: goto label_22660c;
        case 0x226610u: goto label_226610;
        case 0x226614u: goto label_226614;
        case 0x226618u: goto label_226618;
        case 0x22661cu: goto label_22661c;
        case 0x226620u: goto label_226620;
        case 0x226624u: goto label_226624;
        case 0x226628u: goto label_226628;
        case 0x22662cu: goto label_22662c;
        case 0x226630u: goto label_226630;
        case 0x226634u: goto label_226634;
        case 0x226638u: goto label_226638;
        case 0x22663cu: goto label_22663c;
        case 0x226640u: goto label_226640;
        case 0x226644u: goto label_226644;
        case 0x226648u: goto label_226648;
        case 0x22664cu: goto label_22664c;
        case 0x226650u: goto label_226650;
        case 0x226654u: goto label_226654;
        case 0x226658u: goto label_226658;
        case 0x22665cu: goto label_22665c;
        case 0x226660u: goto label_226660;
        case 0x226664u: goto label_226664;
        case 0x226668u: goto label_226668;
        case 0x22666cu: goto label_22666c;
        case 0x226670u: goto label_226670;
        case 0x226674u: goto label_226674;
        case 0x226678u: goto label_226678;
        case 0x22667cu: goto label_22667c;
        case 0x226680u: goto label_226680;
        case 0x226684u: goto label_226684;
        case 0x226688u: goto label_226688;
        case 0x22668cu: goto label_22668c;
        case 0x226690u: goto label_226690;
        case 0x226694u: goto label_226694;
        case 0x226698u: goto label_226698;
        case 0x22669cu: goto label_22669c;
        case 0x2266a0u: goto label_2266a0;
        case 0x2266a4u: goto label_2266a4;
        case 0x2266a8u: goto label_2266a8;
        case 0x2266acu: goto label_2266ac;
        case 0x2266b0u: goto label_2266b0;
        case 0x2266b4u: goto label_2266b4;
        case 0x2266b8u: goto label_2266b8;
        case 0x2266bcu: goto label_2266bc;
        case 0x2266c0u: goto label_2266c0;
        case 0x2266c4u: goto label_2266c4;
        case 0x2266c8u: goto label_2266c8;
        case 0x2266ccu: goto label_2266cc;
        case 0x2266d0u: goto label_2266d0;
        case 0x2266d4u: goto label_2266d4;
        case 0x2266d8u: goto label_2266d8;
        case 0x2266dcu: goto label_2266dc;
        case 0x2266e0u: goto label_2266e0;
        case 0x2266e4u: goto label_2266e4;
        case 0x2266e8u: goto label_2266e8;
        case 0x2266ecu: goto label_2266ec;
        case 0x2266f0u: goto label_2266f0;
        case 0x2266f4u: goto label_2266f4;
        case 0x2266f8u: goto label_2266f8;
        case 0x2266fcu: goto label_2266fc;
        case 0x226700u: goto label_226700;
        case 0x226704u: goto label_226704;
        case 0x226708u: goto label_226708;
        case 0x22670cu: goto label_22670c;
        case 0x226710u: goto label_226710;
        case 0x226714u: goto label_226714;
        case 0x226718u: goto label_226718;
        case 0x22671cu: goto label_22671c;
        case 0x226720u: goto label_226720;
        case 0x226724u: goto label_226724;
        case 0x226728u: goto label_226728;
        case 0x22672cu: goto label_22672c;
        case 0x226730u: goto label_226730;
        case 0x226734u: goto label_226734;
        case 0x226738u: goto label_226738;
        case 0x22673cu: goto label_22673c;
        case 0x226740u: goto label_226740;
        case 0x226744u: goto label_226744;
        case 0x226748u: goto label_226748;
        case 0x22674cu: goto label_22674c;
        case 0x226750u: goto label_226750;
        case 0x226754u: goto label_226754;
        case 0x226758u: goto label_226758;
        case 0x22675cu: goto label_22675c;
        case 0x226760u: goto label_226760;
        case 0x226764u: goto label_226764;
        case 0x226768u: goto label_226768;
        case 0x22676cu: goto label_22676c;
        case 0x226770u: goto label_226770;
        case 0x226774u: goto label_226774;
        case 0x226778u: goto label_226778;
        case 0x22677cu: goto label_22677c;
        case 0x226780u: goto label_226780;
        case 0x226784u: goto label_226784;
        case 0x226788u: goto label_226788;
        case 0x22678cu: goto label_22678c;
        case 0x226790u: goto label_226790;
        case 0x226794u: goto label_226794;
        case 0x226798u: goto label_226798;
        case 0x22679cu: goto label_22679c;
        case 0x2267a0u: goto label_2267a0;
        case 0x2267a4u: goto label_2267a4;
        case 0x2267a8u: goto label_2267a8;
        case 0x2267acu: goto label_2267ac;
        case 0x2267b0u: goto label_2267b0;
        case 0x2267b4u: goto label_2267b4;
        case 0x2267b8u: goto label_2267b8;
        case 0x2267bcu: goto label_2267bc;
        case 0x2267c0u: goto label_2267c0;
        case 0x2267c4u: goto label_2267c4;
        case 0x2267c8u: goto label_2267c8;
        case 0x2267ccu: goto label_2267cc;
        case 0x2267d0u: goto label_2267d0;
        case 0x2267d4u: goto label_2267d4;
        case 0x2267d8u: goto label_2267d8;
        case 0x2267dcu: goto label_2267dc;
        case 0x2267e0u: goto label_2267e0;
        case 0x2267e4u: goto label_2267e4;
        case 0x2267e8u: goto label_2267e8;
        case 0x2267ecu: goto label_2267ec;
        case 0x2267f0u: goto label_2267f0;
        case 0x2267f4u: goto label_2267f4;
        case 0x2267f8u: goto label_2267f8;
        case 0x2267fcu: goto label_2267fc;
        case 0x226800u: goto label_226800;
        case 0x226804u: goto label_226804;
        case 0x226808u: goto label_226808;
        case 0x22680cu: goto label_22680c;
        case 0x226810u: goto label_226810;
        case 0x226814u: goto label_226814;
        case 0x226818u: goto label_226818;
        case 0x22681cu: goto label_22681c;
        case 0x226820u: goto label_226820;
        case 0x226824u: goto label_226824;
        case 0x226828u: goto label_226828;
        case 0x22682cu: goto label_22682c;
        case 0x226830u: goto label_226830;
        case 0x226834u: goto label_226834;
        case 0x226838u: goto label_226838;
        case 0x22683cu: goto label_22683c;
        case 0x226840u: goto label_226840;
        case 0x226844u: goto label_226844;
        case 0x226848u: goto label_226848;
        case 0x22684cu: goto label_22684c;
        case 0x226850u: goto label_226850;
        case 0x226854u: goto label_226854;
        case 0x226858u: goto label_226858;
        case 0x22685cu: goto label_22685c;
        case 0x226860u: goto label_226860;
        case 0x226864u: goto label_226864;
        case 0x226868u: goto label_226868;
        case 0x22686cu: goto label_22686c;
        case 0x226870u: goto label_226870;
        case 0x226874u: goto label_226874;
        case 0x226878u: goto label_226878;
        case 0x22687cu: goto label_22687c;
        case 0x226880u: goto label_226880;
        case 0x226884u: goto label_226884;
        case 0x226888u: goto label_226888;
        case 0x22688cu: goto label_22688c;
        case 0x226890u: goto label_226890;
        case 0x226894u: goto label_226894;
        case 0x226898u: goto label_226898;
        case 0x22689cu: goto label_22689c;
        case 0x2268a0u: goto label_2268a0;
        case 0x2268a4u: goto label_2268a4;
        case 0x2268a8u: goto label_2268a8;
        case 0x2268acu: goto label_2268ac;
        case 0x2268b0u: goto label_2268b0;
        case 0x2268b4u: goto label_2268b4;
        case 0x2268b8u: goto label_2268b8;
        case 0x2268bcu: goto label_2268bc;
        case 0x2268c0u: goto label_2268c0;
        case 0x2268c4u: goto label_2268c4;
        case 0x2268c8u: goto label_2268c8;
        case 0x2268ccu: goto label_2268cc;
        case 0x2268d0u: goto label_2268d0;
        case 0x2268d4u: goto label_2268d4;
        case 0x2268d8u: goto label_2268d8;
        case 0x2268dcu: goto label_2268dc;
        case 0x2268e0u: goto label_2268e0;
        case 0x2268e4u: goto label_2268e4;
        case 0x2268e8u: goto label_2268e8;
        case 0x2268ecu: goto label_2268ec;
        case 0x2268f0u: goto label_2268f0;
        case 0x2268f4u: goto label_2268f4;
        case 0x2268f8u: goto label_2268f8;
        case 0x2268fcu: goto label_2268fc;
        case 0x226900u: goto label_226900;
        case 0x226904u: goto label_226904;
        case 0x226908u: goto label_226908;
        case 0x22690cu: goto label_22690c;
        case 0x226910u: goto label_226910;
        case 0x226914u: goto label_226914;
        case 0x226918u: goto label_226918;
        case 0x22691cu: goto label_22691c;
        case 0x226920u: goto label_226920;
        case 0x226924u: goto label_226924;
        case 0x226928u: goto label_226928;
        case 0x22692cu: goto label_22692c;
        case 0x226930u: goto label_226930;
        case 0x226934u: goto label_226934;
        case 0x226938u: goto label_226938;
        case 0x22693cu: goto label_22693c;
        case 0x226940u: goto label_226940;
        case 0x226944u: goto label_226944;
        case 0x226948u: goto label_226948;
        case 0x22694cu: goto label_22694c;
        case 0x226950u: goto label_226950;
        case 0x226954u: goto label_226954;
        case 0x226958u: goto label_226958;
        case 0x22695cu: goto label_22695c;
        case 0x226960u: goto label_226960;
        case 0x226964u: goto label_226964;
        case 0x226968u: goto label_226968;
        case 0x22696cu: goto label_22696c;
        case 0x226970u: goto label_226970;
        case 0x226974u: goto label_226974;
        case 0x226978u: goto label_226978;
        case 0x22697cu: goto label_22697c;
        case 0x226980u: goto label_226980;
        case 0x226984u: goto label_226984;
        case 0x226988u: goto label_226988;
        case 0x22698cu: goto label_22698c;
        case 0x226990u: goto label_226990;
        case 0x226994u: goto label_226994;
        case 0x226998u: goto label_226998;
        case 0x22699cu: goto label_22699c;
        case 0x2269a0u: goto label_2269a0;
        case 0x2269a4u: goto label_2269a4;
        case 0x2269a8u: goto label_2269a8;
        case 0x2269acu: goto label_2269ac;
        case 0x2269b0u: goto label_2269b0;
        case 0x2269b4u: goto label_2269b4;
        case 0x2269b8u: goto label_2269b8;
        case 0x2269bcu: goto label_2269bc;
        case 0x2269c0u: goto label_2269c0;
        case 0x2269c4u: goto label_2269c4;
        case 0x2269c8u: goto label_2269c8;
        case 0x2269ccu: goto label_2269cc;
        case 0x2269d0u: goto label_2269d0;
        case 0x2269d4u: goto label_2269d4;
        case 0x2269d8u: goto label_2269d8;
        case 0x2269dcu: goto label_2269dc;
        case 0x2269e0u: goto label_2269e0;
        case 0x2269e4u: goto label_2269e4;
        case 0x2269e8u: goto label_2269e8;
        case 0x2269ecu: goto label_2269ec;
        case 0x2269f0u: goto label_2269f0;
        case 0x2269f4u: goto label_2269f4;
        case 0x2269f8u: goto label_2269f8;
        case 0x2269fcu: goto label_2269fc;
        case 0x226a00u: goto label_226a00;
        case 0x226a04u: goto label_226a04;
        case 0x226a08u: goto label_226a08;
        case 0x226a0cu: goto label_226a0c;
        case 0x226a10u: goto label_226a10;
        case 0x226a14u: goto label_226a14;
        case 0x226a18u: goto label_226a18;
        case 0x226a1cu: goto label_226a1c;
        case 0x226a20u: goto label_226a20;
        case 0x226a24u: goto label_226a24;
        case 0x226a28u: goto label_226a28;
        case 0x226a2cu: goto label_226a2c;
        case 0x226a30u: goto label_226a30;
        case 0x226a34u: goto label_226a34;
        case 0x226a38u: goto label_226a38;
        case 0x226a3cu: goto label_226a3c;
        case 0x226a40u: goto label_226a40;
        case 0x226a44u: goto label_226a44;
        case 0x226a48u: goto label_226a48;
        case 0x226a4cu: goto label_226a4c;
        case 0x226a50u: goto label_226a50;
        case 0x226a54u: goto label_226a54;
        case 0x226a58u: goto label_226a58;
        case 0x226a5cu: goto label_226a5c;
        case 0x226a60u: goto label_226a60;
        case 0x226a64u: goto label_226a64;
        case 0x226a68u: goto label_226a68;
        case 0x226a6cu: goto label_226a6c;
        case 0x226a70u: goto label_226a70;
        case 0x226a74u: goto label_226a74;
        case 0x226a78u: goto label_226a78;
        case 0x226a7cu: goto label_226a7c;
        case 0x226a80u: goto label_226a80;
        case 0x226a84u: goto label_226a84;
        case 0x226a88u: goto label_226a88;
        case 0x226a8cu: goto label_226a8c;
        case 0x226a90u: goto label_226a90;
        case 0x226a94u: goto label_226a94;
        case 0x226a98u: goto label_226a98;
        case 0x226a9cu: goto label_226a9c;
        case 0x226aa0u: goto label_226aa0;
        case 0x226aa4u: goto label_226aa4;
        case 0x226aa8u: goto label_226aa8;
        case 0x226aacu: goto label_226aac;
        case 0x226ab0u: goto label_226ab0;
        case 0x226ab4u: goto label_226ab4;
        case 0x226ab8u: goto label_226ab8;
        case 0x226abcu: goto label_226abc;
        case 0x226ac0u: goto label_226ac0;
        case 0x226ac4u: goto label_226ac4;
        case 0x226ac8u: goto label_226ac8;
        case 0x226accu: goto label_226acc;
        case 0x226ad0u: goto label_226ad0;
        case 0x226ad4u: goto label_226ad4;
        case 0x226ad8u: goto label_226ad8;
        case 0x226adcu: goto label_226adc;
        case 0x226ae0u: goto label_226ae0;
        case 0x226ae4u: goto label_226ae4;
        case 0x226ae8u: goto label_226ae8;
        case 0x226aecu: goto label_226aec;
        case 0x226af0u: goto label_226af0;
        case 0x226af4u: goto label_226af4;
        case 0x226af8u: goto label_226af8;
        case 0x226afcu: goto label_226afc;
        case 0x226b00u: goto label_226b00;
        case 0x226b04u: goto label_226b04;
        case 0x226b08u: goto label_226b08;
        case 0x226b0cu: goto label_226b0c;
        case 0x226b10u: goto label_226b10;
        case 0x226b14u: goto label_226b14;
        case 0x226b18u: goto label_226b18;
        case 0x226b1cu: goto label_226b1c;
        case 0x226b20u: goto label_226b20;
        case 0x226b24u: goto label_226b24;
        case 0x226b28u: goto label_226b28;
        case 0x226b2cu: goto label_226b2c;
        case 0x226b30u: goto label_226b30;
        case 0x226b34u: goto label_226b34;
        case 0x226b38u: goto label_226b38;
        case 0x226b3cu: goto label_226b3c;
        case 0x226b40u: goto label_226b40;
        case 0x226b44u: goto label_226b44;
        case 0x226b48u: goto label_226b48;
        case 0x226b4cu: goto label_226b4c;
        case 0x226b50u: goto label_226b50;
        case 0x226b54u: goto label_226b54;
        case 0x226b58u: goto label_226b58;
        case 0x226b5cu: goto label_226b5c;
        case 0x226b60u: goto label_226b60;
        case 0x226b64u: goto label_226b64;
        case 0x226b68u: goto label_226b68;
        case 0x226b6cu: goto label_226b6c;
        case 0x226b70u: goto label_226b70;
        case 0x226b74u: goto label_226b74;
        case 0x226b78u: goto label_226b78;
        case 0x226b7cu: goto label_226b7c;
        case 0x226b80u: goto label_226b80;
        case 0x226b84u: goto label_226b84;
        case 0x226b88u: goto label_226b88;
        case 0x226b8cu: goto label_226b8c;
        case 0x226b90u: goto label_226b90;
        case 0x226b94u: goto label_226b94;
        case 0x226b98u: goto label_226b98;
        case 0x226b9cu: goto label_226b9c;
        case 0x226ba0u: goto label_226ba0;
        case 0x226ba4u: goto label_226ba4;
        case 0x226ba8u: goto label_226ba8;
        case 0x226bacu: goto label_226bac;
        case 0x226bb0u: goto label_226bb0;
        case 0x226bb4u: goto label_226bb4;
        case 0x226bb8u: goto label_226bb8;
        case 0x226bbcu: goto label_226bbc;
        case 0x226bc0u: goto label_226bc0;
        case 0x226bc4u: goto label_226bc4;
        case 0x226bc8u: goto label_226bc8;
        case 0x226bccu: goto label_226bcc;
        case 0x226bd0u: goto label_226bd0;
        case 0x226bd4u: goto label_226bd4;
        case 0x226bd8u: goto label_226bd8;
        case 0x226bdcu: goto label_226bdc;
        case 0x226be0u: goto label_226be0;
        case 0x226be4u: goto label_226be4;
        case 0x226be8u: goto label_226be8;
        case 0x226becu: goto label_226bec;
        case 0x226bf0u: goto label_226bf0;
        case 0x226bf4u: goto label_226bf4;
        case 0x226bf8u: goto label_226bf8;
        case 0x226bfcu: goto label_226bfc;
        case 0x226c00u: goto label_226c00;
        case 0x226c04u: goto label_226c04;
        case 0x226c08u: goto label_226c08;
        case 0x226c0cu: goto label_226c0c;
        case 0x226c10u: goto label_226c10;
        case 0x226c14u: goto label_226c14;
        case 0x226c18u: goto label_226c18;
        case 0x226c1cu: goto label_226c1c;
        case 0x226c20u: goto label_226c20;
        case 0x226c24u: goto label_226c24;
        case 0x226c28u: goto label_226c28;
        case 0x226c2cu: goto label_226c2c;
        case 0x226c30u: goto label_226c30;
        case 0x226c34u: goto label_226c34;
        case 0x226c38u: goto label_226c38;
        case 0x226c3cu: goto label_226c3c;
        case 0x226c40u: goto label_226c40;
        case 0x226c44u: goto label_226c44;
        case 0x226c48u: goto label_226c48;
        case 0x226c4cu: goto label_226c4c;
        case 0x226c50u: goto label_226c50;
        case 0x226c54u: goto label_226c54;
        case 0x226c58u: goto label_226c58;
        case 0x226c5cu: goto label_226c5c;
        case 0x226c60u: goto label_226c60;
        case 0x226c64u: goto label_226c64;
        case 0x226c68u: goto label_226c68;
        case 0x226c6cu: goto label_226c6c;
        case 0x226c70u: goto label_226c70;
        case 0x226c74u: goto label_226c74;
        case 0x226c78u: goto label_226c78;
        case 0x226c7cu: goto label_226c7c;
        case 0x226c80u: goto label_226c80;
        case 0x226c84u: goto label_226c84;
        case 0x226c88u: goto label_226c88;
        case 0x226c8cu: goto label_226c8c;
        case 0x226c90u: goto label_226c90;
        case 0x226c94u: goto label_226c94;
        case 0x226c98u: goto label_226c98;
        case 0x226c9cu: goto label_226c9c;
        case 0x226ca0u: goto label_226ca0;
        case 0x226ca4u: goto label_226ca4;
        case 0x226ca8u: goto label_226ca8;
        case 0x226cacu: goto label_226cac;
        case 0x226cb0u: goto label_226cb0;
        case 0x226cb4u: goto label_226cb4;
        case 0x226cb8u: goto label_226cb8;
        case 0x226cbcu: goto label_226cbc;
        case 0x226cc0u: goto label_226cc0;
        case 0x226cc4u: goto label_226cc4;
        case 0x226cc8u: goto label_226cc8;
        case 0x226cccu: goto label_226ccc;
        case 0x226cd0u: goto label_226cd0;
        case 0x226cd4u: goto label_226cd4;
        case 0x226cd8u: goto label_226cd8;
        case 0x226cdcu: goto label_226cdc;
        case 0x226ce0u: goto label_226ce0;
        case 0x226ce4u: goto label_226ce4;
        case 0x226ce8u: goto label_226ce8;
        case 0x226cecu: goto label_226cec;
        case 0x226cf0u: goto label_226cf0;
        case 0x226cf4u: goto label_226cf4;
        case 0x226cf8u: goto label_226cf8;
        case 0x226cfcu: goto label_226cfc;
        case 0x226d00u: goto label_226d00;
        case 0x226d04u: goto label_226d04;
        case 0x226d08u: goto label_226d08;
        case 0x226d0cu: goto label_226d0c;
        case 0x226d10u: goto label_226d10;
        case 0x226d14u: goto label_226d14;
        case 0x226d18u: goto label_226d18;
        case 0x226d1cu: goto label_226d1c;
        case 0x226d20u: goto label_226d20;
        case 0x226d24u: goto label_226d24;
        case 0x226d28u: goto label_226d28;
        case 0x226d2cu: goto label_226d2c;
        case 0x226d30u: goto label_226d30;
        case 0x226d34u: goto label_226d34;
        case 0x226d38u: goto label_226d38;
        case 0x226d3cu: goto label_226d3c;
        case 0x226d40u: goto label_226d40;
        case 0x226d44u: goto label_226d44;
        case 0x226d48u: goto label_226d48;
        case 0x226d4cu: goto label_226d4c;
        case 0x226d50u: goto label_226d50;
        case 0x226d54u: goto label_226d54;
        case 0x226d58u: goto label_226d58;
        case 0x226d5cu: goto label_226d5c;
        case 0x226d60u: goto label_226d60;
        case 0x226d64u: goto label_226d64;
        case 0x226d68u: goto label_226d68;
        case 0x226d6cu: goto label_226d6c;
        case 0x226d70u: goto label_226d70;
        case 0x226d74u: goto label_226d74;
        case 0x226d78u: goto label_226d78;
        case 0x226d7cu: goto label_226d7c;
        case 0x226d80u: goto label_226d80;
        case 0x226d84u: goto label_226d84;
        case 0x226d88u: goto label_226d88;
        case 0x226d8cu: goto label_226d8c;
        case 0x226d90u: goto label_226d90;
        case 0x226d94u: goto label_226d94;
        case 0x226d98u: goto label_226d98;
        case 0x226d9cu: goto label_226d9c;
        case 0x226da0u: goto label_226da0;
        case 0x226da4u: goto label_226da4;
        case 0x226da8u: goto label_226da8;
        case 0x226dacu: goto label_226dac;
        case 0x226db0u: goto label_226db0;
        case 0x226db4u: goto label_226db4;
        case 0x226db8u: goto label_226db8;
        case 0x226dbcu: goto label_226dbc;
        case 0x226dc0u: goto label_226dc0;
        case 0x226dc4u: goto label_226dc4;
        case 0x226dc8u: goto label_226dc8;
        case 0x226dccu: goto label_226dcc;
        case 0x226dd0u: goto label_226dd0;
        case 0x226dd4u: goto label_226dd4;
        case 0x226dd8u: goto label_226dd8;
        case 0x226ddcu: goto label_226ddc;
        case 0x226de0u: goto label_226de0;
        case 0x226de4u: goto label_226de4;
        case 0x226de8u: goto label_226de8;
        case 0x226decu: goto label_226dec;
        case 0x226df0u: goto label_226df0;
        case 0x226df4u: goto label_226df4;
        case 0x226df8u: goto label_226df8;
        case 0x226dfcu: goto label_226dfc;
        case 0x226e00u: goto label_226e00;
        case 0x226e04u: goto label_226e04;
        case 0x226e08u: goto label_226e08;
        case 0x226e0cu: goto label_226e0c;
        case 0x226e10u: goto label_226e10;
        case 0x226e14u: goto label_226e14;
        case 0x226e18u: goto label_226e18;
        case 0x226e1cu: goto label_226e1c;
        case 0x226e20u: goto label_226e20;
        case 0x226e24u: goto label_226e24;
        case 0x226e28u: goto label_226e28;
        case 0x226e2cu: goto label_226e2c;
        case 0x226e30u: goto label_226e30;
        case 0x226e34u: goto label_226e34;
        case 0x226e38u: goto label_226e38;
        case 0x226e3cu: goto label_226e3c;
        case 0x226e40u: goto label_226e40;
        case 0x226e44u: goto label_226e44;
        case 0x226e48u: goto label_226e48;
        case 0x226e4cu: goto label_226e4c;
        case 0x226e50u: goto label_226e50;
        case 0x226e54u: goto label_226e54;
        case 0x226e58u: goto label_226e58;
        case 0x226e5cu: goto label_226e5c;
        case 0x226e60u: goto label_226e60;
        case 0x226e64u: goto label_226e64;
        case 0x226e68u: goto label_226e68;
        case 0x226e6cu: goto label_226e6c;
        case 0x226e70u: goto label_226e70;
        case 0x226e74u: goto label_226e74;
        case 0x226e78u: goto label_226e78;
        case 0x226e7cu: goto label_226e7c;
        case 0x226e80u: goto label_226e80;
        case 0x226e84u: goto label_226e84;
        case 0x226e88u: goto label_226e88;
        case 0x226e8cu: goto label_226e8c;
        case 0x226e90u: goto label_226e90;
        case 0x226e94u: goto label_226e94;
        case 0x226e98u: goto label_226e98;
        case 0x226e9cu: goto label_226e9c;
        case 0x226ea0u: goto label_226ea0;
        case 0x226ea4u: goto label_226ea4;
        case 0x226ea8u: goto label_226ea8;
        case 0x226eacu: goto label_226eac;
        default: break;
    }

    ctx->pc = 0x2247b0u;

label_2247b0:
    // 0x2247b0: 0x100000cf  b           . + 4 + (0xCF << 2)
label_2247b4:
    if (ctx->pc == 0x2247B4u) {
        ctx->pc = 0x2247B8u;
        goto label_2247b8;
    }
    ctx->pc = 0x2247B0u;
    {
        const bool branch_taken_0x2247b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2247b0) {
            ctx->pc = 0x224AF0u;
            goto label_224af0;
        }
    }
    ctx->pc = 0x2247B8u;
label_2247b8:
    // 0x2247b8: 0x0  nop
    ctx->pc = 0x2247b8u;
    // NOP
label_2247bc:
    // 0x2247bc: 0x4a000000  vaddx       $vf0, $vf0, $vf0x
    ctx->pc = 0x2247bcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, 0); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], res, _mm_castsi128_ps(mask)); }
label_2247c0:
    // 0x2247c0: 0x800a06bc  lb          $t2, 0x6BC($zero)
    ctx->pc = 0x2247c0u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x6BCu));
label_2247c4:
    // 0x2247c4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2247c4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2247c8:
    // 0x2247c8: 0x10015190  beq         $zero, $at, . + 4 + (0x5190 << 2)
label_2247cc:
    if (ctx->pc == 0x2247CCu) {
        ctx->pc = 0x2247CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2247C8u;
        // 0x2247cc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2247D0u;
        goto label_2247d0;
    }
    ctx->pc = 0x2247C8u;
    {
        const bool branch_taken_0x2247c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 1));
        ctx->pc = 0x2247CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2247C8u;
        // 0x2247cc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2247c8) {
            ctx->pc = 0x238E0Cu;
            return;
        }
    }
    ctx->pc = 0x2247D0u;
label_2247d0:
    // 0x2247d0: 0x1002081d  beq         $zero, $v0, . + 4 + (0x81D << 2)
label_2247d4:
    if (ctx->pc == 0x2247D4u) {
        ctx->pc = 0x2247D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2247D0u;
        // 0x2247d4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2247D8u;
        goto label_2247d8;
    }
    ctx->pc = 0x2247D0u;
    {
        const bool branch_taken_0x2247d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 2));
        ctx->pc = 0x2247D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2247D0u;
        // 0x2247d4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2247d0) {
            ctx->pc = 0x226848u;
            goto label_226848;
        }
    }
    ctx->pc = 0x2247D8u;
label_2247d8:
    // 0x2247d8: 0x804813fe  lb          $t0, 0x13FE($v0)
    ctx->pc = 0x2247d8u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5118)));
label_2247dc:
    // 0x2247dc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2247dcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2247e0:
    // 0x2247e0: 0x808913fe  lb          $t1, 0x13FE($a0)
    ctx->pc = 0x2247e0u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 5118)));
label_2247e4:
    // 0x2247e4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2247e4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2247e8:
    // 0x2247e8: 0x810213fe  lb          $v0, 0x13FE($t0)
    ctx->pc = 0x2247e8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 5118)));
label_2247ec:
    // 0x2247ec: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2247ecu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2247f0:
    // 0x2247f0: 0x10030000  beq         $zero, $v1, . + 4 + (0x0 << 2)
label_2247f4:
    if (ctx->pc == 0x2247F4u) {
        ctx->pc = 0x2247F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2247F0u;
        // 0x2247f4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2247F8u;
        goto label_2247f8;
    }
    ctx->pc = 0x2247F0u;
    {
        const bool branch_taken_0x2247f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 3));
        ctx->pc = 0x2247F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2247F0u;
        // 0x2247f4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2247f0) {
            ctx->pc = 0x2247F4u;
            goto label_2247f4;
        }
    }
    ctx->pc = 0x2247F8u;
label_2247f8:
    // 0x2247f8: 0x10040001  beq         $zero, $a0, . + 4 + (0x1 << 2)
label_2247fc:
    if (ctx->pc == 0x2247FCu) {
        ctx->pc = 0x2247FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2247F8u;
        // 0x2247fc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224800u;
        goto label_224800;
    }
    ctx->pc = 0x2247F8u;
    {
        const bool branch_taken_0x2247f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 4));
        ctx->pc = 0x2247FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2247F8u;
        // 0x2247fc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2247f8) {
            ctx->pc = 0x224800u;
            goto label_224800;
        }
    }
    ctx->pc = 0x224800u;
label_224800:
    // 0x224800: 0x5003100d  beql        $zero, $v1, . + 4 + (0x100D << 2)
label_224804:
    if (ctx->pc == 0x224804u) {
        ctx->pc = 0x224804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224800u;
        // 0x224804: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224808u;
        goto label_224808;
    }
    ctx->pc = 0x224800u;
    {
        const bool branch_taken_0x224800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 3));
        if (branch_taken_0x224800) {
            ctx->pc = 0x224804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224800u;
            // 0x224804: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228838u;
            return;
        }
    }
    ctx->pc = 0x224808u;
label_224808:
    // 0x224808: 0x10030002  beq         $zero, $v1, . + 4 + (0x2 << 2)
label_22480c:
    if (ctx->pc == 0x22480Cu) {
        ctx->pc = 0x22480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224808u;
        // 0x22480c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224810u;
        goto label_224810;
    }
    ctx->pc = 0x224808u;
    {
        const bool branch_taken_0x224808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 3));
        ctx->pc = 0x22480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224808u;
        // 0x22480c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224808) {
            ctx->pc = 0x224814u;
            goto label_224814;
        }
    }
    ctx->pc = 0x224810u;
label_224810:
    // 0x224810: 0x5004100f  beql        $zero, $a0, . + 4 + (0x100F << 2)
label_224814:
    if (ctx->pc == 0x224814u) {
        ctx->pc = 0x224814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224810u;
        // 0x224814: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224818u;
        goto label_224818;
    }
    ctx->pc = 0x224810u;
    {
        const bool branch_taken_0x224810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 4));
        if (branch_taken_0x224810) {
            ctx->pc = 0x224814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224810u;
            // 0x224814: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228850u;
            return;
        }
    }
    ctx->pc = 0x224818u;
label_224818:
    // 0x224818: 0x10040010  beq         $zero, $a0, . + 4 + (0x10 << 2)
label_22481c:
    if (ctx->pc == 0x22481Cu) {
        ctx->pc = 0x22481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224818u;
        // 0x22481c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224820u;
        goto label_224820;
    }
    ctx->pc = 0x224818u;
    {
        const bool branch_taken_0x224818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 4));
        ctx->pc = 0x22481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224818u;
        // 0x22481c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224818) {
            ctx->pc = 0x22485Cu;
            goto label_22485c;
        }
    }
    ctx->pc = 0x224820u;
label_224820:
    // 0x224820: 0x50031011  beql        $zero, $v1, . + 4 + (0x1011 << 2)
label_224824:
    if (ctx->pc == 0x224824u) {
        ctx->pc = 0x224824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224820u;
        // 0x224824: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224828u;
        goto label_224828;
    }
    ctx->pc = 0x224820u;
    {
        const bool branch_taken_0x224820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 3));
        if (branch_taken_0x224820) {
            ctx->pc = 0x224824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224820u;
            // 0x224824: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228868u;
            return;
        }
    }
    ctx->pc = 0x224828u;
label_224828:
    // 0x224828: 0x10030011  beq         $zero, $v1, . + 4 + (0x11 << 2)
label_22482c:
    if (ctx->pc == 0x22482Cu) {
        ctx->pc = 0x22482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224828u;
        // 0x22482c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224830u;
        goto label_224830;
    }
    ctx->pc = 0x224828u;
    {
        const bool branch_taken_0x224828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 3));
        ctx->pc = 0x22482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224828u;
        // 0x22482c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224828) {
            ctx->pc = 0x224870u;
            goto label_224870;
        }
    }
    ctx->pc = 0x224830u;
label_224830:
    // 0x224830: 0x50041017  beql        $zero, $a0, . + 4 + (0x1017 << 2)
label_224834:
    if (ctx->pc == 0x224834u) {
        ctx->pc = 0x224834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224830u;
        // 0x224834: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224838u;
        goto label_224838;
    }
    ctx->pc = 0x224830u;
    {
        const bool branch_taken_0x224830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 4));
        if (branch_taken_0x224830) {
            ctx->pc = 0x224834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224830u;
            // 0x224834: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228890u;
            return;
        }
    }
    ctx->pc = 0x224838u;
label_224838:
    // 0x224838: 0x10040012  beq         $zero, $a0, . + 4 + (0x12 << 2)
label_22483c:
    if (ctx->pc == 0x22483Cu) {
        ctx->pc = 0x22483Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224838u;
        // 0x22483c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224840u;
        goto label_224840;
    }
    ctx->pc = 0x224838u;
    {
        const bool branch_taken_0x224838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 4));
        ctx->pc = 0x22483Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224838u;
        // 0x22483c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224838) {
            ctx->pc = 0x224884u;
            goto label_224884;
        }
    }
    ctx->pc = 0x224840u;
label_224840:
    // 0x224840: 0x50031019  beql        $zero, $v1, . + 4 + (0x1019 << 2)
label_224844:
    if (ctx->pc == 0x224844u) {
        ctx->pc = 0x224844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224840u;
        // 0x224844: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224848u;
        goto label_224848;
    }
    ctx->pc = 0x224840u;
    {
        const bool branch_taken_0x224840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 3));
        if (branch_taken_0x224840) {
            ctx->pc = 0x224844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224840u;
            // 0x224844: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2288A8u;
            return;
        }
    }
    ctx->pc = 0x224848u;
label_224848:
    // 0x224848: 0x10030013  beq         $zero, $v1, . + 4 + (0x13 << 2)
label_22484c:
    if (ctx->pc == 0x22484Cu) {
        ctx->pc = 0x22484Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224848u;
        // 0x22484c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224850u;
        goto label_224850;
    }
    ctx->pc = 0x224848u;
    {
        const bool branch_taken_0x224848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 3));
        ctx->pc = 0x22484Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224848u;
        // 0x22484c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224848) {
            ctx->pc = 0x224898u;
            goto label_224898;
        }
    }
    ctx->pc = 0x224850u;
label_224850:
    // 0x224850: 0x5004101b  beql        $zero, $a0, . + 4 + (0x101B << 2)
label_224854:
    if (ctx->pc == 0x224854u) {
        ctx->pc = 0x224854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224850u;
        // 0x224854: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224858u;
        goto label_224858;
    }
    ctx->pc = 0x224850u;
    {
        const bool branch_taken_0x224850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 4));
        if (branch_taken_0x224850) {
            ctx->pc = 0x224854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224850u;
            // 0x224854: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2288C0u;
            return;
        }
    }
    ctx->pc = 0x224858u;
label_224858:
    // 0x224858: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224858u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22485c:
    // 0x22485c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22485cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224860:
    // 0x224860: 0x5003101d  beql        $zero, $v1, . + 4 + (0x101D << 2)
label_224864:
    if (ctx->pc == 0x224864u) {
        ctx->pc = 0x224864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224860u;
        // 0x224864: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224868u;
        goto label_224868;
    }
    ctx->pc = 0x224860u;
    {
        const bool branch_taken_0x224860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 3));
        if (branch_taken_0x224860) {
            ctx->pc = 0x224864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224860u;
            // 0x224864: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2288D8u;
            return;
        }
    }
    ctx->pc = 0x224868u;
label_224868:
    // 0x224868: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224868u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22486c:
    // 0x22486c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22486cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224870:
    // 0x224870: 0x420f001f  .word       0x420F001F                   # INVALID     $s0, $t7, 0x1F # 00000000 <InstrIdType: CPU_COP0_TLB>
    ctx->pc = 0x224870u;
    throw std::runtime_error("Unhandled COP0 CO-OP: 0x1F at 0x224870 raw=0x420F001F");
label_224874:
    // 0x224874: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224874u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224878:
    // 0x224878: 0x10040200  beq         $zero, $a0, . + 4 + (0x200 << 2)
label_22487c:
    if (ctx->pc == 0x22487Cu) {
        ctx->pc = 0x22487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224878u;
        // 0x22487c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224880u;
        goto label_224880;
    }
    ctx->pc = 0x224878u;
    {
        const bool branch_taken_0x224878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 4));
        ctx->pc = 0x22487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224878u;
        // 0x22487c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224878) {
            ctx->pc = 0x22507Cu;
            goto label_22507c;
        }
    }
    ctx->pc = 0x224880u;
label_224880:
    // 0x224880: 0x48002000  .word       0x48002000                   # INVALID     $zero, $zero, 0x2000 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x224880u;
    throw std::runtime_error("Unhandled COP2 format: 0x0 at 0x224880 raw=0x48002000");
label_224884:
    // 0x224884: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224884u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224888:
    // 0x224888: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224888u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22488c:
    // 0x22488c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22488cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224890:
    // 0x224890: 0x420f001b  .word       0x420F001B                   # INVALID     $s0, $t7, 0x1B # 00000000 <InstrIdType: CPU_COP0_TLB>
    ctx->pc = 0x224890u;
    throw std::runtime_error("Unhandled COP0 CO-OP: 0x1B at 0x224890 raw=0x420F001B");
label_224894:
    // 0x224894: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224894u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224898:
    // 0x224898: 0x100402e0  beq         $zero, $a0, . + 4 + (0x2E0 << 2)
label_22489c:
    if (ctx->pc == 0x22489Cu) {
        ctx->pc = 0x22489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224898u;
        // 0x22489c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2248A0u;
        goto label_2248a0;
    }
    ctx->pc = 0x224898u;
    {
        const bool branch_taken_0x224898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 4));
        ctx->pc = 0x22489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224898u;
        // 0x22489c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224898) {
            ctx->pc = 0x22541Cu;
            goto label_22541c;
        }
    }
    ctx->pc = 0x2248A0u;
label_2248a0:
    // 0x2248a0: 0x48002000  .word       0x48002000                   # INVALID     $zero, $zero, 0x2000 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x2248a0u;
    throw std::runtime_error("Unhandled COP2 format: 0x0 at 0x2248A0 raw=0x48002000");
label_2248a4:
    // 0x2248a4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2248a4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2248a8:
    // 0x2248a8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2248a8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2248ac:
    // 0x2248ac: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2248acu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2248b0:
    // 0x2248b0: 0x420f0017  .word       0x420F0017                   # INVALID     $s0, $t7, 0x17 # 00000000 <InstrIdType: CPU_COP0_TLB>
    ctx->pc = 0x2248b0u;
    throw std::runtime_error("Unhandled COP0 CO-OP: 0x17 at 0x2248B0 raw=0x420F0017");
label_2248b4:
    // 0x2248b4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2248b4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2248b8:
    // 0x2248b8: 0x10040360  beq         $zero, $a0, . + 4 + (0x360 << 2)
label_2248bc:
    if (ctx->pc == 0x2248BCu) {
        ctx->pc = 0x2248BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2248B8u;
        // 0x2248bc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2248C0u;
        goto label_2248c0;
    }
    ctx->pc = 0x2248B8u;
    {
        const bool branch_taken_0x2248b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 4));
        ctx->pc = 0x2248BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2248B8u;
        // 0x2248bc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2248b8) {
            ctx->pc = 0x22563Cu;
            goto label_22563c;
        }
    }
    ctx->pc = 0x2248C0u;
label_2248c0:
    // 0x2248c0: 0x48002000  .word       0x48002000                   # INVALID     $zero, $zero, 0x2000 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x2248c0u;
    throw std::runtime_error("Unhandled COP2 format: 0x0 at 0x2248C0 raw=0x48002000");
label_2248c4:
    // 0x2248c4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2248c4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2248c8:
    // 0x2248c8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2248c8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2248cc:
    // 0x2248cc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2248ccu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2248d0:
    // 0x2248d0: 0x420f0013  .word       0x420F0013                   # INVALID     $s0, $t7, 0x13 # 00000000 <InstrIdType: CPU_COP0_TLB>
    ctx->pc = 0x2248d0u;
    throw std::runtime_error("Unhandled COP0 CO-OP: 0x13 at 0x2248D0 raw=0x420F0013");
label_2248d4:
    // 0x2248d4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2248d4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2248d8:
    // 0x2248d8: 0x10040380  beq         $zero, $a0, . + 4 + (0x380 << 2)
label_2248dc:
    if (ctx->pc == 0x2248DCu) {
        ctx->pc = 0x2248DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2248D8u;
        // 0x2248dc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2248E0u;
        goto label_2248e0;
    }
    ctx->pc = 0x2248D8u;
    {
        const bool branch_taken_0x2248d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 4));
        ctx->pc = 0x2248DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2248D8u;
        // 0x2248dc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2248d8) {
            ctx->pc = 0x2256DCu;
            goto label_2256dc;
        }
    }
    ctx->pc = 0x2248E0u;
label_2248e0:
    // 0x2248e0: 0x48002000  .word       0x48002000                   # INVALID     $zero, $zero, 0x2000 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x2248e0u;
    throw std::runtime_error("Unhandled COP2 format: 0x0 at 0x2248E0 raw=0x48002000");
label_2248e4:
    // 0x2248e4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2248e4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2248e8:
    // 0x2248e8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2248e8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2248ec:
    // 0x2248ec: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2248ecu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2248f0:
    // 0x2248f0: 0x420f008d  .word       0x420F008D                   # INVALID     $s0, $t7, 0x8D # 00000000 <InstrIdType: CPU_COP0_TLB>
    ctx->pc = 0x2248f0u;
    throw std::runtime_error("Unhandled COP0 CO-OP: 0xD at 0x2248F0 raw=0x420F008D");
label_2248f4:
    // 0x2248f4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2248f4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2248f8:
    // 0x2248f8: 0x100403e0  beq         $zero, $a0, . + 4 + (0x3E0 << 2)
label_2248fc:
    if (ctx->pc == 0x2248FCu) {
        ctx->pc = 0x2248FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2248F8u;
        // 0x2248fc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224900u;
        goto label_224900;
    }
    ctx->pc = 0x2248F8u;
    {
        const bool branch_taken_0x2248f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 4));
        ctx->pc = 0x2248FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2248F8u;
        // 0x2248fc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2248f8) {
            ctx->pc = 0x22587Cu;
            goto label_22587c;
        }
    }
    ctx->pc = 0x224900u;
label_224900:
    // 0x224900: 0x48002000  .word       0x48002000                   # INVALID     $zero, $zero, 0x2000 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x224900u;
    throw std::runtime_error("Unhandled COP2 format: 0x0 at 0x224900 raw=0x48002000");
label_224904:
    // 0x224904: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224904u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224908:
    // 0x224908: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224908u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22490c:
    // 0x22490c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22490cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224910:
    // 0x224910: 0x420f0089  .word       0x420F0089                   # INVALID     $s0, $t7, 0x89 # 00000000 <InstrIdType: CPU_COP0_TLB>
    ctx->pc = 0x224910u;
    throw std::runtime_error("Unhandled COP0 CO-OP: 0x9 at 0x224910 raw=0x420F0089");
label_224914:
    // 0x224914: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224914u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224918:
    // 0x224918: 0x100404a0  beq         $zero, $a0, . + 4 + (0x4A0 << 2)
label_22491c:
    if (ctx->pc == 0x22491Cu) {
        ctx->pc = 0x22491Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224918u;
        // 0x22491c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224920u;
        goto label_224920;
    }
    ctx->pc = 0x224918u;
    {
        const bool branch_taken_0x224918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 4));
        ctx->pc = 0x22491Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224918u;
        // 0x22491c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224918) {
            ctx->pc = 0x225B9Cu;
            goto label_225b9c;
        }
    }
    ctx->pc = 0x224920u;
label_224920:
    // 0x224920: 0x48002000  .word       0x48002000                   # INVALID     $zero, $zero, 0x2000 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x224920u;
    throw std::runtime_error("Unhandled COP2 format: 0x0 at 0x224920 raw=0x48002000");
label_224924:
    // 0x224924: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224924u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224928:
    // 0x224928: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224928u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22492c:
    // 0x22492c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22492cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224930:
    // 0x224930: 0x420f0085  .word       0x420F0085                   # INVALID     $s0, $t7, 0x85 # 00000000 <InstrIdType: CPU_COP0_TLB>
    ctx->pc = 0x224930u;
    throw std::runtime_error("Unhandled COP0 CO-OP: 0x5 at 0x224930 raw=0x420F0085");
label_224934:
    // 0x224934: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224934u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224938:
    // 0x224938: 0x10040560  beq         $zero, $a0, . + 4 + (0x560 << 2)
label_22493c:
    if (ctx->pc == 0x22493Cu) {
        ctx->pc = 0x22493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224938u;
        // 0x22493c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224940u;
        goto label_224940;
    }
    ctx->pc = 0x224938u;
    {
        const bool branch_taken_0x224938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 4));
        ctx->pc = 0x22493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224938u;
        // 0x22493c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224938) {
            ctx->pc = 0x225EBCu;
            goto label_225ebc;
        }
    }
    ctx->pc = 0x224940u;
label_224940:
    // 0x224940: 0x48002000  .word       0x48002000                   # INVALID     $zero, $zero, 0x2000 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x224940u;
    throw std::runtime_error("Unhandled COP2 format: 0x0 at 0x224940 raw=0x48002000");
label_224944:
    // 0x224944: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224944u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224948:
    // 0x224948: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224948u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22494c:
    // 0x22494c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22494cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224950:
    // 0x224950: 0x420f0081  .word       0x420F0081                   # tlbr # 000F0080 <InstrIdType: CPU_COP0_TLB>
    ctx->pc = 0x224950u;
    runtime->handleTLBR(rdram, ctx);
label_224954:
    // 0x224954: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224954u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224958:
    // 0x224958: 0x10040680  beq         $zero, $a0, . + 4 + (0x680 << 2)
label_22495c:
    if (ctx->pc == 0x22495Cu) {
        ctx->pc = 0x22495Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224958u;
        // 0x22495c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224960u;
        goto label_224960;
    }
    ctx->pc = 0x224958u;
    {
        const bool branch_taken_0x224958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 4));
        ctx->pc = 0x22495Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224958u;
        // 0x22495c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224958) {
            ctx->pc = 0x22635Cu;
            goto label_22635c;
        }
    }
    ctx->pc = 0x224960u;
label_224960:
    // 0x224960: 0x48002000  .word       0x48002000                   # INVALID     $zero, $zero, 0x2000 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x224960u;
    throw std::runtime_error("Unhandled COP2 format: 0x0 at 0x224960 raw=0x48002000");
label_224964:
    // 0x224964: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224964u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224968:
    // 0x224968: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224968u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22496c:
    // 0x22496c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22496cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224970:
    // 0x224970: 0x100c4000  beq         $zero, $t4, . + 4 + (0x4000 << 2)
label_224974:
    if (ctx->pc == 0x224974u) {
        ctx->pc = 0x224974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224970u;
        // 0x224974: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224978u;
        goto label_224978;
    }
    ctx->pc = 0x224970u;
    {
        const bool branch_taken_0x224970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 12));
        ctx->pc = 0x224974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224970u;
        // 0x224974: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224970) {
            ctx->pc = 0x234974u;
            return;
        }
    }
    ctx->pc = 0x224978u;
label_224978:
    // 0x224978: 0x81fc637c  lb          $gp, 0x637C($t7)
    ctx->pc = 0x224978u;
    SET_GPR_S32(ctx, 28, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_22497c:
    // 0x22497c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22497cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224980:
    // 0x224980: 0x81fd637c  lb          $sp, 0x637C($t7)
    ctx->pc = 0x224980u;
    SET_GPR_S32(ctx, 29, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224984:
    // 0x224984: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224984u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224988:
    // 0x224988: 0x81fe637c  lb          $fp, 0x637C($t7)
    ctx->pc = 0x224988u;
    SET_GPR_S32(ctx, 30, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_22498c:
    // 0x22498c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22498cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224990:
    // 0x224990: 0x81ff637c  lb          $ra, 0x637C($t7)
    ctx->pc = 0x224990u;
    SET_GPR_S32(ctx, 31, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224994:
    // 0x224994: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224994u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224998:
    // 0x224998: 0x100c0822  beq         $zero, $t4, . + 4 + (0x822 << 2)
label_22499c:
    if (ctx->pc == 0x22499Cu) {
        ctx->pc = 0x22499Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224998u;
        // 0x22499c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2249A0u;
        goto label_2249a0;
    }
    ctx->pc = 0x224998u;
    {
        const bool branch_taken_0x224998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 12));
        ctx->pc = 0x22499Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224998u;
        // 0x22499c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224998) {
            ctx->pc = 0x226A24u;
            goto label_226a24;
        }
    }
    ctx->pc = 0x2249A0u;
label_2249a0:
    // 0x2249a0: 0x81f5637c  lb          $s5, 0x637C($t7)
    ctx->pc = 0x2249a0u;
    SET_GPR_S32(ctx, 21, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_2249a4:
    // 0x2249a4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2249a4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2249a8:
    // 0x2249a8: 0x81f6637c  lb          $s6, 0x637C($t7)
    ctx->pc = 0x2249a8u;
    SET_GPR_S32(ctx, 22, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_2249ac:
    // 0x2249ac: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2249acu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2249b0:
    // 0x2249b0: 0x81f7637c  lb          $s7, 0x637C($t7)
    ctx->pc = 0x2249b0u;
    SET_GPR_S32(ctx, 23, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_2249b4:
    // 0x2249b4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2249b4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2249b8:
    // 0x2249b8: 0x100b4818  beq         $zero, $t3, . + 4 + (0x4818 << 2)
label_2249bc:
    if (ctx->pc == 0x2249BCu) {
        ctx->pc = 0x2249BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2249B8u;
        // 0x2249bc: 0x1f5e1bc  .word       0x01F5E1BC                   # dsll32      $gp, $s5, 6 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 28, GPR_U64(ctx, 21) << (32 + 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2249C0u;
        goto label_2249c0;
    }
    ctx->pc = 0x2249B8u;
    {
        const bool branch_taken_0x2249b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x2249BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2249B8u;
        // 0x2249bc: 0x1f5e1bc  .word       0x01F5E1BC                   # dsll32      $gp, $s5, 6 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 28, GPR_U64(ctx, 21) << (32 + 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2249b8) {
            ctx->pc = 0x236A1Cu;
            return;
        }
    }
    ctx->pc = 0x2249C0u;
label_2249c0:
    // 0x2249c0: 0x81815b7c  lb          $at, 0x5B7C($t4)
    ctx->pc = 0x2249c0u;
    SET_GPR_S32(ctx, 1, (int8_t)READ8(ADD32(GPR_U32(ctx, 12), 23420)));
label_2249c4:
    // 0x2249c4: 0x1f5e8bd  .word       0x01F5E8BD                   # INVALID     $t7, $s5, -0x1743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2249c4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2249C4 raw=0x01F5E8BD");
label_2249c8:
    // 0x2249c8: 0x100b081d  beq         $zero, $t3, . + 4 + (0x81D << 2)
label_2249cc:
    if (ctx->pc == 0x2249CCu) {
        ctx->pc = 0x2249CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2249C8u;
        // 0x2249cc: 0x1f5f60a  .word       0x01F5F60A                   # movz        $fp, $t7, $s5 # 00000600 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 21) == 0) SET_GPR_U64(ctx, 30, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2249D0u;
        goto label_2249d0;
    }
    ctx->pc = 0x2249C8u;
    {
        const bool branch_taken_0x2249c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x2249CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2249C8u;
        // 0x2249cc: 0x1f5f60a  .word       0x01F5F60A                   # movz        $fp, $t7, $s5 # 00000600 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 21) == 0) SET_GPR_U64(ctx, 30, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2249c8) {
            ctx->pc = 0x226A40u;
            goto label_226a40;
        }
    }
    ctx->pc = 0x2249D0u;
label_2249d0:
    // 0x2249d0: 0x80215b7c  lb          $at, 0x5B7C($at)
    ctx->pc = 0x2249d0u;
    SET_GPR_S32(ctx, 1, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 23420)));
label_2249d4:
    // 0x2249d4: 0x1f6e1bc  .word       0x01F6E1BC                   # dsll32      $gp, $s6, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2249d4u;
    SET_GPR_U64(ctx, 28, GPR_U64(ctx, 22) << (32 + 6));
label_2249d8:
    // 0x2249d8: 0x100b0821  beq         $zero, $t3, . + 4 + (0x821 << 2)
label_2249dc:
    if (ctx->pc == 0x2249DCu) {
        ctx->pc = 0x2249DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2249D8u;
        // 0x2249dc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2249E0u;
        goto label_2249e0;
    }
    ctx->pc = 0x2249D8u;
    {
        const bool branch_taken_0x2249d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x2249DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2249D8u;
        // 0x2249dc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2249d8) {
            ctx->pc = 0x226A60u;
            goto label_226a60;
        }
    }
    ctx->pc = 0x2249E0u;
label_2249e0:
    // 0x2249e0: 0x80415b7c  lb          $at, 0x5B7C($v0)
    ctx->pc = 0x2249e0u;
    SET_GPR_S32(ctx, 1, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23420)));
label_2249e4:
    // 0x2249e4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2249e4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2249e8:
    // 0x2249e8: 0x100c0822  beq         $zero, $t4, . + 4 + (0x822 << 2)
label_2249ec:
    if (ctx->pc == 0x2249ECu) {
        ctx->pc = 0x2249ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2249E8u;
        // 0x2249ec: 0x1f6e8bd  .word       0x01F6E8BD                   # INVALID     $t7, $s6, -0x1743 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2249EC raw=0x01F6E8BD");
        ctx->in_delay_slot = false;
        ctx->pc = 0x2249F0u;
        goto label_2249f0;
    }
    ctx->pc = 0x2249E8u;
    {
        const bool branch_taken_0x2249e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 12));
        ctx->pc = 0x2249ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2249E8u;
        // 0x2249ec: 0x1f6e8bd  .word       0x01F6E8BD                   # INVALID     $t7, $s6, -0x1743 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2249EC raw=0x01F6E8BD");
        ctx->in_delay_slot = false;
        if (branch_taken_0x2249e8) {
            ctx->pc = 0x226A74u;
            goto label_226a74;
        }
    }
    ctx->pc = 0x2249F0u;
label_2249f0:
    // 0x2249f0: 0x81e3637c  lb          $v1, 0x637C($t7)
    ctx->pc = 0x2249f0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_2249f4:
    // 0x2249f4: 0x1f6f64a  .word       0x01F6F64A                   # movz        $fp, $t7, $s6 # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2249f4u;
    if (GPR_U64(ctx, 22) == 0) SET_GPR_U64(ctx, 30, GPR_U64(ctx, 15));
label_2249f8:
    // 0x2249f8: 0x81e4637c  lb          $a0, 0x637C($t7)
    ctx->pc = 0x2249f8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_2249fc:
    // 0x2249fc: 0x1f7e1bc  .word       0x01F7E1BC                   # dsll32      $gp, $s7, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2249fcu;
    SET_GPR_U64(ctx, 28, GPR_U64(ctx, 23) << (32 + 6));
label_224a00:
    // 0x224a00: 0x81e5637c  lb          $a1, 0x637C($t7)
    ctx->pc = 0x224a00u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224a04:
    // 0x224a04: 0x1f7e8bd  .word       0x01F7E8BD                   # INVALID     $t7, $s7, -0x1743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224a04u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224A04 raw=0x01F7E8BD");
label_224a08:
    // 0x224a08: 0x81e6637c  lb          $a2, 0x637C($t7)
    ctx->pc = 0x224a08u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224a0c:
    // 0x224a0c: 0x1f7f68a  .word       0x01F7F68A                   # movz        $fp, $t7, $s7 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224a0cu;
    if (GPR_U64(ctx, 23) == 0) SET_GPR_U64(ctx, 30, GPR_U64(ctx, 15));
label_224a10:
    // 0x224a10: 0x100c480b  beq         $zero, $t4, . + 4 + (0x480B << 2)
label_224a14:
    if (ctx->pc == 0x224A14u) {
        ctx->pc = 0x224A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224A10u;
        // 0x224a14: 0x1180540  .word       0x01180540                   # sll         $zero, $t8, 21 # 01000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x224A18u;
        goto label_224a18;
    }
    ctx->pc = 0x224A10u;
    {
        const bool branch_taken_0x224a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 12));
        ctx->pc = 0x224A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224A10u;
        // 0x224a14: 0x1180540  .word       0x01180540                   # sll         $zero, $t8, 21 # 01000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        if (branch_taken_0x224a10) {
            ctx->pc = 0x236A40u;
            return;
        }
    }
    ctx->pc = 0x224A18u;
label_224a18:
    // 0x224a18: 0x81eb637c  lb          $t3, 0x637C($t7)
    ctx->pc = 0x224a18u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224a1c:
    // 0x224a1c: 0x990540  .word       0x00990540                   # sll         $zero, $t9, 21 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224a1cu;
    
label_224a20:
    // 0x224a20: 0x81ec637c  lb          $t4, 0x637C($t7)
    ctx->pc = 0x224a20u;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224a24:
    // 0x224a24: 0x5a0540  .word       0x005A0540                   # sll         $zero, $k0, 21 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224a24u;
    
label_224a28:
    // 0x224a28: 0x81ed637c  lb          $t5, 0x637C($t7)
    ctx->pc = 0x224a28u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224a2c:
    // 0x224a2c: 0x1180581  .word       0x01180581                   # INVALID     $t0, $t8, 0x581 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224a2cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x224A2C raw=0x01180581");
label_224a30:
    // 0x224a30: 0x81ee637c  lb          $t6, 0x637C($t7)
    ctx->pc = 0x224a30u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224a34:
    // 0x224a34: 0x990581  .word       0x00990581                   # INVALID     $a0, $t9, 0x581 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224a34u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x224A34 raw=0x00990581");
label_224a38:
    // 0x224a38: 0x100c4813  beq         $zero, $t4, . + 4 + (0x4813 << 2)
label_224a3c:
    if (ctx->pc == 0x224A3Cu) {
        ctx->pc = 0x224A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224A38u;
        // 0x224a3c: 0x5a0581  .word       0x005A0581                   # INVALID     $v0, $k0, 0x581 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x224A3C raw=0x005A0581");
        ctx->in_delay_slot = false;
        ctx->pc = 0x224A40u;
        goto label_224a40;
    }
    ctx->pc = 0x224A38u;
    {
        const bool branch_taken_0x224a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 12));
        ctx->pc = 0x224A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224A38u;
        // 0x224a3c: 0x5a0581  .word       0x005A0581                   # INVALID     $v0, $k0, 0x581 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x224A3C raw=0x005A0581");
        ctx->in_delay_slot = false;
        if (branch_taken_0x224a38) {
            ctx->pc = 0x236A88u;
            return;
        }
    }
    ctx->pc = 0x224A40u;
label_224a40:
    // 0x224a40: 0x81f3637c  lb          $s3, 0x637C($t7)
    ctx->pc = 0x224a40u;
    SET_GPR_S32(ctx, 19, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224a44:
    // 0x224a44: 0x11805c2  .word       0x011805C2                   # srl         $zero, $t8, 23 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224a44u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 24), 23));
label_224a48:
    // 0x224a48: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224a48u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224a4c:
    // 0x224a4c: 0x9905c2  .word       0x009905C2                   # srl         $zero, $t9, 23 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224a4cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 25), 23));
label_224a50:
    // 0x224a50: 0x100c480f  beq         $zero, $t4, . + 4 + (0x480F << 2)
label_224a54:
    if (ctx->pc == 0x224A54u) {
        ctx->pc = 0x224A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224A50u;
        // 0x224a54: 0x5a05c2  .word       0x005A05C2                   # srl         $zero, $k0, 23 # 00400000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 26), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224A58u;
        goto label_224a58;
    }
    ctx->pc = 0x224A50u;
    {
        const bool branch_taken_0x224a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 12));
        ctx->pc = 0x224A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224A50u;
        // 0x224a54: 0x5a05c2  .word       0x005A05C2                   # srl         $zero, $k0, 23 # 00400000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 26), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224a50) {
            ctx->pc = 0x236A90u;
            return;
        }
    }
    ctx->pc = 0x224A58u;
label_224a58:
    // 0x224a58: 0x81f4637c  lb          $s4, 0x637C($t7)
    ctx->pc = 0x224a58u;
    SET_GPR_S32(ctx, 20, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224a5c:
    // 0x224a5c: 0x1f3a9bc  .word       0x01F3A9BC                   # dsll32      $s5, $s3, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224a5cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 19) << (32 + 6));
label_224a60:
    // 0x224a60: 0x81f5637c  lb          $s5, 0x637C($t7)
    ctx->pc = 0x224a60u;
    SET_GPR_S32(ctx, 21, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224a64:
    // 0x224a64: 0x1f3b0bd  .word       0x01F3B0BD                   # INVALID     $t7, $s3, -0x4F43 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224a64u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224A64 raw=0x01F3B0BD");
label_224a68:
    // 0x224a68: 0x81f6637c  lb          $s6, 0x637C($t7)
    ctx->pc = 0x224a68u;
    SET_GPR_S32(ctx, 22, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224a6c:
    // 0x224a6c: 0x1d3bc4a  .word       0x01D3BC4A                   # movz        $s7, $t6, $s3 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224a6cu;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 14));
label_224a70:
    // 0x224a70: 0x81f7637c  lb          $s7, 0x637C($t7)
    ctx->pc = 0x224a70u;
    SET_GPR_S32(ctx, 23, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224a74:
    // 0x224a74: 0x21045b  .word       0x0021045B                   # divu        $zero, $at, $at # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224a74u;
    { uint32_t divisor = GPR_U32(ctx, 1); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 1) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 1) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,1); } }
label_224a78:
    // 0x224a78: 0x100d4800  beq         $zero, $t5, . + 4 + (0x4800 << 2)
label_224a7c:
    if (ctx->pc == 0x224A7Cu) {
        ctx->pc = 0x224A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224A78u;
        // 0x224a7c: 0x1fca1bc  .word       0x01FCA1BC                   # dsll32      $s4, $gp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 28) << (32 + 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224A80u;
        goto label_224a80;
    }
    ctx->pc = 0x224A78u;
    {
        const bool branch_taken_0x224a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 13));
        ctx->pc = 0x224A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224A78u;
        // 0x224a7c: 0x1fca1bc  .word       0x01FCA1BC                   # dsll32      $s4, $gp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 28) << (32 + 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224a78) {
            ctx->pc = 0x236A7Cu;
            return;
        }
    }
    ctx->pc = 0x224A80u;
label_224a80:
    // 0x224a80: 0x100e505c  beq         $zero, $t6, . + 4 + (0x505C << 2)
label_224a84:
    if (ctx->pc == 0x224A84u) {
        ctx->pc = 0x224A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224A80u;
        // 0x224a84: 0x1fca8bd  .word       0x01FCA8BD                   # INVALID     $t7, $gp, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224A84 raw=0x01FCA8BD");
        ctx->in_delay_slot = false;
        ctx->pc = 0x224A88u;
        goto label_224a88;
    }
    ctx->pc = 0x224A80u;
    {
        const bool branch_taken_0x224a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 14));
        ctx->pc = 0x224A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224A80u;
        // 0x224a84: 0x1fca8bd  .word       0x01FCA8BD                   # INVALID     $t7, $gp, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224A84 raw=0x01FCA8BD");
        ctx->in_delay_slot = false;
        if (branch_taken_0x224a80) {
            ctx->pc = 0x238BF4u;
            return;
        }
    }
    ctx->pc = 0x224A88u;
label_224a88:
    // 0x224a88: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x224a88u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_224a8c:
    // 0x224a8c: 0x1fcb0be  .word       0x01FCB0BE                   # dsrl32      $s6, $gp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224a8cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 28) >> (32 + 2));
label_224a90:
    // 0x224a90: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x224a90u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_224a94:
    // 0x224a94: 0x1fcbe0b  .word       0x01FCBE0B                   # movn        $s7, $t7, $gp # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224a94u;
    if (GPR_U64(ctx, 28) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
label_224a98:
    // 0x224a98: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x224a98u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_224a9c:
    // 0x224a9c: 0x1fda1bc  .word       0x01FDA1BC                   # dsll32      $s4, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224a9cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 29) << (32 + 6));
label_224aa0:
    // 0x224aa0: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x224aa0u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_224aa4:
    // 0x224aa4: 0x1fda8bd  .word       0x01FDA8BD                   # INVALID     $t7, $sp, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224aa4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224AA4 raw=0x01FDA8BD");
label_224aa8:
    // 0x224aa8: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x224aa8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_224aac:
    // 0x224aac: 0x1fdb0be  .word       0x01FDB0BE                   # dsrl32      $s6, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224aacu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 29) >> (32 + 2));
label_224ab0:
    // 0x224ab0: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x224ab0u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_224ab4:
    // 0x224ab4: 0x1fdbe4b  .word       0x01FDBE4B                   # movn        $s7, $t7, $sp # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224ab4u;
    if (GPR_U64(ctx, 29) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
label_224ab8:
    // 0x224ab8: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x224ab8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_224abc:
    // 0x224abc: 0x1fea1bc  .word       0x01FEA1BC                   # dsll32      $s4, $fp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224abcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 30) << (32 + 6));
label_224ac0:
    // 0x224ac0: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x224ac0u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_224ac4:
    // 0x224ac4: 0x1fea8bd  .word       0x01FEA8BD                   # INVALID     $t7, $fp, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224ac4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224AC4 raw=0x01FEA8BD");
label_224ac8:
    // 0x224ac8: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x224ac8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_224acc:
    // 0x224acc: 0x1feb0be  .word       0x01FEB0BE                   # dsrl32      $s6, $fp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224accu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 30) >> (32 + 2));
label_224ad0:
    // 0x224ad0: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x224ad0u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_224ad4:
    // 0x224ad4: 0x1febe8b  .word       0x01FEBE8B                   # movn        $s7, $t7, $fp # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224ad4u;
    if (GPR_U64(ctx, 30) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
label_224ad8:
    // 0x224ad8: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x224ad8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_224adc:
    // 0x224adc: 0x1ffa1bc  .word       0x01FFA1BC                   # dsll32      $s4, $ra, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224adcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 31) << (32 + 6));
label_224ae0:
    // 0x224ae0: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x224ae0u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_224ae4:
    // 0x224ae4: 0x1ffa8bd  .word       0x01FFA8BD                   # INVALID     $t7, $ra, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224ae4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224AE4 raw=0x01FFA8BD");
label_224ae8:
    // 0x224ae8: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x224ae8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_224aec:
    // 0x224aec: 0x1ffb0be  .word       0x01FFB0BE                   # dsrl32      $s6, $ra, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224aecu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 31) >> (32 + 2));
label_224af0:
    // 0x224af0: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x224af0u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_224af4:
    // 0x224af4: 0x1ffbecb  .word       0x01FFBECB                   # movn        $s7, $t7, $ra # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224af4u;
    if (GPR_U64(ctx, 31) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
label_224af8:
    // 0x224af8: 0x100d4807  beq         $zero, $t5, . + 4 + (0x4807 << 2)
label_224afc:
    if (ctx->pc == 0x224AFCu) {
        ctx->pc = 0x224AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224AF8u;
        // 0x224afc: 0x1e3c1bc  .word       0x01E3C1BC                   # dsll32      $t8, $v1, 6 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 24, GPR_U64(ctx, 3) << (32 + 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224B00u;
        goto label_224b00;
    }
    ctx->pc = 0x224AF8u;
    {
        const bool branch_taken_0x224af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 13));
        ctx->pc = 0x224AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224AF8u;
        // 0x224afc: 0x1e3c1bc  .word       0x01E3C1BC                   # dsll32      $t8, $v1, 6 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 24, GPR_U64(ctx, 3) << (32 + 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224af8) {
            ctx->pc = 0x236B18u;
            return;
        }
    }
    ctx->pc = 0x224B00u;
label_224b00:
    // 0x224b00: 0x100e5063  beq         $zero, $t6, . + 4 + (0x5063 << 2)
label_224b04:
    if (ctx->pc == 0x224B04u) {
        ctx->pc = 0x224B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224B00u;
        // 0x224b04: 0x1e3c8bd  .word       0x01E3C8BD                   # INVALID     $t7, $v1, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224B04 raw=0x01E3C8BD");
        ctx->in_delay_slot = false;
        ctx->pc = 0x224B08u;
        goto label_224b08;
    }
    ctx->pc = 0x224B00u;
    {
        const bool branch_taken_0x224b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 14));
        ctx->pc = 0x224B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224B00u;
        // 0x224b04: 0x1e3c8bd  .word       0x01E3C8BD                   # INVALID     $t7, $v1, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224B04 raw=0x01E3C8BD");
        ctx->in_delay_slot = false;
        if (branch_taken_0x224b00) {
            ctx->pc = 0x238C90u;
            return;
        }
    }
    ctx->pc = 0x224B08u;
label_224b08:
    // 0x224b08: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x224b08u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_224b0c:
    // 0x224b0c: 0x1e3d0be  .word       0x01E3D0BE                   # dsrl32      $k0, $v1, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224b0cu;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 3) >> (32 + 2));
label_224b10:
    // 0x224b10: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x224b10u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_224b14:
    // 0x224b14: 0x1e3dd0b  .word       0x01E3DD0B                   # movn        $k1, $t7, $v1 # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224b14u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
label_224b18:
    // 0x224b18: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x224b18u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_224b1c:
    // 0x224b1c: 0x1e4c1bc  .word       0x01E4C1BC                   # dsll32      $t8, $a0, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224b1cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 4) << (32 + 6));
label_224b20:
    // 0x224b20: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x224b20u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_224b24:
    // 0x224b24: 0x1e4c8bd  .word       0x01E4C8BD                   # INVALID     $t7, $a0, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224b24u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224B24 raw=0x01E4C8BD");
label_224b28:
    // 0x224b28: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x224b28u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_224b2c:
    // 0x224b2c: 0x1e4d0be  .word       0x01E4D0BE                   # dsrl32      $k0, $a0, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224b2cu;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 4) >> (32 + 2));
label_224b30:
    // 0x224b30: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x224b30u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_224b34:
    // 0x224b34: 0x1e4dd4b  .word       0x01E4DD4B                   # movn        $k1, $t7, $a0 # 00000540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224b34u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
label_224b38:
    // 0x224b38: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x224b38u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_224b3c:
    // 0x224b3c: 0x1e5c1bc  .word       0x01E5C1BC                   # dsll32      $t8, $a1, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224b3cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 5) << (32 + 6));
label_224b40:
    // 0x224b40: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x224b40u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_224b44:
    // 0x224b44: 0x1e5c8bd  .word       0x01E5C8BD                   # INVALID     $t7, $a1, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224b44u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224B44 raw=0x01E5C8BD");
label_224b48:
    // 0x224b48: 0x100d4818  beq         $zero, $t5, . + 4 + (0x4818 << 2)
label_224b4c:
    if (ctx->pc == 0x224B4Cu) {
        ctx->pc = 0x224B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224B48u;
        // 0x224b4c: 0x1e5d0be  .word       0x01E5D0BE                   # dsrl32      $k0, $a1, 2 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 26, GPR_U64(ctx, 5) >> (32 + 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224B50u;
        goto label_224b50;
    }
    ctx->pc = 0x224B48u;
    {
        const bool branch_taken_0x224b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 13));
        ctx->pc = 0x224B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224B48u;
        // 0x224b4c: 0x1e5d0be  .word       0x01E5D0BE                   # dsrl32      $k0, $a1, 2 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 26, GPR_U64(ctx, 5) >> (32 + 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224b48) {
            ctx->pc = 0x236BACu;
            return;
        }
    }
    ctx->pc = 0x224B50u;
label_224b50:
    // 0x224b50: 0x100e4807  beq         $zero, $t6, . + 4 + (0x4807 << 2)
label_224b54:
    if (ctx->pc == 0x224B54u) {
        ctx->pc = 0x224B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224B50u;
        // 0x224b54: 0x1e5dd8b  .word       0x01E5DD8B                   # movn        $k1, $t7, $a1 # 00000580 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 5) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224B58u;
        goto label_224b58;
    }
    ctx->pc = 0x224B50u;
    {
        const bool branch_taken_0x224b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 14));
        ctx->pc = 0x224B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224B50u;
        // 0x224b54: 0x1e5dd8b  .word       0x01E5DD8B                   # movn        $k1, $t7, $a1 # 00000580 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 5) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224b50) {
            ctx->pc = 0x236B70u;
            return;
        }
    }
    ctx->pc = 0x224B58u;
label_224b58:
    // 0x224b58: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x224b58u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_224b5c:
    // 0x224b5c: 0x1e6c1bc  .word       0x01E6C1BC                   # dsll32      $t8, $a2, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224b5cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 6) << (32 + 6));
label_224b60:
    // 0x224b60: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x224b60u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_224b64:
    // 0x224b64: 0x1e6c8bd  .word       0x01E6C8BD                   # INVALID     $t7, $a2, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224b64u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224B64 raw=0x01E6C8BD");
label_224b68:
    // 0x224b68: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x224b68u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_224b6c:
    // 0x224b6c: 0x1e6d0be  .word       0x01E6D0BE                   # dsrl32      $k0, $a2, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224b6cu;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 6) >> (32 + 2));
label_224b70:
    // 0x224b70: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x224b70u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_224b74:
    // 0x224b74: 0x1e6ddcb  .word       0x01E6DDCB                   # movn        $k1, $t7, $a2 # 000005C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224b74u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
label_224b78:
    // 0x224b78: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x224b78u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_224b7c:
    // 0x224b7c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224b7cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224b80:
    // 0x224b80: 0x100c4818  beq         $zero, $t4, . + 4 + (0x4818 << 2)
label_224b84:
    if (ctx->pc == 0x224B84u) {
        ctx->pc = 0x224B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224B80u;
        // 0x224b84: 0x1fc59bc  .word       0x01FC59BC                   # dsll32      $t3, $gp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 28) << (32 + 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224B88u;
        goto label_224b88;
    }
    ctx->pc = 0x224B80u;
    {
        const bool branch_taken_0x224b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 12));
        ctx->pc = 0x224B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224B80u;
        // 0x224b84: 0x1fc59bc  .word       0x01FC59BC                   # dsll32      $t3, $gp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 28) << (32 + 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224b80) {
            ctx->pc = 0x236BE4u;
            return;
        }
    }
    ctx->pc = 0x224B88u;
label_224b88:
    // 0x224b88: 0x100d081e  beq         $zero, $t5, . + 4 + (0x81E << 2)
label_224b8c:
    if (ctx->pc == 0x224B8Cu) {
        ctx->pc = 0x224B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224B88u;
        // 0x224b8c: 0x1fc60bd  .word       0x01FC60BD                   # INVALID     $t7, $gp, 0x60BD # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224B8C raw=0x01FC60BD");
        ctx->in_delay_slot = false;
        ctx->pc = 0x224B90u;
        goto label_224b90;
    }
    ctx->pc = 0x224B88u;
    {
        const bool branch_taken_0x224b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 13));
        ctx->pc = 0x224B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224B88u;
        // 0x224b8c: 0x1fc60bd  .word       0x01FC60BD                   # INVALID     $t7, $gp, 0x60BD # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224B8C raw=0x01FC60BD");
        ctx->in_delay_slot = false;
        if (branch_taken_0x224b88) {
            ctx->pc = 0x226C04u;
            goto label_226c04;
        }
    }
    ctx->pc = 0x224B90u;
label_224b90:
    // 0x224b90: 0x100e5067  beq         $zero, $t6, . + 4 + (0x5067 << 2)
label_224b94:
    if (ctx->pc == 0x224B94u) {
        ctx->pc = 0x224B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224B90u;
        // 0x224b94: 0x1fc68be  .word       0x01FC68BE                   # dsrl32      $t5, $gp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 28) >> (32 + 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224B98u;
        goto label_224b98;
    }
    ctx->pc = 0x224B90u;
    {
        const bool branch_taken_0x224b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 14));
        ctx->pc = 0x224B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224B90u;
        // 0x224b94: 0x1fc68be  .word       0x01FC68BE                   # dsrl32      $t5, $gp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 28) >> (32 + 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224b90) {
            ctx->pc = 0x238D30u;
            return;
        }
    }
    ctx->pc = 0x224B98u;
label_224b98:
    // 0x224b98: 0x81e2637c  lb          $v0, 0x637C($t7)
    ctx->pc = 0x224b98u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224b9c:
    // 0x224b9c: 0x1fc760b  .word       0x01FC760B                   # movn        $t6, $t7, $gp # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224b9cu;
    if (GPR_U64(ctx, 28) != 0) SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15));
label_224ba0:
    // 0x224ba0: 0x100b000e  beq         $zero, $t3, . + 4 + (0xE << 2)
label_224ba4:
    if (ctx->pc == 0x224BA4u) {
        ctx->pc = 0x224BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224BA0u;
        // 0x224ba4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224BA8u;
        goto label_224ba8;
    }
    ctx->pc = 0x224BA0u;
    {
        const bool branch_taken_0x224ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x224BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224BA0u;
        // 0x224ba4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224ba0) {
            ctx->pc = 0x224BDCu;
            goto label_224bdc;
        }
    }
    ctx->pc = 0x224BA8u;
label_224ba8:
    // 0x224ba8: 0x81e2133d  lb          $v0, 0x133D($t7)
    ctx->pc = 0x224ba8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4925)));
label_224bac:
    // 0x224bac: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224bacu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224bb0:
    // 0x224bb0: 0x81e2133d  lb          $v0, 0x133D($t7)
    ctx->pc = 0x224bb0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4925)));
label_224bb4:
    // 0x224bb4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224bb4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224bb8:
    // 0x224bb8: 0x80425bfd  lb          $v0, 0x5BFD($v0)
    ctx->pc = 0x224bb8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23549)));
label_224bbc:
    // 0x224bbc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224bbcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224bc0:
    // 0x224bc0: 0x802203fd  lb          $v0, 0x3FD($at)
    ctx->pc = 0x224bc0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 1021)));
label_224bc4:
    // 0x224bc4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224bc4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224bc8:
    // 0x224bc8: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x224bc8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_224bcc:
    // 0x224bcc: 0x1fd59bc  .word       0x01FD59BC                   # dsll32      $t3, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224bccu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 29) << (32 + 6));
label_224bd0:
    // 0x224bd0: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x224bd0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_224bd4:
    // 0x224bd4: 0x1fd60bd  .word       0x01FD60BD                   # INVALID     $t7, $sp, 0x60BD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224bd4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224BD4 raw=0x01FD60BD");
label_224bd8:
    // 0x224bd8: 0x81ef133c  lb          $t7, 0x133C($t7)
    ctx->pc = 0x224bd8u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4924)));
label_224bdc:
    // 0x224bdc: 0x1fd68be  .word       0x01FD68BE                   # dsrl32      $t5, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224bdcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 29) >> (32 + 2));
label_224be0:
    // 0x224be0: 0x100b0006  beq         $zero, $t3, . + 4 + (0x6 << 2)
label_224be4:
    if (ctx->pc == 0x224BE4u) {
        ctx->pc = 0x224BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224BE0u;
        // 0x224be4: 0x1fd764b  .word       0x01FD764B                   # movn        $t6, $t7, $sp # 00000640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 29) != 0) SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224BE8u;
        goto label_224be8;
    }
    ctx->pc = 0x224BE0u;
    {
        const bool branch_taken_0x224be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x224BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224BE0u;
        // 0x224be4: 0x1fd764b  .word       0x01FD764B                   # movn        $t6, $t7, $sp # 00000640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 29) != 0) SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224be0) {
            ctx->pc = 0x224BFCu;
            goto label_224bfc;
        }
    }
    ctx->pc = 0x224BE8u;
label_224be8:
    // 0x224be8: 0x80425bfd  lb          $v0, 0x5BFD($v0)
    ctx->pc = 0x224be8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23549)));
label_224bec:
    // 0x224bec: 0x1fe59bc  .word       0x01FE59BC                   # dsll32      $t3, $fp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224becu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 30) << (32 + 6));
label_224bf0:
    // 0x224bf0: 0x802203fd  lb          $v0, 0x3FD($at)
    ctx->pc = 0x224bf0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 1021)));
label_224bf4:
    // 0x224bf4: 0x1fe60bd  .word       0x01FE60BD                   # INVALID     $t7, $fp, 0x60BD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224bf4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224BF4 raw=0x01FE60BD");
label_224bf8:
    // 0x224bf8: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x224bf8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_224bfc:
    // 0x224bfc: 0x1fe68be  .word       0x01FE68BE                   # dsrl32      $t5, $fp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224bfcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 30) >> (32 + 2));
label_224c00:
    // 0x224c00: 0x81ef7b3d  lb          $t7, 0x7B3D($t7)
    ctx->pc = 0x224c00u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 31549)));
label_224c04:
    // 0x224c04: 0x1fe768b  .word       0x01FE768B                   # movn        $t6, $t7, $fp # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224c04u;
    if (GPR_U64(ctx, 30) != 0) SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15));
label_224c08:
    // 0x224c08: 0x81e27b3d  lb          $v0, 0x7B3D($t7)
    ctx->pc = 0x224c08u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 31549)));
label_224c0c:
    // 0x224c0c: 0x1ff59bc  .word       0x01FF59BC                   # dsll32      $t3, $ra, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224c0cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 31) << (32 + 6));
label_224c10:
    // 0x224c10: 0x100b0014  beq         $zero, $t3, . + 4 + (0x14 << 2)
label_224c14:
    if (ctx->pc == 0x224C14u) {
        ctx->pc = 0x224C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224C10u;
        // 0x224c14: 0x1ff60bd  .word       0x01FF60BD                   # INVALID     $t7, $ra, 0x60BD # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224C14 raw=0x01FF60BD");
        ctx->in_delay_slot = false;
        ctx->pc = 0x224C18u;
        goto label_224c18;
    }
    ctx->pc = 0x224C10u;
    {
        const bool branch_taken_0x224c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x224C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224C10u;
        // 0x224c14: 0x1ff60bd  .word       0x01FF60BD                   # INVALID     $t7, $ra, 0x60BD # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224C14 raw=0x01FF60BD");
        ctx->in_delay_slot = false;
        if (branch_taken_0x224c10) {
            ctx->pc = 0x224C64u;
            goto label_224c64;
        }
    }
    ctx->pc = 0x224C18u;
label_224c18:
    // 0x224c18: 0x80425bfd  lb          $v0, 0x5BFD($v0)
    ctx->pc = 0x224c18u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23549)));
label_224c1c:
    // 0x224c1c: 0x1ff68be  .word       0x01FF68BE                   # dsrl32      $t5, $ra, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224c1cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 31) >> (32 + 2));
label_224c20:
    // 0x224c20: 0x802203fd  lb          $v0, 0x3FD($at)
    ctx->pc = 0x224c20u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 1021)));
label_224c24:
    // 0x224c24: 0x1ff76cb  .word       0x01FF76CB                   # movn        $t6, $t7, $ra # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224c24u;
    if (GPR_U64(ctx, 31) != 0) SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15));
label_224c28:
    // 0x224c28: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x224c28u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_224c2c:
    // 0x224c2c: 0x1e3c1bc  .word       0x01E3C1BC                   # dsll32      $t8, $v1, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224c2cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 3) << (32 + 6));
label_224c30:
    // 0x224c30: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x224c30u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_224c34:
    // 0x224c34: 0x1e3c8bd  .word       0x01E3C8BD                   # INVALID     $t7, $v1, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224c34u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224C34 raw=0x01E3C8BD");
label_224c38:
    // 0x224c38: 0x81ef133c  lb          $t7, 0x133C($t7)
    ctx->pc = 0x224c38u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4924)));
label_224c3c:
    // 0x224c3c: 0x1e3d0be  .word       0x01E3D0BE                   # dsrl32      $k0, $v1, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224c3cu;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 3) >> (32 + 2));
label_224c40:
    // 0x224c40: 0x100b003b  beq         $zero, $t3, . + 4 + (0x3B << 2)
label_224c44:
    if (ctx->pc == 0x224C44u) {
        ctx->pc = 0x224C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224C40u;
        // 0x224c44: 0x1e3d8cb  .word       0x01E3D8CB                   # movn        $k1, $t7, $v1 # 000000C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224C48u;
        goto label_224c48;
    }
    ctx->pc = 0x224C40u;
    {
        const bool branch_taken_0x224c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x224C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224C40u;
        // 0x224c44: 0x1e3d8cb  .word       0x01E3D8CB                   # movn        $k1, $t7, $v1 # 000000C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224c40) {
            ctx->pc = 0x224D30u;
            goto label_224d30;
        }
    }
    ctx->pc = 0x224C48u;
label_224c48:
    // 0x224c48: 0x80425bfd  lb          $v0, 0x5BFD($v0)
    ctx->pc = 0x224c48u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23549)));
label_224c4c:
    // 0x224c4c: 0x1e4c1bc  .word       0x01E4C1BC                   # dsll32      $t8, $a0, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224c4cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 4) << (32 + 6));
label_224c50:
    // 0x224c50: 0x802203fd  lb          $v0, 0x3FD($at)
    ctx->pc = 0x224c50u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 1021)));
label_224c54:
    // 0x224c54: 0x1e4c8bd  .word       0x01E4C8BD                   # INVALID     $t7, $a0, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224c54u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224C54 raw=0x01E4C8BD");
label_224c58:
    // 0x224c58: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x224c58u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_224c5c:
    // 0x224c5c: 0x1e4d0be  .word       0x01E4D0BE                   # dsrl32      $k0, $a0, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224c5cu;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 4) >> (32 + 2));
label_224c60:
    // 0x224c60: 0x81ef7b3d  lb          $t7, 0x7B3D($t7)
    ctx->pc = 0x224c60u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 31549)));
label_224c64:
    // 0x224c64: 0x1e4d90b  .word       0x01E4D90B                   # movn        $k1, $t7, $a0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224c64u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
label_224c68:
    // 0x224c68: 0x81e27b3d  lb          $v0, 0x7B3D($t7)
    ctx->pc = 0x224c68u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 31549)));
label_224c6c:
    // 0x224c6c: 0x1e5c1bc  .word       0x01E5C1BC                   # dsll32      $t8, $a1, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224c6cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 5) << (32 + 6));
label_224c70:
    // 0x224c70: 0x100b0042  beq         $zero, $t3, . + 4 + (0x42 << 2)
label_224c74:
    if (ctx->pc == 0x224C74u) {
        ctx->pc = 0x224C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224C70u;
        // 0x224c74: 0x1e5c8bd  .word       0x01E5C8BD                   # INVALID     $t7, $a1, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224C74 raw=0x01E5C8BD");
        ctx->in_delay_slot = false;
        ctx->pc = 0x224C78u;
        goto label_224c78;
    }
    ctx->pc = 0x224C70u;
    {
        const bool branch_taken_0x224c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x224C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224C70u;
        // 0x224c74: 0x1e5c8bd  .word       0x01E5C8BD                   # INVALID     $t7, $a1, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224C74 raw=0x01E5C8BD");
        ctx->in_delay_slot = false;
        if (branch_taken_0x224c70) {
            ctx->pc = 0x224D7Cu;
            goto label_224d7c;
        }
    }
    ctx->pc = 0x224C78u;
label_224c78:
    // 0x224c78: 0x80425bfd  lb          $v0, 0x5BFD($v0)
    ctx->pc = 0x224c78u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23549)));
label_224c7c:
    // 0x224c7c: 0x1e5d0be  .word       0x01E5D0BE                   # dsrl32      $k0, $a1, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224c7cu;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 5) >> (32 + 2));
label_224c80:
    // 0x224c80: 0x802203fd  lb          $v0, 0x3FD($at)
    ctx->pc = 0x224c80u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 1021)));
label_224c84:
    // 0x224c84: 0x1e5d94b  .word       0x01E5D94B                   # movn        $k1, $t7, $a1 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224c84u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
label_224c88:
    // 0x224c88: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x224c88u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_224c8c:
    // 0x224c8c: 0x1e6c1bc  .word       0x01E6C1BC                   # dsll32      $t8, $a2, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224c8cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 6) << (32 + 6));
label_224c90:
    // 0x224c90: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x224c90u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_224c94:
    // 0x224c94: 0x1e6c8bd  .word       0x01E6C8BD                   # INVALID     $t7, $a2, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224c94u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224C94 raw=0x01E6C8BD");
label_224c98:
    // 0x224c98: 0x81ef133c  lb          $t7, 0x133C($t7)
    ctx->pc = 0x224c98u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4924)));
label_224c9c:
    // 0x224c9c: 0x1e6d0be  .word       0x01E6D0BE                   # dsrl32      $k0, $a2, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224c9cu;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 6) >> (32 + 2));
label_224ca0:
    // 0x224ca0: 0x100b0008  beq         $zero, $t3, . + 4 + (0x8 << 2)
label_224ca4:
    if (ctx->pc == 0x224CA4u) {
        ctx->pc = 0x224CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224CA0u;
        // 0x224ca4: 0x1e6d98b  .word       0x01E6D98B                   # movn        $k1, $t7, $a2 # 00000180 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 6) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224CA8u;
        goto label_224ca8;
    }
    ctx->pc = 0x224CA0u;
    {
        const bool branch_taken_0x224ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x224CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224CA0u;
        // 0x224ca4: 0x1e6d98b  .word       0x01E6D98B                   # movn        $k1, $t7, $a2 # 00000180 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 6) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224ca0) {
            ctx->pc = 0x224CC4u;
            goto label_224cc4;
        }
    }
    ctx->pc = 0x224CA8u;
label_224ca8:
    // 0x224ca8: 0x80425bfd  lb          $v0, 0x5BFD($v0)
    ctx->pc = 0x224ca8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23549)));
label_224cac:
    // 0x224cac: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224cacu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224cb0:
    // 0x224cb0: 0x802203fd  lb          $v0, 0x3FD($at)
    ctx->pc = 0x224cb0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 1021)));
label_224cb4:
    // 0x224cb4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224cb4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224cb8:
    // 0x224cb8: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x224cb8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_224cbc:
    // 0x224cbc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224cbcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224cc0:
    // 0x224cc0: 0x81ef7b3d  lb          $t7, 0x7B3D($t7)
    ctx->pc = 0x224cc0u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 31549)));
label_224cc4:
    // 0x224cc4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224cc4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224cc8:
    // 0x224cc8: 0x81e27b3d  lb          $v0, 0x7B3D($t7)
    ctx->pc = 0x224cc8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 31549)));
label_224ccc:
    // 0x224ccc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224cccu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224cd0:
    // 0x224cd0: 0x100b0049  beq         $zero, $t3, . + 4 + (0x49 << 2)
label_224cd4:
    if (ctx->pc == 0x224CD4u) {
        ctx->pc = 0x224CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224CD0u;
        // 0x224cd4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224CD8u;
        goto label_224cd8;
    }
    ctx->pc = 0x224CD0u;
    {
        const bool branch_taken_0x224cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x224CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224CD0u;
        // 0x224cd4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224cd0) {
            ctx->pc = 0x224DF8u;
            goto label_224df8;
        }
    }
    ctx->pc = 0x224CD8u;
label_224cd8:
    // 0x224cd8: 0x80425bfd  lb          $v0, 0x5BFD($v0)
    ctx->pc = 0x224cd8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23549)));
label_224cdc:
    // 0x224cdc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224cdcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224ce0:
    // 0x224ce0: 0x802203fd  lb          $v0, 0x3FD($at)
    ctx->pc = 0x224ce0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 1021)));
label_224ce4:
    // 0x224ce4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224ce4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224ce8:
    // 0x224ce8: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x224ce8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_224cec:
    // 0x224cec: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224cecu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224cf0:
    // 0x224cf0: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x224cf0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_224cf4:
    // 0x224cf4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224cf4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224cf8:
    // 0x224cf8: 0x81ef133c  lb          $t7, 0x133C($t7)
    ctx->pc = 0x224cf8u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4924)));
label_224cfc:
    // 0x224cfc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224cfcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224d00:
    // 0x224d00: 0x100b0047  beq         $zero, $t3, . + 4 + (0x47 << 2)
label_224d04:
    if (ctx->pc == 0x224D04u) {
        ctx->pc = 0x224D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224D00u;
        // 0x224d04: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224D08u;
        goto label_224d08;
    }
    ctx->pc = 0x224D00u;
    {
        const bool branch_taken_0x224d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x224D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224D00u;
        // 0x224d04: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224d00) {
            ctx->pc = 0x224E20u;
            goto label_224e20;
        }
    }
    ctx->pc = 0x224D08u;
label_224d08:
    // 0x224d08: 0x80425bfd  lb          $v0, 0x5BFD($v0)
    ctx->pc = 0x224d08u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23549)));
label_224d0c:
    // 0x224d0c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224d0cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224d10:
    // 0x224d10: 0x802203fd  lb          $v0, 0x3FD($at)
    ctx->pc = 0x224d10u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 1021)));
label_224d14:
    // 0x224d14: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224d14u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224d18:
    // 0x224d18: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x224d18u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_224d1c:
    // 0x224d1c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224d1cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224d20:
    // 0x224d20: 0x100c4814  beq         $zero, $t4, . + 4 + (0x4814 << 2)
label_224d24:
    if (ctx->pc == 0x224D24u) {
        ctx->pc = 0x224D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224D20u;
        // 0x224d24: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224D28u;
        goto label_224d28;
    }
    ctx->pc = 0x224D20u;
    {
        const bool branch_taken_0x224d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 12));
        ctx->pc = 0x224D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224D20u;
        // 0x224d24: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224d20) {
            ctx->pc = 0x236D74u;
            return;
        }
    }
    ctx->pc = 0x224D28u;
label_224d28:
    // 0x224d28: 0x81ef637c  lb          $t7, 0x637C($t7)
    ctx->pc = 0x224d28u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224d2c:
    // 0x224d2c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224d2cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224d30:
    // 0x224d30: 0x81f0637c  lb          $s0, 0x637C($t7)
    ctx->pc = 0x224d30u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224d34:
    // 0x224d34: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224d34u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224d38:
    // 0x224d38: 0x81e2637c  lb          $v0, 0x637C($t7)
    ctx->pc = 0x224d38u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224d3c:
    // 0x224d3c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224d3cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224d40:
    // 0x224d40: 0x81e7637c  lb          $a3, 0x637C($t7)
    ctx->pc = 0x224d40u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224d44:
    // 0x224d44: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224d44u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224d48:
    // 0x224d48: 0x10080800  beq         $zero, $t0, . + 4 + (0x800 << 2)
label_224d4c:
    if (ctx->pc == 0x224D4Cu) {
        ctx->pc = 0x224D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224D48u;
        // 0x224d4c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224D50u;
        goto label_224d50;
    }
    ctx->pc = 0x224D48u;
    {
        const bool branch_taken_0x224d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 8));
        ctx->pc = 0x224D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224D48u;
        // 0x224d4c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224d48) {
            ctx->pc = 0x226D4Cu;
            goto label_226d4c;
        }
    }
    ctx->pc = 0x224D50u;
label_224d50:
    // 0x224d50: 0x48007800  .word       0x48007800                   # INVALID     $zero, $zero, 0x7800 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x224d50u;
    throw std::runtime_error("Unhandled COP2 format: 0x0 at 0x224D50 raw=0x48007800");
label_224d54:
    // 0x224d54: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224d54u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224d58:
    // 0x224d58: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224d58u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224d5c:
    // 0x224d5c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224d5cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224d60:
    // 0x224d60: 0x100c4000  beq         $zero, $t4, . + 4 + (0x4000 << 2)
label_224d64:
    if (ctx->pc == 0x224D64u) {
        ctx->pc = 0x224D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224D60u;
        // 0x224d64: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224D68u;
        goto label_224d68;
    }
    ctx->pc = 0x224D60u;
    {
        const bool branch_taken_0x224d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 12));
        ctx->pc = 0x224D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224D60u;
        // 0x224d64: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224d60) {
            ctx->pc = 0x234D64u;
            return;
        }
    }
    ctx->pc = 0x224D68u;
label_224d68:
    // 0x224d68: 0x81fc637c  lb          $gp, 0x637C($t7)
    ctx->pc = 0x224d68u;
    SET_GPR_S32(ctx, 28, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224d6c:
    // 0x224d6c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224d6cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224d70:
    // 0x224d70: 0x81fd637c  lb          $sp, 0x637C($t7)
    ctx->pc = 0x224d70u;
    SET_GPR_S32(ctx, 29, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224d74:
    // 0x224d74: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224d74u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224d78:
    // 0x224d78: 0x81fe637c  lb          $fp, 0x637C($t7)
    ctx->pc = 0x224d78u;
    SET_GPR_S32(ctx, 30, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224d7c:
    // 0x224d7c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224d7cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224d80:
    // 0x224d80: 0x81ff637c  lb          $ra, 0x637C($t7)
    ctx->pc = 0x224d80u;
    SET_GPR_S32(ctx, 31, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224d84:
    // 0x224d84: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224d84u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224d88:
    // 0x224d88: 0x100c0822  beq         $zero, $t4, . + 4 + (0x822 << 2)
label_224d8c:
    if (ctx->pc == 0x224D8Cu) {
        ctx->pc = 0x224D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224D88u;
        // 0x224d8c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224D90u;
        goto label_224d90;
    }
    ctx->pc = 0x224D88u;
    {
        const bool branch_taken_0x224d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 12));
        ctx->pc = 0x224D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224D88u;
        // 0x224d8c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224d88) {
            ctx->pc = 0x226E14u;
            goto label_226e14;
        }
    }
    ctx->pc = 0x224D90u;
label_224d90:
    // 0x224d90: 0x81f5637c  lb          $s5, 0x637C($t7)
    ctx->pc = 0x224d90u;
    SET_GPR_S32(ctx, 21, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224d94:
    // 0x224d94: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224d94u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224d98:
    // 0x224d98: 0x81f6637c  lb          $s6, 0x637C($t7)
    ctx->pc = 0x224d98u;
    SET_GPR_S32(ctx, 22, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224d9c:
    // 0x224d9c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224d9cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224da0:
    // 0x224da0: 0x81f7637c  lb          $s7, 0x637C($t7)
    ctx->pc = 0x224da0u;
    SET_GPR_S32(ctx, 23, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224da4:
    // 0x224da4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x224da4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_224da8:
    // 0x224da8: 0x100b4818  beq         $zero, $t3, . + 4 + (0x4818 << 2)
label_224dac:
    if (ctx->pc == 0x224DACu) {
        ctx->pc = 0x224DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224DA8u;
        // 0x224dac: 0x1f5e1bc  .word       0x01F5E1BC                   # dsll32      $gp, $s5, 6 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 28, GPR_U64(ctx, 21) << (32 + 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224DB0u;
        goto label_224db0;
    }
    ctx->pc = 0x224DA8u;
    {
        const bool branch_taken_0x224da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x224DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224DA8u;
        // 0x224dac: 0x1f5e1bc  .word       0x01F5E1BC                   # dsll32      $gp, $s5, 6 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 28, GPR_U64(ctx, 21) << (32 + 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224da8) {
            ctx->pc = 0x236E0Cu;
            return;
        }
    }
    ctx->pc = 0x224DB0u;
label_224db0:
    // 0x224db0: 0x81815b7c  lb          $at, 0x5B7C($t4)
    ctx->pc = 0x224db0u;
    SET_GPR_S32(ctx, 1, (int8_t)READ8(ADD32(GPR_U32(ctx, 12), 23420)));
label_224db4:
    // 0x224db4: 0x1f5e8bd  .word       0x01F5E8BD                   # INVALID     $t7, $s5, -0x1743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224db4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224DB4 raw=0x01F5E8BD");
label_224db8:
    // 0x224db8: 0x100b081d  beq         $zero, $t3, . + 4 + (0x81D << 2)
label_224dbc:
    if (ctx->pc == 0x224DBCu) {
        ctx->pc = 0x224DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224DB8u;
        // 0x224dbc: 0x1f5f60a  .word       0x01F5F60A                   # movz        $fp, $t7, $s5 # 00000600 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 21) == 0) SET_GPR_U64(ctx, 30, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224DC0u;
        goto label_224dc0;
    }
    ctx->pc = 0x224DB8u;
    {
        const bool branch_taken_0x224db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x224DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224DB8u;
        // 0x224dbc: 0x1f5f60a  .word       0x01F5F60A                   # movz        $fp, $t7, $s5 # 00000600 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 21) == 0) SET_GPR_U64(ctx, 30, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224db8) {
            ctx->pc = 0x226E30u;
            goto label_226e30;
        }
    }
    ctx->pc = 0x224DC0u;
label_224dc0:
    // 0x224dc0: 0x80215b7c  lb          $at, 0x5B7C($at)
    ctx->pc = 0x224dc0u;
    SET_GPR_S32(ctx, 1, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 23420)));
label_224dc4:
    // 0x224dc4: 0x1f6e1bc  .word       0x01F6E1BC                   # dsll32      $gp, $s6, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224dc4u;
    SET_GPR_U64(ctx, 28, GPR_U64(ctx, 22) << (32 + 6));
label_224dc8:
    // 0x224dc8: 0x100b0821  beq         $zero, $t3, . + 4 + (0x821 << 2)
label_224dcc:
    if (ctx->pc == 0x224DCCu) {
        ctx->pc = 0x224DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224DC8u;
        // 0x224dcc: 0x1f6e8bd  .word       0x01F6E8BD                   # INVALID     $t7, $s6, -0x1743 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224DCC raw=0x01F6E8BD");
        ctx->in_delay_slot = false;
        ctx->pc = 0x224DD0u;
        goto label_224dd0;
    }
    ctx->pc = 0x224DC8u;
    {
        const bool branch_taken_0x224dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x224DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224DC8u;
        // 0x224dcc: 0x1f6e8bd  .word       0x01F6E8BD                   # INVALID     $t7, $s6, -0x1743 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224DCC raw=0x01F6E8BD");
        ctx->in_delay_slot = false;
        if (branch_taken_0x224dc8) {
            ctx->pc = 0x226E50u;
            goto label_226e50;
        }
    }
    ctx->pc = 0x224DD0u;
label_224dd0:
    // 0x224dd0: 0x80415b7c  lb          $at, 0x5B7C($v0)
    ctx->pc = 0x224dd0u;
    SET_GPR_S32(ctx, 1, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23420)));
label_224dd4:
    // 0x224dd4: 0x1f6f64a  .word       0x01F6F64A                   # movz        $fp, $t7, $s6 # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224dd4u;
    if (GPR_U64(ctx, 22) == 0) SET_GPR_U64(ctx, 30, GPR_U64(ctx, 15));
label_224dd8:
    // 0x224dd8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224dd8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224ddc:
    // 0x224ddc: 0x1f7e1bc  .word       0x01F7E1BC                   # dsll32      $gp, $s7, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224ddcu;
    SET_GPR_U64(ctx, 28, GPR_U64(ctx, 23) << (32 + 6));
label_224de0:
    // 0x224de0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224de0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224de4:
    // 0x224de4: 0x1f7e8bd  .word       0x01F7E8BD                   # INVALID     $t7, $s7, -0x1743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224de4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224DE4 raw=0x01F7E8BD");
label_224de8:
    // 0x224de8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224de8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224dec:
    // 0x224dec: 0x1f7f68a  .word       0x01F7F68A                   # movz        $fp, $t7, $s7 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224decu;
    if (GPR_U64(ctx, 23) == 0) SET_GPR_U64(ctx, 30, GPR_U64(ctx, 15));
label_224df0:
    // 0x224df0: 0x100c4813  beq         $zero, $t4, . + 4 + (0x4813 << 2)
label_224df4:
    if (ctx->pc == 0x224DF4u) {
        ctx->pc = 0x224DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224DF0u;
        // 0x224df4: 0x1180540  .word       0x01180540                   # sll         $zero, $t8, 21 # 01000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x224DF8u;
        goto label_224df8;
    }
    ctx->pc = 0x224DF0u;
    {
        const bool branch_taken_0x224df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 12));
        ctx->pc = 0x224DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224DF0u;
        // 0x224df4: 0x1180540  .word       0x01180540                   # sll         $zero, $t8, 21 # 01000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        if (branch_taken_0x224df0) {
            ctx->pc = 0x236E40u;
            return;
        }
    }
    ctx->pc = 0x224DF8u;
label_224df8:
    // 0x224df8: 0x81f3637c  lb          $s3, 0x637C($t7)
    ctx->pc = 0x224df8u;
    SET_GPR_S32(ctx, 19, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224dfc:
    // 0x224dfc: 0x990540  .word       0x00990540                   # sll         $zero, $t9, 21 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224dfcu;
    
label_224e00:
    // 0x224e00: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224e00u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224e04:
    // 0x224e04: 0x5a0540  .word       0x005A0540                   # sll         $zero, $k0, 21 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224e04u;
    
label_224e08:
    // 0x224e08: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224e08u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224e0c:
    // 0x224e0c: 0x1180581  .word       0x01180581                   # INVALID     $t0, $t8, 0x581 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224e0cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x224E0C raw=0x01180581");
label_224e10:
    // 0x224e10: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224e10u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224e14:
    // 0x224e14: 0x990581  .word       0x00990581                   # INVALID     $a0, $t9, 0x581 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224e14u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x224E14 raw=0x00990581");
label_224e18:
    // 0x224e18: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224e18u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224e1c:
    // 0x224e1c: 0x5a0581  .word       0x005A0581                   # INVALID     $v0, $k0, 0x581 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224e1cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x224E1C raw=0x005A0581");
label_224e20:
    // 0x224e20: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224e20u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224e24:
    // 0x224e24: 0x11805c2  .word       0x011805C2                   # srl         $zero, $t8, 23 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224e24u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 24), 23));
label_224e28:
    // 0x224e28: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224e28u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224e2c:
    // 0x224e2c: 0x9905c2  .word       0x009905C2                   # srl         $zero, $t9, 23 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224e2cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 25), 23));
label_224e30:
    // 0x224e30: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224e30u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224e34:
    // 0x224e34: 0x5a05c2  .word       0x005A05C2                   # srl         $zero, $k0, 23 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224e34u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 26), 23));
label_224e38:
    // 0x224e38: 0x100c0826  beq         $zero, $t4, . + 4 + (0x826 << 2)
label_224e3c:
    if (ctx->pc == 0x224E3Cu) {
        ctx->pc = 0x224E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224E38u;
        // 0x224e3c: 0x1d3a9bc  .word       0x01D3A9BC                   # dsll32      $s5, $s3, 6 # 01C00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 19) << (32 + 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224E40u;
        goto label_224e40;
    }
    ctx->pc = 0x224E38u;
    {
        const bool branch_taken_0x224e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 12));
        ctx->pc = 0x224E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224E38u;
        // 0x224e3c: 0x1d3a9bc  .word       0x01D3A9BC                   # dsll32      $s5, $s3, 6 # 01C00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 19) << (32 + 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224e38) {
            ctx->pc = 0x226ED4u;
            return;
        }
    }
    ctx->pc = 0x224E40u;
label_224e40:
    // 0x224e40: 0x81f5637c  lb          $s5, 0x637C($t7)
    ctx->pc = 0x224e40u;
    SET_GPR_S32(ctx, 21, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224e44:
    // 0x224e44: 0x1d3b0bd  .word       0x01D3B0BD                   # INVALID     $t6, $s3, -0x4F43 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224e44u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224E44 raw=0x01D3B0BD");
label_224e48:
    // 0x224e48: 0x81f6637c  lb          $s6, 0x637C($t7)
    ctx->pc = 0x224e48u;
    SET_GPR_S32(ctx, 22, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224e4c:
    // 0x224e4c: 0x1d3bc4a  .word       0x01D3BC4A                   # movz        $s7, $t6, $s3 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224e4cu;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 14));
label_224e50:
    // 0x224e50: 0x81f7637c  lb          $s7, 0x637C($t7)
    ctx->pc = 0x224e50u;
    SET_GPR_S32(ctx, 23, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224e54:
    // 0x224e54: 0x21045b  .word       0x0021045B                   # divu        $zero, $at, $at # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224e54u;
    { uint32_t divisor = GPR_U32(ctx, 1); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 1) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 1) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,1); } }
label_224e58:
    // 0x224e58: 0x100b0856  beq         $zero, $t3, . + 4 + (0x856 << 2)
label_224e5c:
    if (ctx->pc == 0x224E5Cu) {
        ctx->pc = 0x224E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224E58u;
        // 0x224e5c: 0x1f5e1bc  .word       0x01F5E1BC                   # dsll32      $gp, $s5, 6 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 28, GPR_U64(ctx, 21) << (32 + 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224E60u;
        goto label_224e60;
    }
    ctx->pc = 0x224E58u;
    {
        const bool branch_taken_0x224e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x224E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224E58u;
        // 0x224e5c: 0x1f5e1bc  .word       0x01F5E1BC                   # dsll32      $gp, $s5, 6 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 28, GPR_U64(ctx, 21) << (32 + 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224e58) {
            ctx->pc = 0x226FB4u;
            return;
        }
    }
    ctx->pc = 0x224E60u;
label_224e60:
    // 0x224e60: 0x3eb8800  .word       0x03EB8800                   # sll         $s1, $t3, 0 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224e60u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 11), 0));
label_224e64:
    // 0x224e64: 0x1f5e8bd  .word       0x01F5E8BD                   # INVALID     $t7, $s5, -0x1743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224e64u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224E64 raw=0x01F5E8BD");
label_224e68:
    // 0x224e68: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224e68u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224e6c:
    // 0x224e6c: 0x1f5f60a  .word       0x01F5F60A                   # movz        $fp, $t7, $s5 # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224e6cu;
    if (GPR_U64(ctx, 21) == 0) SET_GPR_U64(ctx, 30, GPR_U64(ctx, 15));
label_224e70:
    // 0x224e70: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224e70u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224e74:
    // 0x224e74: 0x1f6e1bc  .word       0x01F6E1BC                   # dsll32      $gp, $s6, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224e74u;
    SET_GPR_U64(ctx, 28, GPR_U64(ctx, 22) << (32 + 6));
label_224e78:
    // 0x224e78: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224e78u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224e7c:
    // 0x224e7c: 0x1f6e8bd  .word       0x01F6E8BD                   # INVALID     $t7, $s6, -0x1743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224e7cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224E7C raw=0x01F6E8BD");
label_224e80:
    // 0x224e80: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224e80u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224e84:
    // 0x224e84: 0x1f6f64a  .word       0x01F6F64A                   # movz        $fp, $t7, $s6 # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224e84u;
    if (GPR_U64(ctx, 22) == 0) SET_GPR_U64(ctx, 30, GPR_U64(ctx, 15));
label_224e88:
    // 0x224e88: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224e88u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224e8c:
    // 0x224e8c: 0x1f7e1bc  .word       0x01F7E1BC                   # dsll32      $gp, $s7, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224e8cu;
    SET_GPR_U64(ctx, 28, GPR_U64(ctx, 23) << (32 + 6));
label_224e90:
    // 0x224e90: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224e90u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224e94:
    // 0x224e94: 0x1f7e8bd  .word       0x01F7E8BD                   # INVALID     $t7, $s7, -0x1743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224e94u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224E94 raw=0x01F7E8BD");
label_224e98:
    // 0x224e98: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224e98u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224e9c:
    // 0x224e9c: 0x1f7f68a  .word       0x01F7F68A                   # movz        $fp, $t7, $s7 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224e9cu;
    if (GPR_U64(ctx, 23) == 0) SET_GPR_U64(ctx, 30, GPR_U64(ctx, 15));
label_224ea0:
    // 0x224ea0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224ea0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224ea4:
    // 0x224ea4: 0x1180540  .word       0x01180540                   # sll         $zero, $t8, 21 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224ea4u;
    
label_224ea8:
    // 0x224ea8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224ea8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224eac:
    // 0x224eac: 0x990540  .word       0x00990540                   # sll         $zero, $t9, 21 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224eacu;
    
label_224eb0:
    // 0x224eb0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224eb0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224eb4:
    // 0x224eb4: 0x5a0540  .word       0x005A0540                   # sll         $zero, $k0, 21 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224eb4u;
    
label_224eb8:
    // 0x224eb8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224eb8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224ebc:
    // 0x224ebc: 0x1180581  .word       0x01180581                   # INVALID     $t0, $t8, 0x581 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224ebcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x224EBC raw=0x01180581");
label_224ec0:
    // 0x224ec0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224ec0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224ec4:
    // 0x224ec4: 0x990581  .word       0x00990581                   # INVALID     $a0, $t9, 0x581 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224ec4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x224EC4 raw=0x00990581");
label_224ec8:
    // 0x224ec8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224ec8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224ecc:
    // 0x224ecc: 0x5a0581  .word       0x005A0581                   # INVALID     $v0, $k0, 0x581 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224eccu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x224ECC raw=0x005A0581");
label_224ed0:
    // 0x224ed0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224ed0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224ed4:
    // 0x224ed4: 0x11805c2  .word       0x011805C2                   # srl         $zero, $t8, 23 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224ed4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 24), 23));
label_224ed8:
    // 0x224ed8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224ed8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224edc:
    // 0x224edc: 0x9905c2  .word       0x009905C2                   # srl         $zero, $t9, 23 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224edcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 25), 23));
label_224ee0:
    // 0x224ee0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224ee0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224ee4:
    // 0x224ee4: 0x5a05c2  .word       0x005A05C2                   # srl         $zero, $k0, 23 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224ee4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 26), 23));
label_224ee8:
    // 0x224ee8: 0x100c082a  beq         $zero, $t4, . + 4 + (0x82A << 2)
label_224eec:
    if (ctx->pc == 0x224EECu) {
        ctx->pc = 0x224EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224EE8u;
        // 0x224eec: 0x1d3a9bc  .word       0x01D3A9BC                   # dsll32      $s5, $s3, 6 # 01C00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 19) << (32 + 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224EF0u;
        goto label_224ef0;
    }
    ctx->pc = 0x224EE8u;
    {
        const bool branch_taken_0x224ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 12));
        ctx->pc = 0x224EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224EE8u;
        // 0x224eec: 0x1d3a9bc  .word       0x01D3A9BC                   # dsll32      $s5, $s3, 6 # 01C00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 19) << (32 + 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224ee8) {
            ctx->pc = 0x226F94u;
            return;
        }
    }
    ctx->pc = 0x224EF0u;
label_224ef0:
    // 0x224ef0: 0x81f5637c  lb          $s5, 0x637C($t7)
    ctx->pc = 0x224ef0u;
    SET_GPR_S32(ctx, 21, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224ef4:
    // 0x224ef4: 0x1d3b0bd  .word       0x01D3B0BD                   # INVALID     $t6, $s3, -0x4F43 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224ef4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224EF4 raw=0x01D3B0BD");
label_224ef8:
    // 0x224ef8: 0x81f6637c  lb          $s6, 0x637C($t7)
    ctx->pc = 0x224ef8u;
    SET_GPR_S32(ctx, 22, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224efc:
    // 0x224efc: 0x1d3bc4a  .word       0x01D3BC4A                   # movz        $s7, $t6, $s3 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224efcu;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 14));
label_224f00:
    // 0x224f00: 0x81f7637c  lb          $s7, 0x637C($t7)
    ctx->pc = 0x224f00u;
    SET_GPR_S32(ctx, 23, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224f04:
    // 0x224f04: 0x21045b  .word       0x0021045B                   # divu        $zero, $at, $at # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224f04u;
    { uint32_t divisor = GPR_U32(ctx, 1); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 1) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 1) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,1); } }
label_224f08:
    // 0x224f08: 0x100b0857  beq         $zero, $t3, . + 4 + (0x857 << 2)
label_224f0c:
    if (ctx->pc == 0x224F0Cu) {
        ctx->pc = 0x224F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224F08u;
        // 0x224f0c: 0x1f5e1bc  .word       0x01F5E1BC                   # dsll32      $gp, $s5, 6 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 28, GPR_U64(ctx, 21) << (32 + 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224F10u;
        goto label_224f10;
    }
    ctx->pc = 0x224F08u;
    {
        const bool branch_taken_0x224f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x224F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224F08u;
        // 0x224f0c: 0x1f5e1bc  .word       0x01F5E1BC                   # dsll32      $gp, $s5, 6 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 28, GPR_U64(ctx, 21) << (32 + 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224f08) {
            ctx->pc = 0x227068u;
            return;
        }
    }
    ctx->pc = 0x224F10u;
label_224f10:
    // 0x224f10: 0x3eb8800  .word       0x03EB8800                   # sll         $s1, $t3, 0 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224f10u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 11), 0));
label_224f14:
    // 0x224f14: 0x1f5e8bd  .word       0x01F5E8BD                   # INVALID     $t7, $s5, -0x1743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224f14u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224F14 raw=0x01F5E8BD");
label_224f18:
    // 0x224f18: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224f18u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224f1c:
    // 0x224f1c: 0x1f5f60a  .word       0x01F5F60A                   # movz        $fp, $t7, $s5 # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224f1cu;
    if (GPR_U64(ctx, 21) == 0) SET_GPR_U64(ctx, 30, GPR_U64(ctx, 15));
label_224f20:
    // 0x224f20: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224f20u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224f24:
    // 0x224f24: 0x1f6e1bc  .word       0x01F6E1BC                   # dsll32      $gp, $s6, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224f24u;
    SET_GPR_U64(ctx, 28, GPR_U64(ctx, 22) << (32 + 6));
label_224f28:
    // 0x224f28: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224f28u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224f2c:
    // 0x224f2c: 0x1f6e8bd  .word       0x01F6E8BD                   # INVALID     $t7, $s6, -0x1743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224f2cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224F2C raw=0x01F6E8BD");
label_224f30:
    // 0x224f30: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224f30u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224f34:
    // 0x224f34: 0x1f6f64a  .word       0x01F6F64A                   # movz        $fp, $t7, $s6 # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224f34u;
    if (GPR_U64(ctx, 22) == 0) SET_GPR_U64(ctx, 30, GPR_U64(ctx, 15));
label_224f38:
    // 0x224f38: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224f38u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224f3c:
    // 0x224f3c: 0x1f7e1bc  .word       0x01F7E1BC                   # dsll32      $gp, $s7, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224f3cu;
    SET_GPR_U64(ctx, 28, GPR_U64(ctx, 23) << (32 + 6));
label_224f40:
    // 0x224f40: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224f40u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224f44:
    // 0x224f44: 0x1f7e8bd  .word       0x01F7E8BD                   # INVALID     $t7, $s7, -0x1743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224f44u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224F44 raw=0x01F7E8BD");
label_224f48:
    // 0x224f48: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224f48u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224f4c:
    // 0x224f4c: 0x1f7f68a  .word       0x01F7F68A                   # movz        $fp, $t7, $s7 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224f4cu;
    if (GPR_U64(ctx, 23) == 0) SET_GPR_U64(ctx, 30, GPR_U64(ctx, 15));
label_224f50:
    // 0x224f50: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224f50u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224f54:
    // 0x224f54: 0x1180540  .word       0x01180540                   # sll         $zero, $t8, 21 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224f54u;
    
label_224f58:
    // 0x224f58: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224f58u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224f5c:
    // 0x224f5c: 0x990540  .word       0x00990540                   # sll         $zero, $t9, 21 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224f5cu;
    
label_224f60:
    // 0x224f60: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224f60u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224f64:
    // 0x224f64: 0x5a0540  .word       0x005A0540                   # sll         $zero, $k0, 21 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224f64u;
    
label_224f68:
    // 0x224f68: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224f68u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224f6c:
    // 0x224f6c: 0x1180581  .word       0x01180581                   # INVALID     $t0, $t8, 0x581 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224f6cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x224F6C raw=0x01180581");
label_224f70:
    // 0x224f70: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224f70u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224f74:
    // 0x224f74: 0x990581  .word       0x00990581                   # INVALID     $a0, $t9, 0x581 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224f74u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x224F74 raw=0x00990581");
label_224f78:
    // 0x224f78: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224f78u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224f7c:
    // 0x224f7c: 0x5a0581  .word       0x005A0581                   # INVALID     $v0, $k0, 0x581 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224f7cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x224F7C raw=0x005A0581");
label_224f80:
    // 0x224f80: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224f80u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224f84:
    // 0x224f84: 0x11805c2  .word       0x011805C2                   # srl         $zero, $t8, 23 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224f84u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 24), 23));
label_224f88:
    // 0x224f88: 0x100b083e  beq         $zero, $t3, . + 4 + (0x83E << 2)
label_224f8c:
    if (ctx->pc == 0x224F8Cu) {
        ctx->pc = 0x224F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224F88u;
        // 0x224f8c: 0x9905c2  .word       0x009905C2                   # srl         $zero, $t9, 23 # 00800000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 25), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224F90u;
        goto label_224f90;
    }
    ctx->pc = 0x224F88u;
    {
        const bool branch_taken_0x224f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x224F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224F88u;
        // 0x224f8c: 0x9905c2  .word       0x009905C2                   # srl         $zero, $t9, 23 # 00800000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 25), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224f88) {
            ctx->pc = 0x227084u;
            return;
        }
    }
    ctx->pc = 0x224F90u;
label_224f90:
    // 0x224f90: 0x100c480f  beq         $zero, $t4, . + 4 + (0x480F << 2)
label_224f94:
    if (ctx->pc == 0x224F94u) {
        ctx->pc = 0x224F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224F90u;
        // 0x224f94: 0x5a05c2  .word       0x005A05C2                   # srl         $zero, $k0, 23 # 00400000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 26), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224F98u;
        goto label_224f98;
    }
    ctx->pc = 0x224F90u;
    {
        const bool branch_taken_0x224f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 12));
        ctx->pc = 0x224F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224F90u;
        // 0x224f94: 0x5a05c2  .word       0x005A05C2                   # srl         $zero, $k0, 23 # 00400000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 26), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224f90) {
            ctx->pc = 0x236FD0u;
            return;
        }
    }
    ctx->pc = 0x224F98u;
label_224f98:
    // 0x224f98: 0x81f4637c  lb          $s4, 0x637C($t7)
    ctx->pc = 0x224f98u;
    SET_GPR_S32(ctx, 20, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224f9c:
    // 0x224f9c: 0x1d3a9bc  .word       0x01D3A9BC                   # dsll32      $s5, $s3, 6 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224f9cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 19) << (32 + 6));
label_224fa0:
    // 0x224fa0: 0x81f5637c  lb          $s5, 0x637C($t7)
    ctx->pc = 0x224fa0u;
    SET_GPR_S32(ctx, 21, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224fa4:
    // 0x224fa4: 0x1d3b0bd  .word       0x01D3B0BD                   # INVALID     $t6, $s3, -0x4F43 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224fa4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224FA4 raw=0x01D3B0BD");
label_224fa8:
    // 0x224fa8: 0x81f6637c  lb          $s6, 0x637C($t7)
    ctx->pc = 0x224fa8u;
    SET_GPR_S32(ctx, 22, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224fac:
    // 0x224fac: 0x1d3bc4a  .word       0x01D3BC4A                   # movz        $s7, $t6, $s3 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224facu;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 14));
label_224fb0:
    // 0x224fb0: 0x81f7637c  lb          $s7, 0x637C($t7)
    ctx->pc = 0x224fb0u;
    SET_GPR_S32(ctx, 23, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224fb4:
    // 0x224fb4: 0x21045b  .word       0x0021045B                   # divu        $zero, $at, $at # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224fb4u;
    { uint32_t divisor = GPR_U32(ctx, 1); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 1) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 1) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,1); } }
label_224fb8:
    // 0x224fb8: 0x100d0858  beq         $zero, $t5, . + 4 + (0x858 << 2)
label_224fbc:
    if (ctx->pc == 0x224FBCu) {
        ctx->pc = 0x224FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224FB8u;
        // 0x224fbc: 0x1fca1bc  .word       0x01FCA1BC                   # dsll32      $s4, $gp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 28) << (32 + 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224FC0u;
        goto label_224fc0;
    }
    ctx->pc = 0x224FB8u;
    {
        const bool branch_taken_0x224fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 13));
        ctx->pc = 0x224FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224FB8u;
        // 0x224fbc: 0x1fca1bc  .word       0x01FCA1BC                   # dsll32      $s4, $gp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 28) << (32 + 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224fb8) {
            ctx->pc = 0x22711Cu;
            return;
        }
    }
    ctx->pc = 0x224FC0u;
label_224fc0:
    // 0x224fc0: 0x0  nop
    ctx->pc = 0x224fc0u;
    // NOP
label_224fc4:
    // 0x224fc4: 0x4a9c0100  vaddx.y     $vf4, $vf0, $vf28x
    ctx->pc = 0x224fc4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_224fc8:
    // 0x224fc8: 0x3ed8800  .word       0x03ED8800                   # sll         $s1, $t5, 0 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224fc8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 13), 0));
label_224fcc:
    // 0x224fcc: 0x1fca8bd  .word       0x01FCA8BD                   # INVALID     $t7, $gp, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224fccu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224FCC raw=0x01FCA8BD");
label_224fd0:
    // 0x224fd0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x224fd0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_224fd4:
    // 0x224fd4: 0x1fcb0be  .word       0x01FCB0BE                   # dsrl32      $s6, $gp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224fd4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 28) >> (32 + 2));
label_224fd8:
    // 0x224fd8: 0x100c0822  beq         $zero, $t4, . + 4 + (0x822 << 2)
label_224fdc:
    if (ctx->pc == 0x224FDCu) {
        ctx->pc = 0x224FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224FD8u;
        // 0x224fdc: 0x1fcbe0b  .word       0x01FCBE0B                   # movn        $s7, $t7, $gp # 00000600 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 28) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224FE0u;
        goto label_224fe0;
    }
    ctx->pc = 0x224FD8u;
    {
        const bool branch_taken_0x224fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 12));
        ctx->pc = 0x224FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224FD8u;
        // 0x224fdc: 0x1fcbe0b  .word       0x01FCBE0B                   # movn        $s7, $t7, $gp # 00000600 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 28) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224fd8) {
            ctx->pc = 0x227064u;
            return;
        }
    }
    ctx->pc = 0x224FE0u;
label_224fe0:
    // 0x224fe0: 0x81e3637c  lb          $v1, 0x637C($t7)
    ctx->pc = 0x224fe0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224fe4:
    // 0x224fe4: 0x1fda1bc  .word       0x01FDA1BC                   # dsll32      $s4, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224fe4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 29) << (32 + 6));
label_224fe8:
    // 0x224fe8: 0x81e4637c  lb          $a0, 0x637C($t7)
    ctx->pc = 0x224fe8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224fec:
    // 0x224fec: 0x1fda8bd  .word       0x01FDA8BD                   # INVALID     $t7, $sp, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224fecu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x224FEC raw=0x01FDA8BD");
label_224ff0:
    // 0x224ff0: 0x81e5637c  lb          $a1, 0x637C($t7)
    ctx->pc = 0x224ff0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224ff4:
    // 0x224ff4: 0x1fdb0be  .word       0x01FDB0BE                   # dsrl32      $s6, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224ff4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 29) >> (32 + 2));
label_224ff8:
    // 0x224ff8: 0x81e6637c  lb          $a2, 0x637C($t7)
    ctx->pc = 0x224ff8u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_224ffc:
    // 0x224ffc: 0x1fdbe4b  .word       0x01FDBE4B                   # movn        $s7, $t7, $sp # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224ffcu;
    if (GPR_U64(ctx, 29) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
label_225000:
    // 0x225000: 0x81e7637c  lb          $a3, 0x637C($t7)
    ctx->pc = 0x225000u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_225004:
    // 0x225004: 0x1fea1bc  .word       0x01FEA1BC                   # dsll32      $s4, $fp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225004u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 30) << (32 + 6));
label_225008:
    // 0x225008: 0x81e8637c  lb          $t0, 0x637C($t7)
    ctx->pc = 0x225008u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_22500c:
    // 0x22500c: 0x1fea8bd  .word       0x01FEA8BD                   # INVALID     $t7, $fp, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22500cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x22500C raw=0x01FEA8BD");
label_225010:
    // 0x225010: 0x81e9637c  lb          $t1, 0x637C($t7)
    ctx->pc = 0x225010u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_225014:
    // 0x225014: 0x1feb0be  .word       0x01FEB0BE                   # dsrl32      $s6, $fp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225014u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 30) >> (32 + 2));
label_225018:
    // 0x225018: 0x81ea637c  lb          $t2, 0x637C($t7)
    ctx->pc = 0x225018u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_22501c:
    // 0x22501c: 0x1febe8b  .word       0x01FEBE8B                   # movn        $s7, $t7, $fp # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22501cu;
    if (GPR_U64(ctx, 30) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
label_225020:
    // 0x225020: 0x81eb637c  lb          $t3, 0x637C($t7)
    ctx->pc = 0x225020u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_225024:
    // 0x225024: 0x1ffa1bc  .word       0x01FFA1BC                   # dsll32      $s4, $ra, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225024u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 31) << (32 + 6));
label_225028:
    // 0x225028: 0x81ec637c  lb          $t4, 0x637C($t7)
    ctx->pc = 0x225028u;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_22502c:
    // 0x22502c: 0x1ffa8bd  .word       0x01FFA8BD                   # INVALID     $t7, $ra, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22502cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x22502C raw=0x01FFA8BD");
label_225030:
    // 0x225030: 0x81ed637c  lb          $t5, 0x637C($t7)
    ctx->pc = 0x225030u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_225034:
    // 0x225034: 0x1ffb0be  .word       0x01FFB0BE                   # dsrl32      $s6, $ra, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225034u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 31) >> (32 + 2));
label_225038:
    // 0x225038: 0x81ee637c  lb          $t6, 0x637C($t7)
    ctx->pc = 0x225038u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_22503c:
    // 0x22503c: 0x1ffbecb  .word       0x01FFBECB                   # movn        $s7, $t7, $ra # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22503cu;
    if (GPR_U64(ctx, 31) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
label_225040:
    // 0x225040: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225040u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225044:
    // 0x225044: 0x1e3c1bc  .word       0x01E3C1BC                   # dsll32      $t8, $v1, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225044u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 3) << (32 + 6));
label_225048:
    // 0x225048: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225048u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22504c:
    // 0x22504c: 0x1e3c8bd  .word       0x01E3C8BD                   # INVALID     $t7, $v1, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22504cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x22504C raw=0x01E3C8BD");
label_225050:
    // 0x225050: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225050u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225054:
    // 0x225054: 0x1e3d0be  .word       0x01E3D0BE                   # dsrl32      $k0, $v1, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225054u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 3) >> (32 + 2));
label_225058:
    // 0x225058: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225058u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22505c:
    // 0x22505c: 0x1e3dbcb  .word       0x01E3DBCB                   # movn        $k1, $t7, $v1 # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22505cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
label_225060:
    // 0x225060: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225060u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225064:
    // 0x225064: 0x1e4c1bc  .word       0x01E4C1BC                   # dsll32      $t8, $a0, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225064u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 4) << (32 + 6));
label_225068:
    // 0x225068: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225068u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22506c:
    // 0x22506c: 0x1e4c8bd  .word       0x01E4C8BD                   # INVALID     $t7, $a0, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22506cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x22506C raw=0x01E4C8BD");
label_225070:
    // 0x225070: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225070u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225074:
    // 0x225074: 0x1e4d0be  .word       0x01E4D0BE                   # dsrl32      $k0, $a0, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225074u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 4) >> (32 + 2));
label_225078:
    // 0x225078: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225078u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22507c:
    // 0x22507c: 0x1e4dc0b  .word       0x01E4DC0B                   # movn        $k1, $t7, $a0 # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22507cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
label_225080:
    // 0x225080: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225080u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225084:
    // 0x225084: 0x1e5c1bc  .word       0x01E5C1BC                   # dsll32      $t8, $a1, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225084u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 5) << (32 + 6));
label_225088:
    // 0x225088: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225088u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22508c:
    // 0x22508c: 0x1e5c8bd  .word       0x01E5C8BD                   # INVALID     $t7, $a1, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22508cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x22508C raw=0x01E5C8BD");
label_225090:
    // 0x225090: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225090u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225094:
    // 0x225094: 0x1e5d0be  .word       0x01E5D0BE                   # dsrl32      $k0, $a1, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225094u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 5) >> (32 + 2));
label_225098:
    // 0x225098: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225098u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22509c:
    // 0x22509c: 0x1e5dc4b  .word       0x01E5DC4B                   # movn        $k1, $t7, $a1 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22509cu;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
label_2250a0:
    // 0x2250a0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2250a0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2250a4:
    // 0x2250a4: 0x1e6c1bc  .word       0x01E6C1BC                   # dsll32      $t8, $a2, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2250a4u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 6) << (32 + 6));
label_2250a8:
    // 0x2250a8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2250a8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2250ac:
    // 0x2250ac: 0x1e6c8bd  .word       0x01E6C8BD                   # INVALID     $t7, $a2, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2250acu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2250AC raw=0x01E6C8BD");
label_2250b0:
    // 0x2250b0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2250b0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2250b4:
    // 0x2250b4: 0x1e6d0be  .word       0x01E6D0BE                   # dsrl32      $k0, $a2, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2250b4u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 6) >> (32 + 2));
label_2250b8:
    // 0x2250b8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2250b8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2250bc:
    // 0x2250bc: 0x1e6dc8b  .word       0x01E6DC8B                   # movn        $k1, $t7, $a2 # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2250bcu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
label_2250c0:
    // 0x2250c0: 0x3eb7800  .word       0x03EB7800                   # sll         $t7, $t3, 0 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2250c0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 0));
label_2250c4:
    // 0x2250c4: 0x1e7c1bc  .word       0x01E7C1BC                   # dsll32      $t8, $a3, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2250c4u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 7) << (32 + 6));
label_2250c8:
    // 0x2250c8: 0x3eb8001  .word       0x03EB8001                   # INVALID     $ra, $t3, -0x7FFF # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2250c8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2250C8 raw=0x03EB8001");
label_2250cc:
    // 0x2250cc: 0x1e7c8bd  .word       0x01E7C8BD                   # INVALID     $t7, $a3, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2250ccu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2250CC raw=0x01E7C8BD");
label_2250d0:
    // 0x2250d0: 0x3eb8802  .word       0x03EB8802                   # srl         $s1, $t3, 0 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2250d0u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 11), 0));
label_2250d4:
    // 0x2250d4: 0x1e7d0be  .word       0x01E7D0BE                   # dsrl32      $k0, $a3, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2250d4u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 7) >> (32 + 2));
label_2250d8:
    // 0x2250d8: 0x3eb9003  .word       0x03EB9003                   # sra         $s2, $t3, 0 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2250d8u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 11), 0));
label_2250dc:
    // 0x2250dc: 0x1e7dbcb  .word       0x01E7DBCB                   # movn        $k1, $t7, $a3 # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2250dcu;
    if (GPR_U64(ctx, 7) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
label_2250e0:
    // 0x2250e0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2250e0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2250e4:
    // 0x2250e4: 0x1e8c1bc  .word       0x01E8C1BC                   # dsll32      $t8, $t0, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2250e4u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 8) << (32 + 6));
label_2250e8:
    // 0x2250e8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2250e8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2250ec:
    // 0x2250ec: 0x1e8c8bd  .word       0x01E8C8BD                   # INVALID     $t7, $t0, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2250ecu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2250EC raw=0x01E8C8BD");
label_2250f0:
    // 0x2250f0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2250f0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2250f4:
    // 0x2250f4: 0x1e8d0be  .word       0x01E8D0BE                   # dsrl32      $k0, $t0, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2250f4u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 8) >> (32 + 2));
label_2250f8:
    // 0x2250f8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2250f8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2250fc:
    // 0x2250fc: 0x1e8dc0b  .word       0x01E8DC0B                   # movn        $k1, $t7, $t0 # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2250fcu;
    if (GPR_U64(ctx, 8) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
label_225100:
    // 0x225100: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225100u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225104:
    // 0x225104: 0x1e9c1bc  .word       0x01E9C1BC                   # dsll32      $t8, $t1, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225104u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 9) << (32 + 6));
label_225108:
    // 0x225108: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225108u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22510c:
    // 0x22510c: 0x1e9c8bd  .word       0x01E9C8BD                   # INVALID     $t7, $t1, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22510cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x22510C raw=0x01E9C8BD");
label_225110:
    // 0x225110: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225110u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225114:
    // 0x225114: 0x1e9d0be  .word       0x01E9D0BE                   # dsrl32      $k0, $t1, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225114u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 9) >> (32 + 2));
label_225118:
    // 0x225118: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225118u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22511c:
    // 0x22511c: 0x1e9dc4b  .word       0x01E9DC4B                   # movn        $k1, $t7, $t1 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22511cu;
    if (GPR_U64(ctx, 9) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
label_225120:
    // 0x225120: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225120u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225124:
    // 0x225124: 0x1eac1bc  .word       0x01EAC1BC                   # dsll32      $t8, $t2, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225124u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 10) << (32 + 6));
label_225128:
    // 0x225128: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225128u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22512c:
    // 0x22512c: 0x1eac8bd  .word       0x01EAC8BD                   # INVALID     $t7, $t2, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22512cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x22512C raw=0x01EAC8BD");
label_225130:
    // 0x225130: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225130u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225134:
    // 0x225134: 0x1ead0be  .word       0x01EAD0BE                   # dsrl32      $k0, $t2, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225134u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 10) >> (32 + 2));
label_225138:
    // 0x225138: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225138u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22513c:
    // 0x22513c: 0x1eadc8b  .word       0x01EADC8B                   # movn        $k1, $t7, $t2 # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22513cu;
    if (GPR_U64(ctx, 10) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
label_225140:
    // 0x225140: 0x3eb7804  sllv        $t7, $t3, $ra
    ctx->pc = 0x225140u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 31) & 0x1F));
label_225144:
    // 0x225144: 0x1ebc1bc  .word       0x01EBC1BC                   # dsll32      $t8, $t3, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225144u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 11) << (32 + 6));
label_225148:
    // 0x225148: 0x3eb8005  .word       0x03EB8005                   # INVALID     $ra, $t3, -0x7FFB # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225148u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x225148 raw=0x03EB8005");
label_22514c:
    // 0x22514c: 0x1ebc8bd  .word       0x01EBC8BD                   # INVALID     $t7, $t3, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22514cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x22514C raw=0x01EBC8BD");
label_225150:
    // 0x225150: 0x3eb8806  srlv        $s1, $t3, $ra
    ctx->pc = 0x225150u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 11), GPR_U32(ctx, 31) & 0x1F));
label_225154:
    // 0x225154: 0x1ebd0be  .word       0x01EBD0BE                   # dsrl32      $k0, $t3, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225154u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 11) >> (32 + 2));
label_225158:
    // 0x225158: 0x3eb9007  srav        $s2, $t3, $ra
    ctx->pc = 0x225158u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 31) & 0x1F));
label_22515c:
    // 0x22515c: 0x1ebdbcb  .word       0x01EBDBCB                   # movn        $k1, $t7, $t3 # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22515cu;
    if (GPR_U64(ctx, 11) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
label_225160:
    // 0x225160: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225160u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225164:
    // 0x225164: 0x1ecc1bc  .word       0x01ECC1BC                   # dsll32      $t8, $t4, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225164u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 12) << (32 + 6));
label_225168:
    // 0x225168: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225168u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22516c:
    // 0x22516c: 0x1ecc8bd  .word       0x01ECC8BD                   # INVALID     $t7, $t4, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22516cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x22516C raw=0x01ECC8BD");
label_225170:
    // 0x225170: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225170u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225174:
    // 0x225174: 0x1ecd0be  .word       0x01ECD0BE                   # dsrl32      $k0, $t4, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225174u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 12) >> (32 + 2));
label_225178:
    // 0x225178: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225178u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22517c:
    // 0x22517c: 0x1ecdc0b  .word       0x01ECDC0B                   # movn        $k1, $t7, $t4 # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22517cu;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
label_225180:
    // 0x225180: 0x100c480b  beq         $zero, $t4, . + 4 + (0x480B << 2)
label_225184:
    if (ctx->pc == 0x225184u) {
        ctx->pc = 0x225184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225180u;
        // 0x225184: 0x1edc1bc  .word       0x01EDC1BC                   # dsll32      $t8, $t5, 6 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 24, GPR_U64(ctx, 13) << (32 + 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225188u;
        goto label_225188;
    }
    ctx->pc = 0x225180u;
    {
        const bool branch_taken_0x225180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 12));
        ctx->pc = 0x225184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225180u;
        // 0x225184: 0x1edc1bc  .word       0x01EDC1BC                   # dsll32      $t8, $t5, 6 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 24, GPR_U64(ctx, 13) << (32 + 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225180) {
            ctx->pc = 0x2371B0u;
            return;
        }
    }
    ctx->pc = 0x225188u;
label_225188:
    // 0x225188: 0x81f4637c  lb          $s4, 0x637C($t7)
    ctx->pc = 0x225188u;
    SET_GPR_S32(ctx, 20, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_22518c:
    // 0x22518c: 0x1edc8bd  .word       0x01EDC8BD                   # INVALID     $t7, $t5, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22518cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x22518C raw=0x01EDC8BD");
label_225190:
    // 0x225190: 0x81f5637c  lb          $s5, 0x637C($t7)
    ctx->pc = 0x225190u;
    SET_GPR_S32(ctx, 21, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_225194:
    // 0x225194: 0x1edd0be  .word       0x01EDD0BE                   # dsrl32      $k0, $t5, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225194u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 13) >> (32 + 2));
label_225198:
    // 0x225198: 0x81f6637c  lb          $s6, 0x637C($t7)
    ctx->pc = 0x225198u;
    SET_GPR_S32(ctx, 22, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_22519c:
    // 0x22519c: 0x1eddc4b  .word       0x01EDDC4B                   # movn        $k1, $t7, $t5 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22519cu;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
label_2251a0:
    // 0x2251a0: 0x81f7637c  lb          $s7, 0x637C($t7)
    ctx->pc = 0x2251a0u;
    SET_GPR_S32(ctx, 23, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_2251a4:
    // 0x2251a4: 0x1eec1bc  .word       0x01EEC1BC                   # dsll32      $t8, $t6, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2251a4u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 14) << (32 + 6));
label_2251a8:
    // 0x2251a8: 0x3eb7808  .word       0x03EB7808                   # jr          $ra # 000B7800 <InstrIdType: CPU_SPECIAL>
label_2251ac:
    if (ctx->pc == 0x2251ACu) {
        ctx->pc = 0x2251ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2251A8u;
        // 0x2251ac: 0x1eec8bd  .word       0x01EEC8BD                   # INVALID     $t7, $t6, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2251AC raw=0x01EEC8BD");
        ctx->in_delay_slot = false;
        ctx->pc = 0x2251B0u;
        goto label_2251b0;
    }
    ctx->pc = 0x2251A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2251ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2251A8u;
        // 0x2251ac: 0x1eec8bd  .word       0x01EEC8BD                   # INVALID     $t7, $t6, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2251AC raw=0x01EEC8BD");
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2251A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2251B0u;
label_2251b0:
    // 0x2251b0: 0x3eb8009  .word       0x03EB8009                   # jalr        $s0, $ra # 000B0000 <InstrIdType: CPU_SPECIAL>
label_2251b4:
    if (ctx->pc == 0x2251B4u) {
        ctx->pc = 0x2251B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2251B0u;
        // 0x2251b4: 0x1eed0be  .word       0x01EED0BE                   # dsrl32      $k0, $t6, 2 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 26, GPR_U64(ctx, 14) >> (32 + 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2251B8u;
        goto label_2251b8;
    }
    ctx->pc = 0x2251B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        SET_GPR_U32(ctx, 16, 0x2251B8u);
        ctx->pc = 0x2251B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2251B0u;
        // 0x2251b4: 0x1eed0be  .word       0x01EED0BE                   # dsrl32      $k0, $t6, 2 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 26, GPR_U64(ctx, 14) >> (32 + 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2251B0u, 0x2251B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2251B8u;
label_2251b8:
    // 0x2251b8: 0x3eb880a  movz        $s1, $ra, $t3
    ctx->pc = 0x2251b8u;
    if (GPR_U64(ctx, 11) == 0) SET_GPR_U64(ctx, 17, GPR_U64(ctx, 31));
label_2251bc:
    // 0x2251bc: 0x1eedc8b  .word       0x01EEDC8B                   # movn        $k1, $t7, $t6 # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2251bcu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
label_2251c0:
    // 0x2251c0: 0x3eb900b  movn        $s2, $ra, $t3
    ctx->pc = 0x2251c0u;
    if (GPR_U64(ctx, 11) != 0) SET_GPR_U64(ctx, 18, GPR_U64(ctx, 31));
label_2251c4:
    // 0x2251c4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2251c4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2251c8:
    // 0x2251c8: 0x100d4800  beq         $zero, $t5, . + 4 + (0x4800 << 2)
label_2251cc:
    if (ctx->pc == 0x2251CCu) {
        ctx->pc = 0x2251CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2251C8u;
        // 0x2251cc: 0x1fca1bc  .word       0x01FCA1BC                   # dsll32      $s4, $gp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 28) << (32 + 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2251D0u;
        goto label_2251d0;
    }
    ctx->pc = 0x2251C8u;
    {
        const bool branch_taken_0x2251c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 13));
        ctx->pc = 0x2251CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2251C8u;
        // 0x2251cc: 0x1fca1bc  .word       0x01FCA1BC                   # dsll32      $s4, $gp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 28) << (32 + 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2251c8) {
            ctx->pc = 0x2371CCu;
            return;
        }
    }
    ctx->pc = 0x2251D0u;
label_2251d0:
    // 0x2251d0: 0x100e505c  beq         $zero, $t6, . + 4 + (0x505C << 2)
label_2251d4:
    if (ctx->pc == 0x2251D4u) {
        ctx->pc = 0x2251D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2251D0u;
        // 0x2251d4: 0x1fca8bd  .word       0x01FCA8BD                   # INVALID     $t7, $gp, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2251D4 raw=0x01FCA8BD");
        ctx->in_delay_slot = false;
        ctx->pc = 0x2251D8u;
        goto label_2251d8;
    }
    ctx->pc = 0x2251D0u;
    {
        const bool branch_taken_0x2251d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 14));
        ctx->pc = 0x2251D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2251D0u;
        // 0x2251d4: 0x1fca8bd  .word       0x01FCA8BD                   # INVALID     $t7, $gp, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2251D4 raw=0x01FCA8BD");
        ctx->in_delay_slot = false;
        if (branch_taken_0x2251d0) {
            ctx->pc = 0x239344u;
            return;
        }
    }
    ctx->pc = 0x2251D8u;
label_2251d8:
    // 0x2251d8: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x2251d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_2251dc:
    // 0x2251dc: 0x1fcb0be  .word       0x01FCB0BE                   # dsrl32      $s6, $gp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2251dcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 28) >> (32 + 2));
label_2251e0:
    // 0x2251e0: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x2251e0u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_2251e4:
    // 0x2251e4: 0x1fcbe0b  .word       0x01FCBE0B                   # movn        $s7, $t7, $gp # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2251e4u;
    if (GPR_U64(ctx, 28) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
label_2251e8:
    // 0x2251e8: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x2251e8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_2251ec:
    // 0x2251ec: 0x1fda1bc  .word       0x01FDA1BC                   # dsll32      $s4, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2251ecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 29) << (32 + 6));
label_2251f0:
    // 0x2251f0: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x2251f0u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_2251f4:
    // 0x2251f4: 0x1fda8bd  .word       0x01FDA8BD                   # INVALID     $t7, $sp, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2251f4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2251F4 raw=0x01FDA8BD");
label_2251f8:
    // 0x2251f8: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x2251f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_2251fc:
    // 0x2251fc: 0x1fdb0be  .word       0x01FDB0BE                   # dsrl32      $s6, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2251fcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 29) >> (32 + 2));
label_225200:
    // 0x225200: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x225200u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_225204:
    // 0x225204: 0x1fdbe4b  .word       0x01FDBE4B                   # movn        $s7, $t7, $sp # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225204u;
    if (GPR_U64(ctx, 29) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
label_225208:
    // 0x225208: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x225208u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_22520c:
    // 0x22520c: 0x1fea1bc  .word       0x01FEA1BC                   # dsll32      $s4, $fp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22520cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 30) << (32 + 6));
label_225210:
    // 0x225210: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x225210u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_225214:
    // 0x225214: 0x1fea8bd  .word       0x01FEA8BD                   # INVALID     $t7, $fp, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225214u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x225214 raw=0x01FEA8BD");
label_225218:
    // 0x225218: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x225218u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_22521c:
    // 0x22521c: 0x1feb0be  .word       0x01FEB0BE                   # dsrl32      $s6, $fp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22521cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 30) >> (32 + 2));
label_225220:
    // 0x225220: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x225220u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_225224:
    // 0x225224: 0x1febe8b  .word       0x01FEBE8B                   # movn        $s7, $t7, $fp # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225224u;
    if (GPR_U64(ctx, 30) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
label_225228:
    // 0x225228: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x225228u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_22522c:
    // 0x22522c: 0x1ffa1bc  .word       0x01FFA1BC                   # dsll32      $s4, $ra, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22522cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 31) << (32 + 6));
label_225230:
    // 0x225230: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x225230u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_225234:
    // 0x225234: 0x1ffa8bd  .word       0x01FFA8BD                   # INVALID     $t7, $ra, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225234u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x225234 raw=0x01FFA8BD");
label_225238:
    // 0x225238: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x225238u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_22523c:
    // 0x22523c: 0x1ffb0be  .word       0x01FFB0BE                   # dsrl32      $s6, $ra, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22523cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 31) >> (32 + 2));
label_225240:
    // 0x225240: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x225240u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_225244:
    // 0x225244: 0x1ffbecb  .word       0x01FFBECB                   # movn        $s7, $t7, $ra # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225244u;
    if (GPR_U64(ctx, 31) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
label_225248:
    // 0x225248: 0x100d4807  beq         $zero, $t5, . + 4 + (0x4807 << 2)
label_22524c:
    if (ctx->pc == 0x22524Cu) {
        ctx->pc = 0x22524Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225248u;
        // 0x22524c: 0x1e3c1bc  .word       0x01E3C1BC                   # dsll32      $t8, $v1, 6 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 24, GPR_U64(ctx, 3) << (32 + 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225250u;
        goto label_225250;
    }
    ctx->pc = 0x225248u;
    {
        const bool branch_taken_0x225248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 13));
        ctx->pc = 0x22524Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225248u;
        // 0x22524c: 0x1e3c1bc  .word       0x01E3C1BC                   # dsll32      $t8, $v1, 6 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 24, GPR_U64(ctx, 3) << (32 + 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225248) {
            ctx->pc = 0x237268u;
            return;
        }
    }
    ctx->pc = 0x225250u;
label_225250:
    // 0x225250: 0x100e5063  beq         $zero, $t6, . + 4 + (0x5063 << 2)
label_225254:
    if (ctx->pc == 0x225254u) {
        ctx->pc = 0x225254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225250u;
        // 0x225254: 0x1e3c8bd  .word       0x01E3C8BD                   # INVALID     $t7, $v1, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x225254 raw=0x01E3C8BD");
        ctx->in_delay_slot = false;
        ctx->pc = 0x225258u;
        goto label_225258;
    }
    ctx->pc = 0x225250u;
    {
        const bool branch_taken_0x225250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 14));
        ctx->pc = 0x225254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225250u;
        // 0x225254: 0x1e3c8bd  .word       0x01E3C8BD                   # INVALID     $t7, $v1, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x225254 raw=0x01E3C8BD");
        ctx->in_delay_slot = false;
        if (branch_taken_0x225250) {
            ctx->pc = 0x2393E0u;
            return;
        }
    }
    ctx->pc = 0x225258u;
label_225258:
    // 0x225258: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x225258u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_22525c:
    // 0x22525c: 0x1e3d0be  .word       0x01E3D0BE                   # dsrl32      $k0, $v1, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22525cu;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 3) >> (32 + 2));
label_225260:
    // 0x225260: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x225260u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_225264:
    // 0x225264: 0x1e3d8cb  .word       0x01E3D8CB                   # movn        $k1, $t7, $v1 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225264u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
label_225268:
    // 0x225268: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x225268u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_22526c:
    // 0x22526c: 0x1e4c1bc  .word       0x01E4C1BC                   # dsll32      $t8, $a0, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22526cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 4) << (32 + 6));
label_225270:
    // 0x225270: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x225270u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_225274:
    // 0x225274: 0x1e4c8bd  .word       0x01E4C8BD                   # INVALID     $t7, $a0, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225274u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x225274 raw=0x01E4C8BD");
label_225278:
    // 0x225278: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x225278u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_22527c:
    // 0x22527c: 0x1e4d0be  .word       0x01E4D0BE                   # dsrl32      $k0, $a0, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22527cu;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 4) >> (32 + 2));
label_225280:
    // 0x225280: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x225280u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_225284:
    // 0x225284: 0x1e4d90b  .word       0x01E4D90B                   # movn        $k1, $t7, $a0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225284u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
label_225288:
    // 0x225288: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x225288u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_22528c:
    // 0x22528c: 0x1e5c1bc  .word       0x01E5C1BC                   # dsll32      $t8, $a1, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22528cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 5) << (32 + 6));
label_225290:
    // 0x225290: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x225290u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_225294:
    // 0x225294: 0x1e5c8bd  .word       0x01E5C8BD                   # INVALID     $t7, $a1, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225294u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x225294 raw=0x01E5C8BD");
label_225298:
    // 0x225298: 0x100d4818  beq         $zero, $t5, . + 4 + (0x4818 << 2)
label_22529c:
    if (ctx->pc == 0x22529Cu) {
        ctx->pc = 0x22529Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225298u;
        // 0x22529c: 0x1e5d0be  .word       0x01E5D0BE                   # dsrl32      $k0, $a1, 2 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 26, GPR_U64(ctx, 5) >> (32 + 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2252A0u;
        goto label_2252a0;
    }
    ctx->pc = 0x225298u;
    {
        const bool branch_taken_0x225298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 13));
        ctx->pc = 0x22529Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225298u;
        // 0x22529c: 0x1e5d0be  .word       0x01E5D0BE                   # dsrl32      $k0, $a1, 2 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 26, GPR_U64(ctx, 5) >> (32 + 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225298) {
            ctx->pc = 0x2372FCu;
            return;
        }
    }
    ctx->pc = 0x2252A0u;
label_2252a0:
    // 0x2252a0: 0x100e4807  beq         $zero, $t6, . + 4 + (0x4807 << 2)
label_2252a4:
    if (ctx->pc == 0x2252A4u) {
        ctx->pc = 0x2252A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2252A0u;
        // 0x2252a4: 0x1e5d94b  .word       0x01E5D94B                   # movn        $k1, $t7, $a1 # 00000140 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 5) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2252A8u;
        goto label_2252a8;
    }
    ctx->pc = 0x2252A0u;
    {
        const bool branch_taken_0x2252a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 14));
        ctx->pc = 0x2252A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2252A0u;
        // 0x2252a4: 0x1e5d94b  .word       0x01E5D94B                   # movn        $k1, $t7, $a1 # 00000140 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 5) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2252a0) {
            ctx->pc = 0x2372C0u;
            return;
        }
    }
    ctx->pc = 0x2252A8u;
label_2252a8:
    // 0x2252a8: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x2252a8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_2252ac:
    // 0x2252ac: 0x1e6c1bc  .word       0x01E6C1BC                   # dsll32      $t8, $a2, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2252acu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 6) << (32 + 6));
label_2252b0:
    // 0x2252b0: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x2252b0u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_2252b4:
    // 0x2252b4: 0x1e6c8bd  .word       0x01E6C8BD                   # INVALID     $t7, $a2, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2252b4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2252B4 raw=0x01E6C8BD");
label_2252b8:
    // 0x2252b8: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x2252b8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_2252bc:
    // 0x2252bc: 0x1e6d0be  .word       0x01E6D0BE                   # dsrl32      $k0, $a2, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2252bcu;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 6) >> (32 + 2));
label_2252c0:
    // 0x2252c0: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x2252c0u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_2252c4:
    // 0x2252c4: 0x1e6d98b  .word       0x01E6D98B                   # movn        $k1, $t7, $a2 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2252c4u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
label_2252c8:
    // 0x2252c8: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x2252c8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_2252cc:
    // 0x2252cc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2252ccu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2252d0:
    // 0x2252d0: 0x100c4818  beq         $zero, $t4, . + 4 + (0x4818 << 2)
label_2252d4:
    if (ctx->pc == 0x2252D4u) {
        ctx->pc = 0x2252D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2252D0u;
        // 0x2252d4: 0x1e7c1bc  .word       0x01E7C1BC                   # dsll32      $t8, $a3, 6 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 24, GPR_U64(ctx, 7) << (32 + 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2252D8u;
        goto label_2252d8;
    }
    ctx->pc = 0x2252D0u;
    {
        const bool branch_taken_0x2252d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 12));
        ctx->pc = 0x2252D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2252D0u;
        // 0x2252d4: 0x1e7c1bc  .word       0x01E7C1BC                   # dsll32      $t8, $a3, 6 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 24, GPR_U64(ctx, 7) << (32 + 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2252d0) {
            ctx->pc = 0x237334u;
            return;
        }
    }
    ctx->pc = 0x2252D8u;
label_2252d8:
    // 0x2252d8: 0x100d081e  beq         $zero, $t5, . + 4 + (0x81E << 2)
label_2252dc:
    if (ctx->pc == 0x2252DCu) {
        ctx->pc = 0x2252DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2252D8u;
        // 0x2252dc: 0x1e7c8bd  .word       0x01E7C8BD                   # INVALID     $t7, $a3, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2252DC raw=0x01E7C8BD");
        ctx->in_delay_slot = false;
        ctx->pc = 0x2252E0u;
        goto label_2252e0;
    }
    ctx->pc = 0x2252D8u;
    {
        const bool branch_taken_0x2252d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 13));
        ctx->pc = 0x2252DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2252D8u;
        // 0x2252dc: 0x1e7c8bd  .word       0x01E7C8BD                   # INVALID     $t7, $a3, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2252DC raw=0x01E7C8BD");
        ctx->in_delay_slot = false;
        if (branch_taken_0x2252d8) {
            ctx->pc = 0x227354u;
            return;
        }
    }
    ctx->pc = 0x2252E0u;
label_2252e0:
    // 0x2252e0: 0x100e5067  beq         $zero, $t6, . + 4 + (0x5067 << 2)
label_2252e4:
    if (ctx->pc == 0x2252E4u) {
        ctx->pc = 0x2252E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2252E0u;
        // 0x2252e4: 0x1e7d0be  .word       0x01E7D0BE                   # dsrl32      $k0, $a3, 2 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 26, GPR_U64(ctx, 7) >> (32 + 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2252E8u;
        goto label_2252e8;
    }
    ctx->pc = 0x2252E0u;
    {
        const bool branch_taken_0x2252e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 14));
        ctx->pc = 0x2252E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2252E0u;
        // 0x2252e4: 0x1e7d0be  .word       0x01E7D0BE                   # dsrl32      $k0, $a3, 2 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 26, GPR_U64(ctx, 7) >> (32 + 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2252e0) {
            ctx->pc = 0x239480u;
            return;
        }
    }
    ctx->pc = 0x2252E8u;
label_2252e8:
    // 0x2252e8: 0x81e2637c  lb          $v0, 0x637C($t7)
    ctx->pc = 0x2252e8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 25468)));
label_2252ec:
    // 0x2252ec: 0x1e7d9cb  .word       0x01E7D9CB                   # movn        $k1, $t7, $a3 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2252ecu;
    if (GPR_U64(ctx, 7) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
label_2252f0:
    // 0x2252f0: 0x100b000e  beq         $zero, $t3, . + 4 + (0xE << 2)
label_2252f4:
    if (ctx->pc == 0x2252F4u) {
        ctx->pc = 0x2252F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2252F0u;
        // 0x2252f4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2252F8u;
        goto label_2252f8;
    }
    ctx->pc = 0x2252F0u;
    {
        const bool branch_taken_0x2252f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x2252F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2252F0u;
        // 0x2252f4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2252f0) {
            ctx->pc = 0x22532Cu;
            goto label_22532c;
        }
    }
    ctx->pc = 0x2252F8u;
label_2252f8:
    // 0x2252f8: 0x81e2133d  lb          $v0, 0x133D($t7)
    ctx->pc = 0x2252f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4925)));
label_2252fc:
    // 0x2252fc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2252fcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225300:
    // 0x225300: 0x81e2133d  lb          $v0, 0x133D($t7)
    ctx->pc = 0x225300u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4925)));
label_225304:
    // 0x225304: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225304u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225308:
    // 0x225308: 0x80425bfd  lb          $v0, 0x5BFD($v0)
    ctx->pc = 0x225308u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23549)));
label_22530c:
    // 0x22530c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22530cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225310:
    // 0x225310: 0x802203fd  lb          $v0, 0x3FD($at)
    ctx->pc = 0x225310u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 1021)));
label_225314:
    // 0x225314: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225314u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225318:
    // 0x225318: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x225318u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_22531c:
    // 0x22531c: 0x1e8c1bc  .word       0x01E8C1BC                   # dsll32      $t8, $t0, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22531cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 8) << (32 + 6));
label_225320:
    // 0x225320: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x225320u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_225324:
    // 0x225324: 0x1e8c8bd  .word       0x01E8C8BD                   # INVALID     $t7, $t0, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225324u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x225324 raw=0x01E8C8BD");
label_225328:
    // 0x225328: 0x81ef133c  lb          $t7, 0x133C($t7)
    ctx->pc = 0x225328u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4924)));
label_22532c:
    // 0x22532c: 0x1e8d0be  .word       0x01E8D0BE                   # dsrl32      $k0, $t0, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22532cu;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 8) >> (32 + 2));
label_225330:
    // 0x225330: 0x100b0006  beq         $zero, $t3, . + 4 + (0x6 << 2)
label_225334:
    if (ctx->pc == 0x225334u) {
        ctx->pc = 0x225334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225330u;
        // 0x225334: 0x1e8da0b  .word       0x01E8DA0B                   # movn        $k1, $t7, $t0 # 00000200 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 8) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225338u;
        goto label_225338;
    }
    ctx->pc = 0x225330u;
    {
        const bool branch_taken_0x225330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x225334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225330u;
        // 0x225334: 0x1e8da0b  .word       0x01E8DA0B                   # movn        $k1, $t7, $t0 # 00000200 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 8) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225330) {
            ctx->pc = 0x22534Cu;
            goto label_22534c;
        }
    }
    ctx->pc = 0x225338u;
label_225338:
    // 0x225338: 0x80425bfd  lb          $v0, 0x5BFD($v0)
    ctx->pc = 0x225338u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23549)));
label_22533c:
    // 0x22533c: 0x1e9c1bc  .word       0x01E9C1BC                   # dsll32      $t8, $t1, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22533cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 9) << (32 + 6));
label_225340:
    // 0x225340: 0x802203fd  lb          $v0, 0x3FD($at)
    ctx->pc = 0x225340u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 1021)));
label_225344:
    // 0x225344: 0x1e9c8bd  .word       0x01E9C8BD                   # INVALID     $t7, $t1, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225344u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x225344 raw=0x01E9C8BD");
label_225348:
    // 0x225348: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x225348u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_22534c:
    // 0x22534c: 0x1e9d0be  .word       0x01E9D0BE                   # dsrl32      $k0, $t1, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22534cu;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 9) >> (32 + 2));
label_225350:
    // 0x225350: 0x81ef7b3d  lb          $t7, 0x7B3D($t7)
    ctx->pc = 0x225350u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 31549)));
label_225354:
    // 0x225354: 0x1e9da4b  .word       0x01E9DA4B                   # movn        $k1, $t7, $t1 # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225354u;
    if (GPR_U64(ctx, 9) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
label_225358:
    // 0x225358: 0x81e27b3d  lb          $v0, 0x7B3D($t7)
    ctx->pc = 0x225358u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 31549)));
label_22535c:
    // 0x22535c: 0x1eac1bc  .word       0x01EAC1BC                   # dsll32      $t8, $t2, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22535cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 10) << (32 + 6));
label_225360:
    // 0x225360: 0x100b0014  beq         $zero, $t3, . + 4 + (0x14 << 2)
label_225364:
    if (ctx->pc == 0x225364u) {
        ctx->pc = 0x225364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225360u;
        // 0x225364: 0x1eac8bd  .word       0x01EAC8BD                   # INVALID     $t7, $t2, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x225364 raw=0x01EAC8BD");
        ctx->in_delay_slot = false;
        ctx->pc = 0x225368u;
        goto label_225368;
    }
    ctx->pc = 0x225360u;
    {
        const bool branch_taken_0x225360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x225364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225360u;
        // 0x225364: 0x1eac8bd  .word       0x01EAC8BD                   # INVALID     $t7, $t2, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x225364 raw=0x01EAC8BD");
        ctx->in_delay_slot = false;
        if (branch_taken_0x225360) {
            ctx->pc = 0x2253B4u;
            goto label_2253b4;
        }
    }
    ctx->pc = 0x225368u;
label_225368:
    // 0x225368: 0x80425bfd  lb          $v0, 0x5BFD($v0)
    ctx->pc = 0x225368u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23549)));
label_22536c:
    // 0x22536c: 0x1ead0be  .word       0x01EAD0BE                   # dsrl32      $k0, $t2, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22536cu;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 10) >> (32 + 2));
label_225370:
    // 0x225370: 0x802203fd  lb          $v0, 0x3FD($at)
    ctx->pc = 0x225370u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 1021)));
label_225374:
    // 0x225374: 0x1eada8b  .word       0x01EADA8B                   # movn        $k1, $t7, $t2 # 00000280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225374u;
    if (GPR_U64(ctx, 10) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
label_225378:
    // 0x225378: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x225378u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_22537c:
    // 0x22537c: 0x1ebc1bc  .word       0x01EBC1BC                   # dsll32      $t8, $t3, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22537cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 11) << (32 + 6));
label_225380:
    // 0x225380: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x225380u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_225384:
    // 0x225384: 0x1ebc8bd  .word       0x01EBC8BD                   # INVALID     $t7, $t3, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225384u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x225384 raw=0x01EBC8BD");
label_225388:
    // 0x225388: 0x81ef133c  lb          $t7, 0x133C($t7)
    ctx->pc = 0x225388u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4924)));
label_22538c:
    // 0x22538c: 0x1ebd0be  .word       0x01EBD0BE                   # dsrl32      $k0, $t3, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22538cu;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 11) >> (32 + 2));
label_225390:
    // 0x225390: 0x100b003b  beq         $zero, $t3, . + 4 + (0x3B << 2)
label_225394:
    if (ctx->pc == 0x225394u) {
        ctx->pc = 0x225394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225390u;
        // 0x225394: 0x1ebdacb  .word       0x01EBDACB                   # movn        $k1, $t7, $t3 # 000002C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 11) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225398u;
        goto label_225398;
    }
    ctx->pc = 0x225390u;
    {
        const bool branch_taken_0x225390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x225394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225390u;
        // 0x225394: 0x1ebdacb  .word       0x01EBDACB                   # movn        $k1, $t7, $t3 # 000002C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 11) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225390) {
            ctx->pc = 0x225480u;
            goto label_225480;
        }
    }
    ctx->pc = 0x225398u;
label_225398:
    // 0x225398: 0x80425bfd  lb          $v0, 0x5BFD($v0)
    ctx->pc = 0x225398u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23549)));
label_22539c:
    // 0x22539c: 0x1ecc1bc  .word       0x01ECC1BC                   # dsll32      $t8, $t4, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22539cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 12) << (32 + 6));
label_2253a0:
    // 0x2253a0: 0x802203fd  lb          $v0, 0x3FD($at)
    ctx->pc = 0x2253a0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 1021)));
label_2253a4:
    // 0x2253a4: 0x1ecc8bd  .word       0x01ECC8BD                   # INVALID     $t7, $t4, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2253a4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2253A4 raw=0x01ECC8BD");
label_2253a8:
    // 0x2253a8: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x2253a8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_2253ac:
    // 0x2253ac: 0x1ecd0be  .word       0x01ECD0BE                   # dsrl32      $k0, $t4, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2253acu;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 12) >> (32 + 2));
label_2253b0:
    // 0x2253b0: 0x81ef7b3d  lb          $t7, 0x7B3D($t7)
    ctx->pc = 0x2253b0u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 31549)));
label_2253b4:
    // 0x2253b4: 0x1ecdb0b  .word       0x01ECDB0B                   # movn        $k1, $t7, $t4 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2253b4u;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
label_2253b8:
    // 0x2253b8: 0x81e27b3d  lb          $v0, 0x7B3D($t7)
    ctx->pc = 0x2253b8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 31549)));
label_2253bc:
    // 0x2253bc: 0x1edc1bc  .word       0x01EDC1BC                   # dsll32      $t8, $t5, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2253bcu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 13) << (32 + 6));
label_2253c0:
    // 0x2253c0: 0x100b0042  beq         $zero, $t3, . + 4 + (0x42 << 2)
label_2253c4:
    if (ctx->pc == 0x2253C4u) {
        ctx->pc = 0x2253C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2253C0u;
        // 0x2253c4: 0x1edc8bd  .word       0x01EDC8BD                   # INVALID     $t7, $t5, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2253C4 raw=0x01EDC8BD");
        ctx->in_delay_slot = false;
        ctx->pc = 0x2253C8u;
        goto label_2253c8;
    }
    ctx->pc = 0x2253C0u;
    {
        const bool branch_taken_0x2253c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x2253C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2253C0u;
        // 0x2253c4: 0x1edc8bd  .word       0x01EDC8BD                   # INVALID     $t7, $t5, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2253C4 raw=0x01EDC8BD");
        ctx->in_delay_slot = false;
        if (branch_taken_0x2253c0) {
            ctx->pc = 0x2254CCu;
            goto label_2254cc;
        }
    }
    ctx->pc = 0x2253C8u;
label_2253c8:
    // 0x2253c8: 0x80425bfd  lb          $v0, 0x5BFD($v0)
    ctx->pc = 0x2253c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23549)));
label_2253cc:
    // 0x2253cc: 0x1edd0be  .word       0x01EDD0BE                   # dsrl32      $k0, $t5, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2253ccu;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 13) >> (32 + 2));
label_2253d0:
    // 0x2253d0: 0x802203fd  lb          $v0, 0x3FD($at)
    ctx->pc = 0x2253d0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 1021)));
label_2253d4:
    // 0x2253d4: 0x1eddb4b  .word       0x01EDDB4B                   # movn        $k1, $t7, $t5 # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2253d4u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
label_2253d8:
    // 0x2253d8: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x2253d8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_2253dc:
    // 0x2253dc: 0x1eec1bc  .word       0x01EEC1BC                   # dsll32      $t8, $t6, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2253dcu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 14) << (32 + 6));
label_2253e0:
    // 0x2253e0: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x2253e0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_2253e4:
    // 0x2253e4: 0x1eec8bd  .word       0x01EEC8BD                   # INVALID     $t7, $t6, -0x3743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2253e4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2253E4 raw=0x01EEC8BD");
label_2253e8:
    // 0x2253e8: 0x81ef133c  lb          $t7, 0x133C($t7)
    ctx->pc = 0x2253e8u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4924)));
label_2253ec:
    // 0x2253ec: 0x1eed0be  .word       0x01EED0BE                   # dsrl32      $k0, $t6, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2253ecu;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 14) >> (32 + 2));
label_2253f0:
    // 0x2253f0: 0x100b0008  beq         $zero, $t3, . + 4 + (0x8 << 2)
label_2253f4:
    if (ctx->pc == 0x2253F4u) {
        ctx->pc = 0x2253F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2253F0u;
        // 0x2253f4: 0x1eedb8b  .word       0x01EEDB8B                   # movn        $k1, $t7, $t6 # 00000380 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 14) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2253F8u;
        goto label_2253f8;
    }
    ctx->pc = 0x2253F0u;
    {
        const bool branch_taken_0x2253f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x2253F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2253F0u;
        // 0x2253f4: 0x1eedb8b  .word       0x01EEDB8B                   # movn        $k1, $t7, $t6 # 00000380 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 14) != 0) SET_GPR_U64(ctx, 27, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2253f0) {
            ctx->pc = 0x225414u;
            goto label_225414;
        }
    }
    ctx->pc = 0x2253F8u;
label_2253f8:
    // 0x2253f8: 0x80425bfd  lb          $v0, 0x5BFD($v0)
    ctx->pc = 0x2253f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23549)));
label_2253fc:
    // 0x2253fc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2253fcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225400:
    // 0x225400: 0x802203fd  lb          $v0, 0x3FD($at)
    ctx->pc = 0x225400u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 1021)));
label_225404:
    // 0x225404: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225404u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225408:
    // 0x225408: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x225408u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_22540c:
    // 0x22540c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22540cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225410:
    // 0x225410: 0x81ef7b3d  lb          $t7, 0x7B3D($t7)
    ctx->pc = 0x225410u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 31549)));
label_225414:
    // 0x225414: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225414u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225418:
    // 0x225418: 0x81e27b3d  lb          $v0, 0x7B3D($t7)
    ctx->pc = 0x225418u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 31549)));
label_22541c:
    // 0x22541c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22541cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225420:
    // 0x225420: 0x100b0049  beq         $zero, $t3, . + 4 + (0x49 << 2)
label_225424:
    if (ctx->pc == 0x225424u) {
        ctx->pc = 0x225424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225420u;
        // 0x225424: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225428u;
        goto label_225428;
    }
    ctx->pc = 0x225420u;
    {
        const bool branch_taken_0x225420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x225424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225420u;
        // 0x225424: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225420) {
            ctx->pc = 0x225548u;
            goto label_225548;
        }
    }
    ctx->pc = 0x225428u;
label_225428:
    // 0x225428: 0x80425bfd  lb          $v0, 0x5BFD($v0)
    ctx->pc = 0x225428u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23549)));
label_22542c:
    // 0x22542c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22542cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225430:
    // 0x225430: 0x802203fd  lb          $v0, 0x3FD($at)
    ctx->pc = 0x225430u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 1021)));
label_225434:
    // 0x225434: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225434u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225438:
    // 0x225438: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x225438u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_22543c:
    // 0x22543c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22543cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225440:
    // 0x225440: 0x81e26b7c  lb          $v0, 0x6B7C($t7)
    ctx->pc = 0x225440u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_225444:
    // 0x225444: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225444u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225448:
    // 0x225448: 0x81ef133c  lb          $t7, 0x133C($t7)
    ctx->pc = 0x225448u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4924)));
label_22544c:
    // 0x22544c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22544cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225450:
    // 0x225450: 0x100b0047  beq         $zero, $t3, . + 4 + (0x47 << 2)
label_225454:
    if (ctx->pc == 0x225454u) {
        ctx->pc = 0x225454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225450u;
        // 0x225454: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225458u;
        goto label_225458;
    }
    ctx->pc = 0x225450u;
    {
        const bool branch_taken_0x225450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x225454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225450u;
        // 0x225454: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225450) {
            ctx->pc = 0x225570u;
            goto label_225570;
        }
    }
    ctx->pc = 0x225458u;
label_225458:
    // 0x225458: 0x80425bfd  lb          $v0, 0x5BFD($v0)
    ctx->pc = 0x225458u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23549)));
label_22545c:
    // 0x22545c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22545cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225460:
    // 0x225460: 0x802203fd  lb          $v0, 0x3FD($at)
    ctx->pc = 0x225460u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 1021)));
label_225464:
    // 0x225464: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225464u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225468:
    // 0x225468: 0x81ee137d  lb          $t6, 0x137D($t7)
    ctx->pc = 0x225468u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4989)));
label_22546c:
    // 0x22546c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22546cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225470:
    // 0x225470: 0x100b4814  beq         $zero, $t3, . + 4 + (0x4814 << 2)
label_225474:
    if (ctx->pc == 0x225474u) {
        ctx->pc = 0x225474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225470u;
        // 0x225474: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225478u;
        goto label_225478;
    }
    ctx->pc = 0x225470u;
    {
        const bool branch_taken_0x225470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x225474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225470u;
        // 0x225474: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225470) {
            ctx->pc = 0x2374C4u;
            return;
        }
    }
    ctx->pc = 0x225478u;
label_225478:
    // 0x225478: 0x81ef5b7c  lb          $t7, 0x5B7C($t7)
    ctx->pc = 0x225478u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 23420)));
label_22547c:
    // 0x22547c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22547cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225480:
    // 0x225480: 0x81f05b7c  lb          $s0, 0x5B7C($t7)
    ctx->pc = 0x225480u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 23420)));
label_225484:
    // 0x225484: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225484u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225488:
    // 0x225488: 0x81e25b7c  lb          $v0, 0x5B7C($t7)
    ctx->pc = 0x225488u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 23420)));
label_22548c:
    // 0x22548c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22548cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225490:
    // 0x225490: 0x10080800  beq         $zero, $t0, . + 4 + (0x800 << 2)
label_225494:
    if (ctx->pc == 0x225494u) {
        ctx->pc = 0x225494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225490u;
        // 0x225494: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225498u;
        goto label_225498;
    }
    ctx->pc = 0x225490u;
    {
        const bool branch_taken_0x225490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 8));
        ctx->pc = 0x225494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225490u;
        // 0x225494: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225490) {
            ctx->pc = 0x227494u;
            return;
        }
    }
    ctx->pc = 0x225498u;
label_225498:
    // 0x225498: 0x48007800  .word       0x48007800                   # INVALID     $zero, $zero, 0x7800 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x225498u;
    throw std::runtime_error("Unhandled COP2 format: 0x0 at 0x225498 raw=0x48007800");
label_22549c:
    // 0x22549c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22549cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2254a0:
    // 0x2254a0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2254a0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2254a4:
    // 0x2254a4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2254a4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2254a8:
    // 0x2254a8: 0x0  nop
    ctx->pc = 0x2254a8u;
    // NOP
label_2254ac:
    // 0x2254ac: 0x0  nop
    ctx->pc = 0x2254acu;
    // NOP
label_2254b0:
    // 0x2254b0: 0x70000000  madd        $zero, $zero, $zero
    ctx->pc = 0x2254b0u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
label_2254b4:
    // 0x2254b4: 0x0  nop
    ctx->pc = 0x2254b4u;
    // NOP
label_2254b8:
    // 0x2254b8: 0x0  nop
    ctx->pc = 0x2254b8u;
    // NOP
label_2254bc:
    // 0x2254bc: 0x0  nop
    ctx->pc = 0x2254bcu;
    // NOP
label_2254c0:
    // 0x2254c0: 0x10000026  b           . + 4 + (0x26 << 2)
label_2254c4:
    if (ctx->pc == 0x2254C4u) {
        ctx->pc = 0x2254C8u;
        goto label_2254c8;
    }
    ctx->pc = 0x2254C0u;
    {
        const bool branch_taken_0x2254c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2254c0) {
            ctx->pc = 0x22555Cu;
            goto label_22555c;
        }
    }
    ctx->pc = 0x2254C8u;
label_2254c8:
    // 0x2254c8: 0x0  nop
    ctx->pc = 0x2254c8u;
    // NOP
label_2254cc:
    // 0x2254cc: 0x4a4c0200  vaddx.z     $vf8, $vf0, $vf12x
    ctx->pc = 0x2254ccu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[12], ctx->vu0_vf[12], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
label_2254d0:
    // 0x2254d0: 0x800a06bc  lb          $t2, 0x6BC($zero)
    ctx->pc = 0x2254d0u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x6BCu));
label_2254d4:
    // 0x2254d4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2254d4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2254d8:
    // 0x2254d8: 0x810253fe  lb          $v0, 0x53FE($t0)
    ctx->pc = 0x2254d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 21502)));
label_2254dc:
    // 0x2254dc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2254dcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2254e0:
    // 0x2254e0: 0x11ee07ff  beq         $t7, $t6, . + 4 + (0x7FF << 2)
label_2254e4:
    if (ctx->pc == 0x2254E4u) {
        ctx->pc = 0x2254E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2254E0u;
        // 0x2254e4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2254E8u;
        goto label_2254e8;
    }
    ctx->pc = 0x2254E0u;
    {
        const bool branch_taken_0x2254e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x2254E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2254E0u;
        // 0x2254e4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2254e0) {
            ctx->pc = 0x2274E0u;
            return;
        }
    }
    ctx->pc = 0x2254E8u;
label_2254e8:
    // 0x2254e8: 0x800b7072  lb          $t3, 0x7072($zero)
    ctx->pc = 0x2254e8u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x7072u));
label_2254ec:
    // 0x2254ec: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2254ecu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2254f0:
    // 0x2254f0: 0x800270b4  lb          $v0, 0x70B4($zero)
    ctx->pc = 0x2254f0u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x70B4u));
label_2254f4:
    // 0x2254f4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2254f4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2254f8:
    // 0x2254f8: 0x1ff5000  .word       0x01FF5000                   # sll         $t2, $ra, 0 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2254f8u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_2254fc:
    // 0x2254fc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2254fcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225500:
    // 0x225500: 0x10035001  beq         $zero, $v1, . + 4 + (0x5001 << 2)
label_225504:
    if (ctx->pc == 0x225504u) {
        ctx->pc = 0x225504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225500u;
        // 0x225504: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225508u;
        goto label_225508;
    }
    ctx->pc = 0x225500u;
    {
        const bool branch_taken_0x225500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 3));
        ctx->pc = 0x225504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225500u;
        // 0x225504: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225500) {
            ctx->pc = 0x239508u;
            return;
        }
    }
    ctx->pc = 0x225508u;
label_225508:
    // 0x225508: 0x80021970  lb          $v0, 0x1970($zero)
    ctx->pc = 0x225508u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x1970u));
label_22550c:
    // 0x22550c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22550cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225510:
    // 0x225510: 0x800229b0  lb          $v0, 0x29B0($zero)
    ctx->pc = 0x225510u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x29B0u));
label_225514:
    // 0x225514: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225514u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225518:
    // 0x225518: 0x100a505c  beq         $zero, $t2, . + 4 + (0x505C << 2)
label_22551c:
    if (ctx->pc == 0x22551Cu) {
        ctx->pc = 0x22551Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225518u;
        // 0x22551c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225520u;
        goto label_225520;
    }
    ctx->pc = 0x225518u;
    {
        const bool branch_taken_0x225518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 10));
        ctx->pc = 0x22551Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225518u;
        // 0x22551c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225518) {
            ctx->pc = 0x23968Cu;
            return;
        }
    }
    ctx->pc = 0x225520u;
label_225520:
    // 0x225520: 0x10075014  beq         $zero, $a3, . + 4 + (0x5014 << 2)
label_225524:
    if (ctx->pc == 0x225524u) {
        ctx->pc = 0x225524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225520u;
        // 0x225524: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225528u;
        goto label_225528;
    }
    ctx->pc = 0x225520u;
    {
        const bool branch_taken_0x225520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 7));
        ctx->pc = 0x225524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225520u;
        // 0x225524: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225520) {
            ctx->pc = 0x239574u;
            return;
        }
    }
    ctx->pc = 0x225528u;
label_225528:
    // 0x225528: 0x4000000d  .word       0x4000000D                   # mfc0        $zero, Index # 0000000D <InstrIdType: R5900_COP0>
    ctx->pc = 0x225528u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_22552c:
    // 0x22552c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22552cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225530:
    // 0x225530: 0x3eaf813  .word       0x03EAF813                   # mtlo        $ra # 000AF800 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225530u;
    ctx->lo = GPR_U64(ctx, 31);
label_225534:
    // 0x225534: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225534u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225538:
    // 0x225538: 0x800a06bc  lb          $t2, 0x6BC($zero)
    ctx->pc = 0x225538u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x6BCu));
label_22553c:
    // 0x22553c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22553cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225540:
    // 0x225540: 0x810253fe  lb          $v0, 0x53FE($t0)
    ctx->pc = 0x225540u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 21502)));
label_225544:
    // 0x225544: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225544u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225548:
    // 0x225548: 0x11ee07ff  beq         $t7, $t6, . + 4 + (0x7FF << 2)
label_22554c:
    if (ctx->pc == 0x22554Cu) {
        ctx->pc = 0x22554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225548u;
        // 0x22554c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225550u;
        goto label_225550;
    }
    ctx->pc = 0x225548u;
    {
        const bool branch_taken_0x225548 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x22554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225548u;
        // 0x22554c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225548) {
            ctx->pc = 0x227548u;
            return;
        }
    }
    ctx->pc = 0x225550u;
label_225550:
    // 0x225550: 0x800b7072  lb          $t3, 0x7072($zero)
    ctx->pc = 0x225550u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x7072u));
label_225554:
    // 0x225554: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225554u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225558:
    // 0x225558: 0x800270b4  lb          $v0, 0x70B4($zero)
    ctx->pc = 0x225558u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x70B4u));
label_22555c:
    // 0x22555c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22555cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225560:
    // 0x225560: 0x1ff5000  .word       0x01FF5000                   # sll         $t2, $ra, 0 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225560u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_225564:
    // 0x225564: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225564u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225568:
    // 0x225568: 0x10035001  beq         $zero, $v1, . + 4 + (0x5001 << 2)
label_22556c:
    if (ctx->pc == 0x22556Cu) {
        ctx->pc = 0x22556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225568u;
        // 0x22556c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225570u;
        goto label_225570;
    }
    ctx->pc = 0x225568u;
    {
        const bool branch_taken_0x225568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 3));
        ctx->pc = 0x22556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225568u;
        // 0x22556c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225568) {
            ctx->pc = 0x239570u;
            return;
        }
    }
    ctx->pc = 0x225570u;
label_225570:
    // 0x225570: 0x80021970  lb          $v0, 0x1970($zero)
    ctx->pc = 0x225570u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x1970u));
label_225574:
    // 0x225574: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225574u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225578:
    // 0x225578: 0x800229b0  lb          $v0, 0x29B0($zero)
    ctx->pc = 0x225578u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x29B0u));
label_22557c:
    // 0x22557c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22557cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225580:
    // 0x225580: 0x100a505c  beq         $zero, $t2, . + 4 + (0x505C << 2)
label_225584:
    if (ctx->pc == 0x225584u) {
        ctx->pc = 0x225584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225580u;
        // 0x225584: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225588u;
        goto label_225588;
    }
    ctx->pc = 0x225580u;
    {
        const bool branch_taken_0x225580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 10));
        ctx->pc = 0x225584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225580u;
        // 0x225584: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225580) {
            ctx->pc = 0x2396F4u;
            return;
        }
    }
    ctx->pc = 0x225588u;
label_225588:
    // 0x225588: 0x10075001  beq         $zero, $a3, . + 4 + (0x5001 << 2)
label_22558c:
    if (ctx->pc == 0x22558Cu) {
        ctx->pc = 0x22558Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225588u;
        // 0x22558c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225590u;
        goto label_225590;
    }
    ctx->pc = 0x225588u;
    {
        const bool branch_taken_0x225588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 7));
        ctx->pc = 0x22558Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225588u;
        // 0x22558c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225588) {
            ctx->pc = 0x239590u;
            return;
        }
    }
    ctx->pc = 0x225590u;
label_225590:
    // 0x225590: 0x3eaf800  .word       0x03EAF800                   # sll         $ra, $t2, 0 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225590u;
    SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 10), 0));
label_225594:
    // 0x225594: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225594u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225598:
    // 0x225598: 0x81fd1b7c  lb          $sp, 0x1B7C($t7)
    ctx->pc = 0x225598u;
    SET_GPR_S32(ctx, 29, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 7036)));
label_22559c:
    // 0x22559c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22559cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2255a0:
    // 0x2255a0: 0x80001330  lb          $zero, 0x1330($zero)
    ctx->pc = 0x2255a0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x1330u));
label_2255a4:
    // 0x2255a4: 0x1fd19bc  .word       0x01FD19BC                   # dsll32      $v1, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2255a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 29) << (32 + 6));
label_2255a8:
    // 0x2255a8: 0x81fc2b7c  lb          $gp, 0x2B7C($t7)
    ctx->pc = 0x2255a8u;
    SET_GPR_S32(ctx, 28, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 11132)));
label_2255ac:
    // 0x2255ac: 0x1fd20bd  .word       0x01FD20BD                   # INVALID     $t7, $sp, 0x20BD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2255acu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2255AC raw=0x01FD20BD");
label_2255b0:
    // 0x2255b0: 0x81db337c  lb          $k1, 0x337C($t6)
    ctx->pc = 0x2255b0u;
    SET_GPR_S32(ctx, 27, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 13180)));
label_2255b4:
    // 0x2255b4: 0x1fd28be  .word       0x01FD28BE                   # dsrl32      $a1, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2255b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) >> (32 + 2));
label_2255b8:
    // 0x2255b8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2255b8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2255bc:
    // 0x2255bc: 0x1e0364b  .word       0x01E0364B                   # movn        $a2, $t7, $zero # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2255bcu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 6, GPR_U64(ctx, 15));
label_2255c0:
    // 0x2255c0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2255c0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2255c4:
    // 0x2255c4: 0x1f1e6aa  .word       0x01F1E6AA                   # slt         $gp, $t7, $s1 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2255c4u;
    SET_GPR_U64(ctx, 28, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2255c8:
    // 0x2255c8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2255c8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2255cc:
    // 0x2255cc: 0x1fda1bc  .word       0x01FDA1BC                   # dsll32      $s4, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2255ccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 29) << (32 + 6));
label_2255d0:
    // 0x2255d0: 0x81f903bc  lb          $t9, 0x3BC($t7)
    ctx->pc = 0x2255d0u;
    SET_GPR_S32(ctx, 25, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 956)));
label_2255d4:
    // 0x2255d4: 0x1fda8bd  .word       0x01FDA8BD                   # INVALID     $t7, $sp, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2255d4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2255D4 raw=0x01FDA8BD");
label_2255d8:
    // 0x2255d8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2255d8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2255dc:
    // 0x2255dc: 0x1fdb0be  .word       0x01FDB0BE                   # dsrl32      $s6, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2255dcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 29) >> (32 + 2));
label_2255e0:
    // 0x2255e0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2255e0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2255e4:
    // 0x2255e4: 0x1e0bf8b  .word       0x01E0BF8B                   # movn        $s7, $t7, $zero # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2255e4u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
label_2255e8:
    // 0x2255e8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2255e8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2255ec:
    // 0x2255ec: 0x11ad03d  .word       0x011AD03D                   # INVALID     $t0, $k0, -0x2FC3 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2255ecu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2255EC raw=0x011AD03D");
label_2255f0:
    // 0x2255f0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2255f0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2255f4:
    // 0x2255f4: 0x11a0e8a  .word       0x011A0E8A                   # movz        $at, $t0, $k0 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2255f4u;
    if (GPR_U64(ctx, 26) == 0) SET_GPR_U64(ctx, 1, GPR_U64(ctx, 8));
label_2255f8:
    // 0x2255f8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2255f8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2255fc:
    // 0x2255fc: 0x1def1ff  .word       0x01DEF1FF                   # dsra32      $fp, $fp, 7 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2255fcu;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 7));
label_225600:
    // 0x225600: 0x8029d33c  lb          $t1, -0x2CC4($at)
    ctx->pc = 0x225600u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294955836)));
label_225604:
    // 0x225604: 0x1c0ca1c  .word       0x01C0CA1C                   # dmult       $t6, $zero # 0000CA00 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225604u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x225604 raw=0x01C0CA1C");
label_225608:
    // 0x225608: 0x8028cb3c  lb          $t0, -0x34C4($at)
    ctx->pc = 0x225608u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294953788)));
label_22560c:
    // 0x22560c: 0x102d690  .word       0x0102D690                   # mfhi        $k0 # 01020680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22560cu;
    SET_GPR_U64(ctx, 26, ctx->hi);
label_225610:
    // 0x225610: 0x800738f2  lb          $a3, 0x38F2($zero)
    ctx->pc = 0x225610u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x38F2u));
label_225614:
    // 0x225614: 0x1c0dedc  .word       0x01C0DEDC                   # dmult       $t6, $zero # 0000DEC0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225614u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x225614 raw=0x01C0DEDC");
label_225618:
    // 0x225618: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x225618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_22561c:
    // 0x22561c: 0x28121a  .word       0x0028121A                   # div         $v0, $at, $t0 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22561cu;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 1);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_225620:
    // 0x225620: 0x81fc2b7c  lb          $gp, 0x2B7C($t7)
    ctx->pc = 0x225620u;
    SET_GPR_S32(ctx, 28, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 11132)));
label_225624:
    // 0x225624: 0x1da79bc  .word       0x01DA79BC                   # dsll32      $t7, $k0, 6 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225624u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 26) << (32 + 6));
label_225628:
    // 0x225628: 0x81fd1b7c  lb          $sp, 0x1B7C($t7)
    ctx->pc = 0x225628u;
    SET_GPR_S32(ctx, 29, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 7036)));
label_22562c:
    // 0x22562c: 0x224215  .word       0x00224215                   # INVALID     $at, $v0, 0x4215 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22562cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x22562C raw=0x00224215");
label_225630:
    // 0x225630: 0x800c67f2  lb          $t4, 0x67F2($zero)
    ctx->pc = 0x225630u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x67F2u));
label_225634:
    // 0x225634: 0x1c0824b  .word       0x01C0824B                   # movn        $s0, $t6, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225634u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 16, GPR_U64(ctx, 14));
label_225638:
    // 0x225638: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225638u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22563c:
    // 0x22563c: 0x224212  .word       0x00224212                   # mflo        $t0 # 00220200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22563cu;
    SET_GPR_U64(ctx, 8, ctx->lo);
label_225640:
    // 0x225640: 0x3c7dffd  .word       0x03C7DFFD                   # INVALID     $fp, $a3, -0x2003 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225640u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x225640 raw=0x03C7DFFD");
label_225644:
    // 0x225644: 0x1fd19bc  .word       0x01FD19BC                   # dsll32      $v1, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 29) << (32 + 6));
label_225648:
    // 0x225648: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225648u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22564c:
    // 0x22564c: 0x1fd20bd  .word       0x01FD20BD                   # INVALID     $t7, $sp, 0x20BD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22564cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x22564C raw=0x01FD20BD");
label_225650:
    // 0x225650: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225650u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225654:
    // 0x225654: 0x1c24a55  .word       0x01C24A55                   # INVALID     $t6, $v0, 0x4A55 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225654u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x225654 raw=0x01C24A55");
label_225658:
    // 0x225658: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225658u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22565c:
    // 0x22565c: 0x1ff417d  .word       0x01FF417D                   # INVALID     $t7, $ra, 0x417D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22565cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x22565C raw=0x01FF417D");
label_225660:
    // 0x225660: 0x81db337c  lb          $k1, 0x337C($t6)
    ctx->pc = 0x225660u;
    SET_GPR_S32(ctx, 27, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 13180)));
label_225664:
    // 0x225664: 0x1fd28be  .word       0x01FD28BE                   # dsrl32      $a1, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225664u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) >> (32 + 2));
label_225668:
    // 0x225668: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225668u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22566c:
    // 0x22566c: 0x1e0364b  .word       0x01E0364B                   # movn        $a2, $t7, $zero # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22566cu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 6, GPR_U64(ctx, 15));
label_225670:
    // 0x225670: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225670u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225674:
    // 0x225674: 0x1fda1bc  .word       0x01FDA1BC                   # dsll32      $s4, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225674u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 29) << (32 + 6));
label_225678:
    // 0x225678: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225678u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22567c:
    // 0x22567c: 0x1f8497c  .word       0x01F8497C                   # dsll32      $t1, $t8, 5 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22567cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 24) << (32 + 5));
label_225680:
    // 0x225680: 0x806efbfc  lb          $t6, -0x404($v1)
    ctx->pc = 0x225680u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294966268)));
label_225684:
    // 0x225684: 0x1f1e6aa  .word       0x01F1E6AA                   # slt         $gp, $t7, $s1 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225684u;
    SET_GPR_U64(ctx, 28, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_225688:
    // 0x225688: 0x81f903bc  lb          $t9, 0x3BC($t7)
    ctx->pc = 0x225688u;
    SET_GPR_S32(ctx, 25, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 956)));
label_22568c:
    // 0x22568c: 0x1fda8bd  .word       0x01FDA8BD                   # INVALID     $t7, $sp, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22568cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x22568C raw=0x01FDA8BD");
label_225690:
    // 0x225690: 0x800b73b5  lb          $t3, 0x73B5($zero)
    ctx->pc = 0x225690u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x73B5u));
label_225694:
    // 0x225694: 0x1fdb0be  .word       0x01FDB0BE                   # dsrl32      $s6, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225694u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 29) >> (32 + 2));
label_225698:
    // 0x225698: 0x52010009  beql        $s0, $at, . + 4 + (0x9 << 2)
label_22569c:
    if (ctx->pc == 0x22569Cu) {
        ctx->pc = 0x22569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225698u;
        // 0x22569c: 0x1e0bf8b  .word       0x01E0BF8B                   # movn        $s7, $t7, $zero # 00000780 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2256A0u;
        goto label_2256a0;
    }
    ctx->pc = 0x225698u;
    {
        const bool branch_taken_0x225698 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 1));
        if (branch_taken_0x225698) {
            ctx->pc = 0x22569Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225698u;
            // 0x22569c: 0x1e0bf8b  .word       0x01E0BF8B                   # movn        $s7, $t7, $zero # 00000780 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2256C0u;
            goto label_2256c0;
        }
    }
    ctx->pc = 0x2256A0u;
label_2256a0:
    // 0x2256a0: 0x3e7ffff  .word       0x03E7FFFF                   # dsra32      $ra, $a3, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2256a0u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 7) >> (32 + 31));
label_2256a4:
    // 0x2256a4: 0x11ad03d  .word       0x011AD03D                   # INVALID     $t0, $k0, -0x2FC3 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2256a4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2256A4 raw=0x011AD03D");
label_2256a8:
    // 0x2256a8: 0x520c07ea  beql        $s0, $t4, . + 4 + (0x7EA << 2)
label_2256ac:
    if (ctx->pc == 0x2256ACu) {
        ctx->pc = 0x2256ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2256A8u;
        // 0x2256ac: 0x11a0e8a  .word       0x011A0E8A                   # movz        $at, $t0, $k0 # 00000680 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 26) == 0) SET_GPR_U64(ctx, 1, GPR_U64(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2256B0u;
        goto label_2256b0;
    }
    ctx->pc = 0x2256A8u;
    {
        const bool branch_taken_0x2256a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 12));
        if (branch_taken_0x2256a8) {
            ctx->pc = 0x2256ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2256A8u;
            // 0x2256ac: 0x11a0e8a  .word       0x011A0E8A                   # movz        $at, $t0, $k0 # 00000680 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            if (GPR_U64(ctx, 26) == 0) SET_GPR_U64(ctx, 1, GPR_U64(ctx, 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227654u;
            return;
        }
    }
    ctx->pc = 0x2256B0u;
label_2256b0:
    // 0x2256b0: 0x3e7c7fe  .word       0x03E7C7FE                   # dsrl32      $t8, $a3, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2256b0u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 7) >> (32 + 31));
label_2256b4:
    // 0x2256b4: 0x1def1ff  .word       0x01DEF1FF                   # dsra32      $fp, $fp, 7 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2256b4u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 7));
label_2256b8:
    // 0x2256b8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2256b8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2256bc:
    // 0x2256bc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2256bcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2256c0:
    // 0x2256c0: 0x800056fc  lb          $zero, 0x56FC($zero)
    ctx->pc = 0x2256c0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x56FCu));
label_2256c4:
    // 0x2256c4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2256c4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2256c8:
    // 0x2256c8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2256c8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2256cc:
    // 0x2256cc: 0x400002ff  .word       0x400002FF                   # mfc0        $zero, Index # 000002FF <InstrIdType: R5900_COP0>
    ctx->pc = 0x2256ccu;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_2256d0:
    // 0x2256d0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2256d0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2256d4:
    // 0x2256d4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2256d4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2256d8:
    // 0x2256d8: 0x400007cb  .word       0x400007CB                   # mfc0        $zero, Index # 000007CB <InstrIdType: R5900_COP0>
    ctx->pc = 0x2256d8u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_2256dc:
    // 0x2256dc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2256dcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2256e0:
    // 0x2256e0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2256e0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2256e4:
    // 0x2256e4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2256e4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2256e8:
    // 0x2256e8: 0xa2e3fff  j           func_8B8FFFC
label_2256ec:
    if (ctx->pc == 0x2256ECu) {
        ctx->pc = 0x2256ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2256E8u;
        // 0x2256ec: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2256F0u;
        goto label_2256f0;
    }
    ctx->pc = 0x2256E8u;
    ctx->pc = 0x2256ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2256E8u;
    // 0x2256ec: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B8FFFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B8FFFCu, 0x2256E8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2256F0u;
label_2256f0:
    // 0x2256f0: 0x520c07e1  beql        $s0, $t4, . + 4 + (0x7E1 << 2)
label_2256f4:
    if (ctx->pc == 0x2256F4u) {
        ctx->pc = 0x2256F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2256F0u;
        // 0x2256f4: 0x11a0e8a  .word       0x011A0E8A                   # movz        $at, $t0, $k0 # 00000680 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 26) == 0) SET_GPR_U64(ctx, 1, GPR_U64(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2256F8u;
        goto label_2256f8;
    }
    ctx->pc = 0x2256F0u;
    {
        const bool branch_taken_0x2256f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 12));
        if (branch_taken_0x2256f0) {
            ctx->pc = 0x2256F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2256F0u;
            // 0x2256f4: 0x11a0e8a  .word       0x011A0E8A                   # movz        $at, $t0, $k0 # 00000680 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            if (GPR_U64(ctx, 26) == 0) SET_GPR_U64(ctx, 1, GPR_U64(ctx, 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227678u;
            return;
        }
    }
    ctx->pc = 0x2256F8u;
label_2256f8:
    // 0x2256f8: 0x3e7c7fe  .word       0x03E7C7FE                   # dsrl32      $t8, $a3, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2256f8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 7) >> (32 + 31));
label_2256fc:
    // 0x2256fc: 0x1def1ff  .word       0x01DEF1FF                   # dsra32      $fp, $fp, 7 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2256fcu;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 7));
label_225700:
    // 0x225700: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225700u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225704:
    // 0x225704: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225704u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225708:
    // 0x225708: 0x800056fc  lb          $zero, 0x56FC($zero)
    ctx->pc = 0x225708u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x56FCu));
label_22570c:
    // 0x22570c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22570cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225710:
    // 0x225710: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225710u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225714:
    // 0x225714: 0x400002ff  .word       0x400002FF                   # mfc0        $zero, Index # 000002FF <InstrIdType: R5900_COP0>
    ctx->pc = 0x225714u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_225718:
    // 0x225718: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225718u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22571c:
    // 0x22571c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22571cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225720:
    // 0x225720: 0x400007c2  .word       0x400007C2                   # mfc0        $zero, Index # 000007C2 <InstrIdType: R5900_COP0>
    ctx->pc = 0x225720u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_225724:
    // 0x225724: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225724u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225728:
    // 0x225728: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225728u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22572c:
    // 0x22572c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22572cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225730:
    // 0x225730: 0x70000000  madd        $zero, $zero, $zero
    ctx->pc = 0x225730u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
label_225734:
    // 0x225734: 0x0  nop
    ctx->pc = 0x225734u;
    // NOP
label_225738:
    // 0x225738: 0x0  nop
    ctx->pc = 0x225738u;
    // NOP
label_22573c:
    // 0x22573c: 0x0  nop
    ctx->pc = 0x22573cu;
    // NOP
label_225740:
    // 0x225740: 0x10000025  b           . + 4 + (0x25 << 2)
label_225744:
    if (ctx->pc == 0x225744u) {
        ctx->pc = 0x225748u;
        goto label_225748;
    }
    ctx->pc = 0x225740u;
    {
        const bool branch_taken_0x225740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x225740) {
            ctx->pc = 0x2257D8u;
            goto label_2257d8;
        }
    }
    ctx->pc = 0x225748u;
label_225748:
    // 0x225748: 0x0  nop
    ctx->pc = 0x225748u;
    // NOP
label_22574c:
    // 0x22574c: 0x4a4902e0  .word       0x4A4902E0                   # vaddq.z     $vf11, $vf0, $Q # 00090000 <InstrIdType: R5900_COP2_SPECIAL1>
    ctx->pc = 0x22574cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[11] = _mm_blendv_ps(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); }
label_225750:
    // 0x225750: 0x800a06bc  lb          $t2, 0x6BC($zero)
    ctx->pc = 0x225750u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x6BCu));
label_225754:
    // 0x225754: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225754u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225758:
    // 0x225758: 0x810253fe  lb          $v0, 0x53FE($t0)
    ctx->pc = 0x225758u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 21502)));
label_22575c:
    // 0x22575c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22575cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225760:
    // 0x225760: 0x11ee07ff  beq         $t7, $t6, . + 4 + (0x7FF << 2)
label_225764:
    if (ctx->pc == 0x225764u) {
        ctx->pc = 0x225764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225760u;
        // 0x225764: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225768u;
        goto label_225768;
    }
    ctx->pc = 0x225760u;
    {
        const bool branch_taken_0x225760 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x225764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225760u;
        // 0x225764: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225760) {
            ctx->pc = 0x227760u;
            return;
        }
    }
    ctx->pc = 0x225768u;
label_225768:
    // 0x225768: 0x800b7072  lb          $t3, 0x7072($zero)
    ctx->pc = 0x225768u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x7072u));
label_22576c:
    // 0x22576c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22576cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225770:
    // 0x225770: 0x800270b4  lb          $v0, 0x70B4($zero)
    ctx->pc = 0x225770u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x70B4u));
label_225774:
    // 0x225774: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225774u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225778:
    // 0x225778: 0x1ff5000  .word       0x01FF5000                   # sll         $t2, $ra, 0 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225778u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_22577c:
    // 0x22577c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22577cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225780:
    // 0x225780: 0x10035001  beq         $zero, $v1, . + 4 + (0x5001 << 2)
label_225784:
    if (ctx->pc == 0x225784u) {
        ctx->pc = 0x225784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225780u;
        // 0x225784: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225788u;
        goto label_225788;
    }
    ctx->pc = 0x225780u;
    {
        const bool branch_taken_0x225780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 3));
        ctx->pc = 0x225784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225780u;
        // 0x225784: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225780) {
            ctx->pc = 0x239788u;
            return;
        }
    }
    ctx->pc = 0x225788u;
label_225788:
    // 0x225788: 0x80021970  lb          $v0, 0x1970($zero)
    ctx->pc = 0x225788u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x1970u));
label_22578c:
    // 0x22578c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22578cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225790:
    // 0x225790: 0x800229b0  lb          $v0, 0x29B0($zero)
    ctx->pc = 0x225790u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x29B0u));
label_225794:
    // 0x225794: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225794u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225798:
    // 0x225798: 0x100a505c  beq         $zero, $t2, . + 4 + (0x505C << 2)
label_22579c:
    if (ctx->pc == 0x22579Cu) {
        ctx->pc = 0x22579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225798u;
        // 0x22579c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2257A0u;
        goto label_2257a0;
    }
    ctx->pc = 0x225798u;
    {
        const bool branch_taken_0x225798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 10));
        ctx->pc = 0x22579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225798u;
        // 0x22579c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225798) {
            ctx->pc = 0x23990Cu;
            return;
        }
    }
    ctx->pc = 0x2257A0u;
label_2257a0:
    // 0x2257a0: 0x10075014  beq         $zero, $a3, . + 4 + (0x5014 << 2)
label_2257a4:
    if (ctx->pc == 0x2257A4u) {
        ctx->pc = 0x2257A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2257A0u;
        // 0x2257a4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2257A8u;
        goto label_2257a8;
    }
    ctx->pc = 0x2257A0u;
    {
        const bool branch_taken_0x2257a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 7));
        ctx->pc = 0x2257A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2257A0u;
        // 0x2257a4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2257a0) {
            ctx->pc = 0x2397F4u;
            return;
        }
    }
    ctx->pc = 0x2257A8u;
label_2257a8:
    // 0x2257a8: 0x4000000d  .word       0x4000000D                   # mfc0        $zero, Index # 0000000D <InstrIdType: R5900_COP0>
    ctx->pc = 0x2257a8u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_2257ac:
    // 0x2257ac: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2257acu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2257b0:
    // 0x2257b0: 0x3eaf813  .word       0x03EAF813                   # mtlo        $ra # 000AF800 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2257b0u;
    ctx->lo = GPR_U64(ctx, 31);
label_2257b4:
    // 0x2257b4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2257b4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2257b8:
    // 0x2257b8: 0x800a06bc  lb          $t2, 0x6BC($zero)
    ctx->pc = 0x2257b8u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x6BCu));
label_2257bc:
    // 0x2257bc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2257bcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2257c0:
    // 0x2257c0: 0x810253fe  lb          $v0, 0x53FE($t0)
    ctx->pc = 0x2257c0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 21502)));
label_2257c4:
    // 0x2257c4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2257c4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2257c8:
    // 0x2257c8: 0x11ee07ff  beq         $t7, $t6, . + 4 + (0x7FF << 2)
label_2257cc:
    if (ctx->pc == 0x2257CCu) {
        ctx->pc = 0x2257CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2257C8u;
        // 0x2257cc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2257D0u;
        goto label_2257d0;
    }
    ctx->pc = 0x2257C8u;
    {
        const bool branch_taken_0x2257c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x2257CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2257C8u;
        // 0x2257cc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2257c8) {
            ctx->pc = 0x2277C8u;
            return;
        }
    }
    ctx->pc = 0x2257D0u;
label_2257d0:
    // 0x2257d0: 0x800b7072  lb          $t3, 0x7072($zero)
    ctx->pc = 0x2257d0u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x7072u));
label_2257d4:
    // 0x2257d4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2257d4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2257d8:
    // 0x2257d8: 0x800270b4  lb          $v0, 0x70B4($zero)
    ctx->pc = 0x2257d8u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x70B4u));
label_2257dc:
    // 0x2257dc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2257dcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2257e0:
    // 0x2257e0: 0x1ff5000  .word       0x01FF5000                   # sll         $t2, $ra, 0 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2257e0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_2257e4:
    // 0x2257e4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2257e4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2257e8:
    // 0x2257e8: 0x10035001  beq         $zero, $v1, . + 4 + (0x5001 << 2)
label_2257ec:
    if (ctx->pc == 0x2257ECu) {
        ctx->pc = 0x2257ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2257E8u;
        // 0x2257ec: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2257F0u;
        goto label_2257f0;
    }
    ctx->pc = 0x2257E8u;
    {
        const bool branch_taken_0x2257e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 3));
        ctx->pc = 0x2257ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2257E8u;
        // 0x2257ec: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2257e8) {
            ctx->pc = 0x2397F0u;
            return;
        }
    }
    ctx->pc = 0x2257F0u;
label_2257f0:
    // 0x2257f0: 0x80021970  lb          $v0, 0x1970($zero)
    ctx->pc = 0x2257f0u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x1970u));
label_2257f4:
    // 0x2257f4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2257f4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2257f8:
    // 0x2257f8: 0x800229b0  lb          $v0, 0x29B0($zero)
    ctx->pc = 0x2257f8u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x29B0u));
label_2257fc:
    // 0x2257fc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2257fcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225800:
    // 0x225800: 0x100a505c  beq         $zero, $t2, . + 4 + (0x505C << 2)
label_225804:
    if (ctx->pc == 0x225804u) {
        ctx->pc = 0x225804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225800u;
        // 0x225804: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225808u;
        goto label_225808;
    }
    ctx->pc = 0x225800u;
    {
        const bool branch_taken_0x225800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 10));
        ctx->pc = 0x225804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225800u;
        // 0x225804: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225800) {
            ctx->pc = 0x239974u;
            return;
        }
    }
    ctx->pc = 0x225808u;
label_225808:
    // 0x225808: 0x10075001  beq         $zero, $a3, . + 4 + (0x5001 << 2)
label_22580c:
    if (ctx->pc == 0x22580Cu) {
        ctx->pc = 0x22580Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225808u;
        // 0x22580c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225810u;
        goto label_225810;
    }
    ctx->pc = 0x225808u;
    {
        const bool branch_taken_0x225808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 7));
        ctx->pc = 0x22580Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225808u;
        // 0x22580c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225808) {
            ctx->pc = 0x239810u;
            return;
        }
    }
    ctx->pc = 0x225810u;
label_225810:
    // 0x225810: 0x3eaf800  .word       0x03EAF800                   # sll         $ra, $t2, 0 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225810u;
    SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 10), 0));
label_225814:
    // 0x225814: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225814u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225818:
    // 0x225818: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225818u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22581c:
    // 0x22581c: 0x1c07e9b  .word       0x01C07E9B                   # divu        $t7, $t6, $zero # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22581cu;
    { uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
label_225820:
    // 0x225820: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225820u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225824:
    // 0x225824: 0x208e9b  .word       0x00208E9B                   # divu        $s1, $at, $zero # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225824u;
    { uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 1) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 1) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,1); } }
label_225828:
    // 0x225828: 0x81fd1b7c  lb          $sp, 0x1B7C($t7)
    ctx->pc = 0x225828u;
    SET_GPR_S32(ctx, 29, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 7036)));
label_22582c:
    // 0x22582c: 0x1fad17c  .word       0x01FAD17C                   # dsll32      $k0, $k0, 5 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22582cu;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 26) << (32 + 5));
label_225830:
    // 0x225830: 0x80001330  lb          $zero, 0x1330($zero)
    ctx->pc = 0x225830u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x1330u));
label_225834:
    // 0x225834: 0x1fd19bc  .word       0x01FD19BC                   # dsll32      $v1, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225834u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 29) << (32 + 6));
label_225838:
    // 0x225838: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225838u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22583c:
    // 0x22583c: 0x1fd20bd  .word       0x01FD20BD                   # INVALID     $t7, $sp, 0x20BD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22583cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x22583C raw=0x01FD20BD");
label_225840:
    // 0x225840: 0x81db337c  lb          $k1, 0x337C($t6)
    ctx->pc = 0x225840u;
    SET_GPR_S32(ctx, 27, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 13180)));
label_225844:
    // 0x225844: 0x1fd28be  .word       0x01FD28BE                   # dsrl32      $a1, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225844u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) >> (32 + 2));
label_225848:
    // 0x225848: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225848u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22584c:
    // 0x22584c: 0x1e0364b  .word       0x01E0364B                   # movn        $a2, $t7, $zero # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22584cu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 6, GPR_U64(ctx, 15));
label_225850:
    // 0x225850: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225850u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225854:
    // 0x225854: 0x1fda1bc  .word       0x01FDA1BC                   # dsll32      $s4, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225854u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 29) << (32 + 6));
label_225858:
    // 0x225858: 0x81f903bc  lb          $t9, 0x3BC($t7)
    ctx->pc = 0x225858u;
    SET_GPR_S32(ctx, 25, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 956)));
label_22585c:
    // 0x22585c: 0x1fda8bd  .word       0x01FDA8BD                   # INVALID     $t7, $sp, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22585cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x22585C raw=0x01FDA8BD");
label_225860:
    // 0x225860: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225860u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225864:
    // 0x225864: 0x1fdb0be  .word       0x01FDB0BE                   # dsrl32      $s6, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225864u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 29) >> (32 + 2));
label_225868:
    // 0x225868: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225868u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22586c:
    // 0x22586c: 0x1e0bf8b  .word       0x01E0BF8B                   # movn        $s7, $t7, $zero # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22586cu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
label_225870:
    // 0x225870: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225870u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225874:
    // 0x225874: 0x1def1ff  .word       0x01DEF1FF                   # dsra32      $fp, $fp, 7 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225874u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 7));
label_225878:
    // 0x225878: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225878u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22587c:
    // 0x22587c: 0x1c0ca1c  .word       0x01C0CA1C                   # dmult       $t6, $zero # 0000CA00 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22587cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x22587C raw=0x01C0CA1C");
label_225880:
    // 0x225880: 0x8028cb3c  lb          $t0, -0x34C4($at)
    ctx->pc = 0x225880u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294953788)));
label_225884:
    // 0x225884: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225884u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225888:
    // 0x225888: 0x800738f2  lb          $a3, 0x38F2($zero)
    ctx->pc = 0x225888u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x38F2u));
label_22588c:
    // 0x22588c: 0x1c0dedc  .word       0x01C0DEDC                   # dmult       $t6, $zero # 0000DEC0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22588cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x22588C raw=0x01C0DEDC");
label_225890:
    // 0x225890: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x225890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_225894:
    // 0x225894: 0x28121a  .word       0x0028121A                   # div         $v0, $at, $t0 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225894u;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 1);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_225898:
    // 0x225898: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225898u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22589c:
    // 0x22589c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22589cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2258a0:
    // 0x2258a0: 0x81fd1b7c  lb          $sp, 0x1B7C($t7)
    ctx->pc = 0x2258a0u;
    SET_GPR_S32(ctx, 29, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 7036)));
label_2258a4:
    // 0x2258a4: 0x224215  .word       0x00224215                   # INVALID     $at, $v0, 0x4215 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2258a4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x2258A4 raw=0x00224215");
label_2258a8:
    // 0x2258a8: 0x800c67f2  lb          $t4, 0x67F2($zero)
    ctx->pc = 0x2258a8u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x67F2u));
label_2258ac:
    // 0x2258ac: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2258acu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2258b0:
    // 0x2258b0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2258b0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2258b4:
    // 0x2258b4: 0x224212  .word       0x00224212                   # mflo        $t0 # 00220200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2258b4u;
    SET_GPR_U64(ctx, 8, ctx->lo);
label_2258b8:
    // 0x2258b8: 0x3c7dffd  .word       0x03C7DFFD                   # INVALID     $fp, $a3, -0x2003 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2258b8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2258B8 raw=0x03C7DFFD");
label_2258bc:
    // 0x2258bc: 0x1fd19bc  .word       0x01FD19BC                   # dsll32      $v1, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2258bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 29) << (32 + 6));
label_2258c0:
    // 0x2258c0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2258c0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2258c4:
    // 0x2258c4: 0x1fd20bd  .word       0x01FD20BD                   # INVALID     $t7, $sp, 0x20BD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2258c4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2258C4 raw=0x01FD20BD");
label_2258c8:
    // 0x2258c8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2258c8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2258cc:
    // 0x2258cc: 0x1ff417d  .word       0x01FF417D                   # INVALID     $t7, $ra, 0x417D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2258ccu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2258CC raw=0x01FF417D");
label_2258d0:
    // 0x2258d0: 0x81db337c  lb          $k1, 0x337C($t6)
    ctx->pc = 0x2258d0u;
    SET_GPR_S32(ctx, 27, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 13180)));
label_2258d4:
    // 0x2258d4: 0x1fd28be  .word       0x01FD28BE                   # dsrl32      $a1, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2258d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) >> (32 + 2));
label_2258d8:
    // 0x2258d8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2258d8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2258dc:
    // 0x2258dc: 0x1e0364b  .word       0x01E0364B                   # movn        $a2, $t7, $zero # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2258dcu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 6, GPR_U64(ctx, 15));
label_2258e0:
    // 0x2258e0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2258e0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2258e4:
    // 0x2258e4: 0x1fda1bc  .word       0x01FDA1BC                   # dsll32      $s4, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2258e4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 29) << (32 + 6));
label_2258e8:
    // 0x2258e8: 0x806efbfc  lb          $t6, -0x404($v1)
    ctx->pc = 0x2258e8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294966268)));
label_2258ec:
    // 0x2258ec: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2258ecu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2258f0:
    // 0x2258f0: 0x81f903bc  lb          $t9, 0x3BC($t7)
    ctx->pc = 0x2258f0u;
    SET_GPR_S32(ctx, 25, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 956)));
label_2258f4:
    // 0x2258f4: 0x1fda8bd  .word       0x01FDA8BD                   # INVALID     $t7, $sp, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2258f4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2258F4 raw=0x01FDA8BD");
label_2258f8:
    // 0x2258f8: 0x800b73b5  lb          $t3, 0x73B5($zero)
    ctx->pc = 0x2258f8u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x73B5u));
label_2258fc:
    // 0x2258fc: 0x1fdb0be  .word       0x01FDB0BE                   # dsrl32      $s6, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2258fcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 29) >> (32 + 2));
label_225900:
    // 0x225900: 0x52010009  beql        $s0, $at, . + 4 + (0x9 << 2)
label_225904:
    if (ctx->pc == 0x225904u) {
        ctx->pc = 0x225904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225900u;
        // 0x225904: 0x1e0bf8b  .word       0x01E0BF8B                   # movn        $s7, $t7, $zero # 00000780 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225908u;
        goto label_225908;
    }
    ctx->pc = 0x225900u;
    {
        const bool branch_taken_0x225900 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 1));
        if (branch_taken_0x225900) {
            ctx->pc = 0x225904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225900u;
            // 0x225904: 0x1e0bf8b  .word       0x01E0BF8B                   # movn        $s7, $t7, $zero # 00000780 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225928u;
            goto label_225928;
        }
    }
    ctx->pc = 0x225908u;
label_225908:
    // 0x225908: 0x3e7ffff  .word       0x03E7FFFF                   # dsra32      $ra, $a3, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225908u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 7) >> (32 + 31));
label_22590c:
    // 0x22590c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22590cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225910:
    // 0x225910: 0x520c07ec  beql        $s0, $t4, . + 4 + (0x7EC << 2)
label_225914:
    if (ctx->pc == 0x225914u) {
        ctx->pc = 0x225914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225910u;
        // 0x225914: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225918u;
        goto label_225918;
    }
    ctx->pc = 0x225910u;
    {
        const bool branch_taken_0x225910 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 12));
        if (branch_taken_0x225910) {
            ctx->pc = 0x225914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225910u;
            // 0x225914: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2278C4u;
            return;
        }
    }
    ctx->pc = 0x225918u;
label_225918:
    // 0x225918: 0x3e7d7fe  .word       0x03E7D7FE                   # dsrl32      $k0, $a3, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225918u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 7) >> (32 + 31));
label_22591c:
    // 0x22591c: 0x1def1ff  .word       0x01DEF1FF                   # dsra32      $fp, $fp, 7 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22591cu;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 7));
label_225920:
    // 0x225920: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225920u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225924:
    // 0x225924: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225924u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225928:
    // 0x225928: 0x800056fc  lb          $zero, 0x56FC($zero)
    ctx->pc = 0x225928u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x56FCu));
label_22592c:
    // 0x22592c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22592cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225930:
    // 0x225930: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225930u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225934:
    // 0x225934: 0x400002ff  .word       0x400002FF                   # mfc0        $zero, Index # 000002FF <InstrIdType: R5900_COP0>
    ctx->pc = 0x225934u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_225938:
    // 0x225938: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225938u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22593c:
    // 0x22593c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22593cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225940:
    // 0x225940: 0x400007ce  .word       0x400007CE                   # mfc0        $zero, Index # 000007CE <InstrIdType: R5900_COP0>
    ctx->pc = 0x225940u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_225944:
    // 0x225944: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225944u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225948:
    // 0x225948: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225948u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22594c:
    // 0x22594c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22594cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225950:
    // 0x225950: 0xa2e3fff  j           func_8B8FFFC
label_225954:
    if (ctx->pc == 0x225954u) {
        ctx->pc = 0x225954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225950u;
        // 0x225954: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225958u;
        goto label_225958;
    }
    ctx->pc = 0x225950u;
    ctx->pc = 0x225954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225950u;
    // 0x225954: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B8FFFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B8FFFCu, 0x225950u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x225958u;
label_225958:
    // 0x225958: 0x520c07e3  beql        $s0, $t4, . + 4 + (0x7E3 << 2)
label_22595c:
    if (ctx->pc == 0x22595Cu) {
        ctx->pc = 0x22595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225958u;
        // 0x22595c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225960u;
        goto label_225960;
    }
    ctx->pc = 0x225958u;
    {
        const bool branch_taken_0x225958 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 12));
        if (branch_taken_0x225958) {
            ctx->pc = 0x22595Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225958u;
            // 0x22595c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2278E8u;
            return;
        }
    }
    ctx->pc = 0x225960u;
label_225960:
    // 0x225960: 0x3e7d7fe  .word       0x03E7D7FE                   # dsrl32      $k0, $a3, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225960u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 7) >> (32 + 31));
label_225964:
    // 0x225964: 0x1def1ff  .word       0x01DEF1FF                   # dsra32      $fp, $fp, 7 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225964u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 7));
label_225968:
    // 0x225968: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225968u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22596c:
    // 0x22596c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22596cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225970:
    // 0x225970: 0x800056fc  lb          $zero, 0x56FC($zero)
    ctx->pc = 0x225970u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x56FCu));
label_225974:
    // 0x225974: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225974u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225978:
    // 0x225978: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225978u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22597c:
    // 0x22597c: 0x400002ff  .word       0x400002FF                   # mfc0        $zero, Index # 000002FF <InstrIdType: R5900_COP0>
    ctx->pc = 0x22597cu;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_225980:
    // 0x225980: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225980u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225984:
    // 0x225984: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225984u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225988:
    // 0x225988: 0x400007c5  .word       0x400007C5                   # mfc0        $zero, Index # 000007C5 <InstrIdType: R5900_COP0>
    ctx->pc = 0x225988u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_22598c:
    // 0x22598c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22598cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225990:
    // 0x225990: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225990u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225994:
    // 0x225994: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225994u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225998:
    // 0x225998: 0x0  nop
    ctx->pc = 0x225998u;
    // NOP
label_22599c:
    // 0x22599c: 0x0  nop
    ctx->pc = 0x22599cu;
    // NOP
label_2259a0:
    // 0x2259a0: 0x70000000  madd        $zero, $zero, $zero
    ctx->pc = 0x2259a0u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
label_2259a4:
    // 0x2259a4: 0x0  nop
    ctx->pc = 0x2259a4u;
    // NOP
label_2259a8:
    // 0x2259a8: 0x0  nop
    ctx->pc = 0x2259a8u;
    // NOP
label_2259ac:
    // 0x2259ac: 0x0  nop
    ctx->pc = 0x2259acu;
    // NOP
label_2259b0:
    // 0x2259b0: 0x10000027  b           . + 4 + (0x27 << 2)
label_2259b4:
    if (ctx->pc == 0x2259B4u) {
        ctx->pc = 0x2259B8u;
        goto label_2259b8;
    }
    ctx->pc = 0x2259B0u;
    {
        const bool branch_taken_0x2259b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2259b0) {
            ctx->pc = 0x225A50u;
            goto label_225a50;
        }
    }
    ctx->pc = 0x2259B8u;
label_2259b8:
    // 0x2259b8: 0x0  nop
    ctx->pc = 0x2259b8u;
    // NOP
label_2259bc:
    // 0x2259bc: 0x4a4e0360  .word       0x4A4E0360                   # vaddq.z     $vf13, $vf0, $Q # 000E0000 <InstrIdType: R5900_COP2_SPECIAL1>
    ctx->pc = 0x2259bcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[13] = _mm_blendv_ps(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); }
label_2259c0:
    // 0x2259c0: 0x800a06bc  lb          $t2, 0x6BC($zero)
    ctx->pc = 0x2259c0u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x6BCu));
label_2259c4:
    // 0x2259c4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2259c4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2259c8:
    // 0x2259c8: 0x810253fe  lb          $v0, 0x53FE($t0)
    ctx->pc = 0x2259c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 21502)));
label_2259cc:
    // 0x2259cc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2259ccu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2259d0:
    // 0x2259d0: 0x11ee07ff  beq         $t7, $t6, . + 4 + (0x7FF << 2)
label_2259d4:
    if (ctx->pc == 0x2259D4u) {
        ctx->pc = 0x2259D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2259D0u;
        // 0x2259d4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2259D8u;
        goto label_2259d8;
    }
    ctx->pc = 0x2259D0u;
    {
        const bool branch_taken_0x2259d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x2259D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2259D0u;
        // 0x2259d4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2259d0) {
            ctx->pc = 0x2279D0u;
            return;
        }
    }
    ctx->pc = 0x2259D8u;
label_2259d8:
    // 0x2259d8: 0x800b7072  lb          $t3, 0x7072($zero)
    ctx->pc = 0x2259d8u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x7072u));
label_2259dc:
    // 0x2259dc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2259dcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2259e0:
    // 0x2259e0: 0x800270b4  lb          $v0, 0x70B4($zero)
    ctx->pc = 0x2259e0u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x70B4u));
label_2259e4:
    // 0x2259e4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2259e4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2259e8:
    // 0x2259e8: 0x1ff5000  .word       0x01FF5000                   # sll         $t2, $ra, 0 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2259e8u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_2259ec:
    // 0x2259ec: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2259ecu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2259f0:
    // 0x2259f0: 0x10035001  beq         $zero, $v1, . + 4 + (0x5001 << 2)
label_2259f4:
    if (ctx->pc == 0x2259F4u) {
        ctx->pc = 0x2259F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2259F0u;
        // 0x2259f4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2259F8u;
        goto label_2259f8;
    }
    ctx->pc = 0x2259F0u;
    {
        const bool branch_taken_0x2259f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 3));
        ctx->pc = 0x2259F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2259F0u;
        // 0x2259f4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2259f0) {
            ctx->pc = 0x2399F8u;
            return;
        }
    }
    ctx->pc = 0x2259F8u;
label_2259f8:
    // 0x2259f8: 0x80021970  lb          $v0, 0x1970($zero)
    ctx->pc = 0x2259f8u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x1970u));
label_2259fc:
    // 0x2259fc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2259fcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225a00:
    // 0x225a00: 0x800229b0  lb          $v0, 0x29B0($zero)
    ctx->pc = 0x225a00u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x29B0u));
label_225a04:
    // 0x225a04: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225a04u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225a08:
    // 0x225a08: 0x100a505c  beq         $zero, $t2, . + 4 + (0x505C << 2)
label_225a0c:
    if (ctx->pc == 0x225A0Cu) {
        ctx->pc = 0x225A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225A08u;
        // 0x225a0c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225A10u;
        goto label_225a10;
    }
    ctx->pc = 0x225A08u;
    {
        const bool branch_taken_0x225a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 10));
        ctx->pc = 0x225A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225A08u;
        // 0x225a0c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225a08) {
            ctx->pc = 0x239B7Cu;
            return;
        }
    }
    ctx->pc = 0x225A10u;
label_225a10:
    // 0x225a10: 0x10075014  beq         $zero, $a3, . + 4 + (0x5014 << 2)
label_225a14:
    if (ctx->pc == 0x225A14u) {
        ctx->pc = 0x225A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225A10u;
        // 0x225a14: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225A18u;
        goto label_225a18;
    }
    ctx->pc = 0x225A10u;
    {
        const bool branch_taken_0x225a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 7));
        ctx->pc = 0x225A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225A10u;
        // 0x225a14: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225a10) {
            ctx->pc = 0x239A64u;
            return;
        }
    }
    ctx->pc = 0x225A18u;
label_225a18:
    // 0x225a18: 0x4000000d  .word       0x4000000D                   # mfc0        $zero, Index # 0000000D <InstrIdType: R5900_COP0>
    ctx->pc = 0x225a18u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_225a1c:
    // 0x225a1c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225a1cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225a20:
    // 0x225a20: 0x3eaf813  .word       0x03EAF813                   # mtlo        $ra # 000AF800 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225a20u;
    ctx->lo = GPR_U64(ctx, 31);
label_225a24:
    // 0x225a24: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225a24u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225a28:
    // 0x225a28: 0x800a06bc  lb          $t2, 0x6BC($zero)
    ctx->pc = 0x225a28u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x6BCu));
label_225a2c:
    // 0x225a2c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225a2cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225a30:
    // 0x225a30: 0x810253fe  lb          $v0, 0x53FE($t0)
    ctx->pc = 0x225a30u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 21502)));
label_225a34:
    // 0x225a34: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225a34u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225a38:
    // 0x225a38: 0x11ee07ff  beq         $t7, $t6, . + 4 + (0x7FF << 2)
label_225a3c:
    if (ctx->pc == 0x225A3Cu) {
        ctx->pc = 0x225A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225A38u;
        // 0x225a3c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225A40u;
        goto label_225a40;
    }
    ctx->pc = 0x225A38u;
    {
        const bool branch_taken_0x225a38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x225A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225A38u;
        // 0x225a3c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225a38) {
            ctx->pc = 0x227A38u;
            return;
        }
    }
    ctx->pc = 0x225A40u;
label_225a40:
    // 0x225a40: 0x800b7072  lb          $t3, 0x7072($zero)
    ctx->pc = 0x225a40u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x7072u));
label_225a44:
    // 0x225a44: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225a44u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225a48:
    // 0x225a48: 0x800270b4  lb          $v0, 0x70B4($zero)
    ctx->pc = 0x225a48u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x70B4u));
label_225a4c:
    // 0x225a4c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225a4cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225a50:
    // 0x225a50: 0x1ff5000  .word       0x01FF5000                   # sll         $t2, $ra, 0 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225a50u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_225a54:
    // 0x225a54: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225a54u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225a58:
    // 0x225a58: 0x10035001  beq         $zero, $v1, . + 4 + (0x5001 << 2)
label_225a5c:
    if (ctx->pc == 0x225A5Cu) {
        ctx->pc = 0x225A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225A58u;
        // 0x225a5c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225A60u;
        goto label_225a60;
    }
    ctx->pc = 0x225A58u;
    {
        const bool branch_taken_0x225a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 3));
        ctx->pc = 0x225A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225A58u;
        // 0x225a5c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225a58) {
            ctx->pc = 0x239A60u;
            return;
        }
    }
    ctx->pc = 0x225A60u;
label_225a60:
    // 0x225a60: 0x80021970  lb          $v0, 0x1970($zero)
    ctx->pc = 0x225a60u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x1970u));
label_225a64:
    // 0x225a64: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225a64u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225a68:
    // 0x225a68: 0x800229b0  lb          $v0, 0x29B0($zero)
    ctx->pc = 0x225a68u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x29B0u));
label_225a6c:
    // 0x225a6c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225a6cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225a70:
    // 0x225a70: 0x100a505c  beq         $zero, $t2, . + 4 + (0x505C << 2)
label_225a74:
    if (ctx->pc == 0x225A74u) {
        ctx->pc = 0x225A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225A70u;
        // 0x225a74: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225A78u;
        goto label_225a78;
    }
    ctx->pc = 0x225A70u;
    {
        const bool branch_taken_0x225a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 10));
        ctx->pc = 0x225A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225A70u;
        // 0x225a74: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225a70) {
            ctx->pc = 0x239BE4u;
            return;
        }
    }
    ctx->pc = 0x225A78u;
label_225a78:
    // 0x225a78: 0x10075001  beq         $zero, $a3, . + 4 + (0x5001 << 2)
label_225a7c:
    if (ctx->pc == 0x225A7Cu) {
        ctx->pc = 0x225A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225A78u;
        // 0x225a7c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225A80u;
        goto label_225a80;
    }
    ctx->pc = 0x225A78u;
    {
        const bool branch_taken_0x225a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 7));
        ctx->pc = 0x225A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225A78u;
        // 0x225a7c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225a78) {
            ctx->pc = 0x239A80u;
            return;
        }
    }
    ctx->pc = 0x225A80u;
label_225a80:
    // 0x225a80: 0x3eaf800  .word       0x03EAF800                   # sll         $ra, $t2, 0 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225a80u;
    SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 10), 0));
label_225a84:
    // 0x225a84: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225a84u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225a88:
    // 0x225a88: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225a88u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225a8c:
    // 0x225a8c: 0x1c07e9b  .word       0x01C07E9B                   # divu        $t7, $t6, $zero # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225a8cu;
    { uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
label_225a90:
    // 0x225a90: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225a90u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225a94:
    // 0x225a94: 0x208e9b  .word       0x00208E9B                   # divu        $s1, $at, $zero # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225a94u;
    { uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 1) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 1) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,1); } }
label_225a98:
    // 0x225a98: 0x81fd1b7c  lb          $sp, 0x1B7C($t7)
    ctx->pc = 0x225a98u;
    SET_GPR_S32(ctx, 29, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 7036)));
label_225a9c:
    // 0x225a9c: 0x1fad17c  .word       0x01FAD17C                   # dsll32      $k0, $k0, 5 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225a9cu;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 26) << (32 + 5));
label_225aa0:
    // 0x225aa0: 0x80001330  lb          $zero, 0x1330($zero)
    ctx->pc = 0x225aa0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x1330u));
label_225aa4:
    // 0x225aa4: 0x1fd19bc  .word       0x01FD19BC                   # dsll32      $v1, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225aa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 29) << (32 + 6));
label_225aa8:
    // 0x225aa8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225aa8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225aac:
    // 0x225aac: 0x1fd20bd  .word       0x01FD20BD                   # INVALID     $t7, $sp, 0x20BD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225aacu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x225AAC raw=0x01FD20BD");
label_225ab0:
    // 0x225ab0: 0x81db337c  lb          $k1, 0x337C($t6)
    ctx->pc = 0x225ab0u;
    SET_GPR_S32(ctx, 27, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 13180)));
label_225ab4:
    // 0x225ab4: 0x1fd28be  .word       0x01FD28BE                   # dsrl32      $a1, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225ab4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) >> (32 + 2));
label_225ab8:
    // 0x225ab8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225ab8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225abc:
    // 0x225abc: 0x1e0364b  .word       0x01E0364B                   # movn        $a2, $t7, $zero # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225abcu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 6, GPR_U64(ctx, 15));
label_225ac0:
    // 0x225ac0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225ac0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225ac4:
    // 0x225ac4: 0x1fda1bc  .word       0x01FDA1BC                   # dsll32      $s4, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225ac4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 29) << (32 + 6));
label_225ac8:
    // 0x225ac8: 0x81f903bc  lb          $t9, 0x3BC($t7)
    ctx->pc = 0x225ac8u;
    SET_GPR_S32(ctx, 25, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 956)));
label_225acc:
    // 0x225acc: 0x1fda8bd  .word       0x01FDA8BD                   # INVALID     $t7, $sp, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225accu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x225ACC raw=0x01FDA8BD");
label_225ad0:
    // 0x225ad0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225ad0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225ad4:
    // 0x225ad4: 0x1fdb0be  .word       0x01FDB0BE                   # dsrl32      $s6, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225ad4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 29) >> (32 + 2));
label_225ad8:
    // 0x225ad8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225ad8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225adc:
    // 0x225adc: 0x1e0bf8b  .word       0x01E0BF8B                   # movn        $s7, $t7, $zero # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225adcu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
label_225ae0:
    // 0x225ae0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225ae0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225ae4:
    // 0x225ae4: 0x1def1ff  .word       0x01DEF1FF                   # dsra32      $fp, $fp, 7 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225ae4u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 7));
label_225ae8:
    // 0x225ae8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225ae8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225aec:
    // 0x225aec: 0x11d3ec0  .word       0x011D3EC0                   # sll         $a3, $sp, 27 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225aecu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 29), 27));
label_225af0:
    // 0x225af0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225af0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225af4:
    // 0x225af4: 0x9d3ec2  .word       0x009D3EC2                   # srl         $a3, $sp, 27 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225af4u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 29), 27));
label_225af8:
    // 0x225af8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225af8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225afc:
    // 0x225afc: 0x81ded9  .word       0x0081DED9                   # multu       $a0, $at # 0000DEC0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225afcu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 1); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 27, (int32_t)result); }
label_225b00:
    // 0x225b00: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225b00u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225b04:
    // 0x225b04: 0x187deda  .word       0x0187DEDA                   # div         $k1, $t4, $a3 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225b04u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 12);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_225b08:
    // 0x225b08: 0x8028cb3c  lb          $t0, -0x34C4($at)
    ctx->pc = 0x225b08u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294953788)));
label_225b0c:
    // 0x225b0c: 0x1c0ca1c  .word       0x01C0CA1C                   # dmult       $t6, $zero # 0000CA00 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225b0cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x225B0C raw=0x01C0CA1C");
label_225b10:
    // 0x225b10: 0x800738f2  lb          $a3, 0x38F2($zero)
    ctx->pc = 0x225b10u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x38F2u));
label_225b14:
    // 0x225b14: 0x1c0dedc  .word       0x01C0DEDC                   # dmult       $t6, $zero # 0000DEC0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225b14u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x225B14 raw=0x01C0DEDC");
label_225b18:
    // 0x225b18: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x225b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_225b1c:
    // 0x225b1c: 0x28121a  .word       0x0028121A                   # div         $v0, $at, $t0 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225b1cu;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 1);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_225b20:
    // 0x225b20: 0x3c7dffd  .word       0x03C7DFFD                   # INVALID     $fp, $a3, -0x2003 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225b20u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x225B20 raw=0x03C7DFFD");
label_225b24:
    // 0x225b24: 0x224215  .word       0x00224215                   # INVALID     $at, $v0, 0x4215 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225b24u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x225B24 raw=0x00224215");
label_225b28:
    // 0x225b28: 0x81fd1b7c  lb          $sp, 0x1B7C($t7)
    ctx->pc = 0x225b28u;
    SET_GPR_S32(ctx, 29, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 7036)));
label_225b2c:
    // 0x225b2c: 0x1c0824b  .word       0x01C0824B                   # movn        $s0, $t6, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225b2cu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 16, GPR_U64(ctx, 14));
label_225b30:
    // 0x225b30: 0x81db337c  lb          $k1, 0x337C($t6)
    ctx->pc = 0x225b30u;
    SET_GPR_S32(ctx, 27, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 13180)));
label_225b34:
    // 0x225b34: 0x224212  .word       0x00224212                   # mflo        $t0 # 00220200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225b34u;
    SET_GPR_U64(ctx, 8, ctx->lo);
label_225b38:
    // 0x225b38: 0x800c67f2  lb          $t4, 0x67F2($zero)
    ctx->pc = 0x225b38u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x67F2u));
label_225b3c:
    // 0x225b3c: 0x1fd19bc  .word       0x01FD19BC                   # dsll32      $v1, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225b3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 29) << (32 + 6));
label_225b40:
    // 0x225b40: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225b40u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225b44:
    // 0x225b44: 0x1fd20bd  .word       0x01FD20BD                   # INVALID     $t7, $sp, 0x20BD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225b44u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x225B44 raw=0x01FD20BD");
label_225b48:
    // 0x225b48: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225b48u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225b4c:
    // 0x225b4c: 0x1c24a55  .word       0x01C24A55                   # INVALID     $t6, $v0, 0x4A55 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225b4cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x225B4C raw=0x01C24A55");
label_225b50:
    // 0x225b50: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225b50u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225b54:
    // 0x225b54: 0x1ff417d  .word       0x01FF417D                   # INVALID     $t7, $ra, 0x417D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225b54u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x225B54 raw=0x01FF417D");
label_225b58:
    // 0x225b58: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225b58u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225b5c:
    // 0x225b5c: 0x1fd28be  .word       0x01FD28BE                   # dsrl32      $a1, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225b5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) >> (32 + 2));
label_225b60:
    // 0x225b60: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225b60u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225b64:
    // 0x225b64: 0x1e0364b  .word       0x01E0364B                   # movn        $a2, $t7, $zero # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225b64u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 6, GPR_U64(ctx, 15));
label_225b68:
    // 0x225b68: 0x806efbfc  lb          $t6, -0x404($v1)
    ctx->pc = 0x225b68u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294966268)));
label_225b6c:
    // 0x225b6c: 0x1fda1bc  .word       0x01FDA1BC                   # dsll32      $s4, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225b6cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 29) << (32 + 6));
label_225b70:
    // 0x225b70: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225b70u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225b74:
    // 0x225b74: 0x1fda8bd  .word       0x01FDA8BD                   # INVALID     $t7, $sp, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225b74u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x225B74 raw=0x01FDA8BD");
label_225b78:
    // 0x225b78: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225b78u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225b7c:
    // 0x225b7c: 0x11d3ec0  .word       0x011D3EC0                   # sll         $a3, $sp, 27 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225b7cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 29), 27));
label_225b80:
    // 0x225b80: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225b80u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225b84:
    // 0x225b84: 0x9d3ec2  .word       0x009D3EC2                   # srl         $a3, $sp, 27 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225b84u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 29), 27));
label_225b88:
    // 0x225b88: 0x81f903bc  lb          $t9, 0x3BC($t7)
    ctx->pc = 0x225b88u;
    SET_GPR_S32(ctx, 25, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 956)));
label_225b8c:
    // 0x225b8c: 0x81ded9  .word       0x0081DED9                   # multu       $a0, $at # 0000DEC0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225b8cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 1); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 27, (int32_t)result); }
label_225b90:
    // 0x225b90: 0x800b73b5  lb          $t3, 0x73B5($zero)
    ctx->pc = 0x225b90u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x73B5u));
label_225b94:
    // 0x225b94: 0x187deda  .word       0x0187DEDA                   # div         $k1, $t4, $a3 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225b94u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 12);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_225b98:
    // 0x225b98: 0x52010009  beql        $s0, $at, . + 4 + (0x9 << 2)
label_225b9c:
    if (ctx->pc == 0x225B9Cu) {
        ctx->pc = 0x225B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225B98u;
        // 0x225b9c: 0x1fdb0be  .word       0x01FDB0BE                   # dsrl32      $s6, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 29) >> (32 + 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225BA0u;
        goto label_225ba0;
    }
    ctx->pc = 0x225B98u;
    {
        const bool branch_taken_0x225b98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 1));
        if (branch_taken_0x225b98) {
            ctx->pc = 0x225B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225B98u;
            // 0x225b9c: 0x1fdb0be  .word       0x01FDB0BE                   # dsrl32      $s6, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            SET_GPR_U64(ctx, 22, GPR_U64(ctx, 29) >> (32 + 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225BC0u;
            goto label_225bc0;
        }
    }
    ctx->pc = 0x225BA0u;
label_225ba0:
    // 0x225ba0: 0x3e7ffff  .word       0x03E7FFFF                   # dsra32      $ra, $a3, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225ba0u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 7) >> (32 + 31));
label_225ba4:
    // 0x225ba4: 0x1e0bf8b  .word       0x01E0BF8B                   # movn        $s7, $t7, $zero # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225ba4u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
label_225ba8:
    // 0x225ba8: 0x520c07eb  beql        $s0, $t4, . + 4 + (0x7EB << 2)
label_225bac:
    if (ctx->pc == 0x225BACu) {
        ctx->pc = 0x225BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225BA8u;
        // 0x225bac: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225BB0u;
        goto label_225bb0;
    }
    ctx->pc = 0x225BA8u;
    {
        const bool branch_taken_0x225ba8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 12));
        if (branch_taken_0x225ba8) {
            ctx->pc = 0x225BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225BA8u;
            // 0x225bac: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227B58u;
            return;
        }
    }
    ctx->pc = 0x225BB0u;
label_225bb0:
    // 0x225bb0: 0x3e7d7fe  .word       0x03E7D7FE                   # dsrl32      $k0, $a3, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225bb0u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 7) >> (32 + 31));
label_225bb4:
    // 0x225bb4: 0x1def1ff  .word       0x01DEF1FF                   # dsra32      $fp, $fp, 7 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225bb4u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 7));
label_225bb8:
    // 0x225bb8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225bb8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225bbc:
    // 0x225bbc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225bbcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225bc0:
    // 0x225bc0: 0x800056fc  lb          $zero, 0x56FC($zero)
    ctx->pc = 0x225bc0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x56FCu));
label_225bc4:
    // 0x225bc4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225bc4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225bc8:
    // 0x225bc8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225bc8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225bcc:
    // 0x225bcc: 0x400002ff  .word       0x400002FF                   # mfc0        $zero, Index # 000002FF <InstrIdType: R5900_COP0>
    ctx->pc = 0x225bccu;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_225bd0:
    // 0x225bd0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225bd0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225bd4:
    // 0x225bd4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225bd4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225bd8:
    // 0x225bd8: 0x400007c9  .word       0x400007C9                   # mfc0        $zero, Index # 000007C9 <InstrIdType: R5900_COP0>
    ctx->pc = 0x225bd8u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_225bdc:
    // 0x225bdc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225bdcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225be0:
    // 0x225be0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225be0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225be4:
    // 0x225be4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225be4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225be8:
    // 0x225be8: 0xa2e3fff  j           func_8B8FFFC
label_225bec:
    if (ctx->pc == 0x225BECu) {
        ctx->pc = 0x225BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225BE8u;
        // 0x225bec: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225BF0u;
        goto label_225bf0;
    }
    ctx->pc = 0x225BE8u;
    ctx->pc = 0x225BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225BE8u;
    // 0x225bec: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B8FFFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B8FFFCu, 0x225BE8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x225BF0u;
label_225bf0:
    // 0x225bf0: 0x520c07e2  beql        $s0, $t4, . + 4 + (0x7E2 << 2)
label_225bf4:
    if (ctx->pc == 0x225BF4u) {
        ctx->pc = 0x225BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225BF0u;
        // 0x225bf4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225BF8u;
        goto label_225bf8;
    }
    ctx->pc = 0x225BF0u;
    {
        const bool branch_taken_0x225bf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 12));
        if (branch_taken_0x225bf0) {
            ctx->pc = 0x225BF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225BF0u;
            // 0x225bf4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227B7Cu;
            return;
        }
    }
    ctx->pc = 0x225BF8u;
label_225bf8:
    // 0x225bf8: 0x3e7d7fe  .word       0x03E7D7FE                   # dsrl32      $k0, $a3, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225bf8u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 7) >> (32 + 31));
label_225bfc:
    // 0x225bfc: 0x1def1ff  .word       0x01DEF1FF                   # dsra32      $fp, $fp, 7 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225bfcu;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 7));
label_225c00:
    // 0x225c00: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225c00u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225c04:
    // 0x225c04: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225c04u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225c08:
    // 0x225c08: 0x800056fc  lb          $zero, 0x56FC($zero)
    ctx->pc = 0x225c08u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x56FCu));
label_225c0c:
    // 0x225c0c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225c0cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225c10:
    // 0x225c10: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225c10u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225c14:
    // 0x225c14: 0x400002ff  .word       0x400002FF                   # mfc0        $zero, Index # 000002FF <InstrIdType: R5900_COP0>
    ctx->pc = 0x225c14u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_225c18:
    // 0x225c18: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225c18u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225c1c:
    // 0x225c1c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225c1cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225c20:
    // 0x225c20: 0x400007c0  .word       0x400007C0                   # mfc0        $zero, Index # 000007C0 <InstrIdType: R5900_COP0>
    ctx->pc = 0x225c20u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_225c24:
    // 0x225c24: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225c24u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225c28:
    // 0x225c28: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225c28u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225c2c:
    // 0x225c2c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225c2cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225c30:
    // 0x225c30: 0x70000000  madd        $zero, $zero, $zero
    ctx->pc = 0x225c30u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
label_225c34:
    // 0x225c34: 0x0  nop
    ctx->pc = 0x225c34u;
    // NOP
label_225c38:
    // 0x225c38: 0x0  nop
    ctx->pc = 0x225c38u;
    // NOP
label_225c3c:
    // 0x225c3c: 0x0  nop
    ctx->pc = 0x225c3cu;
    // NOP
label_225c40:
    // 0x225c40: 0x10000097  b           . + 4 + (0x97 << 2)
label_225c44:
    if (ctx->pc == 0x225C44u) {
        ctx->pc = 0x225C48u;
        goto label_225c48;
    }
    ctx->pc = 0x225C40u;
    {
        const bool branch_taken_0x225c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x225c40) {
            ctx->pc = 0x225EA0u;
            goto label_225ea0;
        }
    }
    ctx->pc = 0x225C48u;
label_225c48:
    // 0x225c48: 0x0  nop
    ctx->pc = 0x225c48u;
    // NOP
label_225c4c:
    // 0x225c4c: 0x4a000380  vaddx       $vf14, $vf0, $vf0x
    ctx->pc = 0x225c4cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, 0); ctx->vu0_vf[14] = _mm_blendv_ps(ctx->vu0_vf[14], res, _mm_castsi128_ps(mask)); }
label_225c50:
    // 0x225c50: 0x800a06bc  lb          $t2, 0x6BC($zero)
    ctx->pc = 0x225c50u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x6BCu));
label_225c54:
    // 0x225c54: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225c54u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225c58:
    // 0x225c58: 0x810253fe  lb          $v0, 0x53FE($t0)
    ctx->pc = 0x225c58u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 21502)));
label_225c5c:
    // 0x225c5c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225c5cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225c60:
    // 0x225c60: 0x11ee07ff  beq         $t7, $t6, . + 4 + (0x7FF << 2)
label_225c64:
    if (ctx->pc == 0x225C64u) {
        ctx->pc = 0x225C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225C60u;
        // 0x225c64: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225C68u;
        goto label_225c68;
    }
    ctx->pc = 0x225C60u;
    {
        const bool branch_taken_0x225c60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x225C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225C60u;
        // 0x225c64: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225c60) {
            ctx->pc = 0x227C60u;
            return;
        }
    }
    ctx->pc = 0x225C68u;
label_225c68:
    // 0x225c68: 0x800b7072  lb          $t3, 0x7072($zero)
    ctx->pc = 0x225c68u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x7072u));
label_225c6c:
    // 0x225c6c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225c6cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225c70:
    // 0x225c70: 0x800270b4  lb          $v0, 0x70B4($zero)
    ctx->pc = 0x225c70u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x70B4u));
label_225c74:
    // 0x225c74: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225c74u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225c78:
    // 0x225c78: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225c78u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225c7c:
    // 0x225c7c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225c7cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225c80:
    // 0x225c80: 0x1ff5000  .word       0x01FF5000                   # sll         $t2, $ra, 0 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225c80u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_225c84:
    // 0x225c84: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225c84u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225c88:
    // 0x225c88: 0x10035001  beq         $zero, $v1, . + 4 + (0x5001 << 2)
label_225c8c:
    if (ctx->pc == 0x225C8Cu) {
        ctx->pc = 0x225C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225C88u;
        // 0x225c8c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225C90u;
        goto label_225c90;
    }
    ctx->pc = 0x225C88u;
    {
        const bool branch_taken_0x225c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 3));
        ctx->pc = 0x225C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225C88u;
        // 0x225c8c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225c88) {
            ctx->pc = 0x239C90u;
            return;
        }
    }
    ctx->pc = 0x225C90u;
label_225c90:
    // 0x225c90: 0x80021970  lb          $v0, 0x1970($zero)
    ctx->pc = 0x225c90u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x1970u));
label_225c94:
    // 0x225c94: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225c94u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225c98:
    // 0x225c98: 0x800229b0  lb          $v0, 0x29B0($zero)
    ctx->pc = 0x225c98u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x29B0u));
label_225c9c:
    // 0x225c9c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225c9cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225ca0:
    // 0x225ca0: 0x100a505c  beq         $zero, $t2, . + 4 + (0x505C << 2)
label_225ca4:
    if (ctx->pc == 0x225CA4u) {
        ctx->pc = 0x225CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225CA0u;
        // 0x225ca4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225CA8u;
        goto label_225ca8;
    }
    ctx->pc = 0x225CA0u;
    {
        const bool branch_taken_0x225ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 10));
        ctx->pc = 0x225CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225CA0u;
        // 0x225ca4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225ca0) {
            ctx->pc = 0x239E14u;
            return;
        }
    }
    ctx->pc = 0x225CA8u;
label_225ca8:
    // 0x225ca8: 0x10075014  beq         $zero, $a3, . + 4 + (0x5014 << 2)
label_225cac:
    if (ctx->pc == 0x225CACu) {
        ctx->pc = 0x225CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225CA8u;
        // 0x225cac: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225CB0u;
        goto label_225cb0;
    }
    ctx->pc = 0x225CA8u;
    {
        const bool branch_taken_0x225ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 7));
        ctx->pc = 0x225CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225CA8u;
        // 0x225cac: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225ca8) {
            ctx->pc = 0x239CFCu;
            return;
        }
    }
    ctx->pc = 0x225CB0u;
label_225cb0:
    // 0x225cb0: 0x3eaf813  .word       0x03EAF813                   # mtlo        $ra # 000AF800 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225cb0u;
    ctx->lo = GPR_U64(ctx, 31);
label_225cb4:
    // 0x225cb4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225cb4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225cb8:
    // 0x225cb8: 0x100d0821  beq         $zero, $t5, . + 4 + (0x821 << 2)
label_225cbc:
    if (ctx->pc == 0x225CBCu) {
        ctx->pc = 0x225CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225CB8u;
        // 0x225cbc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225CC0u;
        goto label_225cc0;
    }
    ctx->pc = 0x225CB8u;
    {
        const bool branch_taken_0x225cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 13));
        ctx->pc = 0x225CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225CB8u;
        // 0x225cbc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225cb8) {
            ctx->pc = 0x227D40u;
            return;
        }
    }
    ctx->pc = 0x225CC0u;
label_225cc0:
    // 0x225cc0: 0x100e500b  beq         $zero, $t6, . + 4 + (0x500B << 2)
label_225cc4:
    if (ctx->pc == 0x225CC4u) {
        ctx->pc = 0x225CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225CC0u;
        // 0x225cc4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225CC8u;
        goto label_225cc8;
    }
    ctx->pc = 0x225CC0u;
    {
        const bool branch_taken_0x225cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 14));
        ctx->pc = 0x225CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225CC0u;
        // 0x225cc4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225cc0) {
            ctx->pc = 0x239CF0u;
            return;
        }
    }
    ctx->pc = 0x225CC8u;
label_225cc8:
    // 0x225cc8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225cc8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225ccc:
    // 0x225ccc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225cccu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225cd0:
    // 0x225cd0: 0x81ff6b7c  lb          $ra, 0x6B7C($t7)
    ctx->pc = 0x225cd0u;
    SET_GPR_S32(ctx, 31, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_225cd4:
    // 0x225cd4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225cd4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225cd8:
    // 0x225cd8: 0x81eefb7d  lb          $t6, -0x483($t7)
    ctx->pc = 0x225cd8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294966141)));
label_225cdc:
    // 0x225cdc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225cdcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225ce0:
    // 0x225ce0: 0x81ff6b7c  lb          $ra, 0x6B7C($t7)
    ctx->pc = 0x225ce0u;
    SET_GPR_S32(ctx, 31, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_225ce4:
    // 0x225ce4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225ce4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225ce8:
    // 0x225ce8: 0x81eefb7d  lb          $t6, -0x483($t7)
    ctx->pc = 0x225ce8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294966141)));
label_225cec:
    // 0x225cec: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225cecu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225cf0:
    // 0x225cf0: 0x81ff6b7c  lb          $ra, 0x6B7C($t7)
    ctx->pc = 0x225cf0u;
    SET_GPR_S32(ctx, 31, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_225cf4:
    // 0x225cf4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225cf4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225cf8:
    // 0x225cf8: 0x81eefb7d  lb          $t6, -0x483($t7)
    ctx->pc = 0x225cf8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294966141)));
label_225cfc:
    // 0x225cfc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225cfcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225d00:
    // 0x225d00: 0x81ff6b7c  lb          $ra, 0x6B7C($t7)
    ctx->pc = 0x225d00u;
    SET_GPR_S32(ctx, 31, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_225d04:
    // 0x225d04: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225d04u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225d08:
    // 0x225d08: 0x81eefb7d  lb          $t6, -0x483($t7)
    ctx->pc = 0x225d08u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294966141)));
label_225d0c:
    // 0x225d0c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225d0cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225d10:
    // 0x225d10: 0x81ff6b7c  lb          $ra, 0x6B7C($t7)
    ctx->pc = 0x225d10u;
    SET_GPR_S32(ctx, 31, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_225d14:
    // 0x225d14: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225d14u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225d18:
    // 0x225d18: 0x81eefb7d  lb          $t6, -0x483($t7)
    ctx->pc = 0x225d18u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294966141)));
label_225d1c:
    // 0x225d1c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225d1cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225d20:
    // 0x225d20: 0x81ff6b7c  lb          $ra, 0x6B7C($t7)
    ctx->pc = 0x225d20u;
    SET_GPR_S32(ctx, 31, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_225d24:
    // 0x225d24: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225d24u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225d28:
    // 0x225d28: 0x81eefb7d  lb          $t6, -0x483($t7)
    ctx->pc = 0x225d28u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294966141)));
label_225d2c:
    // 0x225d2c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225d2cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225d30:
    // 0x225d30: 0x81ff6b7c  lb          $ra, 0x6B7C($t7)
    ctx->pc = 0x225d30u;
    SET_GPR_S32(ctx, 31, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_225d34:
    // 0x225d34: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225d34u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225d38:
    // 0x225d38: 0x81eefb7d  lb          $t6, -0x483($t7)
    ctx->pc = 0x225d38u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294966141)));
label_225d3c:
    // 0x225d3c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225d3cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225d40:
    // 0x225d40: 0x81ff6b7c  lb          $ra, 0x6B7C($t7)
    ctx->pc = 0x225d40u;
    SET_GPR_S32(ctx, 31, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 27516)));
label_225d44:
    // 0x225d44: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225d44u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225d48:
    // 0x225d48: 0x81eefb7d  lb          $t6, -0x483($t7)
    ctx->pc = 0x225d48u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294966141)));
label_225d4c:
    // 0x225d4c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225d4cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225d50:
    // 0x225d50: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225d50u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225d54:
    // 0x225d54: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225d54u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225d58:
    // 0x225d58: 0x4000000f  .word       0x4000000F                   # mfc0        $zero, Index # 0000000F <InstrIdType: R5900_COP0>
    ctx->pc = 0x225d58u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_225d5c:
    // 0x225d5c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225d5cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225d60:
    // 0x225d60: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225d60u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225d64:
    // 0x225d64: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225d64u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225d68:
    // 0x225d68: 0x800a06bc  lb          $t2, 0x6BC($zero)
    ctx->pc = 0x225d68u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x6BCu));
label_225d6c:
    // 0x225d6c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225d6cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225d70:
    // 0x225d70: 0x810253fe  lb          $v0, 0x53FE($t0)
    ctx->pc = 0x225d70u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 21502)));
label_225d74:
    // 0x225d74: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225d74u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225d78:
    // 0x225d78: 0x11ee07ff  beq         $t7, $t6, . + 4 + (0x7FF << 2)
label_225d7c:
    if (ctx->pc == 0x225D7Cu) {
        ctx->pc = 0x225D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225D78u;
        // 0x225d7c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225D80u;
        goto label_225d80;
    }
    ctx->pc = 0x225D78u;
    {
        const bool branch_taken_0x225d78 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x225D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225D78u;
        // 0x225d7c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225d78) {
            ctx->pc = 0x227D78u;
            return;
        }
    }
    ctx->pc = 0x225D80u;
label_225d80:
    // 0x225d80: 0x800b7072  lb          $t3, 0x7072($zero)
    ctx->pc = 0x225d80u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x7072u));
label_225d84:
    // 0x225d84: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225d84u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225d88:
    // 0x225d88: 0x800270b4  lb          $v0, 0x70B4($zero)
    ctx->pc = 0x225d88u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x70B4u));
label_225d8c:
    // 0x225d8c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225d8cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225d90:
    // 0x225d90: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225d90u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225d94:
    // 0x225d94: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225d94u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225d98:
    // 0x225d98: 0x1ff5000  .word       0x01FF5000                   # sll         $t2, $ra, 0 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225d98u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_225d9c:
    // 0x225d9c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225d9cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225da0:
    // 0x225da0: 0x10035001  beq         $zero, $v1, . + 4 + (0x5001 << 2)
label_225da4:
    if (ctx->pc == 0x225DA4u) {
        ctx->pc = 0x225DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225DA0u;
        // 0x225da4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225DA8u;
        goto label_225da8;
    }
    ctx->pc = 0x225DA0u;
    {
        const bool branch_taken_0x225da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 3));
        ctx->pc = 0x225DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225DA0u;
        // 0x225da4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225da0) {
            ctx->pc = 0x239DA8u;
            return;
        }
    }
    ctx->pc = 0x225DA8u;
label_225da8:
    // 0x225da8: 0x80021970  lb          $v0, 0x1970($zero)
    ctx->pc = 0x225da8u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x1970u));
label_225dac:
    // 0x225dac: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225dacu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225db0:
    // 0x225db0: 0x800229b0  lb          $v0, 0x29B0($zero)
    ctx->pc = 0x225db0u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x29B0u));
label_225db4:
    // 0x225db4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225db4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225db8:
    // 0x225db8: 0x100a505c  beq         $zero, $t2, . + 4 + (0x505C << 2)
label_225dbc:
    if (ctx->pc == 0x225DBCu) {
        ctx->pc = 0x225DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225DB8u;
        // 0x225dbc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225DC0u;
        goto label_225dc0;
    }
    ctx->pc = 0x225DB8u;
    {
        const bool branch_taken_0x225db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 10));
        ctx->pc = 0x225DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225DB8u;
        // 0x225dbc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225db8) {
            ctx->pc = 0x239F2Cu;
            return;
        }
    }
    ctx->pc = 0x225DC0u;
label_225dc0:
    // 0x225dc0: 0x10075001  beq         $zero, $a3, . + 4 + (0x5001 << 2)
label_225dc4:
    if (ctx->pc == 0x225DC4u) {
        ctx->pc = 0x225DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225DC0u;
        // 0x225dc4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225DC8u;
        goto label_225dc8;
    }
    ctx->pc = 0x225DC0u;
    {
        const bool branch_taken_0x225dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 7));
        ctx->pc = 0x225DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225DC0u;
        // 0x225dc4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225dc0) {
            ctx->pc = 0x239DC8u;
            return;
        }
    }
    ctx->pc = 0x225DC8u;
label_225dc8:
    // 0x225dc8: 0x3eaf800  .word       0x03EAF800                   # sll         $ra, $t2, 0 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225dc8u;
    SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 10), 0));
label_225dcc:
    // 0x225dcc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225dccu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225dd0:
    // 0x225dd0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225dd0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225dd4:
    // 0x225dd4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225dd4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225dd8:
    // 0x225dd8: 0x80001330  lb          $zero, 0x1330($zero)
    ctx->pc = 0x225dd8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x1330u));
label_225ddc:
    // 0x225ddc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225ddcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225de0:
    // 0x225de0: 0x81fc237c  lb          $gp, 0x237C($t7)
    ctx->pc = 0x225de0u;
    SET_GPR_S32(ctx, 28, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 9084)));
label_225de4:
    // 0x225de4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225de4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225de8:
    // 0x225de8: 0x81fd1b7c  lb          $sp, 0x1B7C($t7)
    ctx->pc = 0x225de8u;
    SET_GPR_S32(ctx, 29, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 7036)));
label_225dec:
    // 0x225dec: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225decu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225df0:
    // 0x225df0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225df0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225df4:
    // 0x225df4: 0x21045b  .word       0x0021045B                   # divu        $zero, $at, $at # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225df4u;
    { uint32_t divisor = GPR_U32(ctx, 1); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 1) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 1) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,1); } }
label_225df8:
    // 0x225df8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225df8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225dfc:
    // 0x225dfc: 0x1f1e6aa  .word       0x01F1E6AA                   # slt         $gp, $t7, $s1 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225dfcu;
    SET_GPR_U64(ctx, 28, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_225e00:
    // 0x225e00: 0x800707b2  lb          $a3, 0x7B2($zero)
    ctx->pc = 0x225e00u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x7B2u));
label_225e04:
    // 0x225e04: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225e04u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225e08:
    // 0x225e08: 0x800807b2  lb          $t0, 0x7B2($zero)
    ctx->pc = 0x225e08u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x7B2u));
label_225e0c:
    // 0x225e0c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225e0cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225e10:
    // 0x225e10: 0x800907b2  lb          $t1, 0x7B2($zero)
    ctx->pc = 0x225e10u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x7B2u));
label_225e14:
    // 0x225e14: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225e14u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225e18:
    // 0x225e18: 0x100d0003  beq         $zero, $t5, . + 4 + (0x3 << 2)
label_225e1c:
    if (ctx->pc == 0x225E1Cu) {
        ctx->pc = 0x225E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225E18u;
        // 0x225e1c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225E20u;
        goto label_225e20;
    }
    ctx->pc = 0x225E18u;
    {
        const bool branch_taken_0x225e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 13));
        ctx->pc = 0x225E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225E18u;
        // 0x225e1c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225e18) {
            ctx->pc = 0x225E28u;
            goto label_225e28;
        }
    }
    ctx->pc = 0x225E20u;
label_225e20:
    // 0x225e20: 0x81db2b7c  lb          $k1, 0x2B7C($t6)
    ctx->pc = 0x225e20u;
    SET_GPR_S32(ctx, 27, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 11132)));
label_225e24:
    // 0x225e24: 0x1fd19bc  .word       0x01FD19BC                   # dsll32      $v1, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225e24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 29) << (32 + 6));
label_225e28:
    // 0x225e28: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225e28u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225e2c:
    // 0x225e2c: 0x1fd20bd  .word       0x01FD20BD                   # INVALID     $t7, $sp, 0x20BD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225e2cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x225E2C raw=0x01FD20BD");
label_225e30:
    // 0x225e30: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225e30u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225e34:
    // 0x225e34: 0x1fd28be  .word       0x01FD28BE                   # dsrl32      $a1, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225e34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) >> (32 + 2));
label_225e38:
    // 0x225e38: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225e38u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225e3c:
    // 0x225e3c: 0x1e0364b  .word       0x01E0364B                   # movn        $a2, $t7, $zero # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225e3cu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 6, GPR_U64(ctx, 15));
label_225e40:
    // 0x225e40: 0x81f903bc  lb          $t9, 0x3BC($t7)
    ctx->pc = 0x225e40u;
    SET_GPR_S32(ctx, 25, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 956)));
label_225e44:
    // 0x225e44: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225e44u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225e48:
    // 0x225e48: 0x800630f2  lb          $a2, 0x30F2($zero)
    ctx->pc = 0x225e48u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x30F2u));
label_225e4c:
    // 0x225e4c: 0x11ad03d  .word       0x011AD03D                   # INVALID     $t0, $k0, -0x2FC3 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225e4cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x225E4C raw=0x011AD03D");
label_225e50:
    // 0x225e50: 0x800c67f2  lb          $t4, 0x67F2($zero)
    ctx->pc = 0x225e50u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x67F2u));
label_225e54:
    // 0x225e54: 0x11a0e8a  .word       0x011A0E8A                   # movz        $at, $t0, $k0 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225e54u;
    if (GPR_U64(ctx, 26) == 0) SET_GPR_U64(ctx, 1, GPR_U64(ctx, 8));
label_225e58:
    // 0x225e58: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225e58u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225e5c:
    // 0x225e5c: 0x102d690  .word       0x0102D690                   # mfhi        $k0 # 01020680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225e5cu;
    SET_GPR_U64(ctx, 26, ctx->hi);
label_225e60:
    // 0x225e60: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225e60u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225e64:
    // 0x225e64: 0x1c0dedc  .word       0x01C0DEDC                   # dmult       $t6, $zero # 0000DEC0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225e64u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x225E64 raw=0x01C0DEDC");
label_225e68:
    // 0x225e68: 0x81fc237c  lb          $gp, 0x237C($t7)
    ctx->pc = 0x225e68u;
    SET_GPR_S32(ctx, 28, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 9084)));
label_225e6c:
    // 0x225e6c: 0x1c0ce5c  .word       0x01C0CE5C                   # dmult       $t6, $zero # 0000CE40 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225e6cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x225E6C raw=0x01C0CE5C");
label_225e70:
    // 0x225e70: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225e70u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225e74:
    // 0x225e74: 0x39165a  .word       0x0039165A                   # div         $v0, $at, $t9 # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225e74u;
    { int32_t divisor = GPR_S32(ctx, 25);    int32_t dividend = GPR_S32(ctx, 1);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_225e78:
    // 0x225e78: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225e78u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225e7c:
    // 0x225e7c: 0x22ce56  .word       0x0022CE56                   # dsrlv       $t9, $v0, $at # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225e7cu;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 2) >> (GPR_U32(ctx, 1) & 0x3F));
label_225e80:
    // 0x225e80: 0x3c6dffd  .word       0x03C6DFFD                   # INVALID     $fp, $a2, -0x2003 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225e80u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x225E80 raw=0x03C6DFFD");
label_225e84:
    // 0x225e84: 0x38c97c  .word       0x0038C97C                   # dsll32      $t9, $t8, 5 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225e84u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 24) << (32 + 5));
label_225e88:
    // 0x225e88: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225e88u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225e8c:
    // 0x225e8c: 0x1d8c97d  .word       0x01D8C97D                   # INVALID     $t6, $t8, -0x3683 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225e8cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x225E8C raw=0x01D8C97D");
label_225e90:
    // 0x225e90: 0x3a6c7ff  .word       0x03A6C7FF                   # dsra32      $t8, $a2, 31 # 03A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225e90u;
    SET_GPR_S64(ctx, 24, GPR_S64(ctx, 6) >> (32 + 31));
label_225e94:
    // 0x225e94: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225e94u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225e98:
    // 0x225e98: 0x81e7433c  lb          $a3, 0x433C($t7)
    ctx->pc = 0x225e98u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 17212)));
label_225e9c:
    // 0x225e9c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225e9cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225ea0:
    // 0x225ea0: 0x81e84b3c  lb          $t0, 0x4B3C($t7)
    ctx->pc = 0x225ea0u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 19260)));
label_225ea4:
    // 0x225ea4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225ea4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225ea8:
    // 0x225ea8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225ea8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225eac:
    // 0x225eac: 0x1fda1bc  .word       0x01FDA1BC                   # dsll32      $s4, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225eacu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 29) << (32 + 6));
label_225eb0:
    // 0x225eb0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225eb0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225eb4:
    // 0x225eb4: 0x1fda8bd  .word       0x01FDA8BD                   # INVALID     $t7, $sp, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225eb4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x225EB4 raw=0x01FDA8BD");
label_225eb8:
    // 0x225eb8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225eb8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225ebc:
    // 0x225ebc: 0x1fdb0be  .word       0x01FDB0BE                   # dsrl32      $s6, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225ebcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 29) >> (32 + 2));
label_225ec0:
    // 0x225ec0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225ec0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225ec4:
    // 0x225ec4: 0x1e0ba4b  .word       0x01E0BA4B                   # movn        $s7, $t7, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225ec4u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
label_225ec8:
    // 0x225ec8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225ec8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225ecc:
    // 0x225ecc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225eccu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225ed0:
    // 0x225ed0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225ed0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225ed4:
    // 0x225ed4: 0x1c739ff  .word       0x01C739FF                   # dsra32      $a3, $a3, 7 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225ed4u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 7));
label_225ed8:
    // 0x225ed8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225ed8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225edc:
    // 0x225edc: 0x1c841ff  .word       0x01C841FF                   # dsra32      $t0, $t0, 7 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225edcu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 7));
label_225ee0:
    // 0x225ee0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225ee0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225ee4:
    // 0x225ee4: 0x1c949ff  .word       0x01C949FF                   # dsra32      $t1, $t1, 7 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225ee4u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 7));
label_225ee8:
    // 0x225ee8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225ee8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225eec:
    // 0x225eec: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225eecu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225ef0:
    // 0x225ef0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225ef0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225ef4:
    // 0x225ef4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225ef4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225ef8:
    // 0x225ef8: 0x800801f0  lb          $t0, 0x1F0($zero)
    ctx->pc = 0x225ef8u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x1F0u));
label_225efc:
    // 0x225efc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225efcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225f00:
    // 0x225f00: 0x80090230  lb          $t1, 0x230($zero)
    ctx->pc = 0x225f00u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x230u));
label_225f04:
    // 0x225f04: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225f04u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225f08:
    // 0x225f08: 0x2400003f  addiu       $zero, $zero, 0x3F
    ctx->pc = 0x225f08u;
    // NOP (addiu $zero, ...)
label_225f0c:
    // 0x225f0c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225f0cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225f10:
    // 0x225f10: 0x80010270  lb          $at, 0x270($zero)
    ctx->pc = 0x225f10u;
    SET_GPR_S32(ctx, 1, (int8_t)FAST_READ8(0x270u));
label_225f14:
    // 0x225f14: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225f14u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225f18:
    // 0x225f18: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225f18u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225f1c:
    // 0x225f1c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225f1cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225f20:
    // 0x225f20: 0x800d6ff2  lb          $t5, 0x6FF2($zero)
    ctx->pc = 0x225f20u;
    SET_GPR_S32(ctx, 13, (int8_t)FAST_READ8(0x6FF2u));
label_225f24:
    // 0x225f24: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225f24u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225f28:
    // 0x225f28: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225f28u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225f2c:
    // 0x225f2c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225f2cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225f30:
    // 0x225f30: 0x5a006808  blezl       $s0, . + 4 + (0x6808 << 2)
label_225f34:
    if (ctx->pc == 0x225F34u) {
        ctx->pc = 0x225F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F30u;
        // 0x225f34: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225F38u;
        goto label_225f38;
    }
    ctx->pc = 0x225F30u;
    {
        const bool branch_taken_0x225f30 = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x225f30) {
            ctx->pc = 0x225F34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225F30u;
            // 0x225f34: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23FF54u;
            return;
        }
    }
    ctx->pc = 0x225F38u;
label_225f38:
    // 0x225f38: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225f38u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225f3c:
    // 0x225f3c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225f3cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225f40:
    // 0x225f40: 0x100d0003  beq         $zero, $t5, . + 4 + (0x3 << 2)
label_225f44:
    if (ctx->pc == 0x225F44u) {
        ctx->pc = 0x225F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F40u;
        // 0x225f44: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225F48u;
        goto label_225f48;
    }
    ctx->pc = 0x225F40u;
    {
        const bool branch_taken_0x225f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 13));
        ctx->pc = 0x225F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F40u;
        // 0x225f44: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225f40) {
            ctx->pc = 0x225F50u;
            goto label_225f50;
        }
    }
    ctx->pc = 0x225F48u;
label_225f48:
    // 0x225f48: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225f48u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225f4c:
    // 0x225f4c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225f4cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225f50:
    // 0x225f50: 0x800839f0  lb          $t0, 0x39F0($zero)
    ctx->pc = 0x225f50u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x39F0u));
label_225f54:
    // 0x225f54: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225f54u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225f58:
    // 0x225f58: 0x800939f0  lb          $t1, 0x39F0($zero)
    ctx->pc = 0x225f58u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x39F0u));
label_225f5c:
    // 0x225f5c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225f5cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225f60:
    // 0x225f60: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225f60u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225f64:
    // 0x225f64: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225f64u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225f68:
    // 0x225f68: 0x5a00380c  blezl       $s0, . + 4 + (0x380C << 2)
label_225f6c:
    if (ctx->pc == 0x225F6Cu) {
        ctx->pc = 0x225F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F68u;
        // 0x225f6c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225F70u;
        goto label_225f70;
    }
    ctx->pc = 0x225F68u;
    {
        const bool branch_taken_0x225f68 = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x225f68) {
            ctx->pc = 0x225F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225F68u;
            // 0x225f6c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233F9Cu;
            return;
        }
    }
    ctx->pc = 0x225F70u;
label_225f70:
    // 0x225f70: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225f70u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225f74:
    // 0x225f74: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225f74u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225f78:
    // 0x225f78: 0x81fd1b7c  lb          $sp, 0x1B7C($t7)
    ctx->pc = 0x225f78u;
    SET_GPR_S32(ctx, 29, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 7036)));
label_225f7c:
    // 0x225f7c: 0x1da79bc  .word       0x01DA79BC                   # dsll32      $t7, $k0, 6 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225f7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 26) << (32 + 6));
label_225f80:
    // 0x225f80: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225f80u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225f84:
    // 0x225f84: 0x1c0868b  .word       0x01C0868B                   # movn        $s0, $t6, $zero # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225f84u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 16, GPR_U64(ctx, 14));
label_225f88:
    // 0x225f88: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225f88u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225f8c:
    // 0x225f8c: 0x1c2d695  .word       0x01C2D695                   # INVALID     $t6, $v0, -0x296B # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225f8cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x225F8C raw=0x01C2D695");
label_225f90:
    // 0x225f90: 0x520c07d1  beql        $s0, $t4, . + 4 + (0x7D1 << 2)
label_225f94:
    if (ctx->pc == 0x225F94u) {
        ctx->pc = 0x225F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F90u;
        // 0x225f94: 0x1fad17c  .word       0x01FAD17C                   # dsll32      $k0, $k0, 5 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 26, GPR_U64(ctx, 26) << (32 + 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225F98u;
        goto label_225f98;
    }
    ctx->pc = 0x225F90u;
    {
        const bool branch_taken_0x225f90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 12));
        if (branch_taken_0x225f90) {
            ctx->pc = 0x225F94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225F90u;
            // 0x225f94: 0x1fad17c  .word       0x01FAD17C                   # dsll32      $k0, $k0, 5 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            SET_GPR_U64(ctx, 26, GPR_U64(ctx, 26) << (32 + 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227ED8u;
            return;
        }
    }
    ctx->pc = 0x225F98u;
label_225f98:
    // 0x225f98: 0x3e6d7fe  .word       0x03E6D7FE                   # dsrl32      $k0, $a2, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225f98u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 6) >> (32 + 31));
label_225f9c:
    // 0x225f9c: 0x1f1e6aa  .word       0x01F1E6AA                   # slt         $gp, $t7, $s1 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x225f9cu;
    SET_GPR_U64(ctx, 28, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_225fa0:
    // 0x225fa0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225fa0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225fa4:
    // 0x225fa4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225fa4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225fa8:
    // 0x225fa8: 0x800056fc  lb          $zero, 0x56FC($zero)
    ctx->pc = 0x225fa8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x56FCu));
label_225fac:
    // 0x225fac: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225facu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225fb0:
    // 0x225fb0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225fb0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225fb4:
    // 0x225fb4: 0x400002ff  .word       0x400002FF                   # mfc0        $zero, Index # 000002FF <InstrIdType: R5900_COP0>
    ctx->pc = 0x225fb4u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_225fb8:
    // 0x225fb8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225fb8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225fbc:
    // 0x225fbc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225fbcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225fc0:
    // 0x225fc0: 0x400007b4  .word       0x400007B4                   # mfc0        $zero, Index # 000007B4 <InstrIdType: R5900_COP0>
    ctx->pc = 0x225fc0u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_225fc4:
    // 0x225fc4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225fc4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225fc8:
    // 0x225fc8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225fc8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225fcc:
    // 0x225fcc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225fccu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225fd0:
    // 0x225fd0: 0x26fdf7df  addiu       $sp, $s7, -0x821
    ctx->pc = 0x225fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 23), 4294965215));
label_225fd4:
    // 0x225fd4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225fd4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225fd8:
    // 0x225fd8: 0x52010017  beql        $s0, $at, . + 4 + (0x17 << 2)
label_225fdc:
    if (ctx->pc == 0x225FDCu) {
        ctx->pc = 0x225FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225FD8u;
        // 0x225fdc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225FE0u;
        goto label_225fe0;
    }
    ctx->pc = 0x225FD8u;
    {
        const bool branch_taken_0x225fd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 1));
        if (branch_taken_0x225fd8) {
            ctx->pc = 0x225FDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225FD8u;
            // 0x225fdc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226038u;
            goto label_226038;
        }
    }
    ctx->pc = 0x225FE0u;
label_225fe0:
    // 0x225fe0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225fe0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225fe4:
    // 0x225fe4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225fe4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225fe8:
    // 0x225fe8: 0x26fefbef  addiu       $fp, $s7, -0x411
    ctx->pc = 0x225fe8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 23), 4294966255));
label_225fec:
    // 0x225fec: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225fecu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_225ff0:
    // 0x225ff0: 0x52010014  beql        $s0, $at, . + 4 + (0x14 << 2)
label_225ff4:
    if (ctx->pc == 0x225FF4u) {
        ctx->pc = 0x225FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225FF0u;
        // 0x225ff4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225FF8u;
        goto label_225ff8;
    }
    ctx->pc = 0x225FF0u;
    {
        const bool branch_taken_0x225ff0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 1));
        if (branch_taken_0x225ff0) {
            ctx->pc = 0x225FF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225FF0u;
            // 0x225ff4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226044u;
            goto label_226044;
        }
    }
    ctx->pc = 0x225FF8u;
label_225ff8:
    // 0x225ff8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x225ff8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_225ffc:
    // 0x225ffc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x225ffcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226000:
    // 0x226000: 0x26ff7df7  addiu       $ra, $s7, 0x7DF7
    ctx->pc = 0x226000u;
    SET_GPR_S32(ctx, 31, (int32_t)ADD32(GPR_U32(ctx, 23), 32247));
label_226004:
    // 0x226004: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226004u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226008:
    // 0x226008: 0x52010011  beql        $s0, $at, . + 4 + (0x11 << 2)
label_22600c:
    if (ctx->pc == 0x22600Cu) {
        ctx->pc = 0x22600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226008u;
        // 0x22600c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226010u;
        goto label_226010;
    }
    ctx->pc = 0x226008u;
    {
        const bool branch_taken_0x226008 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 1));
        if (branch_taken_0x226008) {
            ctx->pc = 0x22600Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226008u;
            // 0x22600c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226050u;
            goto label_226050;
        }
    }
    ctx->pc = 0x226010u;
label_226010:
    // 0x226010: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226010u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226014:
    // 0x226014: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226014u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226018:
    // 0x226018: 0x26ffbefb  addiu       $ra, $s7, -0x4105
    ctx->pc = 0x226018u;
    SET_GPR_S32(ctx, 31, (int32_t)ADD32(GPR_U32(ctx, 23), 4294950651));
label_22601c:
    // 0x22601c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22601cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226020:
    // 0x226020: 0x5201000e  beql        $s0, $at, . + 4 + (0xE << 2)
label_226024:
    if (ctx->pc == 0x226024u) {
        ctx->pc = 0x226024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226020u;
        // 0x226024: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226028u;
        goto label_226028;
    }
    ctx->pc = 0x226020u;
    {
        const bool branch_taken_0x226020 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 1));
        if (branch_taken_0x226020) {
            ctx->pc = 0x226024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226020u;
            // 0x226024: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22605Cu;
            goto label_22605c;
        }
    }
    ctx->pc = 0x226028u;
label_226028:
    // 0x226028: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226028u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22602c:
    // 0x22602c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22602cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226030:
    // 0x226030: 0x26ffdf7d  addiu       $ra, $s7, -0x2083
    ctx->pc = 0x226030u;
    SET_GPR_S32(ctx, 31, (int32_t)ADD32(GPR_U32(ctx, 23), 4294958973));
label_226034:
    // 0x226034: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226034u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226038:
    // 0x226038: 0x5201000b  beql        $s0, $at, . + 4 + (0xB << 2)
label_22603c:
    if (ctx->pc == 0x22603Cu) {
        ctx->pc = 0x22603Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226038u;
        // 0x22603c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226040u;
        goto label_226040;
    }
    ctx->pc = 0x226038u;
    {
        const bool branch_taken_0x226038 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 1));
        if (branch_taken_0x226038) {
            ctx->pc = 0x22603Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226038u;
            // 0x22603c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226068u;
            goto label_226068;
        }
    }
    ctx->pc = 0x226040u;
label_226040:
    // 0x226040: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226040u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226044:
    // 0x226044: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226044u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226048:
    // 0x226048: 0x26ffefbe  addiu       $ra, $s7, -0x1042
    ctx->pc = 0x226048u;
    SET_GPR_S32(ctx, 31, (int32_t)ADD32(GPR_U32(ctx, 23), 4294963134));
label_22604c:
    // 0x22604c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22604cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226050:
    // 0x226050: 0x52010008  beql        $s0, $at, . + 4 + (0x8 << 2)
label_226054:
    if (ctx->pc == 0x226054u) {
        ctx->pc = 0x226054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226050u;
        // 0x226054: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226058u;
        goto label_226058;
    }
    ctx->pc = 0x226050u;
    {
        const bool branch_taken_0x226050 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 1));
        if (branch_taken_0x226050) {
            ctx->pc = 0x226054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226050u;
            // 0x226054: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226074u;
            goto label_226074;
        }
    }
    ctx->pc = 0x226058u;
label_226058:
    // 0x226058: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226058u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22605c:
    // 0x22605c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22605cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226060:
    // 0x226060: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226060u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226064:
    // 0x226064: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226064u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226068:
    // 0x226068: 0x420f007e  .word       0x420F007E                   # INVALID     $s0, $t7, 0x7E # 00000000 <InstrIdType: CPU_COP0_TLB>
    ctx->pc = 0x226068u;
    throw std::runtime_error("Unhandled COP0 CO-OP: 0x3E at 0x226068 raw=0x420F007E");
label_22606c:
    // 0x22606c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22606cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226070:
    // 0x226070: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226070u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226074:
    // 0x226074: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226074u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226078:
    // 0x226078: 0x420f000e  .word       0x420F000E                   # INVALID     $s0, $t7, 0xE # 00000000 <InstrIdType: CPU_COP0_TLB>
    ctx->pc = 0x226078u;
    throw std::runtime_error("Unhandled COP0 CO-OP: 0xE at 0x226078 raw=0x420F000E");
label_22607c:
    // 0x22607c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22607cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226080:
    // 0x226080: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226080u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226084:
    // 0x226084: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226084u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226088:
    // 0x226088: 0x420f008f  .word       0x420F008F                   # INVALID     $s0, $t7, 0x8F # 00000000 <InstrIdType: CPU_COP0_TLB>
    ctx->pc = 0x226088u;
    throw std::runtime_error("Unhandled COP0 CO-OP: 0xF at 0x226088 raw=0x420F008F");
label_22608c:
    // 0x22608c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22608cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226090:
    // 0x226090: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226090u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226094:
    // 0x226094: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226094u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226098:
    // 0x226098: 0x81fd1b7c  lb          $sp, 0x1B7C($t7)
    ctx->pc = 0x226098u;
    SET_GPR_S32(ctx, 29, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 7036)));
label_22609c:
    // 0x22609c: 0x1da79bc  .word       0x01DA79BC                   # dsll32      $t7, $k0, 6 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22609cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 26) << (32 + 6));
label_2260a0:
    // 0x2260a0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2260a0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2260a4:
    // 0x2260a4: 0x1c0868b  .word       0x01C0868B                   # movn        $s0, $t6, $zero # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2260a4u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 16, GPR_U64(ctx, 14));
label_2260a8:
    // 0x2260a8: 0xa2b37ff  j           func_8ACDFFC
label_2260ac:
    if (ctx->pc == 0x2260ACu) {
        ctx->pc = 0x2260ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2260A8u;
        // 0x2260ac: 0x1c2d695  .word       0x01C2D695                   # INVALID     $t6, $v0, -0x296B # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x2260AC raw=0x01C2D695");
        ctx->in_delay_slot = false;
        ctx->pc = 0x2260B0u;
        goto label_2260b0;
    }
    ctx->pc = 0x2260A8u;
    ctx->pc = 0x2260ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2260A8u;
    // 0x2260ac: 0x1c2d695  .word       0x01C2D695                   # INVALID     $t6, $v0, -0x296B # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x2260AC raw=0x01C2D695");
    ctx->in_delay_slot = false;
    ctx->pc = 0x8ACDFFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8ACDFFCu, 0x2260A8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2260B0u;
label_2260b0:
    // 0x2260b0: 0x520c07ad  beql        $s0, $t4, . + 4 + (0x7AD << 2)
label_2260b4:
    if (ctx->pc == 0x2260B4u) {
        ctx->pc = 0x2260B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2260B0u;
        // 0x2260b4: 0x1fad17c  .word       0x01FAD17C                   # dsll32      $k0, $k0, 5 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 26, GPR_U64(ctx, 26) << (32 + 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2260B8u;
        goto label_2260b8;
    }
    ctx->pc = 0x2260B0u;
    {
        const bool branch_taken_0x2260b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 12));
        if (branch_taken_0x2260b0) {
            ctx->pc = 0x2260B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2260B0u;
            // 0x2260b4: 0x1fad17c  .word       0x01FAD17C                   # dsll32      $k0, $k0, 5 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            SET_GPR_U64(ctx, 26, GPR_U64(ctx, 26) << (32 + 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227F68u;
            return;
        }
    }
    ctx->pc = 0x2260B8u;
label_2260b8:
    // 0x2260b8: 0x3e6d7fe  .word       0x03E6D7FE                   # dsrl32      $k0, $a2, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2260b8u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 6) >> (32 + 31));
label_2260bc:
    // 0x2260bc: 0x1f1e6aa  .word       0x01F1E6AA                   # slt         $gp, $t7, $s1 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2260bcu;
    SET_GPR_U64(ctx, 28, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2260c0:
    // 0x2260c0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2260c0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2260c4:
    // 0x2260c4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2260c4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2260c8:
    // 0x2260c8: 0x800056fc  lb          $zero, 0x56FC($zero)
    ctx->pc = 0x2260c8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x56FCu));
label_2260cc:
    // 0x2260cc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2260ccu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2260d0:
    // 0x2260d0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2260d0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2260d4:
    // 0x2260d4: 0x400002ff  .word       0x400002FF                   # mfc0        $zero, Index # 000002FF <InstrIdType: R5900_COP0>
    ctx->pc = 0x2260d4u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_2260d8:
    // 0x2260d8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2260d8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2260dc:
    // 0x2260dc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2260dcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2260e0:
    // 0x2260e0: 0x40000790  .word       0x40000790                   # mfc0        $zero, Index # 00000790 <InstrIdType: R5900_COP0>
    ctx->pc = 0x2260e0u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_2260e4:
    // 0x2260e4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2260e4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2260e8:
    // 0x2260e8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2260e8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2260ec:
    // 0x2260ec: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2260ecu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2260f0:
    // 0x2260f0: 0x100d01e0  beq         $zero, $t5, . + 4 + (0x1E0 << 2)
label_2260f4:
    if (ctx->pc == 0x2260F4u) {
        ctx->pc = 0x2260F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2260F0u;
        // 0x2260f4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2260F8u;
        goto label_2260f8;
    }
    ctx->pc = 0x2260F0u;
    {
        const bool branch_taken_0x2260f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 13));
        ctx->pc = 0x2260F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2260F0u;
        // 0x2260f4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2260f0) {
            ctx->pc = 0x226874u;
            goto label_226874;
        }
    }
    ctx->pc = 0x2260F8u;
label_2260f8:
    // 0x2260f8: 0x80000330  lb          $zero, 0x330($zero)
    ctx->pc = 0x2260f8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x330u));
label_2260fc:
    // 0x2260fc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2260fcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226100:
    // 0x226100: 0x120e1803  beq         $s0, $t6, . + 4 + (0x1803 << 2)
label_226104:
    if (ctx->pc == 0x226104u) {
        ctx->pc = 0x226104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226100u;
        // 0x226104: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226108u;
        goto label_226108;
    }
    ctx->pc = 0x226100u;
    {
        const bool branch_taken_0x226100 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 14));
        ctx->pc = 0x226104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226100u;
        // 0x226104: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226100) {
            ctx->pc = 0x22C110u;
            return;
        }
    }
    ctx->pc = 0x226108u;
label_226108:
    // 0x226108: 0x1f87000  .word       0x01F87000                   # sll         $t6, $t8, 0 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226108u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 24), 0));
label_22610c:
    // 0x22610c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22610cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226110:
    // 0x226110: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226110u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226114:
    // 0x226114: 0x1f819bc  .word       0x01F819BC                   # dsll32      $v1, $t8, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 24) << (32 + 6));
label_226118:
    // 0x226118: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226118u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22611c:
    // 0x22611c: 0x1f820bd  .word       0x01F820BD                   # INVALID     $t7, $t8, 0x20BD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22611cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x22611C raw=0x01F820BD");
label_226120:
    // 0x226120: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226120u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226124:
    // 0x226124: 0x1f828be  .word       0x01F828BE                   # dsrl32      $a1, $t8, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226124u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 24) >> (32 + 2));
label_226128:
    // 0x226128: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226128u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22612c:
    // 0x22612c: 0x1e0360b  .word       0x01E0360B                   # movn        $a2, $t7, $zero # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22612cu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 6, GPR_U64(ctx, 15));
label_226130:
    // 0x226130: 0x81f803bc  lb          $t8, 0x3BC($t7)
    ctx->pc = 0x226130u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 956)));
label_226134:
    // 0x226134: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226134u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226138:
    // 0x226138: 0x800003bf  lb          $zero, 0x3BF($zero)
    ctx->pc = 0x226138u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x3BFu));
label_22613c:
    // 0x22613c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22613cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226140:
    // 0x226140: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226140u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226144:
    // 0x226144: 0x1c0c61c  .word       0x01C0C61C                   # dmult       $t6, $zero # 0000C600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226144u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x226144 raw=0x01C0C61C");
label_226148:
    // 0x226148: 0x1f97001  .word       0x01F97001                   # INVALID     $t7, $t9, 0x7001 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226148u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x226148 raw=0x01F97001");
label_22614c:
    // 0x22614c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22614cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226150:
    // 0x226150: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226150u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226154:
    // 0x226154: 0x1f919bc  .word       0x01F919BC                   # dsll32      $v1, $t9, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226154u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 25) << (32 + 6));
label_226158:
    // 0x226158: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226158u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22615c:
    // 0x22615c: 0x1f920bd  .word       0x01F920BD                   # INVALID     $t7, $t9, 0x20BD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22615cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x22615C raw=0x01F920BD");
label_226160:
    // 0x226160: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226160u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226164:
    // 0x226164: 0x1f928be  .word       0x01F928BE                   # dsrl32      $a1, $t9, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226164u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 25) >> (32 + 2));
label_226168:
    // 0x226168: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226168u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22616c:
    // 0x22616c: 0x1e0364b  .word       0x01E0364B                   # movn        $a2, $t7, $zero # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22616cu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 6, GPR_U64(ctx, 15));
label_226170:
    // 0x226170: 0x81f903bc  lb          $t9, 0x3BC($t7)
    ctx->pc = 0x226170u;
    SET_GPR_S32(ctx, 25, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 956)));
label_226174:
    // 0x226174: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226174u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226178:
    // 0x226178: 0x800003bf  lb          $zero, 0x3BF($zero)
    ctx->pc = 0x226178u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x3BFu));
label_22617c:
    // 0x22617c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22617cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226180:
    // 0x226180: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226180u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226184:
    // 0x226184: 0x1c0ce5c  .word       0x01C0CE5C                   # dmult       $t6, $zero # 0000CE40 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226184u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x226184 raw=0x01C0CE5C");
label_226188:
    // 0x226188: 0x1fa7002  .word       0x01FA7002                   # srl         $t6, $k0, 0 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226188u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 26), 0));
label_22618c:
    // 0x22618c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22618cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226190:
    // 0x226190: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226190u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226194:
    // 0x226194: 0x1fa19bc  .word       0x01FA19BC                   # dsll32      $v1, $k0, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 26) << (32 + 6));
label_226198:
    // 0x226198: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226198u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22619c:
    // 0x22619c: 0x1fa20bd  .word       0x01FA20BD                   # INVALID     $t7, $k0, 0x20BD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22619cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x22619C raw=0x01FA20BD");
label_2261a0:
    // 0x2261a0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2261a0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2261a4:
    // 0x2261a4: 0x1fa28be  .word       0x01FA28BE                   # dsrl32      $a1, $k0, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2261a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 26) >> (32 + 2));
label_2261a8:
    // 0x2261a8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2261a8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2261ac:
    // 0x2261ac: 0x1e0368b  .word       0x01E0368B                   # movn        $a2, $t7, $zero # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2261acu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 6, GPR_U64(ctx, 15));
label_2261b0:
    // 0x2261b0: 0x81fa03bc  lb          $k0, 0x3BC($t7)
    ctx->pc = 0x2261b0u;
    SET_GPR_S32(ctx, 26, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 956)));
label_2261b4:
    // 0x2261b4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2261b4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2261b8:
    // 0x2261b8: 0x800003bf  lb          $zero, 0x3BF($zero)
    ctx->pc = 0x2261b8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x3BFu));
label_2261bc:
    // 0x2261bc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2261bcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2261c0:
    // 0x2261c0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2261c0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2261c4:
    // 0x2261c4: 0x1c0d69c  .word       0x01C0D69C                   # dmult       $t6, $zero # 0000D680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2261c4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x2261C4 raw=0x01C0D69C");
label_2261c8:
    // 0x2261c8: 0x26fdffff  addiu       $sp, $s7, -0x1
    ctx->pc = 0x2261c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
label_2261cc:
    // 0x2261cc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2261ccu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2261d0:
    // 0x2261d0: 0x52010008  beql        $s0, $at, . + 4 + (0x8 << 2)
label_2261d4:
    if (ctx->pc == 0x2261D4u) {
        ctx->pc = 0x2261D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2261D0u;
        // 0x2261d4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2261D8u;
        goto label_2261d8;
    }
    ctx->pc = 0x2261D0u;
    {
        const bool branch_taken_0x2261d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 1));
        if (branch_taken_0x2261d0) {
            ctx->pc = 0x2261D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2261D0u;
            // 0x2261d4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2261F4u;
            goto label_2261f4;
        }
    }
    ctx->pc = 0x2261D8u;
label_2261d8:
    // 0x2261d8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2261d8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2261dc:
    // 0x2261dc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2261dcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2261e0:
    // 0x2261e0: 0x81edc37d  lb          $t5, -0x3C83($t7)
    ctx->pc = 0x2261e0u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294951805)));
label_2261e4:
    // 0x2261e4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2261e4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2261e8:
    // 0x2261e8: 0x100c6001  beq         $zero, $t4, . + 4 + (0x6001 << 2)
label_2261ec:
    if (ctx->pc == 0x2261ECu) {
        ctx->pc = 0x2261ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2261E8u;
        // 0x2261ec: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2261F0u;
        goto label_2261f0;
    }
    ctx->pc = 0x2261E8u;
    {
        const bool branch_taken_0x2261e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 12));
        ctx->pc = 0x2261ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2261E8u;
        // 0x2261ec: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2261e8) {
            ctx->pc = 0x23E1F0u;
            return;
        }
    }
    ctx->pc = 0x2261F0u;
label_2261f0:
    // 0x2261f0: 0x26fff7ff  addiu       $ra, $s7, -0x801
    ctx->pc = 0x2261f0u;
    SET_GPR_S32(ctx, 31, (int32_t)ADD32(GPR_U32(ctx, 23), 4294965247));
label_2261f4:
    // 0x2261f4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2261f4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2261f8:
    // 0x2261f8: 0x52010006  beql        $s0, $at, . + 4 + (0x6 << 2)
label_2261fc:
    if (ctx->pc == 0x2261FCu) {
        ctx->pc = 0x2261FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2261F8u;
        // 0x2261fc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226200u;
        goto label_226200;
    }
    ctx->pc = 0x2261F8u;
    {
        const bool branch_taken_0x2261f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 1));
        if (branch_taken_0x2261f8) {
            ctx->pc = 0x2261FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2261F8u;
            // 0x2261fc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226214u;
            goto label_226214;
        }
    }
    ctx->pc = 0x226200u;
label_226200:
    // 0x226200: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226200u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226204:
    // 0x226204: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226204u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226208:
    // 0x226208: 0x4000000b  .word       0x4000000B                   # mfc0        $zero, Index # 0000000B <InstrIdType: R5900_COP0>
    ctx->pc = 0x226208u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_22620c:
    // 0x22620c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22620cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226210:
    // 0x226210: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226210u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226214:
    // 0x226214: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226214u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226218:
    // 0x226218: 0x26fff7ff  addiu       $ra, $s7, -0x801
    ctx->pc = 0x226218u;
    SET_GPR_S32(ctx, 31, (int32_t)ADD32(GPR_U32(ctx, 23), 4294965247));
label_22621c:
    // 0x22621c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22621cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226220:
    // 0x226220: 0x52010008  beql        $s0, $at, . + 4 + (0x8 << 2)
label_226224:
    if (ctx->pc == 0x226224u) {
        ctx->pc = 0x226224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226220u;
        // 0x226224: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226228u;
        goto label_226228;
    }
    ctx->pc = 0x226220u;
    {
        const bool branch_taken_0x226220 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 1));
        if (branch_taken_0x226220) {
            ctx->pc = 0x226224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226220u;
            // 0x226224: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226244u;
            goto label_226244;
        }
    }
    ctx->pc = 0x226228u;
label_226228:
    // 0x226228: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226228u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22622c:
    // 0x22622c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22622cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226230:
    // 0x226230: 0x81f7c33c  lb          $s7, -0x3CC4($t7)
    ctx->pc = 0x226230u;
    SET_GPR_S32(ctx, 23, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294951740)));
label_226234:
    // 0x226234: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226234u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226238:
    // 0x226238: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226238u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22623c:
    // 0x22623c: 0x1d8ceec  .word       0x01D8CEEC                   # dadd        $t9, $t6, $t8 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22623cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 14); int64_t b = (int64_t)GPR_S64(ctx, 24); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 25, r); }
label_226240:
    // 0x226240: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226240u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226244:
    // 0x226244: 0x52cf07  .word       0x0052CF07                   # srav        $t9, $s2, $v0 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226244u;
    SET_GPR_S32(ctx, 25, SRA32(GPR_S32(ctx, 18), GPR_U32(ctx, 2) & 0x1F));
label_226248:
    // 0x226248: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226248u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22624c:
    // 0x22624c: 0x520783  .word       0x00520783                   # sra         $zero, $s2, 30 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22624cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 18), 30));
label_226250:
    // 0x226250: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226250u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226254:
    // 0x226254: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226254u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226258:
    // 0x226258: 0x4207003d  .word       0x4207003D                   # INVALID     $s0, $a3, 0x3D # 00000000 <InstrIdType: CPU_COP0_TLB>
    ctx->pc = 0x226258u;
    throw std::runtime_error("Unhandled COP0 CO-OP: 0x3D at 0x226258 raw=0x4207003D");
label_22625c:
    // 0x22625c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22625cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226260:
    // 0x226260: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226260u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226264:
    // 0x226264: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226264u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226268:
    // 0x226268: 0x26fff7ff  addiu       $ra, $s7, -0x801
    ctx->pc = 0x226268u;
    SET_GPR_S32(ctx, 31, (int32_t)ADD32(GPR_U32(ctx, 23), 4294965247));
label_22626c:
    // 0x22626c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22626cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226270:
    // 0x226270: 0x52010008  beql        $s0, $at, . + 4 + (0x8 << 2)
label_226274:
    if (ctx->pc == 0x226274u) {
        ctx->pc = 0x226274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226270u;
        // 0x226274: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226278u;
        goto label_226278;
    }
    ctx->pc = 0x226270u;
    {
        const bool branch_taken_0x226270 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 1));
        if (branch_taken_0x226270) {
            ctx->pc = 0x226274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226270u;
            // 0x226274: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226294u;
            goto label_226294;
        }
    }
    ctx->pc = 0x226278u;
label_226278:
    // 0x226278: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226278u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22627c:
    // 0x22627c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22627cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226280:
    // 0x226280: 0x81edcb7d  lb          $t5, -0x3483($t7)
    ctx->pc = 0x226280u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294953853)));
label_226284:
    // 0x226284: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226284u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226288:
    // 0x226288: 0x100c6001  beq         $zero, $t4, . + 4 + (0x6001 << 2)
label_22628c:
    if (ctx->pc == 0x22628Cu) {
        ctx->pc = 0x22628Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226288u;
        // 0x22628c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226290u;
        goto label_226290;
    }
    ctx->pc = 0x226288u;
    {
        const bool branch_taken_0x226288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 12));
        ctx->pc = 0x22628Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226288u;
        // 0x22628c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226288) {
            ctx->pc = 0x23E290u;
            return;
        }
    }
    ctx->pc = 0x226290u;
label_226290:
    // 0x226290: 0x26ffffdf  addiu       $ra, $s7, -0x21
    ctx->pc = 0x226290u;
    SET_GPR_S32(ctx, 31, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967263));
label_226294:
    // 0x226294: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226294u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226298:
    // 0x226298: 0x52010006  beql        $s0, $at, . + 4 + (0x6 << 2)
label_22629c:
    if (ctx->pc == 0x22629Cu) {
        ctx->pc = 0x22629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226298u;
        // 0x22629c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2262A0u;
        goto label_2262a0;
    }
    ctx->pc = 0x226298u;
    {
        const bool branch_taken_0x226298 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 1));
        if (branch_taken_0x226298) {
            ctx->pc = 0x22629Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226298u;
            // 0x22629c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2262B4u;
            goto label_2262b4;
        }
    }
    ctx->pc = 0x2262A0u;
label_2262a0:
    // 0x2262a0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2262a0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2262a4:
    // 0x2262a4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2262a4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2262a8:
    // 0x2262a8: 0x4000000b  .word       0x4000000B                   # mfc0        $zero, Index # 0000000B <InstrIdType: R5900_COP0>
    ctx->pc = 0x2262a8u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_2262ac:
    // 0x2262ac: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2262acu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2262b0:
    // 0x2262b0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2262b0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2262b4:
    // 0x2262b4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2262b4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2262b8:
    // 0x2262b8: 0x26ffffdf  addiu       $ra, $s7, -0x21
    ctx->pc = 0x2262b8u;
    SET_GPR_S32(ctx, 31, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967263));
label_2262bc:
    // 0x2262bc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2262bcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2262c0:
    // 0x2262c0: 0x52010008  beql        $s0, $at, . + 4 + (0x8 << 2)
label_2262c4:
    if (ctx->pc == 0x2262C4u) {
        ctx->pc = 0x2262C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2262C0u;
        // 0x2262c4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2262C8u;
        goto label_2262c8;
    }
    ctx->pc = 0x2262C0u;
    {
        const bool branch_taken_0x2262c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 1));
        if (branch_taken_0x2262c0) {
            ctx->pc = 0x2262C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2262C0u;
            // 0x2262c4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2262E4u;
            goto label_2262e4;
        }
    }
    ctx->pc = 0x2262C8u;
label_2262c8:
    // 0x2262c8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2262c8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2262cc:
    // 0x2262cc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2262ccu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2262d0:
    // 0x2262d0: 0x81f7cb3c  lb          $s7, -0x34C4($t7)
    ctx->pc = 0x2262d0u;
    SET_GPR_S32(ctx, 23, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294953788)));
label_2262d4:
    // 0x2262d4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2262d4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2262d8:
    // 0x2262d8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2262d8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2262dc:
    // 0x2262dc: 0x1d9d6ec  .word       0x01D9D6EC                   # dadd        $k0, $t6, $t9 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2262dcu;
    { int64_t a = (int64_t)GPR_S64(ctx, 14); int64_t b = (int64_t)GPR_S64(ctx, 25); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 26, r); }
label_2262e0:
    // 0x2262e0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2262e0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2262e4:
    // 0x2262e4: 0x52d707  .word       0x0052D707                   # srav        $k0, $s2, $v0 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2262e4u;
    SET_GPR_S32(ctx, 26, SRA32(GPR_S32(ctx, 18), GPR_U32(ctx, 2) & 0x1F));
label_2262e8:
    // 0x2262e8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2262e8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2262ec:
    // 0x2262ec: 0x520783  .word       0x00520783                   # sra         $zero, $s2, 30 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2262ecu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 18), 30));
label_2262f0:
    // 0x2262f0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2262f0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2262f4:
    // 0x2262f4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2262f4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2262f8:
    // 0x2262f8: 0x42070029  .word       0x42070029                   # INVALID     $s0, $a3, 0x29 # 00000000 <InstrIdType: CPU_COP0_TLB>
    ctx->pc = 0x2262f8u;
    throw std::runtime_error("Unhandled COP0 CO-OP: 0x29 at 0x2262F8 raw=0x42070029");
label_2262fc:
    // 0x2262fc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2262fcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226300:
    // 0x226300: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226300u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226304:
    // 0x226304: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226304u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226308:
    // 0x226308: 0x26ffffdf  addiu       $ra, $s7, -0x21
    ctx->pc = 0x226308u;
    SET_GPR_S32(ctx, 31, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967263));
label_22630c:
    // 0x22630c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22630cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226310:
    // 0x226310: 0x52010008  beql        $s0, $at, . + 4 + (0x8 << 2)
label_226314:
    if (ctx->pc == 0x226314u) {
        ctx->pc = 0x226314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226310u;
        // 0x226314: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226318u;
        goto label_226318;
    }
    ctx->pc = 0x226310u;
    {
        const bool branch_taken_0x226310 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 1));
        if (branch_taken_0x226310) {
            ctx->pc = 0x226314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226310u;
            // 0x226314: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226334u;
            goto label_226334;
        }
    }
    ctx->pc = 0x226318u;
label_226318:
    // 0x226318: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226318u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22631c:
    // 0x22631c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22631cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226320:
    // 0x226320: 0x81edd37d  lb          $t5, -0x2C83($t7)
    ctx->pc = 0x226320u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294955901)));
label_226324:
    // 0x226324: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226324u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226328:
    // 0x226328: 0x100c6001  beq         $zero, $t4, . + 4 + (0x6001 << 2)
label_22632c:
    if (ctx->pc == 0x22632Cu) {
        ctx->pc = 0x22632Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226328u;
        // 0x22632c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226330u;
        goto label_226330;
    }
    ctx->pc = 0x226328u;
    {
        const bool branch_taken_0x226328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 12));
        ctx->pc = 0x22632Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226328u;
        // 0x22632c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226328) {
            ctx->pc = 0x23E330u;
            return;
        }
    }
    ctx->pc = 0x226330u;
label_226330:
    // 0x226330: 0x26fdffff  addiu       $sp, $s7, -0x1
    ctx->pc = 0x226330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
label_226334:
    // 0x226334: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226334u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226338:
    // 0x226338: 0x52010006  beql        $s0, $at, . + 4 + (0x6 << 2)
label_22633c:
    if (ctx->pc == 0x22633Cu) {
        ctx->pc = 0x22633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226338u;
        // 0x22633c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226340u;
        goto label_226340;
    }
    ctx->pc = 0x226338u;
    {
        const bool branch_taken_0x226338 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 1));
        if (branch_taken_0x226338) {
            ctx->pc = 0x22633Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226338u;
            // 0x22633c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226354u;
            goto label_226354;
        }
    }
    ctx->pc = 0x226340u;
label_226340:
    // 0x226340: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226340u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226344:
    // 0x226344: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226344u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226348:
    // 0x226348: 0x4000000b  .word       0x4000000B                   # mfc0        $zero, Index # 0000000B <InstrIdType: R5900_COP0>
    ctx->pc = 0x226348u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_22634c:
    // 0x22634c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22634cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226350:
    // 0x226350: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226350u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226354:
    // 0x226354: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226354u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226358:
    // 0x226358: 0x26fdffff  addiu       $sp, $s7, -0x1
    ctx->pc = 0x226358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
label_22635c:
    // 0x22635c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22635cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226360:
    // 0x226360: 0x52010008  beql        $s0, $at, . + 4 + (0x8 << 2)
label_226364:
    if (ctx->pc == 0x226364u) {
        ctx->pc = 0x226364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226360u;
        // 0x226364: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226368u;
        goto label_226368;
    }
    ctx->pc = 0x226360u;
    {
        const bool branch_taken_0x226360 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 1));
        if (branch_taken_0x226360) {
            ctx->pc = 0x226364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226360u;
            // 0x226364: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226384u;
            goto label_226384;
        }
    }
    ctx->pc = 0x226368u;
label_226368:
    // 0x226368: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226368u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22636c:
    // 0x22636c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22636cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226370:
    // 0x226370: 0x81f7d33c  lb          $s7, -0x2CC4($t7)
    ctx->pc = 0x226370u;
    SET_GPR_S32(ctx, 23, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294955836)));
label_226374:
    // 0x226374: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226374u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226378:
    // 0x226378: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226378u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22637c:
    // 0x22637c: 0x1dac6ec  .word       0x01DAC6EC                   # dadd        $t8, $t6, $k0 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22637cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 14); int64_t b = (int64_t)GPR_S64(ctx, 26); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 24, r); }
label_226380:
    // 0x226380: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226380u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226384:
    // 0x226384: 0x52c707  .word       0x0052C707                   # srav        $t8, $s2, $v0 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226384u;
    SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 18), GPR_U32(ctx, 2) & 0x1F));
label_226388:
    // 0x226388: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226388u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22638c:
    // 0x22638c: 0x520783  .word       0x00520783                   # sra         $zero, $s2, 30 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22638cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 18), 30));
label_226390:
    // 0x226390: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226390u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226394:
    // 0x226394: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226394u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226398:
    // 0x226398: 0x42070015  .word       0x42070015                   # INVALID     $s0, $a3, 0x15 # 00000000 <InstrIdType: CPU_COP0_TLB>
    ctx->pc = 0x226398u;
    throw std::runtime_error("Unhandled COP0 CO-OP: 0x15 at 0x226398 raw=0x42070015");
label_22639c:
    // 0x22639c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22639cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2263a0:
    // 0x2263a0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2263a0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2263a4:
    // 0x2263a4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2263a4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2263a8:
    // 0x2263a8: 0x100301e0  beq         $zero, $v1, . + 4 + (0x1E0 << 2)
label_2263ac:
    if (ctx->pc == 0x2263ACu) {
        ctx->pc = 0x2263ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2263A8u;
        // 0x2263ac: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2263B0u;
        goto label_2263b0;
    }
    ctx->pc = 0x2263A8u;
    {
        const bool branch_taken_0x2263a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 3));
        ctx->pc = 0x2263ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2263A8u;
        // 0x2263ac: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2263a8) {
            ctx->pc = 0x226B2Cu;
            goto label_226b2c;
        }
    }
    ctx->pc = 0x2263B0u;
label_2263b0:
    // 0x2263b0: 0x100951ea  beq         $zero, $t1, . + 4 + (0x51EA << 2)
label_2263b4:
    if (ctx->pc == 0x2263B4u) {
        ctx->pc = 0x2263B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2263B0u;
        // 0x2263b4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2263B8u;
        goto label_2263b8;
    }
    ctx->pc = 0x2263B0u;
    {
        const bool branch_taken_0x2263b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 9));
        ctx->pc = 0x2263B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2263B0u;
        // 0x2263b4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2263b0) {
            ctx->pc = 0x23AB5Cu;
            return;
        }
    }
    ctx->pc = 0x2263B8u;
label_2263b8:
    // 0x2263b8: 0x100751eb  beq         $zero, $a3, . + 4 + (0x51EB << 2)
label_2263bc:
    if (ctx->pc == 0x2263BCu) {
        ctx->pc = 0x2263BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2263B8u;
        // 0x2263bc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2263C0u;
        goto label_2263c0;
    }
    ctx->pc = 0x2263B8u;
    {
        const bool branch_taken_0x2263b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 7));
        ctx->pc = 0x2263BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2263B8u;
        // 0x2263bc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2263b8) {
            ctx->pc = 0x23AB68u;
            return;
        }
    }
    ctx->pc = 0x2263C0u;
label_2263c0:
    // 0x2263c0: 0x3e99800  .word       0x03E99800                   # sll         $s3, $t1, 0 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2263c0u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 9), 0));
label_2263c4:
    // 0x2263c4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2263c4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2263c8:
    // 0x2263c8: 0x100b0003  beq         $zero, $t3, . + 4 + (0x3 << 2)
label_2263cc:
    if (ctx->pc == 0x2263CCu) {
        ctx->pc = 0x2263CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2263C8u;
        // 0x2263cc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2263D0u;
        goto label_2263d0;
    }
    ctx->pc = 0x2263C8u;
    {
        const bool branch_taken_0x2263c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        ctx->pc = 0x2263CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2263C8u;
        // 0x2263cc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2263c8) {
            ctx->pc = 0x2263D8u;
            goto label_2263d8;
        }
    }
    ctx->pc = 0x2263D0u;
label_2263d0:
    // 0x2263d0: 0x81fd1b7c  lb          $sp, 0x1B7C($t7)
    ctx->pc = 0x2263d0u;
    SET_GPR_S32(ctx, 29, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 7036)));
label_2263d4:
    // 0x2263d4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2263d4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2263d8:
    // 0x2263d8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2263d8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2263dc:
    // 0x2263dc: 0x3de97c  .word       0x003DE97C                   # dsll32      $sp, $sp, 5 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2263dcu;
    SET_GPR_U64(ctx, 29, GPR_U64(ctx, 29) << (32 + 5));
label_2263e0:
    // 0x2263e0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2263e0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2263e4:
    // 0x2263e4: 0x1dde97d  .word       0x01DDE97D                   # INVALID     $t6, $sp, -0x1683 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2263e4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2263E4 raw=0x01DDE97D");
label_2263e8:
    // 0x2263e8: 0x3e70000  .word       0x03E70000                   # sll         $zero, $a3, 0 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2263e8u;
    
label_2263ec:
    // 0x2263ec: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2263ecu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2263f0:
    // 0x2263f0: 0x3e7e801  .word       0x03E7E801                   # INVALID     $ra, $a3, -0x17FF # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2263f0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2263F0 raw=0x03E7E801");
label_2263f4:
    // 0x2263f4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2263f4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2263f8:
    // 0x2263f8: 0x800738b2  lb          $a3, 0x38B2($zero)
    ctx->pc = 0x2263f8u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x38B2u));
label_2263fc:
    // 0x2263fc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2263fcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226400:
    // 0x226400: 0x800b5ff2  lb          $t3, 0x5FF2($zero)
    ctx->pc = 0x226400u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x5FF2u));
label_226404:
    // 0x226404: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226404u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226408:
    // 0x226408: 0x520b07f8  beql        $s0, $t3, . + 4 + (0x7F8 << 2)
label_22640c:
    if (ctx->pc == 0x22640Cu) {
        ctx->pc = 0x22640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226408u;
        // 0x22640c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226410u;
        goto label_226410;
    }
    ctx->pc = 0x226408u;
    {
        const bool branch_taken_0x226408 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 11));
        if (branch_taken_0x226408) {
            ctx->pc = 0x22640Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226408u;
            // 0x22640c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2283ECu;
            return;
        }
    }
    ctx->pc = 0x226410u;
label_226410:
    // 0x226410: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226410u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226414:
    // 0x226414: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226414u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226418:
    // 0x226418: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226418u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22641c:
    // 0x22641c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22641cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226420:
    // 0x226420: 0x80004efc  lb          $zero, 0x4EFC($zero)
    ctx->pc = 0x226420u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x4EFCu));
label_226424:
    // 0x226424: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226424u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226428:
    // 0x226428: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226428u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22642c:
    // 0x22642c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22642cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226430:
    // 0x226430: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226430u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226434:
    // 0x226434: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226434u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226438:
    // 0x226438: 0x48007800  .word       0x48007800                   # INVALID     $zero, $zero, 0x7800 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x226438u;
    throw std::runtime_error("Unhandled COP2 format: 0x0 at 0x226438 raw=0x48007800");
label_22643c:
    // 0x22643c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22643cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226440:
    // 0x226440: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226440u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226444:
    // 0x226444: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226444u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226448:
    // 0x226448: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226448u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22644c:
    // 0x22644c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22644cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226450:
    // 0x226450: 0x0  nop
    ctx->pc = 0x226450u;
    // NOP
label_226454:
    // 0x226454: 0x4a2c0480  vaddx.w     $vf18, $vf0, $vf12x
    ctx->pc = 0x226454u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[12], ctx->vu0_vf[12], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[18] = _mm_blendv_ps(ctx->vu0_vf[18], res, _mm_castsi128_ps(mask)); }
label_226458:
    // 0x226458: 0x48003800  .word       0x48003800                   # INVALID     $zero, $zero, 0x3800 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x226458u;
    throw std::runtime_error("Unhandled COP2 format: 0x0 at 0x226458 raw=0x48003800");
label_22645c:
    // 0x22645c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22645cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226460:
    // 0x226460: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226460u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226464:
    // 0x226464: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226464u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226468:
    // 0x226468: 0x100e01ce  beq         $zero, $t6, . + 4 + (0x1CE << 2)
label_22646c:
    if (ctx->pc == 0x22646Cu) {
        ctx->pc = 0x22646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226468u;
        // 0x22646c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226470u;
        goto label_226470;
    }
    ctx->pc = 0x226468u;
    {
        const bool branch_taken_0x226468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 14));
        ctx->pc = 0x22646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226468u;
        // 0x22646c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226468) {
            ctx->pc = 0x226BA4u;
            goto label_226ba4;
        }
    }
    ctx->pc = 0x226470u;
label_226470:
    // 0x226470: 0x81eebb7d  lb          $t6, -0x4483($t7)
    ctx->pc = 0x226470u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294949757)));
label_226474:
    // 0x226474: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226474u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226478:
    // 0x226478: 0x81eec37d  lb          $t6, -0x3C83($t7)
    ctx->pc = 0x226478u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294951805)));
label_22647c:
    // 0x22647c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22647cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226480:
    // 0x226480: 0x81eecb7d  lb          $t6, -0x3483($t7)
    ctx->pc = 0x226480u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294953853)));
label_226484:
    // 0x226484: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226484u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226488:
    // 0x226488: 0x81eed37d  lb          $t6, -0x2C83($t7)
    ctx->pc = 0x226488u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294955901)));
label_22648c:
    // 0x22648c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22648cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226490:
    // 0x226490: 0x81eedb7d  lb          $t6, -0x2483($t7)
    ctx->pc = 0x226490u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294957949)));
label_226494:
    // 0x226494: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226494u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226498:
    // 0x226498: 0x81eee37d  lb          $t6, -0x1C83($t7)
    ctx->pc = 0x226498u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294959997)));
label_22649c:
    // 0x22649c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22649cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2264a0:
    // 0x2264a0: 0x81eeeb7d  lb          $t6, -0x1483($t7)
    ctx->pc = 0x2264a0u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294962045)));
label_2264a4:
    // 0x2264a4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2264a4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2264a8:
    // 0x2264a8: 0x81eef37d  lb          $t6, -0xC83($t7)
    ctx->pc = 0x2264a8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294964093)));
label_2264ac:
    // 0x2264ac: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2264acu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2264b0:
    // 0x2264b0: 0x81eefb7d  lb          $t6, -0x483($t7)
    ctx->pc = 0x2264b0u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294966141)));
label_2264b4:
    // 0x2264b4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2264b4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2264b8:
    // 0x2264b8: 0x810773ff  lb          $a3, 0x73FF($t0)
    ctx->pc = 0x2264b8u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 29695)));
label_2264bc:
    // 0x2264bc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2264bcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2264c0:
    // 0x2264c0: 0x808873ff  lb          $t0, 0x73FF($a0)
    ctx->pc = 0x2264c0u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 29695)));
label_2264c4:
    // 0x2264c4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2264c4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2264c8:
    // 0x2264c8: 0x804973ff  lb          $t1, 0x73FF($v0)
    ctx->pc = 0x2264c8u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 29695)));
label_2264cc:
    // 0x2264cc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2264ccu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2264d0:
    // 0x2264d0: 0x100e7001  beq         $zero, $t6, . + 4 + (0x7001 << 2)
label_2264d4:
    if (ctx->pc == 0x2264D4u) {
        ctx->pc = 0x2264D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2264D0u;
        // 0x2264d4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2264D8u;
        goto label_2264d8;
    }
    ctx->pc = 0x2264D0u;
    {
        const bool branch_taken_0x2264d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 14));
        ctx->pc = 0x2264D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2264D0u;
        // 0x2264d4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2264d0) {
            ctx->pc = 0x2424D8u;
            return;
        }
    }
    ctx->pc = 0x2264D8u;
label_2264d8:
    // 0x2264d8: 0x810b73ff  lb          $t3, 0x73FF($t0)
    ctx->pc = 0x2264d8u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 29695)));
label_2264dc:
    // 0x2264dc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2264dcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2264e0:
    // 0x2264e0: 0x808c73ff  lb          $t4, 0x73FF($a0)
    ctx->pc = 0x2264e0u;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 29695)));
label_2264e4:
    // 0x2264e4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2264e4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2264e8:
    // 0x2264e8: 0x804d73ff  lb          $t5, 0x73FF($v0)
    ctx->pc = 0x2264e8u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 29695)));
label_2264ec:
    // 0x2264ec: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2264ecu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2264f0:
    // 0x2264f0: 0x100e7001  beq         $zero, $t6, . + 4 + (0x7001 << 2)
label_2264f4:
    if (ctx->pc == 0x2264F4u) {
        ctx->pc = 0x2264F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2264F0u;
        // 0x2264f4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2264F8u;
        goto label_2264f8;
    }
    ctx->pc = 0x2264F0u;
    {
        const bool branch_taken_0x2264f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 14));
        ctx->pc = 0x2264F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2264F0u;
        // 0x2264f4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2264f0) {
            ctx->pc = 0x2424F8u;
            return;
        }
    }
    ctx->pc = 0x2264F8u;
label_2264f8:
    // 0x2264f8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2264f8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2264fc:
    // 0x2264fc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2264fcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226500:
    // 0x226500: 0x48007800  .word       0x48007800                   # INVALID     $zero, $zero, 0x7800 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x226500u;
    throw std::runtime_error("Unhandled COP2 format: 0x0 at 0x226500 raw=0x48007800");
label_226504:
    // 0x226504: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226504u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226508:
    // 0x226508: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226508u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22650c:
    // 0x22650c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22650cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226510:
    // 0x226510: 0x100e01ce  beq         $zero, $t6, . + 4 + (0x1CE << 2)
label_226514:
    if (ctx->pc == 0x226514u) {
        ctx->pc = 0x226514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226510u;
        // 0x226514: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226518u;
        goto label_226518;
    }
    ctx->pc = 0x226510u;
    {
        const bool branch_taken_0x226510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 14));
        ctx->pc = 0x226514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226510u;
        // 0x226514: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226510) {
            ctx->pc = 0x226C4Cu;
            goto label_226c4c;
        }
    }
    ctx->pc = 0x226518u;
label_226518:
    // 0x226518: 0x81f7737c  lb          $s7, 0x737C($t7)
    ctx->pc = 0x226518u;
    SET_GPR_S32(ctx, 23, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 29564)));
label_22651c:
    // 0x22651c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22651cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226520:
    // 0x226520: 0x81f8737c  lb          $t8, 0x737C($t7)
    ctx->pc = 0x226520u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 29564)));
label_226524:
    // 0x226524: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226524u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226528:
    // 0x226528: 0x81f9737c  lb          $t9, 0x737C($t7)
    ctx->pc = 0x226528u;
    SET_GPR_S32(ctx, 25, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 29564)));
label_22652c:
    // 0x22652c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22652cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226530:
    // 0x226530: 0x81fa737c  lb          $k0, 0x737C($t7)
    ctx->pc = 0x226530u;
    SET_GPR_S32(ctx, 26, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 29564)));
label_226534:
    // 0x226534: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226534u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226538:
    // 0x226538: 0x81fb737c  lb          $k1, 0x737C($t7)
    ctx->pc = 0x226538u;
    SET_GPR_S32(ctx, 27, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 29564)));
label_22653c:
    // 0x22653c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22653cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226540:
    // 0x226540: 0x81fc737c  lb          $gp, 0x737C($t7)
    ctx->pc = 0x226540u;
    SET_GPR_S32(ctx, 28, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 29564)));
label_226544:
    // 0x226544: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226544u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226548:
    // 0x226548: 0x81fd737c  lb          $sp, 0x737C($t7)
    ctx->pc = 0x226548u;
    SET_GPR_S32(ctx, 29, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 29564)));
label_22654c:
    // 0x22654c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22654cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226550:
    // 0x226550: 0x81fe737c  lb          $fp, 0x737C($t7)
    ctx->pc = 0x226550u;
    SET_GPR_S32(ctx, 30, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 29564)));
label_226554:
    // 0x226554: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226554u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226558:
    // 0x226558: 0x81ff737c  lb          $ra, 0x737C($t7)
    ctx->pc = 0x226558u;
    SET_GPR_S32(ctx, 31, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 29564)));
label_22655c:
    // 0x22655c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22655cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226560:
    // 0x226560: 0x810773fe  lb          $a3, 0x73FE($t0)
    ctx->pc = 0x226560u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 29694)));
label_226564:
    // 0x226564: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226564u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226568:
    // 0x226568: 0x808873fe  lb          $t0, 0x73FE($a0)
    ctx->pc = 0x226568u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 29694)));
label_22656c:
    // 0x22656c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22656cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226570:
    // 0x226570: 0x804973fe  lb          $t1, 0x73FE($v0)
    ctx->pc = 0x226570u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 29694)));
label_226574:
    // 0x226574: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226574u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226578:
    // 0x226578: 0x100e7001  beq         $zero, $t6, . + 4 + (0x7001 << 2)
label_22657c:
    if (ctx->pc == 0x22657Cu) {
        ctx->pc = 0x22657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226578u;
        // 0x22657c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226580u;
        goto label_226580;
    }
    ctx->pc = 0x226578u;
    {
        const bool branch_taken_0x226578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 14));
        ctx->pc = 0x22657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226578u;
        // 0x22657c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226578) {
            ctx->pc = 0x242580u;
            return;
        }
    }
    ctx->pc = 0x226580u;
label_226580:
    // 0x226580: 0x810b73fe  lb          $t3, 0x73FE($t0)
    ctx->pc = 0x226580u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 29694)));
label_226584:
    // 0x226584: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226584u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226588:
    // 0x226588: 0x808c73fe  lb          $t4, 0x73FE($a0)
    ctx->pc = 0x226588u;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 29694)));
label_22658c:
    // 0x22658c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22658cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226590:
    // 0x226590: 0x804d73fe  lb          $t5, 0x73FE($v0)
    ctx->pc = 0x226590u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 29694)));
label_226594:
    // 0x226594: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226594u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226598:
    // 0x226598: 0x100e7001  beq         $zero, $t6, . + 4 + (0x7001 << 2)
label_22659c:
    if (ctx->pc == 0x22659Cu) {
        ctx->pc = 0x22659Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226598u;
        // 0x22659c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2265A0u;
        goto label_2265a0;
    }
    ctx->pc = 0x226598u;
    {
        const bool branch_taken_0x226598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 14));
        ctx->pc = 0x22659Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226598u;
        // 0x22659c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226598) {
            ctx->pc = 0x2425A0u;
            return;
        }
    }
    ctx->pc = 0x2265A0u;
label_2265a0:
    // 0x2265a0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2265a0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2265a4:
    // 0x2265a4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2265a4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2265a8:
    // 0x2265a8: 0x48007800  .word       0x48007800                   # INVALID     $zero, $zero, 0x7800 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x2265a8u;
    throw std::runtime_error("Unhandled COP2 format: 0x0 at 0x2265A8 raw=0x48007800");
label_2265ac:
    // 0x2265ac: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2265acu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2265b0:
    // 0x2265b0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2265b0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2265b4:
    // 0x2265b4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2265b4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2265b8:
    // 0x2265b8: 0x0  nop
    ctx->pc = 0x2265b8u;
    // NOP
label_2265bc:
    // 0x2265bc: 0x0  nop
    ctx->pc = 0x2265bcu;
    // NOP
label_2265c0:
    // 0x2265c0: 0x70000000  madd        $zero, $zero, $zero
    ctx->pc = 0x2265c0u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
label_2265c4:
    // 0x2265c4: 0x0  nop
    ctx->pc = 0x2265c4u;
    // NOP
label_2265c8:
    // 0x2265c8: 0x0  nop
    ctx->pc = 0x2265c8u;
    // NOP
label_2265cc:
    // 0x2265cc: 0x0  nop
    ctx->pc = 0x2265ccu;
    // NOP
label_2265d0:
    // 0x2265d0: 0x10000048  b           . + 4 + (0x48 << 2)
label_2265d4:
    if (ctx->pc == 0x2265D4u) {
        ctx->pc = 0x2265D8u;
        goto label_2265d8;
    }
    ctx->pc = 0x2265D0u;
    {
        const bool branch_taken_0x2265d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2265d0) {
            ctx->pc = 0x2266F4u;
            goto label_2266f4;
        }
    }
    ctx->pc = 0x2265D8u;
label_2265d8:
    // 0x2265d8: 0x0  nop
    ctx->pc = 0x2265d8u;
    // NOP
label_2265dc:
    // 0x2265dc: 0x4a9003e0  .word       0x4A9003E0                   # vaddq.y     $vf15, $vf0, $Q # 00100000 <InstrIdType: R5900_COP2_SPECIAL1>
    ctx->pc = 0x2265dcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
label_2265e0:
    // 0x2265e0: 0x800a06bc  lb          $t2, 0x6BC($zero)
    ctx->pc = 0x2265e0u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x6BCu));
label_2265e4:
    // 0x2265e4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2265e4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2265e8:
    // 0x2265e8: 0x810253fe  lb          $v0, 0x53FE($t0)
    ctx->pc = 0x2265e8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 21502)));
label_2265ec:
    // 0x2265ec: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2265ecu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2265f0:
    // 0x2265f0: 0x11ee07ff  beq         $t7, $t6, . + 4 + (0x7FF << 2)
label_2265f4:
    if (ctx->pc == 0x2265F4u) {
        ctx->pc = 0x2265F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2265F0u;
        // 0x2265f4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2265F8u;
        goto label_2265f8;
    }
    ctx->pc = 0x2265F0u;
    {
        const bool branch_taken_0x2265f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x2265F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2265F0u;
        // 0x2265f4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2265f0) {
            ctx->pc = 0x2285F0u;
            return;
        }
    }
    ctx->pc = 0x2265F8u;
label_2265f8:
    // 0x2265f8: 0x800b7072  lb          $t3, 0x7072($zero)
    ctx->pc = 0x2265f8u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x7072u));
label_2265fc:
    // 0x2265fc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2265fcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226600:
    // 0x226600: 0x800270b4  lb          $v0, 0x70B4($zero)
    ctx->pc = 0x226600u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x70B4u));
label_226604:
    // 0x226604: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226604u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226608:
    // 0x226608: 0x1ff5000  .word       0x01FF5000                   # sll         $t2, $ra, 0 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226608u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_22660c:
    // 0x22660c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22660cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226610:
    // 0x226610: 0x10035001  beq         $zero, $v1, . + 4 + (0x5001 << 2)
label_226614:
    if (ctx->pc == 0x226614u) {
        ctx->pc = 0x226614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226610u;
        // 0x226614: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226618u;
        goto label_226618;
    }
    ctx->pc = 0x226610u;
    {
        const bool branch_taken_0x226610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 3));
        ctx->pc = 0x226614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226610u;
        // 0x226614: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226610) {
            ctx->pc = 0x23A618u;
            return;
        }
    }
    ctx->pc = 0x226618u;
label_226618:
    // 0x226618: 0x80021970  lb          $v0, 0x1970($zero)
    ctx->pc = 0x226618u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x1970u));
label_22661c:
    // 0x22661c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22661cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226620:
    // 0x226620: 0x800229b0  lb          $v0, 0x29B0($zero)
    ctx->pc = 0x226620u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x29B0u));
label_226624:
    // 0x226624: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226624u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226628:
    // 0x226628: 0x100a505c  beq         $zero, $t2, . + 4 + (0x505C << 2)
label_22662c:
    if (ctx->pc == 0x22662Cu) {
        ctx->pc = 0x22662Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226628u;
        // 0x22662c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226630u;
        goto label_226630;
    }
    ctx->pc = 0x226628u;
    {
        const bool branch_taken_0x226628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 10));
        ctx->pc = 0x22662Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226628u;
        // 0x22662c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226628) {
            ctx->pc = 0x23A79Cu;
            return;
        }
    }
    ctx->pc = 0x226630u;
label_226630:
    // 0x226630: 0x10075014  beq         $zero, $a3, . + 4 + (0x5014 << 2)
label_226634:
    if (ctx->pc == 0x226634u) {
        ctx->pc = 0x226634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226630u;
        // 0x226634: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226638u;
        goto label_226638;
    }
    ctx->pc = 0x226630u;
    {
        const bool branch_taken_0x226630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 7));
        ctx->pc = 0x226634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226630u;
        // 0x226634: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226630) {
            ctx->pc = 0x23A684u;
            return;
        }
    }
    ctx->pc = 0x226638u;
label_226638:
    // 0x226638: 0x4000000d  .word       0x4000000D                   # mfc0        $zero, Index # 0000000D <InstrIdType: R5900_COP0>
    ctx->pc = 0x226638u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_22663c:
    // 0x22663c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22663cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226640:
    // 0x226640: 0x3eaf813  .word       0x03EAF813                   # mtlo        $ra # 000AF800 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226640u;
    ctx->lo = GPR_U64(ctx, 31);
label_226644:
    // 0x226644: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226644u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226648:
    // 0x226648: 0x800a06bc  lb          $t2, 0x6BC($zero)
    ctx->pc = 0x226648u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x6BCu));
label_22664c:
    // 0x22664c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22664cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226650:
    // 0x226650: 0x810253fe  lb          $v0, 0x53FE($t0)
    ctx->pc = 0x226650u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 21502)));
label_226654:
    // 0x226654: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226654u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226658:
    // 0x226658: 0x11ee07ff  beq         $t7, $t6, . + 4 + (0x7FF << 2)
label_22665c:
    if (ctx->pc == 0x22665Cu) {
        ctx->pc = 0x22665Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226658u;
        // 0x22665c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226660u;
        goto label_226660;
    }
    ctx->pc = 0x226658u;
    {
        const bool branch_taken_0x226658 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x22665Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226658u;
        // 0x22665c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226658) {
            ctx->pc = 0x228658u;
            return;
        }
    }
    ctx->pc = 0x226660u;
label_226660:
    // 0x226660: 0x800b7072  lb          $t3, 0x7072($zero)
    ctx->pc = 0x226660u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x7072u));
label_226664:
    // 0x226664: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226664u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226668:
    // 0x226668: 0x800270b4  lb          $v0, 0x70B4($zero)
    ctx->pc = 0x226668u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x70B4u));
label_22666c:
    // 0x22666c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22666cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226670:
    // 0x226670: 0x1ff5000  .word       0x01FF5000                   # sll         $t2, $ra, 0 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226670u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_226674:
    // 0x226674: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226674u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226678:
    // 0x226678: 0x10035001  beq         $zero, $v1, . + 4 + (0x5001 << 2)
label_22667c:
    if (ctx->pc == 0x22667Cu) {
        ctx->pc = 0x22667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226678u;
        // 0x22667c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226680u;
        goto label_226680;
    }
    ctx->pc = 0x226678u;
    {
        const bool branch_taken_0x226678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 3));
        ctx->pc = 0x22667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226678u;
        // 0x22667c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226678) {
            ctx->pc = 0x23A680u;
            return;
        }
    }
    ctx->pc = 0x226680u;
label_226680:
    // 0x226680: 0x80021970  lb          $v0, 0x1970($zero)
    ctx->pc = 0x226680u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x1970u));
label_226684:
    // 0x226684: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226684u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226688:
    // 0x226688: 0x800229b0  lb          $v0, 0x29B0($zero)
    ctx->pc = 0x226688u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x29B0u));
label_22668c:
    // 0x22668c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x22668cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226690:
    // 0x226690: 0x100a505c  beq         $zero, $t2, . + 4 + (0x505C << 2)
label_226694:
    if (ctx->pc == 0x226694u) {
        ctx->pc = 0x226694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226690u;
        // 0x226694: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226698u;
        goto label_226698;
    }
    ctx->pc = 0x226690u;
    {
        const bool branch_taken_0x226690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 10));
        ctx->pc = 0x226694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226690u;
        // 0x226694: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226690) {
            ctx->pc = 0x23A804u;
            return;
        }
    }
    ctx->pc = 0x226698u;
label_226698:
    // 0x226698: 0x10075001  beq         $zero, $a3, . + 4 + (0x5001 << 2)
label_22669c:
    if (ctx->pc == 0x22669Cu) {
        ctx->pc = 0x22669Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226698u;
        // 0x22669c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2266A0u;
        goto label_2266a0;
    }
    ctx->pc = 0x226698u;
    {
        const bool branch_taken_0x226698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 7));
        ctx->pc = 0x22669Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226698u;
        // 0x22669c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226698) {
            ctx->pc = 0x23A6A0u;
            return;
        }
    }
    ctx->pc = 0x2266A0u;
label_2266a0:
    // 0x2266a0: 0x3eaf800  .word       0x03EAF800                   # sll         $ra, $t2, 0 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2266a0u;
    SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 10), 0));
label_2266a4:
    // 0x2266a4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2266a4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2266a8:
    // 0x2266a8: 0x80001330  lb          $zero, 0x1330($zero)
    ctx->pc = 0x2266a8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x1330u));
label_2266ac:
    // 0x2266ac: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2266acu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2266b0:
    // 0x2266b0: 0x100d406f  beq         $zero, $t5, . + 4 + (0x406F << 2)
label_2266b4:
    if (ctx->pc == 0x2266B4u) {
        ctx->pc = 0x2266B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2266B0u;
        // 0x2266b4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2266B8u;
        goto label_2266b8;
    }
    ctx->pc = 0x2266B0u;
    {
        const bool branch_taken_0x2266b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 13));
        ctx->pc = 0x2266B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2266B0u;
        // 0x2266b4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2266b0) {
            ctx->pc = 0x236870u;
            return;
        }
    }
    ctx->pc = 0x2266B8u;
label_2266b8:
    // 0x2266b8: 0x810a6bff  lb          $t2, 0x6BFF($t0)
    ctx->pc = 0x2266b8u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 27647)));
label_2266bc:
    // 0x2266bc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2266bcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2266c0:
    // 0x2266c0: 0x81fc2b7c  lb          $gp, 0x2B7C($t7)
    ctx->pc = 0x2266c0u;
    SET_GPR_S32(ctx, 28, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 11132)));
label_2266c4:
    // 0x2266c4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2266c4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2266c8:
    // 0x2266c8: 0x81db337c  lb          $k1, 0x337C($t6)
    ctx->pc = 0x2266c8u;
    SET_GPR_S32(ctx, 27, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 13180)));
label_2266cc:
    // 0x2266cc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2266ccu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2266d0:
    // 0x2266d0: 0x802a1bfe  lb          $t2, 0x1BFE($at)
    ctx->pc = 0x2266d0u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 7166)));
label_2266d4:
    // 0x2266d4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2266d4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2266d8:
    // 0x2266d8: 0x81fd1b7c  lb          $sp, 0x1B7C($t7)
    ctx->pc = 0x2266d8u;
    SET_GPR_S32(ctx, 29, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 7036)));
label_2266dc:
    // 0x2266dc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2266dcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2266e0:
    // 0x2266e0: 0x5a005022  blezl       $s0, . + 4 + (0x5022 << 2)
label_2266e4:
    if (ctx->pc == 0x2266E4u) {
        ctx->pc = 0x2266E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2266E0u;
        // 0x2266e4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2266E8u;
        goto label_2266e8;
    }
    ctx->pc = 0x2266E0u;
    {
        const bool branch_taken_0x2266e0 = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x2266e0) {
            ctx->pc = 0x2266E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2266E0u;
            // 0x2266e4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A76Cu;
            return;
        }
    }
    ctx->pc = 0x2266E8u;
label_2266e8:
    // 0x2266e8: 0x58005041  blezl       $zero, . + 4 + (0x5041 << 2)
label_2266ec:
    if (ctx->pc == 0x2266ECu) {
        ctx->pc = 0x2266ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2266E8u;
        // 0x2266ec: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2266F0u;
        goto label_2266f0;
    }
    ctx->pc = 0x2266E8u;
    {
        const bool branch_taken_0x2266e8 = (GPR_S64(ctx, 0) <= 0);
        if (branch_taken_0x2266e8) {
            ctx->pc = 0x2266ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2266E8u;
            // 0x2266ec: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A7F0u;
            return;
        }
    }
    ctx->pc = 0x2266F0u;
label_2266f0:
    // 0x2266f0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2266f0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2266f4:
    // 0x2266f4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2266f4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2266f8:
    // 0x2266f8: 0x1f44042  .word       0x01F44042                   # srl         $t0, $s4, 1 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2266f8u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 20), 1));
label_2266fc:
    // 0x2266fc: 0x1fd39bc  .word       0x01FD39BC                   # dsll32      $a3, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2266fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) << (32 + 6));
label_226700:
    // 0x226700: 0x1f54043  .word       0x01F54043                   # sra         $t0, $s5, 1 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226700u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 21), 1));
label_226704:
    // 0x226704: 0x1fd40bd  .word       0x01FD40BD                   # INVALID     $t7, $sp, 0x40BD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226704u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226704 raw=0x01FD40BD");
label_226708:
    // 0x226708: 0x1f64044  .word       0x01F64044                   # sllv        $t0, $s6, $t7 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226708u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 22), GPR_U32(ctx, 15) & 0x1F));
label_22670c:
    // 0x22670c: 0x1fd48be  .word       0x01FD48BE                   # dsrl32      $t1, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22670cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) >> (32 + 2));
label_226710:
    // 0x226710: 0x1f74045  .word       0x01F74045                   # INVALID     $t7, $s7, 0x4045 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226710u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x226710 raw=0x01F74045");
label_226714:
    // 0x226714: 0x1e0564b  .word       0x01E0564B                   # movn        $t2, $t7, $zero # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226714u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 10, GPR_U64(ctx, 15));
label_226718:
    // 0x226718: 0x1f14057  .word       0x01F14057                   # dsrav       $t0, $s1, $t7 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226718u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 17) >> (GPR_U32(ctx, 15) & 0x3F));
label_22671c:
    // 0x22671c: 0x1fda1bc  .word       0x01FDA1BC                   # dsll32      $s4, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22671cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 29) << (32 + 6));
label_226720:
    // 0x226720: 0x800738f2  lb          $a3, 0x38F2($zero)
    ctx->pc = 0x226720u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x38F2u));
label_226724:
    // 0x226724: 0x1fda8bd  .word       0x01FDA8BD                   # INVALID     $t7, $sp, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226724u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226724 raw=0x01FDA8BD");
label_226728:
    // 0x226728: 0x81f903bc  lb          $t9, 0x3BC($t7)
    ctx->pc = 0x226728u;
    SET_GPR_S32(ctx, 25, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 956)));
label_22672c:
    // 0x22672c: 0x1f1e6aa  .word       0x01F1E6AA                   # slt         $gp, $t7, $s1 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22672cu;
    SET_GPR_U64(ctx, 28, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_226730:
    // 0x226730: 0x3c7dffd  .word       0x03C7DFFD                   # INVALID     $fp, $a3, -0x2003 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226730u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226730 raw=0x03C7DFFD");
label_226734:
    // 0x226734: 0x1fdb0be  .word       0x01FDB0BE                   # dsrl32      $s6, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226734u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 29) >> (32 + 2));
label_226738:
    // 0x226738: 0x800c67f2  lb          $t4, 0x67F2($zero)
    ctx->pc = 0x226738u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x67F2u));
label_22673c:
    // 0x22673c: 0x1e0bf8b  .word       0x01E0BF8B                   # movn        $s7, $t7, $zero # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22673cu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
label_226740:
    // 0x226740: 0x802a1bfe  lb          $t2, 0x1BFE($at)
    ctx->pc = 0x226740u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 7166)));
label_226744:
    // 0x226744: 0x11ad03d  .word       0x011AD03D                   # INVALID     $t0, $k0, -0x2FC3 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226744u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226744 raw=0x011AD03D");
label_226748:
    // 0x226748: 0x81fd1b7c  lb          $sp, 0x1B7C($t7)
    ctx->pc = 0x226748u;
    SET_GPR_S32(ctx, 29, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 7036)));
label_22674c:
    // 0x22674c: 0x1def1ff  .word       0x01DEF1FF                   # dsra32      $fp, $fp, 7 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22674cu;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 7));
label_226750:
    // 0x226750: 0x81db337c  lb          $k1, 0x337C($t6)
    ctx->pc = 0x226750u;
    SET_GPR_S32(ctx, 27, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 13180)));
label_226754:
    // 0x226754: 0x1c0ce5c  .word       0x01C0CE5C                   # dmult       $t6, $zero # 0000CE40 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226754u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x226754 raw=0x01C0CE5C");
label_226758:
    // 0x226758: 0x81fc2b7c  lb          $gp, 0x2B7C($t7)
    ctx->pc = 0x226758u;
    SET_GPR_S32(ctx, 28, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 11132)));
label_22675c:
    // 0x22675c: 0x11a0e8a  .word       0x011A0E8A                   # movz        $at, $t0, $k0 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22675cu;
    if (GPR_U64(ctx, 26) == 0) SET_GPR_U64(ctx, 1, GPR_U64(ctx, 8));
label_226760:
    // 0x226760: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226760u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226764:
    // 0x226764: 0x39165a  .word       0x0039165A                   # div         $v0, $at, $t9 # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226764u;
    { int32_t divisor = GPR_S32(ctx, 25);    int32_t dividend = GPR_S32(ctx, 1);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_226768:
    // 0x226768: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226768u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22676c:
    // 0x22676c: 0x102d690  .word       0x0102D690                   # mfhi        $k0 # 01020680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22676cu;
    SET_GPR_U64(ctx, 26, ctx->hi);
label_226770:
    // 0x226770: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x226770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_226774:
    // 0x226774: 0x22ce55  .word       0x0022CE55                   # INVALID     $at, $v0, -0x31AB # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226774u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x226774 raw=0x0022CE55");
label_226778:
    // 0x226778: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226778u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22677c:
    // 0x22677c: 0x1da79bc  .word       0x01DA79BC                   # dsll32      $t7, $k0, 6 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22677cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 26) << (32 + 6));
label_226780:
    // 0x226780: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226780u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226784:
    // 0x226784: 0x22ce52  .word       0x0022CE52                   # mflo        $t9 # 00220640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226784u;
    SET_GPR_U64(ctx, 25, ctx->lo);
label_226788:
    // 0x226788: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226788u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22678c:
    // 0x22678c: 0x1c0868b  .word       0x01C0868B                   # movn        $s0, $t6, $zero # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22678cu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 16, GPR_U64(ctx, 14));
label_226790:
    // 0x226790: 0x5201004c  beql        $s0, $at, . + 4 + (0x4C << 2)
label_226794:
    if (ctx->pc == 0x226794u) {
        ctx->pc = 0x226794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226790u;
        // 0x226794: 0x1f9c97d  .word       0x01F9C97D                   # INVALID     $t7, $t9, -0x3683 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226794 raw=0x01F9C97D");
        ctx->in_delay_slot = false;
        ctx->pc = 0x226798u;
        goto label_226798;
    }
    ctx->pc = 0x226790u;
    {
        const bool branch_taken_0x226790 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 1));
        if (branch_taken_0x226790) {
            ctx->pc = 0x226794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226790u;
            // 0x226794: 0x1f9c97d  .word       0x01F9C97D                   # INVALID     $t7, $t9, -0x3683 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226794 raw=0x01F9C97D");
            ctx->in_delay_slot = false;
            ctx->pc = 0x2268C4u;
            goto label_2268c4;
        }
    }
    ctx->pc = 0x226798u;
label_226798:
    // 0x226798: 0x806ecbfc  lb          $t6, -0x3404($v1)
    ctx->pc = 0x226798u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294953980)));
label_22679c:
    // 0x22679c: 0x1c2d695  .word       0x01C2D695                   # INVALID     $t6, $v0, -0x296B # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22679cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x22679C raw=0x01C2D695");
label_2267a0:
    // 0x2267a0: 0x3e7cfff  .word       0x03E7CFFF                   # dsra32      $t9, $a3, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2267a0u;
    SET_GPR_S64(ctx, 25, GPR_S64(ctx, 7) >> (32 + 31));
label_2267a4:
    // 0x2267a4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2267a4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2267a8:
    // 0x2267a8: 0x520c07e6  beql        $s0, $t4, . + 4 + (0x7E6 << 2)
label_2267ac:
    if (ctx->pc == 0x2267ACu) {
        ctx->pc = 0x2267ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2267A8u;
        // 0x2267ac: 0x1fad17c  .word       0x01FAD17C                   # dsll32      $k0, $k0, 5 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 26, GPR_U64(ctx, 26) << (32 + 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2267B0u;
        goto label_2267b0;
    }
    ctx->pc = 0x2267A8u;
    {
        const bool branch_taken_0x2267a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 12));
        if (branch_taken_0x2267a8) {
            ctx->pc = 0x2267ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2267A8u;
            // 0x2267ac: 0x1fad17c  .word       0x01FAD17C                   # dsll32      $k0, $k0, 5 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            SET_GPR_U64(ctx, 26, GPR_U64(ctx, 26) << (32 + 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228744u;
            return;
        }
    }
    ctx->pc = 0x2267B0u;
label_2267b0:
    // 0x2267b0: 0x3e7d7fe  .word       0x03E7D7FE                   # dsrl32      $k0, $a3, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2267b0u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 7) >> (32 + 31));
label_2267b4:
    // 0x2267b4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2267b4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2267b8:
    // 0x2267b8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2267b8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2267bc:
    // 0x2267bc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2267bcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2267c0:
    // 0x2267c0: 0x100d406f  beq         $zero, $t5, . + 4 + (0x406F << 2)
label_2267c4:
    if (ctx->pc == 0x2267C4u) {
        ctx->pc = 0x2267C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2267C0u;
        // 0x2267c4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2267C8u;
        goto label_2267c8;
    }
    ctx->pc = 0x2267C0u;
    {
        const bool branch_taken_0x2267c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 13));
        ctx->pc = 0x2267C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2267C0u;
        // 0x2267c4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2267c0) {
            ctx->pc = 0x236980u;
            return;
        }
    }
    ctx->pc = 0x2267C8u;
label_2267c8:
    // 0x2267c8: 0x810a6bfe  lb          $t2, 0x6BFE($t0)
    ctx->pc = 0x2267c8u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 27646)));
label_2267cc:
    // 0x2267cc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2267ccu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2267d0:
    // 0x2267d0: 0x800056fc  lb          $zero, 0x56FC($zero)
    ctx->pc = 0x2267d0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x56FCu));
label_2267d4:
    // 0x2267d4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2267d4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2267d8:
    // 0x2267d8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2267d8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2267dc:
    // 0x2267dc: 0x400002ff  .word       0x400002FF                   # mfc0        $zero, Index # 000002FF <InstrIdType: R5900_COP0>
    ctx->pc = 0x2267dcu;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_2267e0:
    // 0x2267e0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2267e0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2267e4:
    // 0x2267e4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2267e4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2267e8:
    // 0x2267e8: 0x400007cb  .word       0x400007CB                   # mfc0        $zero, Index # 000007CB <InstrIdType: R5900_COP0>
    ctx->pc = 0x2267e8u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_2267ec:
    // 0x2267ec: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2267ecu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2267f0:
    // 0x2267f0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2267f0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2267f4:
    // 0x2267f4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2267f4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2267f8:
    // 0x2267f8: 0x1f4403e  .word       0x01F4403E                   # dsrl32      $t0, $s4, 0 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2267f8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 20) >> (32 + 0));
label_2267fc:
    // 0x2267fc: 0x1fd19bc  .word       0x01FD19BC                   # dsll32      $v1, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2267fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 29) << (32 + 6));
label_226800:
    // 0x226800: 0x1f5403f  .word       0x01F5403F                   # dsra32      $t0, $s5, 0 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226800u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 21) >> (32 + 0));
label_226804:
    // 0x226804: 0x1fd20bd  .word       0x01FD20BD                   # INVALID     $t7, $sp, 0x20BD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226804u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226804 raw=0x01FD20BD");
label_226808:
    // 0x226808: 0x1f64040  .word       0x01F64040                   # sll         $t0, $s6, 1 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226808u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 22), 1));
label_22680c:
    // 0x22680c: 0x1fd28be  .word       0x01FD28BE                   # dsrl32      $a1, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22680cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) >> (32 + 2));
label_226810:
    // 0x226810: 0x1f74041  .word       0x01F74041                   # INVALID     $t7, $s7, 0x4041 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226810u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x226810 raw=0x01F74041");
label_226814:
    // 0x226814: 0x1e0364b  .word       0x01E0364B                   # movn        $a2, $t7, $zero # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226814u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 6, GPR_U64(ctx, 15));
label_226818:
    // 0x226818: 0x1f14056  .word       0x01F14056                   # dsrlv       $t0, $s1, $t7 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226818u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 17) >> (GPR_U32(ctx, 15) & 0x3F));
label_22681c:
    // 0x22681c: 0x1fda1bc  .word       0x01FDA1BC                   # dsll32      $s4, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22681cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 29) << (32 + 6));
label_226820:
    // 0x226820: 0x800738f2  lb          $a3, 0x38F2($zero)
    ctx->pc = 0x226820u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x38F2u));
label_226824:
    // 0x226824: 0x1fda8bd  .word       0x01FDA8BD                   # INVALID     $t7, $sp, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226824u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226824 raw=0x01FDA8BD");
label_226828:
    // 0x226828: 0x81f903bc  lb          $t9, 0x3BC($t7)
    ctx->pc = 0x226828u;
    SET_GPR_S32(ctx, 25, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 956)));
label_22682c:
    // 0x22682c: 0x1f1e6aa  .word       0x01F1E6AA                   # slt         $gp, $t7, $s1 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22682cu;
    SET_GPR_U64(ctx, 28, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_226830:
    // 0x226830: 0x3c7dffd  .word       0x03C7DFFD                   # INVALID     $fp, $a3, -0x2003 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226830u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226830 raw=0x03C7DFFD");
label_226834:
    // 0x226834: 0x1fdb0be  .word       0x01FDB0BE                   # dsrl32      $s6, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226834u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 29) >> (32 + 2));
label_226838:
    // 0x226838: 0x800c67f2  lb          $t4, 0x67F2($zero)
    ctx->pc = 0x226838u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x67F2u));
label_22683c:
    // 0x22683c: 0x1e0bf8b  .word       0x01E0BF8B                   # movn        $s7, $t7, $zero # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22683cu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
label_226840:
    // 0x226840: 0x802a1bfe  lb          $t2, 0x1BFE($at)
    ctx->pc = 0x226840u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 7166)));
label_226844:
    // 0x226844: 0x11ad03d  .word       0x011AD03D                   # INVALID     $t0, $k0, -0x2FC3 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226844u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226844 raw=0x011AD03D");
label_226848:
    // 0x226848: 0x81fd1b7c  lb          $sp, 0x1B7C($t7)
    ctx->pc = 0x226848u;
    SET_GPR_S32(ctx, 29, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 7036)));
label_22684c:
    // 0x22684c: 0x1def1ff  .word       0x01DEF1FF                   # dsra32      $fp, $fp, 7 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22684cu;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 7));
label_226850:
    // 0x226850: 0x81db337c  lb          $k1, 0x337C($t6)
    ctx->pc = 0x226850u;
    SET_GPR_S32(ctx, 27, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 13180)));
label_226854:
    // 0x226854: 0x1c0ce5c  .word       0x01C0CE5C                   # dmult       $t6, $zero # 0000CE40 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226854u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x226854 raw=0x01C0CE5C");
label_226858:
    // 0x226858: 0x81fc2b7c  lb          $gp, 0x2B7C($t7)
    ctx->pc = 0x226858u;
    SET_GPR_S32(ctx, 28, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 11132)));
label_22685c:
    // 0x22685c: 0x11a0e8a  .word       0x011A0E8A                   # movz        $at, $t0, $k0 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22685cu;
    if (GPR_U64(ctx, 26) == 0) SET_GPR_U64(ctx, 1, GPR_U64(ctx, 8));
label_226860:
    // 0x226860: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226860u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226864:
    // 0x226864: 0x39165a  .word       0x0039165A                   # div         $v0, $at, $t9 # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226864u;
    { int32_t divisor = GPR_S32(ctx, 25);    int32_t dividend = GPR_S32(ctx, 1);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_226868:
    // 0x226868: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226868u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22686c:
    // 0x22686c: 0x102d690  .word       0x0102D690                   # mfhi        $k0 # 01020680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22686cu;
    SET_GPR_U64(ctx, 26, ctx->hi);
label_226870:
    // 0x226870: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x226870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_226874:
    // 0x226874: 0x22ce55  .word       0x0022CE55                   # INVALID     $at, $v0, -0x31AB # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226874u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x226874 raw=0x0022CE55");
label_226878:
    // 0x226878: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226878u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22687c:
    // 0x22687c: 0x1da79bc  .word       0x01DA79BC                   # dsll32      $t7, $k0, 6 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22687cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 26) << (32 + 6));
label_226880:
    // 0x226880: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226880u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226884:
    // 0x226884: 0x22ce52  .word       0x0022CE52                   # mflo        $t9 # 00220640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226884u;
    SET_GPR_U64(ctx, 25, ctx->lo);
label_226888:
    // 0x226888: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226888u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22688c:
    // 0x22688c: 0x1c0868b  .word       0x01C0868B                   # movn        $s0, $t6, $zero # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22688cu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 16, GPR_U64(ctx, 14));
label_226890:
    // 0x226890: 0x5201002c  beql        $s0, $at, . + 4 + (0x2C << 2)
label_226894:
    if (ctx->pc == 0x226894u) {
        ctx->pc = 0x226894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226890u;
        // 0x226894: 0x1f9c97d  .word       0x01F9C97D                   # INVALID     $t7, $t9, -0x3683 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226894 raw=0x01F9C97D");
        ctx->in_delay_slot = false;
        ctx->pc = 0x226898u;
        goto label_226898;
    }
    ctx->pc = 0x226890u;
    {
        const bool branch_taken_0x226890 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 1));
        if (branch_taken_0x226890) {
            ctx->pc = 0x226894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226890u;
            // 0x226894: 0x1f9c97d  .word       0x01F9C97D                   # INVALID     $t7, $t9, -0x3683 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226894 raw=0x01F9C97D");
            ctx->in_delay_slot = false;
            ctx->pc = 0x226944u;
            goto label_226944;
        }
    }
    ctx->pc = 0x226898u;
label_226898:
    // 0x226898: 0x806ecbfc  lb          $t6, -0x3404($v1)
    ctx->pc = 0x226898u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294953980)));
label_22689c:
    // 0x22689c: 0x1c2d695  .word       0x01C2D695                   # INVALID     $t6, $v0, -0x296B # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22689cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x22689C raw=0x01C2D695");
label_2268a0:
    // 0x2268a0: 0x3e7cfff  .word       0x03E7CFFF                   # dsra32      $t9, $a3, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2268a0u;
    SET_GPR_S64(ctx, 25, GPR_S64(ctx, 7) >> (32 + 31));
label_2268a4:
    // 0x2268a4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2268a4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2268a8:
    // 0x2268a8: 0x520c07c6  beql        $s0, $t4, . + 4 + (0x7C6 << 2)
label_2268ac:
    if (ctx->pc == 0x2268ACu) {
        ctx->pc = 0x2268ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2268A8u;
        // 0x2268ac: 0x1fad17c  .word       0x01FAD17C                   # dsll32      $k0, $k0, 5 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 26, GPR_U64(ctx, 26) << (32 + 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2268B0u;
        goto label_2268b0;
    }
    ctx->pc = 0x2268A8u;
    {
        const bool branch_taken_0x2268a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 12));
        if (branch_taken_0x2268a8) {
            ctx->pc = 0x2268ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2268A8u;
            // 0x2268ac: 0x1fad17c  .word       0x01FAD17C                   # dsll32      $k0, $k0, 5 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            SET_GPR_U64(ctx, 26, GPR_U64(ctx, 26) << (32 + 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2287C4u;
            return;
        }
    }
    ctx->pc = 0x2268B0u;
label_2268b0:
    // 0x2268b0: 0x3e7d7fe  .word       0x03E7D7FE                   # dsrl32      $k0, $a3, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2268b0u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 7) >> (32 + 31));
label_2268b4:
    // 0x2268b4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2268b4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2268b8:
    // 0x2268b8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2268b8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2268bc:
    // 0x2268bc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2268bcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2268c0:
    // 0x2268c0: 0x100d406f  beq         $zero, $t5, . + 4 + (0x406F << 2)
label_2268c4:
    if (ctx->pc == 0x2268C4u) {
        ctx->pc = 0x2268C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2268C0u;
        // 0x2268c4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2268C8u;
        goto label_2268c8;
    }
    ctx->pc = 0x2268C0u;
    {
        const bool branch_taken_0x2268c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 13));
        ctx->pc = 0x2268C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2268C0u;
        // 0x2268c4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2268c0) {
            ctx->pc = 0x236A80u;
            return;
        }
    }
    ctx->pc = 0x2268C8u;
label_2268c8:
    // 0x2268c8: 0x810a6bfe  lb          $t2, 0x6BFE($t0)
    ctx->pc = 0x2268c8u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 27646)));
label_2268cc:
    // 0x2268cc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2268ccu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2268d0:
    // 0x2268d0: 0x800056fc  lb          $zero, 0x56FC($zero)
    ctx->pc = 0x2268d0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x56FCu));
label_2268d4:
    // 0x2268d4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2268d4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2268d8:
    // 0x2268d8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2268d8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2268dc:
    // 0x2268dc: 0x400002ff  .word       0x400002FF                   # mfc0        $zero, Index # 000002FF <InstrIdType: R5900_COP0>
    ctx->pc = 0x2268dcu;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_2268e0:
    // 0x2268e0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2268e0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2268e4:
    // 0x2268e4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2268e4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2268e8:
    // 0x2268e8: 0x400007ab  .word       0x400007AB                   # mfc0        $zero, Index # 000007AB <InstrIdType: R5900_COP0>
    ctx->pc = 0x2268e8u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_2268ec:
    // 0x2268ec: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2268ecu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2268f0:
    // 0x2268f0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2268f0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2268f4:
    // 0x2268f4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2268f4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2268f8:
    // 0x2268f8: 0x1f44046  .word       0x01F44046                   # srlv        $t0, $s4, $t7 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2268f8u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 20), GPR_U32(ctx, 15) & 0x1F));
label_2268fc:
    // 0x2268fc: 0x1fd59bc  .word       0x01FD59BC                   # dsll32      $t3, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2268fcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 29) << (32 + 6));
label_226900:
    // 0x226900: 0x1f54047  .word       0x01F54047                   # srav        $t0, $s5, $t7 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226900u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 21), GPR_U32(ctx, 15) & 0x1F));
label_226904:
    // 0x226904: 0x1fd60bd  .word       0x01FD60BD                   # INVALID     $t7, $sp, 0x60BD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226904u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226904 raw=0x01FD60BD");
label_226908:
    // 0x226908: 0x1f64048  .word       0x01F64048                   # jr          $t7 # 00164040 <InstrIdType: CPU_SPECIAL>
label_22690c:
    if (ctx->pc == 0x22690Cu) {
        ctx->pc = 0x22690Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226908u;
        // 0x22690c: 0x1fd68be  .word       0x01FD68BE                   # dsrl32      $t5, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 29) >> (32 + 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226910u;
        goto label_226910;
    }
    ctx->pc = 0x226908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        ctx->pc = 0x22690Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226908u;
        // 0x22690c: 0x1fd68be  .word       0x01FD68BE                   # dsrl32      $t5, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 29) >> (32 + 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226908u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x226910u;
label_226910:
    // 0x226910: 0x1f74049  .word       0x01F74049                   # jalr        $t0, $t7 # 00170040 <InstrIdType: CPU_SPECIAL>
label_226914:
    if (ctx->pc == 0x226914u) {
        ctx->pc = 0x226914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226910u;
        // 0x226914: 0x1e0764b  .word       0x01E0764B                   # movn        $t6, $t7, $zero # 00000640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226918u;
        goto label_226918;
    }
    ctx->pc = 0x226910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 8, 0x226918u);
        ctx->pc = 0x226914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226910u;
        // 0x226914: 0x1e0764b  .word       0x01E0764B                   # movn        $t6, $t7, $zero # 00000640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226910u, 0x226918u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x226918u;
label_226918:
    // 0x226918: 0x1f14058  .word       0x01F14058                   # mult        $t0, $t7, $s1 # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x226918u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
label_22691c:
    // 0x22691c: 0x1fda1bc  .word       0x01FDA1BC                   # dsll32      $s4, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22691cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 29) << (32 + 6));
label_226920:
    // 0x226920: 0x800738f2  lb          $a3, 0x38F2($zero)
    ctx->pc = 0x226920u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x38F2u));
label_226924:
    // 0x226924: 0x1fda8bd  .word       0x01FDA8BD                   # INVALID     $t7, $sp, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226924u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226924 raw=0x01FDA8BD");
label_226928:
    // 0x226928: 0x81f903bc  lb          $t9, 0x3BC($t7)
    ctx->pc = 0x226928u;
    SET_GPR_S32(ctx, 25, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 956)));
label_22692c:
    // 0x22692c: 0x1f1e6aa  .word       0x01F1E6AA                   # slt         $gp, $t7, $s1 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22692cu;
    SET_GPR_U64(ctx, 28, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_226930:
    // 0x226930: 0x3c7dffd  .word       0x03C7DFFD                   # INVALID     $fp, $a3, -0x2003 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226930u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226930 raw=0x03C7DFFD");
label_226934:
    // 0x226934: 0x1fdb0be  .word       0x01FDB0BE                   # dsrl32      $s6, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226934u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 29) >> (32 + 2));
label_226938:
    // 0x226938: 0x800c67f2  lb          $t4, 0x67F2($zero)
    ctx->pc = 0x226938u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x67F2u));
label_22693c:
    // 0x22693c: 0x1e0bf8b  .word       0x01E0BF8B                   # movn        $s7, $t7, $zero # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22693cu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
label_226940:
    // 0x226940: 0x802a1bfe  lb          $t2, 0x1BFE($at)
    ctx->pc = 0x226940u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 7166)));
label_226944:
    // 0x226944: 0x11ad03d  .word       0x011AD03D                   # INVALID     $t0, $k0, -0x2FC3 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226944u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226944 raw=0x011AD03D");
label_226948:
    // 0x226948: 0x81fd1b7c  lb          $sp, 0x1B7C($t7)
    ctx->pc = 0x226948u;
    SET_GPR_S32(ctx, 29, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 7036)));
label_22694c:
    // 0x22694c: 0x1def1ff  .word       0x01DEF1FF                   # dsra32      $fp, $fp, 7 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22694cu;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 7));
label_226950:
    // 0x226950: 0x81db337c  lb          $k1, 0x337C($t6)
    ctx->pc = 0x226950u;
    SET_GPR_S32(ctx, 27, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 13180)));
label_226954:
    // 0x226954: 0x1c0ce5c  .word       0x01C0CE5C                   # dmult       $t6, $zero # 0000CE40 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226954u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x226954 raw=0x01C0CE5C");
label_226958:
    // 0x226958: 0x81fc2b7c  lb          $gp, 0x2B7C($t7)
    ctx->pc = 0x226958u;
    SET_GPR_S32(ctx, 28, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 11132)));
label_22695c:
    // 0x22695c: 0x11a0e8a  .word       0x011A0E8A                   # movz        $at, $t0, $k0 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22695cu;
    if (GPR_U64(ctx, 26) == 0) SET_GPR_U64(ctx, 1, GPR_U64(ctx, 8));
label_226960:
    // 0x226960: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226960u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226964:
    // 0x226964: 0x39165a  .word       0x0039165A                   # div         $v0, $at, $t9 # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226964u;
    { int32_t divisor = GPR_S32(ctx, 25);    int32_t dividend = GPR_S32(ctx, 1);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_226968:
    // 0x226968: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226968u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22696c:
    // 0x22696c: 0x102d690  .word       0x0102D690                   # mfhi        $k0 # 01020680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22696cu;
    SET_GPR_U64(ctx, 26, ctx->hi);
label_226970:
    // 0x226970: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x226970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_226974:
    // 0x226974: 0x22ce55  .word       0x0022CE55                   # INVALID     $at, $v0, -0x31AB # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226974u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x226974 raw=0x0022CE55");
label_226978:
    // 0x226978: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226978u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22697c:
    // 0x22697c: 0x1da79bc  .word       0x01DA79BC                   # dsll32      $t7, $k0, 6 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22697cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 26) << (32 + 6));
label_226980:
    // 0x226980: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226980u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226984:
    // 0x226984: 0x22ce52  .word       0x0022CE52                   # mflo        $t9 # 00220640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226984u;
    SET_GPR_U64(ctx, 25, ctx->lo);
label_226988:
    // 0x226988: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226988u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_22698c:
    // 0x22698c: 0x1c0868b  .word       0x01C0868B                   # movn        $s0, $t6, $zero # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22698cu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 16, GPR_U64(ctx, 14));
label_226990:
    // 0x226990: 0x5201000c  beql        $s0, $at, . + 4 + (0xC << 2)
label_226994:
    if (ctx->pc == 0x226994u) {
        ctx->pc = 0x226994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226990u;
        // 0x226994: 0x1f9c97d  .word       0x01F9C97D                   # INVALID     $t7, $t9, -0x3683 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226994 raw=0x01F9C97D");
        ctx->in_delay_slot = false;
        ctx->pc = 0x226998u;
        goto label_226998;
    }
    ctx->pc = 0x226990u;
    {
        const bool branch_taken_0x226990 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 1));
        if (branch_taken_0x226990) {
            ctx->pc = 0x226994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226990u;
            // 0x226994: 0x1f9c97d  .word       0x01F9C97D                   # INVALID     $t7, $t9, -0x3683 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226994 raw=0x01F9C97D");
            ctx->in_delay_slot = false;
            ctx->pc = 0x2269C4u;
            goto label_2269c4;
        }
    }
    ctx->pc = 0x226998u;
label_226998:
    // 0x226998: 0x806ecbfc  lb          $t6, -0x3404($v1)
    ctx->pc = 0x226998u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294953980)));
label_22699c:
    // 0x22699c: 0x1c2d695  .word       0x01C2D695                   # INVALID     $t6, $v0, -0x296B # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22699cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x22699C raw=0x01C2D695");
label_2269a0:
    // 0x2269a0: 0x3e7cfff  .word       0x03E7CFFF                   # dsra32      $t9, $a3, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2269a0u;
    SET_GPR_S64(ctx, 25, GPR_S64(ctx, 7) >> (32 + 31));
label_2269a4:
    // 0x2269a4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2269a4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2269a8:
    // 0x2269a8: 0x520c07a6  beql        $s0, $t4, . + 4 + (0x7A6 << 2)
label_2269ac:
    if (ctx->pc == 0x2269ACu) {
        ctx->pc = 0x2269ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2269A8u;
        // 0x2269ac: 0x1fad17c  .word       0x01FAD17C                   # dsll32      $k0, $k0, 5 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 26, GPR_U64(ctx, 26) << (32 + 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2269B0u;
        goto label_2269b0;
    }
    ctx->pc = 0x2269A8u;
    {
        const bool branch_taken_0x2269a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 12));
        if (branch_taken_0x2269a8) {
            ctx->pc = 0x2269ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2269A8u;
            // 0x2269ac: 0x1fad17c  .word       0x01FAD17C                   # dsll32      $k0, $k0, 5 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            SET_GPR_U64(ctx, 26, GPR_U64(ctx, 26) << (32 + 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228844u;
            return;
        }
    }
    ctx->pc = 0x2269B0u;
label_2269b0:
    // 0x2269b0: 0x3e7d7fe  .word       0x03E7D7FE                   # dsrl32      $k0, $a3, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2269b0u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 7) >> (32 + 31));
label_2269b4:
    // 0x2269b4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2269b4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2269b8:
    // 0x2269b8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2269b8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2269bc:
    // 0x2269bc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2269bcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2269c0:
    // 0x2269c0: 0x100d406f  beq         $zero, $t5, . + 4 + (0x406F << 2)
label_2269c4:
    if (ctx->pc == 0x2269C4u) {
        ctx->pc = 0x2269C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2269C0u;
        // 0x2269c4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2269C8u;
        goto label_2269c8;
    }
    ctx->pc = 0x2269C0u;
    {
        const bool branch_taken_0x2269c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 13));
        ctx->pc = 0x2269C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2269C0u;
        // 0x2269c4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2269c0) {
            ctx->pc = 0x236B80u;
            return;
        }
    }
    ctx->pc = 0x2269C8u;
label_2269c8:
    // 0x2269c8: 0x810a6bfe  lb          $t2, 0x6BFE($t0)
    ctx->pc = 0x2269c8u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 27646)));
label_2269cc:
    // 0x2269cc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2269ccu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2269d0:
    // 0x2269d0: 0x800056fc  lb          $zero, 0x56FC($zero)
    ctx->pc = 0x2269d0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x56FCu));
label_2269d4:
    // 0x2269d4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2269d4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2269d8:
    // 0x2269d8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2269d8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2269dc:
    // 0x2269dc: 0x400002ff  .word       0x400002FF                   # mfc0        $zero, Index # 000002FF <InstrIdType: R5900_COP0>
    ctx->pc = 0x2269dcu;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_2269e0:
    // 0x2269e0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2269e0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2269e4:
    // 0x2269e4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2269e4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2269e8:
    // 0x2269e8: 0x4000078b  .word       0x4000078B                   # mfc0        $zero, Index # 0000078B <InstrIdType: R5900_COP0>
    ctx->pc = 0x2269e8u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_2269ec:
    // 0x2269ec: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2269ecu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2269f0:
    // 0x2269f0: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x2269f0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_2269f4:
    // 0x2269f4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2269f4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_2269f8:
    // 0x2269f8: 0x800b73b5  lb          $t3, 0x73B5($zero)
    ctx->pc = 0x2269f8u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x73B5u));
label_2269fc:
    // 0x2269fc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x2269fcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226a00:
    // 0x226a00: 0x3e7cfff  .word       0x03E7CFFF                   # dsra32      $t9, $a3, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226a00u;
    SET_GPR_S64(ctx, 25, GPR_S64(ctx, 7) >> (32 + 31));
label_226a04:
    // 0x226a04: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226a04u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226a08:
    // 0x226a08: 0xa2e3fff  j           func_8B8FFFC
label_226a0c:
    if (ctx->pc == 0x226A0Cu) {
        ctx->pc = 0x226A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A08u;
        // 0x226a0c: 0x1fad17c  .word       0x01FAD17C                   # dsll32      $k0, $k0, 5 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 26, GPR_U64(ctx, 26) << (32 + 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226A10u;
        goto label_226a10;
    }
    ctx->pc = 0x226A08u;
    ctx->pc = 0x226A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226A08u;
    // 0x226a0c: 0x1fad17c  .word       0x01FAD17C                   # dsll32      $k0, $k0, 5 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 26) << (32 + 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B8FFFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B8FFFCu, 0x226A08u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x226A10u;
label_226a10:
    // 0x226a10: 0x520c0799  beql        $s0, $t4, . + 4 + (0x799 << 2)
label_226a14:
    if (ctx->pc == 0x226A14u) {
        ctx->pc = 0x226A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A10u;
        // 0x226a14: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226A18u;
        goto label_226a18;
    }
    ctx->pc = 0x226A10u;
    {
        const bool branch_taken_0x226a10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 12));
        if (branch_taken_0x226a10) {
            ctx->pc = 0x226A14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226A10u;
            // 0x226a14: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228878u;
            return;
        }
    }
    ctx->pc = 0x226A18u;
label_226a18:
    // 0x226a18: 0x3e7d7fe  .word       0x03E7D7FE                   # dsrl32      $k0, $a3, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226a18u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 7) >> (32 + 31));
label_226a1c:
    // 0x226a1c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226a1cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226a20:
    // 0x226a20: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226a20u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226a24:
    // 0x226a24: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226a24u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226a28:
    // 0x226a28: 0x100d406f  beq         $zero, $t5, . + 4 + (0x406F << 2)
label_226a2c:
    if (ctx->pc == 0x226A2Cu) {
        ctx->pc = 0x226A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A28u;
        // 0x226a2c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226A30u;
        goto label_226a30;
    }
    ctx->pc = 0x226A28u;
    {
        const bool branch_taken_0x226a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 13));
        ctx->pc = 0x226A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A28u;
        // 0x226a2c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226a28) {
            ctx->pc = 0x236BE8u;
            return;
        }
    }
    ctx->pc = 0x226A30u;
label_226a30:
    // 0x226a30: 0x810a6bfe  lb          $t2, 0x6BFE($t0)
    ctx->pc = 0x226a30u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 27646)));
label_226a34:
    // 0x226a34: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226a34u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226a38:
    // 0x226a38: 0x800056fc  lb          $zero, 0x56FC($zero)
    ctx->pc = 0x226a38u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x56FCu));
label_226a3c:
    // 0x226a3c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226a3cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226a40:
    // 0x226a40: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226a40u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226a44:
    // 0x226a44: 0x400002ff  .word       0x400002FF                   # mfc0        $zero, Index # 000002FF <InstrIdType: R5900_COP0>
    ctx->pc = 0x226a44u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_226a48:
    // 0x226a48: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226a48u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226a4c:
    // 0x226a4c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226a4cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226a50:
    // 0x226a50: 0x4000077e  .word       0x4000077E                   # mfc0        $zero, Index # 0000077E <InstrIdType: R5900_COP0>
    ctx->pc = 0x226a50u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_226a54:
    // 0x226a54: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226a54u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226a58:
    // 0x226a58: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226a58u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226a5c:
    // 0x226a5c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226a5cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226a60:
    // 0x226a60: 0x70000000  madd        $zero, $zero, $zero
    ctx->pc = 0x226a60u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
label_226a64:
    // 0x226a64: 0x0  nop
    ctx->pc = 0x226a64u;
    // NOP
label_226a68:
    // 0x226a68: 0x0  nop
    ctx->pc = 0x226a68u;
    // NOP
label_226a6c:
    // 0x226a6c: 0x0  nop
    ctx->pc = 0x226a6cu;
    // NOP
label_226a70:
    // 0x226a70: 0x10000042  b           . + 4 + (0x42 << 2)
label_226a74:
    if (ctx->pc == 0x226A74u) {
        ctx->pc = 0x226A78u;
        goto label_226a78;
    }
    ctx->pc = 0x226A70u;
    {
        const bool branch_taken_0x226a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x226a70) {
            ctx->pc = 0x226B7Cu;
            goto label_226b7c;
        }
    }
    ctx->pc = 0x226A78u;
label_226a78:
    // 0x226a78: 0x0  nop
    ctx->pc = 0x226a78u;
    // NOP
label_226a7c:
    // 0x226a7c: 0x4a8404a0  .word       0x4A8404A0                   # vaddq.y     $vf18, $vf0, $Q # 00040000 <InstrIdType: R5900_COP2_SPECIAL1>
    ctx->pc = 0x226a7cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[18] = _mm_blendv_ps(ctx->vu0_vf[18], res, _mm_castsi128_ps(mask)); }
label_226a80:
    // 0x226a80: 0x800a06bc  lb          $t2, 0x6BC($zero)
    ctx->pc = 0x226a80u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x6BCu));
label_226a84:
    // 0x226a84: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226a84u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226a88:
    // 0x226a88: 0x810253fe  lb          $v0, 0x53FE($t0)
    ctx->pc = 0x226a88u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 21502)));
label_226a8c:
    // 0x226a8c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226a8cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226a90:
    // 0x226a90: 0x11ee07ff  beq         $t7, $t6, . + 4 + (0x7FF << 2)
label_226a94:
    if (ctx->pc == 0x226A94u) {
        ctx->pc = 0x226A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A90u;
        // 0x226a94: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226A98u;
        goto label_226a98;
    }
    ctx->pc = 0x226A90u;
    {
        const bool branch_taken_0x226a90 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x226A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A90u;
        // 0x226a94: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226a90) {
            ctx->pc = 0x228A90u;
            return;
        }
    }
    ctx->pc = 0x226A98u;
label_226a98:
    // 0x226a98: 0x800b7072  lb          $t3, 0x7072($zero)
    ctx->pc = 0x226a98u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x7072u));
label_226a9c:
    // 0x226a9c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226a9cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226aa0:
    // 0x226aa0: 0x800270b4  lb          $v0, 0x70B4($zero)
    ctx->pc = 0x226aa0u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x70B4u));
label_226aa4:
    // 0x226aa4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226aa4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226aa8:
    // 0x226aa8: 0x1ff5000  .word       0x01FF5000                   # sll         $t2, $ra, 0 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226aa8u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_226aac:
    // 0x226aac: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226aacu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226ab0:
    // 0x226ab0: 0x10035001  beq         $zero, $v1, . + 4 + (0x5001 << 2)
label_226ab4:
    if (ctx->pc == 0x226AB4u) {
        ctx->pc = 0x226AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226AB0u;
        // 0x226ab4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226AB8u;
        goto label_226ab8;
    }
    ctx->pc = 0x226AB0u;
    {
        const bool branch_taken_0x226ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 3));
        ctx->pc = 0x226AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226AB0u;
        // 0x226ab4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226ab0) {
            ctx->pc = 0x23AAB8u;
            return;
        }
    }
    ctx->pc = 0x226AB8u;
label_226ab8:
    // 0x226ab8: 0x80021970  lb          $v0, 0x1970($zero)
    ctx->pc = 0x226ab8u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x1970u));
label_226abc:
    // 0x226abc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226abcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226ac0:
    // 0x226ac0: 0x800229b0  lb          $v0, 0x29B0($zero)
    ctx->pc = 0x226ac0u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x29B0u));
label_226ac4:
    // 0x226ac4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226ac4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226ac8:
    // 0x226ac8: 0x100a505c  beq         $zero, $t2, . + 4 + (0x505C << 2)
label_226acc:
    if (ctx->pc == 0x226ACCu) {
        ctx->pc = 0x226ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226AC8u;
        // 0x226acc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226AD0u;
        goto label_226ad0;
    }
    ctx->pc = 0x226AC8u;
    {
        const bool branch_taken_0x226ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 10));
        ctx->pc = 0x226ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226AC8u;
        // 0x226acc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226ac8) {
            ctx->pc = 0x23AC3Cu;
            return;
        }
    }
    ctx->pc = 0x226AD0u;
label_226ad0:
    // 0x226ad0: 0x10075014  beq         $zero, $a3, . + 4 + (0x5014 << 2)
label_226ad4:
    if (ctx->pc == 0x226AD4u) {
        ctx->pc = 0x226AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226AD0u;
        // 0x226ad4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226AD8u;
        goto label_226ad8;
    }
    ctx->pc = 0x226AD0u;
    {
        const bool branch_taken_0x226ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 7));
        ctx->pc = 0x226AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226AD0u;
        // 0x226ad4: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226ad0) {
            ctx->pc = 0x23AB24u;
            return;
        }
    }
    ctx->pc = 0x226AD8u;
label_226ad8:
    // 0x226ad8: 0x4000000d  .word       0x4000000D                   # mfc0        $zero, Index # 0000000D <InstrIdType: R5900_COP0>
    ctx->pc = 0x226ad8u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_226adc:
    // 0x226adc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226adcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226ae0:
    // 0x226ae0: 0x3eaf813  .word       0x03EAF813                   # mtlo        $ra # 000AF800 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226ae0u;
    ctx->lo = GPR_U64(ctx, 31);
label_226ae4:
    // 0x226ae4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226ae4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226ae8:
    // 0x226ae8: 0x800a06bc  lb          $t2, 0x6BC($zero)
    ctx->pc = 0x226ae8u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x6BCu));
label_226aec:
    // 0x226aec: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226aecu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226af0:
    // 0x226af0: 0x810253fe  lb          $v0, 0x53FE($t0)
    ctx->pc = 0x226af0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 21502)));
label_226af4:
    // 0x226af4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226af4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226af8:
    // 0x226af8: 0x11ee07ff  beq         $t7, $t6, . + 4 + (0x7FF << 2)
label_226afc:
    if (ctx->pc == 0x226AFCu) {
        ctx->pc = 0x226AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226AF8u;
        // 0x226afc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226B00u;
        goto label_226b00;
    }
    ctx->pc = 0x226AF8u;
    {
        const bool branch_taken_0x226af8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x226AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226AF8u;
        // 0x226afc: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226af8) {
            ctx->pc = 0x228AF8u;
            return;
        }
    }
    ctx->pc = 0x226B00u;
label_226b00:
    // 0x226b00: 0x800b7072  lb          $t3, 0x7072($zero)
    ctx->pc = 0x226b00u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x7072u));
label_226b04:
    // 0x226b04: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226b04u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226b08:
    // 0x226b08: 0x800270b4  lb          $v0, 0x70B4($zero)
    ctx->pc = 0x226b08u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x70B4u));
label_226b0c:
    // 0x226b0c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226b0cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226b10:
    // 0x226b10: 0x1ff5000  .word       0x01FF5000                   # sll         $t2, $ra, 0 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226b10u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_226b14:
    // 0x226b14: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226b14u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226b18:
    // 0x226b18: 0x10035001  beq         $zero, $v1, . + 4 + (0x5001 << 2)
label_226b1c:
    if (ctx->pc == 0x226B1Cu) {
        ctx->pc = 0x226B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B18u;
        // 0x226b1c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226B20u;
        goto label_226b20;
    }
    ctx->pc = 0x226B18u;
    {
        const bool branch_taken_0x226b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 3));
        ctx->pc = 0x226B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B18u;
        // 0x226b1c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226b18) {
            ctx->pc = 0x23AB20u;
            return;
        }
    }
    ctx->pc = 0x226B20u;
label_226b20:
    // 0x226b20: 0x80021970  lb          $v0, 0x1970($zero)
    ctx->pc = 0x226b20u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x1970u));
label_226b24:
    // 0x226b24: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226b24u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226b28:
    // 0x226b28: 0x800229b0  lb          $v0, 0x29B0($zero)
    ctx->pc = 0x226b28u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x29B0u));
label_226b2c:
    // 0x226b2c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226b2cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226b30:
    // 0x226b30: 0x100a505c  beq         $zero, $t2, . + 4 + (0x505C << 2)
label_226b34:
    if (ctx->pc == 0x226B34u) {
        ctx->pc = 0x226B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B30u;
        // 0x226b34: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226B38u;
        goto label_226b38;
    }
    ctx->pc = 0x226B30u;
    {
        const bool branch_taken_0x226b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 10));
        ctx->pc = 0x226B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B30u;
        // 0x226b34: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226b30) {
            ctx->pc = 0x23ACA4u;
            return;
        }
    }
    ctx->pc = 0x226B38u;
label_226b38:
    // 0x226b38: 0x10075001  beq         $zero, $a3, . + 4 + (0x5001 << 2)
label_226b3c:
    if (ctx->pc == 0x226B3Cu) {
        ctx->pc = 0x226B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B38u;
        // 0x226b3c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226B40u;
        goto label_226b40;
    }
    ctx->pc = 0x226B38u;
    {
        const bool branch_taken_0x226b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 7));
        ctx->pc = 0x226B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B38u;
        // 0x226b3c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226b38) {
            ctx->pc = 0x23AB40u;
            return;
        }
    }
    ctx->pc = 0x226B40u;
label_226b40:
    // 0x226b40: 0x3eaf800  .word       0x03EAF800                   # sll         $ra, $t2, 0 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226b40u;
    SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 10), 0));
label_226b44:
    // 0x226b44: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226b44u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226b48:
    // 0x226b48: 0x80001330  lb          $zero, 0x1330($zero)
    ctx->pc = 0x226b48u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x1330u));
label_226b4c:
    // 0x226b4c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226b4cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226b50:
    // 0x226b50: 0x100d406f  beq         $zero, $t5, . + 4 + (0x406F << 2)
label_226b54:
    if (ctx->pc == 0x226B54u) {
        ctx->pc = 0x226B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B50u;
        // 0x226b54: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226B58u;
        goto label_226b58;
    }
    ctx->pc = 0x226B50u;
    {
        const bool branch_taken_0x226b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 13));
        ctx->pc = 0x226B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B50u;
        // 0x226b54: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226b50) {
            ctx->pc = 0x236D10u;
            return;
        }
    }
    ctx->pc = 0x226B58u;
label_226b58:
    // 0x226b58: 0x810a6bff  lb          $t2, 0x6BFF($t0)
    ctx->pc = 0x226b58u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 27647)));
label_226b5c:
    // 0x226b5c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226b5cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226b60:
    // 0x226b60: 0x81fc2b7c  lb          $gp, 0x2B7C($t7)
    ctx->pc = 0x226b60u;
    SET_GPR_S32(ctx, 28, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 11132)));
label_226b64:
    // 0x226b64: 0x1c07e9b  .word       0x01C07E9B                   # divu        $t7, $t6, $zero # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226b64u;
    { uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
label_226b68:
    // 0x226b68: 0x81db337c  lb          $k1, 0x337C($t6)
    ctx->pc = 0x226b68u;
    SET_GPR_S32(ctx, 27, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 13180)));
label_226b6c:
    // 0x226b6c: 0x208e9b  .word       0x00208E9B                   # divu        $s1, $at, $zero # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226b6cu;
    { uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 1) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 1) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,1); } }
label_226b70:
    // 0x226b70: 0x802a1bfe  lb          $t2, 0x1BFE($at)
    ctx->pc = 0x226b70u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 7166)));
label_226b74:
    // 0x226b74: 0x1fad17c  .word       0x01FAD17C                   # dsll32      $k0, $k0, 5 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226b74u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 26) << (32 + 5));
label_226b78:
    // 0x226b78: 0x81fd1b7c  lb          $sp, 0x1B7C($t7)
    ctx->pc = 0x226b78u;
    SET_GPR_S32(ctx, 29, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 7036)));
label_226b7c:
    // 0x226b7c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226b7cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226b80:
    // 0x226b80: 0x5a00501e  blezl       $s0, . + 4 + (0x501E << 2)
label_226b84:
    if (ctx->pc == 0x226B84u) {
        ctx->pc = 0x226B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B80u;
        // 0x226b84: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226B88u;
        goto label_226b88;
    }
    ctx->pc = 0x226B80u;
    {
        const bool branch_taken_0x226b80 = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x226b80) {
            ctx->pc = 0x226B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226B80u;
            // 0x226b84: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23ABFCu;
            return;
        }
    }
    ctx->pc = 0x226B88u;
label_226b88:
    // 0x226b88: 0x58005039  blezl       $zero, . + 4 + (0x5039 << 2)
label_226b8c:
    if (ctx->pc == 0x226B8Cu) {
        ctx->pc = 0x226B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B88u;
        // 0x226b8c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226B90u;
        goto label_226b90;
    }
    ctx->pc = 0x226B88u;
    {
        const bool branch_taken_0x226b88 = (GPR_S64(ctx, 0) <= 0);
        if (branch_taken_0x226b88) {
            ctx->pc = 0x226B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226B88u;
            // 0x226b8c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23AC70u;
            return;
        }
    }
    ctx->pc = 0x226B90u;
label_226b90:
    // 0x226b90: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226b90u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226b94:
    // 0x226b94: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226b94u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226b98:
    // 0x226b98: 0x1f44042  .word       0x01F44042                   # srl         $t0, $s4, 1 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226b98u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 20), 1));
label_226b9c:
    // 0x226b9c: 0x1fd39bc  .word       0x01FD39BC                   # dsll32      $a3, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226b9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) << (32 + 6));
label_226ba0:
    // 0x226ba0: 0x1f54043  .word       0x01F54043                   # sra         $t0, $s5, 1 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226ba0u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 21), 1));
label_226ba4:
    // 0x226ba4: 0x1fd40bd  .word       0x01FD40BD                   # INVALID     $t7, $sp, 0x40BD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226ba4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226BA4 raw=0x01FD40BD");
label_226ba8:
    // 0x226ba8: 0x1f64044  .word       0x01F64044                   # sllv        $t0, $s6, $t7 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226ba8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 22), GPR_U32(ctx, 15) & 0x1F));
label_226bac:
    // 0x226bac: 0x1fd48be  .word       0x01FD48BE                   # dsrl32      $t1, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226bacu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) >> (32 + 2));
label_226bb0:
    // 0x226bb0: 0x1f74045  .word       0x01F74045                   # INVALID     $t7, $s7, 0x4045 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226bb0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x226BB0 raw=0x01F74045");
label_226bb4:
    // 0x226bb4: 0x1e0564b  .word       0x01E0564B                   # movn        $t2, $t7, $zero # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226bb4u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 10, GPR_U64(ctx, 15));
label_226bb8:
    // 0x226bb8: 0x1f14057  .word       0x01F14057                   # dsrav       $t0, $s1, $t7 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226bb8u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 17) >> (GPR_U32(ctx, 15) & 0x3F));
label_226bbc:
    // 0x226bbc: 0x1fda1bc  .word       0x01FDA1BC                   # dsll32      $s4, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226bbcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 29) << (32 + 6));
label_226bc0:
    // 0x226bc0: 0x800738f2  lb          $a3, 0x38F2($zero)
    ctx->pc = 0x226bc0u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x38F2u));
label_226bc4:
    // 0x226bc4: 0x1fda8bd  .word       0x01FDA8BD                   # INVALID     $t7, $sp, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226bc4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226BC4 raw=0x01FDA8BD");
label_226bc8:
    // 0x226bc8: 0x81f903bc  lb          $t9, 0x3BC($t7)
    ctx->pc = 0x226bc8u;
    SET_GPR_S32(ctx, 25, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 956)));
label_226bcc:
    // 0x226bcc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226bccu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226bd0:
    // 0x226bd0: 0x3c7dffd  .word       0x03C7DFFD                   # INVALID     $fp, $a3, -0x2003 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226bd0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226BD0 raw=0x03C7DFFD");
label_226bd4:
    // 0x226bd4: 0x1fdb0be  .word       0x01FDB0BE                   # dsrl32      $s6, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226bd4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 29) >> (32 + 2));
label_226bd8:
    // 0x226bd8: 0x800c67f2  lb          $t4, 0x67F2($zero)
    ctx->pc = 0x226bd8u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x67F2u));
label_226bdc:
    // 0x226bdc: 0x1e0bf8b  .word       0x01E0BF8B                   # movn        $s7, $t7, $zero # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226bdcu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
label_226be0:
    // 0x226be0: 0x802a1bfe  lb          $t2, 0x1BFE($at)
    ctx->pc = 0x226be0u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 7166)));
label_226be4:
    // 0x226be4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226be4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226be8:
    // 0x226be8: 0x81fd1b7c  lb          $sp, 0x1B7C($t7)
    ctx->pc = 0x226be8u;
    SET_GPR_S32(ctx, 29, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 7036)));
label_226bec:
    // 0x226bec: 0x1def1ff  .word       0x01DEF1FF                   # dsra32      $fp, $fp, 7 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226becu;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 7));
label_226bf0:
    // 0x226bf0: 0x81db337c  lb          $k1, 0x337C($t6)
    ctx->pc = 0x226bf0u;
    SET_GPR_S32(ctx, 27, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 13180)));
label_226bf4:
    // 0x226bf4: 0x1c0ce5c  .word       0x01C0CE5C                   # dmult       $t6, $zero # 0000CE40 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226bf4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x226BF4 raw=0x01C0CE5C");
label_226bf8:
    // 0x226bf8: 0x81fc2b7c  lb          $gp, 0x2B7C($t7)
    ctx->pc = 0x226bf8u;
    SET_GPR_S32(ctx, 28, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 11132)));
label_226bfc:
    // 0x226bfc: 0x39165a  .word       0x0039165A                   # div         $v0, $at, $t9 # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226bfcu;
    { int32_t divisor = GPR_S32(ctx, 25);    int32_t dividend = GPR_S32(ctx, 1);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_226c00:
    // 0x226c00: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x226c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_226c04:
    // 0x226c04: 0x22ce55  .word       0x0022CE55                   # INVALID     $at, $v0, -0x31AB # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226c04u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x226C04 raw=0x0022CE55");
label_226c08:
    // 0x226c08: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226c08u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226c0c:
    // 0x226c0c: 0x22ce52  .word       0x0022CE52                   # mflo        $t9 # 00220640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226c0cu;
    SET_GPR_U64(ctx, 25, ctx->lo);
label_226c10:
    // 0x226c10: 0x52010044  beql        $s0, $at, . + 4 + (0x44 << 2)
label_226c14:
    if (ctx->pc == 0x226C14u) {
        ctx->pc = 0x226C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C10u;
        // 0x226c14: 0x1f9c97d  .word       0x01F9C97D                   # INVALID     $t7, $t9, -0x3683 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226C14 raw=0x01F9C97D");
        ctx->in_delay_slot = false;
        ctx->pc = 0x226C18u;
        goto label_226c18;
    }
    ctx->pc = 0x226C10u;
    {
        const bool branch_taken_0x226c10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 1));
        if (branch_taken_0x226c10) {
            ctx->pc = 0x226C14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226C10u;
            // 0x226c14: 0x1f9c97d  .word       0x01F9C97D                   # INVALID     $t7, $t9, -0x3683 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226C14 raw=0x01F9C97D");
            ctx->in_delay_slot = false;
            ctx->pc = 0x226D24u;
            goto label_226d24;
        }
    }
    ctx->pc = 0x226C18u;
label_226c18:
    // 0x226c18: 0x806ecbfc  lb          $t6, -0x3404($v1)
    ctx->pc = 0x226c18u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294953980)));
label_226c1c:
    // 0x226c1c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226c1cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226c20:
    // 0x226c20: 0x3e7cfff  .word       0x03E7CFFF                   # dsra32      $t9, $a3, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226c20u;
    SET_GPR_S64(ctx, 25, GPR_S64(ctx, 7) >> (32 + 31));
label_226c24:
    // 0x226c24: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226c24u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226c28:
    // 0x226c28: 0x520c07ea  beql        $s0, $t4, . + 4 + (0x7EA << 2)
label_226c2c:
    if (ctx->pc == 0x226C2Cu) {
        ctx->pc = 0x226C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C28u;
        // 0x226c2c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226C30u;
        goto label_226c30;
    }
    ctx->pc = 0x226C28u;
    {
        const bool branch_taken_0x226c28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 12));
        if (branch_taken_0x226c28) {
            ctx->pc = 0x226C2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226C28u;
            // 0x226c2c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228BD4u;
            return;
        }
    }
    ctx->pc = 0x226C30u;
label_226c30:
    // 0x226c30: 0x3e7d7fe  .word       0x03E7D7FE                   # dsrl32      $k0, $a3, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226c30u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 7) >> (32 + 31));
label_226c34:
    // 0x226c34: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226c34u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226c38:
    // 0x226c38: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226c38u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226c3c:
    // 0x226c3c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226c3cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226c40:
    // 0x226c40: 0x100d406f  beq         $zero, $t5, . + 4 + (0x406F << 2)
label_226c44:
    if (ctx->pc == 0x226C44u) {
        ctx->pc = 0x226C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C40u;
        // 0x226c44: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226C48u;
        goto label_226c48;
    }
    ctx->pc = 0x226C40u;
    {
        const bool branch_taken_0x226c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 13));
        ctx->pc = 0x226C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C40u;
        // 0x226c44: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226c40) {
            ctx->pc = 0x236E00u;
            return;
        }
    }
    ctx->pc = 0x226C48u;
label_226c48:
    // 0x226c48: 0x810a6bfe  lb          $t2, 0x6BFE($t0)
    ctx->pc = 0x226c48u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 27646)));
label_226c4c:
    // 0x226c4c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226c4cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226c50:
    // 0x226c50: 0x800056fc  lb          $zero, 0x56FC($zero)
    ctx->pc = 0x226c50u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x56FCu));
label_226c54:
    // 0x226c54: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226c54u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226c58:
    // 0x226c58: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226c58u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226c5c:
    // 0x226c5c: 0x400002ff  .word       0x400002FF                   # mfc0        $zero, Index # 000002FF <InstrIdType: R5900_COP0>
    ctx->pc = 0x226c5cu;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_226c60:
    // 0x226c60: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226c60u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226c64:
    // 0x226c64: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226c64u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226c68:
    // 0x226c68: 0x400007cf  .word       0x400007CF                   # mfc0        $zero, Index # 000007CF <InstrIdType: R5900_COP0>
    ctx->pc = 0x226c68u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_226c6c:
    // 0x226c6c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226c6cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226c70:
    // 0x226c70: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226c70u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226c74:
    // 0x226c74: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226c74u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226c78:
    // 0x226c78: 0x1f4403e  .word       0x01F4403E                   # dsrl32      $t0, $s4, 0 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226c78u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 20) >> (32 + 0));
label_226c7c:
    // 0x226c7c: 0x1fd19bc  .word       0x01FD19BC                   # dsll32      $v1, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226c7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 29) << (32 + 6));
label_226c80:
    // 0x226c80: 0x1f5403f  .word       0x01F5403F                   # dsra32      $t0, $s5, 0 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226c80u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 21) >> (32 + 0));
label_226c84:
    // 0x226c84: 0x1fd20bd  .word       0x01FD20BD                   # INVALID     $t7, $sp, 0x20BD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226c84u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226C84 raw=0x01FD20BD");
label_226c88:
    // 0x226c88: 0x1f64040  .word       0x01F64040                   # sll         $t0, $s6, 1 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226c88u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 22), 1));
label_226c8c:
    // 0x226c8c: 0x1fd28be  .word       0x01FD28BE                   # dsrl32      $a1, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226c8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) >> (32 + 2));
label_226c90:
    // 0x226c90: 0x1f74041  .word       0x01F74041                   # INVALID     $t7, $s7, 0x4041 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226c90u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x226C90 raw=0x01F74041");
label_226c94:
    // 0x226c94: 0x1e0364b  .word       0x01E0364B                   # movn        $a2, $t7, $zero # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226c94u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 6, GPR_U64(ctx, 15));
label_226c98:
    // 0x226c98: 0x1f14056  .word       0x01F14056                   # dsrlv       $t0, $s1, $t7 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226c98u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 17) >> (GPR_U32(ctx, 15) & 0x3F));
label_226c9c:
    // 0x226c9c: 0x1fda1bc  .word       0x01FDA1BC                   # dsll32      $s4, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226c9cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 29) << (32 + 6));
label_226ca0:
    // 0x226ca0: 0x800738f2  lb          $a3, 0x38F2($zero)
    ctx->pc = 0x226ca0u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x38F2u));
label_226ca4:
    // 0x226ca4: 0x1fda8bd  .word       0x01FDA8BD                   # INVALID     $t7, $sp, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226ca4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226CA4 raw=0x01FDA8BD");
label_226ca8:
    // 0x226ca8: 0x81f903bc  lb          $t9, 0x3BC($t7)
    ctx->pc = 0x226ca8u;
    SET_GPR_S32(ctx, 25, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 956)));
label_226cac:
    // 0x226cac: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226cacu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226cb0:
    // 0x226cb0: 0x3c7dffd  .word       0x03C7DFFD                   # INVALID     $fp, $a3, -0x2003 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226cb0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226CB0 raw=0x03C7DFFD");
label_226cb4:
    // 0x226cb4: 0x1fdb0be  .word       0x01FDB0BE                   # dsrl32      $s6, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226cb4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 29) >> (32 + 2));
label_226cb8:
    // 0x226cb8: 0x800c67f2  lb          $t4, 0x67F2($zero)
    ctx->pc = 0x226cb8u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x67F2u));
label_226cbc:
    // 0x226cbc: 0x1e0bf8b  .word       0x01E0BF8B                   # movn        $s7, $t7, $zero # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226cbcu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
label_226cc0:
    // 0x226cc0: 0x802a1bfe  lb          $t2, 0x1BFE($at)
    ctx->pc = 0x226cc0u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 7166)));
label_226cc4:
    // 0x226cc4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226cc4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226cc8:
    // 0x226cc8: 0x81fd1b7c  lb          $sp, 0x1B7C($t7)
    ctx->pc = 0x226cc8u;
    SET_GPR_S32(ctx, 29, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 7036)));
label_226ccc:
    // 0x226ccc: 0x1def1ff  .word       0x01DEF1FF                   # dsra32      $fp, $fp, 7 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226cccu;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 7));
label_226cd0:
    // 0x226cd0: 0x81db337c  lb          $k1, 0x337C($t6)
    ctx->pc = 0x226cd0u;
    SET_GPR_S32(ctx, 27, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 13180)));
label_226cd4:
    // 0x226cd4: 0x1c0ce5c  .word       0x01C0CE5C                   # dmult       $t6, $zero # 0000CE40 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226cd4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x226CD4 raw=0x01C0CE5C");
label_226cd8:
    // 0x226cd8: 0x81fc2b7c  lb          $gp, 0x2B7C($t7)
    ctx->pc = 0x226cd8u;
    SET_GPR_S32(ctx, 28, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 11132)));
label_226cdc:
    // 0x226cdc: 0x39165a  .word       0x0039165A                   # div         $v0, $at, $t9 # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226cdcu;
    { int32_t divisor = GPR_S32(ctx, 25);    int32_t dividend = GPR_S32(ctx, 1);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_226ce0:
    // 0x226ce0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x226ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_226ce4:
    // 0x226ce4: 0x22ce55  .word       0x0022CE55                   # INVALID     $at, $v0, -0x31AB # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226ce4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x226CE4 raw=0x0022CE55");
label_226ce8:
    // 0x226ce8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226ce8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226cec:
    // 0x226cec: 0x22ce52  .word       0x0022CE52                   # mflo        $t9 # 00220640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226cecu;
    SET_GPR_U64(ctx, 25, ctx->lo);
label_226cf0:
    // 0x226cf0: 0x52010028  beql        $s0, $at, . + 4 + (0x28 << 2)
label_226cf4:
    if (ctx->pc == 0x226CF4u) {
        ctx->pc = 0x226CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226CF0u;
        // 0x226cf4: 0x1f9c97d  .word       0x01F9C97D                   # INVALID     $t7, $t9, -0x3683 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226CF4 raw=0x01F9C97D");
        ctx->in_delay_slot = false;
        ctx->pc = 0x226CF8u;
        goto label_226cf8;
    }
    ctx->pc = 0x226CF0u;
    {
        const bool branch_taken_0x226cf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 1));
        if (branch_taken_0x226cf0) {
            ctx->pc = 0x226CF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226CF0u;
            // 0x226cf4: 0x1f9c97d  .word       0x01F9C97D                   # INVALID     $t7, $t9, -0x3683 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226CF4 raw=0x01F9C97D");
            ctx->in_delay_slot = false;
            ctx->pc = 0x226D94u;
            goto label_226d94;
        }
    }
    ctx->pc = 0x226CF8u;
label_226cf8:
    // 0x226cf8: 0x806ecbfc  lb          $t6, -0x3404($v1)
    ctx->pc = 0x226cf8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294953980)));
label_226cfc:
    // 0x226cfc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226cfcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226d00:
    // 0x226d00: 0x3e7cfff  .word       0x03E7CFFF                   # dsra32      $t9, $a3, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226d00u;
    SET_GPR_S64(ctx, 25, GPR_S64(ctx, 7) >> (32 + 31));
label_226d04:
    // 0x226d04: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226d04u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226d08:
    // 0x226d08: 0x520c07ce  beql        $s0, $t4, . + 4 + (0x7CE << 2)
label_226d0c:
    if (ctx->pc == 0x226D0Cu) {
        ctx->pc = 0x226D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D08u;
        // 0x226d0c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226D10u;
        goto label_226d10;
    }
    ctx->pc = 0x226D08u;
    {
        const bool branch_taken_0x226d08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 12));
        if (branch_taken_0x226d08) {
            ctx->pc = 0x226D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226D08u;
            // 0x226d0c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228C44u;
            return;
        }
    }
    ctx->pc = 0x226D10u;
label_226d10:
    // 0x226d10: 0x3e7d7fe  .word       0x03E7D7FE                   # dsrl32      $k0, $a3, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226d10u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 7) >> (32 + 31));
label_226d14:
    // 0x226d14: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226d14u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226d18:
    // 0x226d18: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226d18u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226d1c:
    // 0x226d1c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226d1cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226d20:
    // 0x226d20: 0x100d406f  beq         $zero, $t5, . + 4 + (0x406F << 2)
label_226d24:
    if (ctx->pc == 0x226D24u) {
        ctx->pc = 0x226D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D20u;
        // 0x226d24: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226D28u;
        goto label_226d28;
    }
    ctx->pc = 0x226D20u;
    {
        const bool branch_taken_0x226d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 13));
        ctx->pc = 0x226D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D20u;
        // 0x226d24: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226d20) {
            ctx->pc = 0x236EE0u;
            return;
        }
    }
    ctx->pc = 0x226D28u;
label_226d28:
    // 0x226d28: 0x810a6bfe  lb          $t2, 0x6BFE($t0)
    ctx->pc = 0x226d28u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 27646)));
label_226d2c:
    // 0x226d2c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226d2cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226d30:
    // 0x226d30: 0x800056fc  lb          $zero, 0x56FC($zero)
    ctx->pc = 0x226d30u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x56FCu));
label_226d34:
    // 0x226d34: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226d34u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226d38:
    // 0x226d38: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226d38u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226d3c:
    // 0x226d3c: 0x400002ff  .word       0x400002FF                   # mfc0        $zero, Index # 000002FF <InstrIdType: R5900_COP0>
    ctx->pc = 0x226d3cu;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_226d40:
    // 0x226d40: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226d40u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226d44:
    // 0x226d44: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226d44u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226d48:
    // 0x226d48: 0x400007b3  .word       0x400007B3                   # mfc0        $zero, Index # 000007B3 <InstrIdType: R5900_COP0>
    ctx->pc = 0x226d48u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_226d4c:
    // 0x226d4c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226d4cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226d50:
    // 0x226d50: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226d50u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226d54:
    // 0x226d54: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226d54u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226d58:
    // 0x226d58: 0x1f44046  .word       0x01F44046                   # srlv        $t0, $s4, $t7 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226d58u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 20), GPR_U32(ctx, 15) & 0x1F));
label_226d5c:
    // 0x226d5c: 0x1fd59bc  .word       0x01FD59BC                   # dsll32      $t3, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226d5cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 29) << (32 + 6));
label_226d60:
    // 0x226d60: 0x1f54047  .word       0x01F54047                   # srav        $t0, $s5, $t7 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226d60u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 21), GPR_U32(ctx, 15) & 0x1F));
label_226d64:
    // 0x226d64: 0x1fd60bd  .word       0x01FD60BD                   # INVALID     $t7, $sp, 0x60BD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226d64u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226D64 raw=0x01FD60BD");
label_226d68:
    // 0x226d68: 0x1f64048  .word       0x01F64048                   # jr          $t7 # 00164040 <InstrIdType: CPU_SPECIAL>
label_226d6c:
    if (ctx->pc == 0x226D6Cu) {
        ctx->pc = 0x226D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D68u;
        // 0x226d6c: 0x1fd68be  .word       0x01FD68BE                   # dsrl32      $t5, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 29) >> (32 + 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226D70u;
        goto label_226d70;
    }
    ctx->pc = 0x226D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        ctx->pc = 0x226D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D68u;
        // 0x226d6c: 0x1fd68be  .word       0x01FD68BE                   # dsrl32      $t5, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 29) >> (32 + 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226D68u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x226D70u;
label_226d70:
    // 0x226d70: 0x1f74049  .word       0x01F74049                   # jalr        $t0, $t7 # 00170040 <InstrIdType: CPU_SPECIAL>
label_226d74:
    if (ctx->pc == 0x226D74u) {
        ctx->pc = 0x226D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D70u;
        // 0x226d74: 0x1e0764b  .word       0x01E0764B                   # movn        $t6, $t7, $zero # 00000640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226D78u;
        goto label_226d78;
    }
    ctx->pc = 0x226D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 8, 0x226D78u);
        ctx->pc = 0x226D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D70u;
        // 0x226d74: 0x1e0764b  .word       0x01E0764B                   # movn        $t6, $t7, $zero # 00000640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226D70u, 0x226D78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x226D78u;
label_226d78:
    // 0x226d78: 0x1f14058  .word       0x01F14058                   # mult        $t0, $t7, $s1 # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x226d78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
label_226d7c:
    // 0x226d7c: 0x1fda1bc  .word       0x01FDA1BC                   # dsll32      $s4, $sp, 6 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226d7cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 29) << (32 + 6));
label_226d80:
    // 0x226d80: 0x800738f2  lb          $a3, 0x38F2($zero)
    ctx->pc = 0x226d80u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x38F2u));
label_226d84:
    // 0x226d84: 0x1fda8bd  .word       0x01FDA8BD                   # INVALID     $t7, $sp, -0x5743 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226d84u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226D84 raw=0x01FDA8BD");
label_226d88:
    // 0x226d88: 0x81f903bc  lb          $t9, 0x3BC($t7)
    ctx->pc = 0x226d88u;
    SET_GPR_S32(ctx, 25, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 956)));
label_226d8c:
    // 0x226d8c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226d8cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226d90:
    // 0x226d90: 0x3c7dffd  .word       0x03C7DFFD                   # INVALID     $fp, $a3, -0x2003 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226d90u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226D90 raw=0x03C7DFFD");
label_226d94:
    // 0x226d94: 0x1fdb0be  .word       0x01FDB0BE                   # dsrl32      $s6, $sp, 2 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226d94u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 29) >> (32 + 2));
label_226d98:
    // 0x226d98: 0x800c67f2  lb          $t4, 0x67F2($zero)
    ctx->pc = 0x226d98u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x67F2u));
label_226d9c:
    // 0x226d9c: 0x1e0bf8b  .word       0x01E0BF8B                   # movn        $s7, $t7, $zero # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226d9cu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 15));
label_226da0:
    // 0x226da0: 0x802a1bfe  lb          $t2, 0x1BFE($at)
    ctx->pc = 0x226da0u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 7166)));
label_226da4:
    // 0x226da4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226da4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226da8:
    // 0x226da8: 0x81fd1b7c  lb          $sp, 0x1B7C($t7)
    ctx->pc = 0x226da8u;
    SET_GPR_S32(ctx, 29, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 7036)));
label_226dac:
    // 0x226dac: 0x1def1ff  .word       0x01DEF1FF                   # dsra32      $fp, $fp, 7 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226dacu;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 7));
label_226db0:
    // 0x226db0: 0x81db337c  lb          $k1, 0x337C($t6)
    ctx->pc = 0x226db0u;
    SET_GPR_S32(ctx, 27, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 13180)));
label_226db4:
    // 0x226db4: 0x1c0ce5c  .word       0x01C0CE5C                   # dmult       $t6, $zero # 0000CE40 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226db4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x226DB4 raw=0x01C0CE5C");
label_226db8:
    // 0x226db8: 0x81fc2b7c  lb          $gp, 0x2B7C($t7)
    ctx->pc = 0x226db8u;
    SET_GPR_S32(ctx, 28, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 11132)));
label_226dbc:
    // 0x226dbc: 0x39165a  .word       0x0039165A                   # div         $v0, $at, $t9 # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226dbcu;
    { int32_t divisor = GPR_S32(ctx, 25);    int32_t dividend = GPR_S32(ctx, 1);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_226dc0:
    // 0x226dc0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x226dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_226dc4:
    // 0x226dc4: 0x22ce55  .word       0x0022CE55                   # INVALID     $at, $v0, -0x31AB # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226dc4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x226DC4 raw=0x0022CE55");
label_226dc8:
    // 0x226dc8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226dc8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226dcc:
    // 0x226dcc: 0x22ce52  .word       0x0022CE52                   # mflo        $t9 # 00220640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226dccu;
    SET_GPR_U64(ctx, 25, ctx->lo);
label_226dd0:
    // 0x226dd0: 0x5201000c  beql        $s0, $at, . + 4 + (0xC << 2)
label_226dd4:
    if (ctx->pc == 0x226DD4u) {
        ctx->pc = 0x226DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226DD0u;
        // 0x226dd4: 0x1f9c97d  .word       0x01F9C97D                   # INVALID     $t7, $t9, -0x3683 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226DD4 raw=0x01F9C97D");
        ctx->in_delay_slot = false;
        ctx->pc = 0x226DD8u;
        goto label_226dd8;
    }
    ctx->pc = 0x226DD0u;
    {
        const bool branch_taken_0x226dd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 1));
        if (branch_taken_0x226dd0) {
            ctx->pc = 0x226DD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226DD0u;
            // 0x226dd4: 0x1f9c97d  .word       0x01F9C97D                   # INVALID     $t7, $t9, -0x3683 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x226DD4 raw=0x01F9C97D");
            ctx->in_delay_slot = false;
            ctx->pc = 0x226E04u;
            goto label_226e04;
        }
    }
    ctx->pc = 0x226DD8u;
label_226dd8:
    // 0x226dd8: 0x806ecbfc  lb          $t6, -0x3404($v1)
    ctx->pc = 0x226dd8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294953980)));
label_226ddc:
    // 0x226ddc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226ddcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226de0:
    // 0x226de0: 0x3e7cfff  .word       0x03E7CFFF                   # dsra32      $t9, $a3, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226de0u;
    SET_GPR_S64(ctx, 25, GPR_S64(ctx, 7) >> (32 + 31));
label_226de4:
    // 0x226de4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226de4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226de8:
    // 0x226de8: 0x520c07b2  beql        $s0, $t4, . + 4 + (0x7B2 << 2)
label_226dec:
    if (ctx->pc == 0x226DECu) {
        ctx->pc = 0x226DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226DE8u;
        // 0x226dec: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226DF0u;
        goto label_226df0;
    }
    ctx->pc = 0x226DE8u;
    {
        const bool branch_taken_0x226de8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 12));
        if (branch_taken_0x226de8) {
            ctx->pc = 0x226DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226DE8u;
            // 0x226dec: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228CB4u;
            return;
        }
    }
    ctx->pc = 0x226DF0u;
label_226df0:
    // 0x226df0: 0x3e7d7fe  .word       0x03E7D7FE                   # dsrl32      $k0, $a3, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226df0u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 7) >> (32 + 31));
label_226df4:
    // 0x226df4: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226df4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226df8:
    // 0x226df8: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226df8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226dfc:
    // 0x226dfc: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226dfcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226e00:
    // 0x226e00: 0x100d406f  beq         $zero, $t5, . + 4 + (0x406F << 2)
label_226e04:
    if (ctx->pc == 0x226E04u) {
        ctx->pc = 0x226E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E00u;
        // 0x226e04: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226E08u;
        goto label_226e08;
    }
    ctx->pc = 0x226E00u;
    {
        const bool branch_taken_0x226e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 13));
        ctx->pc = 0x226E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E00u;
        // 0x226e04: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226e00) {
            ctx->pc = 0x236FC0u;
            return;
        }
    }
    ctx->pc = 0x226E08u;
label_226e08:
    // 0x226e08: 0x810a6bfe  lb          $t2, 0x6BFE($t0)
    ctx->pc = 0x226e08u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 27646)));
label_226e0c:
    // 0x226e0c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226e0cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226e10:
    // 0x226e10: 0x800056fc  lb          $zero, 0x56FC($zero)
    ctx->pc = 0x226e10u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x56FCu));
label_226e14:
    // 0x226e14: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226e14u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226e18:
    // 0x226e18: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226e18u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226e1c:
    // 0x226e1c: 0x400002ff  .word       0x400002FF                   # mfc0        $zero, Index # 000002FF <InstrIdType: R5900_COP0>
    ctx->pc = 0x226e1cu;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_226e20:
    // 0x226e20: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226e20u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226e24:
    // 0x226e24: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226e24u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226e28:
    // 0x226e28: 0x40000797  .word       0x40000797                   # mfc0        $zero, Index # 00000797 <InstrIdType: R5900_COP0>
    ctx->pc = 0x226e28u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_226e2c:
    // 0x226e2c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226e2cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226e30:
    // 0x226e30: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226e30u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226e34:
    // 0x226e34: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226e34u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226e38:
    // 0x226e38: 0x800b73b5  lb          $t3, 0x73B5($zero)
    ctx->pc = 0x226e38u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x73B5u));
label_226e3c:
    // 0x226e3c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226e3cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226e40:
    // 0x226e40: 0x3e7cfff  .word       0x03E7CFFF                   # dsra32      $t9, $a3, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226e40u;
    SET_GPR_S64(ctx, 25, GPR_S64(ctx, 7) >> (32 + 31));
label_226e44:
    // 0x226e44: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226e44u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226e48:
    // 0x226e48: 0xa2e3fff  j           func_8B8FFFC
label_226e4c:
    if (ctx->pc == 0x226E4Cu) {
        ctx->pc = 0x226E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E48u;
        // 0x226e4c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226E50u;
        goto label_226e50;
    }
    ctx->pc = 0x226E48u;
    ctx->pc = 0x226E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226E48u;
    // 0x226e4c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B8FFFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B8FFFCu, 0x226E48u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x226E50u;
label_226e50:
    // 0x226e50: 0x520c07a5  beql        $s0, $t4, . + 4 + (0x7A5 << 2)
label_226e54:
    if (ctx->pc == 0x226E54u) {
        ctx->pc = 0x226E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E50u;
        // 0x226e54: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226E58u;
        goto label_226e58;
    }
    ctx->pc = 0x226E50u;
    {
        const bool branch_taken_0x226e50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 12));
        if (branch_taken_0x226e50) {
            ctx->pc = 0x226E54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226E50u;
            // 0x226e54: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
            SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228CE8u;
            return;
        }
    }
    ctx->pc = 0x226E58u;
label_226e58:
    // 0x226e58: 0x3e7d7fe  .word       0x03E7D7FE                   # dsrl32      $k0, $a3, 31 # 03E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x226e58u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 7) >> (32 + 31));
label_226e5c:
    // 0x226e5c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226e5cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226e60:
    // 0x226e60: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226e60u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226e64:
    // 0x226e64: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226e64u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226e68:
    // 0x226e68: 0x100d406f  beq         $zero, $t5, . + 4 + (0x406F << 2)
label_226e6c:
    if (ctx->pc == 0x226E6Cu) {
        ctx->pc = 0x226E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E68u;
        // 0x226e6c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226E70u;
        goto label_226e70;
    }
    ctx->pc = 0x226E68u;
    {
        const bool branch_taken_0x226e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 13));
        ctx->pc = 0x226E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E68u;
        // 0x226e6c: 0x2ff  dsra32      $zero, $zero, 11 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226e68) {
            ctx->pc = 0x237028u;
            return;
        }
    }
    ctx->pc = 0x226E70u;
label_226e70:
    // 0x226e70: 0x810a6bfe  lb          $t2, 0x6BFE($t0)
    ctx->pc = 0x226e70u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 27646)));
label_226e74:
    // 0x226e74: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226e74u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226e78:
    // 0x226e78: 0x800056fc  lb          $zero, 0x56FC($zero)
    ctx->pc = 0x226e78u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x56FCu));
label_226e7c:
    // 0x226e7c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226e7cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226e80:
    // 0x226e80: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226e80u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226e84:
    // 0x226e84: 0x400002ff  .word       0x400002FF                   # mfc0        $zero, Index # 000002FF <InstrIdType: R5900_COP0>
    ctx->pc = 0x226e84u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_226e88:
    // 0x226e88: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226e88u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226e8c:
    // 0x226e8c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226e8cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226e90:
    // 0x226e90: 0x4000078a  .word       0x4000078A                   # mfc0        $zero, Index # 0000078A <InstrIdType: R5900_COP0>
    ctx->pc = 0x226e90u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_226e94:
    // 0x226e94: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226e94u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226e98:
    // 0x226e98: 0x8000033c  lb          $zero, 0x33C($zero)
    ctx->pc = 0x226e98u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x33Cu));
label_226e9c:
    // 0x226e9c: 0x2ff  dsra32      $zero, $zero, 11
    ctx->pc = 0x226e9cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 11));
label_226ea0:
    // 0x226ea0: 0x70000000  madd        $zero, $zero, $zero
    ctx->pc = 0x226ea0u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
label_226ea4:
    // 0x226ea4: 0x0  nop
    ctx->pc = 0x226ea4u;
    // NOP
label_226ea8:
    // 0x226ea8: 0x0  nop
    ctx->pc = 0x226ea8u;
    // NOP
label_226eac:
    // 0x226eac: 0x0  nop
    ctx->pc = 0x226eacu;
    // NOP
    ctx->pc = 0x226eb0u;
}
