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

// Function: sub_002157B0
// Address: 0x2157b0 - 0x215e90
void sub_002157B0_0x2157b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002157B0_0x2157b0");
#endif

    switch (ctx->pc) {
        case 0x2157b0u: goto label_2157b0;
        case 0x2157b4u: goto label_2157b4;
        case 0x2157b8u: goto label_2157b8;
        case 0x2157bcu: goto label_2157bc;
        case 0x2157c0u: goto label_2157c0;
        case 0x2157c4u: goto label_2157c4;
        case 0x2157c8u: goto label_2157c8;
        case 0x2157ccu: goto label_2157cc;
        case 0x2157d0u: goto label_2157d0;
        case 0x2157d4u: goto label_2157d4;
        case 0x2157d8u: goto label_2157d8;
        case 0x2157dcu: goto label_2157dc;
        case 0x2157e0u: goto label_2157e0;
        case 0x2157e4u: goto label_2157e4;
        case 0x2157e8u: goto label_2157e8;
        case 0x2157ecu: goto label_2157ec;
        case 0x2157f0u: goto label_2157f0;
        case 0x2157f4u: goto label_2157f4;
        case 0x2157f8u: goto label_2157f8;
        case 0x2157fcu: goto label_2157fc;
        case 0x215800u: goto label_215800;
        case 0x215804u: goto label_215804;
        case 0x215808u: goto label_215808;
        case 0x21580cu: goto label_21580c;
        case 0x215810u: goto label_215810;
        case 0x215814u: goto label_215814;
        case 0x215818u: goto label_215818;
        case 0x21581cu: goto label_21581c;
        case 0x215820u: goto label_215820;
        case 0x215824u: goto label_215824;
        case 0x215828u: goto label_215828;
        case 0x21582cu: goto label_21582c;
        case 0x215830u: goto label_215830;
        case 0x215834u: goto label_215834;
        case 0x215838u: goto label_215838;
        case 0x21583cu: goto label_21583c;
        case 0x215840u: goto label_215840;
        case 0x215844u: goto label_215844;
        case 0x215848u: goto label_215848;
        case 0x21584cu: goto label_21584c;
        case 0x215850u: goto label_215850;
        case 0x215854u: goto label_215854;
        case 0x215858u: goto label_215858;
        case 0x21585cu: goto label_21585c;
        case 0x215860u: goto label_215860;
        case 0x215864u: goto label_215864;
        case 0x215868u: goto label_215868;
        case 0x21586cu: goto label_21586c;
        case 0x215870u: goto label_215870;
        case 0x215874u: goto label_215874;
        case 0x215878u: goto label_215878;
        case 0x21587cu: goto label_21587c;
        case 0x215880u: goto label_215880;
        case 0x215884u: goto label_215884;
        case 0x215888u: goto label_215888;
        case 0x21588cu: goto label_21588c;
        case 0x215890u: goto label_215890;
        case 0x215894u: goto label_215894;
        case 0x215898u: goto label_215898;
        case 0x21589cu: goto label_21589c;
        case 0x2158a0u: goto label_2158a0;
        case 0x2158a4u: goto label_2158a4;
        case 0x2158a8u: goto label_2158a8;
        case 0x2158acu: goto label_2158ac;
        case 0x2158b0u: goto label_2158b0;
        case 0x2158b4u: goto label_2158b4;
        case 0x2158b8u: goto label_2158b8;
        case 0x2158bcu: goto label_2158bc;
        case 0x2158c0u: goto label_2158c0;
        case 0x2158c4u: goto label_2158c4;
        case 0x2158c8u: goto label_2158c8;
        case 0x2158ccu: goto label_2158cc;
        case 0x2158d0u: goto label_2158d0;
        case 0x2158d4u: goto label_2158d4;
        case 0x2158d8u: goto label_2158d8;
        case 0x2158dcu: goto label_2158dc;
        case 0x2158e0u: goto label_2158e0;
        case 0x2158e4u: goto label_2158e4;
        case 0x2158e8u: goto label_2158e8;
        case 0x2158ecu: goto label_2158ec;
        case 0x2158f0u: goto label_2158f0;
        case 0x2158f4u: goto label_2158f4;
        case 0x2158f8u: goto label_2158f8;
        case 0x2158fcu: goto label_2158fc;
        case 0x215900u: goto label_215900;
        case 0x215904u: goto label_215904;
        case 0x215908u: goto label_215908;
        case 0x21590cu: goto label_21590c;
        case 0x215910u: goto label_215910;
        case 0x215914u: goto label_215914;
        case 0x215918u: goto label_215918;
        case 0x21591cu: goto label_21591c;
        case 0x215920u: goto label_215920;
        case 0x215924u: goto label_215924;
        case 0x215928u: goto label_215928;
        case 0x21592cu: goto label_21592c;
        case 0x215930u: goto label_215930;
        case 0x215934u: goto label_215934;
        case 0x215938u: goto label_215938;
        case 0x21593cu: goto label_21593c;
        case 0x215940u: goto label_215940;
        case 0x215944u: goto label_215944;
        case 0x215948u: goto label_215948;
        case 0x21594cu: goto label_21594c;
        case 0x215950u: goto label_215950;
        case 0x215954u: goto label_215954;
        case 0x215958u: goto label_215958;
        case 0x21595cu: goto label_21595c;
        case 0x215960u: goto label_215960;
        case 0x215964u: goto label_215964;
        case 0x215968u: goto label_215968;
        case 0x21596cu: goto label_21596c;
        case 0x215970u: goto label_215970;
        case 0x215974u: goto label_215974;
        case 0x215978u: goto label_215978;
        case 0x21597cu: goto label_21597c;
        case 0x215980u: goto label_215980;
        case 0x215984u: goto label_215984;
        case 0x215988u: goto label_215988;
        case 0x21598cu: goto label_21598c;
        case 0x215990u: goto label_215990;
        case 0x215994u: goto label_215994;
        case 0x215998u: goto label_215998;
        case 0x21599cu: goto label_21599c;
        case 0x2159a0u: goto label_2159a0;
        case 0x2159a4u: goto label_2159a4;
        case 0x2159a8u: goto label_2159a8;
        case 0x2159acu: goto label_2159ac;
        case 0x2159b0u: goto label_2159b0;
        case 0x2159b4u: goto label_2159b4;
        case 0x2159b8u: goto label_2159b8;
        case 0x2159bcu: goto label_2159bc;
        case 0x2159c0u: goto label_2159c0;
        case 0x2159c4u: goto label_2159c4;
        case 0x2159c8u: goto label_2159c8;
        case 0x2159ccu: goto label_2159cc;
        case 0x2159d0u: goto label_2159d0;
        case 0x2159d4u: goto label_2159d4;
        case 0x2159d8u: goto label_2159d8;
        case 0x2159dcu: goto label_2159dc;
        case 0x2159e0u: goto label_2159e0;
        case 0x2159e4u: goto label_2159e4;
        case 0x2159e8u: goto label_2159e8;
        case 0x2159ecu: goto label_2159ec;
        case 0x2159f0u: goto label_2159f0;
        case 0x2159f4u: goto label_2159f4;
        case 0x2159f8u: goto label_2159f8;
        case 0x2159fcu: goto label_2159fc;
        case 0x215a00u: goto label_215a00;
        case 0x215a04u: goto label_215a04;
        case 0x215a08u: goto label_215a08;
        case 0x215a0cu: goto label_215a0c;
        case 0x215a10u: goto label_215a10;
        case 0x215a14u: goto label_215a14;
        case 0x215a18u: goto label_215a18;
        case 0x215a1cu: goto label_215a1c;
        case 0x215a20u: goto label_215a20;
        case 0x215a24u: goto label_215a24;
        case 0x215a28u: goto label_215a28;
        case 0x215a2cu: goto label_215a2c;
        case 0x215a30u: goto label_215a30;
        case 0x215a34u: goto label_215a34;
        case 0x215a38u: goto label_215a38;
        case 0x215a3cu: goto label_215a3c;
        case 0x215a40u: goto label_215a40;
        case 0x215a44u: goto label_215a44;
        case 0x215a48u: goto label_215a48;
        case 0x215a4cu: goto label_215a4c;
        case 0x215a50u: goto label_215a50;
        case 0x215a54u: goto label_215a54;
        case 0x215a58u: goto label_215a58;
        case 0x215a5cu: goto label_215a5c;
        case 0x215a60u: goto label_215a60;
        case 0x215a64u: goto label_215a64;
        case 0x215a68u: goto label_215a68;
        case 0x215a6cu: goto label_215a6c;
        case 0x215a70u: goto label_215a70;
        case 0x215a74u: goto label_215a74;
        case 0x215a78u: goto label_215a78;
        case 0x215a7cu: goto label_215a7c;
        case 0x215a80u: goto label_215a80;
        case 0x215a84u: goto label_215a84;
        case 0x215a88u: goto label_215a88;
        case 0x215a8cu: goto label_215a8c;
        case 0x215a90u: goto label_215a90;
        case 0x215a94u: goto label_215a94;
        case 0x215a98u: goto label_215a98;
        case 0x215a9cu: goto label_215a9c;
        case 0x215aa0u: goto label_215aa0;
        case 0x215aa4u: goto label_215aa4;
        case 0x215aa8u: goto label_215aa8;
        case 0x215aacu: goto label_215aac;
        case 0x215ab0u: goto label_215ab0;
        case 0x215ab4u: goto label_215ab4;
        case 0x215ab8u: goto label_215ab8;
        case 0x215abcu: goto label_215abc;
        case 0x215ac0u: goto label_215ac0;
        case 0x215ac4u: goto label_215ac4;
        case 0x215ac8u: goto label_215ac8;
        case 0x215accu: goto label_215acc;
        case 0x215ad0u: goto label_215ad0;
        case 0x215ad4u: goto label_215ad4;
        case 0x215ad8u: goto label_215ad8;
        case 0x215adcu: goto label_215adc;
        case 0x215ae0u: goto label_215ae0;
        case 0x215ae4u: goto label_215ae4;
        case 0x215ae8u: goto label_215ae8;
        case 0x215aecu: goto label_215aec;
        case 0x215af0u: goto label_215af0;
        case 0x215af4u: goto label_215af4;
        case 0x215af8u: goto label_215af8;
        case 0x215afcu: goto label_215afc;
        case 0x215b00u: goto label_215b00;
        case 0x215b04u: goto label_215b04;
        case 0x215b08u: goto label_215b08;
        case 0x215b0cu: goto label_215b0c;
        case 0x215b10u: goto label_215b10;
        case 0x215b14u: goto label_215b14;
        case 0x215b18u: goto label_215b18;
        case 0x215b1cu: goto label_215b1c;
        case 0x215b20u: goto label_215b20;
        case 0x215b24u: goto label_215b24;
        case 0x215b28u: goto label_215b28;
        case 0x215b2cu: goto label_215b2c;
        case 0x215b30u: goto label_215b30;
        case 0x215b34u: goto label_215b34;
        case 0x215b38u: goto label_215b38;
        case 0x215b3cu: goto label_215b3c;
        case 0x215b40u: goto label_215b40;
        case 0x215b44u: goto label_215b44;
        case 0x215b48u: goto label_215b48;
        case 0x215b4cu: goto label_215b4c;
        case 0x215b50u: goto label_215b50;
        case 0x215b54u: goto label_215b54;
        case 0x215b58u: goto label_215b58;
        case 0x215b5cu: goto label_215b5c;
        case 0x215b60u: goto label_215b60;
        case 0x215b64u: goto label_215b64;
        case 0x215b68u: goto label_215b68;
        case 0x215b6cu: goto label_215b6c;
        case 0x215b70u: goto label_215b70;
        case 0x215b74u: goto label_215b74;
        case 0x215b78u: goto label_215b78;
        case 0x215b7cu: goto label_215b7c;
        case 0x215b80u: goto label_215b80;
        case 0x215b84u: goto label_215b84;
        case 0x215b88u: goto label_215b88;
        case 0x215b8cu: goto label_215b8c;
        case 0x215b90u: goto label_215b90;
        case 0x215b94u: goto label_215b94;
        case 0x215b98u: goto label_215b98;
        case 0x215b9cu: goto label_215b9c;
        case 0x215ba0u: goto label_215ba0;
        case 0x215ba4u: goto label_215ba4;
        case 0x215ba8u: goto label_215ba8;
        case 0x215bacu: goto label_215bac;
        case 0x215bb0u: goto label_215bb0;
        case 0x215bb4u: goto label_215bb4;
        case 0x215bb8u: goto label_215bb8;
        case 0x215bbcu: goto label_215bbc;
        case 0x215bc0u: goto label_215bc0;
        case 0x215bc4u: goto label_215bc4;
        case 0x215bc8u: goto label_215bc8;
        case 0x215bccu: goto label_215bcc;
        case 0x215bd0u: goto label_215bd0;
        case 0x215bd4u: goto label_215bd4;
        case 0x215bd8u: goto label_215bd8;
        case 0x215bdcu: goto label_215bdc;
        case 0x215be0u: goto label_215be0;
        case 0x215be4u: goto label_215be4;
        case 0x215be8u: goto label_215be8;
        case 0x215becu: goto label_215bec;
        case 0x215bf0u: goto label_215bf0;
        case 0x215bf4u: goto label_215bf4;
        case 0x215bf8u: goto label_215bf8;
        case 0x215bfcu: goto label_215bfc;
        case 0x215c00u: goto label_215c00;
        case 0x215c04u: goto label_215c04;
        case 0x215c08u: goto label_215c08;
        case 0x215c0cu: goto label_215c0c;
        case 0x215c10u: goto label_215c10;
        case 0x215c14u: goto label_215c14;
        case 0x215c18u: goto label_215c18;
        case 0x215c1cu: goto label_215c1c;
        case 0x215c20u: goto label_215c20;
        case 0x215c24u: goto label_215c24;
        case 0x215c28u: goto label_215c28;
        case 0x215c2cu: goto label_215c2c;
        case 0x215c30u: goto label_215c30;
        case 0x215c34u: goto label_215c34;
        case 0x215c38u: goto label_215c38;
        case 0x215c3cu: goto label_215c3c;
        case 0x215c40u: goto label_215c40;
        case 0x215c44u: goto label_215c44;
        case 0x215c48u: goto label_215c48;
        case 0x215c4cu: goto label_215c4c;
        case 0x215c50u: goto label_215c50;
        case 0x215c54u: goto label_215c54;
        case 0x215c58u: goto label_215c58;
        case 0x215c5cu: goto label_215c5c;
        case 0x215c60u: goto label_215c60;
        case 0x215c64u: goto label_215c64;
        case 0x215c68u: goto label_215c68;
        case 0x215c6cu: goto label_215c6c;
        case 0x215c70u: goto label_215c70;
        case 0x215c74u: goto label_215c74;
        case 0x215c78u: goto label_215c78;
        case 0x215c7cu: goto label_215c7c;
        case 0x215c80u: goto label_215c80;
        case 0x215c84u: goto label_215c84;
        case 0x215c88u: goto label_215c88;
        case 0x215c8cu: goto label_215c8c;
        case 0x215c90u: goto label_215c90;
        case 0x215c94u: goto label_215c94;
        case 0x215c98u: goto label_215c98;
        case 0x215c9cu: goto label_215c9c;
        case 0x215ca0u: goto label_215ca0;
        case 0x215ca4u: goto label_215ca4;
        case 0x215ca8u: goto label_215ca8;
        case 0x215cacu: goto label_215cac;
        case 0x215cb0u: goto label_215cb0;
        case 0x215cb4u: goto label_215cb4;
        case 0x215cb8u: goto label_215cb8;
        case 0x215cbcu: goto label_215cbc;
        case 0x215cc0u: goto label_215cc0;
        case 0x215cc4u: goto label_215cc4;
        case 0x215cc8u: goto label_215cc8;
        case 0x215cccu: goto label_215ccc;
        case 0x215cd0u: goto label_215cd0;
        case 0x215cd4u: goto label_215cd4;
        case 0x215cd8u: goto label_215cd8;
        case 0x215cdcu: goto label_215cdc;
        case 0x215ce0u: goto label_215ce0;
        case 0x215ce4u: goto label_215ce4;
        case 0x215ce8u: goto label_215ce8;
        case 0x215cecu: goto label_215cec;
        case 0x215cf0u: goto label_215cf0;
        case 0x215cf4u: goto label_215cf4;
        case 0x215cf8u: goto label_215cf8;
        case 0x215cfcu: goto label_215cfc;
        case 0x215d00u: goto label_215d00;
        case 0x215d04u: goto label_215d04;
        case 0x215d08u: goto label_215d08;
        case 0x215d0cu: goto label_215d0c;
        case 0x215d10u: goto label_215d10;
        case 0x215d14u: goto label_215d14;
        case 0x215d18u: goto label_215d18;
        case 0x215d1cu: goto label_215d1c;
        case 0x215d20u: goto label_215d20;
        case 0x215d24u: goto label_215d24;
        case 0x215d28u: goto label_215d28;
        case 0x215d2cu: goto label_215d2c;
        case 0x215d30u: goto label_215d30;
        case 0x215d34u: goto label_215d34;
        case 0x215d38u: goto label_215d38;
        case 0x215d3cu: goto label_215d3c;
        case 0x215d40u: goto label_215d40;
        case 0x215d44u: goto label_215d44;
        case 0x215d48u: goto label_215d48;
        case 0x215d4cu: goto label_215d4c;
        case 0x215d50u: goto label_215d50;
        case 0x215d54u: goto label_215d54;
        case 0x215d58u: goto label_215d58;
        case 0x215d5cu: goto label_215d5c;
        case 0x215d60u: goto label_215d60;
        case 0x215d64u: goto label_215d64;
        case 0x215d68u: goto label_215d68;
        case 0x215d6cu: goto label_215d6c;
        case 0x215d70u: goto label_215d70;
        case 0x215d74u: goto label_215d74;
        case 0x215d78u: goto label_215d78;
        case 0x215d7cu: goto label_215d7c;
        case 0x215d80u: goto label_215d80;
        case 0x215d84u: goto label_215d84;
        case 0x215d88u: goto label_215d88;
        case 0x215d8cu: goto label_215d8c;
        case 0x215d90u: goto label_215d90;
        case 0x215d94u: goto label_215d94;
        case 0x215d98u: goto label_215d98;
        case 0x215d9cu: goto label_215d9c;
        case 0x215da0u: goto label_215da0;
        case 0x215da4u: goto label_215da4;
        case 0x215da8u: goto label_215da8;
        case 0x215dacu: goto label_215dac;
        case 0x215db0u: goto label_215db0;
        case 0x215db4u: goto label_215db4;
        case 0x215db8u: goto label_215db8;
        case 0x215dbcu: goto label_215dbc;
        case 0x215dc0u: goto label_215dc0;
        case 0x215dc4u: goto label_215dc4;
        case 0x215dc8u: goto label_215dc8;
        case 0x215dccu: goto label_215dcc;
        case 0x215dd0u: goto label_215dd0;
        case 0x215dd4u: goto label_215dd4;
        case 0x215dd8u: goto label_215dd8;
        case 0x215ddcu: goto label_215ddc;
        case 0x215de0u: goto label_215de0;
        case 0x215de4u: goto label_215de4;
        case 0x215de8u: goto label_215de8;
        case 0x215decu: goto label_215dec;
        case 0x215df0u: goto label_215df0;
        case 0x215df4u: goto label_215df4;
        case 0x215df8u: goto label_215df8;
        case 0x215dfcu: goto label_215dfc;
        case 0x215e00u: goto label_215e00;
        case 0x215e04u: goto label_215e04;
        case 0x215e08u: goto label_215e08;
        case 0x215e0cu: goto label_215e0c;
        case 0x215e10u: goto label_215e10;
        case 0x215e14u: goto label_215e14;
        case 0x215e18u: goto label_215e18;
        case 0x215e1cu: goto label_215e1c;
        case 0x215e20u: goto label_215e20;
        case 0x215e24u: goto label_215e24;
        case 0x215e28u: goto label_215e28;
        case 0x215e2cu: goto label_215e2c;
        case 0x215e30u: goto label_215e30;
        case 0x215e34u: goto label_215e34;
        case 0x215e38u: goto label_215e38;
        case 0x215e3cu: goto label_215e3c;
        case 0x215e40u: goto label_215e40;
        case 0x215e44u: goto label_215e44;
        case 0x215e48u: goto label_215e48;
        case 0x215e4cu: goto label_215e4c;
        case 0x215e50u: goto label_215e50;
        case 0x215e54u: goto label_215e54;
        case 0x215e58u: goto label_215e58;
        case 0x215e5cu: goto label_215e5c;
        case 0x215e60u: goto label_215e60;
        case 0x215e64u: goto label_215e64;
        case 0x215e68u: goto label_215e68;
        case 0x215e6cu: goto label_215e6c;
        case 0x215e70u: goto label_215e70;
        case 0x215e74u: goto label_215e74;
        case 0x215e78u: goto label_215e78;
        case 0x215e7cu: goto label_215e7c;
        case 0x215e80u: goto label_215e80;
        case 0x215e84u: goto label_215e84;
        case 0x215e88u: goto label_215e88;
        case 0x215e8cu: goto label_215e8c;
        default: break;
    }

    ctx->pc = 0x2157b0u;

label_2157b0:
    // 0x2157b0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2157b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_2157b4:
    // 0x2157b4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x2157b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_2157b8:
    // 0x2157b8: 0xa7a400a8  sh          $a0, 0xA8($sp)
    ctx->pc = 0x2157b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 168), (uint16_t)GPR_U32(ctx, 4));
label_2157bc:
    // 0x2157bc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x2157bcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_2157c0:
    // 0x2157c0: 0xc049ba8  jal         func_126EA0
label_2157c4:
    if (ctx->pc == 0x2157C4u) {
        ctx->pc = 0x2157C8u;
        goto label_2157c8;
    }
    ctx->pc = 0x2157C0u;
    SET_GPR_U32(ctx, 31, 0x2157C8u);
    ctx->pc = 0x126EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126EA0u, 0x2157C0u, 0x2157C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2157C8u;
label_2157c8:
    // 0x2157c8: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x2157c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
label_2157cc:
    // 0x2157cc: 0x87a300a8  lh          $v1, 0xA8($sp)
    ctx->pc = 0x2157ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_2157d0:
    // 0x2157d0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2157d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_2157d4:
    // 0x2157d4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2157d4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_2157d8:
    // 0x2157d8: 0x2c810006  sltiu       $at, $a0, 0x6
    ctx->pc = 0x2157d8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_2157dc:
    // 0x2157dc: 0x102001a7  beqz        $at, . + 4 + (0x1A7 << 2)
label_2157e0:
    if (ctx->pc == 0x2157E0u) {
        ctx->pc = 0x2157E4u;
        goto label_2157e4;
    }
    ctx->pc = 0x2157DCu;
    {
        const bool branch_taken_0x2157dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2157dc) {
            ctx->pc = 0x215E7Cu;
            goto label_215e7c;
        }
    }
    ctx->pc = 0x2157E4u;
label_2157e4:
    // 0x2157e4: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x2157e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
label_2157e8:
    // 0x2157e8: 0x24a66cd0  addiu       $a2, $a1, 0x6CD0
    ctx->pc = 0x2157e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 27856));
label_2157ec:
    // 0x2157ec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2157ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2157f0:
    // 0x2157f0: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x2157f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_2157f4:
    // 0x2157f4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2157f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2157f8:
    // 0x2157f8: 0x600008  jr          $v1
label_2157fc:
    if (ctx->pc == 0x2157FCu) {
        ctx->pc = 0x215800u;
        goto label_215800;
    }
    ctx->pc = 0x2157F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2157F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x215800u;
label_215800:
    // 0x215800: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x215800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_215804:
    // 0x215804: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x215804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_215808:
    // 0x215808: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x215808u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_21580c:
    // 0x21580c: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x21580cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_215810:
    // 0x215810: 0xc0857a4  jal         func_215E90
label_215814:
    if (ctx->pc == 0x215814u) {
        ctx->pc = 0x215818u;
        goto label_215818;
    }
    ctx->pc = 0x215810u;
    SET_GPR_U32(ctx, 31, 0x215818u);
    ctx->pc = 0x215E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215E90u, 0x215810u, 0x215818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215818u;
label_215818:
    // 0x215818: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x215818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_21581c:
    // 0x21581c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x21581cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_215820:
    // 0x215820: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x215820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_215824:
    // 0x215824: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x215824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_215828:
    // 0x215828: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x215828u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_21582c:
    // 0x21582c: 0xc0857a4  jal         func_215E90
label_215830:
    if (ctx->pc == 0x215830u) {
        ctx->pc = 0x215834u;
        goto label_215834;
    }
    ctx->pc = 0x21582Cu;
    SET_GPR_U32(ctx, 31, 0x215834u);
    ctx->pc = 0x215E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215E90u, 0x21582Cu, 0x215834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215834u;
label_215834:
    // 0x215834: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x215834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_215838:
    // 0x215838: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x215838u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_21583c:
    // 0x21583c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x21583cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_215840:
    // 0x215840: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x215840u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_215844:
    // 0x215844: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x215844u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_215848:
    // 0x215848: 0xc0857a4  jal         func_215E90
label_21584c:
    if (ctx->pc == 0x21584Cu) {
        ctx->pc = 0x215850u;
        goto label_215850;
    }
    ctx->pc = 0x215848u;
    SET_GPR_U32(ctx, 31, 0x215850u);
    ctx->pc = 0x215E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215E90u, 0x215848u, 0x215850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215850u;
label_215850:
    // 0x215850: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x215850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_215854:
    // 0x215854: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x215854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_215858:
    // 0x215858: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x215858u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_21585c:
    // 0x21585c: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x21585cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_215860:
    // 0x215860: 0xc0857a4  jal         func_215E90
label_215864:
    if (ctx->pc == 0x215864u) {
        ctx->pc = 0x215868u;
        goto label_215868;
    }
    ctx->pc = 0x215860u;
    SET_GPR_U32(ctx, 31, 0x215868u);
    ctx->pc = 0x215E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215E90u, 0x215860u, 0x215868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215868u;
label_215868:
    // 0x215868: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x215868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_21586c:
    // 0x21586c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x21586cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_215870:
    // 0x215870: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x215870u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_215874:
    // 0x215874: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x215874u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_215878:
    // 0x215878: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x215878u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_21587c:
    // 0x21587c: 0xc0857a4  jal         func_215E90
label_215880:
    if (ctx->pc == 0x215880u) {
        ctx->pc = 0x215884u;
        goto label_215884;
    }
    ctx->pc = 0x21587Cu;
    SET_GPR_U32(ctx, 31, 0x215884u);
    ctx->pc = 0x215E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215E90u, 0x21587Cu, 0x215884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215884u;
label_215884:
    // 0x215884: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x215884u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_215888:
    // 0x215888: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x215888u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_21588c:
    // 0x21588c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21588cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_215890:
    // 0x215890: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x215890u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_215894:
    // 0x215894: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x215894u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_215898:
    // 0x215898: 0xc0857a4  jal         func_215E90
label_21589c:
    if (ctx->pc == 0x21589Cu) {
        ctx->pc = 0x2158A0u;
        goto label_2158a0;
    }
    ctx->pc = 0x215898u;
    SET_GPR_U32(ctx, 31, 0x2158A0u);
    ctx->pc = 0x215E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215E90u, 0x215898u, 0x2158A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2158A0u;
label_2158a0:
    // 0x2158a0: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x2158a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_2158a4:
    // 0x2158a4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x2158a4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_2158a8:
    // 0x2158a8: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x2158a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2158ac:
    // 0x2158ac: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x2158acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2158b0:
    // 0x2158b0: 0xc0857a4  jal         func_215E90
label_2158b4:
    if (ctx->pc == 0x2158B4u) {
        ctx->pc = 0x2158B8u;
        goto label_2158b8;
    }
    ctx->pc = 0x2158B0u;
    SET_GPR_U32(ctx, 31, 0x2158B8u);
    ctx->pc = 0x215E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215E90u, 0x2158B0u, 0x2158B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2158B8u;
label_2158b8:
    // 0x2158b8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x2158b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2158bc:
    // 0x2158bc: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x2158bcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_2158c0:
    // 0x2158c0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x2158c0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_2158c4:
    // 0x2158c4: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x2158c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2158c8:
    // 0x2158c8: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x2158c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2158cc:
    // 0x2158cc: 0xc0857a4  jal         func_215E90
label_2158d0:
    if (ctx->pc == 0x2158D0u) {
        ctx->pc = 0x2158D4u;
        goto label_2158d4;
    }
    ctx->pc = 0x2158CCu;
    SET_GPR_U32(ctx, 31, 0x2158D4u);
    ctx->pc = 0x215E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215E90u, 0x2158CCu, 0x2158D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2158D4u;
label_2158d4:
    // 0x2158d4: 0x10000169  b           . + 4 + (0x169 << 2)
label_2158d8:
    if (ctx->pc == 0x2158D8u) {
        ctx->pc = 0x2158DCu;
        goto label_2158dc;
    }
    ctx->pc = 0x2158D4u;
    {
        const bool branch_taken_0x2158d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2158d4) {
            ctx->pc = 0x215E7Cu;
            goto label_215e7c;
        }
    }
    ctx->pc = 0x2158DCu;
label_2158dc:
    // 0x2158dc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x2158dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_2158e0:
    // 0x2158e0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x2158e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2158e4:
    // 0x2158e4: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x2158e4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_2158e8:
    // 0x2158e8: 0xc05237c  jal         func_148DF0
label_2158ec:
    if (ctx->pc == 0x2158ECu) {
        ctx->pc = 0x2158F0u;
        goto label_2158f0;
    }
    ctx->pc = 0x2158E8u;
    SET_GPR_U32(ctx, 31, 0x2158F0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x2158E8u, 0x2158F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2158F0u;
label_2158f0:
    // 0x2158f0: 0x244500f5  addiu       $a1, $v0, 0xF5
    ctx->pc = 0x2158f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 245));
label_2158f4:
    // 0x2158f4: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x2158f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_2158f8:
    // 0x2158f8: 0x240500b0  addiu       $a1, $zero, 0xB0
    ctx->pc = 0x2158f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
label_2158fc:
    // 0x2158fc: 0x3c0600cc  lui         $a2, 0xCC
    ctx->pc = 0x2158fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)204 << 16));
label_215900:
    // 0x215900: 0x34c6d800  ori         $a2, $a2, 0xD800
    ctx->pc = 0x215900u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)55296);
label_215904:
    // 0x215904: 0x3c02000e  lui         $v0, 0xE
    ctx->pc = 0x215904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
label_215908:
    // 0x215908: 0x3447e500  ori         $a3, $v0, 0xE500
    ctx->pc = 0x215908u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58624);
label_21590c:
    // 0x21590c: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x21590cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_215910:
    // 0x215910: 0x34487500  ori         $t0, $v0, 0x7500
    ctx->pc = 0x215910u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29952);
label_215914:
    // 0x215914: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x215914u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_215918:
    // 0x215918: 0xc0521ec  jal         func_1487B0
label_21591c:
    if (ctx->pc == 0x21591Cu) {
        ctx->pc = 0x215920u;
        goto label_215920;
    }
    ctx->pc = 0x215918u;
    SET_GPR_U32(ctx, 31, 0x215920u);
    ctx->pc = 0x1487B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1487B0u, 0x215918u, 0x215920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215920u;
label_215920:
    // 0x215920: 0x240600f0  addiu       $a2, $zero, 0xF0
    ctx->pc = 0x215920u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
label_215924:
    // 0x215924: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x215924u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_215928:
    // 0x215928: 0x240500b4  addiu       $a1, $zero, 0xB4
    ctx->pc = 0x215928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_21592c:
    // 0x21592c: 0x3c0200d1  lui         $v0, 0xD1
    ctx->pc = 0x21592cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)209 << 16));
label_215930:
    // 0x215930: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x215930u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_215934:
    // 0x215934: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x215934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
label_215938:
    // 0x215938: 0x3447a800  ori         $a3, $v0, 0xA800
    ctx->pc = 0x215938u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43008);
label_21593c:
    // 0x21593c: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x21593cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
label_215940:
    // 0x215940: 0x3448bf00  ori         $t0, $v0, 0xBF00
    ctx->pc = 0x215940u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48896);
label_215944:
    // 0x215944: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x215944u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_215948:
    // 0x215948: 0xc0521ec  jal         func_1487B0
label_21594c:
    if (ctx->pc == 0x21594Cu) {
        ctx->pc = 0x215950u;
        goto label_215950;
    }
    ctx->pc = 0x215948u;
    SET_GPR_U32(ctx, 31, 0x215950u);
    ctx->pc = 0x1487B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1487B0u, 0x215948u, 0x215950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215950u;
label_215950:
    // 0x215950: 0x240400f1  addiu       $a0, $zero, 0xF1
    ctx->pc = 0x215950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 241));
label_215954:
    // 0x215954: 0x240500b4  addiu       $a1, $zero, 0xB4
    ctx->pc = 0x215954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_215958:
    // 0x215958: 0x3c0200d1  lui         $v0, 0xD1
    ctx->pc = 0x215958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)209 << 16));
label_21595c:
    // 0x21595c: 0x3446b800  ori         $a2, $v0, 0xB800
    ctx->pc = 0x21595cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)47104);
label_215960:
    // 0x215960: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x215960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
label_215964:
    // 0x215964: 0x3447a800  ori         $a3, $v0, 0xA800
    ctx->pc = 0x215964u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43008);
label_215968:
    // 0x215968: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x215968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
label_21596c:
    // 0x21596c: 0x3448bf00  ori         $t0, $v0, 0xBF00
    ctx->pc = 0x21596cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48896);
label_215970:
    // 0x215970: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x215970u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_215974:
    // 0x215974: 0xc0521ec  jal         func_1487B0
label_215978:
    if (ctx->pc == 0x215978u) {
        ctx->pc = 0x21597Cu;
        goto label_21597c;
    }
    ctx->pc = 0x215974u;
    SET_GPR_U32(ctx, 31, 0x21597Cu);
    ctx->pc = 0x1487B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1487B0u, 0x215974u, 0x21597Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21597Cu;
label_21597c:
    // 0x21597c: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x21597cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
label_215980:
    // 0x215980: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x215980u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_215984:
    // 0x215984: 0x240400f2  addiu       $a0, $zero, 0xF2
    ctx->pc = 0x215984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 242));
label_215988:
    // 0x215988: 0xc04db6c  jal         func_136DB0
label_21598c:
    if (ctx->pc == 0x21598Cu) {
        ctx->pc = 0x215990u;
        goto label_215990;
    }
    ctx->pc = 0x215988u;
    SET_GPR_U32(ctx, 31, 0x215990u);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x215988u, 0x215990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215990u;
label_215990:
    // 0x215990: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x215990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
label_215994:
    // 0x215994: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x215994u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_215998:
    // 0x215998: 0x3c020184  lui         $v0, 0x184
    ctx->pc = 0x215998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)388 << 16));
label_21599c:
    // 0x21599c: 0x34469000  ori         $a2, $v0, 0x9000
    ctx->pc = 0x21599cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
label_2159a0:
    // 0x2159a0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x2159a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_2159a4:
    // 0x2159a4: 0xc04d87c  jal         func_1361F0
label_2159a8:
    if (ctx->pc == 0x2159A8u) {
        ctx->pc = 0x2159ACu;
        goto label_2159ac;
    }
    ctx->pc = 0x2159A4u;
    SET_GPR_U32(ctx, 31, 0x2159ACu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x2159A4u, 0x2159ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2159ACu;
label_2159ac:
    // 0x2159ac: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x2159acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
label_2159b0:
    // 0x2159b0: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x2159b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_2159b4:
    // 0x2159b4: 0x3c020188  lui         $v0, 0x188
    ctx->pc = 0x2159b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)392 << 16));
label_2159b8:
    // 0x2159b8: 0x34463000  ori         $a2, $v0, 0x3000
    ctx->pc = 0x2159b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12288);
label_2159bc:
    // 0x2159bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2159bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2159c0:
    // 0x2159c0: 0xc04d87c  jal         func_1361F0
label_2159c4:
    if (ctx->pc == 0x2159C4u) {
        ctx->pc = 0x2159C8u;
        goto label_2159c8;
    }
    ctx->pc = 0x2159C0u;
    SET_GPR_U32(ctx, 31, 0x2159C8u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x2159C0u, 0x2159C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2159C8u;
label_2159c8:
    // 0x2159c8: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x2159c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
label_2159cc:
    // 0x2159cc: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x2159ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_2159d0:
    // 0x2159d0: 0x3c02018b  lui         $v0, 0x18B
    ctx->pc = 0x2159d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)395 << 16));
label_2159d4:
    // 0x2159d4: 0x3446d000  ori         $a2, $v0, 0xD000
    ctx->pc = 0x2159d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
label_2159d8:
    // 0x2159d8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2159d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2159dc:
    // 0x2159dc: 0xc04d87c  jal         func_1361F0
label_2159e0:
    if (ctx->pc == 0x2159E0u) {
        ctx->pc = 0x2159E4u;
        goto label_2159e4;
    }
    ctx->pc = 0x2159DCu;
    SET_GPR_U32(ctx, 31, 0x2159E4u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x2159DCu, 0x2159E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2159E4u;
label_2159e4:
    // 0x2159e4: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x2159e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
label_2159e8:
    // 0x2159e8: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x2159e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_2159ec:
    // 0x2159ec: 0x3c02018f  lui         $v0, 0x18F
    ctx->pc = 0x2159ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)399 << 16));
label_2159f0:
    // 0x2159f0: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x2159f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
label_2159f4:
    // 0x2159f4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2159f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2159f8:
    // 0x2159f8: 0xc04d87c  jal         func_1361F0
label_2159fc:
    if (ctx->pc == 0x2159FCu) {
        ctx->pc = 0x215A00u;
        goto label_215a00;
    }
    ctx->pc = 0x2159F8u;
    SET_GPR_U32(ctx, 31, 0x215A00u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x2159F8u, 0x215A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215A00u;
label_215a00:
    // 0x215a00: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x215a00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
label_215a04:
    // 0x215a04: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x215a04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_215a08:
    // 0x215a08: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x215a08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
label_215a0c:
    // 0x215a0c: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x215a0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_215a10:
    // 0x215a10: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x215a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_215a14:
    // 0x215a14: 0xc04d87c  jal         func_1361F0
label_215a18:
    if (ctx->pc == 0x215A18u) {
        ctx->pc = 0x215A1Cu;
        goto label_215a1c;
    }
    ctx->pc = 0x215A14u;
    SET_GPR_U32(ctx, 31, 0x215A1Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x215A14u, 0x215A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215A1Cu;
label_215a1c:
    // 0x215a1c: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x215a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
label_215a20:
    // 0x215a20: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x215a20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_215a24:
    // 0x215a24: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x215a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_215a28:
    // 0x215a28: 0x240600b5  addiu       $a2, $zero, 0xB5
    ctx->pc = 0x215a28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
label_215a2c:
    // 0x215a2c: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x215a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_215a30:
    // 0x215a30: 0x34470500  ori         $a3, $v0, 0x500
    ctx->pc = 0x215a30u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1280);
label_215a34:
    // 0x215a34: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x215a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_215a38:
    // 0x215a38: 0x34487900  ori         $t0, $v0, 0x7900
    ctx->pc = 0x215a38u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30976);
label_215a3c:
    // 0x215a3c: 0xc052388  jal         func_148E20
label_215a40:
    if (ctx->pc == 0x215A40u) {
        ctx->pc = 0x215A44u;
        goto label_215a44;
    }
    ctx->pc = 0x215A3Cu;
    SET_GPR_U32(ctx, 31, 0x215A44u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x215A3Cu, 0x215A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215A44u;
label_215a44:
    // 0x215a44: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x215a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
label_215a48:
    // 0x215a48: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x215a48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_215a4c:
    // 0x215a4c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x215a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_215a50:
    // 0x215a50: 0x240600b8  addiu       $a2, $zero, 0xB8
    ctx->pc = 0x215a50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
label_215a54:
    // 0x215a54: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x215a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_215a58:
    // 0x215a58: 0x34470500  ori         $a3, $v0, 0x500
    ctx->pc = 0x215a58u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1280);
label_215a5c:
    // 0x215a5c: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x215a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_215a60:
    // 0x215a60: 0x34487900  ori         $t0, $v0, 0x7900
    ctx->pc = 0x215a60u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30976);
label_215a64:
    // 0x215a64: 0xc052388  jal         func_148E20
label_215a68:
    if (ctx->pc == 0x215A68u) {
        ctx->pc = 0x215A6Cu;
        goto label_215a6c;
    }
    ctx->pc = 0x215A64u;
    SET_GPR_U32(ctx, 31, 0x215A6Cu);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x215A64u, 0x215A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215A6Cu;
label_215a6c:
    // 0x215a6c: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x215a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
label_215a70:
    // 0x215a70: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x215a70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_215a74:
    // 0x215a74: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x215a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_215a78:
    // 0x215a78: 0x240600bb  addiu       $a2, $zero, 0xBB
    ctx->pc = 0x215a78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 187));
label_215a7c:
    // 0x215a7c: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x215a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_215a80:
    // 0x215a80: 0x34470500  ori         $a3, $v0, 0x500
    ctx->pc = 0x215a80u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1280);
label_215a84:
    // 0x215a84: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x215a84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_215a88:
    // 0x215a88: 0x34487900  ori         $t0, $v0, 0x7900
    ctx->pc = 0x215a88u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30976);
label_215a8c:
    // 0x215a8c: 0xc052388  jal         func_148E20
label_215a90:
    if (ctx->pc == 0x215A90u) {
        ctx->pc = 0x215A94u;
        goto label_215a94;
    }
    ctx->pc = 0x215A8Cu;
    SET_GPR_U32(ctx, 31, 0x215A94u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x215A8Cu, 0x215A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215A94u;
label_215a94:
    // 0x215a94: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x215a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
label_215a98:
    // 0x215a98: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x215a98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_215a9c:
    // 0x215a9c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x215a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_215aa0:
    // 0x215aa0: 0x240600be  addiu       $a2, $zero, 0xBE
    ctx->pc = 0x215aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 190));
label_215aa4:
    // 0x215aa4: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x215aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_215aa8:
    // 0x215aa8: 0x34470500  ori         $a3, $v0, 0x500
    ctx->pc = 0x215aa8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1280);
label_215aac:
    // 0x215aac: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x215aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_215ab0:
    // 0x215ab0: 0x34487900  ori         $t0, $v0, 0x7900
    ctx->pc = 0x215ab0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30976);
label_215ab4:
    // 0x215ab4: 0xc052388  jal         func_148E20
label_215ab8:
    if (ctx->pc == 0x215AB8u) {
        ctx->pc = 0x215ABCu;
        goto label_215abc;
    }
    ctx->pc = 0x215AB4u;
    SET_GPR_U32(ctx, 31, 0x215ABCu);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x215AB4u, 0x215ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215ABCu;
label_215abc:
    // 0x215abc: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x215abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
label_215ac0:
    // 0x215ac0: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x215ac0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_215ac4:
    // 0x215ac4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x215ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_215ac8:
    // 0x215ac8: 0x240600c1  addiu       $a2, $zero, 0xC1
    ctx->pc = 0x215ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
label_215acc:
    // 0x215acc: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x215accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_215ad0:
    // 0x215ad0: 0x34470500  ori         $a3, $v0, 0x500
    ctx->pc = 0x215ad0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1280);
label_215ad4:
    // 0x215ad4: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x215ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_215ad8:
    // 0x215ad8: 0x34487900  ori         $t0, $v0, 0x7900
    ctx->pc = 0x215ad8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30976);
label_215adc:
    // 0x215adc: 0xc052388  jal         func_148E20
label_215ae0:
    if (ctx->pc == 0x215AE0u) {
        ctx->pc = 0x215AE4u;
        goto label_215ae4;
    }
    ctx->pc = 0x215ADCu;
    SET_GPR_U32(ctx, 31, 0x215AE4u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x215ADCu, 0x215AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215AE4u;
label_215ae4:
    // 0x215ae4: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x215ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
label_215ae8:
    // 0x215ae8: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x215ae8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_215aec:
    // 0x215aec: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x215aecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
label_215af0:
    // 0x215af0: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x215af0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_215af4:
    // 0x215af4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x215af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_215af8:
    // 0x215af8: 0xc04d87c  jal         func_1361F0
label_215afc:
    if (ctx->pc == 0x215AFCu) {
        ctx->pc = 0x215B00u;
        goto label_215b00;
    }
    ctx->pc = 0x215AF8u;
    SET_GPR_U32(ctx, 31, 0x215B00u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x215AF8u, 0x215B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215B00u;
label_215b00:
    // 0x215b00: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x215b00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
label_215b04:
    // 0x215b04: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x215b04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_215b08:
    // 0x215b08: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x215b08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_215b0c:
    // 0x215b0c: 0x240600b8  addiu       $a2, $zero, 0xB8
    ctx->pc = 0x215b0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
label_215b10:
    // 0x215b10: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x215b10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_215b14:
    // 0x215b14: 0x34472500  ori         $a3, $v0, 0x2500
    ctx->pc = 0x215b14u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9472);
label_215b18:
    // 0x215b18: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x215b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_215b1c:
    // 0x215b1c: 0x34487c00  ori         $t0, $v0, 0x7C00
    ctx->pc = 0x215b1cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31744);
label_215b20:
    // 0x215b20: 0xc052388  jal         func_148E20
label_215b24:
    if (ctx->pc == 0x215B24u) {
        ctx->pc = 0x215B28u;
        goto label_215b28;
    }
    ctx->pc = 0x215B20u;
    SET_GPR_U32(ctx, 31, 0x215B28u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x215B20u, 0x215B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215B28u;
label_215b28:
    // 0x215b28: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x215b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
label_215b2c:
    // 0x215b2c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x215b2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_215b30:
    // 0x215b30: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x215b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
label_215b34:
    // 0x215b34: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x215b34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_215b38:
    // 0x215b38: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x215b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_215b3c:
    // 0x215b3c: 0xc04d87c  jal         func_1361F0
label_215b40:
    if (ctx->pc == 0x215B40u) {
        ctx->pc = 0x215B44u;
        goto label_215b44;
    }
    ctx->pc = 0x215B3Cu;
    SET_GPR_U32(ctx, 31, 0x215B44u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x215B3Cu, 0x215B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215B44u;
label_215b44:
    // 0x215b44: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x215b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
label_215b48:
    // 0x215b48: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x215b48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_215b4c:
    // 0x215b4c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x215b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_215b50:
    // 0x215b50: 0x240600bb  addiu       $a2, $zero, 0xBB
    ctx->pc = 0x215b50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 187));
label_215b54:
    // 0x215b54: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x215b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_215b58:
    // 0x215b58: 0x34472d00  ori         $a3, $v0, 0x2D00
    ctx->pc = 0x215b58u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11520);
label_215b5c:
    // 0x215b5c: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x215b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_215b60:
    // 0x215b60: 0x34487d00  ori         $t0, $v0, 0x7D00
    ctx->pc = 0x215b60u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32000);
label_215b64:
    // 0x215b64: 0xc052388  jal         func_148E20
label_215b68:
    if (ctx->pc == 0x215B68u) {
        ctx->pc = 0x215B6Cu;
        goto label_215b6c;
    }
    ctx->pc = 0x215B64u;
    SET_GPR_U32(ctx, 31, 0x215B6Cu);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x215B64u, 0x215B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215B6Cu;
label_215b6c:
    // 0x215b6c: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x215b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
label_215b70:
    // 0x215b70: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x215b70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_215b74:
    // 0x215b74: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x215b74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
label_215b78:
    // 0x215b78: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x215b78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_215b7c:
    // 0x215b7c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x215b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_215b80:
    // 0x215b80: 0xc04d87c  jal         func_1361F0
label_215b84:
    if (ctx->pc == 0x215B84u) {
        ctx->pc = 0x215B88u;
        goto label_215b88;
    }
    ctx->pc = 0x215B80u;
    SET_GPR_U32(ctx, 31, 0x215B88u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x215B80u, 0x215B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215B88u;
label_215b88:
    // 0x215b88: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x215b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
label_215b8c:
    // 0x215b8c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x215b8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_215b90:
    // 0x215b90: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x215b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_215b94:
    // 0x215b94: 0x240600be  addiu       $a2, $zero, 0xBE
    ctx->pc = 0x215b94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 190));
label_215b98:
    // 0x215b98: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x215b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_215b9c:
    // 0x215b9c: 0x34473500  ori         $a3, $v0, 0x3500
    ctx->pc = 0x215b9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13568);
label_215ba0:
    // 0x215ba0: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x215ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_215ba4:
    // 0x215ba4: 0x34487e00  ori         $t0, $v0, 0x7E00
    ctx->pc = 0x215ba4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32256);
label_215ba8:
    // 0x215ba8: 0xc052388  jal         func_148E20
label_215bac:
    if (ctx->pc == 0x215BACu) {
        ctx->pc = 0x215BB0u;
        goto label_215bb0;
    }
    ctx->pc = 0x215BA8u;
    SET_GPR_U32(ctx, 31, 0x215BB0u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x215BA8u, 0x215BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215BB0u;
label_215bb0:
    // 0x215bb0: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x215bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
label_215bb4:
    // 0x215bb4: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x215bb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_215bb8:
    // 0x215bb8: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x215bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
label_215bbc:
    // 0x215bbc: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x215bbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_215bc0:
    // 0x215bc0: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x215bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_215bc4:
    // 0x215bc4: 0xc04d87c  jal         func_1361F0
label_215bc8:
    if (ctx->pc == 0x215BC8u) {
        ctx->pc = 0x215BCCu;
        goto label_215bcc;
    }
    ctx->pc = 0x215BC4u;
    SET_GPR_U32(ctx, 31, 0x215BCCu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x215BC4u, 0x215BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215BCCu;
label_215bcc:
    // 0x215bcc: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x215bccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
label_215bd0:
    // 0x215bd0: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x215bd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_215bd4:
    // 0x215bd4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x215bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_215bd8:
    // 0x215bd8: 0x240600c1  addiu       $a2, $zero, 0xC1
    ctx->pc = 0x215bd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
label_215bdc:
    // 0x215bdc: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x215bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_215be0:
    // 0x215be0: 0x34473d00  ori         $a3, $v0, 0x3D00
    ctx->pc = 0x215be0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15616);
label_215be4:
    // 0x215be4: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x215be4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_215be8:
    // 0x215be8: 0x34487f00  ori         $t0, $v0, 0x7F00
    ctx->pc = 0x215be8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32512);
label_215bec:
    // 0x215bec: 0xc052388  jal         func_148E20
label_215bf0:
    if (ctx->pc == 0x215BF0u) {
        ctx->pc = 0x215BF4u;
        goto label_215bf4;
    }
    ctx->pc = 0x215BECu;
    SET_GPR_U32(ctx, 31, 0x215BF4u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x215BECu, 0x215BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215BF4u;
label_215bf4:
    // 0x215bf4: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x215bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_215bf8:
    // 0x215bf8: 0x240500da  addiu       $a1, $zero, 0xDA
    ctx->pc = 0x215bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
label_215bfc:
    // 0x215bfc: 0x240605c4  addiu       $a2, $zero, 0x5C4
    ctx->pc = 0x215bfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1476));
label_215c00:
    // 0x215c00: 0x240700b5  addiu       $a3, $zero, 0xB5
    ctx->pc = 0x215c00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
label_215c04:
    // 0x215c04: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x215c04u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_215c08:
    // 0x215c08: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x215c08u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_215c0c:
    // 0x215c0c: 0x3c020184  lui         $v0, 0x184
    ctx->pc = 0x215c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)388 << 16));
label_215c10:
    // 0x215c10: 0x344a9000  ori         $t2, $v0, 0x9000
    ctx->pc = 0x215c10u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
label_215c14:
    // 0x215c14: 0xc04dc80  jal         func_137200
label_215c18:
    if (ctx->pc == 0x215C18u) {
        ctx->pc = 0x215C1Cu;
        goto label_215c1c;
    }
    ctx->pc = 0x215C14u;
    SET_GPR_U32(ctx, 31, 0x215C1Cu);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x215C14u, 0x215C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215C1Cu;
label_215c1c:
    // 0x215c1c: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x215c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_215c20:
    // 0x215c20: 0x240500de  addiu       $a1, $zero, 0xDE
    ctx->pc = 0x215c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 222));
label_215c24:
    // 0x215c24: 0x240605f4  addiu       $a2, $zero, 0x5F4
    ctx->pc = 0x215c24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1524));
label_215c28:
    // 0x215c28: 0x240700b8  addiu       $a3, $zero, 0xB8
    ctx->pc = 0x215c28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
label_215c2c:
    // 0x215c2c: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x215c2cu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_215c30:
    // 0x215c30: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x215c30u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_215c34:
    // 0x215c34: 0x3c02018f  lui         $v0, 0x18F
    ctx->pc = 0x215c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)399 << 16));
label_215c38:
    // 0x215c38: 0x344a7000  ori         $t2, $v0, 0x7000
    ctx->pc = 0x215c38u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
label_215c3c:
    // 0x215c3c: 0xc04dc80  jal         func_137200
label_215c40:
    if (ctx->pc == 0x215C40u) {
        ctx->pc = 0x215C44u;
        goto label_215c44;
    }
    ctx->pc = 0x215C3Cu;
    SET_GPR_U32(ctx, 31, 0x215C44u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x215C3Cu, 0x215C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215C44u;
label_215c44:
    // 0x215c44: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x215c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_215c48:
    // 0x215c48: 0x240500e2  addiu       $a1, $zero, 0xE2
    ctx->pc = 0x215c48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 226));
label_215c4c:
    // 0x215c4c: 0x24060624  addiu       $a2, $zero, 0x624
    ctx->pc = 0x215c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1572));
label_215c50:
    // 0x215c50: 0x240700bb  addiu       $a3, $zero, 0xBB
    ctx->pc = 0x215c50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 187));
label_215c54:
    // 0x215c54: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x215c54u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_215c58:
    // 0x215c58: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x215c58u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_215c5c:
    // 0x215c5c: 0x3c02018b  lui         $v0, 0x18B
    ctx->pc = 0x215c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)395 << 16));
label_215c60:
    // 0x215c60: 0x344ad000  ori         $t2, $v0, 0xD000
    ctx->pc = 0x215c60u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
label_215c64:
    // 0x215c64: 0xc04dc80  jal         func_137200
label_215c68:
    if (ctx->pc == 0x215C68u) {
        ctx->pc = 0x215C6Cu;
        goto label_215c6c;
    }
    ctx->pc = 0x215C64u;
    SET_GPR_U32(ctx, 31, 0x215C6Cu);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x215C64u, 0x215C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215C6Cu;
label_215c6c:
    // 0x215c6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x215c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215c70:
    // 0x215c70: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x215c70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_215c74:
    // 0x215c74: 0xc085a54  jal         func_216950
label_215c78:
    if (ctx->pc == 0x215C78u) {
        ctx->pc = 0x215C7Cu;
        goto label_215c7c;
    }
    ctx->pc = 0x215C74u;
    SET_GPR_U32(ctx, 31, 0x215C7Cu);
    ctx->pc = 0x216950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216950u, 0x215C74u, 0x215C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215C7Cu;
label_215c7c:
    // 0x215c7c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x215c7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_215c80:
    // 0x215c80: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x215c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215c84:
    // 0x215c84: 0xc05237c  jal         func_148DF0
label_215c88:
    if (ctx->pc == 0x215C88u) {
        ctx->pc = 0x215C8Cu;
        goto label_215c8c;
    }
    ctx->pc = 0x215C84u;
    SET_GPR_U32(ctx, 31, 0x215C8Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x215C84u, 0x215C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215C8Cu;
label_215c8c:
    // 0x215c8c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x215c8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
label_215c90:
    // 0x215c90: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x215c90u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_215c94:
    // 0x215c94: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x215c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_215c98:
    // 0x215c98: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x215c98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_215c9c:
    // 0x215c9c: 0xc085a88  jal         func_216A20
label_215ca0:
    if (ctx->pc == 0x215CA0u) {
        ctx->pc = 0x215CA4u;
        goto label_215ca4;
    }
    ctx->pc = 0x215C9Cu;
    SET_GPR_U32(ctx, 31, 0x215CA4u);
    ctx->pc = 0x216A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216A20u, 0x215C9Cu, 0x215CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215CA4u;
label_215ca4:
    // 0x215ca4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x215ca4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_215ca8:
    // 0x215ca8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x215ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215cac:
    // 0x215cac: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x215cacu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_215cb0:
    // 0x215cb0: 0xc05237c  jal         func_148DF0
label_215cb4:
    if (ctx->pc == 0x215CB4u) {
        ctx->pc = 0x215CB8u;
        goto label_215cb8;
    }
    ctx->pc = 0x215CB0u;
    SET_GPR_U32(ctx, 31, 0x215CB8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x215CB0u, 0x215CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215CB8u;
label_215cb8:
    // 0x215cb8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x215cb8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_215cbc:
    // 0x215cbc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x215cbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_215cc0:
    // 0x215cc0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x215cc0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_215cc4:
    // 0x215cc4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x215cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_215cc8:
    // 0x215cc8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x215cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_215ccc:
    // 0x215ccc: 0xc085a88  jal         func_216A20
label_215cd0:
    if (ctx->pc == 0x215CD0u) {
        ctx->pc = 0x215CD4u;
        goto label_215cd4;
    }
    ctx->pc = 0x215CCCu;
    SET_GPR_U32(ctx, 31, 0x215CD4u);
    ctx->pc = 0x216A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216A20u, 0x215CCCu, 0x215CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215CD4u;
label_215cd4:
    // 0x215cd4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x215cd4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_215cd8:
    // 0x215cd8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x215cd8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_215cdc:
    // 0x215cdc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x215cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215ce0:
    // 0x215ce0: 0xc05237c  jal         func_148DF0
label_215ce4:
    if (ctx->pc == 0x215CE4u) {
        ctx->pc = 0x215CE8u;
        goto label_215ce8;
    }
    ctx->pc = 0x215CE0u;
    SET_GPR_U32(ctx, 31, 0x215CE8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x215CE0u, 0x215CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215CE8u;
label_215ce8:
    // 0x215ce8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x215ce8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_215cec:
    // 0x215cec: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x215cecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_215cf0:
    // 0x215cf0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x215cf0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_215cf4:
    // 0x215cf4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x215cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_215cf8:
    // 0x215cf8: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x215cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_215cfc:
    // 0x215cfc: 0xc085a88  jal         func_216A20
label_215d00:
    if (ctx->pc == 0x215D00u) {
        ctx->pc = 0x215D04u;
        goto label_215d04;
    }
    ctx->pc = 0x215CFCu;
    SET_GPR_U32(ctx, 31, 0x215D04u);
    ctx->pc = 0x216A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216A20u, 0x215CFCu, 0x215D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215D04u;
label_215d04:
    // 0x215d04: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x215d04u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_215d08:
    // 0x215d08: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x215d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215d0c:
    // 0x215d0c: 0xc05237c  jal         func_148DF0
label_215d10:
    if (ctx->pc == 0x215D10u) {
        ctx->pc = 0x215D14u;
        goto label_215d14;
    }
    ctx->pc = 0x215D0Cu;
    SET_GPR_U32(ctx, 31, 0x215D14u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x215D0Cu, 0x215D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215D14u;
label_215d14:
    // 0x215d14: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x215d14u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_215d18:
    // 0x215d18: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x215d18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
label_215d1c:
    // 0x215d1c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x215d1cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
label_215d20:
    // 0x215d20: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x215d20u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_215d24:
    // 0x215d24: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x215d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_215d28:
    // 0x215d28: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x215d28u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_215d2c:
    // 0x215d2c: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x215d2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_215d30:
    // 0x215d30: 0xc085a88  jal         func_216A20
label_215d34:
    if (ctx->pc == 0x215D34u) {
        ctx->pc = 0x215D38u;
        goto label_215d38;
    }
    ctx->pc = 0x215D30u;
    SET_GPR_U32(ctx, 31, 0x215D38u);
    ctx->pc = 0x216A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216A20u, 0x215D30u, 0x215D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215D38u;
label_215d38:
    // 0x215d38: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x215d38u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_215d3c:
    // 0x215d3c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x215d3cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_215d40:
    // 0x215d40: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x215d40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215d44:
    // 0x215d44: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x215d44u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_215d48:
    // 0x215d48: 0xc05237c  jal         func_148DF0
label_215d4c:
    if (ctx->pc == 0x215D4Cu) {
        ctx->pc = 0x215D50u;
        goto label_215d50;
    }
    ctx->pc = 0x215D48u;
    SET_GPR_U32(ctx, 31, 0x215D50u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x215D48u, 0x215D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215D50u;
label_215d50:
    // 0x215d50: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x215d50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
label_215d54:
    // 0x215d54: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x215d54u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_215d58:
    // 0x215d58: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x215d58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_215d5c:
    // 0x215d5c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x215d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_215d60:
    // 0x215d60: 0xc085a88  jal         func_216A20
label_215d64:
    if (ctx->pc == 0x215D64u) {
        ctx->pc = 0x215D68u;
        goto label_215d68;
    }
    ctx->pc = 0x215D60u;
    SET_GPR_U32(ctx, 31, 0x215D68u);
    ctx->pc = 0x216A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216A20u, 0x215D60u, 0x215D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215D68u;
label_215d68:
    // 0x215d68: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x215d68u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_215d6c:
    // 0x215d6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x215d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215d70:
    // 0x215d70: 0xc05237c  jal         func_148DF0
label_215d74:
    if (ctx->pc == 0x215D74u) {
        ctx->pc = 0x215D78u;
        goto label_215d78;
    }
    ctx->pc = 0x215D70u;
    SET_GPR_U32(ctx, 31, 0x215D78u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x215D70u, 0x215D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215D78u;
label_215d78:
    // 0x215d78: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x215d78u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_215d7c:
    // 0x215d7c: 0x63c3c  dsll32      $a3, $a2, 16
    ctx->pc = 0x215d7cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) << (32 + 16));
label_215d80:
    // 0x215d80: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x215d80u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
label_215d84:
    // 0x215d84: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x215d84u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_215d88:
    // 0x215d88: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x215d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_215d8c:
    // 0x215d8c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x215d8cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_215d90:
    // 0x215d90: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x215d90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_215d94:
    // 0x215d94: 0xc085a88  jal         func_216A20
label_215d98:
    if (ctx->pc == 0x215D98u) {
        ctx->pc = 0x215D9Cu;
        goto label_215d9c;
    }
    ctx->pc = 0x215D94u;
    SET_GPR_U32(ctx, 31, 0x215D9Cu);
    ctx->pc = 0x216A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216A20u, 0x215D94u, 0x215D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215D9Cu;
label_215d9c:
    // 0x215d9c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x215d9cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_215da0:
    // 0x215da0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x215da0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_215da4:
    // 0x215da4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x215da4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215da8:
    // 0x215da8: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x215da8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_215dac:
    // 0x215dac: 0xc05237c  jal         func_148DF0
label_215db0:
    if (ctx->pc == 0x215DB0u) {
        ctx->pc = 0x215DB4u;
        goto label_215db4;
    }
    ctx->pc = 0x215DACu;
    SET_GPR_U32(ctx, 31, 0x215DB4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x215DACu, 0x215DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215DB4u;
label_215db4:
    // 0x215db4: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x215db4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
label_215db8:
    // 0x215db8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x215db8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_215dbc:
    // 0x215dbc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x215dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_215dc0:
    // 0x215dc0: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x215dc0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_215dc4:
    // 0x215dc4: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x215dc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_215dc8:
    // 0x215dc8: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x215dc8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_215dcc:
    // 0x215dcc: 0xc085a88  jal         func_216A20
label_215dd0:
    if (ctx->pc == 0x215DD0u) {
        ctx->pc = 0x215DD4u;
        goto label_215dd4;
    }
    ctx->pc = 0x215DCCu;
    SET_GPR_U32(ctx, 31, 0x215DD4u);
    ctx->pc = 0x216A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216A20u, 0x215DCCu, 0x215DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215DD4u;
label_215dd4:
    // 0x215dd4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x215dd4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_215dd8:
    // 0x215dd8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x215dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215ddc:
    // 0x215ddc: 0xc05237c  jal         func_148DF0
label_215de0:
    if (ctx->pc == 0x215DE0u) {
        ctx->pc = 0x215DE4u;
        goto label_215de4;
    }
    ctx->pc = 0x215DDCu;
    SET_GPR_U32(ctx, 31, 0x215DE4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x215DDCu, 0x215DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215DE4u;
label_215de4:
    // 0x215de4: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x215de4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_215de8:
    // 0x215de8: 0x63c3c  dsll32      $a3, $a2, 16
    ctx->pc = 0x215de8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) << (32 + 16));
label_215dec:
    // 0x215dec: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x215decu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
label_215df0:
    // 0x215df0: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x215df0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_215df4:
    // 0x215df4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x215df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_215df8:
    // 0x215df8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x215df8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_215dfc:
    // 0x215dfc: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x215dfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_215e00:
    // 0x215e00: 0xc085a88  jal         func_216A20
label_215e04:
    if (ctx->pc == 0x215E04u) {
        ctx->pc = 0x215E08u;
        goto label_215e08;
    }
    ctx->pc = 0x215E00u;
    SET_GPR_U32(ctx, 31, 0x215E08u);
    ctx->pc = 0x216A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216A20u, 0x215E00u, 0x215E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215E08u;
label_215e08:
    // 0x215e08: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x215e08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_215e0c:
    // 0x215e0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x215e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215e10:
    // 0x215e10: 0xc05237c  jal         func_148DF0
label_215e14:
    if (ctx->pc == 0x215E14u) {
        ctx->pc = 0x215E18u;
        goto label_215e18;
    }
    ctx->pc = 0x215E10u;
    SET_GPR_U32(ctx, 31, 0x215E18u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x215E10u, 0x215E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215E18u;
label_215e18:
    // 0x215e18: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x215e18u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_215e1c:
    // 0x215e1c: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x215e1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
label_215e20:
    // 0x215e20: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x215e20u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_215e24:
    // 0x215e24: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x215e24u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_215e28:
    // 0x215e28: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x215e28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_215e2c:
    // 0x215e2c: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x215e2cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_215e30:
    // 0x215e30: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x215e30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_215e34:
    // 0x215e34: 0xc085a88  jal         func_216A20
label_215e38:
    if (ctx->pc == 0x215E38u) {
        ctx->pc = 0x215E3Cu;
        goto label_215e3c;
    }
    ctx->pc = 0x215E34u;
    SET_GPR_U32(ctx, 31, 0x215E3Cu);
    ctx->pc = 0x216A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216A20u, 0x215E34u, 0x215E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215E3Cu;
label_215e3c:
    // 0x215e3c: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x215e3cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_215e40:
    // 0x215e40: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x215e40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_215e44:
    // 0x215e44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x215e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215e48:
    // 0x215e48: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x215e48u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_215e4c:
    // 0x215e4c: 0xc05237c  jal         func_148DF0
label_215e50:
    if (ctx->pc == 0x215E50u) {
        ctx->pc = 0x215E54u;
        goto label_215e54;
    }
    ctx->pc = 0x215E4Cu;
    SET_GPR_U32(ctx, 31, 0x215E54u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x215E4Cu, 0x215E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215E54u;
label_215e54:
    // 0x215e54: 0x70404628  paddub      $t0, $v0, $zero
    ctx->pc = 0x215e54u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_215e58:
    // 0x215e58: 0x8143c  dsll32      $v0, $t0, 16
    ctx->pc = 0x215e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) << (32 + 16));
label_215e5c:
    // 0x215e5c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x215e5cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_215e60:
    // 0x215e60: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x215e60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_215e64:
    // 0x215e64: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x215e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_215e68:
    // 0x215e68: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x215e68u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_215e6c:
    // 0x215e6c: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x215e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_215e70:
    // 0x215e70: 0xc085a88  jal         func_216A20
label_215e74:
    if (ctx->pc == 0x215E74u) {
        ctx->pc = 0x215E78u;
        goto label_215e78;
    }
    ctx->pc = 0x215E70u;
    SET_GPR_U32(ctx, 31, 0x215E78u);
    ctx->pc = 0x216A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216A20u, 0x215E70u, 0x215E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215E78u;
label_215e78:
    // 0x215e78: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x215e78u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_215e7c:
    // 0x215e7c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x215e7cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_215e80:
    // 0x215e80: 0x27bd00b0  addiu       $sp, $sp, 0xB0
    ctx->pc = 0x215e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_215e84:
    // 0x215e84: 0x3e00008  jr          $ra
label_215e88:
    if (ctx->pc == 0x215E88u) {
        ctx->pc = 0x215E8Cu;
        goto label_215e8c;
    }
    ctx->pc = 0x215E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215E8Cu;
label_215e8c:
    // 0x215e8c: 0x0  nop
    ctx->pc = 0x215e8cu;
    // NOP
    ctx->pc = 0x215e90u;
}
