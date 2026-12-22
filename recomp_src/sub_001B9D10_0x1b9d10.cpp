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

// Function: sub_001B9D10
// Address: 0x1b9d10 - 0x1bada0
void sub_001B9D10_0x1b9d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9D10_0x1b9d10");
#endif

    switch (ctx->pc) {
        case 0x1b9d10u: goto label_1b9d10;
        case 0x1b9d14u: goto label_1b9d14;
        case 0x1b9d18u: goto label_1b9d18;
        case 0x1b9d1cu: goto label_1b9d1c;
        case 0x1b9d20u: goto label_1b9d20;
        case 0x1b9d24u: goto label_1b9d24;
        case 0x1b9d28u: goto label_1b9d28;
        case 0x1b9d2cu: goto label_1b9d2c;
        case 0x1b9d30u: goto label_1b9d30;
        case 0x1b9d34u: goto label_1b9d34;
        case 0x1b9d38u: goto label_1b9d38;
        case 0x1b9d3cu: goto label_1b9d3c;
        case 0x1b9d40u: goto label_1b9d40;
        case 0x1b9d44u: goto label_1b9d44;
        case 0x1b9d48u: goto label_1b9d48;
        case 0x1b9d4cu: goto label_1b9d4c;
        case 0x1b9d50u: goto label_1b9d50;
        case 0x1b9d54u: goto label_1b9d54;
        case 0x1b9d58u: goto label_1b9d58;
        case 0x1b9d5cu: goto label_1b9d5c;
        case 0x1b9d60u: goto label_1b9d60;
        case 0x1b9d64u: goto label_1b9d64;
        case 0x1b9d68u: goto label_1b9d68;
        case 0x1b9d6cu: goto label_1b9d6c;
        case 0x1b9d70u: goto label_1b9d70;
        case 0x1b9d74u: goto label_1b9d74;
        case 0x1b9d78u: goto label_1b9d78;
        case 0x1b9d7cu: goto label_1b9d7c;
        case 0x1b9d80u: goto label_1b9d80;
        case 0x1b9d84u: goto label_1b9d84;
        case 0x1b9d88u: goto label_1b9d88;
        case 0x1b9d8cu: goto label_1b9d8c;
        case 0x1b9d90u: goto label_1b9d90;
        case 0x1b9d94u: goto label_1b9d94;
        case 0x1b9d98u: goto label_1b9d98;
        case 0x1b9d9cu: goto label_1b9d9c;
        case 0x1b9da0u: goto label_1b9da0;
        case 0x1b9da4u: goto label_1b9da4;
        case 0x1b9da8u: goto label_1b9da8;
        case 0x1b9dacu: goto label_1b9dac;
        case 0x1b9db0u: goto label_1b9db0;
        case 0x1b9db4u: goto label_1b9db4;
        case 0x1b9db8u: goto label_1b9db8;
        case 0x1b9dbcu: goto label_1b9dbc;
        case 0x1b9dc0u: goto label_1b9dc0;
        case 0x1b9dc4u: goto label_1b9dc4;
        case 0x1b9dc8u: goto label_1b9dc8;
        case 0x1b9dccu: goto label_1b9dcc;
        case 0x1b9dd0u: goto label_1b9dd0;
        case 0x1b9dd4u: goto label_1b9dd4;
        case 0x1b9dd8u: goto label_1b9dd8;
        case 0x1b9ddcu: goto label_1b9ddc;
        case 0x1b9de0u: goto label_1b9de0;
        case 0x1b9de4u: goto label_1b9de4;
        case 0x1b9de8u: goto label_1b9de8;
        case 0x1b9decu: goto label_1b9dec;
        case 0x1b9df0u: goto label_1b9df0;
        case 0x1b9df4u: goto label_1b9df4;
        case 0x1b9df8u: goto label_1b9df8;
        case 0x1b9dfcu: goto label_1b9dfc;
        case 0x1b9e00u: goto label_1b9e00;
        case 0x1b9e04u: goto label_1b9e04;
        case 0x1b9e08u: goto label_1b9e08;
        case 0x1b9e0cu: goto label_1b9e0c;
        case 0x1b9e10u: goto label_1b9e10;
        case 0x1b9e14u: goto label_1b9e14;
        case 0x1b9e18u: goto label_1b9e18;
        case 0x1b9e1cu: goto label_1b9e1c;
        case 0x1b9e20u: goto label_1b9e20;
        case 0x1b9e24u: goto label_1b9e24;
        case 0x1b9e28u: goto label_1b9e28;
        case 0x1b9e2cu: goto label_1b9e2c;
        case 0x1b9e30u: goto label_1b9e30;
        case 0x1b9e34u: goto label_1b9e34;
        case 0x1b9e38u: goto label_1b9e38;
        case 0x1b9e3cu: goto label_1b9e3c;
        case 0x1b9e40u: goto label_1b9e40;
        case 0x1b9e44u: goto label_1b9e44;
        case 0x1b9e48u: goto label_1b9e48;
        case 0x1b9e4cu: goto label_1b9e4c;
        case 0x1b9e50u: goto label_1b9e50;
        case 0x1b9e54u: goto label_1b9e54;
        case 0x1b9e58u: goto label_1b9e58;
        case 0x1b9e5cu: goto label_1b9e5c;
        case 0x1b9e60u: goto label_1b9e60;
        case 0x1b9e64u: goto label_1b9e64;
        case 0x1b9e68u: goto label_1b9e68;
        case 0x1b9e6cu: goto label_1b9e6c;
        case 0x1b9e70u: goto label_1b9e70;
        case 0x1b9e74u: goto label_1b9e74;
        case 0x1b9e78u: goto label_1b9e78;
        case 0x1b9e7cu: goto label_1b9e7c;
        case 0x1b9e80u: goto label_1b9e80;
        case 0x1b9e84u: goto label_1b9e84;
        case 0x1b9e88u: goto label_1b9e88;
        case 0x1b9e8cu: goto label_1b9e8c;
        case 0x1b9e90u: goto label_1b9e90;
        case 0x1b9e94u: goto label_1b9e94;
        case 0x1b9e98u: goto label_1b9e98;
        case 0x1b9e9cu: goto label_1b9e9c;
        case 0x1b9ea0u: goto label_1b9ea0;
        case 0x1b9ea4u: goto label_1b9ea4;
        case 0x1b9ea8u: goto label_1b9ea8;
        case 0x1b9eacu: goto label_1b9eac;
        case 0x1b9eb0u: goto label_1b9eb0;
        case 0x1b9eb4u: goto label_1b9eb4;
        case 0x1b9eb8u: goto label_1b9eb8;
        case 0x1b9ebcu: goto label_1b9ebc;
        case 0x1b9ec0u: goto label_1b9ec0;
        case 0x1b9ec4u: goto label_1b9ec4;
        case 0x1b9ec8u: goto label_1b9ec8;
        case 0x1b9eccu: goto label_1b9ecc;
        case 0x1b9ed0u: goto label_1b9ed0;
        case 0x1b9ed4u: goto label_1b9ed4;
        case 0x1b9ed8u: goto label_1b9ed8;
        case 0x1b9edcu: goto label_1b9edc;
        case 0x1b9ee0u: goto label_1b9ee0;
        case 0x1b9ee4u: goto label_1b9ee4;
        case 0x1b9ee8u: goto label_1b9ee8;
        case 0x1b9eecu: goto label_1b9eec;
        case 0x1b9ef0u: goto label_1b9ef0;
        case 0x1b9ef4u: goto label_1b9ef4;
        case 0x1b9ef8u: goto label_1b9ef8;
        case 0x1b9efcu: goto label_1b9efc;
        case 0x1b9f00u: goto label_1b9f00;
        case 0x1b9f04u: goto label_1b9f04;
        case 0x1b9f08u: goto label_1b9f08;
        case 0x1b9f0cu: goto label_1b9f0c;
        case 0x1b9f10u: goto label_1b9f10;
        case 0x1b9f14u: goto label_1b9f14;
        case 0x1b9f18u: goto label_1b9f18;
        case 0x1b9f1cu: goto label_1b9f1c;
        case 0x1b9f20u: goto label_1b9f20;
        case 0x1b9f24u: goto label_1b9f24;
        case 0x1b9f28u: goto label_1b9f28;
        case 0x1b9f2cu: goto label_1b9f2c;
        case 0x1b9f30u: goto label_1b9f30;
        case 0x1b9f34u: goto label_1b9f34;
        case 0x1b9f38u: goto label_1b9f38;
        case 0x1b9f3cu: goto label_1b9f3c;
        case 0x1b9f40u: goto label_1b9f40;
        case 0x1b9f44u: goto label_1b9f44;
        case 0x1b9f48u: goto label_1b9f48;
        case 0x1b9f4cu: goto label_1b9f4c;
        case 0x1b9f50u: goto label_1b9f50;
        case 0x1b9f54u: goto label_1b9f54;
        case 0x1b9f58u: goto label_1b9f58;
        case 0x1b9f5cu: goto label_1b9f5c;
        case 0x1b9f60u: goto label_1b9f60;
        case 0x1b9f64u: goto label_1b9f64;
        case 0x1b9f68u: goto label_1b9f68;
        case 0x1b9f6cu: goto label_1b9f6c;
        case 0x1b9f70u: goto label_1b9f70;
        case 0x1b9f74u: goto label_1b9f74;
        case 0x1b9f78u: goto label_1b9f78;
        case 0x1b9f7cu: goto label_1b9f7c;
        case 0x1b9f80u: goto label_1b9f80;
        case 0x1b9f84u: goto label_1b9f84;
        case 0x1b9f88u: goto label_1b9f88;
        case 0x1b9f8cu: goto label_1b9f8c;
        case 0x1b9f90u: goto label_1b9f90;
        case 0x1b9f94u: goto label_1b9f94;
        case 0x1b9f98u: goto label_1b9f98;
        case 0x1b9f9cu: goto label_1b9f9c;
        case 0x1b9fa0u: goto label_1b9fa0;
        case 0x1b9fa4u: goto label_1b9fa4;
        case 0x1b9fa8u: goto label_1b9fa8;
        case 0x1b9facu: goto label_1b9fac;
        case 0x1b9fb0u: goto label_1b9fb0;
        case 0x1b9fb4u: goto label_1b9fb4;
        case 0x1b9fb8u: goto label_1b9fb8;
        case 0x1b9fbcu: goto label_1b9fbc;
        case 0x1b9fc0u: goto label_1b9fc0;
        case 0x1b9fc4u: goto label_1b9fc4;
        case 0x1b9fc8u: goto label_1b9fc8;
        case 0x1b9fccu: goto label_1b9fcc;
        case 0x1b9fd0u: goto label_1b9fd0;
        case 0x1b9fd4u: goto label_1b9fd4;
        case 0x1b9fd8u: goto label_1b9fd8;
        case 0x1b9fdcu: goto label_1b9fdc;
        case 0x1b9fe0u: goto label_1b9fe0;
        case 0x1b9fe4u: goto label_1b9fe4;
        case 0x1b9fe8u: goto label_1b9fe8;
        case 0x1b9fecu: goto label_1b9fec;
        case 0x1b9ff0u: goto label_1b9ff0;
        case 0x1b9ff4u: goto label_1b9ff4;
        case 0x1b9ff8u: goto label_1b9ff8;
        case 0x1b9ffcu: goto label_1b9ffc;
        case 0x1ba000u: goto label_1ba000;
        case 0x1ba004u: goto label_1ba004;
        case 0x1ba008u: goto label_1ba008;
        case 0x1ba00cu: goto label_1ba00c;
        case 0x1ba010u: goto label_1ba010;
        case 0x1ba014u: goto label_1ba014;
        case 0x1ba018u: goto label_1ba018;
        case 0x1ba01cu: goto label_1ba01c;
        case 0x1ba020u: goto label_1ba020;
        case 0x1ba024u: goto label_1ba024;
        case 0x1ba028u: goto label_1ba028;
        case 0x1ba02cu: goto label_1ba02c;
        case 0x1ba030u: goto label_1ba030;
        case 0x1ba034u: goto label_1ba034;
        case 0x1ba038u: goto label_1ba038;
        case 0x1ba03cu: goto label_1ba03c;
        case 0x1ba040u: goto label_1ba040;
        case 0x1ba044u: goto label_1ba044;
        case 0x1ba048u: goto label_1ba048;
        case 0x1ba04cu: goto label_1ba04c;
        case 0x1ba050u: goto label_1ba050;
        case 0x1ba054u: goto label_1ba054;
        case 0x1ba058u: goto label_1ba058;
        case 0x1ba05cu: goto label_1ba05c;
        case 0x1ba060u: goto label_1ba060;
        case 0x1ba064u: goto label_1ba064;
        case 0x1ba068u: goto label_1ba068;
        case 0x1ba06cu: goto label_1ba06c;
        case 0x1ba070u: goto label_1ba070;
        case 0x1ba074u: goto label_1ba074;
        case 0x1ba078u: goto label_1ba078;
        case 0x1ba07cu: goto label_1ba07c;
        case 0x1ba080u: goto label_1ba080;
        case 0x1ba084u: goto label_1ba084;
        case 0x1ba088u: goto label_1ba088;
        case 0x1ba08cu: goto label_1ba08c;
        case 0x1ba090u: goto label_1ba090;
        case 0x1ba094u: goto label_1ba094;
        case 0x1ba098u: goto label_1ba098;
        case 0x1ba09cu: goto label_1ba09c;
        case 0x1ba0a0u: goto label_1ba0a0;
        case 0x1ba0a4u: goto label_1ba0a4;
        case 0x1ba0a8u: goto label_1ba0a8;
        case 0x1ba0acu: goto label_1ba0ac;
        case 0x1ba0b0u: goto label_1ba0b0;
        case 0x1ba0b4u: goto label_1ba0b4;
        case 0x1ba0b8u: goto label_1ba0b8;
        case 0x1ba0bcu: goto label_1ba0bc;
        case 0x1ba0c0u: goto label_1ba0c0;
        case 0x1ba0c4u: goto label_1ba0c4;
        case 0x1ba0c8u: goto label_1ba0c8;
        case 0x1ba0ccu: goto label_1ba0cc;
        case 0x1ba0d0u: goto label_1ba0d0;
        case 0x1ba0d4u: goto label_1ba0d4;
        case 0x1ba0d8u: goto label_1ba0d8;
        case 0x1ba0dcu: goto label_1ba0dc;
        case 0x1ba0e0u: goto label_1ba0e0;
        case 0x1ba0e4u: goto label_1ba0e4;
        case 0x1ba0e8u: goto label_1ba0e8;
        case 0x1ba0ecu: goto label_1ba0ec;
        case 0x1ba0f0u: goto label_1ba0f0;
        case 0x1ba0f4u: goto label_1ba0f4;
        case 0x1ba0f8u: goto label_1ba0f8;
        case 0x1ba0fcu: goto label_1ba0fc;
        case 0x1ba100u: goto label_1ba100;
        case 0x1ba104u: goto label_1ba104;
        case 0x1ba108u: goto label_1ba108;
        case 0x1ba10cu: goto label_1ba10c;
        case 0x1ba110u: goto label_1ba110;
        case 0x1ba114u: goto label_1ba114;
        case 0x1ba118u: goto label_1ba118;
        case 0x1ba11cu: goto label_1ba11c;
        case 0x1ba120u: goto label_1ba120;
        case 0x1ba124u: goto label_1ba124;
        case 0x1ba128u: goto label_1ba128;
        case 0x1ba12cu: goto label_1ba12c;
        case 0x1ba130u: goto label_1ba130;
        case 0x1ba134u: goto label_1ba134;
        case 0x1ba138u: goto label_1ba138;
        case 0x1ba13cu: goto label_1ba13c;
        case 0x1ba140u: goto label_1ba140;
        case 0x1ba144u: goto label_1ba144;
        case 0x1ba148u: goto label_1ba148;
        case 0x1ba14cu: goto label_1ba14c;
        case 0x1ba150u: goto label_1ba150;
        case 0x1ba154u: goto label_1ba154;
        case 0x1ba158u: goto label_1ba158;
        case 0x1ba15cu: goto label_1ba15c;
        case 0x1ba160u: goto label_1ba160;
        case 0x1ba164u: goto label_1ba164;
        case 0x1ba168u: goto label_1ba168;
        case 0x1ba16cu: goto label_1ba16c;
        case 0x1ba170u: goto label_1ba170;
        case 0x1ba174u: goto label_1ba174;
        case 0x1ba178u: goto label_1ba178;
        case 0x1ba17cu: goto label_1ba17c;
        case 0x1ba180u: goto label_1ba180;
        case 0x1ba184u: goto label_1ba184;
        case 0x1ba188u: goto label_1ba188;
        case 0x1ba18cu: goto label_1ba18c;
        case 0x1ba190u: goto label_1ba190;
        case 0x1ba194u: goto label_1ba194;
        case 0x1ba198u: goto label_1ba198;
        case 0x1ba19cu: goto label_1ba19c;
        case 0x1ba1a0u: goto label_1ba1a0;
        case 0x1ba1a4u: goto label_1ba1a4;
        case 0x1ba1a8u: goto label_1ba1a8;
        case 0x1ba1acu: goto label_1ba1ac;
        case 0x1ba1b0u: goto label_1ba1b0;
        case 0x1ba1b4u: goto label_1ba1b4;
        case 0x1ba1b8u: goto label_1ba1b8;
        case 0x1ba1bcu: goto label_1ba1bc;
        case 0x1ba1c0u: goto label_1ba1c0;
        case 0x1ba1c4u: goto label_1ba1c4;
        case 0x1ba1c8u: goto label_1ba1c8;
        case 0x1ba1ccu: goto label_1ba1cc;
        case 0x1ba1d0u: goto label_1ba1d0;
        case 0x1ba1d4u: goto label_1ba1d4;
        case 0x1ba1d8u: goto label_1ba1d8;
        case 0x1ba1dcu: goto label_1ba1dc;
        case 0x1ba1e0u: goto label_1ba1e0;
        case 0x1ba1e4u: goto label_1ba1e4;
        case 0x1ba1e8u: goto label_1ba1e8;
        case 0x1ba1ecu: goto label_1ba1ec;
        case 0x1ba1f0u: goto label_1ba1f0;
        case 0x1ba1f4u: goto label_1ba1f4;
        case 0x1ba1f8u: goto label_1ba1f8;
        case 0x1ba1fcu: goto label_1ba1fc;
        case 0x1ba200u: goto label_1ba200;
        case 0x1ba204u: goto label_1ba204;
        case 0x1ba208u: goto label_1ba208;
        case 0x1ba20cu: goto label_1ba20c;
        case 0x1ba210u: goto label_1ba210;
        case 0x1ba214u: goto label_1ba214;
        case 0x1ba218u: goto label_1ba218;
        case 0x1ba21cu: goto label_1ba21c;
        case 0x1ba220u: goto label_1ba220;
        case 0x1ba224u: goto label_1ba224;
        case 0x1ba228u: goto label_1ba228;
        case 0x1ba22cu: goto label_1ba22c;
        case 0x1ba230u: goto label_1ba230;
        case 0x1ba234u: goto label_1ba234;
        case 0x1ba238u: goto label_1ba238;
        case 0x1ba23cu: goto label_1ba23c;
        case 0x1ba240u: goto label_1ba240;
        case 0x1ba244u: goto label_1ba244;
        case 0x1ba248u: goto label_1ba248;
        case 0x1ba24cu: goto label_1ba24c;
        case 0x1ba250u: goto label_1ba250;
        case 0x1ba254u: goto label_1ba254;
        case 0x1ba258u: goto label_1ba258;
        case 0x1ba25cu: goto label_1ba25c;
        case 0x1ba260u: goto label_1ba260;
        case 0x1ba264u: goto label_1ba264;
        case 0x1ba268u: goto label_1ba268;
        case 0x1ba26cu: goto label_1ba26c;
        case 0x1ba270u: goto label_1ba270;
        case 0x1ba274u: goto label_1ba274;
        case 0x1ba278u: goto label_1ba278;
        case 0x1ba27cu: goto label_1ba27c;
        case 0x1ba280u: goto label_1ba280;
        case 0x1ba284u: goto label_1ba284;
        case 0x1ba288u: goto label_1ba288;
        case 0x1ba28cu: goto label_1ba28c;
        case 0x1ba290u: goto label_1ba290;
        case 0x1ba294u: goto label_1ba294;
        case 0x1ba298u: goto label_1ba298;
        case 0x1ba29cu: goto label_1ba29c;
        case 0x1ba2a0u: goto label_1ba2a0;
        case 0x1ba2a4u: goto label_1ba2a4;
        case 0x1ba2a8u: goto label_1ba2a8;
        case 0x1ba2acu: goto label_1ba2ac;
        case 0x1ba2b0u: goto label_1ba2b0;
        case 0x1ba2b4u: goto label_1ba2b4;
        case 0x1ba2b8u: goto label_1ba2b8;
        case 0x1ba2bcu: goto label_1ba2bc;
        case 0x1ba2c0u: goto label_1ba2c0;
        case 0x1ba2c4u: goto label_1ba2c4;
        case 0x1ba2c8u: goto label_1ba2c8;
        case 0x1ba2ccu: goto label_1ba2cc;
        case 0x1ba2d0u: goto label_1ba2d0;
        case 0x1ba2d4u: goto label_1ba2d4;
        case 0x1ba2d8u: goto label_1ba2d8;
        case 0x1ba2dcu: goto label_1ba2dc;
        case 0x1ba2e0u: goto label_1ba2e0;
        case 0x1ba2e4u: goto label_1ba2e4;
        case 0x1ba2e8u: goto label_1ba2e8;
        case 0x1ba2ecu: goto label_1ba2ec;
        case 0x1ba2f0u: goto label_1ba2f0;
        case 0x1ba2f4u: goto label_1ba2f4;
        case 0x1ba2f8u: goto label_1ba2f8;
        case 0x1ba2fcu: goto label_1ba2fc;
        case 0x1ba300u: goto label_1ba300;
        case 0x1ba304u: goto label_1ba304;
        case 0x1ba308u: goto label_1ba308;
        case 0x1ba30cu: goto label_1ba30c;
        case 0x1ba310u: goto label_1ba310;
        case 0x1ba314u: goto label_1ba314;
        case 0x1ba318u: goto label_1ba318;
        case 0x1ba31cu: goto label_1ba31c;
        case 0x1ba320u: goto label_1ba320;
        case 0x1ba324u: goto label_1ba324;
        case 0x1ba328u: goto label_1ba328;
        case 0x1ba32cu: goto label_1ba32c;
        case 0x1ba330u: goto label_1ba330;
        case 0x1ba334u: goto label_1ba334;
        case 0x1ba338u: goto label_1ba338;
        case 0x1ba33cu: goto label_1ba33c;
        case 0x1ba340u: goto label_1ba340;
        case 0x1ba344u: goto label_1ba344;
        case 0x1ba348u: goto label_1ba348;
        case 0x1ba34cu: goto label_1ba34c;
        case 0x1ba350u: goto label_1ba350;
        case 0x1ba354u: goto label_1ba354;
        case 0x1ba358u: goto label_1ba358;
        case 0x1ba35cu: goto label_1ba35c;
        case 0x1ba360u: goto label_1ba360;
        case 0x1ba364u: goto label_1ba364;
        case 0x1ba368u: goto label_1ba368;
        case 0x1ba36cu: goto label_1ba36c;
        case 0x1ba370u: goto label_1ba370;
        case 0x1ba374u: goto label_1ba374;
        case 0x1ba378u: goto label_1ba378;
        case 0x1ba37cu: goto label_1ba37c;
        case 0x1ba380u: goto label_1ba380;
        case 0x1ba384u: goto label_1ba384;
        case 0x1ba388u: goto label_1ba388;
        case 0x1ba38cu: goto label_1ba38c;
        case 0x1ba390u: goto label_1ba390;
        case 0x1ba394u: goto label_1ba394;
        case 0x1ba398u: goto label_1ba398;
        case 0x1ba39cu: goto label_1ba39c;
        case 0x1ba3a0u: goto label_1ba3a0;
        case 0x1ba3a4u: goto label_1ba3a4;
        case 0x1ba3a8u: goto label_1ba3a8;
        case 0x1ba3acu: goto label_1ba3ac;
        case 0x1ba3b0u: goto label_1ba3b0;
        case 0x1ba3b4u: goto label_1ba3b4;
        case 0x1ba3b8u: goto label_1ba3b8;
        case 0x1ba3bcu: goto label_1ba3bc;
        case 0x1ba3c0u: goto label_1ba3c0;
        case 0x1ba3c4u: goto label_1ba3c4;
        case 0x1ba3c8u: goto label_1ba3c8;
        case 0x1ba3ccu: goto label_1ba3cc;
        case 0x1ba3d0u: goto label_1ba3d0;
        case 0x1ba3d4u: goto label_1ba3d4;
        case 0x1ba3d8u: goto label_1ba3d8;
        case 0x1ba3dcu: goto label_1ba3dc;
        case 0x1ba3e0u: goto label_1ba3e0;
        case 0x1ba3e4u: goto label_1ba3e4;
        case 0x1ba3e8u: goto label_1ba3e8;
        case 0x1ba3ecu: goto label_1ba3ec;
        case 0x1ba3f0u: goto label_1ba3f0;
        case 0x1ba3f4u: goto label_1ba3f4;
        case 0x1ba3f8u: goto label_1ba3f8;
        case 0x1ba3fcu: goto label_1ba3fc;
        case 0x1ba400u: goto label_1ba400;
        case 0x1ba404u: goto label_1ba404;
        case 0x1ba408u: goto label_1ba408;
        case 0x1ba40cu: goto label_1ba40c;
        case 0x1ba410u: goto label_1ba410;
        case 0x1ba414u: goto label_1ba414;
        case 0x1ba418u: goto label_1ba418;
        case 0x1ba41cu: goto label_1ba41c;
        case 0x1ba420u: goto label_1ba420;
        case 0x1ba424u: goto label_1ba424;
        case 0x1ba428u: goto label_1ba428;
        case 0x1ba42cu: goto label_1ba42c;
        case 0x1ba430u: goto label_1ba430;
        case 0x1ba434u: goto label_1ba434;
        case 0x1ba438u: goto label_1ba438;
        case 0x1ba43cu: goto label_1ba43c;
        case 0x1ba440u: goto label_1ba440;
        case 0x1ba444u: goto label_1ba444;
        case 0x1ba448u: goto label_1ba448;
        case 0x1ba44cu: goto label_1ba44c;
        case 0x1ba450u: goto label_1ba450;
        case 0x1ba454u: goto label_1ba454;
        case 0x1ba458u: goto label_1ba458;
        case 0x1ba45cu: goto label_1ba45c;
        case 0x1ba460u: goto label_1ba460;
        case 0x1ba464u: goto label_1ba464;
        case 0x1ba468u: goto label_1ba468;
        case 0x1ba46cu: goto label_1ba46c;
        case 0x1ba470u: goto label_1ba470;
        case 0x1ba474u: goto label_1ba474;
        case 0x1ba478u: goto label_1ba478;
        case 0x1ba47cu: goto label_1ba47c;
        case 0x1ba480u: goto label_1ba480;
        case 0x1ba484u: goto label_1ba484;
        case 0x1ba488u: goto label_1ba488;
        case 0x1ba48cu: goto label_1ba48c;
        case 0x1ba490u: goto label_1ba490;
        case 0x1ba494u: goto label_1ba494;
        case 0x1ba498u: goto label_1ba498;
        case 0x1ba49cu: goto label_1ba49c;
        case 0x1ba4a0u: goto label_1ba4a0;
        case 0x1ba4a4u: goto label_1ba4a4;
        case 0x1ba4a8u: goto label_1ba4a8;
        case 0x1ba4acu: goto label_1ba4ac;
        case 0x1ba4b0u: goto label_1ba4b0;
        case 0x1ba4b4u: goto label_1ba4b4;
        case 0x1ba4b8u: goto label_1ba4b8;
        case 0x1ba4bcu: goto label_1ba4bc;
        case 0x1ba4c0u: goto label_1ba4c0;
        case 0x1ba4c4u: goto label_1ba4c4;
        case 0x1ba4c8u: goto label_1ba4c8;
        case 0x1ba4ccu: goto label_1ba4cc;
        case 0x1ba4d0u: goto label_1ba4d0;
        case 0x1ba4d4u: goto label_1ba4d4;
        case 0x1ba4d8u: goto label_1ba4d8;
        case 0x1ba4dcu: goto label_1ba4dc;
        case 0x1ba4e0u: goto label_1ba4e0;
        case 0x1ba4e4u: goto label_1ba4e4;
        case 0x1ba4e8u: goto label_1ba4e8;
        case 0x1ba4ecu: goto label_1ba4ec;
        case 0x1ba4f0u: goto label_1ba4f0;
        case 0x1ba4f4u: goto label_1ba4f4;
        case 0x1ba4f8u: goto label_1ba4f8;
        case 0x1ba4fcu: goto label_1ba4fc;
        case 0x1ba500u: goto label_1ba500;
        case 0x1ba504u: goto label_1ba504;
        case 0x1ba508u: goto label_1ba508;
        case 0x1ba50cu: goto label_1ba50c;
        case 0x1ba510u: goto label_1ba510;
        case 0x1ba514u: goto label_1ba514;
        case 0x1ba518u: goto label_1ba518;
        case 0x1ba51cu: goto label_1ba51c;
        case 0x1ba520u: goto label_1ba520;
        case 0x1ba524u: goto label_1ba524;
        case 0x1ba528u: goto label_1ba528;
        case 0x1ba52cu: goto label_1ba52c;
        case 0x1ba530u: goto label_1ba530;
        case 0x1ba534u: goto label_1ba534;
        case 0x1ba538u: goto label_1ba538;
        case 0x1ba53cu: goto label_1ba53c;
        case 0x1ba540u: goto label_1ba540;
        case 0x1ba544u: goto label_1ba544;
        case 0x1ba548u: goto label_1ba548;
        case 0x1ba54cu: goto label_1ba54c;
        case 0x1ba550u: goto label_1ba550;
        case 0x1ba554u: goto label_1ba554;
        case 0x1ba558u: goto label_1ba558;
        case 0x1ba55cu: goto label_1ba55c;
        case 0x1ba560u: goto label_1ba560;
        case 0x1ba564u: goto label_1ba564;
        case 0x1ba568u: goto label_1ba568;
        case 0x1ba56cu: goto label_1ba56c;
        case 0x1ba570u: goto label_1ba570;
        case 0x1ba574u: goto label_1ba574;
        case 0x1ba578u: goto label_1ba578;
        case 0x1ba57cu: goto label_1ba57c;
        case 0x1ba580u: goto label_1ba580;
        case 0x1ba584u: goto label_1ba584;
        case 0x1ba588u: goto label_1ba588;
        case 0x1ba58cu: goto label_1ba58c;
        case 0x1ba590u: goto label_1ba590;
        case 0x1ba594u: goto label_1ba594;
        case 0x1ba598u: goto label_1ba598;
        case 0x1ba59cu: goto label_1ba59c;
        case 0x1ba5a0u: goto label_1ba5a0;
        case 0x1ba5a4u: goto label_1ba5a4;
        case 0x1ba5a8u: goto label_1ba5a8;
        case 0x1ba5acu: goto label_1ba5ac;
        case 0x1ba5b0u: goto label_1ba5b0;
        case 0x1ba5b4u: goto label_1ba5b4;
        case 0x1ba5b8u: goto label_1ba5b8;
        case 0x1ba5bcu: goto label_1ba5bc;
        case 0x1ba5c0u: goto label_1ba5c0;
        case 0x1ba5c4u: goto label_1ba5c4;
        case 0x1ba5c8u: goto label_1ba5c8;
        case 0x1ba5ccu: goto label_1ba5cc;
        case 0x1ba5d0u: goto label_1ba5d0;
        case 0x1ba5d4u: goto label_1ba5d4;
        case 0x1ba5d8u: goto label_1ba5d8;
        case 0x1ba5dcu: goto label_1ba5dc;
        case 0x1ba5e0u: goto label_1ba5e0;
        case 0x1ba5e4u: goto label_1ba5e4;
        case 0x1ba5e8u: goto label_1ba5e8;
        case 0x1ba5ecu: goto label_1ba5ec;
        case 0x1ba5f0u: goto label_1ba5f0;
        case 0x1ba5f4u: goto label_1ba5f4;
        case 0x1ba5f8u: goto label_1ba5f8;
        case 0x1ba5fcu: goto label_1ba5fc;
        case 0x1ba600u: goto label_1ba600;
        case 0x1ba604u: goto label_1ba604;
        case 0x1ba608u: goto label_1ba608;
        case 0x1ba60cu: goto label_1ba60c;
        case 0x1ba610u: goto label_1ba610;
        case 0x1ba614u: goto label_1ba614;
        case 0x1ba618u: goto label_1ba618;
        case 0x1ba61cu: goto label_1ba61c;
        case 0x1ba620u: goto label_1ba620;
        case 0x1ba624u: goto label_1ba624;
        case 0x1ba628u: goto label_1ba628;
        case 0x1ba62cu: goto label_1ba62c;
        case 0x1ba630u: goto label_1ba630;
        case 0x1ba634u: goto label_1ba634;
        case 0x1ba638u: goto label_1ba638;
        case 0x1ba63cu: goto label_1ba63c;
        case 0x1ba640u: goto label_1ba640;
        case 0x1ba644u: goto label_1ba644;
        case 0x1ba648u: goto label_1ba648;
        case 0x1ba64cu: goto label_1ba64c;
        case 0x1ba650u: goto label_1ba650;
        case 0x1ba654u: goto label_1ba654;
        case 0x1ba658u: goto label_1ba658;
        case 0x1ba65cu: goto label_1ba65c;
        case 0x1ba660u: goto label_1ba660;
        case 0x1ba664u: goto label_1ba664;
        case 0x1ba668u: goto label_1ba668;
        case 0x1ba66cu: goto label_1ba66c;
        case 0x1ba670u: goto label_1ba670;
        case 0x1ba674u: goto label_1ba674;
        case 0x1ba678u: goto label_1ba678;
        case 0x1ba67cu: goto label_1ba67c;
        case 0x1ba680u: goto label_1ba680;
        case 0x1ba684u: goto label_1ba684;
        case 0x1ba688u: goto label_1ba688;
        case 0x1ba68cu: goto label_1ba68c;
        case 0x1ba690u: goto label_1ba690;
        case 0x1ba694u: goto label_1ba694;
        case 0x1ba698u: goto label_1ba698;
        case 0x1ba69cu: goto label_1ba69c;
        case 0x1ba6a0u: goto label_1ba6a0;
        case 0x1ba6a4u: goto label_1ba6a4;
        case 0x1ba6a8u: goto label_1ba6a8;
        case 0x1ba6acu: goto label_1ba6ac;
        case 0x1ba6b0u: goto label_1ba6b0;
        case 0x1ba6b4u: goto label_1ba6b4;
        case 0x1ba6b8u: goto label_1ba6b8;
        case 0x1ba6bcu: goto label_1ba6bc;
        case 0x1ba6c0u: goto label_1ba6c0;
        case 0x1ba6c4u: goto label_1ba6c4;
        case 0x1ba6c8u: goto label_1ba6c8;
        case 0x1ba6ccu: goto label_1ba6cc;
        case 0x1ba6d0u: goto label_1ba6d0;
        case 0x1ba6d4u: goto label_1ba6d4;
        case 0x1ba6d8u: goto label_1ba6d8;
        case 0x1ba6dcu: goto label_1ba6dc;
        case 0x1ba6e0u: goto label_1ba6e0;
        case 0x1ba6e4u: goto label_1ba6e4;
        case 0x1ba6e8u: goto label_1ba6e8;
        case 0x1ba6ecu: goto label_1ba6ec;
        case 0x1ba6f0u: goto label_1ba6f0;
        case 0x1ba6f4u: goto label_1ba6f4;
        case 0x1ba6f8u: goto label_1ba6f8;
        case 0x1ba6fcu: goto label_1ba6fc;
        case 0x1ba700u: goto label_1ba700;
        case 0x1ba704u: goto label_1ba704;
        case 0x1ba708u: goto label_1ba708;
        case 0x1ba70cu: goto label_1ba70c;
        case 0x1ba710u: goto label_1ba710;
        case 0x1ba714u: goto label_1ba714;
        case 0x1ba718u: goto label_1ba718;
        case 0x1ba71cu: goto label_1ba71c;
        case 0x1ba720u: goto label_1ba720;
        case 0x1ba724u: goto label_1ba724;
        case 0x1ba728u: goto label_1ba728;
        case 0x1ba72cu: goto label_1ba72c;
        case 0x1ba730u: goto label_1ba730;
        case 0x1ba734u: goto label_1ba734;
        case 0x1ba738u: goto label_1ba738;
        case 0x1ba73cu: goto label_1ba73c;
        case 0x1ba740u: goto label_1ba740;
        case 0x1ba744u: goto label_1ba744;
        case 0x1ba748u: goto label_1ba748;
        case 0x1ba74cu: goto label_1ba74c;
        case 0x1ba750u: goto label_1ba750;
        case 0x1ba754u: goto label_1ba754;
        case 0x1ba758u: goto label_1ba758;
        case 0x1ba75cu: goto label_1ba75c;
        case 0x1ba760u: goto label_1ba760;
        case 0x1ba764u: goto label_1ba764;
        case 0x1ba768u: goto label_1ba768;
        case 0x1ba76cu: goto label_1ba76c;
        case 0x1ba770u: goto label_1ba770;
        case 0x1ba774u: goto label_1ba774;
        case 0x1ba778u: goto label_1ba778;
        case 0x1ba77cu: goto label_1ba77c;
        case 0x1ba780u: goto label_1ba780;
        case 0x1ba784u: goto label_1ba784;
        case 0x1ba788u: goto label_1ba788;
        case 0x1ba78cu: goto label_1ba78c;
        case 0x1ba790u: goto label_1ba790;
        case 0x1ba794u: goto label_1ba794;
        case 0x1ba798u: goto label_1ba798;
        case 0x1ba79cu: goto label_1ba79c;
        case 0x1ba7a0u: goto label_1ba7a0;
        case 0x1ba7a4u: goto label_1ba7a4;
        case 0x1ba7a8u: goto label_1ba7a8;
        case 0x1ba7acu: goto label_1ba7ac;
        case 0x1ba7b0u: goto label_1ba7b0;
        case 0x1ba7b4u: goto label_1ba7b4;
        case 0x1ba7b8u: goto label_1ba7b8;
        case 0x1ba7bcu: goto label_1ba7bc;
        case 0x1ba7c0u: goto label_1ba7c0;
        case 0x1ba7c4u: goto label_1ba7c4;
        case 0x1ba7c8u: goto label_1ba7c8;
        case 0x1ba7ccu: goto label_1ba7cc;
        case 0x1ba7d0u: goto label_1ba7d0;
        case 0x1ba7d4u: goto label_1ba7d4;
        case 0x1ba7d8u: goto label_1ba7d8;
        case 0x1ba7dcu: goto label_1ba7dc;
        case 0x1ba7e0u: goto label_1ba7e0;
        case 0x1ba7e4u: goto label_1ba7e4;
        case 0x1ba7e8u: goto label_1ba7e8;
        case 0x1ba7ecu: goto label_1ba7ec;
        case 0x1ba7f0u: goto label_1ba7f0;
        case 0x1ba7f4u: goto label_1ba7f4;
        case 0x1ba7f8u: goto label_1ba7f8;
        case 0x1ba7fcu: goto label_1ba7fc;
        case 0x1ba800u: goto label_1ba800;
        case 0x1ba804u: goto label_1ba804;
        case 0x1ba808u: goto label_1ba808;
        case 0x1ba80cu: goto label_1ba80c;
        case 0x1ba810u: goto label_1ba810;
        case 0x1ba814u: goto label_1ba814;
        case 0x1ba818u: goto label_1ba818;
        case 0x1ba81cu: goto label_1ba81c;
        case 0x1ba820u: goto label_1ba820;
        case 0x1ba824u: goto label_1ba824;
        case 0x1ba828u: goto label_1ba828;
        case 0x1ba82cu: goto label_1ba82c;
        case 0x1ba830u: goto label_1ba830;
        case 0x1ba834u: goto label_1ba834;
        case 0x1ba838u: goto label_1ba838;
        case 0x1ba83cu: goto label_1ba83c;
        case 0x1ba840u: goto label_1ba840;
        case 0x1ba844u: goto label_1ba844;
        case 0x1ba848u: goto label_1ba848;
        case 0x1ba84cu: goto label_1ba84c;
        case 0x1ba850u: goto label_1ba850;
        case 0x1ba854u: goto label_1ba854;
        case 0x1ba858u: goto label_1ba858;
        case 0x1ba85cu: goto label_1ba85c;
        case 0x1ba860u: goto label_1ba860;
        case 0x1ba864u: goto label_1ba864;
        case 0x1ba868u: goto label_1ba868;
        case 0x1ba86cu: goto label_1ba86c;
        case 0x1ba870u: goto label_1ba870;
        case 0x1ba874u: goto label_1ba874;
        case 0x1ba878u: goto label_1ba878;
        case 0x1ba87cu: goto label_1ba87c;
        case 0x1ba880u: goto label_1ba880;
        case 0x1ba884u: goto label_1ba884;
        case 0x1ba888u: goto label_1ba888;
        case 0x1ba88cu: goto label_1ba88c;
        case 0x1ba890u: goto label_1ba890;
        case 0x1ba894u: goto label_1ba894;
        case 0x1ba898u: goto label_1ba898;
        case 0x1ba89cu: goto label_1ba89c;
        case 0x1ba8a0u: goto label_1ba8a0;
        case 0x1ba8a4u: goto label_1ba8a4;
        case 0x1ba8a8u: goto label_1ba8a8;
        case 0x1ba8acu: goto label_1ba8ac;
        case 0x1ba8b0u: goto label_1ba8b0;
        case 0x1ba8b4u: goto label_1ba8b4;
        case 0x1ba8b8u: goto label_1ba8b8;
        case 0x1ba8bcu: goto label_1ba8bc;
        case 0x1ba8c0u: goto label_1ba8c0;
        case 0x1ba8c4u: goto label_1ba8c4;
        case 0x1ba8c8u: goto label_1ba8c8;
        case 0x1ba8ccu: goto label_1ba8cc;
        case 0x1ba8d0u: goto label_1ba8d0;
        case 0x1ba8d4u: goto label_1ba8d4;
        case 0x1ba8d8u: goto label_1ba8d8;
        case 0x1ba8dcu: goto label_1ba8dc;
        case 0x1ba8e0u: goto label_1ba8e0;
        case 0x1ba8e4u: goto label_1ba8e4;
        case 0x1ba8e8u: goto label_1ba8e8;
        case 0x1ba8ecu: goto label_1ba8ec;
        case 0x1ba8f0u: goto label_1ba8f0;
        case 0x1ba8f4u: goto label_1ba8f4;
        case 0x1ba8f8u: goto label_1ba8f8;
        case 0x1ba8fcu: goto label_1ba8fc;
        case 0x1ba900u: goto label_1ba900;
        case 0x1ba904u: goto label_1ba904;
        case 0x1ba908u: goto label_1ba908;
        case 0x1ba90cu: goto label_1ba90c;
        case 0x1ba910u: goto label_1ba910;
        case 0x1ba914u: goto label_1ba914;
        case 0x1ba918u: goto label_1ba918;
        case 0x1ba91cu: goto label_1ba91c;
        case 0x1ba920u: goto label_1ba920;
        case 0x1ba924u: goto label_1ba924;
        case 0x1ba928u: goto label_1ba928;
        case 0x1ba92cu: goto label_1ba92c;
        case 0x1ba930u: goto label_1ba930;
        case 0x1ba934u: goto label_1ba934;
        case 0x1ba938u: goto label_1ba938;
        case 0x1ba93cu: goto label_1ba93c;
        case 0x1ba940u: goto label_1ba940;
        case 0x1ba944u: goto label_1ba944;
        case 0x1ba948u: goto label_1ba948;
        case 0x1ba94cu: goto label_1ba94c;
        case 0x1ba950u: goto label_1ba950;
        case 0x1ba954u: goto label_1ba954;
        case 0x1ba958u: goto label_1ba958;
        case 0x1ba95cu: goto label_1ba95c;
        case 0x1ba960u: goto label_1ba960;
        case 0x1ba964u: goto label_1ba964;
        case 0x1ba968u: goto label_1ba968;
        case 0x1ba96cu: goto label_1ba96c;
        case 0x1ba970u: goto label_1ba970;
        case 0x1ba974u: goto label_1ba974;
        case 0x1ba978u: goto label_1ba978;
        case 0x1ba97cu: goto label_1ba97c;
        case 0x1ba980u: goto label_1ba980;
        case 0x1ba984u: goto label_1ba984;
        case 0x1ba988u: goto label_1ba988;
        case 0x1ba98cu: goto label_1ba98c;
        case 0x1ba990u: goto label_1ba990;
        case 0x1ba994u: goto label_1ba994;
        case 0x1ba998u: goto label_1ba998;
        case 0x1ba99cu: goto label_1ba99c;
        case 0x1ba9a0u: goto label_1ba9a0;
        case 0x1ba9a4u: goto label_1ba9a4;
        case 0x1ba9a8u: goto label_1ba9a8;
        case 0x1ba9acu: goto label_1ba9ac;
        case 0x1ba9b0u: goto label_1ba9b0;
        case 0x1ba9b4u: goto label_1ba9b4;
        case 0x1ba9b8u: goto label_1ba9b8;
        case 0x1ba9bcu: goto label_1ba9bc;
        case 0x1ba9c0u: goto label_1ba9c0;
        case 0x1ba9c4u: goto label_1ba9c4;
        case 0x1ba9c8u: goto label_1ba9c8;
        case 0x1ba9ccu: goto label_1ba9cc;
        case 0x1ba9d0u: goto label_1ba9d0;
        case 0x1ba9d4u: goto label_1ba9d4;
        case 0x1ba9d8u: goto label_1ba9d8;
        case 0x1ba9dcu: goto label_1ba9dc;
        case 0x1ba9e0u: goto label_1ba9e0;
        case 0x1ba9e4u: goto label_1ba9e4;
        case 0x1ba9e8u: goto label_1ba9e8;
        case 0x1ba9ecu: goto label_1ba9ec;
        case 0x1ba9f0u: goto label_1ba9f0;
        case 0x1ba9f4u: goto label_1ba9f4;
        case 0x1ba9f8u: goto label_1ba9f8;
        case 0x1ba9fcu: goto label_1ba9fc;
        case 0x1baa00u: goto label_1baa00;
        case 0x1baa04u: goto label_1baa04;
        case 0x1baa08u: goto label_1baa08;
        case 0x1baa0cu: goto label_1baa0c;
        case 0x1baa10u: goto label_1baa10;
        case 0x1baa14u: goto label_1baa14;
        case 0x1baa18u: goto label_1baa18;
        case 0x1baa1cu: goto label_1baa1c;
        case 0x1baa20u: goto label_1baa20;
        case 0x1baa24u: goto label_1baa24;
        case 0x1baa28u: goto label_1baa28;
        case 0x1baa2cu: goto label_1baa2c;
        case 0x1baa30u: goto label_1baa30;
        case 0x1baa34u: goto label_1baa34;
        case 0x1baa38u: goto label_1baa38;
        case 0x1baa3cu: goto label_1baa3c;
        case 0x1baa40u: goto label_1baa40;
        case 0x1baa44u: goto label_1baa44;
        case 0x1baa48u: goto label_1baa48;
        case 0x1baa4cu: goto label_1baa4c;
        case 0x1baa50u: goto label_1baa50;
        case 0x1baa54u: goto label_1baa54;
        case 0x1baa58u: goto label_1baa58;
        case 0x1baa5cu: goto label_1baa5c;
        case 0x1baa60u: goto label_1baa60;
        case 0x1baa64u: goto label_1baa64;
        case 0x1baa68u: goto label_1baa68;
        case 0x1baa6cu: goto label_1baa6c;
        case 0x1baa70u: goto label_1baa70;
        case 0x1baa74u: goto label_1baa74;
        case 0x1baa78u: goto label_1baa78;
        case 0x1baa7cu: goto label_1baa7c;
        case 0x1baa80u: goto label_1baa80;
        case 0x1baa84u: goto label_1baa84;
        case 0x1baa88u: goto label_1baa88;
        case 0x1baa8cu: goto label_1baa8c;
        case 0x1baa90u: goto label_1baa90;
        case 0x1baa94u: goto label_1baa94;
        case 0x1baa98u: goto label_1baa98;
        case 0x1baa9cu: goto label_1baa9c;
        case 0x1baaa0u: goto label_1baaa0;
        case 0x1baaa4u: goto label_1baaa4;
        case 0x1baaa8u: goto label_1baaa8;
        case 0x1baaacu: goto label_1baaac;
        case 0x1baab0u: goto label_1baab0;
        case 0x1baab4u: goto label_1baab4;
        case 0x1baab8u: goto label_1baab8;
        case 0x1baabcu: goto label_1baabc;
        case 0x1baac0u: goto label_1baac0;
        case 0x1baac4u: goto label_1baac4;
        case 0x1baac8u: goto label_1baac8;
        case 0x1baaccu: goto label_1baacc;
        case 0x1baad0u: goto label_1baad0;
        case 0x1baad4u: goto label_1baad4;
        case 0x1baad8u: goto label_1baad8;
        case 0x1baadcu: goto label_1baadc;
        case 0x1baae0u: goto label_1baae0;
        case 0x1baae4u: goto label_1baae4;
        case 0x1baae8u: goto label_1baae8;
        case 0x1baaecu: goto label_1baaec;
        case 0x1baaf0u: goto label_1baaf0;
        case 0x1baaf4u: goto label_1baaf4;
        case 0x1baaf8u: goto label_1baaf8;
        case 0x1baafcu: goto label_1baafc;
        case 0x1bab00u: goto label_1bab00;
        case 0x1bab04u: goto label_1bab04;
        case 0x1bab08u: goto label_1bab08;
        case 0x1bab0cu: goto label_1bab0c;
        case 0x1bab10u: goto label_1bab10;
        case 0x1bab14u: goto label_1bab14;
        case 0x1bab18u: goto label_1bab18;
        case 0x1bab1cu: goto label_1bab1c;
        case 0x1bab20u: goto label_1bab20;
        case 0x1bab24u: goto label_1bab24;
        case 0x1bab28u: goto label_1bab28;
        case 0x1bab2cu: goto label_1bab2c;
        case 0x1bab30u: goto label_1bab30;
        case 0x1bab34u: goto label_1bab34;
        case 0x1bab38u: goto label_1bab38;
        case 0x1bab3cu: goto label_1bab3c;
        case 0x1bab40u: goto label_1bab40;
        case 0x1bab44u: goto label_1bab44;
        case 0x1bab48u: goto label_1bab48;
        case 0x1bab4cu: goto label_1bab4c;
        case 0x1bab50u: goto label_1bab50;
        case 0x1bab54u: goto label_1bab54;
        case 0x1bab58u: goto label_1bab58;
        case 0x1bab5cu: goto label_1bab5c;
        case 0x1bab60u: goto label_1bab60;
        case 0x1bab64u: goto label_1bab64;
        case 0x1bab68u: goto label_1bab68;
        case 0x1bab6cu: goto label_1bab6c;
        case 0x1bab70u: goto label_1bab70;
        case 0x1bab74u: goto label_1bab74;
        case 0x1bab78u: goto label_1bab78;
        case 0x1bab7cu: goto label_1bab7c;
        case 0x1bab80u: goto label_1bab80;
        case 0x1bab84u: goto label_1bab84;
        case 0x1bab88u: goto label_1bab88;
        case 0x1bab8cu: goto label_1bab8c;
        case 0x1bab90u: goto label_1bab90;
        case 0x1bab94u: goto label_1bab94;
        case 0x1bab98u: goto label_1bab98;
        case 0x1bab9cu: goto label_1bab9c;
        case 0x1baba0u: goto label_1baba0;
        case 0x1baba4u: goto label_1baba4;
        case 0x1baba8u: goto label_1baba8;
        case 0x1babacu: goto label_1babac;
        case 0x1babb0u: goto label_1babb0;
        case 0x1babb4u: goto label_1babb4;
        case 0x1babb8u: goto label_1babb8;
        case 0x1babbcu: goto label_1babbc;
        case 0x1babc0u: goto label_1babc0;
        case 0x1babc4u: goto label_1babc4;
        case 0x1babc8u: goto label_1babc8;
        case 0x1babccu: goto label_1babcc;
        case 0x1babd0u: goto label_1babd0;
        case 0x1babd4u: goto label_1babd4;
        case 0x1babd8u: goto label_1babd8;
        case 0x1babdcu: goto label_1babdc;
        case 0x1babe0u: goto label_1babe0;
        case 0x1babe4u: goto label_1babe4;
        case 0x1babe8u: goto label_1babe8;
        case 0x1babecu: goto label_1babec;
        case 0x1babf0u: goto label_1babf0;
        case 0x1babf4u: goto label_1babf4;
        case 0x1babf8u: goto label_1babf8;
        case 0x1babfcu: goto label_1babfc;
        case 0x1bac00u: goto label_1bac00;
        case 0x1bac04u: goto label_1bac04;
        case 0x1bac08u: goto label_1bac08;
        case 0x1bac0cu: goto label_1bac0c;
        case 0x1bac10u: goto label_1bac10;
        case 0x1bac14u: goto label_1bac14;
        case 0x1bac18u: goto label_1bac18;
        case 0x1bac1cu: goto label_1bac1c;
        case 0x1bac20u: goto label_1bac20;
        case 0x1bac24u: goto label_1bac24;
        case 0x1bac28u: goto label_1bac28;
        case 0x1bac2cu: goto label_1bac2c;
        case 0x1bac30u: goto label_1bac30;
        case 0x1bac34u: goto label_1bac34;
        case 0x1bac38u: goto label_1bac38;
        case 0x1bac3cu: goto label_1bac3c;
        case 0x1bac40u: goto label_1bac40;
        case 0x1bac44u: goto label_1bac44;
        case 0x1bac48u: goto label_1bac48;
        case 0x1bac4cu: goto label_1bac4c;
        case 0x1bac50u: goto label_1bac50;
        case 0x1bac54u: goto label_1bac54;
        case 0x1bac58u: goto label_1bac58;
        case 0x1bac5cu: goto label_1bac5c;
        case 0x1bac60u: goto label_1bac60;
        case 0x1bac64u: goto label_1bac64;
        case 0x1bac68u: goto label_1bac68;
        case 0x1bac6cu: goto label_1bac6c;
        case 0x1bac70u: goto label_1bac70;
        case 0x1bac74u: goto label_1bac74;
        case 0x1bac78u: goto label_1bac78;
        case 0x1bac7cu: goto label_1bac7c;
        case 0x1bac80u: goto label_1bac80;
        case 0x1bac84u: goto label_1bac84;
        case 0x1bac88u: goto label_1bac88;
        case 0x1bac8cu: goto label_1bac8c;
        case 0x1bac90u: goto label_1bac90;
        case 0x1bac94u: goto label_1bac94;
        case 0x1bac98u: goto label_1bac98;
        case 0x1bac9cu: goto label_1bac9c;
        case 0x1baca0u: goto label_1baca0;
        case 0x1baca4u: goto label_1baca4;
        case 0x1baca8u: goto label_1baca8;
        case 0x1bacacu: goto label_1bacac;
        case 0x1bacb0u: goto label_1bacb0;
        case 0x1bacb4u: goto label_1bacb4;
        case 0x1bacb8u: goto label_1bacb8;
        case 0x1bacbcu: goto label_1bacbc;
        case 0x1bacc0u: goto label_1bacc0;
        case 0x1bacc4u: goto label_1bacc4;
        case 0x1bacc8u: goto label_1bacc8;
        case 0x1bacccu: goto label_1baccc;
        case 0x1bacd0u: goto label_1bacd0;
        case 0x1bacd4u: goto label_1bacd4;
        case 0x1bacd8u: goto label_1bacd8;
        case 0x1bacdcu: goto label_1bacdc;
        case 0x1bace0u: goto label_1bace0;
        case 0x1bace4u: goto label_1bace4;
        case 0x1bace8u: goto label_1bace8;
        case 0x1bacecu: goto label_1bacec;
        case 0x1bacf0u: goto label_1bacf0;
        case 0x1bacf4u: goto label_1bacf4;
        case 0x1bacf8u: goto label_1bacf8;
        case 0x1bacfcu: goto label_1bacfc;
        case 0x1bad00u: goto label_1bad00;
        case 0x1bad04u: goto label_1bad04;
        case 0x1bad08u: goto label_1bad08;
        case 0x1bad0cu: goto label_1bad0c;
        case 0x1bad10u: goto label_1bad10;
        case 0x1bad14u: goto label_1bad14;
        case 0x1bad18u: goto label_1bad18;
        case 0x1bad1cu: goto label_1bad1c;
        case 0x1bad20u: goto label_1bad20;
        case 0x1bad24u: goto label_1bad24;
        case 0x1bad28u: goto label_1bad28;
        case 0x1bad2cu: goto label_1bad2c;
        case 0x1bad30u: goto label_1bad30;
        case 0x1bad34u: goto label_1bad34;
        case 0x1bad38u: goto label_1bad38;
        case 0x1bad3cu: goto label_1bad3c;
        case 0x1bad40u: goto label_1bad40;
        case 0x1bad44u: goto label_1bad44;
        case 0x1bad48u: goto label_1bad48;
        case 0x1bad4cu: goto label_1bad4c;
        case 0x1bad50u: goto label_1bad50;
        case 0x1bad54u: goto label_1bad54;
        case 0x1bad58u: goto label_1bad58;
        case 0x1bad5cu: goto label_1bad5c;
        case 0x1bad60u: goto label_1bad60;
        case 0x1bad64u: goto label_1bad64;
        case 0x1bad68u: goto label_1bad68;
        case 0x1bad6cu: goto label_1bad6c;
        case 0x1bad70u: goto label_1bad70;
        case 0x1bad74u: goto label_1bad74;
        case 0x1bad78u: goto label_1bad78;
        case 0x1bad7cu: goto label_1bad7c;
        case 0x1bad80u: goto label_1bad80;
        case 0x1bad84u: goto label_1bad84;
        case 0x1bad88u: goto label_1bad88;
        case 0x1bad8cu: goto label_1bad8c;
        case 0x1bad90u: goto label_1bad90;
        case 0x1bad94u: goto label_1bad94;
        case 0x1bad98u: goto label_1bad98;
        case 0x1bad9cu: goto label_1bad9c;
        default: break;
    }

    ctx->pc = 0x1b9d10u;

label_1b9d10:
    // 0x1b9d10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1b9d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1b9d14:
    // 0x1b9d14: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1b9d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
label_1b9d18:
    // 0x1b9d18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b9d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1b9d1c:
    // 0x1b9d1c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b9d1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1b9d20:
    // 0x1b9d20: 0x0  nop
    ctx->pc = 0x1b9d20u;
    // NOP
label_1b9d24:
    // 0x1b9d24: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1b9d24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
label_1b9d28:
    // 0x1b9d28: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b9d28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1b9d2c:
    // 0x1b9d2c: 0x0  nop
    ctx->pc = 0x1b9d2cu;
    // NOP
label_1b9d30:
    // 0x1b9d30: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1b9d30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
label_1b9d34:
    // 0x1b9d34: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b9d34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1b9d38:
    // 0x1b9d38: 0x94245058  lhu         $a0, 0x5058($at)
    ctx->pc = 0x1b9d38u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 20568)));
label_1b9d3c:
    // 0x1b9d3c: 0xc048f58  jal         func_123D60
label_1b9d40:
    if (ctx->pc == 0x1B9D40u) {
        ctx->pc = 0x1B9D44u;
        goto label_1b9d44;
    }
    ctx->pc = 0x1B9D3Cu;
    SET_GPR_U32(ctx, 31, 0x1B9D44u);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x1B9D3Cu, 0x1B9D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9D44u;
label_1b9d44:
    // 0x1b9d44: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b9d44u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b9d48:
    // 0x1b9d48: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1b9d48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1b9d4c:
    // 0x1b9d4c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9d4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1b9d50:
    // 0x1b9d50: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b9d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1b9d54:
    // 0x1b9d54: 0x30640100  andi        $a0, $v1, 0x100
    ctx->pc = 0x1b9d54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
label_1b9d58:
    // 0x1b9d58: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1b9d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_1b9d5c:
    // 0x1b9d5c: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
label_1b9d60:
    if (ctx->pc == 0x1B9D60u) {
        ctx->pc = 0x1B9D64u;
        goto label_1b9d64;
    }
    ctx->pc = 0x1B9D5Cu;
    {
        const bool branch_taken_0x1b9d5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b9d5c) {
            ctx->pc = 0x1B9D6Cu;
            goto label_1b9d6c;
        }
    }
    ctx->pc = 0x1B9D64u;
label_1b9d64:
    // 0x1b9d64: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1b9d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1b9d68:
    // 0x1b9d68: 0xa3848aa4  sb          $a0, -0x755C($gp)
    ctx->pc = 0x1b9d68u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 4));
label_1b9d6c:
    // 0x1b9d6c: 0x9383884c  lbu         $v1, -0x77B4($gp)
    ctx->pc = 0x1b9d6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_1b9d70:
    // 0x1b9d70: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b9d70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1b9d74:
    // 0x1b9d74: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1b9d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1b9d78:
    // 0x1b9d78: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
label_1b9d7c:
    if (ctx->pc == 0x1B9D7Cu) {
        ctx->pc = 0x1B9D80u;
        goto label_1b9d80;
    }
    ctx->pc = 0x1B9D78u;
    {
        const bool branch_taken_0x1b9d78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b9d78) {
            ctx->pc = 0x1B9D94u;
            goto label_1b9d94;
        }
    }
    ctx->pc = 0x1B9D80u;
label_1b9d80:
    // 0x1b9d80: 0x93848aa4  lbu         $a0, -0x755C($gp)
    ctx->pc = 0x1b9d80u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937252)));
label_1b9d84:
    // 0x1b9d84: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1b9d84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1b9d88:
    // 0x1b9d88: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1b9d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1b9d8c:
    // 0x1b9d8c: 0x146403fe  bne         $v1, $a0, . + 4 + (0x3FE << 2)
label_1b9d90:
    if (ctx->pc == 0x1B9D90u) {
        ctx->pc = 0x1B9D94u;
        goto label_1b9d94;
    }
    ctx->pc = 0x1B9D8Cu;
    {
        const bool branch_taken_0x1b9d8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1b9d8c) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1B9D94u;
label_1b9d94:
    // 0x1b9d94: 0x93838aa4  lbu         $v1, -0x755C($gp)
    ctx->pc = 0x1b9d94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937252)));
label_1b9d98:
    // 0x1b9d98: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1b9d98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1b9d9c:
    // 0x1b9d9c: 0x2ca1000d  sltiu       $at, $a1, 0xD
    ctx->pc = 0x1b9d9cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
label_1b9da0:
    // 0x1b9da0: 0x102003f9  beqz        $at, . + 4 + (0x3F9 << 2)
label_1b9da4:
    if (ctx->pc == 0x1B9DA4u) {
        ctx->pc = 0x1B9DA8u;
        goto label_1b9da8;
    }
    ctx->pc = 0x1B9DA0u;
    {
        const bool branch_taken_0x1b9da0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9da0) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1B9DA8u;
label_1b9da8:
    // 0x1b9da8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1b9da8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1b9dac:
    // 0x1b9dac: 0x246460e0  addiu       $a0, $v1, 0x60E0
    ctx->pc = 0x1b9dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 24800));
label_1b9db0:
    // 0x1b9db0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1b9db0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1b9db4:
    // 0x1b9db4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b9db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1b9db8:
    // 0x1b9db8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b9db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1b9dbc:
    // 0x1b9dbc: 0x600008  jr          $v1
label_1b9dc0:
    if (ctx->pc == 0x1B9DC0u) {
        ctx->pc = 0x1B9DC4u;
        goto label_1b9dc4;
    }
    ctx->pc = 0x1B9DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9DBCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B9DC4u;
label_1b9dc4:
    // 0x1b9dc4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9dc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1b9dc8:
    // 0x1b9dc8: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1b9dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1b9dcc:
    // 0x1b9dcc: 0x30438000  andi        $v1, $v0, 0x8000
    ctx->pc = 0x1b9dccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_1b9dd0:
    // 0x1b9dd0: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x1b9dd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_1b9dd4:
    // 0x1b9dd4: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
label_1b9dd8:
    if (ctx->pc == 0x1B9DD8u) {
        ctx->pc = 0x1B9DDCu;
        goto label_1b9ddc;
    }
    ctx->pc = 0x1B9DD4u;
    {
        const bool branch_taken_0x1b9dd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b9dd4) {
            ctx->pc = 0x1B9E18u;
            goto label_1b9e18;
        }
    }
    ctx->pc = 0x1B9DDCu;
label_1b9ddc:
    // 0x1b9ddc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9ddcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1b9de0:
    // 0x1b9de0: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1b9de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1b9de4:
    // 0x1b9de4: 0x30434000  andi        $v1, $v0, 0x4000
    ctx->pc = 0x1b9de4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
label_1b9de8:
    // 0x1b9de8: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x1b9de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_1b9dec:
    // 0x1b9dec: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_1b9df0:
    if (ctx->pc == 0x1B9DF0u) {
        ctx->pc = 0x1B9DF4u;
        goto label_1b9df4;
    }
    ctx->pc = 0x1B9DECu;
    {
        const bool branch_taken_0x1b9dec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b9dec) {
            ctx->pc = 0x1B9E18u;
            goto label_1b9e18;
        }
    }
    ctx->pc = 0x1B9DF4u;
label_1b9df4:
    // 0x1b9df4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1b9df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1b9df8:
    // 0x1b9df8: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1b9df8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1b9dfc:
    // 0x1b9dfc: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1b9dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1b9e00:
    // 0x1b9e00: 0xc04e648  jal         func_139920
label_1b9e04:
    if (ctx->pc == 0x1B9E04u) {
        ctx->pc = 0x1B9E08u;
        goto label_1b9e08;
    }
    ctx->pc = 0x1B9E00u;
    SET_GPR_U32(ctx, 31, 0x1B9E08u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1B9E00u, 0x1B9E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9E08u;
label_1b9e08:
    // 0x1b9e08: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b9e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b9e0c:
    // 0x1b9e0c: 0xa3848aa4  sb          $a0, -0x755C($gp)
    ctx->pc = 0x1b9e0cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 4));
label_1b9e10:
    // 0x1b9e10: 0x1000001a  b           . + 4 + (0x1A << 2)
label_1b9e14:
    if (ctx->pc == 0x1B9E14u) {
        ctx->pc = 0x1B9E18u;
        goto label_1b9e18;
    }
    ctx->pc = 0x1B9E10u;
    {
        const bool branch_taken_0x1b9e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9e10) {
            ctx->pc = 0x1B9E7Cu;
            goto label_1b9e7c;
        }
    }
    ctx->pc = 0x1B9E18u;
label_1b9e18:
    // 0x1b9e18: 0xc0722e0  jal         func_1C8B80
label_1b9e1c:
    if (ctx->pc == 0x1B9E1Cu) {
        ctx->pc = 0x1B9E20u;
        goto label_1b9e20;
    }
    ctx->pc = 0x1B9E18u;
    SET_GPR_U32(ctx, 31, 0x1B9E20u);
    ctx->pc = 0x1C8B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8B80u, 0x1B9E18u, 0x1B9E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9E20u;
label_1b9e20:
    // 0x1b9e20: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b9e20u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b9e24:
    // 0x1b9e24: 0xc0723a4  jal         func_1C8E90
label_1b9e28:
    if (ctx->pc == 0x1B9E28u) {
        ctx->pc = 0x1B9E2Cu;
        goto label_1b9e2c;
    }
    ctx->pc = 0x1B9E24u;
    SET_GPR_U32(ctx, 31, 0x1B9E2Cu);
    ctx->pc = 0x1C8E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8E90u, 0x1B9E24u, 0x1B9E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9E2Cu;
label_1b9e2c:
    // 0x1b9e2c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b9e2cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b9e30:
    // 0x1b9e30: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9e30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1b9e34:
    // 0x1b9e34: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b9e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1b9e38:
    // 0x1b9e38: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x1b9e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
label_1b9e3c:
    // 0x1b9e3c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1b9e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1b9e40:
    // 0x1b9e40: 0x3c040004  lui         $a0, 0x4
    ctx->pc = 0x1b9e40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4 << 16));
label_1b9e44:
    // 0x1b9e44: 0x1444000b  bne         $v0, $a0, . + 4 + (0xB << 2)
label_1b9e48:
    if (ctx->pc == 0x1B9E48u) {
        ctx->pc = 0x1B9E4Cu;
        goto label_1b9e4c;
    }
    ctx->pc = 0x1B9E44u;
    {
        const bool branch_taken_0x1b9e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1b9e44) {
            ctx->pc = 0x1B9E74u;
            goto label_1b9e74;
        }
    }
    ctx->pc = 0x1B9E4Cu;
label_1b9e4c:
    // 0x1b9e4c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b9e4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1b9e50:
    // 0x1b9e50: 0x8c255050  lw          $a1, 0x5050($at)
    ctx->pc = 0x1b9e50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 20560)));
label_1b9e54:
    // 0x1b9e54: 0x30a20200  andi        $v0, $a1, 0x200
    ctx->pc = 0x1b9e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)512);
label_1b9e58:
    // 0x1b9e58: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x1b9e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_1b9e5c:
    // 0x1b9e5c: 0x10450007  beq         $v0, $a1, . + 4 + (0x7 << 2)
label_1b9e60:
    if (ctx->pc == 0x1B9E60u) {
        ctx->pc = 0x1B9E64u;
        goto label_1b9e64;
    }
    ctx->pc = 0x1B9E5Cu;
    {
        const bool branch_taken_0x1b9e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b9e5c) {
            ctx->pc = 0x1B9E7Cu;
            goto label_1b9e7c;
        }
    }
    ctx->pc = 0x1B9E64u;
label_1b9e64:
    // 0x1b9e64: 0xc06fc58  jal         func_1BF160
label_1b9e68:
    if (ctx->pc == 0x1B9E68u) {
        ctx->pc = 0x1B9E6Cu;
        goto label_1b9e6c;
    }
    ctx->pc = 0x1B9E64u;
    SET_GPR_U32(ctx, 31, 0x1B9E6Cu);
    ctx->pc = 0x1BF160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF160u, 0x1B9E64u, 0x1B9E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9E6Cu;
label_1b9e6c:
    // 0x1b9e6c: 0x10000003  b           . + 4 + (0x3 << 2)
label_1b9e70:
    if (ctx->pc == 0x1B9E70u) {
        ctx->pc = 0x1B9E74u;
        goto label_1b9e74;
    }
    ctx->pc = 0x1B9E6Cu;
    {
        const bool branch_taken_0x1b9e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9e6c) {
            ctx->pc = 0x1B9E7Cu;
            goto label_1b9e7c;
        }
    }
    ctx->pc = 0x1B9E74u;
label_1b9e74:
    // 0x1b9e74: 0xc06fae4  jal         func_1BEB90
label_1b9e78:
    if (ctx->pc == 0x1B9E78u) {
        ctx->pc = 0x1B9E7Cu;
        goto label_1b9e7c;
    }
    ctx->pc = 0x1B9E74u;
    SET_GPR_U32(ctx, 31, 0x1B9E7Cu);
    ctx->pc = 0x1BEB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEB90u, 0x1B9E74u, 0x1B9E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9E7Cu;
label_1b9e7c:
    // 0x1b9e7c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9e7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1b9e80:
    // 0x1b9e80: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b9e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1b9e84:
    // 0x1b9e84: 0x30864000  andi        $a2, $a0, 0x4000
    ctx->pc = 0x1b9e84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16384);
label_1b9e88:
    // 0x1b9e88: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x1b9e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_1b9e8c:
    // 0x1b9e8c: 0x14c2001e  bne         $a2, $v0, . + 4 + (0x1E << 2)
label_1b9e90:
    if (ctx->pc == 0x1B9E90u) {
        ctx->pc = 0x1B9E94u;
        goto label_1b9e94;
    }
    ctx->pc = 0x1B9E8Cu;
    {
        const bool branch_taken_0x1b9e8c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b9e8c) {
            ctx->pc = 0x1B9F08u;
            goto label_1b9f08;
        }
    }
    ctx->pc = 0x1B9E94u;
label_1b9e94:
    // 0x1b9e94: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9e94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1b9e98:
    // 0x1b9e98: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b9e98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1b9e9c:
    // 0x1b9e9c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1b9e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_1b9ea0:
    // 0x1b9ea0: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1b9ea0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_1b9ea4:
    // 0x1b9ea4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1b9ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_1b9ea8:
    // 0x1b9ea8: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
label_1b9eac:
    if (ctx->pc == 0x1B9EACu) {
        ctx->pc = 0x1B9EB0u;
        goto label_1b9eb0;
    }
    ctx->pc = 0x1B9EA8u;
    {
        const bool branch_taken_0x1b9ea8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9ea8) {
            ctx->pc = 0x1B9F08u;
            goto label_1b9f08;
        }
    }
    ctx->pc = 0x1B9EB0u;
label_1b9eb0:
    // 0x1b9eb0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b9eb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1b9eb4:
    // 0x1b9eb4: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1b9eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 20560)));
label_1b9eb8:
    // 0x1b9eb8: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1b9eb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
label_1b9ebc:
    // 0x1b9ebc: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1b9ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1b9ec0:
    // 0x1b9ec0: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
label_1b9ec4:
    if (ctx->pc == 0x1B9EC4u) {
        ctx->pc = 0x1B9EC8u;
        goto label_1b9ec8;
    }
    ctx->pc = 0x1B9EC0u;
    {
        const bool branch_taken_0x1b9ec0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9ec0) {
            ctx->pc = 0x1B9F08u;
            goto label_1b9f08;
        }
    }
    ctx->pc = 0x1B9EC8u;
label_1b9ec8:
    // 0x1b9ec8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b9ec8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1b9ecc:
    // 0x1b9ecc: 0x8c245050  lw          $a0, 0x5050($at)
    ctx->pc = 0x1b9eccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 20560)));
label_1b9ed0:
    // 0x1b9ed0: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x1b9ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
label_1b9ed4:
    // 0x1b9ed4: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1b9ed4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_1b9ed8:
    // 0x1b9ed8: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x1b9ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
label_1b9edc:
    // 0x1b9edc: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
label_1b9ee0:
    if (ctx->pc == 0x1B9EE0u) {
        ctx->pc = 0x1B9EE4u;
        goto label_1b9ee4;
    }
    ctx->pc = 0x1B9EDCu;
    {
        const bool branch_taken_0x1b9edc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9edc) {
            ctx->pc = 0x1B9F08u;
            goto label_1b9f08;
        }
    }
    ctx->pc = 0x1B9EE4u;
label_1b9ee4:
    // 0x1b9ee4: 0xc07025c  jal         func_1C0970
label_1b9ee8:
    if (ctx->pc == 0x1B9EE8u) {
        ctx->pc = 0x1B9EECu;
        goto label_1b9eec;
    }
    ctx->pc = 0x1B9EE4u;
    SET_GPR_U32(ctx, 31, 0x1B9EECu);
    ctx->pc = 0x1C0970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0970u, 0x1B9EE4u, 0x1B9EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9EECu;
label_1b9eec:
    // 0x1b9eec: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b9eecu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b9ef0:
    // 0x1b9ef0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1b9ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1b9ef4:
    // 0x1b9ef4: 0xc0707c4  jal         func_1C1F10
label_1b9ef8:
    if (ctx->pc == 0x1B9EF8u) {
        ctx->pc = 0x1B9EFCu;
        goto label_1b9efc;
    }
    ctx->pc = 0x1B9EF4u;
    SET_GPR_U32(ctx, 31, 0x1B9EFCu);
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1B9EF4u, 0x1B9EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9EFCu;
label_1b9efc:
    // 0x1b9efc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b9efcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b9f00:
    // 0x1b9f00: 0x1000003d  b           . + 4 + (0x3D << 2)
label_1b9f04:
    if (ctx->pc == 0x1B9F04u) {
        ctx->pc = 0x1B9F08u;
        goto label_1b9f08;
    }
    ctx->pc = 0x1B9F00u;
    {
        const bool branch_taken_0x1b9f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9f00) {
            ctx->pc = 0x1B9FF8u;
            goto label_1b9ff8;
        }
    }
    ctx->pc = 0x1B9F08u;
label_1b9f08:
    // 0x1b9f08: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1b9f08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1b9f0c:
    // 0x1b9f0c: 0xc054544  jal         func_151510
label_1b9f10:
    if (ctx->pc == 0x1B9F10u) {
        ctx->pc = 0x1B9F14u;
        goto label_1b9f14;
    }
    ctx->pc = 0x1B9F0Cu;
    SET_GPR_U32(ctx, 31, 0x1B9F14u);
    ctx->pc = 0x151510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151510u, 0x1B9F0Cu, 0x1B9F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9F14u;
label_1b9f14:
    // 0x1b9f14: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b9f14u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b9f18:
    // 0x1b9f18: 0x10600037  beqz        $v1, . + 4 + (0x37 << 2)
label_1b9f1c:
    if (ctx->pc == 0x1B9F1Cu) {
        ctx->pc = 0x1B9F20u;
        goto label_1b9f20;
    }
    ctx->pc = 0x1B9F18u;
    {
        const bool branch_taken_0x1b9f18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9f18) {
            ctx->pc = 0x1B9FF8u;
            goto label_1b9ff8;
        }
    }
    ctx->pc = 0x1B9F20u;
label_1b9f20:
    // 0x1b9f20: 0x9783885c  lhu         $v1, -0x77A4($gp)
    ctx->pc = 0x1b9f20u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
label_1b9f24:
    // 0x1b9f24: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1b9f24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1b9f28:
    // 0x1b9f28: 0x30640400  andi        $a0, $v1, 0x400
    ctx->pc = 0x1b9f28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
label_1b9f2c:
    // 0x1b9f2c: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x1b9f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_1b9f30:
    // 0x1b9f30: 0x10830031  beq         $a0, $v1, . + 4 + (0x31 << 2)
label_1b9f34:
    if (ctx->pc == 0x1B9F34u) {
        ctx->pc = 0x1B9F38u;
        goto label_1b9f38;
    }
    ctx->pc = 0x1B9F30u;
    {
        const bool branch_taken_0x1b9f30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9f30) {
            ctx->pc = 0x1B9FF8u;
            goto label_1b9ff8;
        }
    }
    ctx->pc = 0x1B9F38u;
label_1b9f38:
    // 0x1b9f38: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b9f38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1b9f3c:
    // 0x1b9f3c: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1b9f3cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16472)));
label_1b9f40:
    // 0x1b9f40: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x1b9f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1b9f44:
    // 0x1b9f44: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x1b9f44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1b9f48:
    // 0x1b9f48: 0x1064002b  beq         $v1, $a0, . + 4 + (0x2B << 2)
label_1b9f4c:
    if (ctx->pc == 0x1B9F4Cu) {
        ctx->pc = 0x1B9F50u;
        goto label_1b9f50;
    }
    ctx->pc = 0x1B9F48u;
    {
        const bool branch_taken_0x1b9f48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b9f48) {
            ctx->pc = 0x1B9FF8u;
            goto label_1b9ff8;
        }
    }
    ctx->pc = 0x1B9F50u;
label_1b9f50:
    // 0x1b9f50: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b9f50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1b9f54:
    // 0x1b9f54: 0x94254058  lhu         $a1, 0x4058($at)
    ctx->pc = 0x1b9f54u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16472)));
label_1b9f58:
    // 0x1b9f58: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1b9f58u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1b9f5c:
    // 0x1b9f5c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1b9f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1b9f60:
    // 0x1b9f60: 0xc049060  jal         func_124180
label_1b9f64:
    if (ctx->pc == 0x1B9F64u) {
        ctx->pc = 0x1B9F68u;
        goto label_1b9f68;
    }
    ctx->pc = 0x1B9F60u;
    SET_GPR_U32(ctx, 31, 0x1B9F68u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1B9F60u, 0x1B9F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9F68u;
label_1b9f68:
    // 0x1b9f68: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b9f68u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b9f6c:
    // 0x1b9f6c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b9f6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1b9f70:
    // 0x1b9f70: 0x94245058  lhu         $a0, 0x5058($at)
    ctx->pc = 0x1b9f70u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 20568)));
label_1b9f74:
    // 0x1b9f74: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1b9f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1b9f78:
    // 0x1b9f78: 0xc049060  jal         func_124180
label_1b9f7c:
    if (ctx->pc == 0x1B9F7Cu) {
        ctx->pc = 0x1B9F80u;
        goto label_1b9f80;
    }
    ctx->pc = 0x1B9F78u;
    SET_GPR_U32(ctx, 31, 0x1B9F80u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1B9F78u, 0x1B9F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9F80u;
label_1b9f80:
    // 0x1b9f80: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x1b9f80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1b9f84:
    // 0x1b9f84: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x1b9f84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1b9f88:
    // 0x1b9f88: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b9f88u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1b9f8c:
    // 0x1b9f8c: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1b9f8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_1b9f90:
    // 0x1b9f90: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b9f90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1b9f94:
    // 0x1b9f94: 0x0  nop
    ctx->pc = 0x1b9f94u;
    // NOP
label_1b9f98:
    // 0x1b9f98: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1b9f98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
label_1b9f9c:
    // 0x1b9f9c: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x1b9f9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1b9fa0:
    // 0x1b9fa0: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x1b9fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1b9fa4:
    // 0x1b9fa4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b9fa4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1b9fa8:
    // 0x1b9fa8: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1b9fa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_1b9fac:
    // 0x1b9fac: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1b9facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1b9fb0:
    // 0x1b9fb0: 0xc04a240  jal         func_128900
label_1b9fb4:
    if (ctx->pc == 0x1B9FB4u) {
        ctx->pc = 0x1B9FB8u;
        goto label_1b9fb8;
    }
    ctx->pc = 0x1B9FB0u;
    SET_GPR_U32(ctx, 31, 0x1B9FB8u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1B9FB0u, 0x1B9FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9FB8u;
label_1b9fb8:
    // 0x1b9fb8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b9fb8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b9fbc:
    // 0x1b9fbc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1b9fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1b9fc0:
    // 0x1b9fc0: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1b9fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1b9fc4:
    // 0x1b9fc4: 0xc04dee4  jal         func_137B90
label_1b9fc8:
    if (ctx->pc == 0x1B9FC8u) {
        ctx->pc = 0x1B9FCCu;
        goto label_1b9fcc;
    }
    ctx->pc = 0x1B9FC4u;
    SET_GPR_U32(ctx, 31, 0x1B9FCCu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1B9FC4u, 0x1B9FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9FCCu;
label_1b9fcc:
    // 0x1b9fcc: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1b9fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1b9fd0:
    // 0x1b9fd0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1b9fd0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1b9fd4:
    // 0x1b9fd4: 0xc04f8a8  jal         func_13E2A0
label_1b9fd8:
    if (ctx->pc == 0x1B9FD8u) {
        ctx->pc = 0x1B9FDCu;
        goto label_1b9fdc;
    }
    ctx->pc = 0x1B9FD4u;
    SET_GPR_U32(ctx, 31, 0x1B9FDCu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1B9FD4u, 0x1B9FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9FDCu;
label_1b9fdc:
    // 0x1b9fdc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1b9fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1b9fe0:
    // 0x1b9fe0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1b9fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1b9fe4:
    // 0x1b9fe4: 0xc04e0d8  jal         func_138360
label_1b9fe8:
    if (ctx->pc == 0x1B9FE8u) {
        ctx->pc = 0x1B9FECu;
        goto label_1b9fec;
    }
    ctx->pc = 0x1B9FE4u;
    SET_GPR_U32(ctx, 31, 0x1B9FECu);
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x1B9FE4u, 0x1B9FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9FECu;
label_1b9fec:
    // 0x1b9fec: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1b9fecu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1b9ff0:
    // 0x1b9ff0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1b9ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1b9ff4:
    // 0x1b9ff4: 0xa3838aa4  sb          $v1, -0x755C($gp)
    ctx->pc = 0x1b9ff4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 3));
label_1b9ff8:
    // 0x1b9ff8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9ff8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1b9ffc:
    // 0x1b9ffc: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1b9ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1ba000:
    // 0x1ba000: 0x3c050008  lui         $a1, 0x8
    ctx->pc = 0x1ba000u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8 << 16));
label_1ba004:
    // 0x1ba004: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x1ba004u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
label_1ba008:
    // 0x1ba008: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x1ba008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
label_1ba00c:
    // 0x1ba00c: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
label_1ba010:
    if (ctx->pc == 0x1BA010u) {
        ctx->pc = 0x1BA014u;
        goto label_1ba014;
    }
    ctx->pc = 0x1BA00Cu;
    {
        const bool branch_taken_0x1ba00c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ba00c) {
            ctx->pc = 0x1BA01Cu;
            goto label_1ba01c;
        }
    }
    ctx->pc = 0x1BA014u;
label_1ba014:
    // 0x1ba014: 0xc0703e8  jal         func_1C0FA0
label_1ba018:
    if (ctx->pc == 0x1BA018u) {
        ctx->pc = 0x1BA01Cu;
        goto label_1ba01c;
    }
    ctx->pc = 0x1BA014u;
    SET_GPR_U32(ctx, 31, 0x1BA01Cu);
    ctx->pc = 0x1C0FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0FA0u, 0x1BA014u, 0x1BA01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA01Cu;
label_1ba01c:
    // 0x1ba01c: 0x93838aa4  lbu         $v1, -0x755C($gp)
    ctx->pc = 0x1ba01cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937252)));
label_1ba020:
    // 0x1ba020: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1ba020u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1ba024:
    // 0x1ba024: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1ba024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1ba028:
    // 0x1ba028: 0x10830357  beq         $a0, $v1, . + 4 + (0x357 << 2)
label_1ba02c:
    if (ctx->pc == 0x1BA02Cu) {
        ctx->pc = 0x1BA030u;
        goto label_1ba030;
    }
    ctx->pc = 0x1BA028u;
    {
        const bool branch_taken_0x1ba028 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ba028) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA030u;
label_1ba030:
    // 0x1ba030: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba030u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba034:
    // 0x1ba034: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1ba034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1ba038:
    // 0x1ba038: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x1ba038u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
label_1ba03c:
    // 0x1ba03c: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1ba03cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_1ba040:
    // 0x1ba040: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x1ba040u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
label_1ba044:
    // 0x1ba044: 0x14830350  bne         $a0, $v1, . + 4 + (0x350 << 2)
label_1ba048:
    if (ctx->pc == 0x1BA048u) {
        ctx->pc = 0x1BA04Cu;
        goto label_1ba04c;
    }
    ctx->pc = 0x1BA044u;
    {
        const bool branch_taken_0x1ba044 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ba044) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA04Cu;
label_1ba04c:
    // 0x1ba04c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ba04cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1ba050:
    // 0x1ba050: 0x240503e7  addiu       $a1, $zero, 0x3E7
    ctx->pc = 0x1ba050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 999));
label_1ba054:
    // 0x1ba054: 0xc05237c  jal         func_148DF0
label_1ba058:
    if (ctx->pc == 0x1BA058u) {
        ctx->pc = 0x1BA05Cu;
        goto label_1ba05c;
    }
    ctx->pc = 0x1BA054u;
    SET_GPR_U32(ctx, 31, 0x1BA05Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1BA054u, 0x1BA05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA05Cu;
label_1ba05c:
    // 0x1ba05c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1ba05cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1ba060:
    // 0x1ba060: 0x14600349  bnez        $v1, . + 4 + (0x349 << 2)
label_1ba064:
    if (ctx->pc == 0x1BA064u) {
        ctx->pc = 0x1BA068u;
        goto label_1ba068;
    }
    ctx->pc = 0x1BA060u;
    {
        const bool branch_taken_0x1ba060 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba060) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA068u;
label_1ba068:
    // 0x1ba068: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1ba068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1ba06c:
    // 0x1ba06c: 0xa3838898  sb          $v1, -0x7768($gp)
    ctx->pc = 0x1ba06cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936728), (uint8_t)GPR_U32(ctx, 3));
label_1ba070:
    // 0x1ba070: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ba070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ba074:
    // 0x1ba074: 0xc072408  jal         func_1C9020
label_1ba078:
    if (ctx->pc == 0x1BA078u) {
        ctx->pc = 0x1BA07Cu;
        goto label_1ba07c;
    }
    ctx->pc = 0x1BA074u;
    SET_GPR_U32(ctx, 31, 0x1BA07Cu);
    ctx->pc = 0x1C9020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9020u, 0x1BA074u, 0x1BA07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA07Cu;
label_1ba07c:
    // 0x1ba07c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1ba07cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1ba080:
    // 0x1ba080: 0x10000341  b           . + 4 + (0x341 << 2)
label_1ba084:
    if (ctx->pc == 0x1BA084u) {
        ctx->pc = 0x1BA088u;
        goto label_1ba088;
    }
    ctx->pc = 0x1BA080u;
    {
        const bool branch_taken_0x1ba080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba080) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA088u;
label_1ba088:
    // 0x1ba088: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba088u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba08c:
    // 0x1ba08c: 0x90245056  lbu         $a0, 0x5056($at)
    ctx->pc = 0x1ba08cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 20566)));
label_1ba090:
    // 0x1ba090: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1ba090u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1ba094:
    // 0x1ba094: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1ba094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1ba098:
    // 0x1ba098: 0x10a30092  beq         $a1, $v1, . + 4 + (0x92 << 2)
label_1ba09c:
    if (ctx->pc == 0x1BA09Cu) {
        ctx->pc = 0x1BA0A0u;
        goto label_1ba0a0;
    }
    ctx->pc = 0x1BA098u;
    {
        const bool branch_taken_0x1ba098 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ba098) {
            ctx->pc = 0x1BA2E4u;
            goto label_1ba2e4;
        }
    }
    ctx->pc = 0x1BA0A0u;
label_1ba0a0:
    // 0x1ba0a0: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x1ba0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_1ba0a4:
    // 0x1ba0a4: 0x10a4008f  beq         $a1, $a0, . + 4 + (0x8F << 2)
label_1ba0a8:
    if (ctx->pc == 0x1BA0A8u) {
        ctx->pc = 0x1BA0ACu;
        goto label_1ba0ac;
    }
    ctx->pc = 0x1BA0A4u;
    {
        const bool branch_taken_0x1ba0a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1ba0a4) {
            ctx->pc = 0x1BA2E4u;
            goto label_1ba2e4;
        }
    }
    ctx->pc = 0x1BA0ACu;
label_1ba0ac:
    // 0x1ba0ac: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x1ba0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_1ba0b0:
    // 0x1ba0b0: 0x10a3008c  beq         $a1, $v1, . + 4 + (0x8C << 2)
label_1ba0b4:
    if (ctx->pc == 0x1BA0B4u) {
        ctx->pc = 0x1BA0B8u;
        goto label_1ba0b8;
    }
    ctx->pc = 0x1BA0B0u;
    {
        const bool branch_taken_0x1ba0b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ba0b0) {
            ctx->pc = 0x1BA2E4u;
            goto label_1ba2e4;
        }
    }
    ctx->pc = 0x1BA0B8u;
label_1ba0b8:
    // 0x1ba0b8: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1ba0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1ba0bc:
    // 0x1ba0bc: 0x10a30089  beq         $a1, $v1, . + 4 + (0x89 << 2)
label_1ba0c0:
    if (ctx->pc == 0x1BA0C0u) {
        ctx->pc = 0x1BA0C4u;
        goto label_1ba0c4;
    }
    ctx->pc = 0x1BA0BCu;
    {
        const bool branch_taken_0x1ba0bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ba0bc) {
            ctx->pc = 0x1BA2E4u;
            goto label_1ba2e4;
        }
    }
    ctx->pc = 0x1BA0C4u;
label_1ba0c4:
    // 0x1ba0c4: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x1ba0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_1ba0c8:
    // 0x1ba0c8: 0x10a40076  beq         $a1, $a0, . + 4 + (0x76 << 2)
label_1ba0cc:
    if (ctx->pc == 0x1BA0CCu) {
        ctx->pc = 0x1BA0D0u;
        goto label_1ba0d0;
    }
    ctx->pc = 0x1BA0C8u;
    {
        const bool branch_taken_0x1ba0c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1ba0c8) {
            ctx->pc = 0x1BA2A4u;
            goto label_1ba2a4;
        }
    }
    ctx->pc = 0x1BA0D0u;
label_1ba0d0:
    // 0x1ba0d0: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1ba0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_1ba0d4:
    // 0x1ba0d4: 0x10a30067  beq         $a1, $v1, . + 4 + (0x67 << 2)
label_1ba0d8:
    if (ctx->pc == 0x1BA0D8u) {
        ctx->pc = 0x1BA0DCu;
        goto label_1ba0dc;
    }
    ctx->pc = 0x1BA0D4u;
    {
        const bool branch_taken_0x1ba0d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ba0d4) {
            ctx->pc = 0x1BA274u;
            goto label_1ba274;
        }
    }
    ctx->pc = 0x1BA0DCu;
label_1ba0dc:
    // 0x1ba0dc: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x1ba0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_1ba0e0:
    // 0x1ba0e0: 0x10a40057  beq         $a1, $a0, . + 4 + (0x57 << 2)
label_1ba0e4:
    if (ctx->pc == 0x1BA0E4u) {
        ctx->pc = 0x1BA0E8u;
        goto label_1ba0e8;
    }
    ctx->pc = 0x1BA0E0u;
    {
        const bool branch_taken_0x1ba0e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1ba0e0) {
            ctx->pc = 0x1BA240u;
            goto label_1ba240;
        }
    }
    ctx->pc = 0x1BA0E8u;
label_1ba0e8:
    // 0x1ba0e8: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x1ba0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
label_1ba0ec:
    // 0x1ba0ec: 0x10a3004e  beq         $a1, $v1, . + 4 + (0x4E << 2)
label_1ba0f0:
    if (ctx->pc == 0x1BA0F0u) {
        ctx->pc = 0x1BA0F4u;
        goto label_1ba0f4;
    }
    ctx->pc = 0x1BA0ECu;
    {
        const bool branch_taken_0x1ba0ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ba0ec) {
            ctx->pc = 0x1BA228u;
            goto label_1ba228;
        }
    }
    ctx->pc = 0x1BA0F4u;
label_1ba0f4:
    // 0x1ba0f4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1ba0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1ba0f8:
    // 0x1ba0f8: 0x10a3004b  beq         $a1, $v1, . + 4 + (0x4B << 2)
label_1ba0fc:
    if (ctx->pc == 0x1BA0FCu) {
        ctx->pc = 0x1BA100u;
        goto label_1ba100;
    }
    ctx->pc = 0x1BA0F8u;
    {
        const bool branch_taken_0x1ba0f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ba0f8) {
            ctx->pc = 0x1BA228u;
            goto label_1ba228;
        }
    }
    ctx->pc = 0x1BA100u;
label_1ba100:
    // 0x1ba100: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x1ba100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_1ba104:
    // 0x1ba104: 0x10a40048  beq         $a1, $a0, . + 4 + (0x48 << 2)
label_1ba108:
    if (ctx->pc == 0x1BA108u) {
        ctx->pc = 0x1BA10Cu;
        goto label_1ba10c;
    }
    ctx->pc = 0x1BA104u;
    {
        const bool branch_taken_0x1ba104 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1ba104) {
            ctx->pc = 0x1BA228u;
            goto label_1ba228;
        }
    }
    ctx->pc = 0x1BA10Cu;
label_1ba10c:
    // 0x1ba10c: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x1ba10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_1ba110:
    // 0x1ba110: 0x10a30045  beq         $a1, $v1, . + 4 + (0x45 << 2)
label_1ba114:
    if (ctx->pc == 0x1BA114u) {
        ctx->pc = 0x1BA118u;
        goto label_1ba118;
    }
    ctx->pc = 0x1BA110u;
    {
        const bool branch_taken_0x1ba110 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ba110) {
            ctx->pc = 0x1BA228u;
            goto label_1ba228;
        }
    }
    ctx->pc = 0x1BA118u;
label_1ba118:
    // 0x1ba118: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x1ba118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_1ba11c:
    // 0x1ba11c: 0x10a40042  beq         $a1, $a0, . + 4 + (0x42 << 2)
label_1ba120:
    if (ctx->pc == 0x1BA120u) {
        ctx->pc = 0x1BA124u;
        goto label_1ba124;
    }
    ctx->pc = 0x1BA11Cu;
    {
        const bool branch_taken_0x1ba11c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1ba11c) {
            ctx->pc = 0x1BA228u;
            goto label_1ba228;
        }
    }
    ctx->pc = 0x1BA124u;
label_1ba124:
    // 0x1ba124: 0x2403002a  addiu       $v1, $zero, 0x2A
    ctx->pc = 0x1ba124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_1ba128:
    // 0x1ba128: 0x10a3003f  beq         $a1, $v1, . + 4 + (0x3F << 2)
label_1ba12c:
    if (ctx->pc == 0x1BA12Cu) {
        ctx->pc = 0x1BA130u;
        goto label_1ba130;
    }
    ctx->pc = 0x1BA128u;
    {
        const bool branch_taken_0x1ba128 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ba128) {
            ctx->pc = 0x1BA228u;
            goto label_1ba228;
        }
    }
    ctx->pc = 0x1BA130u;
label_1ba130:
    // 0x1ba130: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x1ba130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_1ba134:
    // 0x1ba134: 0x10a30021  beq         $a1, $v1, . + 4 + (0x21 << 2)
label_1ba138:
    if (ctx->pc == 0x1BA138u) {
        ctx->pc = 0x1BA13Cu;
        goto label_1ba13c;
    }
    ctx->pc = 0x1BA134u;
    {
        const bool branch_taken_0x1ba134 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ba134) {
            ctx->pc = 0x1BA1BCu;
            goto label_1ba1bc;
        }
    }
    ctx->pc = 0x1BA13Cu;
label_1ba13c:
    // 0x1ba13c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1ba13cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1ba140:
    // 0x1ba140: 0x10a40003  beq         $a1, $a0, . + 4 + (0x3 << 2)
label_1ba144:
    if (ctx->pc == 0x1BA144u) {
        ctx->pc = 0x1BA148u;
        goto label_1ba148;
    }
    ctx->pc = 0x1BA140u;
    {
        const bool branch_taken_0x1ba140 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1ba140) {
            ctx->pc = 0x1BA150u;
            goto label_1ba150;
        }
    }
    ctx->pc = 0x1BA148u;
label_1ba148:
    // 0x1ba148: 0x1000007f  b           . + 4 + (0x7F << 2)
label_1ba14c:
    if (ctx->pc == 0x1BA14Cu) {
        ctx->pc = 0x1BA150u;
        goto label_1ba150;
    }
    ctx->pc = 0x1BA148u;
    {
        const bool branch_taken_0x1ba148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba148) {
            ctx->pc = 0x1BA348u;
            goto label_1ba348;
        }
    }
    ctx->pc = 0x1BA150u;
label_1ba150:
    // 0x1ba150: 0x1600030d  bnez        $s0, . + 4 + (0x30D << 2)
label_1ba154:
    if (ctx->pc == 0x1BA154u) {
        ctx->pc = 0x1BA158u;
        goto label_1ba158;
    }
    ctx->pc = 0x1BA150u;
    {
        const bool branch_taken_0x1ba150 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba150) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA158u;
label_1ba158:
    // 0x1ba158: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba15c:
    // 0x1ba15c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1ba15cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1ba160:
    // 0x1ba160: 0x30648000  andi        $a0, $v1, 0x8000
    ctx->pc = 0x1ba160u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_1ba164:
    // 0x1ba164: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x1ba164u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_1ba168:
    // 0x1ba168: 0x14830011  bne         $a0, $v1, . + 4 + (0x11 << 2)
label_1ba16c:
    if (ctx->pc == 0x1BA16Cu) {
        ctx->pc = 0x1BA170u;
        goto label_1ba170;
    }
    ctx->pc = 0x1BA168u;
    {
        const bool branch_taken_0x1ba168 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ba168) {
            ctx->pc = 0x1BA1B0u;
            goto label_1ba1b0;
        }
    }
    ctx->pc = 0x1BA170u;
label_1ba170:
    // 0x1ba170: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba170u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba174:
    // 0x1ba174: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1ba174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1ba178:
    // 0x1ba178: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1ba178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_1ba17c:
    // 0x1ba17c: 0x34637fff  ori         $v1, $v1, 0x7FFF
    ctx->pc = 0x1ba17cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32767);
label_1ba180:
    // 0x1ba180: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1ba180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_1ba184:
    // 0x1ba184: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba184u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba188:
    // 0x1ba188: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1ba188u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942688), GPR_U32(ctx, 3));
label_1ba18c:
    // 0x1ba18c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1ba18cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1ba190:
    // 0x1ba190: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1ba190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_1ba194:
    // 0x1ba194: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1ba194u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1ba198:
    // 0x1ba198: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1ba198u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_1ba19c:
    // 0x1ba19c: 0xc04f7fc  jal         func_13DFF0
label_1ba1a0:
    if (ctx->pc == 0x1BA1A0u) {
        ctx->pc = 0x1BA1A4u;
        goto label_1ba1a4;
    }
    ctx->pc = 0x1BA19Cu;
    SET_GPR_U32(ctx, 31, 0x1BA1A4u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BA19Cu, 0x1BA1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA1A4u;
label_1ba1a4:
    // 0x1ba1a4: 0xc06f900  jal         func_1BE400
label_1ba1a8:
    if (ctx->pc == 0x1BA1A8u) {
        ctx->pc = 0x1BA1ACu;
        goto label_1ba1ac;
    }
    ctx->pc = 0x1BA1A4u;
    SET_GPR_U32(ctx, 31, 0x1BA1ACu);
    ctx->pc = 0x1BE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE400u, 0x1BA1A4u, 0x1BA1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA1ACu;
label_1ba1ac:
    // 0x1ba1ac: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1ba1acu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1ba1b0:
    // 0x1ba1b0: 0xa3808aa4  sb          $zero, -0x755C($gp)
    ctx->pc = 0x1ba1b0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 0));
label_1ba1b4:
    // 0x1ba1b4: 0x100002f4  b           . + 4 + (0x2F4 << 2)
label_1ba1b8:
    if (ctx->pc == 0x1BA1B8u) {
        ctx->pc = 0x1BA1BCu;
        goto label_1ba1bc;
    }
    ctx->pc = 0x1BA1B4u;
    {
        const bool branch_taken_0x1ba1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba1b4) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA1BCu;
label_1ba1bc:
    // 0x1ba1bc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba1bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba1c0:
    // 0x1ba1c0: 0x94245098  lhu         $a0, 0x5098($at)
    ctx->pc = 0x1ba1c0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 20632)));
label_1ba1c4:
    // 0x1ba1c4: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x1ba1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_1ba1c8:
    // 0x1ba1c8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba1c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba1cc:
    // 0x1ba1cc: 0xa4235098  sh          $v1, 0x5098($at)
    ctx->pc = 0x1ba1ccu;
    WRITE16(ADD32(GPR_U32(ctx, 1), 20632), (uint16_t)GPR_U32(ctx, 3));
label_1ba1d0:
    // 0x1ba1d0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1ba1d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1ba1d4:
    // 0x1ba1d4: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x1ba1d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1ba1d8:
    // 0x1ba1d8: 0x14a002eb  bnez        $a1, . + 4 + (0x2EB << 2)
label_1ba1dc:
    if (ctx->pc == 0x1BA1DCu) {
        ctx->pc = 0x1BA1E0u;
        goto label_1ba1e0;
    }
    ctx->pc = 0x1BA1D8u;
    {
        const bool branch_taken_0x1ba1d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba1d8) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA1E0u;
label_1ba1e0:
    // 0x1ba1e0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba1e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba1e4:
    // 0x1ba1e4: 0x8c279fe0  lw          $a3, -0x6020($at)
    ctx->pc = 0x1ba1e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1ba1e8:
    // 0x1ba1e8: 0x30e24000  andi        $v0, $a3, 0x4000
    ctx->pc = 0x1ba1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)16384);
label_1ba1ec:
    // 0x1ba1ec: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x1ba1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_1ba1f0:
    // 0x1ba1f0: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
label_1ba1f4:
    if (ctx->pc == 0x1BA1F4u) {
        ctx->pc = 0x1BA1F8u;
        goto label_1ba1f8;
    }
    ctx->pc = 0x1BA1F0u;
    {
        const bool branch_taken_0x1ba1f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ba1f0) {
            ctx->pc = 0x1BA218u;
            goto label_1ba218;
        }
    }
    ctx->pc = 0x1BA1F8u;
label_1ba1f8:
    // 0x1ba1f8: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1ba1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1ba1fc:
    // 0x1ba1fc: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x1ba1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_1ba200:
    // 0x1ba200: 0xc04e648  jal         func_139920
label_1ba204:
    if (ctx->pc == 0x1BA204u) {
        ctx->pc = 0x1BA208u;
        goto label_1ba208;
    }
    ctx->pc = 0x1BA200u;
    SET_GPR_U32(ctx, 31, 0x1BA208u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BA200u, 0x1BA208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA208u;
label_1ba208:
    // 0x1ba208: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1ba208u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1ba20c:
    // 0x1ba20c: 0xa3808aa4  sb          $zero, -0x755C($gp)
    ctx->pc = 0x1ba20cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 0));
label_1ba210:
    // 0x1ba210: 0x100002dd  b           . + 4 + (0x2DD << 2)
label_1ba214:
    if (ctx->pc == 0x1BA214u) {
        ctx->pc = 0x1BA218u;
        goto label_1ba218;
    }
    ctx->pc = 0x1BA210u;
    {
        const bool branch_taken_0x1ba210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba210) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA218u;
label_1ba218:
    // 0x1ba218: 0xc06f900  jal         func_1BE400
label_1ba21c:
    if (ctx->pc == 0x1BA21Cu) {
        ctx->pc = 0x1BA220u;
        goto label_1ba220;
    }
    ctx->pc = 0x1BA218u;
    SET_GPR_U32(ctx, 31, 0x1BA220u);
    ctx->pc = 0x1BE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE400u, 0x1BA218u, 0x1BA220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA220u;
label_1ba220:
    // 0x1ba220: 0x100002d9  b           . + 4 + (0x2D9 << 2)
label_1ba224:
    if (ctx->pc == 0x1BA224u) {
        ctx->pc = 0x1BA228u;
        goto label_1ba228;
    }
    ctx->pc = 0x1BA220u;
    {
        const bool branch_taken_0x1ba220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba220) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA228u;
label_1ba228:
    // 0x1ba228: 0x160002d7  bnez        $s0, . + 4 + (0x2D7 << 2)
label_1ba22c:
    if (ctx->pc == 0x1BA22Cu) {
        ctx->pc = 0x1BA230u;
        goto label_1ba230;
    }
    ctx->pc = 0x1BA228u;
    {
        const bool branch_taken_0x1ba228 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba228) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA230u;
label_1ba230:
    // 0x1ba230: 0xc06f900  jal         func_1BE400
label_1ba234:
    if (ctx->pc == 0x1BA234u) {
        ctx->pc = 0x1BA238u;
        goto label_1ba238;
    }
    ctx->pc = 0x1BA230u;
    SET_GPR_U32(ctx, 31, 0x1BA238u);
    ctx->pc = 0x1BE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE400u, 0x1BA230u, 0x1BA238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA238u;
label_1ba238:
    // 0x1ba238: 0x100002d3  b           . + 4 + (0x2D3 << 2)
label_1ba23c:
    if (ctx->pc == 0x1BA23Cu) {
        ctx->pc = 0x1BA240u;
        goto label_1ba240;
    }
    ctx->pc = 0x1BA238u;
    {
        const bool branch_taken_0x1ba238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba238) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA240u;
label_1ba240:
    // 0x1ba240: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba244:
    // 0x1ba244: 0x94235098  lhu         $v1, 0x5098($at)
    ctx->pc = 0x1ba244u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 20632)));
label_1ba248:
    // 0x1ba248: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1ba248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_1ba24c:
    // 0x1ba24c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba24cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba250:
    // 0x1ba250: 0xa4235098  sh          $v1, 0x5098($at)
    ctx->pc = 0x1ba250u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 20632), (uint16_t)GPR_U32(ctx, 3));
label_1ba254:
    // 0x1ba254: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1ba254u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1ba258:
    // 0x1ba258: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x1ba258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1ba25c:
    // 0x1ba25c: 0x146002ca  bnez        $v1, . + 4 + (0x2CA << 2)
label_1ba260:
    if (ctx->pc == 0x1BA260u) {
        ctx->pc = 0x1BA264u;
        goto label_1ba264;
    }
    ctx->pc = 0x1BA25Cu;
    {
        const bool branch_taken_0x1ba25c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba25c) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA264u;
label_1ba264:
    // 0x1ba264: 0xc06f900  jal         func_1BE400
label_1ba268:
    if (ctx->pc == 0x1BA268u) {
        ctx->pc = 0x1BA26Cu;
        goto label_1ba26c;
    }
    ctx->pc = 0x1BA264u;
    SET_GPR_U32(ctx, 31, 0x1BA26Cu);
    ctx->pc = 0x1BE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE400u, 0x1BA264u, 0x1BA26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA26Cu;
label_1ba26c:
    // 0x1ba26c: 0x100002c6  b           . + 4 + (0x2C6 << 2)
label_1ba270:
    if (ctx->pc == 0x1BA270u) {
        ctx->pc = 0x1BA274u;
        goto label_1ba274;
    }
    ctx->pc = 0x1BA26Cu;
    {
        const bool branch_taken_0x1ba26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba26c) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA274u;
label_1ba274:
    // 0x1ba274: 0x160002c4  bnez        $s0, . + 4 + (0x2C4 << 2)
label_1ba278:
    if (ctx->pc == 0x1BA278u) {
        ctx->pc = 0x1BA27Cu;
        goto label_1ba27c;
    }
    ctx->pc = 0x1BA274u;
    {
        const bool branch_taken_0x1ba274 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba274) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA27Cu;
label_1ba27c:
    // 0x1ba27c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1ba27cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1ba280:
    // 0x1ba280: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1ba280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_1ba284:
    // 0x1ba284: 0xc04e648  jal         func_139920
label_1ba288:
    if (ctx->pc == 0x1BA288u) {
        ctx->pc = 0x1BA28Cu;
        goto label_1ba28c;
    }
    ctx->pc = 0x1BA284u;
    SET_GPR_U32(ctx, 31, 0x1BA28Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BA284u, 0x1BA28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA28Cu;
label_1ba28c:
    // 0x1ba28c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1ba28cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1ba290:
    // 0x1ba290: 0x240400f0  addiu       $a0, $zero, 0xF0
    ctx->pc = 0x1ba290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
label_1ba294:
    // 0x1ba294: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba298:
    // 0x1ba298: 0xa4245098  sh          $a0, 0x5098($at)
    ctx->pc = 0x1ba298u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 20632), (uint16_t)GPR_U32(ctx, 4));
label_1ba29c:
    // 0x1ba29c: 0x100002ba  b           . + 4 + (0x2BA << 2)
label_1ba2a0:
    if (ctx->pc == 0x1BA2A0u) {
        ctx->pc = 0x1BA2A4u;
        goto label_1ba2a4;
    }
    ctx->pc = 0x1BA29Cu;
    {
        const bool branch_taken_0x1ba29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba29c) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA2A4u;
label_1ba2a4:
    // 0x1ba2a4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba2a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba2a8:
    // 0x1ba2a8: 0x94255098  lhu         $a1, 0x5098($at)
    ctx->pc = 0x1ba2a8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 20632)));
label_1ba2ac:
    // 0x1ba2ac: 0x24a7ffff  addiu       $a3, $a1, -0x1
    ctx->pc = 0x1ba2acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_1ba2b0:
    // 0x1ba2b0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba2b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba2b4:
    // 0x1ba2b4: 0xa4275098  sh          $a3, 0x5098($at)
    ctx->pc = 0x1ba2b4u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 20632), (uint16_t)GPR_U32(ctx, 7));
label_1ba2b8:
    // 0x1ba2b8: 0x30e3ffff  andi        $v1, $a3, 0xFFFF
    ctx->pc = 0x1ba2b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
label_1ba2bc:
    // 0x1ba2bc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1ba2bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1ba2c0:
    // 0x1ba2c0: 0x146002b1  bnez        $v1, . + 4 + (0x2B1 << 2)
label_1ba2c4:
    if (ctx->pc == 0x1BA2C4u) {
        ctx->pc = 0x1BA2C8u;
        goto label_1ba2c8;
    }
    ctx->pc = 0x1BA2C0u;
    {
        const bool branch_taken_0x1ba2c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba2c0) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA2C8u;
label_1ba2c8:
    // 0x1ba2c8: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1ba2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1ba2cc:
    // 0x1ba2cc: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1ba2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1ba2d0:
    // 0x1ba2d0: 0xc04e648  jal         func_139920
label_1ba2d4:
    if (ctx->pc == 0x1BA2D4u) {
        ctx->pc = 0x1BA2D8u;
        goto label_1ba2d8;
    }
    ctx->pc = 0x1BA2D0u;
    SET_GPR_U32(ctx, 31, 0x1BA2D8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BA2D0u, 0x1BA2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA2D8u;
label_1ba2d8:
    // 0x1ba2d8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1ba2d8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1ba2dc:
    // 0x1ba2dc: 0x100002aa  b           . + 4 + (0x2AA << 2)
label_1ba2e0:
    if (ctx->pc == 0x1BA2E0u) {
        ctx->pc = 0x1BA2E4u;
        goto label_1ba2e4;
    }
    ctx->pc = 0x1BA2DCu;
    {
        const bool branch_taken_0x1ba2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba2dc) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA2E4u;
label_1ba2e4:
    // 0x1ba2e4: 0x160002a8  bnez        $s0, . + 4 + (0x2A8 << 2)
label_1ba2e8:
    if (ctx->pc == 0x1BA2E8u) {
        ctx->pc = 0x1BA2ECu;
        goto label_1ba2ec;
    }
    ctx->pc = 0x1BA2E4u;
    {
        const bool branch_taken_0x1ba2e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba2e4) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA2ECu;
label_1ba2ec:
    // 0x1ba2ec: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba2ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba2f0:
    // 0x1ba2f0: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1ba2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1ba2f4:
    // 0x1ba2f4: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1ba2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
label_1ba2f8:
    // 0x1ba2f8: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1ba2f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_1ba2fc:
    // 0x1ba2fc: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1ba2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
label_1ba300:
    // 0x1ba300: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
label_1ba304:
    if (ctx->pc == 0x1BA304u) {
        ctx->pc = 0x1BA308u;
        goto label_1ba308;
    }
    ctx->pc = 0x1BA300u;
    {
        const bool branch_taken_0x1ba300 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1ba300) {
            ctx->pc = 0x1BA318u;
            goto label_1ba318;
        }
    }
    ctx->pc = 0x1BA308u;
label_1ba308:
    // 0x1ba308: 0xc072218  jal         func_1C8860
label_1ba30c:
    if (ctx->pc == 0x1BA30Cu) {
        ctx->pc = 0x1BA310u;
        goto label_1ba310;
    }
    ctx->pc = 0x1BA308u;
    SET_GPR_U32(ctx, 31, 0x1BA310u);
    ctx->pc = 0x1C8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8860u, 0x1BA308u, 0x1BA310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA310u;
label_1ba310:
    // 0x1ba310: 0x1000029d  b           . + 4 + (0x29D << 2)
label_1ba314:
    if (ctx->pc == 0x1BA314u) {
        ctx->pc = 0x1BA318u;
        goto label_1ba318;
    }
    ctx->pc = 0x1BA310u;
    {
        const bool branch_taken_0x1ba310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba310) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA318u;
label_1ba318:
    // 0x1ba318: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1ba318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1ba31c:
    // 0x1ba31c: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1ba31cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_1ba320:
    // 0x1ba320: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1ba320u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1ba324:
    // 0x1ba324: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1ba324u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_1ba328:
    // 0x1ba328: 0xc04f7fc  jal         func_13DFF0
label_1ba32c:
    if (ctx->pc == 0x1BA32Cu) {
        ctx->pc = 0x1BA330u;
        goto label_1ba330;
    }
    ctx->pc = 0x1BA328u;
    SET_GPR_U32(ctx, 31, 0x1BA330u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BA328u, 0x1BA330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA330u;
label_1ba330:
    // 0x1ba330: 0xc06f900  jal         func_1BE400
label_1ba334:
    if (ctx->pc == 0x1BA334u) {
        ctx->pc = 0x1BA338u;
        goto label_1ba338;
    }
    ctx->pc = 0x1BA330u;
    SET_GPR_U32(ctx, 31, 0x1BA338u);
    ctx->pc = 0x1BE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE400u, 0x1BA330u, 0x1BA338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA338u;
label_1ba338:
    // 0x1ba338: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1ba338u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1ba33c:
    // 0x1ba33c: 0xa3808aa4  sb          $zero, -0x755C($gp)
    ctx->pc = 0x1ba33cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 0));
label_1ba340:
    // 0x1ba340: 0x10000291  b           . + 4 + (0x291 << 2)
label_1ba344:
    if (ctx->pc == 0x1BA344u) {
        ctx->pc = 0x1BA348u;
        goto label_1ba348;
    }
    ctx->pc = 0x1BA340u;
    {
        const bool branch_taken_0x1ba340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba340) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA348u;
label_1ba348:
    // 0x1ba348: 0xa3808aa4  sb          $zero, -0x755C($gp)
    ctx->pc = 0x1ba348u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 0));
label_1ba34c:
    // 0x1ba34c: 0x1000028e  b           . + 4 + (0x28E << 2)
label_1ba350:
    if (ctx->pc == 0x1BA350u) {
        ctx->pc = 0x1BA354u;
        goto label_1ba354;
    }
    ctx->pc = 0x1BA34Cu;
    {
        const bool branch_taken_0x1ba34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba34c) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA354u;
label_1ba354:
    // 0x1ba354: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba354u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba358:
    // 0x1ba358: 0x90235056  lbu         $v1, 0x5056($at)
    ctx->pc = 0x1ba358u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 20566)));
label_1ba35c:
    // 0x1ba35c: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1ba35cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1ba360:
    // 0x1ba360: 0x24040031  addiu       $a0, $zero, 0x31
    ctx->pc = 0x1ba360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_1ba364:
    // 0x1ba364: 0x10c40086  beq         $a2, $a0, . + 4 + (0x86 << 2)
label_1ba368:
    if (ctx->pc == 0x1BA368u) {
        ctx->pc = 0x1BA36Cu;
        goto label_1ba36c;
    }
    ctx->pc = 0x1BA364u;
    {
        const bool branch_taken_0x1ba364 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x1ba364) {
            ctx->pc = 0x1BA580u;
            goto label_1ba580;
        }
    }
    ctx->pc = 0x1BA36Cu;
label_1ba36c:
    // 0x1ba36c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x1ba36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1ba370:
    // 0x1ba370: 0x10c30057  beq         $a2, $v1, . + 4 + (0x57 << 2)
label_1ba374:
    if (ctx->pc == 0x1BA374u) {
        ctx->pc = 0x1BA378u;
        goto label_1ba378;
    }
    ctx->pc = 0x1BA370u;
    {
        const bool branch_taken_0x1ba370 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ba370) {
            ctx->pc = 0x1BA4D0u;
            goto label_1ba4d0;
        }
    }
    ctx->pc = 0x1BA378u;
label_1ba378:
    // 0x1ba378: 0x2403002e  addiu       $v1, $zero, 0x2E
    ctx->pc = 0x1ba378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_1ba37c:
    // 0x1ba37c: 0x10c30040  beq         $a2, $v1, . + 4 + (0x40 << 2)
label_1ba380:
    if (ctx->pc == 0x1BA380u) {
        ctx->pc = 0x1BA384u;
        goto label_1ba384;
    }
    ctx->pc = 0x1BA37Cu;
    {
        const bool branch_taken_0x1ba37c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ba37c) {
            ctx->pc = 0x1BA480u;
            goto label_1ba480;
        }
    }
    ctx->pc = 0x1BA384u;
label_1ba384:
    // 0x1ba384: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x1ba384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1ba388:
    // 0x1ba388: 0x10c30036  beq         $a2, $v1, . + 4 + (0x36 << 2)
label_1ba38c:
    if (ctx->pc == 0x1BA38Cu) {
        ctx->pc = 0x1BA390u;
        goto label_1ba390;
    }
    ctx->pc = 0x1BA388u;
    {
        const bool branch_taken_0x1ba388 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ba388) {
            ctx->pc = 0x1BA464u;
            goto label_1ba464;
        }
    }
    ctx->pc = 0x1BA390u;
label_1ba390:
    // 0x1ba390: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x1ba390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_1ba394:
    // 0x1ba394: 0x10c40010  beq         $a2, $a0, . + 4 + (0x10 << 2)
label_1ba398:
    if (ctx->pc == 0x1BA398u) {
        ctx->pc = 0x1BA39Cu;
        goto label_1ba39c;
    }
    ctx->pc = 0x1BA394u;
    {
        const bool branch_taken_0x1ba394 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x1ba394) {
            ctx->pc = 0x1BA3D8u;
            goto label_1ba3d8;
        }
    }
    ctx->pc = 0x1BA39Cu;
label_1ba39c:
    // 0x1ba39c: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x1ba39cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_1ba3a0:
    // 0x1ba3a0: 0x10c50003  beq         $a2, $a1, . + 4 + (0x3 << 2)
label_1ba3a4:
    if (ctx->pc == 0x1BA3A4u) {
        ctx->pc = 0x1BA3A8u;
        goto label_1ba3a8;
    }
    ctx->pc = 0x1BA3A0u;
    {
        const bool branch_taken_0x1ba3a0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x1ba3a0) {
            ctx->pc = 0x1BA3B0u;
            goto label_1ba3b0;
        }
    }
    ctx->pc = 0x1BA3A8u;
label_1ba3a8:
    // 0x1ba3a8: 0x1000010a  b           . + 4 + (0x10A << 2)
label_1ba3ac:
    if (ctx->pc == 0x1BA3ACu) {
        ctx->pc = 0x1BA3B0u;
        goto label_1ba3b0;
    }
    ctx->pc = 0x1BA3A8u;
    {
        const bool branch_taken_0x1ba3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba3a8) {
            ctx->pc = 0x1BA7D4u;
            goto label_1ba7d4;
        }
    }
    ctx->pc = 0x1BA3B0u;
label_1ba3b0:
    // 0x1ba3b0: 0x16000275  bnez        $s0, . + 4 + (0x275 << 2)
label_1ba3b4:
    if (ctx->pc == 0x1BA3B4u) {
        ctx->pc = 0x1BA3B8u;
        goto label_1ba3b8;
    }
    ctx->pc = 0x1BA3B0u;
    {
        const bool branch_taken_0x1ba3b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba3b0) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA3B8u;
label_1ba3b8:
    // 0x1ba3b8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1ba3b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1ba3bc:
    // 0x1ba3bc: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x1ba3bcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1ba3c0:
    // 0x1ba3c0: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x1ba3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_1ba3c4:
    // 0x1ba3c4: 0xc04e648  jal         func_139920
label_1ba3c8:
    if (ctx->pc == 0x1BA3C8u) {
        ctx->pc = 0x1BA3CCu;
        goto label_1ba3cc;
    }
    ctx->pc = 0x1BA3C4u;
    SET_GPR_U32(ctx, 31, 0x1BA3CCu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BA3C4u, 0x1BA3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA3CCu;
label_1ba3cc:
    // 0x1ba3cc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1ba3ccu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1ba3d0:
    // 0x1ba3d0: 0x1000026d  b           . + 4 + (0x26D << 2)
label_1ba3d4:
    if (ctx->pc == 0x1BA3D4u) {
        ctx->pc = 0x1BA3D8u;
        goto label_1ba3d8;
    }
    ctx->pc = 0x1BA3D0u;
    {
        const bool branch_taken_0x1ba3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba3d0) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA3D8u;
label_1ba3d8:
    // 0x1ba3d8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba3d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba3dc:
    // 0x1ba3dc: 0x9024a2f5  lbu         $a0, -0x5D0B($at)
    ctx->pc = 0x1ba3dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1ba3e0:
    // 0x1ba3e0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1ba3e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1ba3e4:
    // 0x1ba3e4: 0x28630006  slti        $v1, $v1, 0x6
    ctx->pc = 0x1ba3e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
label_1ba3e8:
    // 0x1ba3e8: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
label_1ba3ec:
    if (ctx->pc == 0x1BA3ECu) {
        ctx->pc = 0x1BA3F0u;
        goto label_1ba3f0;
    }
    ctx->pc = 0x1BA3E8u;
    {
        const bool branch_taken_0x1ba3e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba3e8) {
            ctx->pc = 0x1BA44Cu;
            goto label_1ba44c;
        }
    }
    ctx->pc = 0x1BA3F0u;
label_1ba3f0:
    // 0x1ba3f0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba3f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba3f4:
    // 0x1ba3f4: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1ba3f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1ba3f8:
    // 0x1ba3f8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ba3f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1ba3fc:
    // 0x1ba3fc: 0x28610015  slti        $at, $v1, 0x15
    ctx->pc = 0x1ba3fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
label_1ba400:
    // 0x1ba400: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
label_1ba404:
    if (ctx->pc == 0x1BA404u) {
        ctx->pc = 0x1BA408u;
        goto label_1ba408;
    }
    ctx->pc = 0x1BA400u;
    {
        const bool branch_taken_0x1ba400 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba400) {
            ctx->pc = 0x1BA44Cu;
            goto label_1ba44c;
        }
    }
    ctx->pc = 0x1BA408u;
label_1ba408:
    // 0x1ba408: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba40c:
    // 0x1ba40c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1ba40cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1ba410:
    // 0x1ba410: 0x2402feff  addiu       $v0, $zero, -0x101
    ctx->pc = 0x1ba410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_1ba414:
    // 0x1ba414: 0x622024  and         $a0, $v1, $v0
    ctx->pc = 0x1ba414u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1ba418:
    // 0x1ba418: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba418u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba41c:
    // 0x1ba41c: 0xac249fe0  sw          $a0, -0x6020($at)
    ctx->pc = 0x1ba41cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942688), GPR_U32(ctx, 4));
label_1ba420:
    // 0x1ba420: 0xa3808aa4  sb          $zero, -0x755C($gp)
    ctx->pc = 0x1ba420u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 0));
label_1ba424:
    // 0x1ba424: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1ba424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1ba428:
    // 0x1ba428: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1ba428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_1ba42c:
    // 0x1ba42c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1ba42cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1ba430:
    // 0x1ba430: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1ba430u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_1ba434:
    // 0x1ba434: 0xc04f7fc  jal         func_13DFF0
label_1ba438:
    if (ctx->pc == 0x1BA438u) {
        ctx->pc = 0x1BA43Cu;
        goto label_1ba43c;
    }
    ctx->pc = 0x1BA434u;
    SET_GPR_U32(ctx, 31, 0x1BA43Cu);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BA434u, 0x1BA43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA43Cu;
label_1ba43c:
    // 0x1ba43c: 0xc06f900  jal         func_1BE400
label_1ba440:
    if (ctx->pc == 0x1BA440u) {
        ctx->pc = 0x1BA444u;
        goto label_1ba444;
    }
    ctx->pc = 0x1BA43Cu;
    SET_GPR_U32(ctx, 31, 0x1BA444u);
    ctx->pc = 0x1BE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE400u, 0x1BA43Cu, 0x1BA444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA444u;
label_1ba444:
    // 0x1ba444: 0x10000250  b           . + 4 + (0x250 << 2)
label_1ba448:
    if (ctx->pc == 0x1BA448u) {
        ctx->pc = 0x1BA44Cu;
        goto label_1ba44c;
    }
    ctx->pc = 0x1BA444u;
    {
        const bool branch_taken_0x1ba444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba444) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA44Cu;
label_1ba44c:
    // 0x1ba44c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1ba44cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1ba450:
    // 0x1ba450: 0xc04f8a8  jal         func_13E2A0
label_1ba454:
    if (ctx->pc == 0x1BA454u) {
        ctx->pc = 0x1BA458u;
        goto label_1ba458;
    }
    ctx->pc = 0x1BA450u;
    SET_GPR_U32(ctx, 31, 0x1BA458u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BA450u, 0x1BA458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA458u;
label_1ba458:
    // 0x1ba458: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1ba458u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1ba45c:
    // 0x1ba45c: 0x1000024a  b           . + 4 + (0x24A << 2)
label_1ba460:
    if (ctx->pc == 0x1BA460u) {
        ctx->pc = 0x1BA464u;
        goto label_1ba464;
    }
    ctx->pc = 0x1BA45Cu;
    {
        const bool branch_taken_0x1ba45c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba45c) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA464u;
label_1ba464:
    // 0x1ba464: 0x16000248  bnez        $s0, . + 4 + (0x248 << 2)
label_1ba468:
    if (ctx->pc == 0x1BA468u) {
        ctx->pc = 0x1BA46Cu;
        goto label_1ba46c;
    }
    ctx->pc = 0x1BA464u;
    {
        const bool branch_taken_0x1ba464 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba464) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA46Cu;
label_1ba46c:
    // 0x1ba46c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1ba46cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1ba470:
    // 0x1ba470: 0xc04e338  jal         func_138CE0
label_1ba474:
    if (ctx->pc == 0x1BA474u) {
        ctx->pc = 0x1BA478u;
        goto label_1ba478;
    }
    ctx->pc = 0x1BA470u;
    SET_GPR_U32(ctx, 31, 0x1BA478u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x1BA470u, 0x1BA478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA478u;
label_1ba478:
    // 0x1ba478: 0x10000243  b           . + 4 + (0x243 << 2)
label_1ba47c:
    if (ctx->pc == 0x1BA47Cu) {
        ctx->pc = 0x1BA480u;
        goto label_1ba480;
    }
    ctx->pc = 0x1BA478u;
    {
        const bool branch_taken_0x1ba478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba478) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA480u;
label_1ba480:
    // 0x1ba480: 0x16000241  bnez        $s0, . + 4 + (0x241 << 2)
label_1ba484:
    if (ctx->pc == 0x1BA484u) {
        ctx->pc = 0x1BA488u;
        goto label_1ba488;
    }
    ctx->pc = 0x1BA480u;
    {
        const bool branch_taken_0x1ba480 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba480) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA488u;
label_1ba488:
    // 0x1ba488: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba488u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba48c:
    // 0x1ba48c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1ba48cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1ba490:
    // 0x1ba490: 0x30630200  andi        $v1, $v1, 0x200
    ctx->pc = 0x1ba490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
label_1ba494:
    // 0x1ba494: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x1ba494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_1ba498:
    // 0x1ba498: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_1ba49c:
    if (ctx->pc == 0x1BA49Cu) {
        ctx->pc = 0x1BA4A0u;
        goto label_1ba4a0;
    }
    ctx->pc = 0x1BA498u;
    {
        const bool branch_taken_0x1ba498 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ba498) {
            ctx->pc = 0x1BA4B8u;
            goto label_1ba4b8;
        }
    }
    ctx->pc = 0x1BA4A0u;
label_1ba4a0:
    // 0x1ba4a0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1ba4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1ba4a4:
    // 0x1ba4a4: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1ba4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1ba4a8:
    // 0x1ba4a8: 0xc04e648  jal         func_139920
label_1ba4ac:
    if (ctx->pc == 0x1BA4ACu) {
        ctx->pc = 0x1BA4B0u;
        goto label_1ba4b0;
    }
    ctx->pc = 0x1BA4A8u;
    SET_GPR_U32(ctx, 31, 0x1BA4B0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BA4A8u, 0x1BA4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA4B0u;
label_1ba4b0:
    // 0x1ba4b0: 0x10000235  b           . + 4 + (0x235 << 2)
label_1ba4b4:
    if (ctx->pc == 0x1BA4B4u) {
        ctx->pc = 0x1BA4B8u;
        goto label_1ba4b8;
    }
    ctx->pc = 0x1BA4B0u;
    {
        const bool branch_taken_0x1ba4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba4b0) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA4B8u;
label_1ba4b8:
    // 0x1ba4b8: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1ba4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1ba4bc:
    // 0x1ba4bc: 0x24050031  addiu       $a1, $zero, 0x31
    ctx->pc = 0x1ba4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_1ba4c0:
    // 0x1ba4c0: 0xc04e648  jal         func_139920
label_1ba4c4:
    if (ctx->pc == 0x1BA4C4u) {
        ctx->pc = 0x1BA4C8u;
        goto label_1ba4c8;
    }
    ctx->pc = 0x1BA4C0u;
    SET_GPR_U32(ctx, 31, 0x1BA4C8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BA4C0u, 0x1BA4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA4C8u;
label_1ba4c8:
    // 0x1ba4c8: 0x1000022f  b           . + 4 + (0x22F << 2)
label_1ba4cc:
    if (ctx->pc == 0x1BA4CCu) {
        ctx->pc = 0x1BA4D0u;
        goto label_1ba4d0;
    }
    ctx->pc = 0x1BA4C8u;
    {
        const bool branch_taken_0x1ba4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba4c8) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA4D0u;
label_1ba4d0:
    // 0x1ba4d0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba4d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba4d4:
    // 0x1ba4d4: 0x90244056  lbu         $a0, 0x4056($at)
    ctx->pc = 0x1ba4d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_1ba4d8:
    // 0x1ba4d8: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1ba4d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1ba4dc:
    // 0x1ba4dc: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x1ba4dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1ba4e0:
    // 0x1ba4e0: 0x10a70007  beq         $a1, $a3, . + 4 + (0x7 << 2)
label_1ba4e4:
    if (ctx->pc == 0x1BA4E4u) {
        ctx->pc = 0x1BA4E8u;
        goto label_1ba4e8;
    }
    ctx->pc = 0x1BA4E0u;
    {
        const bool branch_taken_0x1ba4e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        if (branch_taken_0x1ba4e0) {
            ctx->pc = 0x1BA500u;
            goto label_1ba500;
        }
    }
    ctx->pc = 0x1BA4E8u;
label_1ba4e8:
    // 0x1ba4e8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba4e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba4ec:
    // 0x1ba4ec: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x1ba4ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_1ba4f0:
    // 0x1ba4f0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1ba4f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1ba4f4:
    // 0x1ba4f4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1ba4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1ba4f8:
    // 0x1ba4f8: 0x1483001d  bne         $a0, $v1, . + 4 + (0x1D << 2)
label_1ba4fc:
    if (ctx->pc == 0x1BA4FCu) {
        ctx->pc = 0x1BA500u;
        goto label_1ba500;
    }
    ctx->pc = 0x1BA4F8u;
    {
        const bool branch_taken_0x1ba4f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ba4f8) {
            ctx->pc = 0x1BA570u;
            goto label_1ba570;
        }
    }
    ctx->pc = 0x1BA500u;
label_1ba500:
    // 0x1ba500: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba500u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba504:
    // 0x1ba504: 0x942350a2  lhu         $v1, 0x50A2($at)
    ctx->pc = 0x1ba504u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 20642)));
label_1ba508:
    // 0x1ba508: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ba508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1ba50c:
    // 0x1ba50c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba50cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba510:
    // 0x1ba510: 0xa42350a2  sh          $v1, 0x50A2($at)
    ctx->pc = 0x1ba510u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 20642), (uint16_t)GPR_U32(ctx, 3));
label_1ba514:
    // 0x1ba514: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1ba514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1ba518:
    // 0x1ba518: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1ba518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1ba51c:
    // 0x1ba51c: 0x28610191  slti        $at, $v1, 0x191
    ctx->pc = 0x1ba51cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)401) ? 1 : 0);
label_1ba520:
    // 0x1ba520: 0x14200219  bnez        $at, . + 4 + (0x219 << 2)
label_1ba524:
    if (ctx->pc == 0x1BA524u) {
        ctx->pc = 0x1BA528u;
        goto label_1ba528;
    }
    ctx->pc = 0x1BA520u;
    {
        const bool branch_taken_0x1ba520 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba520) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA528u;
label_1ba528:
    // 0x1ba528: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1ba528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1ba52c:
    // 0x1ba52c: 0x24050031  addiu       $a1, $zero, 0x31
    ctx->pc = 0x1ba52cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_1ba530:
    // 0x1ba530: 0xc04e648  jal         func_139920
label_1ba534:
    if (ctx->pc == 0x1BA534u) {
        ctx->pc = 0x1BA538u;
        goto label_1ba538;
    }
    ctx->pc = 0x1BA530u;
    SET_GPR_U32(ctx, 31, 0x1BA538u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BA530u, 0x1BA538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA538u;
label_1ba538:
    // 0x1ba538: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba53c:
    // 0x1ba53c: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1ba53cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1ba540:
    // 0x1ba540: 0x2403fdff  addiu       $v1, $zero, -0x201
    ctx->pc = 0x1ba540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_1ba544:
    // 0x1ba544: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1ba544u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_1ba548:
    // 0x1ba548: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba548u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba54c:
    // 0x1ba54c: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1ba54cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942688), GPR_U32(ctx, 3));
label_1ba550:
    // 0x1ba550: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba554:
    // 0x1ba554: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1ba554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1ba558:
    // 0x1ba558: 0x3187c  dsll32      $v1, $v1, 1
    ctx->pc = 0x1ba558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 1));
label_1ba55c:
    // 0x1ba55c: 0x3187e  dsrl32      $v1, $v1, 1
    ctx->pc = 0x1ba55cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 1));
label_1ba560:
    // 0x1ba560: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba564:
    // 0x1ba564: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1ba564u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942688), GPR_U32(ctx, 3));
label_1ba568:
    // 0x1ba568: 0x10000207  b           . + 4 + (0x207 << 2)
label_1ba56c:
    if (ctx->pc == 0x1BA56Cu) {
        ctx->pc = 0x1BA570u;
        goto label_1ba570;
    }
    ctx->pc = 0x1BA568u;
    {
        const bool branch_taken_0x1ba568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba568) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA570u;
label_1ba570:
    // 0x1ba570: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba570u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba574:
    // 0x1ba574: 0xa42050a2  sh          $zero, 0x50A2($at)
    ctx->pc = 0x1ba574u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 20642), (uint16_t)GPR_U32(ctx, 0));
label_1ba578:
    // 0x1ba578: 0x10000203  b           . + 4 + (0x203 << 2)
label_1ba57c:
    if (ctx->pc == 0x1BA57Cu) {
        ctx->pc = 0x1BA580u;
        goto label_1ba580;
    }
    ctx->pc = 0x1BA578u;
    {
        const bool branch_taken_0x1ba578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba578) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA580u;
label_1ba580:
    // 0x1ba580: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba584:
    // 0x1ba584: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x1ba584u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_1ba588:
    // 0x1ba588: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1ba588u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1ba58c:
    // 0x1ba58c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1ba58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1ba590:
    // 0x1ba590: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
label_1ba594:
    if (ctx->pc == 0x1BA594u) {
        ctx->pc = 0x1BA598u;
        goto label_1ba598;
    }
    ctx->pc = 0x1BA590u;
    {
        const bool branch_taken_0x1ba590 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ba590) {
            ctx->pc = 0x1BA5B0u;
            goto label_1ba5b0;
        }
    }
    ctx->pc = 0x1BA598u;
label_1ba598:
    // 0x1ba598: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba598u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba59c:
    // 0x1ba59c: 0x90244056  lbu         $a0, 0x4056($at)
    ctx->pc = 0x1ba59cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_1ba5a0:
    // 0x1ba5a0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1ba5a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1ba5a4:
    // 0x1ba5a4: 0x24100008  addiu       $s0, $zero, 0x8
    ctx->pc = 0x1ba5a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1ba5a8:
    // 0x1ba5a8: 0x14700007  bne         $v1, $s0, . + 4 + (0x7 << 2)
label_1ba5ac:
    if (ctx->pc == 0x1BA5ACu) {
        ctx->pc = 0x1BA5B0u;
        goto label_1ba5b0;
    }
    ctx->pc = 0x1BA5A8u;
    {
        const bool branch_taken_0x1ba5a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x1ba5a8) {
            ctx->pc = 0x1BA5C8u;
            goto label_1ba5c8;
        }
    }
    ctx->pc = 0x1BA5B0u;
label_1ba5b0:
    // 0x1ba5b0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba5b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba5b4:
    // 0x1ba5b4: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1ba5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1ba5b8:
    // 0x1ba5b8: 0x3207c  dsll32      $a0, $v1, 1
    ctx->pc = 0x1ba5b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 1));
label_1ba5bc:
    // 0x1ba5bc: 0x4207e  dsrl32      $a0, $a0, 1
    ctx->pc = 0x1ba5bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 1));
label_1ba5c0:
    // 0x1ba5c0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba5c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba5c4:
    // 0x1ba5c4: 0xac249fe0  sw          $a0, -0x6020($at)
    ctx->pc = 0x1ba5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942688), GPR_U32(ctx, 4));
label_1ba5c8:
    // 0x1ba5c8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba5c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba5cc:
    // 0x1ba5cc: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x1ba5ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_1ba5d0:
    // 0x1ba5d0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1ba5d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1ba5d4:
    // 0x1ba5d4: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1ba5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1ba5d8:
    // 0x1ba5d8: 0x148301eb  bne         $a0, $v1, . + 4 + (0x1EB << 2)
label_1ba5dc:
    if (ctx->pc == 0x1BA5DCu) {
        ctx->pc = 0x1BA5E0u;
        goto label_1ba5e0;
    }
    ctx->pc = 0x1BA5D8u;
    {
        const bool branch_taken_0x1ba5d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ba5d8) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA5E0u;
label_1ba5e0:
    // 0x1ba5e0: 0x9784885c  lhu         $a0, -0x77A4($gp)
    ctx->pc = 0x1ba5e0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
label_1ba5e4:
    // 0x1ba5e4: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x1ba5e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1ba5e8:
    // 0x1ba5e8: 0x30640400  andi        $a0, $v1, 0x400
    ctx->pc = 0x1ba5e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
label_1ba5ec:
    // 0x1ba5ec: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x1ba5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_1ba5f0:
    // 0x1ba5f0: 0x108301e5  beq         $a0, $v1, . + 4 + (0x1E5 << 2)
label_1ba5f4:
    if (ctx->pc == 0x1BA5F4u) {
        ctx->pc = 0x1BA5F8u;
        goto label_1ba5f8;
    }
    ctx->pc = 0x1BA5F0u;
    {
        const bool branch_taken_0x1ba5f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ba5f0) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA5F8u;
label_1ba5f8:
    // 0x1ba5f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba5f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba5fc:
    // 0x1ba5fc: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1ba5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1ba600:
    // 0x1ba600: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1ba600u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
label_1ba604:
    // 0x1ba604: 0x832824  and         $a1, $a0, $v1
    ctx->pc = 0x1ba604u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_1ba608:
    // 0x1ba608: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1ba608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
label_1ba60c:
    // 0x1ba60c: 0x10a301de  beq         $a1, $v1, . + 4 + (0x1DE << 2)
label_1ba610:
    if (ctx->pc == 0x1BA610u) {
        ctx->pc = 0x1BA614u;
        goto label_1ba614;
    }
    ctx->pc = 0x1BA60Cu;
    {
        const bool branch_taken_0x1ba60c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ba60c) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA614u;
label_1ba614:
    // 0x1ba614: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba614u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba618:
    // 0x1ba618: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1ba618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1ba61c:
    // 0x1ba61c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1ba61cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
label_1ba620:
    // 0x1ba620: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1ba620u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_1ba624:
    // 0x1ba624: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba628:
    // 0x1ba628: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1ba628u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942688), GPR_U32(ctx, 3));
label_1ba62c:
    // 0x1ba62c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ba62cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1ba630:
    // 0x1ba630: 0x0  nop
    ctx->pc = 0x1ba630u;
    // NOP
label_1ba634:
    // 0x1ba634: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1ba634u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
label_1ba638:
    // 0x1ba638: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba638u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba63c:
    // 0x1ba63c: 0x9023a000  lbu         $v1, -0x6000($at)
    ctx->pc = 0x1ba63cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942720)));
label_1ba640:
    // 0x1ba640: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1ba640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1ba644:
    // 0x1ba644: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x1ba644u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
label_1ba648:
    // 0x1ba648: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
label_1ba64c:
    if (ctx->pc == 0x1BA64Cu) {
        ctx->pc = 0x1BA650u;
        goto label_1ba650;
    }
    ctx->pc = 0x1BA648u;
    {
        const bool branch_taken_0x1ba648 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba648) {
            ctx->pc = 0x1BA668u;
            goto label_1ba668;
        }
    }
    ctx->pc = 0x1BA650u;
label_1ba650:
    // 0x1ba650: 0x3c034296  lui         $v1, 0x4296
    ctx->pc = 0x1ba650u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17046 << 16));
label_1ba654:
    // 0x1ba654: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ba654u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1ba658:
    // 0x1ba658: 0x0  nop
    ctx->pc = 0x1ba658u;
    // NOP
label_1ba65c:
    // 0x1ba65c: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1ba65cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
label_1ba660:
    // 0x1ba660: 0x10000011  b           . + 4 + (0x11 << 2)
label_1ba664:
    if (ctx->pc == 0x1BA664u) {
        ctx->pc = 0x1BA668u;
        goto label_1ba668;
    }
    ctx->pc = 0x1BA660u;
    {
        const bool branch_taken_0x1ba660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba660) {
            ctx->pc = 0x1BA6A8u;
            goto label_1ba6a8;
        }
    }
    ctx->pc = 0x1BA668u;
label_1ba668:
    // 0x1ba668: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba668u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba66c:
    // 0x1ba66c: 0x9022a000  lbu         $v0, -0x6000($at)
    ctx->pc = 0x1ba66cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942720)));
label_1ba670:
    // 0x1ba670: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ba670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ba674:
    // 0x1ba674: 0x2841003d  slti        $at, $v0, 0x3D
    ctx->pc = 0x1ba674u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
label_1ba678:
    // 0x1ba678: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
label_1ba67c:
    if (ctx->pc == 0x1BA67Cu) {
        ctx->pc = 0x1BA680u;
        goto label_1ba680;
    }
    ctx->pc = 0x1BA678u;
    {
        const bool branch_taken_0x1ba678 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba678) {
            ctx->pc = 0x1BA698u;
            goto label_1ba698;
        }
    }
    ctx->pc = 0x1BA680u;
label_1ba680:
    // 0x1ba680: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1ba680u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
label_1ba684:
    // 0x1ba684: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ba684u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1ba688:
    // 0x1ba688: 0x0  nop
    ctx->pc = 0x1ba688u;
    // NOP
label_1ba68c:
    // 0x1ba68c: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1ba68cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
label_1ba690:
    // 0x1ba690: 0x10000005  b           . + 4 + (0x5 << 2)
label_1ba694:
    if (ctx->pc == 0x1BA694u) {
        ctx->pc = 0x1BA698u;
        goto label_1ba698;
    }
    ctx->pc = 0x1BA690u;
    {
        const bool branch_taken_0x1ba690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba690) {
            ctx->pc = 0x1BA6A8u;
            goto label_1ba6a8;
        }
    }
    ctx->pc = 0x1BA698u;
label_1ba698:
    // 0x1ba698: 0x3c024148  lui         $v0, 0x4148
    ctx->pc = 0x1ba698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16712 << 16));
label_1ba69c:
    // 0x1ba69c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ba69cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1ba6a0:
    // 0x1ba6a0: 0x0  nop
    ctx->pc = 0x1ba6a0u;
    // NOP
label_1ba6a4:
    // 0x1ba6a4: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1ba6a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
label_1ba6a8:
    // 0x1ba6a8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ba6a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1ba6ac:
    // 0x1ba6ac: 0x3c05000f  lui         $a1, 0xF
    ctx->pc = 0x1ba6acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15 << 16));
label_1ba6b0:
    // 0x1ba6b0: 0x34a5423f  ori         $a1, $a1, 0x423F
    ctx->pc = 0x1ba6b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16959);
label_1ba6b4:
    // 0x1ba6b4: 0xc05237c  jal         func_148DF0
label_1ba6b8:
    if (ctx->pc == 0x1BA6B8u) {
        ctx->pc = 0x1BA6BCu;
        goto label_1ba6bc;
    }
    ctx->pc = 0x1BA6B4u;
    SET_GPR_U32(ctx, 31, 0x1BA6BCu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1BA6B4u, 0x1BA6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA6BCu;
label_1ba6bc:
    // 0x1ba6bc: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_1ba6c0:
    if (ctx->pc == 0x1BA6C0u) {
        ctx->pc = 0x1BA6C4u;
        goto label_1ba6c4;
    }
    ctx->pc = 0x1BA6BCu;
    {
        const bool branch_taken_0x1ba6bc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1ba6bc) {
            ctx->pc = 0x1BA6D8u;
            goto label_1ba6d8;
        }
    }
    ctx->pc = 0x1BA6C4u;
label_1ba6c4:
    // 0x1ba6c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ba6c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1ba6c8:
    // 0x1ba6c8: 0x0  nop
    ctx->pc = 0x1ba6c8u;
    // NOP
label_1ba6cc:
    // 0x1ba6cc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1ba6ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_1ba6d0:
    // 0x1ba6d0: 0x10000008  b           . + 4 + (0x8 << 2)
label_1ba6d4:
    if (ctx->pc == 0x1BA6D4u) {
        ctx->pc = 0x1BA6D8u;
        goto label_1ba6d8;
    }
    ctx->pc = 0x1BA6D0u;
    {
        const bool branch_taken_0x1ba6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba6d0) {
            ctx->pc = 0x1BA6F4u;
            goto label_1ba6f4;
        }
    }
    ctx->pc = 0x1BA6D8u;
label_1ba6d8:
    // 0x1ba6d8: 0x22042  srl         $a0, $v0, 1
    ctx->pc = 0x1ba6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_1ba6dc:
    // 0x1ba6dc: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1ba6dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1ba6e0:
    // 0x1ba6e0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1ba6e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_1ba6e4:
    // 0x1ba6e4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1ba6e4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1ba6e8:
    // 0x1ba6e8: 0x0  nop
    ctx->pc = 0x1ba6e8u;
    // NOP
label_1ba6ec:
    // 0x1ba6ec: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1ba6ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_1ba6f0:
    // 0x1ba6f0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1ba6f0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1ba6f4:
    // 0x1ba6f4: 0x3c03461c  lui         $v1, 0x461C
    ctx->pc = 0x1ba6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17948 << 16));
label_1ba6f8:
    // 0x1ba6f8: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x1ba6f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
label_1ba6fc:
    // 0x1ba6fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ba6fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1ba700:
    // 0x1ba700: 0x0  nop
    ctx->pc = 0x1ba700u;
    // NOP
label_1ba704:
    // 0x1ba704: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1ba704u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
label_1ba708:
    // 0x1ba708: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1ba708u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
label_1ba70c:
    // 0x1ba70c: 0xc7a1005c  lwc1        $f1, 0x5C($sp)
    ctx->pc = 0x1ba70cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1ba710:
    // 0x1ba710: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x1ba710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1ba714:
    // 0x1ba714: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1ba714u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1ba718:
    // 0x1ba718: 0x0  nop
    ctx->pc = 0x1ba718u;
    // NOP
label_1ba71c:
    // 0x1ba71c: 0x4500019a  bc1f        . + 4 + (0x19A << 2)
label_1ba720:
    if (ctx->pc == 0x1BA720u) {
        ctx->pc = 0x1BA724u;
        goto label_1ba724;
    }
    ctx->pc = 0x1BA71Cu;
    {
        const bool branch_taken_0x1ba71c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ba71c) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA724u;
label_1ba724:
    // 0x1ba724: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba724u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba728:
    // 0x1ba728: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1ba728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1ba72c:
    // 0x1ba72c: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x1ba72cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
label_1ba730:
    // 0x1ba730: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba730u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba734:
    // 0x1ba734: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1ba734u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942688), GPR_U32(ctx, 2));
label_1ba738:
    // 0x1ba738: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1ba738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1ba73c:
    // 0x1ba73c: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1ba73cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1ba740:
    // 0x1ba740: 0xc04e648  jal         func_139920
label_1ba744:
    if (ctx->pc == 0x1BA744u) {
        ctx->pc = 0x1BA748u;
        goto label_1ba748;
    }
    ctx->pc = 0x1BA740u;
    SET_GPR_U32(ctx, 31, 0x1BA748u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BA740u, 0x1BA748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA748u;
label_1ba748:
    // 0x1ba748: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba748u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba74c:
    // 0x1ba74c: 0xa42050a2  sh          $zero, 0x50A2($at)
    ctx->pc = 0x1ba74cu;
    WRITE16(ADD32(GPR_U32(ctx, 1), 20642), (uint16_t)GPR_U32(ctx, 0));
label_1ba750:
    // 0x1ba750: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ba750u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1ba754:
    // 0x1ba754: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1ba754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1ba758:
    // 0x1ba758: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1ba758u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1ba75c:
    // 0x1ba75c: 0xc06dfd0  jal         func_1B7F40
label_1ba760:
    if (ctx->pc == 0x1BA760u) {
        ctx->pc = 0x1BA764u;
        goto label_1ba764;
    }
    ctx->pc = 0x1BA75Cu;
    SET_GPR_U32(ctx, 31, 0x1BA764u);
    ctx->pc = 0x1B7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7F40u, 0x1BA75Cu, 0x1BA764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA764u;
label_1ba764:
    // 0x1ba764: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ba764u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1ba768:
    // 0x1ba768: 0x3c0242b0  lui         $v0, 0x42B0
    ctx->pc = 0x1ba768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17072 << 16));
label_1ba76c:
    // 0x1ba76c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ba76cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1ba770:
    // 0x1ba770: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ba770u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1ba774:
    // 0x1ba774: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x1ba774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_1ba778:
    // 0x1ba778: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1ba778u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1ba77c:
    // 0x1ba77c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba77cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba780:
    // 0x1ba780: 0x94265058  lhu         $a2, 0x5058($at)
    ctx->pc = 0x1ba780u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 20568)));
label_1ba784:
    // 0x1ba784: 0xc07fd3c  jal         func_1FF4F0
label_1ba788:
    if (ctx->pc == 0x1BA788u) {
        ctx->pc = 0x1BA78Cu;
        goto label_1ba78c;
    }
    ctx->pc = 0x1BA784u;
    SET_GPR_U32(ctx, 31, 0x1BA78Cu);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1BA784u, 0x1BA78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA78Cu;
label_1ba78c:
    // 0x1ba78c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba78cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba790:
    // 0x1ba790: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1ba790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1ba794:
    // 0x1ba794: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x1ba794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_1ba798:
    // 0x1ba798: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1ba798u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_1ba79c:
    // 0x1ba79c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba79cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba7a0:
    // 0x1ba7a0: 0xac249fe0  sw          $a0, -0x6020($at)
    ctx->pc = 0x1ba7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942688), GPR_U32(ctx, 4));
label_1ba7a4:
    // 0x1ba7a4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba7a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba7a8:
    // 0x1ba7a8: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1ba7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1ba7ac:
    // 0x1ba7ac: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x1ba7acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
label_1ba7b0:
    // 0x1ba7b0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba7b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba7b4:
    // 0x1ba7b4: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1ba7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942688), GPR_U32(ctx, 3));
label_1ba7b8:
    // 0x1ba7b8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba7b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba7bc:
    // 0x1ba7bc: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1ba7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1ba7c0:
    // 0x1ba7c0: 0x34830080  ori         $v1, $a0, 0x80
    ctx->pc = 0x1ba7c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)128);
label_1ba7c4:
    // 0x1ba7c4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba7c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba7c8:
    // 0x1ba7c8: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1ba7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942688), GPR_U32(ctx, 3));
label_1ba7cc:
    // 0x1ba7cc: 0x1000016e  b           . + 4 + (0x16E << 2)
label_1ba7d0:
    if (ctx->pc == 0x1BA7D0u) {
        ctx->pc = 0x1BA7D4u;
        goto label_1ba7d4;
    }
    ctx->pc = 0x1BA7CCu;
    {
        const bool branch_taken_0x1ba7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba7cc) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA7D4u;
label_1ba7d4:
    // 0x1ba7d4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba7d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba7d8:
    // 0x1ba7d8: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1ba7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1ba7dc:
    // 0x1ba7dc: 0x30830200  andi        $v1, $a0, 0x200
    ctx->pc = 0x1ba7dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)512);
label_1ba7e0:
    // 0x1ba7e0: 0x24040200  addiu       $a0, $zero, 0x200
    ctx->pc = 0x1ba7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_1ba7e4:
    // 0x1ba7e4: 0x14640015  bne         $v1, $a0, . + 4 + (0x15 << 2)
label_1ba7e8:
    if (ctx->pc == 0x1BA7E8u) {
        ctx->pc = 0x1BA7ECu;
        goto label_1ba7ec;
    }
    ctx->pc = 0x1BA7E4u;
    {
        const bool branch_taken_0x1ba7e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1ba7e4) {
            ctx->pc = 0x1BA83Cu;
            goto label_1ba83c;
        }
    }
    ctx->pc = 0x1BA7ECu;
label_1ba7ec:
    // 0x1ba7ec: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba7ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba7f0:
    // 0x1ba7f0: 0x942350a2  lhu         $v1, 0x50A2($at)
    ctx->pc = 0x1ba7f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 20642)));
label_1ba7f4:
    // 0x1ba7f4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ba7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1ba7f8:
    // 0x1ba7f8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba7f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba7fc:
    // 0x1ba7fc: 0xa42350a2  sh          $v1, 0x50A2($at)
    ctx->pc = 0x1ba7fcu;
    WRITE16(ADD32(GPR_U32(ctx, 1), 20642), (uint16_t)GPR_U32(ctx, 3));
label_1ba800:
    // 0x1ba800: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1ba800u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1ba804:
    // 0x1ba804: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x1ba804u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1ba808:
    // 0x1ba808: 0x28610191  slti        $at, $v1, 0x191
    ctx->pc = 0x1ba808u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)401) ? 1 : 0);
label_1ba80c:
    // 0x1ba80c: 0x1420015e  bnez        $at, . + 4 + (0x15E << 2)
label_1ba810:
    if (ctx->pc == 0x1BA810u) {
        ctx->pc = 0x1BA814u;
        goto label_1ba814;
    }
    ctx->pc = 0x1BA80Cu;
    {
        const bool branch_taken_0x1ba80c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba80c) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA814u;
label_1ba814:
    // 0x1ba814: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba818:
    // 0x1ba818: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1ba818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1ba81c:
    // 0x1ba81c: 0x2403fdff  addiu       $v1, $zero, -0x201
    ctx->pc = 0x1ba81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_1ba820:
    // 0x1ba820: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1ba820u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_1ba824:
    // 0x1ba824: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba824u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba828:
    // 0x1ba828: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1ba828u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942688), GPR_U32(ctx, 3));
label_1ba82c:
    // 0x1ba82c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba82cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba830:
    // 0x1ba830: 0xa42050a2  sh          $zero, 0x50A2($at)
    ctx->pc = 0x1ba830u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 20642), (uint16_t)GPR_U32(ctx, 0));
label_1ba834:
    // 0x1ba834: 0x10000154  b           . + 4 + (0x154 << 2)
label_1ba838:
    if (ctx->pc == 0x1BA838u) {
        ctx->pc = 0x1BA83Cu;
        goto label_1ba83c;
    }
    ctx->pc = 0x1BA834u;
    {
        const bool branch_taken_0x1ba834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba834) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA83Cu;
label_1ba83c:
    // 0x1ba83c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba83cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba840:
    // 0x1ba840: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1ba840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1ba844:
    // 0x1ba844: 0x30640100  andi        $a0, $v1, 0x100
    ctx->pc = 0x1ba844u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
label_1ba848:
    // 0x1ba848: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1ba848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_1ba84c:
    // 0x1ba84c: 0x1483014e  bne         $a0, $v1, . + 4 + (0x14E << 2)
label_1ba850:
    if (ctx->pc == 0x1BA850u) {
        ctx->pc = 0x1BA854u;
        goto label_1ba854;
    }
    ctx->pc = 0x1BA84Cu;
    {
        const bool branch_taken_0x1ba84c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ba84c) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA854u;
label_1ba854:
    // 0x1ba854: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1ba854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1ba858:
    // 0x1ba858: 0xc04f8a8  jal         func_13E2A0
label_1ba85c:
    if (ctx->pc == 0x1BA85Cu) {
        ctx->pc = 0x1BA860u;
        goto label_1ba860;
    }
    ctx->pc = 0x1BA858u;
    SET_GPR_U32(ctx, 31, 0x1BA860u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BA858u, 0x1BA860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA860u;
label_1ba860:
    // 0x1ba860: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1ba860u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1ba864:
    // 0x1ba864: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1ba864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1ba868:
    // 0x1ba868: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x1ba868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_1ba86c:
    // 0x1ba86c: 0xc04e648  jal         func_139920
label_1ba870:
    if (ctx->pc == 0x1BA870u) {
        ctx->pc = 0x1BA874u;
        goto label_1ba874;
    }
    ctx->pc = 0x1BA86Cu;
    SET_GPR_U32(ctx, 31, 0x1BA874u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BA86Cu, 0x1BA874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA874u;
label_1ba874:
    // 0x1ba874: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1ba874u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1ba878:
    // 0x1ba878: 0x10000143  b           . + 4 + (0x143 << 2)
label_1ba87c:
    if (ctx->pc == 0x1BA87Cu) {
        ctx->pc = 0x1BA880u;
        goto label_1ba880;
    }
    ctx->pc = 0x1BA878u;
    {
        const bool branch_taken_0x1ba878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba878) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA880u;
label_1ba880:
    // 0x1ba880: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba880u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba884:
    // 0x1ba884: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1ba884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1ba888:
    // 0x1ba888: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1ba888u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_1ba88c:
    // 0x1ba88c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1ba88cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1ba890:
    // 0x1ba890: 0x14850013  bne         $a0, $a1, . + 4 + (0x13 << 2)
label_1ba894:
    if (ctx->pc == 0x1BA894u) {
        ctx->pc = 0x1BA898u;
        goto label_1ba898;
    }
    ctx->pc = 0x1BA890u;
    {
        const bool branch_taken_0x1ba890 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x1ba890) {
            ctx->pc = 0x1BA8E0u;
            goto label_1ba8e0;
        }
    }
    ctx->pc = 0x1BA898u;
label_1ba898:
    // 0x1ba898: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1ba898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1ba89c:
    // 0x1ba89c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1ba89cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1ba8a0:
    // 0x1ba8a0: 0xc04f8a8  jal         func_13E2A0
label_1ba8a4:
    if (ctx->pc == 0x1BA8A4u) {
        ctx->pc = 0x1BA8A8u;
        goto label_1ba8a8;
    }
    ctx->pc = 0x1BA8A0u;
    SET_GPR_U32(ctx, 31, 0x1BA8A8u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BA8A0u, 0x1BA8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA8A8u;
label_1ba8a8:
    // 0x1ba8a8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1ba8a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1ba8ac:
    // 0x1ba8ac: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba8acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba8b0:
    // 0x1ba8b0: 0x90235056  lbu         $v1, 0x5056($at)
    ctx->pc = 0x1ba8b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 20566)));
label_1ba8b4:
    // 0x1ba8b4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1ba8b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1ba8b8:
    // 0x1ba8b8: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x1ba8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_1ba8bc:
    // 0x1ba8bc: 0x10850132  beq         $a0, $a1, . + 4 + (0x132 << 2)
label_1ba8c0:
    if (ctx->pc == 0x1BA8C0u) {
        ctx->pc = 0x1BA8C4u;
        goto label_1ba8c4;
    }
    ctx->pc = 0x1BA8BCu;
    {
        const bool branch_taken_0x1ba8bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1ba8bc) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA8C4u;
label_1ba8c4:
    // 0x1ba8c4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1ba8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1ba8c8:
    // 0x1ba8c8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1ba8c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1ba8cc:
    // 0x1ba8cc: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x1ba8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_1ba8d0:
    // 0x1ba8d0: 0xc04e648  jal         func_139920
label_1ba8d4:
    if (ctx->pc == 0x1BA8D4u) {
        ctx->pc = 0x1BA8D8u;
        goto label_1ba8d8;
    }
    ctx->pc = 0x1BA8D0u;
    SET_GPR_U32(ctx, 31, 0x1BA8D8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BA8D0u, 0x1BA8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA8D8u;
label_1ba8d8:
    // 0x1ba8d8: 0x1000012b  b           . + 4 + (0x12B << 2)
label_1ba8dc:
    if (ctx->pc == 0x1BA8DCu) {
        ctx->pc = 0x1BA8E0u;
        goto label_1ba8e0;
    }
    ctx->pc = 0x1BA8D8u;
    {
        const bool branch_taken_0x1ba8d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba8d8) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA8E0u;
label_1ba8e0:
    // 0x1ba8e0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba8e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba8e4:
    // 0x1ba8e4: 0x942450a2  lhu         $a0, 0x50A2($at)
    ctx->pc = 0x1ba8e4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 20642)));
label_1ba8e8:
    // 0x1ba8e8: 0x2485ffff  addiu       $a1, $a0, -0x1
    ctx->pc = 0x1ba8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_1ba8ec:
    // 0x1ba8ec: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba8ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba8f0:
    // 0x1ba8f0: 0xa42550a2  sh          $a1, 0x50A2($at)
    ctx->pc = 0x1ba8f0u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 20642), (uint16_t)GPR_U32(ctx, 5));
label_1ba8f4:
    // 0x1ba8f4: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1ba8f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_1ba8f8:
    // 0x1ba8f8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1ba8f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1ba8fc:
    // 0x1ba8fc: 0x14600122  bnez        $v1, . + 4 + (0x122 << 2)
label_1ba900:
    if (ctx->pc == 0x1BA900u) {
        ctx->pc = 0x1BA904u;
        goto label_1ba904;
    }
    ctx->pc = 0x1BA8FCu;
    {
        const bool branch_taken_0x1ba8fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba8fc) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA904u;
label_1ba904:
    // 0x1ba904: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1ba904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1ba908:
    // 0x1ba908: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x1ba908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_1ba90c:
    // 0x1ba90c: 0xc04e648  jal         func_139920
label_1ba910:
    if (ctx->pc == 0x1BA910u) {
        ctx->pc = 0x1BA914u;
        goto label_1ba914;
    }
    ctx->pc = 0x1BA90Cu;
    SET_GPR_U32(ctx, 31, 0x1BA914u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BA90Cu, 0x1BA914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA914u;
label_1ba914:
    // 0x1ba914: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1ba914u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1ba918:
    // 0x1ba918: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ba918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ba91c:
    // 0x1ba91c: 0xa3838aa4  sb          $v1, -0x755C($gp)
    ctx->pc = 0x1ba91cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 3));
label_1ba920:
    // 0x1ba920: 0x10000119  b           . + 4 + (0x119 << 2)
label_1ba924:
    if (ctx->pc == 0x1BA924u) {
        ctx->pc = 0x1BA928u;
        goto label_1ba928;
    }
    ctx->pc = 0x1BA920u;
    {
        const bool branch_taken_0x1ba920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba920) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BA928u;
label_1ba928:
    // 0x1ba928: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1ba928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1ba92c:
    // 0x1ba92c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1ba92cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1ba930:
    // 0x1ba930: 0xc054544  jal         func_151510
label_1ba934:
    if (ctx->pc == 0x1BA934u) {
        ctx->pc = 0x1BA938u;
        goto label_1ba938;
    }
    ctx->pc = 0x1BA930u;
    SET_GPR_U32(ctx, 31, 0x1BA938u);
    ctx->pc = 0x151510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151510u, 0x1BA930u, 0x1BA938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA938u;
label_1ba938:
    // 0x1ba938: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1ba938u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1ba93c:
    // 0x1ba93c: 0x10600046  beqz        $v1, . + 4 + (0x46 << 2)
label_1ba940:
    if (ctx->pc == 0x1BA940u) {
        ctx->pc = 0x1BA944u;
        goto label_1ba944;
    }
    ctx->pc = 0x1BA93Cu;
    {
        const bool branch_taken_0x1ba93c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba93c) {
            ctx->pc = 0x1BAA58u;
            goto label_1baa58;
        }
    }
    ctx->pc = 0x1BA944u;
label_1ba944:
    // 0x1ba944: 0x9784885c  lhu         $a0, -0x77A4($gp)
    ctx->pc = 0x1ba944u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
label_1ba948:
    // 0x1ba948: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x1ba948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1ba94c:
    // 0x1ba94c: 0x30640400  andi        $a0, $v1, 0x400
    ctx->pc = 0x1ba94cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
label_1ba950:
    // 0x1ba950: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x1ba950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_1ba954:
    // 0x1ba954: 0x10830040  beq         $a0, $v1, . + 4 + (0x40 << 2)
label_1ba958:
    if (ctx->pc == 0x1BA958u) {
        ctx->pc = 0x1BA95Cu;
        goto label_1ba95c;
    }
    ctx->pc = 0x1BA954u;
    {
        const bool branch_taken_0x1ba954 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ba954) {
            ctx->pc = 0x1BAA58u;
            goto label_1baa58;
        }
    }
    ctx->pc = 0x1BA95Cu;
label_1ba95c:
    // 0x1ba95c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ba95cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1ba960:
    // 0x1ba960: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1ba960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1ba964:
    // 0x1ba964: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1ba964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_1ba968:
    // 0x1ba968: 0x832824  and         $a1, $a0, $v1
    ctx->pc = 0x1ba968u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_1ba96c:
    // 0x1ba96c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1ba96cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_1ba970:
    // 0x1ba970: 0x10a30039  beq         $a1, $v1, . + 4 + (0x39 << 2)
label_1ba974:
    if (ctx->pc == 0x1BA974u) {
        ctx->pc = 0x1BA978u;
        goto label_1ba978;
    }
    ctx->pc = 0x1BA970u;
    {
        const bool branch_taken_0x1ba970 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ba970) {
            ctx->pc = 0x1BAA58u;
            goto label_1baa58;
        }
    }
    ctx->pc = 0x1BA978u;
label_1ba978:
    // 0x1ba978: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba978u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba97c:
    // 0x1ba97c: 0x94234058  lhu         $v1, 0x4058($at)
    ctx->pc = 0x1ba97cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16472)));
label_1ba980:
    // 0x1ba980: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1ba980u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1ba984:
    // 0x1ba984: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1ba984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ba988:
    // 0x1ba988: 0x1083002d  beq         $a0, $v1, . + 4 + (0x2D << 2)
label_1ba98c:
    if (ctx->pc == 0x1BA98Cu) {
        ctx->pc = 0x1BA990u;
        goto label_1ba990;
    }
    ctx->pc = 0x1BA988u;
    {
        const bool branch_taken_0x1ba988 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ba988) {
            ctx->pc = 0x1BAA40u;
            goto label_1baa40;
        }
    }
    ctx->pc = 0x1BA990u;
label_1ba990:
    // 0x1ba990: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba990u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba994:
    // 0x1ba994: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1ba994u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16472)));
label_1ba998:
    // 0x1ba998: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1ba998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1ba99c:
    // 0x1ba99c: 0xc049060  jal         func_124180
label_1ba9a0:
    if (ctx->pc == 0x1BA9A0u) {
        ctx->pc = 0x1BA9A4u;
        goto label_1ba9a4;
    }
    ctx->pc = 0x1BA99Cu;
    SET_GPR_U32(ctx, 31, 0x1BA9A4u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1BA99Cu, 0x1BA9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA9A4u;
label_1ba9a4:
    // 0x1ba9a4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1ba9a4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1ba9a8:
    // 0x1ba9a8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ba9a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1ba9ac:
    // 0x1ba9ac: 0x94245058  lhu         $a0, 0x5058($at)
    ctx->pc = 0x1ba9acu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 20568)));
label_1ba9b0:
    // 0x1ba9b0: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x1ba9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1ba9b4:
    // 0x1ba9b4: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x1ba9b4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1ba9b8:
    // 0x1ba9b8: 0xc049060  jal         func_124180
label_1ba9bc:
    if (ctx->pc == 0x1BA9BCu) {
        ctx->pc = 0x1BA9C0u;
        goto label_1ba9c0;
    }
    ctx->pc = 0x1BA9B8u;
    SET_GPR_U32(ctx, 31, 0x1BA9C0u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1BA9B8u, 0x1BA9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA9C0u;
label_1ba9c0:
    // 0x1ba9c0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1ba9c0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1ba9c4:
    // 0x1ba9c4: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x1ba9c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1ba9c8:
    // 0x1ba9c8: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x1ba9c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1ba9cc:
    // 0x1ba9cc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ba9ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1ba9d0:
    // 0x1ba9d0: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1ba9d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_1ba9d4:
    // 0x1ba9d4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ba9d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1ba9d8:
    // 0x1ba9d8: 0x0  nop
    ctx->pc = 0x1ba9d8u;
    // NOP
label_1ba9dc:
    // 0x1ba9dc: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1ba9dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
label_1ba9e0:
    // 0x1ba9e0: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x1ba9e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1ba9e4:
    // 0x1ba9e4: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x1ba9e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1ba9e8:
    // 0x1ba9e8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ba9e8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1ba9ec:
    // 0x1ba9ec: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1ba9ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_1ba9f0:
    // 0x1ba9f0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1ba9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1ba9f4:
    // 0x1ba9f4: 0xc04a240  jal         func_128900
label_1ba9f8:
    if (ctx->pc == 0x1BA9F8u) {
        ctx->pc = 0x1BA9FCu;
        goto label_1ba9fc;
    }
    ctx->pc = 0x1BA9F4u;
    SET_GPR_U32(ctx, 31, 0x1BA9FCu);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1BA9F4u, 0x1BA9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA9FCu;
label_1ba9fc:
    // 0x1ba9fc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1ba9fcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1baa00:
    // 0x1baa00: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1baa00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1baa04:
    // 0x1baa04: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x1baa04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1baa08:
    // 0x1baa08: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x1baa08u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1baa0c:
    // 0x1baa0c: 0xc04dee4  jal         func_137B90
label_1baa10:
    if (ctx->pc == 0x1BAA10u) {
        ctx->pc = 0x1BAA14u;
        goto label_1baa14;
    }
    ctx->pc = 0x1BAA0Cu;
    SET_GPR_U32(ctx, 31, 0x1BAA14u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1BAA0Cu, 0x1BAA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAA14u;
label_1baa14:
    // 0x1baa14: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1baa14u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1baa18:
    // 0x1baa18: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1baa18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1baa1c:
    // 0x1baa1c: 0xc04f8a8  jal         func_13E2A0
label_1baa20:
    if (ctx->pc == 0x1BAA20u) {
        ctx->pc = 0x1BAA24u;
        goto label_1baa24;
    }
    ctx->pc = 0x1BAA1Cu;
    SET_GPR_U32(ctx, 31, 0x1BAA24u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BAA1Cu, 0x1BAA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAA24u;
label_1baa24:
    // 0x1baa24: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1baa24u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1baa28:
    // 0x1baa28: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1baa28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1baa2c:
    // 0x1baa2c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1baa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1baa30:
    // 0x1baa30: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x1baa30u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1baa34:
    // 0x1baa34: 0xc04e150  jal         func_138540
label_1baa38:
    if (ctx->pc == 0x1BAA38u) {
        ctx->pc = 0x1BAA3Cu;
        goto label_1baa3c;
    }
    ctx->pc = 0x1BAA34u;
    SET_GPR_U32(ctx, 31, 0x1BAA3Cu);
    ctx->pc = 0x138540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138540u, 0x1BAA34u, 0x1BAA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAA3Cu;
label_1baa3c:
    // 0x1baa3c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1baa3cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1baa40:
    // 0x1baa40: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1baa40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1baa44:
    // 0x1baa44: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1baa44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1baa48:
    // 0x1baa48: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1baa48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_1baa4c:
    // 0x1baa4c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1baa4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_1baa50:
    // 0x1baa50: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1baa50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1baa54:
    // 0x1baa54: 0xac249fe0  sw          $a0, -0x6020($at)
    ctx->pc = 0x1baa54u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942688), GPR_U32(ctx, 4));
label_1baa58:
    // 0x1baa58: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1baa58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1baa5c:
    // 0x1baa5c: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1baa5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 20560)));
label_1baa60:
    // 0x1baa60: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1baa60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_1baa64:
    // 0x1baa64: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1baa64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1baa68:
    // 0x1baa68: 0x108300c7  beq         $a0, $v1, . + 4 + (0xC7 << 2)
label_1baa6c:
    if (ctx->pc == 0x1BAA6Cu) {
        ctx->pc = 0x1BAA70u;
        goto label_1baa70;
    }
    ctx->pc = 0x1BAA68u;
    {
        const bool branch_taken_0x1baa68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1baa68) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BAA70u;
label_1baa70:
    // 0x1baa70: 0xa3808aa4  sb          $zero, -0x755C($gp)
    ctx->pc = 0x1baa70u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 0));
label_1baa74:
    // 0x1baa74: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1baa74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1baa78:
    // 0x1baa78: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1baa78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1baa7c:
    // 0x1baa7c: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x1baa7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_1baa80:
    // 0x1baa80: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1baa80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1baa84:
    // 0x1baa84: 0x14640009  bne         $v1, $a0, . + 4 + (0x9 << 2)
label_1baa88:
    if (ctx->pc == 0x1BAA88u) {
        ctx->pc = 0x1BAA8Cu;
        goto label_1baa8c;
    }
    ctx->pc = 0x1BAA84u;
    {
        const bool branch_taken_0x1baa84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1baa84) {
            ctx->pc = 0x1BAAACu;
            goto label_1baaac;
        }
    }
    ctx->pc = 0x1BAA8Cu;
label_1baa8c:
    // 0x1baa8c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1baa8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1baa90:
    // 0x1baa90: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1baa90u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1baa94:
    // 0x1baa94: 0x2407001a  addiu       $a3, $zero, 0x1A
    ctx->pc = 0x1baa94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_1baa98:
    // 0x1baa98: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x1baa98u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1baa9c:
    // 0x1baa9c: 0xc04e648  jal         func_139920
label_1baaa0:
    if (ctx->pc == 0x1BAAA0u) {
        ctx->pc = 0x1BAAA4u;
        goto label_1baaa4;
    }
    ctx->pc = 0x1BAA9Cu;
    SET_GPR_U32(ctx, 31, 0x1BAAA4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BAA9Cu, 0x1BAAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAAA4u;
label_1baaa4:
    // 0x1baaa4: 0x1000000d  b           . + 4 + (0xD << 2)
label_1baaa8:
    if (ctx->pc == 0x1BAAA8u) {
        ctx->pc = 0x1BAAACu;
        goto label_1baaac;
    }
    ctx->pc = 0x1BAAA4u;
    {
        const bool branch_taken_0x1baaa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1baaa4) {
            ctx->pc = 0x1BAADCu;
            goto label_1baadc;
        }
    }
    ctx->pc = 0x1BAAACu;
label_1baaac:
    // 0x1baaac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1baaacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1baab0:
    // 0x1baab0: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1baab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1baab4:
    // 0x1baab4: 0x30640200  andi        $a0, $v1, 0x200
    ctx->pc = 0x1baab4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
label_1baab8:
    // 0x1baab8: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x1baab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_1baabc:
    // 0x1baabc: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
label_1baac0:
    if (ctx->pc == 0x1BAAC0u) {
        ctx->pc = 0x1BAAC4u;
        goto label_1baac4;
    }
    ctx->pc = 0x1BAABCu;
    {
        const bool branch_taken_0x1baabc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1baabc) {
            ctx->pc = 0x1BAADCu;
            goto label_1baadc;
        }
    }
    ctx->pc = 0x1BAAC4u;
label_1baac4:
    // 0x1baac4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1baac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1baac8:
    // 0x1baac8: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1baac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_1baacc:
    // 0x1baacc: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1baaccu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1baad0:
    // 0x1baad0: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1baad0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_1baad4:
    // 0x1baad4: 0xc04f7fc  jal         func_13DFF0
label_1baad8:
    if (ctx->pc == 0x1BAAD8u) {
        ctx->pc = 0x1BAADCu;
        goto label_1baadc;
    }
    ctx->pc = 0x1BAAD4u;
    SET_GPR_U32(ctx, 31, 0x1BAADCu);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BAAD4u, 0x1BAADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAADCu;
label_1baadc:
    // 0x1baadc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1baadcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1baae0:
    // 0x1baae0: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1baae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1baae4:
    // 0x1baae4: 0x3c05bfff  lui         $a1, 0xBFFF
    ctx->pc = 0x1baae4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49151 << 16));
label_1baae8:
    // 0x1baae8: 0x34a4ffff  ori         $a0, $a1, 0xFFFF
    ctx->pc = 0x1baae8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_1baaec:
    // 0x1baaec: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1baaecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_1baaf0:
    // 0x1baaf0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1baaf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1baaf4:
    // 0x1baaf4: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1baaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942688), GPR_U32(ctx, 3));
label_1baaf8:
    // 0x1baaf8: 0x100000a3  b           . + 4 + (0xA3 << 2)
label_1baafc:
    if (ctx->pc == 0x1BAAFCu) {
        ctx->pc = 0x1BAB00u;
        goto label_1bab00;
    }
    ctx->pc = 0x1BAAF8u;
    {
        const bool branch_taken_0x1baaf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1baaf8) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BAB00u;
label_1bab00:
    // 0x1bab00: 0xc0722e0  jal         func_1C8B80
label_1bab04:
    if (ctx->pc == 0x1BAB04u) {
        ctx->pc = 0x1BAB08u;
        goto label_1bab08;
    }
    ctx->pc = 0x1BAB00u;
    SET_GPR_U32(ctx, 31, 0x1BAB08u);
    ctx->pc = 0x1C8B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8B80u, 0x1BAB00u, 0x1BAB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAB08u;
label_1bab08:
    // 0x1bab08: 0x1440009f  bnez        $v0, . + 4 + (0x9F << 2)
label_1bab0c:
    if (ctx->pc == 0x1BAB0Cu) {
        ctx->pc = 0x1BAB10u;
        goto label_1bab10;
    }
    ctx->pc = 0x1BAB08u;
    {
        const bool branch_taken_0x1bab08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bab08) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BAB10u;
label_1bab10:
    // 0x1bab10: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1bab10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1bab14:
    // 0x1bab14: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1bab14u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1bab18:
    // 0x1bab18: 0xc0707c4  jal         func_1C1F10
label_1bab1c:
    if (ctx->pc == 0x1BAB1Cu) {
        ctx->pc = 0x1BAB20u;
        goto label_1bab20;
    }
    ctx->pc = 0x1BAB18u;
    SET_GPR_U32(ctx, 31, 0x1BAB20u);
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1BAB18u, 0x1BAB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAB20u;
label_1bab20:
    // 0x1bab20: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bab20u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1bab24:
    // 0x1bab24: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bab24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1bab28:
    // 0x1bab28: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1bab28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 20560)));
label_1bab2c:
    // 0x1bab2c: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1bab2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
label_1bab30:
    // 0x1bab30: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1bab30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1bab34:
    // 0x1bab34: 0x10830094  beq         $a0, $v1, . + 4 + (0x94 << 2)
label_1bab38:
    if (ctx->pc == 0x1BAB38u) {
        ctx->pc = 0x1BAB3Cu;
        goto label_1bab3c;
    }
    ctx->pc = 0x1BAB34u;
    {
        const bool branch_taken_0x1bab34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bab34) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BAB3Cu;
label_1bab3c:
    // 0x1bab3c: 0xc07243c  jal         func_1C90F0
label_1bab40:
    if (ctx->pc == 0x1BAB40u) {
        ctx->pc = 0x1BAB44u;
        goto label_1bab44;
    }
    ctx->pc = 0x1BAB3Cu;
    SET_GPR_U32(ctx, 31, 0x1BAB44u);
    ctx->pc = 0x1C90F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C90F0u, 0x1BAB3Cu, 0x1BAB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAB44u;
label_1bab44:
    // 0x1bab44: 0x10000090  b           . + 4 + (0x90 << 2)
label_1bab48:
    if (ctx->pc == 0x1BAB48u) {
        ctx->pc = 0x1BAB4Cu;
        goto label_1bab4c;
    }
    ctx->pc = 0x1BAB44u;
    {
        const bool branch_taken_0x1bab44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bab44) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BAB4Cu;
label_1bab4c:
    // 0x1bab4c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bab4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1bab50:
    // 0x1bab50: 0x8c245050  lw          $a0, 0x5050($at)
    ctx->pc = 0x1bab50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 20560)));
label_1bab54:
    // 0x1bab54: 0x30850004  andi        $a1, $a0, 0x4
    ctx->pc = 0x1bab54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
label_1bab58:
    // 0x1bab58: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bab58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1bab5c:
    // 0x1bab5c: 0x10a3008a  beq         $a1, $v1, . + 4 + (0x8A << 2)
label_1bab60:
    if (ctx->pc == 0x1BAB60u) {
        ctx->pc = 0x1BAB64u;
        goto label_1bab64;
    }
    ctx->pc = 0x1BAB5Cu;
    {
        const bool branch_taken_0x1bab5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bab5c) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BAB64u;
label_1bab64:
    // 0x1bab64: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1bab64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1bab68:
    // 0x1bab68: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1bab68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_1bab6c:
    // 0x1bab6c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bab6cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1bab70:
    // 0x1bab70: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x1bab70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_1bab74:
    // 0x1bab74: 0xc04f7fc  jal         func_13DFF0
label_1bab78:
    if (ctx->pc == 0x1BAB78u) {
        ctx->pc = 0x1BAB7Cu;
        goto label_1bab7c;
    }
    ctx->pc = 0x1BAB74u;
    SET_GPR_U32(ctx, 31, 0x1BAB7Cu);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BAB74u, 0x1BAB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAB7Cu;
label_1bab7c:
    // 0x1bab7c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bab7cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1bab80:
    // 0x1bab80: 0xa3808aa4  sb          $zero, -0x755C($gp)
    ctx->pc = 0x1bab80u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 0));
label_1bab84:
    // 0x1bab84: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bab84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1bab88:
    // 0x1bab88: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bab88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1bab8c:
    // 0x1bab8c: 0x3c05bfff  lui         $a1, 0xBFFF
    ctx->pc = 0x1bab8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49151 << 16));
label_1bab90:
    // 0x1bab90: 0x34a4ffff  ori         $a0, $a1, 0xFFFF
    ctx->pc = 0x1bab90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_1bab94:
    // 0x1bab94: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1bab94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_1bab98:
    // 0x1bab98: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bab98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1bab9c:
    // 0x1bab9c: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1bab9cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942688), GPR_U32(ctx, 3));
label_1baba0:
    // 0x1baba0: 0x10000079  b           . + 4 + (0x79 << 2)
label_1baba4:
    if (ctx->pc == 0x1BABA4u) {
        ctx->pc = 0x1BABA8u;
        goto label_1baba8;
    }
    ctx->pc = 0x1BABA0u;
    {
        const bool branch_taken_0x1baba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1baba0) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BABA8u;
label_1baba8:
    // 0x1baba8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1baba8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1babac:
    // 0x1babac: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1babacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 20560)));
label_1babb0:
    // 0x1babb0: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1babb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_1babb4:
    // 0x1babb4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1babb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1babb8:
    // 0x1babb8: 0x10830073  beq         $a0, $v1, . + 4 + (0x73 << 2)
label_1babbc:
    if (ctx->pc == 0x1BABBCu) {
        ctx->pc = 0x1BABC0u;
        goto label_1babc0;
    }
    ctx->pc = 0x1BABB8u;
    {
        const bool branch_taken_0x1babb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1babb8) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BABC0u;
label_1babc0:
    // 0x1babc0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1babc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1babc4:
    // 0x1babc4: 0xc04a21c  jal         func_128870
label_1babc8:
    if (ctx->pc == 0x1BABC8u) {
        ctx->pc = 0x1BABCCu;
        goto label_1babcc;
    }
    ctx->pc = 0x1BABC4u;
    SET_GPR_U32(ctx, 31, 0x1BABCCu);
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x1BABC4u, 0x1BABCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BABCCu;
label_1babcc:
    // 0x1babcc: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1babccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
label_1babd0:
    // 0x1babd0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1babd0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1babd4:
    // 0x1babd4: 0x0  nop
    ctx->pc = 0x1babd4u;
    // NOP
label_1babd8:
    // 0x1babd8: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1babd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_1babdc:
    // 0x1babdc: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1babdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1babe0:
    // 0x1babe0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1babe0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1babe4:
    // 0x1babe4: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x1babe4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1babe8:
    // 0x1babe8: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x1babe8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1babec:
    // 0x1babec: 0xc04dee4  jal         func_137B90
label_1babf0:
    if (ctx->pc == 0x1BABF0u) {
        ctx->pc = 0x1BABF4u;
        goto label_1babf4;
    }
    ctx->pc = 0x1BABECu;
    SET_GPR_U32(ctx, 31, 0x1BABF4u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1BABECu, 0x1BABF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BABF4u;
label_1babf4:
    // 0x1babf4: 0xa3808aa4  sb          $zero, -0x755C($gp)
    ctx->pc = 0x1babf4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 0));
label_1babf8:
    // 0x1babf8: 0x10000063  b           . + 4 + (0x63 << 2)
label_1babfc:
    if (ctx->pc == 0x1BABFCu) {
        ctx->pc = 0x1BAC00u;
        goto label_1bac00;
    }
    ctx->pc = 0x1BABF8u;
    {
        const bool branch_taken_0x1babf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1babf8) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BAC00u;
label_1bac00:
    // 0x1bac00: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bac00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1bac04:
    // 0x1bac04: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1bac04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 20560)));
label_1bac08:
    // 0x1bac08: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x1bac08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_1bac0c:
    // 0x1bac0c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1bac0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1bac10:
    // 0x1bac10: 0x1066005d  beq         $v1, $a2, . + 4 + (0x5D << 2)
label_1bac14:
    if (ctx->pc == 0x1BAC14u) {
        ctx->pc = 0x1BAC18u;
        goto label_1bac18;
    }
    ctx->pc = 0x1BAC10u;
    {
        const bool branch_taken_0x1bac10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1bac10) {
            ctx->pc = 0x1BAD88u;
            goto label_1bad88;
        }
    }
    ctx->pc = 0x1BAC18u;
label_1bac18:
    // 0x1bac18: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bac18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1bac1c:
    // 0x1bac1c: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1bac1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1bac20:
    // 0x1bac20: 0x3c03dfff  lui         $v1, 0xDFFF
    ctx->pc = 0x1bac20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57343 << 16));
label_1bac24:
    // 0x1bac24: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bac24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1bac28:
    // 0x1bac28: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1bac28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_1bac2c:
    // 0x1bac2c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bac2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1bac30:
    // 0x1bac30: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1bac30u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942688), GPR_U32(ctx, 3));
label_1bac34:
    // 0x1bac34: 0xa3808aa4  sb          $zero, -0x755C($gp)
    ctx->pc = 0x1bac34u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 0));
label_1bac38:
    // 0x1bac38: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1bac38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1bac3c:
    // 0x1bac3c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1bac3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bac40:
    // 0x1bac40: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1bac40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bac44:
    // 0x1bac44: 0xc04e988  jal         func_13A620
label_1bac48:
    if (ctx->pc == 0x1BAC48u) {
        ctx->pc = 0x1BAC4Cu;
        goto label_1bac4c;
    }
    ctx->pc = 0x1BAC44u;
    SET_GPR_U32(ctx, 31, 0x1BAC4Cu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1BAC44u, 0x1BAC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAC4Cu;
label_1bac4c:
    // 0x1bac4c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1bac4cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1bac50:
    // 0x1bac50: 0x93838898  lbu         $v1, -0x7768($gp)
    ctx->pc = 0x1bac50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936728)));
label_1bac54:
    // 0x1bac54: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bac54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1bac58:
    // 0x1bac58: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1bac58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1bac5c:
    // 0x1bac5c: 0x1083003f  beq         $a0, $v1, . + 4 + (0x3F << 2)
label_1bac60:
    if (ctx->pc == 0x1BAC60u) {
        ctx->pc = 0x1BAC64u;
        goto label_1bac64;
    }
    ctx->pc = 0x1BAC5Cu;
    {
        const bool branch_taken_0x1bac5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bac5c) {
            ctx->pc = 0x1BAD5Cu;
            goto label_1bad5c;
        }
    }
    ctx->pc = 0x1BAC64u;
label_1bac64:
    // 0x1bac64: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bac64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1bac68:
    // 0x1bac68: 0x10830038  beq         $a0, $v1, . + 4 + (0x38 << 2)
label_1bac6c:
    if (ctx->pc == 0x1BAC6Cu) {
        ctx->pc = 0x1BAC70u;
        goto label_1bac70;
    }
    ctx->pc = 0x1BAC68u;
    {
        const bool branch_taken_0x1bac68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bac68) {
            ctx->pc = 0x1BAD4Cu;
            goto label_1bad4c;
        }
    }
    ctx->pc = 0x1BAC70u;
label_1bac70:
    // 0x1bac70: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1bac70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1bac74:
    // 0x1bac74: 0x10830030  beq         $a0, $v1, . + 4 + (0x30 << 2)
label_1bac78:
    if (ctx->pc == 0x1BAC78u) {
        ctx->pc = 0x1BAC7Cu;
        goto label_1bac7c;
    }
    ctx->pc = 0x1BAC74u;
    {
        const bool branch_taken_0x1bac74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bac74) {
            ctx->pc = 0x1BAD38u;
            goto label_1bad38;
        }
    }
    ctx->pc = 0x1BAC7Cu;
label_1bac7c:
    // 0x1bac7c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1bac7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1bac80:
    // 0x1bac80: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
label_1bac84:
    if (ctx->pc == 0x1BAC84u) {
        ctx->pc = 0x1BAC88u;
        goto label_1bac88;
    }
    ctx->pc = 0x1BAC80u;
    {
        const bool branch_taken_0x1bac80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bac80) {
            ctx->pc = 0x1BACACu;
            goto label_1bacac;
        }
    }
    ctx->pc = 0x1BAC88u;
label_1bac88:
    // 0x1bac88: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bac88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bac8c:
    // 0x1bac8c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
label_1bac90:
    if (ctx->pc == 0x1BAC90u) {
        ctx->pc = 0x1BAC94u;
        goto label_1bac94;
    }
    ctx->pc = 0x1BAC8Cu;
    {
        const bool branch_taken_0x1bac8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bac8c) {
            ctx->pc = 0x1BAC9Cu;
            goto label_1bac9c;
        }
    }
    ctx->pc = 0x1BAC94u;
label_1bac94:
    // 0x1bac94: 0x1000003b  b           . + 4 + (0x3B << 2)
label_1bac98:
    if (ctx->pc == 0x1BAC98u) {
        ctx->pc = 0x1BAC9Cu;
        goto label_1bac9c;
    }
    ctx->pc = 0x1BAC94u;
    {
        const bool branch_taken_0x1bac94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bac94) {
            ctx->pc = 0x1BAD84u;
            goto label_1bad84;
        }
    }
    ctx->pc = 0x1BAC9Cu;
label_1bac9c:
    // 0x1bac9c: 0xc072780  jal         func_1C9E00
label_1baca0:
    if (ctx->pc == 0x1BACA0u) {
        ctx->pc = 0x1BACA4u;
        goto label_1baca4;
    }
    ctx->pc = 0x1BAC9Cu;
    SET_GPR_U32(ctx, 31, 0x1BACA4u);
    ctx->pc = 0x1C9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9E00u, 0x1BAC9Cu, 0x1BACA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BACA4u;
label_1baca4:
    // 0x1baca4: 0x10000037  b           . + 4 + (0x37 << 2)
label_1baca8:
    if (ctx->pc == 0x1BACA8u) {
        ctx->pc = 0x1BACACu;
        goto label_1bacac;
    }
    ctx->pc = 0x1BACA4u;
    {
        const bool branch_taken_0x1baca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1baca4) {
            ctx->pc = 0x1BAD84u;
            goto label_1bad84;
        }
    }
    ctx->pc = 0x1BACACu;
label_1bacac:
    // 0x1bacac: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1bacacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1bacb0:
    // 0x1bacb0: 0xc04f8a8  jal         func_13E2A0
label_1bacb4:
    if (ctx->pc == 0x1BACB4u) {
        ctx->pc = 0x1BACB8u;
        goto label_1bacb8;
    }
    ctx->pc = 0x1BACB0u;
    SET_GPR_U32(ctx, 31, 0x1BACB8u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BACB0u, 0x1BACB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BACB8u;
label_1bacb8:
    // 0x1bacb8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1bacb8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1bacbc:
    // 0x1bacbc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bacbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1bacc0:
    // 0x1bacc0: 0x8c259fe0  lw          $a1, -0x6020($at)
    ctx->pc = 0x1bacc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1bacc4:
    // 0x1bacc4: 0x2407bfff  addiu       $a3, $zero, -0x4001
    ctx->pc = 0x1bacc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
label_1bacc8:
    // 0x1bacc8: 0xa71024  and         $v0, $a1, $a3
    ctx->pc = 0x1bacc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 7));
label_1baccc:
    // 0x1baccc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bacccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1bacd0:
    // 0x1bacd0: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1bacd0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942688), GPR_U32(ctx, 2));
label_1bacd4:
    // 0x1bacd4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bacd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1bacd8:
    // 0x1bacd8: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1bacd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1bacdc:
    // 0x1bacdc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1bacdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_1bace0:
    // 0x1bace0: 0x34647fff  ori         $a0, $v1, 0x7FFF
    ctx->pc = 0x1bace0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32767);
label_1bace4:
    // 0x1bace4: 0x442024  and         $a0, $v0, $a0
    ctx->pc = 0x1bace4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_1bace8:
    // 0x1bace8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bace8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1bacec:
    // 0x1bacec: 0xac249fe0  sw          $a0, -0x6020($at)
    ctx->pc = 0x1bacecu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942688), GPR_U32(ctx, 4));
label_1bacf0:
    // 0x1bacf0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bacf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1bacf4:
    // 0x1bacf4: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1bacf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1bacf8:
    // 0x1bacf8: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x1bacf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
label_1bacfc:
    // 0x1bacfc: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x1bacfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_1bad00:
    // 0x1bad00: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bad00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1bad04:
    // 0x1bad04: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1bad04u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942688), GPR_U32(ctx, 3));
label_1bad08:
    // 0x1bad08: 0x3c04c499  lui         $a0, 0xC499
    ctx->pc = 0x1bad08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50329 << 16));
label_1bad0c:
    // 0x1bad0c: 0x3482c000  ori         $v0, $a0, 0xC000
    ctx->pc = 0x1bad0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)49152);
label_1bad10:
    // 0x1bad10: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1bad10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1bad14:
    // 0x1bad14: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1bad14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1bad18:
    // 0x1bad18: 0x3c02451c  lui         $v0, 0x451C
    ctx->pc = 0x1bad18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17692 << 16));
label_1bad1c:
    // 0x1bad1c: 0x34454000  ori         $a1, $v0, 0x4000
    ctx->pc = 0x1bad1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_1bad20:
    // 0x1bad20: 0x44857000  mtc1        $a1, $f14
    ctx->pc = 0x1bad20u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1bad24:
    // 0x1bad24: 0xc06e48c  jal         func_1B9230
label_1bad28:
    if (ctx->pc == 0x1BAD28u) {
        ctx->pc = 0x1BAD2Cu;
        goto label_1bad2c;
    }
    ctx->pc = 0x1BAD24u;
    SET_GPR_U32(ctx, 31, 0x1BAD2Cu);
    ctx->pc = 0x1B9230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9230u, 0x1BAD24u, 0x1BAD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAD2Cu;
label_1bad2c:
    // 0x1bad2c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1bad2cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1bad30:
    // 0x1bad30: 0x10000014  b           . + 4 + (0x14 << 2)
label_1bad34:
    if (ctx->pc == 0x1BAD34u) {
        ctx->pc = 0x1BAD38u;
        goto label_1bad38;
    }
    ctx->pc = 0x1BAD30u;
    {
        const bool branch_taken_0x1bad30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bad30) {
            ctx->pc = 0x1BAD84u;
            goto label_1bad84;
        }
    }
    ctx->pc = 0x1BAD38u;
label_1bad38:
    // 0x1bad38: 0xc072670  jal         func_1C99C0
label_1bad3c:
    if (ctx->pc == 0x1BAD3Cu) {
        ctx->pc = 0x1BAD40u;
        goto label_1bad40;
    }
    ctx->pc = 0x1BAD38u;
    SET_GPR_U32(ctx, 31, 0x1BAD40u);
    ctx->pc = 0x1C99C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C99C0u, 0x1BAD38u, 0x1BAD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAD40u;
label_1bad40:
    // 0x1bad40: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1bad40u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1bad44:
    // 0x1bad44: 0x1000000f  b           . + 4 + (0xF << 2)
label_1bad48:
    if (ctx->pc == 0x1BAD48u) {
        ctx->pc = 0x1BAD4Cu;
        goto label_1bad4c;
    }
    ctx->pc = 0x1BAD44u;
    {
        const bool branch_taken_0x1bad44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bad44) {
            ctx->pc = 0x1BAD84u;
            goto label_1bad84;
        }
    }
    ctx->pc = 0x1BAD4Cu;
label_1bad4c:
    // 0x1bad4c: 0xc0726fc  jal         func_1C9BF0
label_1bad50:
    if (ctx->pc == 0x1BAD50u) {
        ctx->pc = 0x1BAD54u;
        goto label_1bad54;
    }
    ctx->pc = 0x1BAD4Cu;
    SET_GPR_U32(ctx, 31, 0x1BAD54u);
    ctx->pc = 0x1C9BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9BF0u, 0x1BAD4Cu, 0x1BAD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAD54u;
label_1bad54:
    // 0x1bad54: 0x1000000b  b           . + 4 + (0xB << 2)
label_1bad58:
    if (ctx->pc == 0x1BAD58u) {
        ctx->pc = 0x1BAD5Cu;
        goto label_1bad5c;
    }
    ctx->pc = 0x1BAD54u;
    {
        const bool branch_taken_0x1bad54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bad54) {
            ctx->pc = 0x1BAD84u;
            goto label_1bad84;
        }
    }
    ctx->pc = 0x1BAD5Cu;
label_1bad5c:
    // 0x1bad5c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1bad5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1bad60:
    // 0x1bad60: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1bad60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_1bad64:
    // 0x1bad64: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bad64u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1bad68:
    // 0x1bad68: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x1bad68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_1bad6c:
    // 0x1bad6c: 0xc04f7fc  jal         func_13DFF0
label_1bad70:
    if (ctx->pc == 0x1BAD70u) {
        ctx->pc = 0x1BAD74u;
        goto label_1bad74;
    }
    ctx->pc = 0x1BAD6Cu;
    SET_GPR_U32(ctx, 31, 0x1BAD74u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BAD6Cu, 0x1BAD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAD74u;
label_1bad74:
    // 0x1bad74: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bad74u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1bad78:
    // 0x1bad78: 0xc06f900  jal         func_1BE400
label_1bad7c:
    if (ctx->pc == 0x1BAD7Cu) {
        ctx->pc = 0x1BAD80u;
        goto label_1bad80;
    }
    ctx->pc = 0x1BAD78u;
    SET_GPR_U32(ctx, 31, 0x1BAD80u);
    ctx->pc = 0x1BE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE400u, 0x1BAD78u, 0x1BAD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAD80u;
label_1bad80:
    // 0x1bad80: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1bad80u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1bad84:
    // 0x1bad84: 0xa3808898  sb          $zero, -0x7768($gp)
    ctx->pc = 0x1bad84u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936728), (uint8_t)GPR_U32(ctx, 0));
label_1bad88:
    // 0x1bad88: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1bad88u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1bad8c:
    // 0x1bad8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bad8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1bad90:
    // 0x1bad90: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1bad90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_1bad94:
    // 0x1bad94: 0x3e00008  jr          $ra
label_1bad98:
    if (ctx->pc == 0x1BAD98u) {
        ctx->pc = 0x1BAD9Cu;
        goto label_1bad9c;
    }
    ctx->pc = 0x1BAD94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAD94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BAD9Cu;
label_1bad9c:
    // 0x1bad9c: 0x0  nop
    ctx->pc = 0x1bad9cu;
    // NOP
    ctx->pc = 0x1bada0u;
}
