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

// Function: sub_00181860
// Address: 0x181860 - 0x1820e0
void sub_00181860_0x181860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181860_0x181860");
#endif

    switch (ctx->pc) {
        case 0x181860u: goto label_181860;
        case 0x181864u: goto label_181864;
        case 0x181868u: goto label_181868;
        case 0x18186cu: goto label_18186c;
        case 0x181870u: goto label_181870;
        case 0x181874u: goto label_181874;
        case 0x181878u: goto label_181878;
        case 0x18187cu: goto label_18187c;
        case 0x181880u: goto label_181880;
        case 0x181884u: goto label_181884;
        case 0x181888u: goto label_181888;
        case 0x18188cu: goto label_18188c;
        case 0x181890u: goto label_181890;
        case 0x181894u: goto label_181894;
        case 0x181898u: goto label_181898;
        case 0x18189cu: goto label_18189c;
        case 0x1818a0u: goto label_1818a0;
        case 0x1818a4u: goto label_1818a4;
        case 0x1818a8u: goto label_1818a8;
        case 0x1818acu: goto label_1818ac;
        case 0x1818b0u: goto label_1818b0;
        case 0x1818b4u: goto label_1818b4;
        case 0x1818b8u: goto label_1818b8;
        case 0x1818bcu: goto label_1818bc;
        case 0x1818c0u: goto label_1818c0;
        case 0x1818c4u: goto label_1818c4;
        case 0x1818c8u: goto label_1818c8;
        case 0x1818ccu: goto label_1818cc;
        case 0x1818d0u: goto label_1818d0;
        case 0x1818d4u: goto label_1818d4;
        case 0x1818d8u: goto label_1818d8;
        case 0x1818dcu: goto label_1818dc;
        case 0x1818e0u: goto label_1818e0;
        case 0x1818e4u: goto label_1818e4;
        case 0x1818e8u: goto label_1818e8;
        case 0x1818ecu: goto label_1818ec;
        case 0x1818f0u: goto label_1818f0;
        case 0x1818f4u: goto label_1818f4;
        case 0x1818f8u: goto label_1818f8;
        case 0x1818fcu: goto label_1818fc;
        case 0x181900u: goto label_181900;
        case 0x181904u: goto label_181904;
        case 0x181908u: goto label_181908;
        case 0x18190cu: goto label_18190c;
        case 0x181910u: goto label_181910;
        case 0x181914u: goto label_181914;
        case 0x181918u: goto label_181918;
        case 0x18191cu: goto label_18191c;
        case 0x181920u: goto label_181920;
        case 0x181924u: goto label_181924;
        case 0x181928u: goto label_181928;
        case 0x18192cu: goto label_18192c;
        case 0x181930u: goto label_181930;
        case 0x181934u: goto label_181934;
        case 0x181938u: goto label_181938;
        case 0x18193cu: goto label_18193c;
        case 0x181940u: goto label_181940;
        case 0x181944u: goto label_181944;
        case 0x181948u: goto label_181948;
        case 0x18194cu: goto label_18194c;
        case 0x181950u: goto label_181950;
        case 0x181954u: goto label_181954;
        case 0x181958u: goto label_181958;
        case 0x18195cu: goto label_18195c;
        case 0x181960u: goto label_181960;
        case 0x181964u: goto label_181964;
        case 0x181968u: goto label_181968;
        case 0x18196cu: goto label_18196c;
        case 0x181970u: goto label_181970;
        case 0x181974u: goto label_181974;
        case 0x181978u: goto label_181978;
        case 0x18197cu: goto label_18197c;
        case 0x181980u: goto label_181980;
        case 0x181984u: goto label_181984;
        case 0x181988u: goto label_181988;
        case 0x18198cu: goto label_18198c;
        case 0x181990u: goto label_181990;
        case 0x181994u: goto label_181994;
        case 0x181998u: goto label_181998;
        case 0x18199cu: goto label_18199c;
        case 0x1819a0u: goto label_1819a0;
        case 0x1819a4u: goto label_1819a4;
        case 0x1819a8u: goto label_1819a8;
        case 0x1819acu: goto label_1819ac;
        case 0x1819b0u: goto label_1819b0;
        case 0x1819b4u: goto label_1819b4;
        case 0x1819b8u: goto label_1819b8;
        case 0x1819bcu: goto label_1819bc;
        case 0x1819c0u: goto label_1819c0;
        case 0x1819c4u: goto label_1819c4;
        case 0x1819c8u: goto label_1819c8;
        case 0x1819ccu: goto label_1819cc;
        case 0x1819d0u: goto label_1819d0;
        case 0x1819d4u: goto label_1819d4;
        case 0x1819d8u: goto label_1819d8;
        case 0x1819dcu: goto label_1819dc;
        case 0x1819e0u: goto label_1819e0;
        case 0x1819e4u: goto label_1819e4;
        case 0x1819e8u: goto label_1819e8;
        case 0x1819ecu: goto label_1819ec;
        case 0x1819f0u: goto label_1819f0;
        case 0x1819f4u: goto label_1819f4;
        case 0x1819f8u: goto label_1819f8;
        case 0x1819fcu: goto label_1819fc;
        case 0x181a00u: goto label_181a00;
        case 0x181a04u: goto label_181a04;
        case 0x181a08u: goto label_181a08;
        case 0x181a0cu: goto label_181a0c;
        case 0x181a10u: goto label_181a10;
        case 0x181a14u: goto label_181a14;
        case 0x181a18u: goto label_181a18;
        case 0x181a1cu: goto label_181a1c;
        case 0x181a20u: goto label_181a20;
        case 0x181a24u: goto label_181a24;
        case 0x181a28u: goto label_181a28;
        case 0x181a2cu: goto label_181a2c;
        case 0x181a30u: goto label_181a30;
        case 0x181a34u: goto label_181a34;
        case 0x181a38u: goto label_181a38;
        case 0x181a3cu: goto label_181a3c;
        case 0x181a40u: goto label_181a40;
        case 0x181a44u: goto label_181a44;
        case 0x181a48u: goto label_181a48;
        case 0x181a4cu: goto label_181a4c;
        case 0x181a50u: goto label_181a50;
        case 0x181a54u: goto label_181a54;
        case 0x181a58u: goto label_181a58;
        case 0x181a5cu: goto label_181a5c;
        case 0x181a60u: goto label_181a60;
        case 0x181a64u: goto label_181a64;
        case 0x181a68u: goto label_181a68;
        case 0x181a6cu: goto label_181a6c;
        case 0x181a70u: goto label_181a70;
        case 0x181a74u: goto label_181a74;
        case 0x181a78u: goto label_181a78;
        case 0x181a7cu: goto label_181a7c;
        case 0x181a80u: goto label_181a80;
        case 0x181a84u: goto label_181a84;
        case 0x181a88u: goto label_181a88;
        case 0x181a8cu: goto label_181a8c;
        case 0x181a90u: goto label_181a90;
        case 0x181a94u: goto label_181a94;
        case 0x181a98u: goto label_181a98;
        case 0x181a9cu: goto label_181a9c;
        case 0x181aa0u: goto label_181aa0;
        case 0x181aa4u: goto label_181aa4;
        case 0x181aa8u: goto label_181aa8;
        case 0x181aacu: goto label_181aac;
        case 0x181ab0u: goto label_181ab0;
        case 0x181ab4u: goto label_181ab4;
        case 0x181ab8u: goto label_181ab8;
        case 0x181abcu: goto label_181abc;
        case 0x181ac0u: goto label_181ac0;
        case 0x181ac4u: goto label_181ac4;
        case 0x181ac8u: goto label_181ac8;
        case 0x181accu: goto label_181acc;
        case 0x181ad0u: goto label_181ad0;
        case 0x181ad4u: goto label_181ad4;
        case 0x181ad8u: goto label_181ad8;
        case 0x181adcu: goto label_181adc;
        case 0x181ae0u: goto label_181ae0;
        case 0x181ae4u: goto label_181ae4;
        case 0x181ae8u: goto label_181ae8;
        case 0x181aecu: goto label_181aec;
        case 0x181af0u: goto label_181af0;
        case 0x181af4u: goto label_181af4;
        case 0x181af8u: goto label_181af8;
        case 0x181afcu: goto label_181afc;
        case 0x181b00u: goto label_181b00;
        case 0x181b04u: goto label_181b04;
        case 0x181b08u: goto label_181b08;
        case 0x181b0cu: goto label_181b0c;
        case 0x181b10u: goto label_181b10;
        case 0x181b14u: goto label_181b14;
        case 0x181b18u: goto label_181b18;
        case 0x181b1cu: goto label_181b1c;
        case 0x181b20u: goto label_181b20;
        case 0x181b24u: goto label_181b24;
        case 0x181b28u: goto label_181b28;
        case 0x181b2cu: goto label_181b2c;
        case 0x181b30u: goto label_181b30;
        case 0x181b34u: goto label_181b34;
        case 0x181b38u: goto label_181b38;
        case 0x181b3cu: goto label_181b3c;
        case 0x181b40u: goto label_181b40;
        case 0x181b44u: goto label_181b44;
        case 0x181b48u: goto label_181b48;
        case 0x181b4cu: goto label_181b4c;
        case 0x181b50u: goto label_181b50;
        case 0x181b54u: goto label_181b54;
        case 0x181b58u: goto label_181b58;
        case 0x181b5cu: goto label_181b5c;
        case 0x181b60u: goto label_181b60;
        case 0x181b64u: goto label_181b64;
        case 0x181b68u: goto label_181b68;
        case 0x181b6cu: goto label_181b6c;
        case 0x181b70u: goto label_181b70;
        case 0x181b74u: goto label_181b74;
        case 0x181b78u: goto label_181b78;
        case 0x181b7cu: goto label_181b7c;
        case 0x181b80u: goto label_181b80;
        case 0x181b84u: goto label_181b84;
        case 0x181b88u: goto label_181b88;
        case 0x181b8cu: goto label_181b8c;
        case 0x181b90u: goto label_181b90;
        case 0x181b94u: goto label_181b94;
        case 0x181b98u: goto label_181b98;
        case 0x181b9cu: goto label_181b9c;
        case 0x181ba0u: goto label_181ba0;
        case 0x181ba4u: goto label_181ba4;
        case 0x181ba8u: goto label_181ba8;
        case 0x181bacu: goto label_181bac;
        case 0x181bb0u: goto label_181bb0;
        case 0x181bb4u: goto label_181bb4;
        case 0x181bb8u: goto label_181bb8;
        case 0x181bbcu: goto label_181bbc;
        case 0x181bc0u: goto label_181bc0;
        case 0x181bc4u: goto label_181bc4;
        case 0x181bc8u: goto label_181bc8;
        case 0x181bccu: goto label_181bcc;
        case 0x181bd0u: goto label_181bd0;
        case 0x181bd4u: goto label_181bd4;
        case 0x181bd8u: goto label_181bd8;
        case 0x181bdcu: goto label_181bdc;
        case 0x181be0u: goto label_181be0;
        case 0x181be4u: goto label_181be4;
        case 0x181be8u: goto label_181be8;
        case 0x181becu: goto label_181bec;
        case 0x181bf0u: goto label_181bf0;
        case 0x181bf4u: goto label_181bf4;
        case 0x181bf8u: goto label_181bf8;
        case 0x181bfcu: goto label_181bfc;
        case 0x181c00u: goto label_181c00;
        case 0x181c04u: goto label_181c04;
        case 0x181c08u: goto label_181c08;
        case 0x181c0cu: goto label_181c0c;
        case 0x181c10u: goto label_181c10;
        case 0x181c14u: goto label_181c14;
        case 0x181c18u: goto label_181c18;
        case 0x181c1cu: goto label_181c1c;
        case 0x181c20u: goto label_181c20;
        case 0x181c24u: goto label_181c24;
        case 0x181c28u: goto label_181c28;
        case 0x181c2cu: goto label_181c2c;
        case 0x181c30u: goto label_181c30;
        case 0x181c34u: goto label_181c34;
        case 0x181c38u: goto label_181c38;
        case 0x181c3cu: goto label_181c3c;
        case 0x181c40u: goto label_181c40;
        case 0x181c44u: goto label_181c44;
        case 0x181c48u: goto label_181c48;
        case 0x181c4cu: goto label_181c4c;
        case 0x181c50u: goto label_181c50;
        case 0x181c54u: goto label_181c54;
        case 0x181c58u: goto label_181c58;
        case 0x181c5cu: goto label_181c5c;
        case 0x181c60u: goto label_181c60;
        case 0x181c64u: goto label_181c64;
        case 0x181c68u: goto label_181c68;
        case 0x181c6cu: goto label_181c6c;
        case 0x181c70u: goto label_181c70;
        case 0x181c74u: goto label_181c74;
        case 0x181c78u: goto label_181c78;
        case 0x181c7cu: goto label_181c7c;
        case 0x181c80u: goto label_181c80;
        case 0x181c84u: goto label_181c84;
        case 0x181c88u: goto label_181c88;
        case 0x181c8cu: goto label_181c8c;
        case 0x181c90u: goto label_181c90;
        case 0x181c94u: goto label_181c94;
        case 0x181c98u: goto label_181c98;
        case 0x181c9cu: goto label_181c9c;
        case 0x181ca0u: goto label_181ca0;
        case 0x181ca4u: goto label_181ca4;
        case 0x181ca8u: goto label_181ca8;
        case 0x181cacu: goto label_181cac;
        case 0x181cb0u: goto label_181cb0;
        case 0x181cb4u: goto label_181cb4;
        case 0x181cb8u: goto label_181cb8;
        case 0x181cbcu: goto label_181cbc;
        case 0x181cc0u: goto label_181cc0;
        case 0x181cc4u: goto label_181cc4;
        case 0x181cc8u: goto label_181cc8;
        case 0x181cccu: goto label_181ccc;
        case 0x181cd0u: goto label_181cd0;
        case 0x181cd4u: goto label_181cd4;
        case 0x181cd8u: goto label_181cd8;
        case 0x181cdcu: goto label_181cdc;
        case 0x181ce0u: goto label_181ce0;
        case 0x181ce4u: goto label_181ce4;
        case 0x181ce8u: goto label_181ce8;
        case 0x181cecu: goto label_181cec;
        case 0x181cf0u: goto label_181cf0;
        case 0x181cf4u: goto label_181cf4;
        case 0x181cf8u: goto label_181cf8;
        case 0x181cfcu: goto label_181cfc;
        case 0x181d00u: goto label_181d00;
        case 0x181d04u: goto label_181d04;
        case 0x181d08u: goto label_181d08;
        case 0x181d0cu: goto label_181d0c;
        case 0x181d10u: goto label_181d10;
        case 0x181d14u: goto label_181d14;
        case 0x181d18u: goto label_181d18;
        case 0x181d1cu: goto label_181d1c;
        case 0x181d20u: goto label_181d20;
        case 0x181d24u: goto label_181d24;
        case 0x181d28u: goto label_181d28;
        case 0x181d2cu: goto label_181d2c;
        case 0x181d30u: goto label_181d30;
        case 0x181d34u: goto label_181d34;
        case 0x181d38u: goto label_181d38;
        case 0x181d3cu: goto label_181d3c;
        case 0x181d40u: goto label_181d40;
        case 0x181d44u: goto label_181d44;
        case 0x181d48u: goto label_181d48;
        case 0x181d4cu: goto label_181d4c;
        case 0x181d50u: goto label_181d50;
        case 0x181d54u: goto label_181d54;
        case 0x181d58u: goto label_181d58;
        case 0x181d5cu: goto label_181d5c;
        case 0x181d60u: goto label_181d60;
        case 0x181d64u: goto label_181d64;
        case 0x181d68u: goto label_181d68;
        case 0x181d6cu: goto label_181d6c;
        case 0x181d70u: goto label_181d70;
        case 0x181d74u: goto label_181d74;
        case 0x181d78u: goto label_181d78;
        case 0x181d7cu: goto label_181d7c;
        case 0x181d80u: goto label_181d80;
        case 0x181d84u: goto label_181d84;
        case 0x181d88u: goto label_181d88;
        case 0x181d8cu: goto label_181d8c;
        case 0x181d90u: goto label_181d90;
        case 0x181d94u: goto label_181d94;
        case 0x181d98u: goto label_181d98;
        case 0x181d9cu: goto label_181d9c;
        case 0x181da0u: goto label_181da0;
        case 0x181da4u: goto label_181da4;
        case 0x181da8u: goto label_181da8;
        case 0x181dacu: goto label_181dac;
        case 0x181db0u: goto label_181db0;
        case 0x181db4u: goto label_181db4;
        case 0x181db8u: goto label_181db8;
        case 0x181dbcu: goto label_181dbc;
        case 0x181dc0u: goto label_181dc0;
        case 0x181dc4u: goto label_181dc4;
        case 0x181dc8u: goto label_181dc8;
        case 0x181dccu: goto label_181dcc;
        case 0x181dd0u: goto label_181dd0;
        case 0x181dd4u: goto label_181dd4;
        case 0x181dd8u: goto label_181dd8;
        case 0x181ddcu: goto label_181ddc;
        case 0x181de0u: goto label_181de0;
        case 0x181de4u: goto label_181de4;
        case 0x181de8u: goto label_181de8;
        case 0x181decu: goto label_181dec;
        case 0x181df0u: goto label_181df0;
        case 0x181df4u: goto label_181df4;
        case 0x181df8u: goto label_181df8;
        case 0x181dfcu: goto label_181dfc;
        case 0x181e00u: goto label_181e00;
        case 0x181e04u: goto label_181e04;
        case 0x181e08u: goto label_181e08;
        case 0x181e0cu: goto label_181e0c;
        case 0x181e10u: goto label_181e10;
        case 0x181e14u: goto label_181e14;
        case 0x181e18u: goto label_181e18;
        case 0x181e1cu: goto label_181e1c;
        case 0x181e20u: goto label_181e20;
        case 0x181e24u: goto label_181e24;
        case 0x181e28u: goto label_181e28;
        case 0x181e2cu: goto label_181e2c;
        case 0x181e30u: goto label_181e30;
        case 0x181e34u: goto label_181e34;
        case 0x181e38u: goto label_181e38;
        case 0x181e3cu: goto label_181e3c;
        case 0x181e40u: goto label_181e40;
        case 0x181e44u: goto label_181e44;
        case 0x181e48u: goto label_181e48;
        case 0x181e4cu: goto label_181e4c;
        case 0x181e50u: goto label_181e50;
        case 0x181e54u: goto label_181e54;
        case 0x181e58u: goto label_181e58;
        case 0x181e5cu: goto label_181e5c;
        case 0x181e60u: goto label_181e60;
        case 0x181e64u: goto label_181e64;
        case 0x181e68u: goto label_181e68;
        case 0x181e6cu: goto label_181e6c;
        case 0x181e70u: goto label_181e70;
        case 0x181e74u: goto label_181e74;
        case 0x181e78u: goto label_181e78;
        case 0x181e7cu: goto label_181e7c;
        case 0x181e80u: goto label_181e80;
        case 0x181e84u: goto label_181e84;
        case 0x181e88u: goto label_181e88;
        case 0x181e8cu: goto label_181e8c;
        case 0x181e90u: goto label_181e90;
        case 0x181e94u: goto label_181e94;
        case 0x181e98u: goto label_181e98;
        case 0x181e9cu: goto label_181e9c;
        case 0x181ea0u: goto label_181ea0;
        case 0x181ea4u: goto label_181ea4;
        case 0x181ea8u: goto label_181ea8;
        case 0x181eacu: goto label_181eac;
        case 0x181eb0u: goto label_181eb0;
        case 0x181eb4u: goto label_181eb4;
        case 0x181eb8u: goto label_181eb8;
        case 0x181ebcu: goto label_181ebc;
        case 0x181ec0u: goto label_181ec0;
        case 0x181ec4u: goto label_181ec4;
        case 0x181ec8u: goto label_181ec8;
        case 0x181eccu: goto label_181ecc;
        case 0x181ed0u: goto label_181ed0;
        case 0x181ed4u: goto label_181ed4;
        case 0x181ed8u: goto label_181ed8;
        case 0x181edcu: goto label_181edc;
        case 0x181ee0u: goto label_181ee0;
        case 0x181ee4u: goto label_181ee4;
        case 0x181ee8u: goto label_181ee8;
        case 0x181eecu: goto label_181eec;
        case 0x181ef0u: goto label_181ef0;
        case 0x181ef4u: goto label_181ef4;
        case 0x181ef8u: goto label_181ef8;
        case 0x181efcu: goto label_181efc;
        case 0x181f00u: goto label_181f00;
        case 0x181f04u: goto label_181f04;
        case 0x181f08u: goto label_181f08;
        case 0x181f0cu: goto label_181f0c;
        case 0x181f10u: goto label_181f10;
        case 0x181f14u: goto label_181f14;
        case 0x181f18u: goto label_181f18;
        case 0x181f1cu: goto label_181f1c;
        case 0x181f20u: goto label_181f20;
        case 0x181f24u: goto label_181f24;
        case 0x181f28u: goto label_181f28;
        case 0x181f2cu: goto label_181f2c;
        case 0x181f30u: goto label_181f30;
        case 0x181f34u: goto label_181f34;
        case 0x181f38u: goto label_181f38;
        case 0x181f3cu: goto label_181f3c;
        case 0x181f40u: goto label_181f40;
        case 0x181f44u: goto label_181f44;
        case 0x181f48u: goto label_181f48;
        case 0x181f4cu: goto label_181f4c;
        case 0x181f50u: goto label_181f50;
        case 0x181f54u: goto label_181f54;
        case 0x181f58u: goto label_181f58;
        case 0x181f5cu: goto label_181f5c;
        case 0x181f60u: goto label_181f60;
        case 0x181f64u: goto label_181f64;
        case 0x181f68u: goto label_181f68;
        case 0x181f6cu: goto label_181f6c;
        case 0x181f70u: goto label_181f70;
        case 0x181f74u: goto label_181f74;
        case 0x181f78u: goto label_181f78;
        case 0x181f7cu: goto label_181f7c;
        case 0x181f80u: goto label_181f80;
        case 0x181f84u: goto label_181f84;
        case 0x181f88u: goto label_181f88;
        case 0x181f8cu: goto label_181f8c;
        case 0x181f90u: goto label_181f90;
        case 0x181f94u: goto label_181f94;
        case 0x181f98u: goto label_181f98;
        case 0x181f9cu: goto label_181f9c;
        case 0x181fa0u: goto label_181fa0;
        case 0x181fa4u: goto label_181fa4;
        case 0x181fa8u: goto label_181fa8;
        case 0x181facu: goto label_181fac;
        case 0x181fb0u: goto label_181fb0;
        case 0x181fb4u: goto label_181fb4;
        case 0x181fb8u: goto label_181fb8;
        case 0x181fbcu: goto label_181fbc;
        case 0x181fc0u: goto label_181fc0;
        case 0x181fc4u: goto label_181fc4;
        case 0x181fc8u: goto label_181fc8;
        case 0x181fccu: goto label_181fcc;
        case 0x181fd0u: goto label_181fd0;
        case 0x181fd4u: goto label_181fd4;
        case 0x181fd8u: goto label_181fd8;
        case 0x181fdcu: goto label_181fdc;
        case 0x181fe0u: goto label_181fe0;
        case 0x181fe4u: goto label_181fe4;
        case 0x181fe8u: goto label_181fe8;
        case 0x181fecu: goto label_181fec;
        case 0x181ff0u: goto label_181ff0;
        case 0x181ff4u: goto label_181ff4;
        case 0x181ff8u: goto label_181ff8;
        case 0x181ffcu: goto label_181ffc;
        case 0x182000u: goto label_182000;
        case 0x182004u: goto label_182004;
        case 0x182008u: goto label_182008;
        case 0x18200cu: goto label_18200c;
        case 0x182010u: goto label_182010;
        case 0x182014u: goto label_182014;
        case 0x182018u: goto label_182018;
        case 0x18201cu: goto label_18201c;
        case 0x182020u: goto label_182020;
        case 0x182024u: goto label_182024;
        case 0x182028u: goto label_182028;
        case 0x18202cu: goto label_18202c;
        case 0x182030u: goto label_182030;
        case 0x182034u: goto label_182034;
        case 0x182038u: goto label_182038;
        case 0x18203cu: goto label_18203c;
        case 0x182040u: goto label_182040;
        case 0x182044u: goto label_182044;
        case 0x182048u: goto label_182048;
        case 0x18204cu: goto label_18204c;
        case 0x182050u: goto label_182050;
        case 0x182054u: goto label_182054;
        case 0x182058u: goto label_182058;
        case 0x18205cu: goto label_18205c;
        case 0x182060u: goto label_182060;
        case 0x182064u: goto label_182064;
        case 0x182068u: goto label_182068;
        case 0x18206cu: goto label_18206c;
        case 0x182070u: goto label_182070;
        case 0x182074u: goto label_182074;
        case 0x182078u: goto label_182078;
        case 0x18207cu: goto label_18207c;
        case 0x182080u: goto label_182080;
        case 0x182084u: goto label_182084;
        case 0x182088u: goto label_182088;
        case 0x18208cu: goto label_18208c;
        case 0x182090u: goto label_182090;
        case 0x182094u: goto label_182094;
        case 0x182098u: goto label_182098;
        case 0x18209cu: goto label_18209c;
        case 0x1820a0u: goto label_1820a0;
        case 0x1820a4u: goto label_1820a4;
        case 0x1820a8u: goto label_1820a8;
        case 0x1820acu: goto label_1820ac;
        case 0x1820b0u: goto label_1820b0;
        case 0x1820b4u: goto label_1820b4;
        case 0x1820b8u: goto label_1820b8;
        case 0x1820bcu: goto label_1820bc;
        case 0x1820c0u: goto label_1820c0;
        case 0x1820c4u: goto label_1820c4;
        case 0x1820c8u: goto label_1820c8;
        case 0x1820ccu: goto label_1820cc;
        case 0x1820d0u: goto label_1820d0;
        case 0x1820d4u: goto label_1820d4;
        case 0x1820d8u: goto label_1820d8;
        case 0x1820dcu: goto label_1820dc;
        default: break;
    }

    ctx->pc = 0x181860u;

label_181860:
    // 0x181860: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x181860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_181864:
    // 0x181864: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x181864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
label_181868:
    // 0x181868: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x181868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_18186c:
    // 0x18186c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x18186cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
label_181870:
    // 0x181870: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x181870u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_181874:
    // 0x181874: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x181874u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_181878:
    // 0x181878: 0x9025a2f7  lbu         $a1, -0x5D09($at)
    ctx->pc = 0x181878u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943479)));
label_18187c:
    // 0x18187c: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x18187cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_181880:
    // 0x181880: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x181880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_181884:
    // 0x181884: 0x108300a7  beq         $a0, $v1, . + 4 + (0xA7 << 2)
label_181888:
    if (ctx->pc == 0x181888u) {
        ctx->pc = 0x18188Cu;
        goto label_18188c;
    }
    ctx->pc = 0x181884u;
    {
        const bool branch_taken_0x181884 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x181884) {
            ctx->pc = 0x181B24u;
            goto label_181b24;
        }
    }
    ctx->pc = 0x18188Cu;
label_18188c:
    // 0x18188c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x18188cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_181890:
    // 0x181890: 0x1083006c  beq         $a0, $v1, . + 4 + (0x6C << 2)
label_181894:
    if (ctx->pc == 0x181894u) {
        ctx->pc = 0x181898u;
        goto label_181898;
    }
    ctx->pc = 0x181890u;
    {
        const bool branch_taken_0x181890 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x181890) {
            ctx->pc = 0x181A44u;
            goto label_181a44;
        }
    }
    ctx->pc = 0x181898u;
label_181898:
    // 0x181898: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x181898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18189c:
    // 0x18189c: 0x10830031  beq         $a0, $v1, . + 4 + (0x31 << 2)
label_1818a0:
    if (ctx->pc == 0x1818A0u) {
        ctx->pc = 0x1818A4u;
        goto label_1818a4;
    }
    ctx->pc = 0x18189Cu;
    {
        const bool branch_taken_0x18189c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18189c) {
            ctx->pc = 0x181964u;
            goto label_181964;
        }
    }
    ctx->pc = 0x1818A4u;
label_1818a4:
    // 0x1818a4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_1818a8:
    if (ctx->pc == 0x1818A8u) {
        ctx->pc = 0x1818ACu;
        goto label_1818ac;
    }
    ctx->pc = 0x1818A4u;
    {
        const bool branch_taken_0x1818a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1818a4) {
            ctx->pc = 0x1818B4u;
            goto label_1818b4;
        }
    }
    ctx->pc = 0x1818ACu;
label_1818ac:
    // 0x1818ac: 0x100000c7  b           . + 4 + (0xC7 << 2)
label_1818b0:
    if (ctx->pc == 0x1818B0u) {
        ctx->pc = 0x1818B4u;
        goto label_1818b4;
    }
    ctx->pc = 0x1818ACu;
    {
        const bool branch_taken_0x1818ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1818ac) {
            ctx->pc = 0x181BCCu;
            goto label_181bcc;
        }
    }
    ctx->pc = 0x1818B4u;
label_1818b4:
    // 0x1818b4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1818b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1818b8:
    // 0x1818b8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1818b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1818bc:
    // 0x1818bc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1818bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1818c0:
    // 0x1818c0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1818c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1818c4:
    // 0x1818c4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1818c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1818c8:
    // 0x1818c8: 0x24639a90  addiu       $v1, $v1, -0x6570
    ctx->pc = 0x1818c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
label_1818cc:
    // 0x1818cc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1818ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1818d0:
    // 0x1818d0: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x1818d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_1818d4:
    // 0x1818d4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1818d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1818d8:
    // 0x1818d8: 0x2065fffc  addi        $a1, $v1, -0x4
    ctx->pc = 0x1818d8u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)4294967292, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_1818dc:
    // 0x1818dc: 0x2ca1000b  sltiu       $at, $a1, 0xB
    ctx->pc = 0x1818dcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_1818e0:
    // 0x1818e0: 0x102000ba  beqz        $at, . + 4 + (0xBA << 2)
label_1818e4:
    if (ctx->pc == 0x1818E4u) {
        ctx->pc = 0x1818E8u;
        goto label_1818e8;
    }
    ctx->pc = 0x1818E0u;
    {
        const bool branch_taken_0x1818e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1818e0) {
            ctx->pc = 0x181BCCu;
            goto label_181bcc;
        }
    }
    ctx->pc = 0x1818E8u;
label_1818e8:
    // 0x1818e8: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1818e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
label_1818ec:
    // 0x1818ec: 0x248356b0  addiu       $v1, $a0, 0x56B0
    ctx->pc = 0x1818ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 22192));
label_1818f0:
    // 0x1818f0: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x1818f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1818f4:
    // 0x1818f4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1818f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1818f8:
    // 0x1818f8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1818f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1818fc:
    // 0x1818fc: 0x600008  jr          $v1
label_181900:
    if (ctx->pc == 0x181900u) {
        ctx->pc = 0x181904u;
        goto label_181904;
    }
    ctx->pc = 0x1818FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1818FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x181904u;
label_181904:
    // 0x181904: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x181904u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181908:
    // 0x181908: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x181908u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18190c:
    // 0x18190c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x18190cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_181910:
    // 0x181910: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x181910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181914:
    // 0x181914: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x181914u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_181918:
    // 0x181918: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x181918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
label_18191c:
    // 0x18191c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x18191cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_181920:
    // 0x181920: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x181920u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_181924:
    // 0x181924: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x181924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
label_181928:
    // 0x181928: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x181928u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_18192c:
    // 0x18192c: 0x100000a7  b           . + 4 + (0xA7 << 2)
label_181930:
    if (ctx->pc == 0x181930u) {
        ctx->pc = 0x181934u;
        goto label_181934;
    }
    ctx->pc = 0x18192Cu;
    {
        const bool branch_taken_0x18192c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18192c) {
            ctx->pc = 0x181BCCu;
            goto label_181bcc;
        }
    }
    ctx->pc = 0x181934u;
label_181934:
    // 0x181934: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x181934u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181938:
    // 0x181938: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x181938u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18193c:
    // 0x18193c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x18193cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_181940:
    // 0x181940: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x181940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181944:
    // 0x181944: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x181944u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_181948:
    // 0x181948: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x181948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
label_18194c:
    // 0x18194c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x18194cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_181950:
    // 0x181950: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x181950u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_181954:
    // 0x181954: 0x306300f7  andi        $v1, $v1, 0xF7
    ctx->pc = 0x181954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)247);
label_181958:
    // 0x181958: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x181958u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_18195c:
    // 0x18195c: 0x1000009b  b           . + 4 + (0x9B << 2)
label_181960:
    if (ctx->pc == 0x181960u) {
        ctx->pc = 0x181964u;
        goto label_181964;
    }
    ctx->pc = 0x18195Cu;
    {
        const bool branch_taken_0x18195c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18195c) {
            ctx->pc = 0x181BCCu;
            goto label_181bcc;
        }
    }
    ctx->pc = 0x181964u;
label_181964:
    // 0x181964: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x181964u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181968:
    // 0x181968: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181968u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18196c:
    // 0x18196c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x18196cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_181970:
    // 0x181970: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x181970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181974:
    // 0x181974: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x181974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_181978:
    // 0x181978: 0x24709a90  addiu       $s0, $v1, -0x6570
    ctx->pc = 0x181978u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
label_18197c:
    // 0x18197c: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x18197cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_181980:
    // 0x181980: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x181980u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_181984:
    // 0x181984: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x181984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_181988:
    // 0x181988: 0x2065fffc  addi        $a1, $v1, -0x4
    ctx->pc = 0x181988u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)4294967292, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_18198c:
    // 0x18198c: 0x2ca1000b  sltiu       $at, $a1, 0xB
    ctx->pc = 0x18198cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_181990:
    // 0x181990: 0x1020008e  beqz        $at, . + 4 + (0x8E << 2)
label_181994:
    if (ctx->pc == 0x181994u) {
        ctx->pc = 0x181998u;
        goto label_181998;
    }
    ctx->pc = 0x181990u;
    {
        const bool branch_taken_0x181990 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x181990) {
            ctx->pc = 0x181BCCu;
            goto label_181bcc;
        }
    }
    ctx->pc = 0x181998u;
label_181998:
    // 0x181998: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x181998u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_18199c:
    // 0x18199c: 0x24645680  addiu       $a0, $v1, 0x5680
    ctx->pc = 0x18199cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 22144));
label_1819a0:
    // 0x1819a0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1819a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1819a4:
    // 0x1819a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1819a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1819a8:
    // 0x1819a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1819a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1819ac:
    // 0x1819ac: 0x800008  jr          $a0
label_1819b0:
    if (ctx->pc == 0x1819B0u) {
        ctx->pc = 0x1819B4u;
        goto label_1819b4;
    }
    ctx->pc = 0x1819ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1819ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1819B4u;
label_1819b4:
    // 0x1819b4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1819b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1819b8:
    // 0x1819b8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1819b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1819bc:
    // 0x1819bc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1819bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1819c0:
    // 0x1819c0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1819c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1819c4:
    // 0x1819c4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1819c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1819c8:
    // 0x1819c8: 0x24639a90  addiu       $v1, $v1, -0x6570
    ctx->pc = 0x1819c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
label_1819cc:
    // 0x1819cc: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1819ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1819d0:
    // 0x1819d0: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x1819d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_1819d4:
    // 0x1819d4: 0x34830008  ori         $v1, $a0, 0x8
    ctx->pc = 0x1819d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
label_1819d8:
    // 0x1819d8: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x1819d8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
label_1819dc:
    // 0x1819dc: 0x1000007b  b           . + 4 + (0x7B << 2)
label_1819e0:
    if (ctx->pc == 0x1819E0u) {
        ctx->pc = 0x1819E4u;
        goto label_1819e4;
    }
    ctx->pc = 0x1819DCu;
    {
        const bool branch_taken_0x1819dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1819dc) {
            ctx->pc = 0x181BCCu;
            goto label_181bcc;
        }
    }
    ctx->pc = 0x1819E4u;
label_1819e4:
    // 0x1819e4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1819e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1819e8:
    // 0x1819e8: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1819e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1819ec:
    // 0x1819ec: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x1819ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_1819f0:
    // 0x1819f0: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x1819f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_1819f4:
    // 0x1819f4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1819f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1819f8:
    // 0x1819f8: 0x24659a90  addiu       $a1, $v1, -0x6570
    ctx->pc = 0x1819f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
label_1819fc:
    // 0x1819fc: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1819fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_181a00:
    // 0x181a00: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x181a00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_181a04:
    // 0x181a04: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x181a04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
label_181a08:
    // 0x181a08: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x181a08u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_181a0c:
    // 0x181a0c: 0x1000006f  b           . + 4 + (0x6F << 2)
label_181a10:
    if (ctx->pc == 0x181A10u) {
        ctx->pc = 0x181A14u;
        goto label_181a14;
    }
    ctx->pc = 0x181A0Cu;
    {
        const bool branch_taken_0x181a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181a0c) {
            ctx->pc = 0x181BCCu;
            goto label_181bcc;
        }
    }
    ctx->pc = 0x181A14u;
label_181a14:
    // 0x181a14: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x181a14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181a18:
    // 0x181a18: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181a18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181a1c:
    // 0x181a1c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x181a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_181a20:
    // 0x181a20: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x181a20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181a24:
    // 0x181a24: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x181a24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_181a28:
    // 0x181a28: 0x24639a90  addiu       $v1, $v1, -0x6570
    ctx->pc = 0x181a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
label_181a2c:
    // 0x181a2c: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x181a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_181a30:
    // 0x181a30: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x181a30u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_181a34:
    // 0x181a34: 0x308300f7  andi        $v1, $a0, 0xF7
    ctx->pc = 0x181a34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)247);
label_181a38:
    // 0x181a38: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x181a38u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
label_181a3c:
    // 0x181a3c: 0x10000063  b           . + 4 + (0x63 << 2)
label_181a40:
    if (ctx->pc == 0x181A40u) {
        ctx->pc = 0x181A44u;
        goto label_181a44;
    }
    ctx->pc = 0x181A3Cu;
    {
        const bool branch_taken_0x181a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181a3c) {
            ctx->pc = 0x181BCCu;
            goto label_181bcc;
        }
    }
    ctx->pc = 0x181A44u;
label_181a44:
    // 0x181a44: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x181a44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181a48:
    // 0x181a48: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x181a48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181a4c:
    // 0x181a4c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x181a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_181a50:
    // 0x181a50: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x181a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_181a54:
    // 0x181a54: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x181a54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_181a58:
    // 0x181a58: 0x24649a90  addiu       $a0, $v1, -0x6570
    ctx->pc = 0x181a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
label_181a5c:
    // 0x181a5c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x181a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_181a60:
    // 0x181a60: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x181a60u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_181a64:
    // 0x181a64: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x181a64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_181a68:
    // 0x181a68: 0x2063fffc  addi        $v1, $v1, -0x4
    ctx->pc = 0x181a68u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)4294967292, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 3, (int32_t)tmp); }
label_181a6c:
    // 0x181a6c: 0x2c61000b  sltiu       $at, $v1, 0xB
    ctx->pc = 0x181a6cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_181a70:
    // 0x181a70: 0x10200056  beqz        $at, . + 4 + (0x56 << 2)
label_181a74:
    if (ctx->pc == 0x181A74u) {
        ctx->pc = 0x181A78u;
        goto label_181a78;
    }
    ctx->pc = 0x181A70u;
    {
        const bool branch_taken_0x181a70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x181a70) {
            ctx->pc = 0x181BCCu;
            goto label_181bcc;
        }
    }
    ctx->pc = 0x181A78u;
label_181a78:
    // 0x181a78: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x181a78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
label_181a7c:
    // 0x181a7c: 0x24a45650  addiu       $a0, $a1, 0x5650
    ctx->pc = 0x181a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 22096));
label_181a80:
    // 0x181a80: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x181a80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_181a84:
    // 0x181a84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x181a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181a88:
    // 0x181a88: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x181a88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_181a8c:
    // 0x181a8c: 0x800008  jr          $a0
label_181a90:
    if (ctx->pc == 0x181A90u) {
        ctx->pc = 0x181A94u;
        goto label_181a94;
    }
    ctx->pc = 0x181A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181A8Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x181A94u;
label_181a94:
    // 0x181a94: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x181a94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181a98:
    // 0x181a98: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x181a98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181a9c:
    // 0x181a9c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x181a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_181aa0:
    // 0x181aa0: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x181aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_181aa4:
    // 0x181aa4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x181aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_181aa8:
    // 0x181aa8: 0x24639a90  addiu       $v1, $v1, -0x6570
    ctx->pc = 0x181aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
label_181aac:
    // 0x181aac: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x181aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181ab0:
    // 0x181ab0: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x181ab0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_181ab4:
    // 0x181ab4: 0x34830008  ori         $v1, $a0, 0x8
    ctx->pc = 0x181ab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
label_181ab8:
    // 0x181ab8: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x181ab8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
label_181abc:
    // 0x181abc: 0x10000043  b           . + 4 + (0x43 << 2)
label_181ac0:
    if (ctx->pc == 0x181AC0u) {
        ctx->pc = 0x181AC4u;
        goto label_181ac4;
    }
    ctx->pc = 0x181ABCu;
    {
        const bool branch_taken_0x181abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181abc) {
            ctx->pc = 0x181BCCu;
            goto label_181bcc;
        }
    }
    ctx->pc = 0x181AC4u;
label_181ac4:
    // 0x181ac4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x181ac4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181ac8:
    // 0x181ac8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181ac8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181acc:
    // 0x181acc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x181accu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_181ad0:
    // 0x181ad0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x181ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181ad4:
    // 0x181ad4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x181ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_181ad8:
    // 0x181ad8: 0x24639a90  addiu       $v1, $v1, -0x6570
    ctx->pc = 0x181ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
label_181adc:
    // 0x181adc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x181adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181ae0:
    // 0x181ae0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x181ae0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_181ae4:
    // 0x181ae4: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x181ae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
label_181ae8:
    // 0x181ae8: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x181ae8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_181aec:
    // 0x181aec: 0x10000037  b           . + 4 + (0x37 << 2)
label_181af0:
    if (ctx->pc == 0x181AF0u) {
        ctx->pc = 0x181AF4u;
        goto label_181af4;
    }
    ctx->pc = 0x181AECu;
    {
        const bool branch_taken_0x181aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181aec) {
            ctx->pc = 0x181BCCu;
            goto label_181bcc;
        }
    }
    ctx->pc = 0x181AF4u;
label_181af4:
    // 0x181af4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x181af4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181af8:
    // 0x181af8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x181af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181afc:
    // 0x181afc: 0x38080  sll         $s0, $v1, 2
    ctx->pc = 0x181afcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_181b00:
    // 0x181b00: 0x2032821  addu        $a1, $s0, $v1
    ctx->pc = 0x181b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_181b04:
    // 0x181b04: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x181b04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_181b08:
    // 0x181b08: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x181b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
label_181b0c:
    // 0x181b0c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x181b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_181b10:
    // 0x181b10: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x181b10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_181b14:
    // 0x181b14: 0x306300f7  andi        $v1, $v1, 0xF7
    ctx->pc = 0x181b14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)247);
label_181b18:
    // 0x181b18: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x181b18u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_181b1c:
    // 0x181b1c: 0x1000002b  b           . + 4 + (0x2B << 2)
label_181b20:
    if (ctx->pc == 0x181B20u) {
        ctx->pc = 0x181B24u;
        goto label_181b24;
    }
    ctx->pc = 0x181B1Cu;
    {
        const bool branch_taken_0x181b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181b1c) {
            ctx->pc = 0x181BCCu;
            goto label_181bcc;
        }
    }
    ctx->pc = 0x181B24u;
label_181b24:
    // 0x181b24: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x181b24u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181b28:
    // 0x181b28: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x181b28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_181b2c:
    // 0x181b2c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x181b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_181b30:
    // 0x181b30: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x181b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181b34:
    // 0x181b34: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x181b34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_181b38:
    // 0x181b38: 0x24639a90  addiu       $v1, $v1, -0x6570
    ctx->pc = 0x181b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
label_181b3c:
    // 0x181b3c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x181b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181b40:
    // 0x181b40: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x181b40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_181b44:
    // 0x181b44: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181b44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181b48:
    // 0x181b48: 0x2085fffc  addi        $a1, $a0, -0x4
    ctx->pc = 0x181b48u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 4), (int32_t)4294967292, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_181b4c:
    // 0x181b4c: 0x2ca1000b  sltiu       $at, $a1, 0xB
    ctx->pc = 0x181b4cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_181b50:
    // 0x181b50: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
label_181b54:
    if (ctx->pc == 0x181B54u) {
        ctx->pc = 0x181B58u;
        goto label_181b58;
    }
    ctx->pc = 0x181B50u;
    {
        const bool branch_taken_0x181b50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x181b50) {
            ctx->pc = 0x181BCCu;
            goto label_181bcc;
        }
    }
    ctx->pc = 0x181B58u;
label_181b58:
    // 0x181b58: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x181b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_181b5c:
    // 0x181b5c: 0x24645620  addiu       $a0, $v1, 0x5620
    ctx->pc = 0x181b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 22048));
label_181b60:
    // 0x181b60: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x181b60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_181b64:
    // 0x181b64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x181b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181b68:
    // 0x181b68: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x181b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_181b6c:
    // 0x181b6c: 0x600008  jr          $v1
label_181b70:
    if (ctx->pc == 0x181B70u) {
        ctx->pc = 0x181B74u;
        goto label_181b74;
    }
    ctx->pc = 0x181B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181B6Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x181B74u;
label_181b74:
    // 0x181b74: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x181b74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181b78:
    // 0x181b78: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181b78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181b7c:
    // 0x181b7c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x181b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_181b80:
    // 0x181b80: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x181b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181b84:
    // 0x181b84: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x181b84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_181b88:
    // 0x181b88: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x181b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
label_181b8c:
    // 0x181b8c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x181b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_181b90:
    // 0x181b90: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x181b90u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_181b94:
    // 0x181b94: 0x34a40008  ori         $a0, $a1, 0x8
    ctx->pc = 0x181b94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8);
label_181b98:
    // 0x181b98: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x181b98u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_181b9c:
    // 0x181b9c: 0x1000000b  b           . + 4 + (0xB << 2)
label_181ba0:
    if (ctx->pc == 0x181BA0u) {
        ctx->pc = 0x181BA4u;
        goto label_181ba4;
    }
    ctx->pc = 0x181B9Cu;
    {
        const bool branch_taken_0x181b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181b9c) {
            ctx->pc = 0x181BCCu;
            goto label_181bcc;
        }
    }
    ctx->pc = 0x181BA4u;
label_181ba4:
    // 0x181ba4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x181ba4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181ba8:
    // 0x181ba8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x181ba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181bac:
    // 0x181bac: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x181bacu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_181bb0:
    // 0x181bb0: 0xc32821  addu        $a1, $a2, $v1
    ctx->pc = 0x181bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_181bb4:
    // 0x181bb4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x181bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_181bb8:
    // 0x181bb8: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x181bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
label_181bbc:
    // 0x181bbc: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x181bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_181bc0:
    // 0x181bc0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x181bc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_181bc4:
    // 0x181bc4: 0x306300f7  andi        $v1, $v1, 0xF7
    ctx->pc = 0x181bc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)247);
label_181bc8:
    // 0x181bc8: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x181bc8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_181bcc:
    // 0x181bcc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x181bccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181bd0:
    // 0x181bd0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181bd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181bd4:
    // 0x181bd4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x181bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_181bd8:
    // 0x181bd8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x181bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181bdc:
    // 0x181bdc: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x181bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
label_181be0:
    // 0x181be0: 0x24c39a90  addiu       $v1, $a2, -0x6570
    ctx->pc = 0x181be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941328));
label_181be4:
    // 0x181be4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x181be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181be8:
    // 0x181be8: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x181be8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_181bec:
    // 0x181bec: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x181becu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181bf0:
    // 0x181bf0: 0x30a40008  andi        $a0, $a1, 0x8
    ctx->pc = 0x181bf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8);
label_181bf4:
    // 0x181bf4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x181bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_181bf8:
    // 0x181bf8: 0x14830131  bne         $a0, $v1, . + 4 + (0x131 << 2)
label_181bfc:
    if (ctx->pc == 0x181BFCu) {
        ctx->pc = 0x181C00u;
        goto label_181c00;
    }
    ctx->pc = 0x181BF8u;
    {
        const bool branch_taken_0x181bf8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x181bf8) {
            ctx->pc = 0x1820C0u;
            goto label_1820c0;
        }
    }
    ctx->pc = 0x181C00u;
label_181c00:
    // 0x181c00: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x181c00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181c04:
    // 0x181c04: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181c04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181c08:
    // 0x181c08: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x181c08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_181c0c:
    // 0x181c0c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x181c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181c10:
    // 0x181c10: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x181c10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_181c14:
    // 0x181c14: 0x24669a90  addiu       $a2, $v1, -0x6570
    ctx->pc = 0x181c14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
label_181c18:
    // 0x181c18: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x181c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_181c1c:
    // 0x181c1c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x181c1cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_181c20:
    // 0x181c20: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x181c20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_181c24:
    // 0x181c24: 0x30640010  andi        $a0, $v1, 0x10
    ctx->pc = 0x181c24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_181c28:
    // 0x181c28: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x181c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_181c2c:
    // 0x181c2c: 0x148300b8  bne         $a0, $v1, . + 4 + (0xB8 << 2)
label_181c30:
    if (ctx->pc == 0x181C30u) {
        ctx->pc = 0x181C34u;
        goto label_181c34;
    }
    ctx->pc = 0x181C2Cu;
    {
        const bool branch_taken_0x181c2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x181c2c) {
            ctx->pc = 0x181F10u;
            goto label_181f10;
        }
    }
    ctx->pc = 0x181C34u;
label_181c34:
    // 0x181c34: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x181c34u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_181c38:
    // 0x181c38: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x181c38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_181c3c:
    // 0x181c3c: 0xc05237c  jal         func_148DF0
label_181c40:
    if (ctx->pc == 0x181C40u) {
        ctx->pc = 0x181C44u;
        goto label_181c44;
    }
    ctx->pc = 0x181C3Cu;
    SET_GPR_U32(ctx, 31, 0x181C44u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x181C3Cu, 0x181C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181C44u;
label_181c44:
    // 0x181c44: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x181c44u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_181c48:
    // 0x181c48: 0x2c610028  sltiu       $at, $v1, 0x28
    ctx->pc = 0x181c48u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0);
label_181c4c:
    // 0x181c4c: 0x102000a4  beqz        $at, . + 4 + (0xA4 << 2)
label_181c50:
    if (ctx->pc == 0x181C50u) {
        ctx->pc = 0x181C54u;
        goto label_181c54;
    }
    ctx->pc = 0x181C4Cu;
    {
        const bool branch_taken_0x181c4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x181c4c) {
            ctx->pc = 0x181EE0u;
            goto label_181ee0;
        }
    }
    ctx->pc = 0x181C54u;
label_181c54:
    // 0x181c54: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x181c54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181c58:
    // 0x181c58: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181c58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181c5c:
    // 0x181c5c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x181c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_181c60:
    // 0x181c60: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x181c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181c64:
    // 0x181c64: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x181c64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_181c68:
    // 0x181c68: 0x24649a90  addiu       $a0, $v1, -0x6570
    ctx->pc = 0x181c68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
label_181c6c:
    // 0x181c6c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x181c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_181c70:
    // 0x181c70: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x181c70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_181c74:
    // 0x181c74: 0x306400ef  andi        $a0, $v1, 0xEF
    ctx->pc = 0x181c74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)239);
label_181c78:
    // 0x181c78: 0xa0a40000  sb          $a0, 0x0($a1)
    ctx->pc = 0x181c78u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
label_181c7c:
    // 0x181c7c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x181c7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181c80:
    // 0x181c80: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x181c80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181c84:
    // 0x181c84: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x181c84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_181c88:
    // 0x181c88: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x181c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_181c8c:
    // 0x181c8c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x181c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_181c90:
    // 0x181c90: 0x24429a90  addiu       $v0, $v0, -0x6570
    ctx->pc = 0x181c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941328));
label_181c94:
    // 0x181c94: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x181c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_181c98:
    // 0x181c98: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x181c98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_181c9c:
    // 0x181c9c: 0x304200df  andi        $v0, $v0, 0xDF
    ctx->pc = 0x181c9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)223);
label_181ca0:
    // 0x181ca0: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x181ca0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_181ca4:
    // 0x181ca4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x181ca4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181ca8:
    // 0x181ca8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x181ca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_181cac:
    // 0x181cac: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x181cacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_181cb0:
    // 0x181cb0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x181cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_181cb4:
    // 0x181cb4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x181cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_181cb8:
    // 0x181cb8: 0x24429a90  addiu       $v0, $v0, -0x6570
    ctx->pc = 0x181cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941328));
label_181cbc:
    // 0x181cbc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x181cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_181cc0:
    // 0x181cc0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x181cc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_181cc4:
    // 0x181cc4: 0x304200bf  andi        $v0, $v0, 0xBF
    ctx->pc = 0x181cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)191);
label_181cc8:
    // 0x181cc8: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x181cc8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_181ccc:
    // 0x181ccc: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x181cccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181cd0:
    // 0x181cd0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x181cd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_181cd4:
    // 0x181cd4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x181cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_181cd8:
    // 0x181cd8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x181cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_181cdc:
    // 0x181cdc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x181cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_181ce0:
    // 0x181ce0: 0x24429a90  addiu       $v0, $v0, -0x6570
    ctx->pc = 0x181ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941328));
label_181ce4:
    // 0x181ce4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x181ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_181ce8:
    // 0x181ce8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x181ce8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_181cec:
    // 0x181cec: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x181cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
label_181cf0:
    // 0x181cf0: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x181cf0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_181cf4:
    // 0x181cf4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x181cf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181cf8:
    // 0x181cf8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x181cf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_181cfc:
    // 0x181cfc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x181cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_181d00:
    // 0x181d00: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x181d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_181d04:
    // 0x181d04: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x181d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_181d08:
    // 0x181d08: 0x24429a90  addiu       $v0, $v0, -0x6570
    ctx->pc = 0x181d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941328));
label_181d0c:
    // 0x181d0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x181d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_181d10:
    // 0x181d10: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x181d10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_181d14:
    // 0x181d14: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x181d14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_181d18:
    // 0x181d18: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x181d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_181d1c:
    // 0x181d1c: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
label_181d20:
    if (ctx->pc == 0x181D20u) {
        ctx->pc = 0x181D24u;
        goto label_181d24;
    }
    ctx->pc = 0x181D1Cu;
    {
        const bool branch_taken_0x181d1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x181d1c) {
            ctx->pc = 0x181DF4u;
            goto label_181df4;
        }
    }
    ctx->pc = 0x181D24u;
label_181d24:
    // 0x181d24: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x181d24u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_181d28:
    // 0x181d28: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x181d28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_181d2c:
    // 0x181d2c: 0xc05237c  jal         func_148DF0
label_181d30:
    if (ctx->pc == 0x181D30u) {
        ctx->pc = 0x181D34u;
        goto label_181d34;
    }
    ctx->pc = 0x181D2Cu;
    SET_GPR_U32(ctx, 31, 0x181D34u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x181D2Cu, 0x181D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181D34u;
label_181d34:
    // 0x181d34: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x181d34u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_181d38:
    // 0x181d38: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x181d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_181d3c:
    // 0x181d3c: 0x1083002d  beq         $a0, $v1, . + 4 + (0x2D << 2)
label_181d40:
    if (ctx->pc == 0x181D40u) {
        ctx->pc = 0x181D44u;
        goto label_181d44;
    }
    ctx->pc = 0x181D3Cu;
    {
        const bool branch_taken_0x181d3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x181d3c) {
            ctx->pc = 0x181DF4u;
            goto label_181df4;
        }
    }
    ctx->pc = 0x181D44u;
label_181d44:
    // 0x181d44: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x181d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_181d48:
    // 0x181d48: 0x10830020  beq         $a0, $v1, . + 4 + (0x20 << 2)
label_181d4c:
    if (ctx->pc == 0x181D4Cu) {
        ctx->pc = 0x181D50u;
        goto label_181d50;
    }
    ctx->pc = 0x181D48u;
    {
        const bool branch_taken_0x181d48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x181d48) {
            ctx->pc = 0x181DCCu;
            goto label_181dcc;
        }
    }
    ctx->pc = 0x181D50u;
label_181d50:
    // 0x181d50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x181d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_181d54:
    // 0x181d54: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
label_181d58:
    if (ctx->pc == 0x181D58u) {
        ctx->pc = 0x181D5Cu;
        goto label_181d5c;
    }
    ctx->pc = 0x181D54u;
    {
        const bool branch_taken_0x181d54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x181d54) {
            ctx->pc = 0x181D9Cu;
            goto label_181d9c;
        }
    }
    ctx->pc = 0x181D5Cu;
label_181d5c:
    // 0x181d5c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_181d60:
    if (ctx->pc == 0x181D60u) {
        ctx->pc = 0x181D64u;
        goto label_181d64;
    }
    ctx->pc = 0x181D5Cu;
    {
        const bool branch_taken_0x181d5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x181d5c) {
            ctx->pc = 0x181D6Cu;
            goto label_181d6c;
        }
    }
    ctx->pc = 0x181D64u;
label_181d64:
    // 0x181d64: 0x10000023  b           . + 4 + (0x23 << 2)
label_181d68:
    if (ctx->pc == 0x181D68u) {
        ctx->pc = 0x181D6Cu;
        goto label_181d6c;
    }
    ctx->pc = 0x181D64u;
    {
        const bool branch_taken_0x181d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181d64) {
            ctx->pc = 0x181DF4u;
            goto label_181df4;
        }
    }
    ctx->pc = 0x181D6Cu;
label_181d6c:
    // 0x181d6c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x181d6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181d70:
    // 0x181d70: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181d70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181d74:
    // 0x181d74: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x181d74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_181d78:
    // 0x181d78: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x181d78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181d7c:
    // 0x181d7c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x181d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_181d80:
    // 0x181d80: 0x24639a90  addiu       $v1, $v1, -0x6570
    ctx->pc = 0x181d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
label_181d84:
    // 0x181d84: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x181d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181d88:
    // 0x181d88: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x181d88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_181d8c:
    // 0x181d8c: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x181d8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
label_181d90:
    // 0x181d90: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x181d90u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_181d94:
    // 0x181d94: 0x10000017  b           . + 4 + (0x17 << 2)
label_181d98:
    if (ctx->pc == 0x181D98u) {
        ctx->pc = 0x181D9Cu;
        goto label_181d9c;
    }
    ctx->pc = 0x181D94u;
    {
        const bool branch_taken_0x181d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181d94) {
            ctx->pc = 0x181DF4u;
            goto label_181df4;
        }
    }
    ctx->pc = 0x181D9Cu;
label_181d9c:
    // 0x181d9c: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x181d9cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181da0:
    // 0x181da0: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x181da0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_181da4:
    // 0x181da4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x181da4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_181da8:
    // 0x181da8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x181da8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181dac:
    // 0x181dac: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x181dacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_181db0:
    // 0x181db0: 0x24639a90  addiu       $v1, $v1, -0x6570
    ctx->pc = 0x181db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
label_181db4:
    // 0x181db4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x181db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181db8:
    // 0x181db8: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x181db8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_181dbc:
    // 0x181dbc: 0x34830040  ori         $v1, $a0, 0x40
    ctx->pc = 0x181dbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_181dc0:
    // 0x181dc0: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x181dc0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
label_181dc4:
    // 0x181dc4: 0x1000000b  b           . + 4 + (0xB << 2)
label_181dc8:
    if (ctx->pc == 0x181DC8u) {
        ctx->pc = 0x181DCCu;
        goto label_181dcc;
    }
    ctx->pc = 0x181DC4u;
    {
        const bool branch_taken_0x181dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181dc4) {
            ctx->pc = 0x181DF4u;
            goto label_181df4;
        }
    }
    ctx->pc = 0x181DCCu;
label_181dcc:
    // 0x181dcc: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x181dccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181dd0:
    // 0x181dd0: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x181dd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_181dd4:
    // 0x181dd4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x181dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_181dd8:
    // 0x181dd8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x181dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181ddc:
    // 0x181ddc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x181ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_181de0:
    // 0x181de0: 0x24639a90  addiu       $v1, $v1, -0x6570
    ctx->pc = 0x181de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
label_181de4:
    // 0x181de4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x181de4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181de8:
    // 0x181de8: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x181de8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_181dec:
    // 0x181dec: 0x34830080  ori         $v1, $a0, 0x80
    ctx->pc = 0x181decu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)128);
label_181df0:
    // 0x181df0: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x181df0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
label_181df4:
    // 0x181df4: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x181df4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181df8:
    // 0x181df8: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x181df8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_181dfc:
    // 0x181dfc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x181dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_181e00:
    // 0x181e00: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x181e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181e04:
    // 0x181e04: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x181e04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_181e08:
    // 0x181e08: 0x24639a90  addiu       $v1, $v1, -0x6570
    ctx->pc = 0x181e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
label_181e0c:
    // 0x181e0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x181e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181e10:
    // 0x181e10: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x181e10u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_181e14:
    // 0x181e14: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x181e14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_181e18:
    // 0x181e18: 0x2464fffc  addiu       $a0, $v1, -0x4
    ctx->pc = 0x181e18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_181e1c:
    // 0x181e1c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x181e1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_181e20:
    // 0x181e20: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x181e20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181e24:
    // 0x181e24: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x181e24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181e28:
    // 0x181e28: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181e28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181e2c:
    // 0x181e2c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x181e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_181e30:
    // 0x181e30: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x181e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181e34:
    // 0x181e34: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x181e34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_181e38:
    // 0x181e38: 0x24649a90  addiu       $a0, $v1, -0x6570
    ctx->pc = 0x181e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
label_181e3c:
    // 0x181e3c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x181e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_181e40:
    // 0x181e40: 0xa0600002  sb          $zero, 0x2($v1)
    ctx->pc = 0x181e40u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 0));
label_181e44:
    // 0x181e44: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x181e44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_181e48:
    // 0x181e48: 0x9023a2f7  lbu         $v1, -0x5D09($at)
    ctx->pc = 0x181e48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943479)));
label_181e4c:
    // 0x181e4c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181e4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181e50:
    // 0x181e50: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x181e50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_181e54:
    // 0x181e54: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x181e54u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181e58:
    // 0x181e58: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x181e58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_181e5c:
    // 0x181e5c: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x181e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181e60:
    // 0x181e60: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x181e60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
label_181e64:
    // 0x181e64: 0x24633db0  addiu       $v1, $v1, 0x3DB0
    ctx->pc = 0x181e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15792));
label_181e68:
    // 0x181e68: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x181e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181e6c:
    // 0x181e6c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x181e6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_181e70:
    // 0x181e70: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x181e70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_181e74:
    // 0x181e74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x181e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181e78:
    // 0x181e78: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x181e78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_181e7c:
    // 0x181e7c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x181e7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181e80:
    // 0x181e80: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181e80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181e84:
    // 0x181e84: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x181e84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_181e88:
    // 0x181e88: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x181e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181e8c:
    // 0x181e8c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x181e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_181e90:
    // 0x181e90: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x181e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
label_181e94:
    // 0x181e94: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x181e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_181e98:
    // 0x181e98: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x181e98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_181e9c:
    // 0x181e9c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181e9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181ea0:
    // 0x181ea0: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x181ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_181ea4:
    // 0x181ea4: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x181ea4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_181ea8:
    // 0x181ea8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x181ea8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181eac:
    // 0x181eac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x181eacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181eb0:
    // 0x181eb0: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x181eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_181eb4:
    // 0x181eb4: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x181eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_181eb8:
    // 0x181eb8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x181eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_181ebc:
    // 0x181ebc: 0x24639a90  addiu       $v1, $v1, -0x6570
    ctx->pc = 0x181ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
label_181ec0:
    // 0x181ec0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x181ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181ec4:
    // 0x181ec4: 0xa0660003  sb          $a2, 0x3($v1)
    ctx->pc = 0x181ec4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 6));
label_181ec8:
    // 0x181ec8: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x181ec8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181ecc:
    // 0x181ecc: 0xc060838  jal         func_1820E0
label_181ed0:
    if (ctx->pc == 0x181ED0u) {
        ctx->pc = 0x181ED4u;
        goto label_181ed4;
    }
    ctx->pc = 0x181ECCu;
    SET_GPR_U32(ctx, 31, 0x181ED4u);
    ctx->pc = 0x1820E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1820E0u, 0x181ECCu, 0x181ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181ED4u;
label_181ed4:
    // 0x181ed4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x181ed4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_181ed8:
    // 0x181ed8: 0x1000000b  b           . + 4 + (0xB << 2)
label_181edc:
    if (ctx->pc == 0x181EDCu) {
        ctx->pc = 0x181EE0u;
        goto label_181ee0;
    }
    ctx->pc = 0x181ED8u;
    {
        const bool branch_taken_0x181ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181ed8) {
            ctx->pc = 0x181F08u;
            goto label_181f08;
        }
    }
    ctx->pc = 0x181EE0u;
label_181ee0:
    // 0x181ee0: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x181ee0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181ee4:
    // 0x181ee4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181ee4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181ee8:
    // 0x181ee8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x181ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_181eec:
    // 0x181eec: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x181eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181ef0:
    // 0x181ef0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x181ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_181ef4:
    // 0x181ef4: 0x24639a90  addiu       $v1, $v1, -0x6570
    ctx->pc = 0x181ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
label_181ef8:
    // 0x181ef8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x181ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181efc:
    // 0x181efc: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x181efcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_181f00:
    // 0x181f00: 0x308300f7  andi        $v1, $a0, 0xF7
    ctx->pc = 0x181f00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)247);
label_181f04:
    // 0x181f04: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x181f04u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
label_181f08:
    // 0x181f08: 0x1000006d  b           . + 4 + (0x6D << 2)
label_181f0c:
    if (ctx->pc == 0x181F0Cu) {
        ctx->pc = 0x181F10u;
        goto label_181f10;
    }
    ctx->pc = 0x181F08u;
    {
        const bool branch_taken_0x181f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181f08) {
            ctx->pc = 0x1820C0u;
            goto label_1820c0;
        }
    }
    ctx->pc = 0x181F10u;
label_181f10:
    // 0x181f10: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x181f10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181f14:
    // 0x181f14: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181f14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181f18:
    // 0x181f18: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x181f18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_181f1c:
    // 0x181f1c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x181f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181f20:
    // 0x181f20: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x181f20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_181f24:
    // 0x181f24: 0x24649a90  addiu       $a0, $v1, -0x6570
    ctx->pc = 0x181f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
label_181f28:
    // 0x181f28: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x181f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_181f2c:
    // 0x181f2c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x181f2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_181f30:
    // 0x181f30: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x181f30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181f34:
    // 0x181f34: 0x30a40002  andi        $a0, $a1, 0x2
    ctx->pc = 0x181f34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
label_181f38:
    // 0x181f38: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x181f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_181f3c:
    // 0x181f3c: 0x10830060  beq         $a0, $v1, . + 4 + (0x60 << 2)
label_181f40:
    if (ctx->pc == 0x181F40u) {
        ctx->pc = 0x181F44u;
        goto label_181f44;
    }
    ctx->pc = 0x181F3Cu;
    {
        const bool branch_taken_0x181f3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x181f3c) {
            ctx->pc = 0x1820C0u;
            goto label_1820c0;
        }
    }
    ctx->pc = 0x181F44u;
label_181f44:
    // 0x181f44: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x181f44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181f48:
    // 0x181f48: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181f48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181f4c:
    // 0x181f4c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x181f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_181f50:
    // 0x181f50: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x181f50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181f54:
    // 0x181f54: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x181f54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_181f58:
    // 0x181f58: 0x24639a90  addiu       $v1, $v1, -0x6570
    ctx->pc = 0x181f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
label_181f5c:
    // 0x181f5c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x181f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181f60:
    // 0x181f60: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x181f60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_181f64:
    // 0x181f64: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x181f64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181f68:
    // 0x181f68: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x181f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_181f6c:
    // 0x181f6c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x181f6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181f70:
    // 0x181f70: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x181f70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181f74:
    // 0x181f74: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x181f74u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181f78:
    // 0x181f78: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x181f78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_181f7c:
    // 0x181f7c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x181f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_181f80:
    // 0x181f80: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x181f80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181f84:
    // 0x181f84: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x181f84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_181f88:
    // 0x181f88: 0x24639a90  addiu       $v1, $v1, -0x6570
    ctx->pc = 0x181f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
label_181f8c:
    // 0x181f8c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x181f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181f90:
    // 0x181f90: 0x90a40003  lbu         $a0, 0x3($a1)
    ctx->pc = 0x181f90u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
label_181f94:
    // 0x181f94: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x181f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_181f98:
    // 0x181f98: 0xa0a30003  sb          $v1, 0x3($a1)
    ctx->pc = 0x181f98u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 3));
label_181f9c:
    // 0x181f9c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181f9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181fa0:
    // 0x181fa0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x181fa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_181fa4:
    // 0x181fa4: 0x14600046  bnez        $v1, . + 4 + (0x46 << 2)
label_181fa8:
    if (ctx->pc == 0x181FA8u) {
        ctx->pc = 0x181FACu;
        goto label_181fac;
    }
    ctx->pc = 0x181FA4u;
    {
        const bool branch_taken_0x181fa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181fa4) {
            ctx->pc = 0x1820C0u;
            goto label_1820c0;
        }
    }
    ctx->pc = 0x181FACu;
label_181fac:
    // 0x181fac: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x181facu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_181fb0:
    // 0x181fb0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x181fb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181fb4:
    // 0x181fb4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x181fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_181fb8:
    // 0x181fb8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x181fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181fbc:
    // 0x181fbc: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x181fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_181fc0:
    // 0x181fc0: 0x24a39a90  addiu       $v1, $a1, -0x6570
    ctx->pc = 0x181fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
label_181fc4:
    // 0x181fc4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x181fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181fc8:
    // 0x181fc8: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x181fc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_181fcc:
    // 0x181fcc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x181fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_181fd0:
    // 0x181fd0: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x181fd0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
label_181fd4:
    // 0x181fd4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x181fd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_181fd8:
    // 0x181fd8: 0x9023a2f7  lbu         $v1, -0x5D09($at)
    ctx->pc = 0x181fd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943479)));
label_181fdc:
    // 0x181fdc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x181fdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_181fe0:
    // 0x181fe0: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x181fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_181fe4:
    // 0x181fe4: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x181fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_181fe8:
    // 0x181fe8: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x181fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_181fec:
    // 0x181fec: 0xa32023  subu        $a0, $a1, $v1
    ctx->pc = 0x181fecu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_181ff0:
    // 0x181ff0: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x181ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
label_181ff4:
    // 0x181ff4: 0x24633db0  addiu       $v1, $v1, 0x3DB0
    ctx->pc = 0x181ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15792));
label_181ff8:
    // 0x181ff8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x181ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_181ffc:
    // 0x181ffc: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x181ffcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_182000:
    // 0x182000: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x182000u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_182004:
    // 0x182004: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x182004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_182008:
    // 0x182008: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x182008u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_18200c:
    // 0x18200c: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x18200cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_182010:
    // 0x182010: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x182010u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_182014:
    // 0x182014: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x182014u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_182018:
    // 0x182018: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x182018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_18201c:
    // 0x18201c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x18201cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_182020:
    // 0x182020: 0x24639a90  addiu       $v1, $v1, -0x6570
    ctx->pc = 0x182020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
label_182024:
    // 0x182024: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x182024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_182028:
    // 0x182028: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x182028u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_18202c:
    // 0x18202c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x18202cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_182030:
    // 0x182030: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x182030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_182034:
    // 0x182034: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x182034u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_182038:
    // 0x182038: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x182038u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_18203c:
    // 0x18203c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x18203cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_182040:
    // 0x182040: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x182040u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_182044:
    // 0x182044: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x182044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_182048:
    // 0x182048: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x182048u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_18204c:
    // 0x18204c: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x18204cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
label_182050:
    // 0x182050: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x182050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_182054:
    // 0x182054: 0xa0660003  sb          $a2, 0x3($v1)
    ctx->pc = 0x182054u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 6));
label_182058:
    // 0x182058: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x182058u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18205c:
    // 0x18205c: 0x27838070  addiu       $v1, $gp, -0x7F90
    ctx->pc = 0x18205cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934640));
label_182060:
    // 0x182060: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x182060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_182064:
    // 0x182064: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x182064u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_182068:
    // 0x182068: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x182068u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18206c:
    // 0x18206c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x18206cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_182070:
    // 0x182070: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x182070u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_182074:
    // 0x182074: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x182074u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_182078:
    // 0x182078: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x182078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_18207c:
    // 0x18207c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x18207cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_182080:
    // 0x182080: 0x24659a90  addiu       $a1, $v1, -0x6570
    ctx->pc = 0x182080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
label_182084:
    // 0x182084: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x182084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_182088:
    // 0x182088: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x182088u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_18208c:
    // 0x18208c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x18208cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_182090:
    // 0x182090: 0x14c4000b  bne         $a2, $a0, . + 4 + (0xB << 2)
label_182094:
    if (ctx->pc == 0x182094u) {
        ctx->pc = 0x182098u;
        goto label_182098;
    }
    ctx->pc = 0x182090u;
    {
        const bool branch_taken_0x182090 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x182090) {
            ctx->pc = 0x1820C0u;
            goto label_1820c0;
        }
    }
    ctx->pc = 0x182098u;
label_182098:
    // 0x182098: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x182098u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_18209c:
    // 0x18209c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x18209cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1820a0:
    // 0x1820a0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1820a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1820a4:
    // 0x1820a4: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1820a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1820a8:
    // 0x1820a8: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1820a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_1820ac:
    // 0x1820ac: 0x24a39a90  addiu       $v1, $a1, -0x6570
    ctx->pc = 0x1820acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
label_1820b0:
    // 0x1820b0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1820b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1820b4:
    // 0x1820b4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1820b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_1820b8:
    // 0x1820b8: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1820b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
label_1820bc:
    // 0x1820bc: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x1820bcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_1820c0:
    // 0x1820c0: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1820c0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1820c4:
    // 0x1820c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1820c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1820c8:
    // 0x1820c8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1820c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1820cc:
    // 0x1820cc: 0x3e00008  jr          $ra
label_1820d0:
    if (ctx->pc == 0x1820D0u) {
        ctx->pc = 0x1820D4u;
        goto label_1820d4;
    }
    ctx->pc = 0x1820CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1820CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1820D4u;
label_1820d4:
    // 0x1820d4: 0x0  nop
    ctx->pc = 0x1820d4u;
    // NOP
label_1820d8:
    // 0x1820d8: 0x0  nop
    ctx->pc = 0x1820d8u;
    // NOP
label_1820dc:
    // 0x1820dc: 0x0  nop
    ctx->pc = 0x1820dcu;
    // NOP
    ctx->pc = 0x1820e0u;
}
