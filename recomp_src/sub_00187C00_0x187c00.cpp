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

// Function: sub_00187C00
// Address: 0x187c00 - 0x188ee0
void sub_00187C00_0x187c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00187C00_0x187c00");
#endif

    switch (ctx->pc) {
        case 0x187c00u: goto label_187c00;
        case 0x187c04u: goto label_187c04;
        case 0x187c08u: goto label_187c08;
        case 0x187c0cu: goto label_187c0c;
        case 0x187c10u: goto label_187c10;
        case 0x187c14u: goto label_187c14;
        case 0x187c18u: goto label_187c18;
        case 0x187c1cu: goto label_187c1c;
        case 0x187c20u: goto label_187c20;
        case 0x187c24u: goto label_187c24;
        case 0x187c28u: goto label_187c28;
        case 0x187c2cu: goto label_187c2c;
        case 0x187c30u: goto label_187c30;
        case 0x187c34u: goto label_187c34;
        case 0x187c38u: goto label_187c38;
        case 0x187c3cu: goto label_187c3c;
        case 0x187c40u: goto label_187c40;
        case 0x187c44u: goto label_187c44;
        case 0x187c48u: goto label_187c48;
        case 0x187c4cu: goto label_187c4c;
        case 0x187c50u: goto label_187c50;
        case 0x187c54u: goto label_187c54;
        case 0x187c58u: goto label_187c58;
        case 0x187c5cu: goto label_187c5c;
        case 0x187c60u: goto label_187c60;
        case 0x187c64u: goto label_187c64;
        case 0x187c68u: goto label_187c68;
        case 0x187c6cu: goto label_187c6c;
        case 0x187c70u: goto label_187c70;
        case 0x187c74u: goto label_187c74;
        case 0x187c78u: goto label_187c78;
        case 0x187c7cu: goto label_187c7c;
        case 0x187c80u: goto label_187c80;
        case 0x187c84u: goto label_187c84;
        case 0x187c88u: goto label_187c88;
        case 0x187c8cu: goto label_187c8c;
        case 0x187c90u: goto label_187c90;
        case 0x187c94u: goto label_187c94;
        case 0x187c98u: goto label_187c98;
        case 0x187c9cu: goto label_187c9c;
        case 0x187ca0u: goto label_187ca0;
        case 0x187ca4u: goto label_187ca4;
        case 0x187ca8u: goto label_187ca8;
        case 0x187cacu: goto label_187cac;
        case 0x187cb0u: goto label_187cb0;
        case 0x187cb4u: goto label_187cb4;
        case 0x187cb8u: goto label_187cb8;
        case 0x187cbcu: goto label_187cbc;
        case 0x187cc0u: goto label_187cc0;
        case 0x187cc4u: goto label_187cc4;
        case 0x187cc8u: goto label_187cc8;
        case 0x187cccu: goto label_187ccc;
        case 0x187cd0u: goto label_187cd0;
        case 0x187cd4u: goto label_187cd4;
        case 0x187cd8u: goto label_187cd8;
        case 0x187cdcu: goto label_187cdc;
        case 0x187ce0u: goto label_187ce0;
        case 0x187ce4u: goto label_187ce4;
        case 0x187ce8u: goto label_187ce8;
        case 0x187cecu: goto label_187cec;
        case 0x187cf0u: goto label_187cf0;
        case 0x187cf4u: goto label_187cf4;
        case 0x187cf8u: goto label_187cf8;
        case 0x187cfcu: goto label_187cfc;
        case 0x187d00u: goto label_187d00;
        case 0x187d04u: goto label_187d04;
        case 0x187d08u: goto label_187d08;
        case 0x187d0cu: goto label_187d0c;
        case 0x187d10u: goto label_187d10;
        case 0x187d14u: goto label_187d14;
        case 0x187d18u: goto label_187d18;
        case 0x187d1cu: goto label_187d1c;
        case 0x187d20u: goto label_187d20;
        case 0x187d24u: goto label_187d24;
        case 0x187d28u: goto label_187d28;
        case 0x187d2cu: goto label_187d2c;
        case 0x187d30u: goto label_187d30;
        case 0x187d34u: goto label_187d34;
        case 0x187d38u: goto label_187d38;
        case 0x187d3cu: goto label_187d3c;
        case 0x187d40u: goto label_187d40;
        case 0x187d44u: goto label_187d44;
        case 0x187d48u: goto label_187d48;
        case 0x187d4cu: goto label_187d4c;
        case 0x187d50u: goto label_187d50;
        case 0x187d54u: goto label_187d54;
        case 0x187d58u: goto label_187d58;
        case 0x187d5cu: goto label_187d5c;
        case 0x187d60u: goto label_187d60;
        case 0x187d64u: goto label_187d64;
        case 0x187d68u: goto label_187d68;
        case 0x187d6cu: goto label_187d6c;
        case 0x187d70u: goto label_187d70;
        case 0x187d74u: goto label_187d74;
        case 0x187d78u: goto label_187d78;
        case 0x187d7cu: goto label_187d7c;
        case 0x187d80u: goto label_187d80;
        case 0x187d84u: goto label_187d84;
        case 0x187d88u: goto label_187d88;
        case 0x187d8cu: goto label_187d8c;
        case 0x187d90u: goto label_187d90;
        case 0x187d94u: goto label_187d94;
        case 0x187d98u: goto label_187d98;
        case 0x187d9cu: goto label_187d9c;
        case 0x187da0u: goto label_187da0;
        case 0x187da4u: goto label_187da4;
        case 0x187da8u: goto label_187da8;
        case 0x187dacu: goto label_187dac;
        case 0x187db0u: goto label_187db0;
        case 0x187db4u: goto label_187db4;
        case 0x187db8u: goto label_187db8;
        case 0x187dbcu: goto label_187dbc;
        case 0x187dc0u: goto label_187dc0;
        case 0x187dc4u: goto label_187dc4;
        case 0x187dc8u: goto label_187dc8;
        case 0x187dccu: goto label_187dcc;
        case 0x187dd0u: goto label_187dd0;
        case 0x187dd4u: goto label_187dd4;
        case 0x187dd8u: goto label_187dd8;
        case 0x187ddcu: goto label_187ddc;
        case 0x187de0u: goto label_187de0;
        case 0x187de4u: goto label_187de4;
        case 0x187de8u: goto label_187de8;
        case 0x187decu: goto label_187dec;
        case 0x187df0u: goto label_187df0;
        case 0x187df4u: goto label_187df4;
        case 0x187df8u: goto label_187df8;
        case 0x187dfcu: goto label_187dfc;
        case 0x187e00u: goto label_187e00;
        case 0x187e04u: goto label_187e04;
        case 0x187e08u: goto label_187e08;
        case 0x187e0cu: goto label_187e0c;
        case 0x187e10u: goto label_187e10;
        case 0x187e14u: goto label_187e14;
        case 0x187e18u: goto label_187e18;
        case 0x187e1cu: goto label_187e1c;
        case 0x187e20u: goto label_187e20;
        case 0x187e24u: goto label_187e24;
        case 0x187e28u: goto label_187e28;
        case 0x187e2cu: goto label_187e2c;
        case 0x187e30u: goto label_187e30;
        case 0x187e34u: goto label_187e34;
        case 0x187e38u: goto label_187e38;
        case 0x187e3cu: goto label_187e3c;
        case 0x187e40u: goto label_187e40;
        case 0x187e44u: goto label_187e44;
        case 0x187e48u: goto label_187e48;
        case 0x187e4cu: goto label_187e4c;
        case 0x187e50u: goto label_187e50;
        case 0x187e54u: goto label_187e54;
        case 0x187e58u: goto label_187e58;
        case 0x187e5cu: goto label_187e5c;
        case 0x187e60u: goto label_187e60;
        case 0x187e64u: goto label_187e64;
        case 0x187e68u: goto label_187e68;
        case 0x187e6cu: goto label_187e6c;
        case 0x187e70u: goto label_187e70;
        case 0x187e74u: goto label_187e74;
        case 0x187e78u: goto label_187e78;
        case 0x187e7cu: goto label_187e7c;
        case 0x187e80u: goto label_187e80;
        case 0x187e84u: goto label_187e84;
        case 0x187e88u: goto label_187e88;
        case 0x187e8cu: goto label_187e8c;
        case 0x187e90u: goto label_187e90;
        case 0x187e94u: goto label_187e94;
        case 0x187e98u: goto label_187e98;
        case 0x187e9cu: goto label_187e9c;
        case 0x187ea0u: goto label_187ea0;
        case 0x187ea4u: goto label_187ea4;
        case 0x187ea8u: goto label_187ea8;
        case 0x187eacu: goto label_187eac;
        case 0x187eb0u: goto label_187eb0;
        case 0x187eb4u: goto label_187eb4;
        case 0x187eb8u: goto label_187eb8;
        case 0x187ebcu: goto label_187ebc;
        case 0x187ec0u: goto label_187ec0;
        case 0x187ec4u: goto label_187ec4;
        case 0x187ec8u: goto label_187ec8;
        case 0x187eccu: goto label_187ecc;
        case 0x187ed0u: goto label_187ed0;
        case 0x187ed4u: goto label_187ed4;
        case 0x187ed8u: goto label_187ed8;
        case 0x187edcu: goto label_187edc;
        case 0x187ee0u: goto label_187ee0;
        case 0x187ee4u: goto label_187ee4;
        case 0x187ee8u: goto label_187ee8;
        case 0x187eecu: goto label_187eec;
        case 0x187ef0u: goto label_187ef0;
        case 0x187ef4u: goto label_187ef4;
        case 0x187ef8u: goto label_187ef8;
        case 0x187efcu: goto label_187efc;
        case 0x187f00u: goto label_187f00;
        case 0x187f04u: goto label_187f04;
        case 0x187f08u: goto label_187f08;
        case 0x187f0cu: goto label_187f0c;
        case 0x187f10u: goto label_187f10;
        case 0x187f14u: goto label_187f14;
        case 0x187f18u: goto label_187f18;
        case 0x187f1cu: goto label_187f1c;
        case 0x187f20u: goto label_187f20;
        case 0x187f24u: goto label_187f24;
        case 0x187f28u: goto label_187f28;
        case 0x187f2cu: goto label_187f2c;
        case 0x187f30u: goto label_187f30;
        case 0x187f34u: goto label_187f34;
        case 0x187f38u: goto label_187f38;
        case 0x187f3cu: goto label_187f3c;
        case 0x187f40u: goto label_187f40;
        case 0x187f44u: goto label_187f44;
        case 0x187f48u: goto label_187f48;
        case 0x187f4cu: goto label_187f4c;
        case 0x187f50u: goto label_187f50;
        case 0x187f54u: goto label_187f54;
        case 0x187f58u: goto label_187f58;
        case 0x187f5cu: goto label_187f5c;
        case 0x187f60u: goto label_187f60;
        case 0x187f64u: goto label_187f64;
        case 0x187f68u: goto label_187f68;
        case 0x187f6cu: goto label_187f6c;
        case 0x187f70u: goto label_187f70;
        case 0x187f74u: goto label_187f74;
        case 0x187f78u: goto label_187f78;
        case 0x187f7cu: goto label_187f7c;
        case 0x187f80u: goto label_187f80;
        case 0x187f84u: goto label_187f84;
        case 0x187f88u: goto label_187f88;
        case 0x187f8cu: goto label_187f8c;
        case 0x187f90u: goto label_187f90;
        case 0x187f94u: goto label_187f94;
        case 0x187f98u: goto label_187f98;
        case 0x187f9cu: goto label_187f9c;
        case 0x187fa0u: goto label_187fa0;
        case 0x187fa4u: goto label_187fa4;
        case 0x187fa8u: goto label_187fa8;
        case 0x187facu: goto label_187fac;
        case 0x187fb0u: goto label_187fb0;
        case 0x187fb4u: goto label_187fb4;
        case 0x187fb8u: goto label_187fb8;
        case 0x187fbcu: goto label_187fbc;
        case 0x187fc0u: goto label_187fc0;
        case 0x187fc4u: goto label_187fc4;
        case 0x187fc8u: goto label_187fc8;
        case 0x187fccu: goto label_187fcc;
        case 0x187fd0u: goto label_187fd0;
        case 0x187fd4u: goto label_187fd4;
        case 0x187fd8u: goto label_187fd8;
        case 0x187fdcu: goto label_187fdc;
        case 0x187fe0u: goto label_187fe0;
        case 0x187fe4u: goto label_187fe4;
        case 0x187fe8u: goto label_187fe8;
        case 0x187fecu: goto label_187fec;
        case 0x187ff0u: goto label_187ff0;
        case 0x187ff4u: goto label_187ff4;
        case 0x187ff8u: goto label_187ff8;
        case 0x187ffcu: goto label_187ffc;
        case 0x188000u: goto label_188000;
        case 0x188004u: goto label_188004;
        case 0x188008u: goto label_188008;
        case 0x18800cu: goto label_18800c;
        case 0x188010u: goto label_188010;
        case 0x188014u: goto label_188014;
        case 0x188018u: goto label_188018;
        case 0x18801cu: goto label_18801c;
        case 0x188020u: goto label_188020;
        case 0x188024u: goto label_188024;
        case 0x188028u: goto label_188028;
        case 0x18802cu: goto label_18802c;
        case 0x188030u: goto label_188030;
        case 0x188034u: goto label_188034;
        case 0x188038u: goto label_188038;
        case 0x18803cu: goto label_18803c;
        case 0x188040u: goto label_188040;
        case 0x188044u: goto label_188044;
        case 0x188048u: goto label_188048;
        case 0x18804cu: goto label_18804c;
        case 0x188050u: goto label_188050;
        case 0x188054u: goto label_188054;
        case 0x188058u: goto label_188058;
        case 0x18805cu: goto label_18805c;
        case 0x188060u: goto label_188060;
        case 0x188064u: goto label_188064;
        case 0x188068u: goto label_188068;
        case 0x18806cu: goto label_18806c;
        case 0x188070u: goto label_188070;
        case 0x188074u: goto label_188074;
        case 0x188078u: goto label_188078;
        case 0x18807cu: goto label_18807c;
        case 0x188080u: goto label_188080;
        case 0x188084u: goto label_188084;
        case 0x188088u: goto label_188088;
        case 0x18808cu: goto label_18808c;
        case 0x188090u: goto label_188090;
        case 0x188094u: goto label_188094;
        case 0x188098u: goto label_188098;
        case 0x18809cu: goto label_18809c;
        case 0x1880a0u: goto label_1880a0;
        case 0x1880a4u: goto label_1880a4;
        case 0x1880a8u: goto label_1880a8;
        case 0x1880acu: goto label_1880ac;
        case 0x1880b0u: goto label_1880b0;
        case 0x1880b4u: goto label_1880b4;
        case 0x1880b8u: goto label_1880b8;
        case 0x1880bcu: goto label_1880bc;
        case 0x1880c0u: goto label_1880c0;
        case 0x1880c4u: goto label_1880c4;
        case 0x1880c8u: goto label_1880c8;
        case 0x1880ccu: goto label_1880cc;
        case 0x1880d0u: goto label_1880d0;
        case 0x1880d4u: goto label_1880d4;
        case 0x1880d8u: goto label_1880d8;
        case 0x1880dcu: goto label_1880dc;
        case 0x1880e0u: goto label_1880e0;
        case 0x1880e4u: goto label_1880e4;
        case 0x1880e8u: goto label_1880e8;
        case 0x1880ecu: goto label_1880ec;
        case 0x1880f0u: goto label_1880f0;
        case 0x1880f4u: goto label_1880f4;
        case 0x1880f8u: goto label_1880f8;
        case 0x1880fcu: goto label_1880fc;
        case 0x188100u: goto label_188100;
        case 0x188104u: goto label_188104;
        case 0x188108u: goto label_188108;
        case 0x18810cu: goto label_18810c;
        case 0x188110u: goto label_188110;
        case 0x188114u: goto label_188114;
        case 0x188118u: goto label_188118;
        case 0x18811cu: goto label_18811c;
        case 0x188120u: goto label_188120;
        case 0x188124u: goto label_188124;
        case 0x188128u: goto label_188128;
        case 0x18812cu: goto label_18812c;
        case 0x188130u: goto label_188130;
        case 0x188134u: goto label_188134;
        case 0x188138u: goto label_188138;
        case 0x18813cu: goto label_18813c;
        case 0x188140u: goto label_188140;
        case 0x188144u: goto label_188144;
        case 0x188148u: goto label_188148;
        case 0x18814cu: goto label_18814c;
        case 0x188150u: goto label_188150;
        case 0x188154u: goto label_188154;
        case 0x188158u: goto label_188158;
        case 0x18815cu: goto label_18815c;
        case 0x188160u: goto label_188160;
        case 0x188164u: goto label_188164;
        case 0x188168u: goto label_188168;
        case 0x18816cu: goto label_18816c;
        case 0x188170u: goto label_188170;
        case 0x188174u: goto label_188174;
        case 0x188178u: goto label_188178;
        case 0x18817cu: goto label_18817c;
        case 0x188180u: goto label_188180;
        case 0x188184u: goto label_188184;
        case 0x188188u: goto label_188188;
        case 0x18818cu: goto label_18818c;
        case 0x188190u: goto label_188190;
        case 0x188194u: goto label_188194;
        case 0x188198u: goto label_188198;
        case 0x18819cu: goto label_18819c;
        case 0x1881a0u: goto label_1881a0;
        case 0x1881a4u: goto label_1881a4;
        case 0x1881a8u: goto label_1881a8;
        case 0x1881acu: goto label_1881ac;
        case 0x1881b0u: goto label_1881b0;
        case 0x1881b4u: goto label_1881b4;
        case 0x1881b8u: goto label_1881b8;
        case 0x1881bcu: goto label_1881bc;
        case 0x1881c0u: goto label_1881c0;
        case 0x1881c4u: goto label_1881c4;
        case 0x1881c8u: goto label_1881c8;
        case 0x1881ccu: goto label_1881cc;
        case 0x1881d0u: goto label_1881d0;
        case 0x1881d4u: goto label_1881d4;
        case 0x1881d8u: goto label_1881d8;
        case 0x1881dcu: goto label_1881dc;
        case 0x1881e0u: goto label_1881e0;
        case 0x1881e4u: goto label_1881e4;
        case 0x1881e8u: goto label_1881e8;
        case 0x1881ecu: goto label_1881ec;
        case 0x1881f0u: goto label_1881f0;
        case 0x1881f4u: goto label_1881f4;
        case 0x1881f8u: goto label_1881f8;
        case 0x1881fcu: goto label_1881fc;
        case 0x188200u: goto label_188200;
        case 0x188204u: goto label_188204;
        case 0x188208u: goto label_188208;
        case 0x18820cu: goto label_18820c;
        case 0x188210u: goto label_188210;
        case 0x188214u: goto label_188214;
        case 0x188218u: goto label_188218;
        case 0x18821cu: goto label_18821c;
        case 0x188220u: goto label_188220;
        case 0x188224u: goto label_188224;
        case 0x188228u: goto label_188228;
        case 0x18822cu: goto label_18822c;
        case 0x188230u: goto label_188230;
        case 0x188234u: goto label_188234;
        case 0x188238u: goto label_188238;
        case 0x18823cu: goto label_18823c;
        case 0x188240u: goto label_188240;
        case 0x188244u: goto label_188244;
        case 0x188248u: goto label_188248;
        case 0x18824cu: goto label_18824c;
        case 0x188250u: goto label_188250;
        case 0x188254u: goto label_188254;
        case 0x188258u: goto label_188258;
        case 0x18825cu: goto label_18825c;
        case 0x188260u: goto label_188260;
        case 0x188264u: goto label_188264;
        case 0x188268u: goto label_188268;
        case 0x18826cu: goto label_18826c;
        case 0x188270u: goto label_188270;
        case 0x188274u: goto label_188274;
        case 0x188278u: goto label_188278;
        case 0x18827cu: goto label_18827c;
        case 0x188280u: goto label_188280;
        case 0x188284u: goto label_188284;
        case 0x188288u: goto label_188288;
        case 0x18828cu: goto label_18828c;
        case 0x188290u: goto label_188290;
        case 0x188294u: goto label_188294;
        case 0x188298u: goto label_188298;
        case 0x18829cu: goto label_18829c;
        case 0x1882a0u: goto label_1882a0;
        case 0x1882a4u: goto label_1882a4;
        case 0x1882a8u: goto label_1882a8;
        case 0x1882acu: goto label_1882ac;
        case 0x1882b0u: goto label_1882b0;
        case 0x1882b4u: goto label_1882b4;
        case 0x1882b8u: goto label_1882b8;
        case 0x1882bcu: goto label_1882bc;
        case 0x1882c0u: goto label_1882c0;
        case 0x1882c4u: goto label_1882c4;
        case 0x1882c8u: goto label_1882c8;
        case 0x1882ccu: goto label_1882cc;
        case 0x1882d0u: goto label_1882d0;
        case 0x1882d4u: goto label_1882d4;
        case 0x1882d8u: goto label_1882d8;
        case 0x1882dcu: goto label_1882dc;
        case 0x1882e0u: goto label_1882e0;
        case 0x1882e4u: goto label_1882e4;
        case 0x1882e8u: goto label_1882e8;
        case 0x1882ecu: goto label_1882ec;
        case 0x1882f0u: goto label_1882f0;
        case 0x1882f4u: goto label_1882f4;
        case 0x1882f8u: goto label_1882f8;
        case 0x1882fcu: goto label_1882fc;
        case 0x188300u: goto label_188300;
        case 0x188304u: goto label_188304;
        case 0x188308u: goto label_188308;
        case 0x18830cu: goto label_18830c;
        case 0x188310u: goto label_188310;
        case 0x188314u: goto label_188314;
        case 0x188318u: goto label_188318;
        case 0x18831cu: goto label_18831c;
        case 0x188320u: goto label_188320;
        case 0x188324u: goto label_188324;
        case 0x188328u: goto label_188328;
        case 0x18832cu: goto label_18832c;
        case 0x188330u: goto label_188330;
        case 0x188334u: goto label_188334;
        case 0x188338u: goto label_188338;
        case 0x18833cu: goto label_18833c;
        case 0x188340u: goto label_188340;
        case 0x188344u: goto label_188344;
        case 0x188348u: goto label_188348;
        case 0x18834cu: goto label_18834c;
        case 0x188350u: goto label_188350;
        case 0x188354u: goto label_188354;
        case 0x188358u: goto label_188358;
        case 0x18835cu: goto label_18835c;
        case 0x188360u: goto label_188360;
        case 0x188364u: goto label_188364;
        case 0x188368u: goto label_188368;
        case 0x18836cu: goto label_18836c;
        case 0x188370u: goto label_188370;
        case 0x188374u: goto label_188374;
        case 0x188378u: goto label_188378;
        case 0x18837cu: goto label_18837c;
        case 0x188380u: goto label_188380;
        case 0x188384u: goto label_188384;
        case 0x188388u: goto label_188388;
        case 0x18838cu: goto label_18838c;
        case 0x188390u: goto label_188390;
        case 0x188394u: goto label_188394;
        case 0x188398u: goto label_188398;
        case 0x18839cu: goto label_18839c;
        case 0x1883a0u: goto label_1883a0;
        case 0x1883a4u: goto label_1883a4;
        case 0x1883a8u: goto label_1883a8;
        case 0x1883acu: goto label_1883ac;
        case 0x1883b0u: goto label_1883b0;
        case 0x1883b4u: goto label_1883b4;
        case 0x1883b8u: goto label_1883b8;
        case 0x1883bcu: goto label_1883bc;
        case 0x1883c0u: goto label_1883c0;
        case 0x1883c4u: goto label_1883c4;
        case 0x1883c8u: goto label_1883c8;
        case 0x1883ccu: goto label_1883cc;
        case 0x1883d0u: goto label_1883d0;
        case 0x1883d4u: goto label_1883d4;
        case 0x1883d8u: goto label_1883d8;
        case 0x1883dcu: goto label_1883dc;
        case 0x1883e0u: goto label_1883e0;
        case 0x1883e4u: goto label_1883e4;
        case 0x1883e8u: goto label_1883e8;
        case 0x1883ecu: goto label_1883ec;
        case 0x1883f0u: goto label_1883f0;
        case 0x1883f4u: goto label_1883f4;
        case 0x1883f8u: goto label_1883f8;
        case 0x1883fcu: goto label_1883fc;
        case 0x188400u: goto label_188400;
        case 0x188404u: goto label_188404;
        case 0x188408u: goto label_188408;
        case 0x18840cu: goto label_18840c;
        case 0x188410u: goto label_188410;
        case 0x188414u: goto label_188414;
        case 0x188418u: goto label_188418;
        case 0x18841cu: goto label_18841c;
        case 0x188420u: goto label_188420;
        case 0x188424u: goto label_188424;
        case 0x188428u: goto label_188428;
        case 0x18842cu: goto label_18842c;
        case 0x188430u: goto label_188430;
        case 0x188434u: goto label_188434;
        case 0x188438u: goto label_188438;
        case 0x18843cu: goto label_18843c;
        case 0x188440u: goto label_188440;
        case 0x188444u: goto label_188444;
        case 0x188448u: goto label_188448;
        case 0x18844cu: goto label_18844c;
        case 0x188450u: goto label_188450;
        case 0x188454u: goto label_188454;
        case 0x188458u: goto label_188458;
        case 0x18845cu: goto label_18845c;
        case 0x188460u: goto label_188460;
        case 0x188464u: goto label_188464;
        case 0x188468u: goto label_188468;
        case 0x18846cu: goto label_18846c;
        case 0x188470u: goto label_188470;
        case 0x188474u: goto label_188474;
        case 0x188478u: goto label_188478;
        case 0x18847cu: goto label_18847c;
        case 0x188480u: goto label_188480;
        case 0x188484u: goto label_188484;
        case 0x188488u: goto label_188488;
        case 0x18848cu: goto label_18848c;
        case 0x188490u: goto label_188490;
        case 0x188494u: goto label_188494;
        case 0x188498u: goto label_188498;
        case 0x18849cu: goto label_18849c;
        case 0x1884a0u: goto label_1884a0;
        case 0x1884a4u: goto label_1884a4;
        case 0x1884a8u: goto label_1884a8;
        case 0x1884acu: goto label_1884ac;
        case 0x1884b0u: goto label_1884b0;
        case 0x1884b4u: goto label_1884b4;
        case 0x1884b8u: goto label_1884b8;
        case 0x1884bcu: goto label_1884bc;
        case 0x1884c0u: goto label_1884c0;
        case 0x1884c4u: goto label_1884c4;
        case 0x1884c8u: goto label_1884c8;
        case 0x1884ccu: goto label_1884cc;
        case 0x1884d0u: goto label_1884d0;
        case 0x1884d4u: goto label_1884d4;
        case 0x1884d8u: goto label_1884d8;
        case 0x1884dcu: goto label_1884dc;
        case 0x1884e0u: goto label_1884e0;
        case 0x1884e4u: goto label_1884e4;
        case 0x1884e8u: goto label_1884e8;
        case 0x1884ecu: goto label_1884ec;
        case 0x1884f0u: goto label_1884f0;
        case 0x1884f4u: goto label_1884f4;
        case 0x1884f8u: goto label_1884f8;
        case 0x1884fcu: goto label_1884fc;
        case 0x188500u: goto label_188500;
        case 0x188504u: goto label_188504;
        case 0x188508u: goto label_188508;
        case 0x18850cu: goto label_18850c;
        case 0x188510u: goto label_188510;
        case 0x188514u: goto label_188514;
        case 0x188518u: goto label_188518;
        case 0x18851cu: goto label_18851c;
        case 0x188520u: goto label_188520;
        case 0x188524u: goto label_188524;
        case 0x188528u: goto label_188528;
        case 0x18852cu: goto label_18852c;
        case 0x188530u: goto label_188530;
        case 0x188534u: goto label_188534;
        case 0x188538u: goto label_188538;
        case 0x18853cu: goto label_18853c;
        case 0x188540u: goto label_188540;
        case 0x188544u: goto label_188544;
        case 0x188548u: goto label_188548;
        case 0x18854cu: goto label_18854c;
        case 0x188550u: goto label_188550;
        case 0x188554u: goto label_188554;
        case 0x188558u: goto label_188558;
        case 0x18855cu: goto label_18855c;
        case 0x188560u: goto label_188560;
        case 0x188564u: goto label_188564;
        case 0x188568u: goto label_188568;
        case 0x18856cu: goto label_18856c;
        case 0x188570u: goto label_188570;
        case 0x188574u: goto label_188574;
        case 0x188578u: goto label_188578;
        case 0x18857cu: goto label_18857c;
        case 0x188580u: goto label_188580;
        case 0x188584u: goto label_188584;
        case 0x188588u: goto label_188588;
        case 0x18858cu: goto label_18858c;
        case 0x188590u: goto label_188590;
        case 0x188594u: goto label_188594;
        case 0x188598u: goto label_188598;
        case 0x18859cu: goto label_18859c;
        case 0x1885a0u: goto label_1885a0;
        case 0x1885a4u: goto label_1885a4;
        case 0x1885a8u: goto label_1885a8;
        case 0x1885acu: goto label_1885ac;
        case 0x1885b0u: goto label_1885b0;
        case 0x1885b4u: goto label_1885b4;
        case 0x1885b8u: goto label_1885b8;
        case 0x1885bcu: goto label_1885bc;
        case 0x1885c0u: goto label_1885c0;
        case 0x1885c4u: goto label_1885c4;
        case 0x1885c8u: goto label_1885c8;
        case 0x1885ccu: goto label_1885cc;
        case 0x1885d0u: goto label_1885d0;
        case 0x1885d4u: goto label_1885d4;
        case 0x1885d8u: goto label_1885d8;
        case 0x1885dcu: goto label_1885dc;
        case 0x1885e0u: goto label_1885e0;
        case 0x1885e4u: goto label_1885e4;
        case 0x1885e8u: goto label_1885e8;
        case 0x1885ecu: goto label_1885ec;
        case 0x1885f0u: goto label_1885f0;
        case 0x1885f4u: goto label_1885f4;
        case 0x1885f8u: goto label_1885f8;
        case 0x1885fcu: goto label_1885fc;
        case 0x188600u: goto label_188600;
        case 0x188604u: goto label_188604;
        case 0x188608u: goto label_188608;
        case 0x18860cu: goto label_18860c;
        case 0x188610u: goto label_188610;
        case 0x188614u: goto label_188614;
        case 0x188618u: goto label_188618;
        case 0x18861cu: goto label_18861c;
        case 0x188620u: goto label_188620;
        case 0x188624u: goto label_188624;
        case 0x188628u: goto label_188628;
        case 0x18862cu: goto label_18862c;
        case 0x188630u: goto label_188630;
        case 0x188634u: goto label_188634;
        case 0x188638u: goto label_188638;
        case 0x18863cu: goto label_18863c;
        case 0x188640u: goto label_188640;
        case 0x188644u: goto label_188644;
        case 0x188648u: goto label_188648;
        case 0x18864cu: goto label_18864c;
        case 0x188650u: goto label_188650;
        case 0x188654u: goto label_188654;
        case 0x188658u: goto label_188658;
        case 0x18865cu: goto label_18865c;
        case 0x188660u: goto label_188660;
        case 0x188664u: goto label_188664;
        case 0x188668u: goto label_188668;
        case 0x18866cu: goto label_18866c;
        case 0x188670u: goto label_188670;
        case 0x188674u: goto label_188674;
        case 0x188678u: goto label_188678;
        case 0x18867cu: goto label_18867c;
        case 0x188680u: goto label_188680;
        case 0x188684u: goto label_188684;
        case 0x188688u: goto label_188688;
        case 0x18868cu: goto label_18868c;
        case 0x188690u: goto label_188690;
        case 0x188694u: goto label_188694;
        case 0x188698u: goto label_188698;
        case 0x18869cu: goto label_18869c;
        case 0x1886a0u: goto label_1886a0;
        case 0x1886a4u: goto label_1886a4;
        case 0x1886a8u: goto label_1886a8;
        case 0x1886acu: goto label_1886ac;
        case 0x1886b0u: goto label_1886b0;
        case 0x1886b4u: goto label_1886b4;
        case 0x1886b8u: goto label_1886b8;
        case 0x1886bcu: goto label_1886bc;
        case 0x1886c0u: goto label_1886c0;
        case 0x1886c4u: goto label_1886c4;
        case 0x1886c8u: goto label_1886c8;
        case 0x1886ccu: goto label_1886cc;
        case 0x1886d0u: goto label_1886d0;
        case 0x1886d4u: goto label_1886d4;
        case 0x1886d8u: goto label_1886d8;
        case 0x1886dcu: goto label_1886dc;
        case 0x1886e0u: goto label_1886e0;
        case 0x1886e4u: goto label_1886e4;
        case 0x1886e8u: goto label_1886e8;
        case 0x1886ecu: goto label_1886ec;
        case 0x1886f0u: goto label_1886f0;
        case 0x1886f4u: goto label_1886f4;
        case 0x1886f8u: goto label_1886f8;
        case 0x1886fcu: goto label_1886fc;
        case 0x188700u: goto label_188700;
        case 0x188704u: goto label_188704;
        case 0x188708u: goto label_188708;
        case 0x18870cu: goto label_18870c;
        case 0x188710u: goto label_188710;
        case 0x188714u: goto label_188714;
        case 0x188718u: goto label_188718;
        case 0x18871cu: goto label_18871c;
        case 0x188720u: goto label_188720;
        case 0x188724u: goto label_188724;
        case 0x188728u: goto label_188728;
        case 0x18872cu: goto label_18872c;
        case 0x188730u: goto label_188730;
        case 0x188734u: goto label_188734;
        case 0x188738u: goto label_188738;
        case 0x18873cu: goto label_18873c;
        case 0x188740u: goto label_188740;
        case 0x188744u: goto label_188744;
        case 0x188748u: goto label_188748;
        case 0x18874cu: goto label_18874c;
        case 0x188750u: goto label_188750;
        case 0x188754u: goto label_188754;
        case 0x188758u: goto label_188758;
        case 0x18875cu: goto label_18875c;
        case 0x188760u: goto label_188760;
        case 0x188764u: goto label_188764;
        case 0x188768u: goto label_188768;
        case 0x18876cu: goto label_18876c;
        case 0x188770u: goto label_188770;
        case 0x188774u: goto label_188774;
        case 0x188778u: goto label_188778;
        case 0x18877cu: goto label_18877c;
        case 0x188780u: goto label_188780;
        case 0x188784u: goto label_188784;
        case 0x188788u: goto label_188788;
        case 0x18878cu: goto label_18878c;
        case 0x188790u: goto label_188790;
        case 0x188794u: goto label_188794;
        case 0x188798u: goto label_188798;
        case 0x18879cu: goto label_18879c;
        case 0x1887a0u: goto label_1887a0;
        case 0x1887a4u: goto label_1887a4;
        case 0x1887a8u: goto label_1887a8;
        case 0x1887acu: goto label_1887ac;
        case 0x1887b0u: goto label_1887b0;
        case 0x1887b4u: goto label_1887b4;
        case 0x1887b8u: goto label_1887b8;
        case 0x1887bcu: goto label_1887bc;
        case 0x1887c0u: goto label_1887c0;
        case 0x1887c4u: goto label_1887c4;
        case 0x1887c8u: goto label_1887c8;
        case 0x1887ccu: goto label_1887cc;
        case 0x1887d0u: goto label_1887d0;
        case 0x1887d4u: goto label_1887d4;
        case 0x1887d8u: goto label_1887d8;
        case 0x1887dcu: goto label_1887dc;
        case 0x1887e0u: goto label_1887e0;
        case 0x1887e4u: goto label_1887e4;
        case 0x1887e8u: goto label_1887e8;
        case 0x1887ecu: goto label_1887ec;
        case 0x1887f0u: goto label_1887f0;
        case 0x1887f4u: goto label_1887f4;
        case 0x1887f8u: goto label_1887f8;
        case 0x1887fcu: goto label_1887fc;
        case 0x188800u: goto label_188800;
        case 0x188804u: goto label_188804;
        case 0x188808u: goto label_188808;
        case 0x18880cu: goto label_18880c;
        case 0x188810u: goto label_188810;
        case 0x188814u: goto label_188814;
        case 0x188818u: goto label_188818;
        case 0x18881cu: goto label_18881c;
        case 0x188820u: goto label_188820;
        case 0x188824u: goto label_188824;
        case 0x188828u: goto label_188828;
        case 0x18882cu: goto label_18882c;
        case 0x188830u: goto label_188830;
        case 0x188834u: goto label_188834;
        case 0x188838u: goto label_188838;
        case 0x18883cu: goto label_18883c;
        case 0x188840u: goto label_188840;
        case 0x188844u: goto label_188844;
        case 0x188848u: goto label_188848;
        case 0x18884cu: goto label_18884c;
        case 0x188850u: goto label_188850;
        case 0x188854u: goto label_188854;
        case 0x188858u: goto label_188858;
        case 0x18885cu: goto label_18885c;
        case 0x188860u: goto label_188860;
        case 0x188864u: goto label_188864;
        case 0x188868u: goto label_188868;
        case 0x18886cu: goto label_18886c;
        case 0x188870u: goto label_188870;
        case 0x188874u: goto label_188874;
        case 0x188878u: goto label_188878;
        case 0x18887cu: goto label_18887c;
        case 0x188880u: goto label_188880;
        case 0x188884u: goto label_188884;
        case 0x188888u: goto label_188888;
        case 0x18888cu: goto label_18888c;
        case 0x188890u: goto label_188890;
        case 0x188894u: goto label_188894;
        case 0x188898u: goto label_188898;
        case 0x18889cu: goto label_18889c;
        case 0x1888a0u: goto label_1888a0;
        case 0x1888a4u: goto label_1888a4;
        case 0x1888a8u: goto label_1888a8;
        case 0x1888acu: goto label_1888ac;
        case 0x1888b0u: goto label_1888b0;
        case 0x1888b4u: goto label_1888b4;
        case 0x1888b8u: goto label_1888b8;
        case 0x1888bcu: goto label_1888bc;
        case 0x1888c0u: goto label_1888c0;
        case 0x1888c4u: goto label_1888c4;
        case 0x1888c8u: goto label_1888c8;
        case 0x1888ccu: goto label_1888cc;
        case 0x1888d0u: goto label_1888d0;
        case 0x1888d4u: goto label_1888d4;
        case 0x1888d8u: goto label_1888d8;
        case 0x1888dcu: goto label_1888dc;
        case 0x1888e0u: goto label_1888e0;
        case 0x1888e4u: goto label_1888e4;
        case 0x1888e8u: goto label_1888e8;
        case 0x1888ecu: goto label_1888ec;
        case 0x1888f0u: goto label_1888f0;
        case 0x1888f4u: goto label_1888f4;
        case 0x1888f8u: goto label_1888f8;
        case 0x1888fcu: goto label_1888fc;
        case 0x188900u: goto label_188900;
        case 0x188904u: goto label_188904;
        case 0x188908u: goto label_188908;
        case 0x18890cu: goto label_18890c;
        case 0x188910u: goto label_188910;
        case 0x188914u: goto label_188914;
        case 0x188918u: goto label_188918;
        case 0x18891cu: goto label_18891c;
        case 0x188920u: goto label_188920;
        case 0x188924u: goto label_188924;
        case 0x188928u: goto label_188928;
        case 0x18892cu: goto label_18892c;
        case 0x188930u: goto label_188930;
        case 0x188934u: goto label_188934;
        case 0x188938u: goto label_188938;
        case 0x18893cu: goto label_18893c;
        case 0x188940u: goto label_188940;
        case 0x188944u: goto label_188944;
        case 0x188948u: goto label_188948;
        case 0x18894cu: goto label_18894c;
        case 0x188950u: goto label_188950;
        case 0x188954u: goto label_188954;
        case 0x188958u: goto label_188958;
        case 0x18895cu: goto label_18895c;
        case 0x188960u: goto label_188960;
        case 0x188964u: goto label_188964;
        case 0x188968u: goto label_188968;
        case 0x18896cu: goto label_18896c;
        case 0x188970u: goto label_188970;
        case 0x188974u: goto label_188974;
        case 0x188978u: goto label_188978;
        case 0x18897cu: goto label_18897c;
        case 0x188980u: goto label_188980;
        case 0x188984u: goto label_188984;
        case 0x188988u: goto label_188988;
        case 0x18898cu: goto label_18898c;
        case 0x188990u: goto label_188990;
        case 0x188994u: goto label_188994;
        case 0x188998u: goto label_188998;
        case 0x18899cu: goto label_18899c;
        case 0x1889a0u: goto label_1889a0;
        case 0x1889a4u: goto label_1889a4;
        case 0x1889a8u: goto label_1889a8;
        case 0x1889acu: goto label_1889ac;
        case 0x1889b0u: goto label_1889b0;
        case 0x1889b4u: goto label_1889b4;
        case 0x1889b8u: goto label_1889b8;
        case 0x1889bcu: goto label_1889bc;
        case 0x1889c0u: goto label_1889c0;
        case 0x1889c4u: goto label_1889c4;
        case 0x1889c8u: goto label_1889c8;
        case 0x1889ccu: goto label_1889cc;
        case 0x1889d0u: goto label_1889d0;
        case 0x1889d4u: goto label_1889d4;
        case 0x1889d8u: goto label_1889d8;
        case 0x1889dcu: goto label_1889dc;
        case 0x1889e0u: goto label_1889e0;
        case 0x1889e4u: goto label_1889e4;
        case 0x1889e8u: goto label_1889e8;
        case 0x1889ecu: goto label_1889ec;
        case 0x1889f0u: goto label_1889f0;
        case 0x1889f4u: goto label_1889f4;
        case 0x1889f8u: goto label_1889f8;
        case 0x1889fcu: goto label_1889fc;
        case 0x188a00u: goto label_188a00;
        case 0x188a04u: goto label_188a04;
        case 0x188a08u: goto label_188a08;
        case 0x188a0cu: goto label_188a0c;
        case 0x188a10u: goto label_188a10;
        case 0x188a14u: goto label_188a14;
        case 0x188a18u: goto label_188a18;
        case 0x188a1cu: goto label_188a1c;
        case 0x188a20u: goto label_188a20;
        case 0x188a24u: goto label_188a24;
        case 0x188a28u: goto label_188a28;
        case 0x188a2cu: goto label_188a2c;
        case 0x188a30u: goto label_188a30;
        case 0x188a34u: goto label_188a34;
        case 0x188a38u: goto label_188a38;
        case 0x188a3cu: goto label_188a3c;
        case 0x188a40u: goto label_188a40;
        case 0x188a44u: goto label_188a44;
        case 0x188a48u: goto label_188a48;
        case 0x188a4cu: goto label_188a4c;
        case 0x188a50u: goto label_188a50;
        case 0x188a54u: goto label_188a54;
        case 0x188a58u: goto label_188a58;
        case 0x188a5cu: goto label_188a5c;
        case 0x188a60u: goto label_188a60;
        case 0x188a64u: goto label_188a64;
        case 0x188a68u: goto label_188a68;
        case 0x188a6cu: goto label_188a6c;
        case 0x188a70u: goto label_188a70;
        case 0x188a74u: goto label_188a74;
        case 0x188a78u: goto label_188a78;
        case 0x188a7cu: goto label_188a7c;
        case 0x188a80u: goto label_188a80;
        case 0x188a84u: goto label_188a84;
        case 0x188a88u: goto label_188a88;
        case 0x188a8cu: goto label_188a8c;
        case 0x188a90u: goto label_188a90;
        case 0x188a94u: goto label_188a94;
        case 0x188a98u: goto label_188a98;
        case 0x188a9cu: goto label_188a9c;
        case 0x188aa0u: goto label_188aa0;
        case 0x188aa4u: goto label_188aa4;
        case 0x188aa8u: goto label_188aa8;
        case 0x188aacu: goto label_188aac;
        case 0x188ab0u: goto label_188ab0;
        case 0x188ab4u: goto label_188ab4;
        case 0x188ab8u: goto label_188ab8;
        case 0x188abcu: goto label_188abc;
        case 0x188ac0u: goto label_188ac0;
        case 0x188ac4u: goto label_188ac4;
        case 0x188ac8u: goto label_188ac8;
        case 0x188accu: goto label_188acc;
        case 0x188ad0u: goto label_188ad0;
        case 0x188ad4u: goto label_188ad4;
        case 0x188ad8u: goto label_188ad8;
        case 0x188adcu: goto label_188adc;
        case 0x188ae0u: goto label_188ae0;
        case 0x188ae4u: goto label_188ae4;
        case 0x188ae8u: goto label_188ae8;
        case 0x188aecu: goto label_188aec;
        case 0x188af0u: goto label_188af0;
        case 0x188af4u: goto label_188af4;
        case 0x188af8u: goto label_188af8;
        case 0x188afcu: goto label_188afc;
        case 0x188b00u: goto label_188b00;
        case 0x188b04u: goto label_188b04;
        case 0x188b08u: goto label_188b08;
        case 0x188b0cu: goto label_188b0c;
        case 0x188b10u: goto label_188b10;
        case 0x188b14u: goto label_188b14;
        case 0x188b18u: goto label_188b18;
        case 0x188b1cu: goto label_188b1c;
        case 0x188b20u: goto label_188b20;
        case 0x188b24u: goto label_188b24;
        case 0x188b28u: goto label_188b28;
        case 0x188b2cu: goto label_188b2c;
        case 0x188b30u: goto label_188b30;
        case 0x188b34u: goto label_188b34;
        case 0x188b38u: goto label_188b38;
        case 0x188b3cu: goto label_188b3c;
        case 0x188b40u: goto label_188b40;
        case 0x188b44u: goto label_188b44;
        case 0x188b48u: goto label_188b48;
        case 0x188b4cu: goto label_188b4c;
        case 0x188b50u: goto label_188b50;
        case 0x188b54u: goto label_188b54;
        case 0x188b58u: goto label_188b58;
        case 0x188b5cu: goto label_188b5c;
        case 0x188b60u: goto label_188b60;
        case 0x188b64u: goto label_188b64;
        case 0x188b68u: goto label_188b68;
        case 0x188b6cu: goto label_188b6c;
        case 0x188b70u: goto label_188b70;
        case 0x188b74u: goto label_188b74;
        case 0x188b78u: goto label_188b78;
        case 0x188b7cu: goto label_188b7c;
        case 0x188b80u: goto label_188b80;
        case 0x188b84u: goto label_188b84;
        case 0x188b88u: goto label_188b88;
        case 0x188b8cu: goto label_188b8c;
        case 0x188b90u: goto label_188b90;
        case 0x188b94u: goto label_188b94;
        case 0x188b98u: goto label_188b98;
        case 0x188b9cu: goto label_188b9c;
        case 0x188ba0u: goto label_188ba0;
        case 0x188ba4u: goto label_188ba4;
        case 0x188ba8u: goto label_188ba8;
        case 0x188bacu: goto label_188bac;
        case 0x188bb0u: goto label_188bb0;
        case 0x188bb4u: goto label_188bb4;
        case 0x188bb8u: goto label_188bb8;
        case 0x188bbcu: goto label_188bbc;
        case 0x188bc0u: goto label_188bc0;
        case 0x188bc4u: goto label_188bc4;
        case 0x188bc8u: goto label_188bc8;
        case 0x188bccu: goto label_188bcc;
        case 0x188bd0u: goto label_188bd0;
        case 0x188bd4u: goto label_188bd4;
        case 0x188bd8u: goto label_188bd8;
        case 0x188bdcu: goto label_188bdc;
        case 0x188be0u: goto label_188be0;
        case 0x188be4u: goto label_188be4;
        case 0x188be8u: goto label_188be8;
        case 0x188becu: goto label_188bec;
        case 0x188bf0u: goto label_188bf0;
        case 0x188bf4u: goto label_188bf4;
        case 0x188bf8u: goto label_188bf8;
        case 0x188bfcu: goto label_188bfc;
        case 0x188c00u: goto label_188c00;
        case 0x188c04u: goto label_188c04;
        case 0x188c08u: goto label_188c08;
        case 0x188c0cu: goto label_188c0c;
        case 0x188c10u: goto label_188c10;
        case 0x188c14u: goto label_188c14;
        case 0x188c18u: goto label_188c18;
        case 0x188c1cu: goto label_188c1c;
        case 0x188c20u: goto label_188c20;
        case 0x188c24u: goto label_188c24;
        case 0x188c28u: goto label_188c28;
        case 0x188c2cu: goto label_188c2c;
        case 0x188c30u: goto label_188c30;
        case 0x188c34u: goto label_188c34;
        case 0x188c38u: goto label_188c38;
        case 0x188c3cu: goto label_188c3c;
        case 0x188c40u: goto label_188c40;
        case 0x188c44u: goto label_188c44;
        case 0x188c48u: goto label_188c48;
        case 0x188c4cu: goto label_188c4c;
        case 0x188c50u: goto label_188c50;
        case 0x188c54u: goto label_188c54;
        case 0x188c58u: goto label_188c58;
        case 0x188c5cu: goto label_188c5c;
        case 0x188c60u: goto label_188c60;
        case 0x188c64u: goto label_188c64;
        case 0x188c68u: goto label_188c68;
        case 0x188c6cu: goto label_188c6c;
        case 0x188c70u: goto label_188c70;
        case 0x188c74u: goto label_188c74;
        case 0x188c78u: goto label_188c78;
        case 0x188c7cu: goto label_188c7c;
        case 0x188c80u: goto label_188c80;
        case 0x188c84u: goto label_188c84;
        case 0x188c88u: goto label_188c88;
        case 0x188c8cu: goto label_188c8c;
        case 0x188c90u: goto label_188c90;
        case 0x188c94u: goto label_188c94;
        case 0x188c98u: goto label_188c98;
        case 0x188c9cu: goto label_188c9c;
        case 0x188ca0u: goto label_188ca0;
        case 0x188ca4u: goto label_188ca4;
        case 0x188ca8u: goto label_188ca8;
        case 0x188cacu: goto label_188cac;
        case 0x188cb0u: goto label_188cb0;
        case 0x188cb4u: goto label_188cb4;
        case 0x188cb8u: goto label_188cb8;
        case 0x188cbcu: goto label_188cbc;
        case 0x188cc0u: goto label_188cc0;
        case 0x188cc4u: goto label_188cc4;
        case 0x188cc8u: goto label_188cc8;
        case 0x188cccu: goto label_188ccc;
        case 0x188cd0u: goto label_188cd0;
        case 0x188cd4u: goto label_188cd4;
        case 0x188cd8u: goto label_188cd8;
        case 0x188cdcu: goto label_188cdc;
        case 0x188ce0u: goto label_188ce0;
        case 0x188ce4u: goto label_188ce4;
        case 0x188ce8u: goto label_188ce8;
        case 0x188cecu: goto label_188cec;
        case 0x188cf0u: goto label_188cf0;
        case 0x188cf4u: goto label_188cf4;
        case 0x188cf8u: goto label_188cf8;
        case 0x188cfcu: goto label_188cfc;
        case 0x188d00u: goto label_188d00;
        case 0x188d04u: goto label_188d04;
        case 0x188d08u: goto label_188d08;
        case 0x188d0cu: goto label_188d0c;
        case 0x188d10u: goto label_188d10;
        case 0x188d14u: goto label_188d14;
        case 0x188d18u: goto label_188d18;
        case 0x188d1cu: goto label_188d1c;
        case 0x188d20u: goto label_188d20;
        case 0x188d24u: goto label_188d24;
        case 0x188d28u: goto label_188d28;
        case 0x188d2cu: goto label_188d2c;
        case 0x188d30u: goto label_188d30;
        case 0x188d34u: goto label_188d34;
        case 0x188d38u: goto label_188d38;
        case 0x188d3cu: goto label_188d3c;
        case 0x188d40u: goto label_188d40;
        case 0x188d44u: goto label_188d44;
        case 0x188d48u: goto label_188d48;
        case 0x188d4cu: goto label_188d4c;
        case 0x188d50u: goto label_188d50;
        case 0x188d54u: goto label_188d54;
        case 0x188d58u: goto label_188d58;
        case 0x188d5cu: goto label_188d5c;
        case 0x188d60u: goto label_188d60;
        case 0x188d64u: goto label_188d64;
        case 0x188d68u: goto label_188d68;
        case 0x188d6cu: goto label_188d6c;
        case 0x188d70u: goto label_188d70;
        case 0x188d74u: goto label_188d74;
        case 0x188d78u: goto label_188d78;
        case 0x188d7cu: goto label_188d7c;
        case 0x188d80u: goto label_188d80;
        case 0x188d84u: goto label_188d84;
        case 0x188d88u: goto label_188d88;
        case 0x188d8cu: goto label_188d8c;
        case 0x188d90u: goto label_188d90;
        case 0x188d94u: goto label_188d94;
        case 0x188d98u: goto label_188d98;
        case 0x188d9cu: goto label_188d9c;
        case 0x188da0u: goto label_188da0;
        case 0x188da4u: goto label_188da4;
        case 0x188da8u: goto label_188da8;
        case 0x188dacu: goto label_188dac;
        case 0x188db0u: goto label_188db0;
        case 0x188db4u: goto label_188db4;
        case 0x188db8u: goto label_188db8;
        case 0x188dbcu: goto label_188dbc;
        case 0x188dc0u: goto label_188dc0;
        case 0x188dc4u: goto label_188dc4;
        case 0x188dc8u: goto label_188dc8;
        case 0x188dccu: goto label_188dcc;
        case 0x188dd0u: goto label_188dd0;
        case 0x188dd4u: goto label_188dd4;
        case 0x188dd8u: goto label_188dd8;
        case 0x188ddcu: goto label_188ddc;
        case 0x188de0u: goto label_188de0;
        case 0x188de4u: goto label_188de4;
        case 0x188de8u: goto label_188de8;
        case 0x188decu: goto label_188dec;
        case 0x188df0u: goto label_188df0;
        case 0x188df4u: goto label_188df4;
        case 0x188df8u: goto label_188df8;
        case 0x188dfcu: goto label_188dfc;
        case 0x188e00u: goto label_188e00;
        case 0x188e04u: goto label_188e04;
        case 0x188e08u: goto label_188e08;
        case 0x188e0cu: goto label_188e0c;
        case 0x188e10u: goto label_188e10;
        case 0x188e14u: goto label_188e14;
        case 0x188e18u: goto label_188e18;
        case 0x188e1cu: goto label_188e1c;
        case 0x188e20u: goto label_188e20;
        case 0x188e24u: goto label_188e24;
        case 0x188e28u: goto label_188e28;
        case 0x188e2cu: goto label_188e2c;
        case 0x188e30u: goto label_188e30;
        case 0x188e34u: goto label_188e34;
        case 0x188e38u: goto label_188e38;
        case 0x188e3cu: goto label_188e3c;
        case 0x188e40u: goto label_188e40;
        case 0x188e44u: goto label_188e44;
        case 0x188e48u: goto label_188e48;
        case 0x188e4cu: goto label_188e4c;
        case 0x188e50u: goto label_188e50;
        case 0x188e54u: goto label_188e54;
        case 0x188e58u: goto label_188e58;
        case 0x188e5cu: goto label_188e5c;
        case 0x188e60u: goto label_188e60;
        case 0x188e64u: goto label_188e64;
        case 0x188e68u: goto label_188e68;
        case 0x188e6cu: goto label_188e6c;
        case 0x188e70u: goto label_188e70;
        case 0x188e74u: goto label_188e74;
        case 0x188e78u: goto label_188e78;
        case 0x188e7cu: goto label_188e7c;
        case 0x188e80u: goto label_188e80;
        case 0x188e84u: goto label_188e84;
        case 0x188e88u: goto label_188e88;
        case 0x188e8cu: goto label_188e8c;
        case 0x188e90u: goto label_188e90;
        case 0x188e94u: goto label_188e94;
        case 0x188e98u: goto label_188e98;
        case 0x188e9cu: goto label_188e9c;
        case 0x188ea0u: goto label_188ea0;
        case 0x188ea4u: goto label_188ea4;
        case 0x188ea8u: goto label_188ea8;
        case 0x188eacu: goto label_188eac;
        case 0x188eb0u: goto label_188eb0;
        case 0x188eb4u: goto label_188eb4;
        case 0x188eb8u: goto label_188eb8;
        case 0x188ebcu: goto label_188ebc;
        case 0x188ec0u: goto label_188ec0;
        case 0x188ec4u: goto label_188ec4;
        case 0x188ec8u: goto label_188ec8;
        case 0x188eccu: goto label_188ecc;
        case 0x188ed0u: goto label_188ed0;
        case 0x188ed4u: goto label_188ed4;
        case 0x188ed8u: goto label_188ed8;
        case 0x188edcu: goto label_188edc;
        default: break;
    }

    ctx->pc = 0x187c00u;

label_187c00:
    // 0x187c00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x187c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_187c04:
    // 0x187c04: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x187c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
label_187c08:
    // 0x187c08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x187c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_187c0c:
    // 0x187c0c: 0xc05b3b8  jal         func_16CEE0
label_187c10:
    if (ctx->pc == 0x187C10u) {
        ctx->pc = 0x187C14u;
        goto label_187c14;
    }
    ctx->pc = 0x187C0Cu;
    SET_GPR_U32(ctx, 31, 0x187C14u);
    ctx->pc = 0x16CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CEE0u, 0x187C0Cu, 0x187C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187C14u;
label_187c14:
    // 0x187c14: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x187c14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_187c18:
    // 0x187c18: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x187c18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_187c1c:
    // 0x187c1c: 0x9024a2f5  lbu         $a0, -0x5D0B($at)
    ctx->pc = 0x187c1cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_187c20:
    // 0x187c20: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x187c20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_187c24:
    // 0x187c24: 0x28610006  slti        $at, $v1, 0x6
    ctx->pc = 0x187c24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
label_187c28:
    // 0x187c28: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
label_187c2c:
    if (ctx->pc == 0x187C2Cu) {
        ctx->pc = 0x187C30u;
        goto label_187c30;
    }
    ctx->pc = 0x187C28u;
    {
        const bool branch_taken_0x187c28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x187c28) {
            ctx->pc = 0x187C54u;
            goto label_187c54;
        }
    }
    ctx->pc = 0x187C30u;
label_187c30:
    // 0x187c30: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x187c30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_187c34:
    // 0x187c34: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
label_187c38:
    if (ctx->pc == 0x187C38u) {
        ctx->pc = 0x187C3Cu;
        goto label_187c3c;
    }
    ctx->pc = 0x187C34u;
    {
        const bool branch_taken_0x187c34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x187c34) {
            ctx->pc = 0x187C4Cu;
            goto label_187c4c;
        }
    }
    ctx->pc = 0x187C3Cu;
label_187c3c:
    // 0x187c3c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x187c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_187c40:
    // 0x187c40: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x187c40u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_187c44:
    // 0x187c44: 0x10000003  b           . + 4 + (0x3 << 2)
label_187c48:
    if (ctx->pc == 0x187C48u) {
        ctx->pc = 0x187C4Cu;
        goto label_187c4c;
    }
    ctx->pc = 0x187C44u;
    {
        const bool branch_taken_0x187c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187c44) {
            ctx->pc = 0x187C54u;
            goto label_187c54;
        }
    }
    ctx->pc = 0x187C4Cu;
label_187c4c:
    // 0x187c4c: 0x2604ffff  addiu       $a0, $s0, -0x1
    ctx->pc = 0x187c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_187c50:
    // 0x187c50: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x187c50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_187c54:
    // 0x187c54: 0x93848844  lbu         $a0, -0x77BC($gp)
    ctx->pc = 0x187c54u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_187c58:
    // 0x187c58: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x187c58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_187c5c:
    // 0x187c5c: 0x2c81001f  sltiu       $at, $a0, 0x1F
    ctx->pc = 0x187c5cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
label_187c60:
    // 0x187c60: 0x10200499  beqz        $at, . + 4 + (0x499 << 2)
label_187c64:
    if (ctx->pc == 0x187C64u) {
        ctx->pc = 0x187C68u;
        goto label_187c68;
    }
    ctx->pc = 0x187C60u;
    {
        const bool branch_taken_0x187c60 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x187c60) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x187C68u;
label_187c68:
    // 0x187c68: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x187c68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_187c6c:
    // 0x187c6c: 0x246358c0  addiu       $v1, $v1, 0x58C0
    ctx->pc = 0x187c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22720));
label_187c70:
    // 0x187c70: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x187c70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_187c74:
    // 0x187c74: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x187c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_187c78:
    // 0x187c78: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x187c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_187c7c:
    // 0x187c7c: 0x800008  jr          $a0
label_187c80:
    if (ctx->pc == 0x187C80u) {
        ctx->pc = 0x187C84u;
        goto label_187c84;
    }
    ctx->pc = 0x187C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x187C84u: goto label_187c84;
            case 0x187E20u: goto label_187e20;
            case 0x188098u: goto label_188098;
            case 0x18834Cu: goto label_18834c;
            case 0x18866Cu: goto label_18866c;
            case 0x18868Cu: goto label_18868c;
            case 0x188880u: goto label_188880;
            case 0x1889B0u: goto label_1889b0;
            case 0x188BD4u: goto label_188bd4;
            case 0x188C00u: goto label_188c00;
            case 0x188C20u: goto label_188c20;
            case 0x188C40u: goto label_188c40;
            case 0x188C54u: goto label_188c54;
            case 0x188C68u: goto label_188c68;
            case 0x188C7Cu: goto label_188c7c;
            case 0x188CB4u: goto label_188cb4;
            case 0x188CFCu: goto label_188cfc;
            case 0x188DF4u: goto label_188df4;
            case 0x188E08u: goto label_188e08;
            case 0x188E48u: goto label_188e48;
            case 0x188E74u: goto label_188e74;
            case 0x188E90u: goto label_188e90;
            case 0x188EC0u: goto label_188ec0;
            case 0x188EC8u: goto label_188ec8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187C7Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x187C84u;
label_187c84:
    // 0x187c84: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x187c84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_187c88:
    // 0x187c88: 0x2ca10007  sltiu       $at, $a1, 0x7
    ctx->pc = 0x187c88u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_187c8c:
    // 0x187c8c: 0x1020048e  beqz        $at, . + 4 + (0x48E << 2)
label_187c90:
    if (ctx->pc == 0x187C90u) {
        ctx->pc = 0x187C94u;
        goto label_187c94;
    }
    ctx->pc = 0x187C8Cu;
    {
        const bool branch_taken_0x187c8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x187c8c) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x187C94u;
label_187c94:
    // 0x187c94: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x187c94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
label_187c98:
    // 0x187c98: 0x248358a0  addiu       $v1, $a0, 0x58A0
    ctx->pc = 0x187c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 22688));
label_187c9c:
    // 0x187c9c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x187c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_187ca0:
    // 0x187ca0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x187ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_187ca4:
    // 0x187ca4: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x187ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_187ca8:
    // 0x187ca8: 0x800008  jr          $a0
label_187cac:
    if (ctx->pc == 0x187CACu) {
        ctx->pc = 0x187CB0u;
        goto label_187cb0;
    }
    ctx->pc = 0x187CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187CA8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x187CB0u;
label_187cb0:
    // 0x187cb0: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x187cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_187cb4:
    // 0x187cb4: 0xc0623b8  jal         func_188EE0
label_187cb8:
    if (ctx->pc == 0x187CB8u) {
        ctx->pc = 0x187CBCu;
        goto label_187cbc;
    }
    ctx->pc = 0x187CB4u;
    SET_GPR_U32(ctx, 31, 0x187CBCu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187CB4u, 0x187CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187CBCu;
label_187cbc:
    // 0x187cbc: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x187cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_187cc0:
    // 0x187cc0: 0xc0623b8  jal         func_188EE0
label_187cc4:
    if (ctx->pc == 0x187CC4u) {
        ctx->pc = 0x187CC8u;
        goto label_187cc8;
    }
    ctx->pc = 0x187CC0u;
    SET_GPR_U32(ctx, 31, 0x187CC8u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187CC0u, 0x187CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187CC8u;
label_187cc8:
    // 0x187cc8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x187cc8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_187ccc:
    // 0x187ccc: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x187cccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_187cd0:
    // 0x187cd0: 0xc0623b8  jal         func_188EE0
label_187cd4:
    if (ctx->pc == 0x187CD4u) {
        ctx->pc = 0x187CD8u;
        goto label_187cd8;
    }
    ctx->pc = 0x187CD0u;
    SET_GPR_U32(ctx, 31, 0x187CD8u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187CD0u, 0x187CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187CD8u;
label_187cd8:
    // 0x187cd8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x187cd8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_187cdc:
    // 0x187cdc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x187cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_187ce0:
    // 0x187ce0: 0xc0623b8  jal         func_188EE0
label_187ce4:
    if (ctx->pc == 0x187CE4u) {
        ctx->pc = 0x187CE8u;
        goto label_187ce8;
    }
    ctx->pc = 0x187CE0u;
    SET_GPR_U32(ctx, 31, 0x187CE8u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187CE0u, 0x187CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187CE8u;
label_187ce8:
    // 0x187ce8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x187ce8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_187cec:
    // 0x187cec: 0x10000476  b           . + 4 + (0x476 << 2)
label_187cf0:
    if (ctx->pc == 0x187CF0u) {
        ctx->pc = 0x187CF4u;
        goto label_187cf4;
    }
    ctx->pc = 0x187CECu;
    {
        const bool branch_taken_0x187cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187cec) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x187CF4u;
label_187cf4:
    // 0x187cf4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x187cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_187cf8:
    // 0x187cf8: 0xc0623b8  jal         func_188EE0
label_187cfc:
    if (ctx->pc == 0x187CFCu) {
        ctx->pc = 0x187D00u;
        goto label_187d00;
    }
    ctx->pc = 0x187CF8u;
    SET_GPR_U32(ctx, 31, 0x187D00u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187CF8u, 0x187D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187D00u;
label_187d00:
    // 0x187d00: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x187d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_187d04:
    // 0x187d04: 0xc0623b8  jal         func_188EE0
label_187d08:
    if (ctx->pc == 0x187D08u) {
        ctx->pc = 0x187D0Cu;
        goto label_187d0c;
    }
    ctx->pc = 0x187D04u;
    SET_GPR_U32(ctx, 31, 0x187D0Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187D04u, 0x187D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187D0Cu;
label_187d0c:
    // 0x187d0c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x187d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_187d10:
    // 0x187d10: 0xc0623b8  jal         func_188EE0
label_187d14:
    if (ctx->pc == 0x187D14u) {
        ctx->pc = 0x187D18u;
        goto label_187d18;
    }
    ctx->pc = 0x187D10u;
    SET_GPR_U32(ctx, 31, 0x187D18u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187D10u, 0x187D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187D18u;
label_187d18:
    // 0x187d18: 0x1000046b  b           . + 4 + (0x46B << 2)
label_187d1c:
    if (ctx->pc == 0x187D1Cu) {
        ctx->pc = 0x187D20u;
        goto label_187d20;
    }
    ctx->pc = 0x187D18u;
    {
        const bool branch_taken_0x187d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187d18) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x187D20u;
label_187d20:
    // 0x187d20: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x187d20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_187d24:
    // 0x187d24: 0xc0623b8  jal         func_188EE0
label_187d28:
    if (ctx->pc == 0x187D28u) {
        ctx->pc = 0x187D2Cu;
        goto label_187d2c;
    }
    ctx->pc = 0x187D24u;
    SET_GPR_U32(ctx, 31, 0x187D2Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187D24u, 0x187D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187D2Cu;
label_187d2c:
    // 0x187d2c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x187d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_187d30:
    // 0x187d30: 0xc0623b8  jal         func_188EE0
label_187d34:
    if (ctx->pc == 0x187D34u) {
        ctx->pc = 0x187D38u;
        goto label_187d38;
    }
    ctx->pc = 0x187D30u;
    SET_GPR_U32(ctx, 31, 0x187D38u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187D30u, 0x187D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187D38u;
label_187d38:
    // 0x187d38: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x187d38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_187d3c:
    // 0x187d3c: 0xc0623b8  jal         func_188EE0
label_187d40:
    if (ctx->pc == 0x187D40u) {
        ctx->pc = 0x187D44u;
        goto label_187d44;
    }
    ctx->pc = 0x187D3Cu;
    SET_GPR_U32(ctx, 31, 0x187D44u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187D3Cu, 0x187D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187D44u;
label_187d44:
    // 0x187d44: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x187d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_187d48:
    // 0x187d48: 0xc0623b8  jal         func_188EE0
label_187d4c:
    if (ctx->pc == 0x187D4Cu) {
        ctx->pc = 0x187D50u;
        goto label_187d50;
    }
    ctx->pc = 0x187D48u;
    SET_GPR_U32(ctx, 31, 0x187D50u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187D48u, 0x187D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187D50u;
label_187d50:
    // 0x187d50: 0x1000045d  b           . + 4 + (0x45D << 2)
label_187d54:
    if (ctx->pc == 0x187D54u) {
        ctx->pc = 0x187D58u;
        goto label_187d58;
    }
    ctx->pc = 0x187D50u;
    {
        const bool branch_taken_0x187d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187d50) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x187D58u;
label_187d58:
    // 0x187d58: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x187d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_187d5c:
    // 0x187d5c: 0xc0623b8  jal         func_188EE0
label_187d60:
    if (ctx->pc == 0x187D60u) {
        ctx->pc = 0x187D64u;
        goto label_187d64;
    }
    ctx->pc = 0x187D5Cu;
    SET_GPR_U32(ctx, 31, 0x187D64u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187D5Cu, 0x187D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187D64u;
label_187d64:
    // 0x187d64: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x187d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_187d68:
    // 0x187d68: 0xc0623b8  jal         func_188EE0
label_187d6c:
    if (ctx->pc == 0x187D6Cu) {
        ctx->pc = 0x187D70u;
        goto label_187d70;
    }
    ctx->pc = 0x187D68u;
    SET_GPR_U32(ctx, 31, 0x187D70u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187D68u, 0x187D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187D70u;
label_187d70:
    // 0x187d70: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x187d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_187d74:
    // 0x187d74: 0xc0623b8  jal         func_188EE0
label_187d78:
    if (ctx->pc == 0x187D78u) {
        ctx->pc = 0x187D7Cu;
        goto label_187d7c;
    }
    ctx->pc = 0x187D74u;
    SET_GPR_U32(ctx, 31, 0x187D7Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187D74u, 0x187D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187D7Cu;
label_187d7c:
    // 0x187d7c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x187d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_187d80:
    // 0x187d80: 0xc0623b8  jal         func_188EE0
label_187d84:
    if (ctx->pc == 0x187D84u) {
        ctx->pc = 0x187D88u;
        goto label_187d88;
    }
    ctx->pc = 0x187D80u;
    SET_GPR_U32(ctx, 31, 0x187D88u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187D80u, 0x187D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187D88u;
label_187d88:
    // 0x187d88: 0x1000044f  b           . + 4 + (0x44F << 2)
label_187d8c:
    if (ctx->pc == 0x187D8Cu) {
        ctx->pc = 0x187D90u;
        goto label_187d90;
    }
    ctx->pc = 0x187D88u;
    {
        const bool branch_taken_0x187d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187d88) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x187D90u;
label_187d90:
    // 0x187d90: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x187d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_187d94:
    // 0x187d94: 0xc0623b8  jal         func_188EE0
label_187d98:
    if (ctx->pc == 0x187D98u) {
        ctx->pc = 0x187D9Cu;
        goto label_187d9c;
    }
    ctx->pc = 0x187D94u;
    SET_GPR_U32(ctx, 31, 0x187D9Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187D94u, 0x187D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187D9Cu;
label_187d9c:
    // 0x187d9c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x187d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_187da0:
    // 0x187da0: 0xc0623b8  jal         func_188EE0
label_187da4:
    if (ctx->pc == 0x187DA4u) {
        ctx->pc = 0x187DA8u;
        goto label_187da8;
    }
    ctx->pc = 0x187DA0u;
    SET_GPR_U32(ctx, 31, 0x187DA8u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187DA0u, 0x187DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187DA8u;
label_187da8:
    // 0x187da8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x187da8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_187dac:
    // 0x187dac: 0xc0623b8  jal         func_188EE0
label_187db0:
    if (ctx->pc == 0x187DB0u) {
        ctx->pc = 0x187DB4u;
        goto label_187db4;
    }
    ctx->pc = 0x187DACu;
    SET_GPR_U32(ctx, 31, 0x187DB4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187DACu, 0x187DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187DB4u;
label_187db4:
    // 0x187db4: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x187db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_187db8:
    // 0x187db8: 0xc0623b8  jal         func_188EE0
label_187dbc:
    if (ctx->pc == 0x187DBCu) {
        ctx->pc = 0x187DC0u;
        goto label_187dc0;
    }
    ctx->pc = 0x187DB8u;
    SET_GPR_U32(ctx, 31, 0x187DC0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187DB8u, 0x187DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187DC0u;
label_187dc0:
    // 0x187dc0: 0x10000441  b           . + 4 + (0x441 << 2)
label_187dc4:
    if (ctx->pc == 0x187DC4u) {
        ctx->pc = 0x187DC8u;
        goto label_187dc8;
    }
    ctx->pc = 0x187DC0u;
    {
        const bool branch_taken_0x187dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187dc0) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x187DC8u;
label_187dc8:
    // 0x187dc8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x187dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_187dcc:
    // 0x187dcc: 0xc0623b8  jal         func_188EE0
label_187dd0:
    if (ctx->pc == 0x187DD0u) {
        ctx->pc = 0x187DD4u;
        goto label_187dd4;
    }
    ctx->pc = 0x187DCCu;
    SET_GPR_U32(ctx, 31, 0x187DD4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187DCCu, 0x187DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187DD4u;
label_187dd4:
    // 0x187dd4: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x187dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_187dd8:
    // 0x187dd8: 0xc0623b8  jal         func_188EE0
label_187ddc:
    if (ctx->pc == 0x187DDCu) {
        ctx->pc = 0x187DE0u;
        goto label_187de0;
    }
    ctx->pc = 0x187DD8u;
    SET_GPR_U32(ctx, 31, 0x187DE0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187DD8u, 0x187DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187DE0u;
label_187de0:
    // 0x187de0: 0x10000439  b           . + 4 + (0x439 << 2)
label_187de4:
    if (ctx->pc == 0x187DE4u) {
        ctx->pc = 0x187DE8u;
        goto label_187de8;
    }
    ctx->pc = 0x187DE0u;
    {
        const bool branch_taken_0x187de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187de0) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x187DE8u;
label_187de8:
    // 0x187de8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x187de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_187dec:
    // 0x187dec: 0xc0623b8  jal         func_188EE0
label_187df0:
    if (ctx->pc == 0x187DF0u) {
        ctx->pc = 0x187DF4u;
        goto label_187df4;
    }
    ctx->pc = 0x187DECu;
    SET_GPR_U32(ctx, 31, 0x187DF4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187DECu, 0x187DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187DF4u;
label_187df4:
    // 0x187df4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x187df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_187df8:
    // 0x187df8: 0xc0623b8  jal         func_188EE0
label_187dfc:
    if (ctx->pc == 0x187DFCu) {
        ctx->pc = 0x187E00u;
        goto label_187e00;
    }
    ctx->pc = 0x187DF8u;
    SET_GPR_U32(ctx, 31, 0x187E00u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187DF8u, 0x187E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187E00u;
label_187e00:
    // 0x187e00: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x187e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_187e04:
    // 0x187e04: 0xc0623b8  jal         func_188EE0
label_187e08:
    if (ctx->pc == 0x187E08u) {
        ctx->pc = 0x187E0Cu;
        goto label_187e0c;
    }
    ctx->pc = 0x187E04u;
    SET_GPR_U32(ctx, 31, 0x187E0Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187E04u, 0x187E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187E0Cu;
label_187e0c:
    // 0x187e0c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x187e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_187e10:
    // 0x187e10: 0xc0623b8  jal         func_188EE0
label_187e14:
    if (ctx->pc == 0x187E14u) {
        ctx->pc = 0x187E18u;
        goto label_187e18;
    }
    ctx->pc = 0x187E10u;
    SET_GPR_U32(ctx, 31, 0x187E18u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187E10u, 0x187E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187E18u;
label_187e18:
    // 0x187e18: 0x1000042b  b           . + 4 + (0x42B << 2)
label_187e1c:
    if (ctx->pc == 0x187E1Cu) {
        ctx->pc = 0x187E20u;
        goto label_187e20;
    }
    ctx->pc = 0x187E18u;
    {
        const bool branch_taken_0x187e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187e18) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x187E20u;
label_187e20:
    // 0x187e20: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x187e20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_187e24:
    // 0x187e24: 0x2c810007  sltiu       $at, $a0, 0x7
    ctx->pc = 0x187e24u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_187e28:
    // 0x187e28: 0x10200427  beqz        $at, . + 4 + (0x427 << 2)
label_187e2c:
    if (ctx->pc == 0x187E2Cu) {
        ctx->pc = 0x187E30u;
        goto label_187e30;
    }
    ctx->pc = 0x187E28u;
    {
        const bool branch_taken_0x187e28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x187e28) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x187E30u;
label_187e30:
    // 0x187e30: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x187e30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
label_187e34:
    // 0x187e34: 0x24a35880  addiu       $v1, $a1, 0x5880
    ctx->pc = 0x187e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 22656));
label_187e38:
    // 0x187e38: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x187e38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_187e3c:
    // 0x187e3c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x187e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_187e40:
    // 0x187e40: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x187e40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_187e44:
    // 0x187e44: 0x800008  jr          $a0
label_187e48:
    if (ctx->pc == 0x187E48u) {
        ctx->pc = 0x187E4Cu;
        goto label_187e4c;
    }
    ctx->pc = 0x187E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187E44u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x187E4Cu;
label_187e4c:
    // 0x187e4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x187e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_187e50:
    // 0x187e50: 0xc0623b8  jal         func_188EE0
label_187e54:
    if (ctx->pc == 0x187E54u) {
        ctx->pc = 0x187E58u;
        goto label_187e58;
    }
    ctx->pc = 0x187E50u;
    SET_GPR_U32(ctx, 31, 0x187E58u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187E50u, 0x187E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187E58u;
label_187e58:
    // 0x187e58: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x187e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_187e5c:
    // 0x187e5c: 0xc0623b8  jal         func_188EE0
label_187e60:
    if (ctx->pc == 0x187E60u) {
        ctx->pc = 0x187E64u;
        goto label_187e64;
    }
    ctx->pc = 0x187E5Cu;
    SET_GPR_U32(ctx, 31, 0x187E64u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187E5Cu, 0x187E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187E64u;
label_187e64:
    // 0x187e64: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x187e64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_187e68:
    // 0x187e68: 0xc0623b8  jal         func_188EE0
label_187e6c:
    if (ctx->pc == 0x187E6Cu) {
        ctx->pc = 0x187E70u;
        goto label_187e70;
    }
    ctx->pc = 0x187E68u;
    SET_GPR_U32(ctx, 31, 0x187E70u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187E68u, 0x187E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187E70u;
label_187e70:
    // 0x187e70: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x187e70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_187e74:
    // 0x187e74: 0xc0623b8  jal         func_188EE0
label_187e78:
    if (ctx->pc == 0x187E78u) {
        ctx->pc = 0x187E7Cu;
        goto label_187e7c;
    }
    ctx->pc = 0x187E74u;
    SET_GPR_U32(ctx, 31, 0x187E7Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187E74u, 0x187E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187E7Cu;
label_187e7c:
    // 0x187e7c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x187e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_187e80:
    // 0x187e80: 0xc0623b8  jal         func_188EE0
label_187e84:
    if (ctx->pc == 0x187E84u) {
        ctx->pc = 0x187E88u;
        goto label_187e88;
    }
    ctx->pc = 0x187E80u;
    SET_GPR_U32(ctx, 31, 0x187E88u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187E80u, 0x187E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187E88u;
label_187e88:
    // 0x187e88: 0xc0627a4  jal         func_189E90
label_187e8c:
    if (ctx->pc == 0x187E8Cu) {
        ctx->pc = 0x187E90u;
        goto label_187e90;
    }
    ctx->pc = 0x187E88u;
    SET_GPR_U32(ctx, 31, 0x187E90u);
    ctx->pc = 0x189E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189E90u, 0x187E88u, 0x187E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187E90u;
label_187e90:
    // 0x187e90: 0x1000040d  b           . + 4 + (0x40D << 2)
label_187e94:
    if (ctx->pc == 0x187E94u) {
        ctx->pc = 0x187E98u;
        goto label_187e98;
    }
    ctx->pc = 0x187E90u;
    {
        const bool branch_taken_0x187e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187e90) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x187E98u;
label_187e98:
    // 0x187e98: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x187e98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_187e9c:
    // 0x187e9c: 0xc0623b8  jal         func_188EE0
label_187ea0:
    if (ctx->pc == 0x187EA0u) {
        ctx->pc = 0x187EA4u;
        goto label_187ea4;
    }
    ctx->pc = 0x187E9Cu;
    SET_GPR_U32(ctx, 31, 0x187EA4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187E9Cu, 0x187EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187EA4u;
label_187ea4:
    // 0x187ea4: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x187ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_187ea8:
    // 0x187ea8: 0xc0623b8  jal         func_188EE0
label_187eac:
    if (ctx->pc == 0x187EACu) {
        ctx->pc = 0x187EB0u;
        goto label_187eb0;
    }
    ctx->pc = 0x187EA8u;
    SET_GPR_U32(ctx, 31, 0x187EB0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187EA8u, 0x187EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187EB0u;
label_187eb0:
    // 0x187eb0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x187eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_187eb4:
    // 0x187eb4: 0xc0623b8  jal         func_188EE0
label_187eb8:
    if (ctx->pc == 0x187EB8u) {
        ctx->pc = 0x187EBCu;
        goto label_187ebc;
    }
    ctx->pc = 0x187EB4u;
    SET_GPR_U32(ctx, 31, 0x187EBCu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187EB4u, 0x187EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187EBCu;
label_187ebc:
    // 0x187ebc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x187ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_187ec0:
    // 0x187ec0: 0xc0623b8  jal         func_188EE0
label_187ec4:
    if (ctx->pc == 0x187EC4u) {
        ctx->pc = 0x187EC8u;
        goto label_187ec8;
    }
    ctx->pc = 0x187EC0u;
    SET_GPR_U32(ctx, 31, 0x187EC8u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187EC0u, 0x187EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187EC8u;
label_187ec8:
    // 0x187ec8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x187ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_187ecc:
    // 0x187ecc: 0xc0623b8  jal         func_188EE0
label_187ed0:
    if (ctx->pc == 0x187ED0u) {
        ctx->pc = 0x187ED4u;
        goto label_187ed4;
    }
    ctx->pc = 0x187ECCu;
    SET_GPR_U32(ctx, 31, 0x187ED4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187ECCu, 0x187ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187ED4u;
label_187ed4:
    // 0x187ed4: 0xc0627a4  jal         func_189E90
label_187ed8:
    if (ctx->pc == 0x187ED8u) {
        ctx->pc = 0x187EDCu;
        goto label_187edc;
    }
    ctx->pc = 0x187ED4u;
    SET_GPR_U32(ctx, 31, 0x187EDCu);
    ctx->pc = 0x189E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189E90u, 0x187ED4u, 0x187EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187EDCu;
label_187edc:
    // 0x187edc: 0x100003fa  b           . + 4 + (0x3FA << 2)
label_187ee0:
    if (ctx->pc == 0x187EE0u) {
        ctx->pc = 0x187EE4u;
        goto label_187ee4;
    }
    ctx->pc = 0x187EDCu;
    {
        const bool branch_taken_0x187edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187edc) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x187EE4u;
label_187ee4:
    // 0x187ee4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x187ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_187ee8:
    // 0x187ee8: 0xc0623b8  jal         func_188EE0
label_187eec:
    if (ctx->pc == 0x187EECu) {
        ctx->pc = 0x187EF0u;
        goto label_187ef0;
    }
    ctx->pc = 0x187EE8u;
    SET_GPR_U32(ctx, 31, 0x187EF0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187EE8u, 0x187EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187EF0u;
label_187ef0:
    // 0x187ef0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x187ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_187ef4:
    // 0x187ef4: 0xc0623b8  jal         func_188EE0
label_187ef8:
    if (ctx->pc == 0x187EF8u) {
        ctx->pc = 0x187EFCu;
        goto label_187efc;
    }
    ctx->pc = 0x187EF4u;
    SET_GPR_U32(ctx, 31, 0x187EFCu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187EF4u, 0x187EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187EFCu;
label_187efc:
    // 0x187efc: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x187efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_187f00:
    // 0x187f00: 0xc0623b8  jal         func_188EE0
label_187f04:
    if (ctx->pc == 0x187F04u) {
        ctx->pc = 0x187F08u;
        goto label_187f08;
    }
    ctx->pc = 0x187F00u;
    SET_GPR_U32(ctx, 31, 0x187F08u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187F00u, 0x187F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187F08u;
label_187f08:
    // 0x187f08: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x187f08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_187f0c:
    // 0x187f0c: 0xc0623b8  jal         func_188EE0
label_187f10:
    if (ctx->pc == 0x187F10u) {
        ctx->pc = 0x187F14u;
        goto label_187f14;
    }
    ctx->pc = 0x187F0Cu;
    SET_GPR_U32(ctx, 31, 0x187F14u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187F0Cu, 0x187F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187F14u;
label_187f14:
    // 0x187f14: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x187f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_187f18:
    // 0x187f18: 0xc0623b8  jal         func_188EE0
label_187f1c:
    if (ctx->pc == 0x187F1Cu) {
        ctx->pc = 0x187F20u;
        goto label_187f20;
    }
    ctx->pc = 0x187F18u;
    SET_GPR_U32(ctx, 31, 0x187F20u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187F18u, 0x187F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187F20u;
label_187f20:
    // 0x187f20: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x187f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_187f24:
    // 0x187f24: 0xc0623b8  jal         func_188EE0
label_187f28:
    if (ctx->pc == 0x187F28u) {
        ctx->pc = 0x187F2Cu;
        goto label_187f2c;
    }
    ctx->pc = 0x187F24u;
    SET_GPR_U32(ctx, 31, 0x187F2Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187F24u, 0x187F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187F2Cu;
label_187f2c:
    // 0x187f2c: 0x100003e6  b           . + 4 + (0x3E6 << 2)
label_187f30:
    if (ctx->pc == 0x187F30u) {
        ctx->pc = 0x187F34u;
        goto label_187f34;
    }
    ctx->pc = 0x187F2Cu;
    {
        const bool branch_taken_0x187f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187f2c) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x187F34u;
label_187f34:
    // 0x187f34: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x187f34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
label_187f38:
    // 0x187f38: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x187f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_187f3c:
    // 0x187f3c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_187f40:
    if (ctx->pc == 0x187F40u) {
        ctx->pc = 0x187F44u;
        goto label_187f44;
    }
    ctx->pc = 0x187F3Cu;
    {
        const bool branch_taken_0x187f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x187f3c) {
            ctx->pc = 0x187F58u;
            goto label_187f58;
        }
    }
    ctx->pc = 0x187F44u;
label_187f44:
    // 0x187f44: 0x93848944  lbu         $a0, -0x76BC($gp)
    ctx->pc = 0x187f44u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
label_187f48:
    // 0x187f48: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x187f48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_187f4c:
    // 0x187f4c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x187f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_187f50:
    // 0x187f50: 0x14a30015  bne         $a1, $v1, . + 4 + (0x15 << 2)
label_187f54:
    if (ctx->pc == 0x187F54u) {
        ctx->pc = 0x187F58u;
        goto label_187f58;
    }
    ctx->pc = 0x187F50u;
    {
        const bool branch_taken_0x187f50 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x187f50) {
            ctx->pc = 0x187FA8u;
            goto label_187fa8;
        }
    }
    ctx->pc = 0x187F58u;
label_187f58:
    // 0x187f58: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x187f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_187f5c:
    // 0x187f5c: 0xc0623b8  jal         func_188EE0
label_187f60:
    if (ctx->pc == 0x187F60u) {
        ctx->pc = 0x187F64u;
        goto label_187f64;
    }
    ctx->pc = 0x187F5Cu;
    SET_GPR_U32(ctx, 31, 0x187F64u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187F5Cu, 0x187F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187F64u;
label_187f64:
    // 0x187f64: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x187f64u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_187f68:
    // 0x187f68: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x187f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_187f6c:
    // 0x187f6c: 0xc0623b8  jal         func_188EE0
label_187f70:
    if (ctx->pc == 0x187F70u) {
        ctx->pc = 0x187F74u;
        goto label_187f74;
    }
    ctx->pc = 0x187F6Cu;
    SET_GPR_U32(ctx, 31, 0x187F74u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187F6Cu, 0x187F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187F74u;
label_187f74:
    // 0x187f74: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x187f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_187f78:
    // 0x187f78: 0xc0623b8  jal         func_188EE0
label_187f7c:
    if (ctx->pc == 0x187F7Cu) {
        ctx->pc = 0x187F80u;
        goto label_187f80;
    }
    ctx->pc = 0x187F78u;
    SET_GPR_U32(ctx, 31, 0x187F80u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187F78u, 0x187F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187F80u;
label_187f80:
    // 0x187f80: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x187f80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_187f84:
    // 0x187f84: 0xc0623b8  jal         func_188EE0
label_187f88:
    if (ctx->pc == 0x187F88u) {
        ctx->pc = 0x187F8Cu;
        goto label_187f8c;
    }
    ctx->pc = 0x187F84u;
    SET_GPR_U32(ctx, 31, 0x187F8Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187F84u, 0x187F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187F8Cu;
label_187f8c:
    // 0x187f8c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x187f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_187f90:
    // 0x187f90: 0xc0623b8  jal         func_188EE0
label_187f94:
    if (ctx->pc == 0x187F94u) {
        ctx->pc = 0x187F98u;
        goto label_187f98;
    }
    ctx->pc = 0x187F90u;
    SET_GPR_U32(ctx, 31, 0x187F98u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187F90u, 0x187F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187F98u;
label_187f98:
    // 0x187f98: 0xc0627a4  jal         func_189E90
label_187f9c:
    if (ctx->pc == 0x187F9Cu) {
        ctx->pc = 0x187FA0u;
        goto label_187fa0;
    }
    ctx->pc = 0x187F98u;
    SET_GPR_U32(ctx, 31, 0x187FA0u);
    ctx->pc = 0x189E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189E90u, 0x187F98u, 0x187FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187FA0u;
label_187fa0:
    // 0x187fa0: 0x100003c9  b           . + 4 + (0x3C9 << 2)
label_187fa4:
    if (ctx->pc == 0x187FA4u) {
        ctx->pc = 0x187FA8u;
        goto label_187fa8;
    }
    ctx->pc = 0x187FA0u;
    {
        const bool branch_taken_0x187fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187fa0) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x187FA8u;
label_187fa8:
    // 0x187fa8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x187fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_187fac:
    // 0x187fac: 0xc0623b8  jal         func_188EE0
label_187fb0:
    if (ctx->pc == 0x187FB0u) {
        ctx->pc = 0x187FB4u;
        goto label_187fb4;
    }
    ctx->pc = 0x187FACu;
    SET_GPR_U32(ctx, 31, 0x187FB4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187FACu, 0x187FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187FB4u;
label_187fb4:
    // 0x187fb4: 0x100003c4  b           . + 4 + (0x3C4 << 2)
label_187fb8:
    if (ctx->pc == 0x187FB8u) {
        ctx->pc = 0x187FBCu;
        goto label_187fbc;
    }
    ctx->pc = 0x187FB4u;
    {
        const bool branch_taken_0x187fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187fb4) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x187FBCu;
label_187fbc:
    // 0x187fbc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x187fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_187fc0:
    // 0x187fc0: 0xc0623b8  jal         func_188EE0
label_187fc4:
    if (ctx->pc == 0x187FC4u) {
        ctx->pc = 0x187FC8u;
        goto label_187fc8;
    }
    ctx->pc = 0x187FC0u;
    SET_GPR_U32(ctx, 31, 0x187FC8u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187FC0u, 0x187FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187FC8u;
label_187fc8:
    // 0x187fc8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x187fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_187fcc:
    // 0x187fcc: 0xc0623b8  jal         func_188EE0
label_187fd0:
    if (ctx->pc == 0x187FD0u) {
        ctx->pc = 0x187FD4u;
        goto label_187fd4;
    }
    ctx->pc = 0x187FCCu;
    SET_GPR_U32(ctx, 31, 0x187FD4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187FCCu, 0x187FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187FD4u;
label_187fd4:
    // 0x187fd4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x187fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_187fd8:
    // 0x187fd8: 0xc0623b8  jal         func_188EE0
label_187fdc:
    if (ctx->pc == 0x187FDCu) {
        ctx->pc = 0x187FE0u;
        goto label_187fe0;
    }
    ctx->pc = 0x187FD8u;
    SET_GPR_U32(ctx, 31, 0x187FE0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187FD8u, 0x187FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187FE0u;
label_187fe0:
    // 0x187fe0: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x187fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_187fe4:
    // 0x187fe4: 0xc0623b8  jal         func_188EE0
label_187fe8:
    if (ctx->pc == 0x187FE8u) {
        ctx->pc = 0x187FECu;
        goto label_187fec;
    }
    ctx->pc = 0x187FE4u;
    SET_GPR_U32(ctx, 31, 0x187FECu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187FE4u, 0x187FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187FECu;
label_187fec:
    // 0x187fec: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x187fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_187ff0:
    // 0x187ff0: 0xc0623b8  jal         func_188EE0
label_187ff4:
    if (ctx->pc == 0x187FF4u) {
        ctx->pc = 0x187FF8u;
        goto label_187ff8;
    }
    ctx->pc = 0x187FF0u;
    SET_GPR_U32(ctx, 31, 0x187FF8u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187FF0u, 0x187FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187FF8u;
label_187ff8:
    // 0x187ff8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x187ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_187ffc:
    // 0x187ffc: 0xc0623b8  jal         func_188EE0
label_188000:
    if (ctx->pc == 0x188000u) {
        ctx->pc = 0x188004u;
        goto label_188004;
    }
    ctx->pc = 0x187FFCu;
    SET_GPR_U32(ctx, 31, 0x188004u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x187FFCu, 0x188004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188004u;
label_188004:
    // 0x188004: 0x100003b0  b           . + 4 + (0x3B0 << 2)
label_188008:
    if (ctx->pc == 0x188008u) {
        ctx->pc = 0x18800Cu;
        goto label_18800c;
    }
    ctx->pc = 0x188004u;
    {
        const bool branch_taken_0x188004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188004) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x18800Cu;
label_18800c:
    // 0x18800c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18800cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_188010:
    // 0x188010: 0xc0623b8  jal         func_188EE0
label_188014:
    if (ctx->pc == 0x188014u) {
        ctx->pc = 0x188018u;
        goto label_188018;
    }
    ctx->pc = 0x188010u;
    SET_GPR_U32(ctx, 31, 0x188018u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188010u, 0x188018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188018u;
label_188018:
    // 0x188018: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x188018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_18801c:
    // 0x18801c: 0xc0623b8  jal         func_188EE0
label_188020:
    if (ctx->pc == 0x188020u) {
        ctx->pc = 0x188024u;
        goto label_188024;
    }
    ctx->pc = 0x18801Cu;
    SET_GPR_U32(ctx, 31, 0x188024u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x18801Cu, 0x188024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188024u;
label_188024:
    // 0x188024: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x188024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_188028:
    // 0x188028: 0xc0623b8  jal         func_188EE0
label_18802c:
    if (ctx->pc == 0x18802Cu) {
        ctx->pc = 0x188030u;
        goto label_188030;
    }
    ctx->pc = 0x188028u;
    SET_GPR_U32(ctx, 31, 0x188030u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188028u, 0x188030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188030u;
label_188030:
    // 0x188030: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x188030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_188034:
    // 0x188034: 0xc0623b8  jal         func_188EE0
label_188038:
    if (ctx->pc == 0x188038u) {
        ctx->pc = 0x18803Cu;
        goto label_18803c;
    }
    ctx->pc = 0x188034u;
    SET_GPR_U32(ctx, 31, 0x18803Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188034u, 0x18803Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18803Cu;
label_18803c:
    // 0x18803c: 0xc0627a4  jal         func_189E90
label_188040:
    if (ctx->pc == 0x188040u) {
        ctx->pc = 0x188044u;
        goto label_188044;
    }
    ctx->pc = 0x18803Cu;
    SET_GPR_U32(ctx, 31, 0x188044u);
    ctx->pc = 0x189E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189E90u, 0x18803Cu, 0x188044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188044u;
label_188044:
    // 0x188044: 0x100003a0  b           . + 4 + (0x3A0 << 2)
label_188048:
    if (ctx->pc == 0x188048u) {
        ctx->pc = 0x18804Cu;
        goto label_18804c;
    }
    ctx->pc = 0x188044u;
    {
        const bool branch_taken_0x188044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188044) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x18804Cu;
label_18804c:
    // 0x18804c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18804cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_188050:
    // 0x188050: 0xc0623b8  jal         func_188EE0
label_188054:
    if (ctx->pc == 0x188054u) {
        ctx->pc = 0x188058u;
        goto label_188058;
    }
    ctx->pc = 0x188050u;
    SET_GPR_U32(ctx, 31, 0x188058u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188050u, 0x188058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188058u;
label_188058:
    // 0x188058: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x188058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_18805c:
    // 0x18805c: 0xc0623b8  jal         func_188EE0
label_188060:
    if (ctx->pc == 0x188060u) {
        ctx->pc = 0x188064u;
        goto label_188064;
    }
    ctx->pc = 0x18805Cu;
    SET_GPR_U32(ctx, 31, 0x188064u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x18805Cu, 0x188064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188064u;
label_188064:
    // 0x188064: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x188064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_188068:
    // 0x188068: 0xc0623b8  jal         func_188EE0
label_18806c:
    if (ctx->pc == 0x18806Cu) {
        ctx->pc = 0x188070u;
        goto label_188070;
    }
    ctx->pc = 0x188068u;
    SET_GPR_U32(ctx, 31, 0x188070u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188068u, 0x188070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188070u;
label_188070:
    // 0x188070: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x188070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_188074:
    // 0x188074: 0xc0623b8  jal         func_188EE0
label_188078:
    if (ctx->pc == 0x188078u) {
        ctx->pc = 0x18807Cu;
        goto label_18807c;
    }
    ctx->pc = 0x188074u;
    SET_GPR_U32(ctx, 31, 0x18807Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188074u, 0x18807Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18807Cu;
label_18807c:
    // 0x18807c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x18807cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_188080:
    // 0x188080: 0xc0623b8  jal         func_188EE0
label_188084:
    if (ctx->pc == 0x188084u) {
        ctx->pc = 0x188088u;
        goto label_188088;
    }
    ctx->pc = 0x188080u;
    SET_GPR_U32(ctx, 31, 0x188088u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188080u, 0x188088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188088u;
label_188088:
    // 0x188088: 0xc0627a4  jal         func_189E90
label_18808c:
    if (ctx->pc == 0x18808Cu) {
        ctx->pc = 0x188090u;
        goto label_188090;
    }
    ctx->pc = 0x188088u;
    SET_GPR_U32(ctx, 31, 0x188090u);
    ctx->pc = 0x189E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189E90u, 0x188088u, 0x188090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188090u;
label_188090:
    // 0x188090: 0x1000038d  b           . + 4 + (0x38D << 2)
label_188094:
    if (ctx->pc == 0x188094u) {
        ctx->pc = 0x188098u;
        goto label_188098;
    }
    ctx->pc = 0x188090u;
    {
        const bool branch_taken_0x188090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188090) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188098u;
label_188098:
    // 0x188098: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x188098u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18809c:
    // 0x18809c: 0x2c810007  sltiu       $at, $a0, 0x7
    ctx->pc = 0x18809cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_1880a0:
    // 0x1880a0: 0x10200389  beqz        $at, . + 4 + (0x389 << 2)
label_1880a4:
    if (ctx->pc == 0x1880A4u) {
        ctx->pc = 0x1880A8u;
        goto label_1880a8;
    }
    ctx->pc = 0x1880A0u;
    {
        const bool branch_taken_0x1880a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1880a0) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x1880A8u;
label_1880a8:
    // 0x1880a8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1880a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1880ac:
    // 0x1880ac: 0x24655860  addiu       $a1, $v1, 0x5860
    ctx->pc = 0x1880acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 22624));
label_1880b0:
    // 0x1880b0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1880b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1880b4:
    // 0x1880b4: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1880b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1880b8:
    // 0x1880b8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1880b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1880bc:
    // 0x1880bc: 0x600008  jr          $v1
label_1880c0:
    if (ctx->pc == 0x1880C0u) {
        ctx->pc = 0x1880C4u;
        goto label_1880c4;
    }
    ctx->pc = 0x1880BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1880BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1880C4u;
label_1880c4:
    // 0x1880c4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1880c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1880c8:
    // 0x1880c8: 0xc0623b8  jal         func_188EE0
label_1880cc:
    if (ctx->pc == 0x1880CCu) {
        ctx->pc = 0x1880D0u;
        goto label_1880d0;
    }
    ctx->pc = 0x1880C8u;
    SET_GPR_U32(ctx, 31, 0x1880D0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1880C8u, 0x1880D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1880D0u;
label_1880d0:
    // 0x1880d0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1880d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1880d4:
    // 0x1880d4: 0xc0623b8  jal         func_188EE0
label_1880d8:
    if (ctx->pc == 0x1880D8u) {
        ctx->pc = 0x1880DCu;
        goto label_1880dc;
    }
    ctx->pc = 0x1880D4u;
    SET_GPR_U32(ctx, 31, 0x1880DCu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1880D4u, 0x1880DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1880DCu;
label_1880dc:
    // 0x1880dc: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1880dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1880e0:
    // 0x1880e0: 0xc0623b8  jal         func_188EE0
label_1880e4:
    if (ctx->pc == 0x1880E4u) {
        ctx->pc = 0x1880E8u;
        goto label_1880e8;
    }
    ctx->pc = 0x1880E0u;
    SET_GPR_U32(ctx, 31, 0x1880E8u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1880E0u, 0x1880E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1880E8u;
label_1880e8:
    // 0x1880e8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1880e8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1880ec:
    // 0x1880ec: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1880ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1880f0:
    // 0x1880f0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1880f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1880f4:
    // 0x1880f4: 0xc0623b8  jal         func_188EE0
label_1880f8:
    if (ctx->pc == 0x1880F8u) {
        ctx->pc = 0x1880FCu;
        goto label_1880fc;
    }
    ctx->pc = 0x1880F4u;
    SET_GPR_U32(ctx, 31, 0x1880FCu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1880F4u, 0x1880FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1880FCu;
label_1880fc:
    // 0x1880fc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1880fcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188100:
    // 0x188100: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x188100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_188104:
    // 0x188104: 0xc0623b8  jal         func_188EE0
label_188108:
    if (ctx->pc == 0x188108u) {
        ctx->pc = 0x18810Cu;
        goto label_18810c;
    }
    ctx->pc = 0x188104u;
    SET_GPR_U32(ctx, 31, 0x18810Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188104u, 0x18810Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18810Cu;
label_18810c:
    // 0x18810c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18810cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188110:
    // 0x188110: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x188110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_188114:
    // 0x188114: 0xc0623b8  jal         func_188EE0
label_188118:
    if (ctx->pc == 0x188118u) {
        ctx->pc = 0x18811Cu;
        goto label_18811c;
    }
    ctx->pc = 0x188114u;
    SET_GPR_U32(ctx, 31, 0x18811Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188114u, 0x18811Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18811Cu;
label_18811c:
    // 0x18811c: 0x1000036a  b           . + 4 + (0x36A << 2)
label_188120:
    if (ctx->pc == 0x188120u) {
        ctx->pc = 0x188124u;
        goto label_188124;
    }
    ctx->pc = 0x18811Cu;
    {
        const bool branch_taken_0x18811c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18811c) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188124u;
label_188124:
    // 0x188124: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x188124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_188128:
    // 0x188128: 0xc0623b8  jal         func_188EE0
label_18812c:
    if (ctx->pc == 0x18812Cu) {
        ctx->pc = 0x188130u;
        goto label_188130;
    }
    ctx->pc = 0x188128u;
    SET_GPR_U32(ctx, 31, 0x188130u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188128u, 0x188130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188130u;
label_188130:
    // 0x188130: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x188130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_188134:
    // 0x188134: 0xc0623b8  jal         func_188EE0
label_188138:
    if (ctx->pc == 0x188138u) {
        ctx->pc = 0x18813Cu;
        goto label_18813c;
    }
    ctx->pc = 0x188134u;
    SET_GPR_U32(ctx, 31, 0x18813Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188134u, 0x18813Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18813Cu;
label_18813c:
    // 0x18813c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x18813cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_188140:
    // 0x188140: 0xc0623b8  jal         func_188EE0
label_188144:
    if (ctx->pc == 0x188144u) {
        ctx->pc = 0x188148u;
        goto label_188148;
    }
    ctx->pc = 0x188140u;
    SET_GPR_U32(ctx, 31, 0x188148u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188140u, 0x188148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188148u;
label_188148:
    // 0x188148: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x188148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_18814c:
    // 0x18814c: 0xc0623b8  jal         func_188EE0
label_188150:
    if (ctx->pc == 0x188150u) {
        ctx->pc = 0x188154u;
        goto label_188154;
    }
    ctx->pc = 0x18814Cu;
    SET_GPR_U32(ctx, 31, 0x188154u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x18814Cu, 0x188154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188154u;
label_188154:
    // 0x188154: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x188154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_188158:
    // 0x188158: 0xc0623b8  jal         func_188EE0
label_18815c:
    if (ctx->pc == 0x18815Cu) {
        ctx->pc = 0x188160u;
        goto label_188160;
    }
    ctx->pc = 0x188158u;
    SET_GPR_U32(ctx, 31, 0x188160u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188158u, 0x188160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188160u;
label_188160:
    // 0x188160: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x188160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_188164:
    // 0x188164: 0xc0623b8  jal         func_188EE0
label_188168:
    if (ctx->pc == 0x188168u) {
        ctx->pc = 0x18816Cu;
        goto label_18816c;
    }
    ctx->pc = 0x188164u;
    SET_GPR_U32(ctx, 31, 0x18816Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188164u, 0x18816Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18816Cu;
label_18816c:
    // 0x18816c: 0x10000356  b           . + 4 + (0x356 << 2)
label_188170:
    if (ctx->pc == 0x188170u) {
        ctx->pc = 0x188174u;
        goto label_188174;
    }
    ctx->pc = 0x18816Cu;
    {
        const bool branch_taken_0x18816c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18816c) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188174u;
label_188174:
    // 0x188174: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x188174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_188178:
    // 0x188178: 0xc0623b8  jal         func_188EE0
label_18817c:
    if (ctx->pc == 0x18817Cu) {
        ctx->pc = 0x188180u;
        goto label_188180;
    }
    ctx->pc = 0x188178u;
    SET_GPR_U32(ctx, 31, 0x188180u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188178u, 0x188180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188180u;
label_188180:
    // 0x188180: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x188180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_188184:
    // 0x188184: 0xc0623b8  jal         func_188EE0
label_188188:
    if (ctx->pc == 0x188188u) {
        ctx->pc = 0x18818Cu;
        goto label_18818c;
    }
    ctx->pc = 0x188184u;
    SET_GPR_U32(ctx, 31, 0x18818Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188184u, 0x18818Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18818Cu;
label_18818c:
    // 0x18818c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x18818cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_188190:
    // 0x188190: 0xc0623b8  jal         func_188EE0
label_188194:
    if (ctx->pc == 0x188194u) {
        ctx->pc = 0x188198u;
        goto label_188198;
    }
    ctx->pc = 0x188190u;
    SET_GPR_U32(ctx, 31, 0x188198u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188190u, 0x188198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188198u;
label_188198:
    // 0x188198: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x188198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_18819c:
    // 0x18819c: 0xc0623b8  jal         func_188EE0
label_1881a0:
    if (ctx->pc == 0x1881A0u) {
        ctx->pc = 0x1881A4u;
        goto label_1881a4;
    }
    ctx->pc = 0x18819Cu;
    SET_GPR_U32(ctx, 31, 0x1881A4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x18819Cu, 0x1881A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1881A4u;
label_1881a4:
    // 0x1881a4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1881a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1881a8:
    // 0x1881a8: 0xc0623b8  jal         func_188EE0
label_1881ac:
    if (ctx->pc == 0x1881ACu) {
        ctx->pc = 0x1881B0u;
        goto label_1881b0;
    }
    ctx->pc = 0x1881A8u;
    SET_GPR_U32(ctx, 31, 0x1881B0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1881A8u, 0x1881B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1881B0u;
label_1881b0:
    // 0x1881b0: 0xc0627a4  jal         func_189E90
label_1881b4:
    if (ctx->pc == 0x1881B4u) {
        ctx->pc = 0x1881B8u;
        goto label_1881b8;
    }
    ctx->pc = 0x1881B0u;
    SET_GPR_U32(ctx, 31, 0x1881B8u);
    ctx->pc = 0x189E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189E90u, 0x1881B0u, 0x1881B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1881B8u;
label_1881b8:
    // 0x1881b8: 0x10000343  b           . + 4 + (0x343 << 2)
label_1881bc:
    if (ctx->pc == 0x1881BCu) {
        ctx->pc = 0x1881C0u;
        goto label_1881c0;
    }
    ctx->pc = 0x1881B8u;
    {
        const bool branch_taken_0x1881b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1881b8) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x1881C0u;
label_1881c0:
    // 0x1881c0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1881c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1881c4:
    // 0x1881c4: 0xc0623b8  jal         func_188EE0
label_1881c8:
    if (ctx->pc == 0x1881C8u) {
        ctx->pc = 0x1881CCu;
        goto label_1881cc;
    }
    ctx->pc = 0x1881C4u;
    SET_GPR_U32(ctx, 31, 0x1881CCu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1881C4u, 0x1881CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1881CCu;
label_1881cc:
    // 0x1881cc: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1881ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1881d0:
    // 0x1881d0: 0xc0623b8  jal         func_188EE0
label_1881d4:
    if (ctx->pc == 0x1881D4u) {
        ctx->pc = 0x1881D8u;
        goto label_1881d8;
    }
    ctx->pc = 0x1881D0u;
    SET_GPR_U32(ctx, 31, 0x1881D8u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1881D0u, 0x1881D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1881D8u;
label_1881d8:
    // 0x1881d8: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1881d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1881dc:
    // 0x1881dc: 0xc0623b8  jal         func_188EE0
label_1881e0:
    if (ctx->pc == 0x1881E0u) {
        ctx->pc = 0x1881E4u;
        goto label_1881e4;
    }
    ctx->pc = 0x1881DCu;
    SET_GPR_U32(ctx, 31, 0x1881E4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1881DCu, 0x1881E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1881E4u;
label_1881e4:
    // 0x1881e4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1881e4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1881e8:
    // 0x1881e8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1881e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1881ec:
    // 0x1881ec: 0xc0623b8  jal         func_188EE0
label_1881f0:
    if (ctx->pc == 0x1881F0u) {
        ctx->pc = 0x1881F4u;
        goto label_1881f4;
    }
    ctx->pc = 0x1881ECu;
    SET_GPR_U32(ctx, 31, 0x1881F4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1881ECu, 0x1881F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1881F4u;
label_1881f4:
    // 0x1881f4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1881f4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1881f8:
    // 0x1881f8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1881f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1881fc:
    // 0x1881fc: 0xc0623b8  jal         func_188EE0
label_188200:
    if (ctx->pc == 0x188200u) {
        ctx->pc = 0x188204u;
        goto label_188204;
    }
    ctx->pc = 0x1881FCu;
    SET_GPR_U32(ctx, 31, 0x188204u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1881FCu, 0x188204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188204u;
label_188204:
    // 0x188204: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x188204u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188208:
    // 0x188208: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x188208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_18820c:
    // 0x18820c: 0xc0623b8  jal         func_188EE0
label_188210:
    if (ctx->pc == 0x188210u) {
        ctx->pc = 0x188214u;
        goto label_188214;
    }
    ctx->pc = 0x18820Cu;
    SET_GPR_U32(ctx, 31, 0x188214u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x18820Cu, 0x188214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188214u;
label_188214:
    // 0x188214: 0x1000032c  b           . + 4 + (0x32C << 2)
label_188218:
    if (ctx->pc == 0x188218u) {
        ctx->pc = 0x18821Cu;
        goto label_18821c;
    }
    ctx->pc = 0x188214u;
    {
        const bool branch_taken_0x188214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188214) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x18821Cu;
label_18821c:
    // 0x18821c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x18821cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_188220:
    // 0x188220: 0xc0623b8  jal         func_188EE0
label_188224:
    if (ctx->pc == 0x188224u) {
        ctx->pc = 0x188228u;
        goto label_188228;
    }
    ctx->pc = 0x188220u;
    SET_GPR_U32(ctx, 31, 0x188228u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188220u, 0x188228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188228u;
label_188228:
    // 0x188228: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x188228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_18822c:
    // 0x18822c: 0xc0623b8  jal         func_188EE0
label_188230:
    if (ctx->pc == 0x188230u) {
        ctx->pc = 0x188234u;
        goto label_188234;
    }
    ctx->pc = 0x18822Cu;
    SET_GPR_U32(ctx, 31, 0x188234u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x18822Cu, 0x188234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188234u;
label_188234:
    // 0x188234: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x188234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_188238:
    // 0x188238: 0xc0623b8  jal         func_188EE0
label_18823c:
    if (ctx->pc == 0x18823Cu) {
        ctx->pc = 0x188240u;
        goto label_188240;
    }
    ctx->pc = 0x188238u;
    SET_GPR_U32(ctx, 31, 0x188240u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188238u, 0x188240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188240u;
label_188240:
    // 0x188240: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x188240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_188244:
    // 0x188244: 0xc0623b8  jal         func_188EE0
label_188248:
    if (ctx->pc == 0x188248u) {
        ctx->pc = 0x18824Cu;
        goto label_18824c;
    }
    ctx->pc = 0x188244u;
    SET_GPR_U32(ctx, 31, 0x18824Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188244u, 0x18824Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18824Cu;
label_18824c:
    // 0x18824c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x18824cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_188250:
    // 0x188250: 0xc0623b8  jal         func_188EE0
label_188254:
    if (ctx->pc == 0x188254u) {
        ctx->pc = 0x188258u;
        goto label_188258;
    }
    ctx->pc = 0x188250u;
    SET_GPR_U32(ctx, 31, 0x188258u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188250u, 0x188258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188258u;
label_188258:
    // 0x188258: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x188258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_18825c:
    // 0x18825c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18825cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188260:
    // 0x188260: 0xc0623b8  jal         func_188EE0
label_188264:
    if (ctx->pc == 0x188264u) {
        ctx->pc = 0x188268u;
        goto label_188268;
    }
    ctx->pc = 0x188260u;
    SET_GPR_U32(ctx, 31, 0x188268u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188260u, 0x188268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188268u;
label_188268:
    // 0x188268: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x188268u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18826c:
    // 0x18826c: 0x10000316  b           . + 4 + (0x316 << 2)
label_188270:
    if (ctx->pc == 0x188270u) {
        ctx->pc = 0x188274u;
        goto label_188274;
    }
    ctx->pc = 0x18826Cu;
    {
        const bool branch_taken_0x18826c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18826c) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188274u;
label_188274:
    // 0x188274: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x188274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_188278:
    // 0x188278: 0xc0623b8  jal         func_188EE0
label_18827c:
    if (ctx->pc == 0x18827Cu) {
        ctx->pc = 0x188280u;
        goto label_188280;
    }
    ctx->pc = 0x188278u;
    SET_GPR_U32(ctx, 31, 0x188280u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188278u, 0x188280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188280u;
label_188280:
    // 0x188280: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x188280u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188284:
    // 0x188284: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x188284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_188288:
    // 0x188288: 0xc0623b8  jal         func_188EE0
label_18828c:
    if (ctx->pc == 0x18828Cu) {
        ctx->pc = 0x188290u;
        goto label_188290;
    }
    ctx->pc = 0x188288u;
    SET_GPR_U32(ctx, 31, 0x188290u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188288u, 0x188290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188290u;
label_188290:
    // 0x188290: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188290u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188294:
    // 0x188294: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x188294u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_188298:
    // 0x188298: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x188298u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18829c:
    // 0x18829c: 0xc0623b8  jal         func_188EE0
label_1882a0:
    if (ctx->pc == 0x1882A0u) {
        ctx->pc = 0x1882A4u;
        goto label_1882a4;
    }
    ctx->pc = 0x18829Cu;
    SET_GPR_U32(ctx, 31, 0x1882A4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x18829Cu, 0x1882A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1882A4u;
label_1882a4:
    // 0x1882a4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1882a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1882a8:
    // 0x1882a8: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x1882a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1882ac:
    // 0x1882ac: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1882acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1882b0:
    // 0x1882b0: 0xc0623b8  jal         func_188EE0
label_1882b4:
    if (ctx->pc == 0x1882B4u) {
        ctx->pc = 0x1882B8u;
        goto label_1882b8;
    }
    ctx->pc = 0x1882B0u;
    SET_GPR_U32(ctx, 31, 0x1882B8u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1882B0u, 0x1882B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1882B8u;
label_1882b8:
    // 0x1882b8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1882b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1882bc:
    // 0x1882bc: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1882bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1882c0:
    // 0x1882c0: 0xc0623b8  jal         func_188EE0
label_1882c4:
    if (ctx->pc == 0x1882C4u) {
        ctx->pc = 0x1882C8u;
        goto label_1882c8;
    }
    ctx->pc = 0x1882C0u;
    SET_GPR_U32(ctx, 31, 0x1882C8u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1882C0u, 0x1882C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1882C8u;
label_1882c8:
    // 0x1882c8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1882c8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1882cc:
    // 0x1882cc: 0xc0627a4  jal         func_189E90
label_1882d0:
    if (ctx->pc == 0x1882D0u) {
        ctx->pc = 0x1882D4u;
        goto label_1882d4;
    }
    ctx->pc = 0x1882CCu;
    SET_GPR_U32(ctx, 31, 0x1882D4u);
    ctx->pc = 0x189E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189E90u, 0x1882CCu, 0x1882D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1882D4u;
label_1882d4:
    // 0x1882d4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1882d4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1882d8:
    // 0x1882d8: 0x100002fb  b           . + 4 + (0x2FB << 2)
label_1882dc:
    if (ctx->pc == 0x1882DCu) {
        ctx->pc = 0x1882E0u;
        goto label_1882e0;
    }
    ctx->pc = 0x1882D8u;
    {
        const bool branch_taken_0x1882d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1882d8) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x1882E0u;
label_1882e0:
    // 0x1882e0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1882e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1882e4:
    // 0x1882e4: 0xc0623b8  jal         func_188EE0
label_1882e8:
    if (ctx->pc == 0x1882E8u) {
        ctx->pc = 0x1882ECu;
        goto label_1882ec;
    }
    ctx->pc = 0x1882E4u;
    SET_GPR_U32(ctx, 31, 0x1882ECu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1882E4u, 0x1882ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1882ECu;
label_1882ec:
    // 0x1882ec: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1882ecu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1882f0:
    // 0x1882f0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1882f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1882f4:
    // 0x1882f4: 0xc0623b8  jal         func_188EE0
label_1882f8:
    if (ctx->pc == 0x1882F8u) {
        ctx->pc = 0x1882FCu;
        goto label_1882fc;
    }
    ctx->pc = 0x1882F4u;
    SET_GPR_U32(ctx, 31, 0x1882FCu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1882F4u, 0x1882FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1882FCu;
label_1882fc:
    // 0x1882fc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1882fcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188300:
    // 0x188300: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x188300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_188304:
    // 0x188304: 0xc0623b8  jal         func_188EE0
label_188308:
    if (ctx->pc == 0x188308u) {
        ctx->pc = 0x18830Cu;
        goto label_18830c;
    }
    ctx->pc = 0x188304u;
    SET_GPR_U32(ctx, 31, 0x18830Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188304u, 0x18830Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18830Cu;
label_18830c:
    // 0x18830c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18830cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188310:
    // 0x188310: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x188310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_188314:
    // 0x188314: 0xc0623b8  jal         func_188EE0
label_188318:
    if (ctx->pc == 0x188318u) {
        ctx->pc = 0x18831Cu;
        goto label_18831c;
    }
    ctx->pc = 0x188314u;
    SET_GPR_U32(ctx, 31, 0x18831Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188314u, 0x18831Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18831Cu;
label_18831c:
    // 0x18831c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18831cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188320:
    // 0x188320: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x188320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_188324:
    // 0x188324: 0xc0623b8  jal         func_188EE0
label_188328:
    if (ctx->pc == 0x188328u) {
        ctx->pc = 0x18832Cu;
        goto label_18832c;
    }
    ctx->pc = 0x188324u;
    SET_GPR_U32(ctx, 31, 0x18832Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188324u, 0x18832Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18832Cu;
label_18832c:
    // 0x18832c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18832cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188330:
    // 0x188330: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x188330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_188334:
    // 0x188334: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188334u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188338:
    // 0x188338: 0xc0623b8  jal         func_188EE0
label_18833c:
    if (ctx->pc == 0x18833Cu) {
        ctx->pc = 0x188340u;
        goto label_188340;
    }
    ctx->pc = 0x188338u;
    SET_GPR_U32(ctx, 31, 0x188340u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188338u, 0x188340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188340u;
label_188340:
    // 0x188340: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188340u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188344:
    // 0x188344: 0x100002e0  b           . + 4 + (0x2E0 << 2)
label_188348:
    if (ctx->pc == 0x188348u) {
        ctx->pc = 0x18834Cu;
        goto label_18834c;
    }
    ctx->pc = 0x188344u;
    {
        const bool branch_taken_0x188344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188344) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x18834Cu;
label_18834c:
    // 0x18834c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x18834cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_188350:
    // 0x188350: 0x2ca10007  sltiu       $at, $a1, 0x7
    ctx->pc = 0x188350u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_188354:
    // 0x188354: 0x102002dc  beqz        $at, . + 4 + (0x2DC << 2)
label_188358:
    if (ctx->pc == 0x188358u) {
        ctx->pc = 0x18835Cu;
        goto label_18835c;
    }
    ctx->pc = 0x188354u;
    {
        const bool branch_taken_0x188354 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x188354) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x18835Cu;
label_18835c:
    // 0x18835c: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x18835cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
label_188360:
    // 0x188360: 0x24835840  addiu       $v1, $a0, 0x5840
    ctx->pc = 0x188360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 22592));
label_188364:
    // 0x188364: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x188364u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_188368:
    // 0x188368: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x188368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_18836c:
    // 0x18836c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x18836cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_188370:
    // 0x188370: 0x800008  jr          $a0
label_188374:
    if (ctx->pc == 0x188374u) {
        ctx->pc = 0x188378u;
        goto label_188378;
    }
    ctx->pc = 0x188370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188370u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x188378u;
label_188378:
    // 0x188378: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x188378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18837c:
    // 0x18837c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18837cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188380:
    // 0x188380: 0xc0623b8  jal         func_188EE0
label_188384:
    if (ctx->pc == 0x188384u) {
        ctx->pc = 0x188388u;
        goto label_188388;
    }
    ctx->pc = 0x188380u;
    SET_GPR_U32(ctx, 31, 0x188388u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188380u, 0x188388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188388u;
label_188388:
    // 0x188388: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188388u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18838c:
    // 0x18838c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18838cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_188390:
    // 0x188390: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188390u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188394:
    // 0x188394: 0xc0623b8  jal         func_188EE0
label_188398:
    if (ctx->pc == 0x188398u) {
        ctx->pc = 0x18839Cu;
        goto label_18839c;
    }
    ctx->pc = 0x188394u;
    SET_GPR_U32(ctx, 31, 0x18839Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188394u, 0x18839Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18839Cu;
label_18839c:
    // 0x18839c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18839cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1883a0:
    // 0x1883a0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1883a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1883a4:
    // 0x1883a4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1883a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1883a8:
    // 0x1883a8: 0xc0623b8  jal         func_188EE0
label_1883ac:
    if (ctx->pc == 0x1883ACu) {
        ctx->pc = 0x1883B0u;
        goto label_1883b0;
    }
    ctx->pc = 0x1883A8u;
    SET_GPR_U32(ctx, 31, 0x1883B0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1883A8u, 0x1883B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1883B0u;
label_1883b0:
    // 0x1883b0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1883b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1883b4:
    // 0x1883b4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1883b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1883b8:
    // 0x1883b8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1883b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1883bc:
    // 0x1883bc: 0xc0623b8  jal         func_188EE0
label_1883c0:
    if (ctx->pc == 0x1883C0u) {
        ctx->pc = 0x1883C4u;
        goto label_1883c4;
    }
    ctx->pc = 0x1883BCu;
    SET_GPR_U32(ctx, 31, 0x1883C4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1883BCu, 0x1883C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1883C4u;
label_1883c4:
    // 0x1883c4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1883c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1883c8:
    // 0x1883c8: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x1883c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_1883cc:
    // 0x1883cc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1883ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1883d0:
    // 0x1883d0: 0xc0623b8  jal         func_188EE0
label_1883d4:
    if (ctx->pc == 0x1883D4u) {
        ctx->pc = 0x1883D8u;
        goto label_1883d8;
    }
    ctx->pc = 0x1883D0u;
    SET_GPR_U32(ctx, 31, 0x1883D8u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1883D0u, 0x1883D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1883D8u;
label_1883d8:
    // 0x1883d8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1883d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1883dc:
    // 0x1883dc: 0x100002ba  b           . + 4 + (0x2BA << 2)
label_1883e0:
    if (ctx->pc == 0x1883E0u) {
        ctx->pc = 0x1883E4u;
        goto label_1883e4;
    }
    ctx->pc = 0x1883DCu;
    {
        const bool branch_taken_0x1883dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1883dc) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x1883E4u;
label_1883e4:
    // 0x1883e4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1883e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1883e8:
    // 0x1883e8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1883e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1883ec:
    // 0x1883ec: 0xc0623b8  jal         func_188EE0
label_1883f0:
    if (ctx->pc == 0x1883F0u) {
        ctx->pc = 0x1883F4u;
        goto label_1883f4;
    }
    ctx->pc = 0x1883ECu;
    SET_GPR_U32(ctx, 31, 0x1883F4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1883ECu, 0x1883F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1883F4u;
label_1883f4:
    // 0x1883f4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1883f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1883f8:
    // 0x1883f8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1883f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1883fc:
    // 0x1883fc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1883fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188400:
    // 0x188400: 0xc0623b8  jal         func_188EE0
label_188404:
    if (ctx->pc == 0x188404u) {
        ctx->pc = 0x188408u;
        goto label_188408;
    }
    ctx->pc = 0x188400u;
    SET_GPR_U32(ctx, 31, 0x188408u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188400u, 0x188408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188408u;
label_188408:
    // 0x188408: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188408u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18840c:
    // 0x18840c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x18840cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_188410:
    // 0x188410: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188410u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188414:
    // 0x188414: 0xc0623b8  jal         func_188EE0
label_188418:
    if (ctx->pc == 0x188418u) {
        ctx->pc = 0x18841Cu;
        goto label_18841c;
    }
    ctx->pc = 0x188414u;
    SET_GPR_U32(ctx, 31, 0x18841Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188414u, 0x18841Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18841Cu;
label_18841c:
    // 0x18841c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18841cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188420:
    // 0x188420: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x188420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_188424:
    // 0x188424: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188424u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188428:
    // 0x188428: 0xc0623b8  jal         func_188EE0
label_18842c:
    if (ctx->pc == 0x18842Cu) {
        ctx->pc = 0x188430u;
        goto label_188430;
    }
    ctx->pc = 0x188428u;
    SET_GPR_U32(ctx, 31, 0x188430u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188428u, 0x188430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188430u;
label_188430:
    // 0x188430: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188430u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188434:
    // 0x188434: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x188434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_188438:
    // 0x188438: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188438u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18843c:
    // 0x18843c: 0xc0623b8  jal         func_188EE0
label_188440:
    if (ctx->pc == 0x188440u) {
        ctx->pc = 0x188444u;
        goto label_188444;
    }
    ctx->pc = 0x18843Cu;
    SET_GPR_U32(ctx, 31, 0x188444u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x18843Cu, 0x188444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188444u;
label_188444:
    // 0x188444: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188444u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188448:
    // 0x188448: 0x1000029f  b           . + 4 + (0x29F << 2)
label_18844c:
    if (ctx->pc == 0x18844Cu) {
        ctx->pc = 0x188450u;
        goto label_188450;
    }
    ctx->pc = 0x188448u;
    {
        const bool branch_taken_0x188448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188448) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188450u;
label_188450:
    // 0x188450: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x188450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_188454:
    // 0x188454: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188454u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188458:
    // 0x188458: 0xc0623b8  jal         func_188EE0
label_18845c:
    if (ctx->pc == 0x18845Cu) {
        ctx->pc = 0x188460u;
        goto label_188460;
    }
    ctx->pc = 0x188458u;
    SET_GPR_U32(ctx, 31, 0x188460u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188458u, 0x188460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188460u;
label_188460:
    // 0x188460: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188460u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188464:
    // 0x188464: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x188464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_188468:
    // 0x188468: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188468u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18846c:
    // 0x18846c: 0xc0623b8  jal         func_188EE0
label_188470:
    if (ctx->pc == 0x188470u) {
        ctx->pc = 0x188474u;
        goto label_188474;
    }
    ctx->pc = 0x18846Cu;
    SET_GPR_U32(ctx, 31, 0x188474u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x18846Cu, 0x188474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188474u;
label_188474:
    // 0x188474: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188474u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188478:
    // 0x188478: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x188478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_18847c:
    // 0x18847c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18847cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188480:
    // 0x188480: 0xc0623b8  jal         func_188EE0
label_188484:
    if (ctx->pc == 0x188484u) {
        ctx->pc = 0x188488u;
        goto label_188488;
    }
    ctx->pc = 0x188480u;
    SET_GPR_U32(ctx, 31, 0x188488u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188480u, 0x188488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188488u;
label_188488:
    // 0x188488: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188488u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18848c:
    // 0x18848c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x18848cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_188490:
    // 0x188490: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188490u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188494:
    // 0x188494: 0xc0623b8  jal         func_188EE0
label_188498:
    if (ctx->pc == 0x188498u) {
        ctx->pc = 0x18849Cu;
        goto label_18849c;
    }
    ctx->pc = 0x188494u;
    SET_GPR_U32(ctx, 31, 0x18849Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188494u, 0x18849Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18849Cu;
label_18849c:
    // 0x18849c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18849cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1884a0:
    // 0x1884a0: 0xc0627a4  jal         func_189E90
label_1884a4:
    if (ctx->pc == 0x1884A4u) {
        ctx->pc = 0x1884A8u;
        goto label_1884a8;
    }
    ctx->pc = 0x1884A0u;
    SET_GPR_U32(ctx, 31, 0x1884A8u);
    ctx->pc = 0x189E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189E90u, 0x1884A0u, 0x1884A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1884A8u;
label_1884a8:
    // 0x1884a8: 0x10000287  b           . + 4 + (0x287 << 2)
label_1884ac:
    if (ctx->pc == 0x1884ACu) {
        ctx->pc = 0x1884B0u;
        goto label_1884b0;
    }
    ctx->pc = 0x1884A8u;
    {
        const bool branch_taken_0x1884a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1884a8) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x1884B0u;
label_1884b0:
    // 0x1884b0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1884b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1884b4:
    // 0x1884b4: 0xc0623b8  jal         func_188EE0
label_1884b8:
    if (ctx->pc == 0x1884B8u) {
        ctx->pc = 0x1884BCu;
        goto label_1884bc;
    }
    ctx->pc = 0x1884B4u;
    SET_GPR_U32(ctx, 31, 0x1884BCu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1884B4u, 0x1884BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1884BCu;
label_1884bc:
    // 0x1884bc: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1884bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1884c0:
    // 0x1884c0: 0xc0623b8  jal         func_188EE0
label_1884c4:
    if (ctx->pc == 0x1884C4u) {
        ctx->pc = 0x1884C8u;
        goto label_1884c8;
    }
    ctx->pc = 0x1884C0u;
    SET_GPR_U32(ctx, 31, 0x1884C8u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1884C0u, 0x1884C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1884C8u;
label_1884c8:
    // 0x1884c8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1884c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1884cc:
    // 0x1884cc: 0xc0623b8  jal         func_188EE0
label_1884d0:
    if (ctx->pc == 0x1884D0u) {
        ctx->pc = 0x1884D4u;
        goto label_1884d4;
    }
    ctx->pc = 0x1884CCu;
    SET_GPR_U32(ctx, 31, 0x1884D4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1884CCu, 0x1884D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1884D4u;
label_1884d4:
    // 0x1884d4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1884d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1884d8:
    // 0x1884d8: 0xc0623b8  jal         func_188EE0
label_1884dc:
    if (ctx->pc == 0x1884DCu) {
        ctx->pc = 0x1884E0u;
        goto label_1884e0;
    }
    ctx->pc = 0x1884D8u;
    SET_GPR_U32(ctx, 31, 0x1884E0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1884D8u, 0x1884E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1884E0u;
label_1884e0:
    // 0x1884e0: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1884e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1884e4:
    // 0x1884e4: 0xc0623b8  jal         func_188EE0
label_1884e8:
    if (ctx->pc == 0x1884E8u) {
        ctx->pc = 0x1884ECu;
        goto label_1884ec;
    }
    ctx->pc = 0x1884E4u;
    SET_GPR_U32(ctx, 31, 0x1884ECu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1884E4u, 0x1884ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1884ECu;
label_1884ec:
    // 0x1884ec: 0x10000276  b           . + 4 + (0x276 << 2)
label_1884f0:
    if (ctx->pc == 0x1884F0u) {
        ctx->pc = 0x1884F4u;
        goto label_1884f4;
    }
    ctx->pc = 0x1884ECu;
    {
        const bool branch_taken_0x1884ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1884ec) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x1884F4u;
label_1884f4:
    // 0x1884f4: 0x93848944  lbu         $a0, -0x76BC($gp)
    ctx->pc = 0x1884f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
label_1884f8:
    // 0x1884f8: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1884f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1884fc:
    // 0x1884fc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_188500:
    if (ctx->pc == 0x188500u) {
        ctx->pc = 0x188504u;
        goto label_188504;
    }
    ctx->pc = 0x1884FCu;
    {
        const bool branch_taken_0x1884fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1884fc) {
            ctx->pc = 0x188518u;
            goto label_188518;
        }
    }
    ctx->pc = 0x188504u;
label_188504:
    // 0x188504: 0x93848944  lbu         $a0, -0x76BC($gp)
    ctx->pc = 0x188504u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
label_188508:
    // 0x188508: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x188508u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_18850c:
    // 0x18850c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x18850cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_188510:
    // 0x188510: 0x14a3001a  bne         $a1, $v1, . + 4 + (0x1A << 2)
label_188514:
    if (ctx->pc == 0x188514u) {
        ctx->pc = 0x188518u;
        goto label_188518;
    }
    ctx->pc = 0x188510u;
    {
        const bool branch_taken_0x188510 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x188510) {
            ctx->pc = 0x18857Cu;
            goto label_18857c;
        }
    }
    ctx->pc = 0x188518u;
label_188518:
    // 0x188518: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x188518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18851c:
    // 0x18851c: 0xc0623b8  jal         func_188EE0
label_188520:
    if (ctx->pc == 0x188520u) {
        ctx->pc = 0x188524u;
        goto label_188524;
    }
    ctx->pc = 0x18851Cu;
    SET_GPR_U32(ctx, 31, 0x188524u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x18851Cu, 0x188524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188524u;
label_188524:
    // 0x188524: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188524u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188528:
    // 0x188528: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x188528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_18852c:
    // 0x18852c: 0xc0623b8  jal         func_188EE0
label_188530:
    if (ctx->pc == 0x188530u) {
        ctx->pc = 0x188534u;
        goto label_188534;
    }
    ctx->pc = 0x18852Cu;
    SET_GPR_U32(ctx, 31, 0x188534u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x18852Cu, 0x188534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188534u;
label_188534:
    // 0x188534: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188534u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188538:
    // 0x188538: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x188538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_18853c:
    // 0x18853c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18853cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188540:
    // 0x188540: 0xc0623b8  jal         func_188EE0
label_188544:
    if (ctx->pc == 0x188544u) {
        ctx->pc = 0x188548u;
        goto label_188548;
    }
    ctx->pc = 0x188540u;
    SET_GPR_U32(ctx, 31, 0x188548u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188540u, 0x188548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188548u;
label_188548:
    // 0x188548: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188548u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18854c:
    // 0x18854c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18854cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_188550:
    // 0x188550: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188550u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188554:
    // 0x188554: 0xc0623b8  jal         func_188EE0
label_188558:
    if (ctx->pc == 0x188558u) {
        ctx->pc = 0x18855Cu;
        goto label_18855c;
    }
    ctx->pc = 0x188554u;
    SET_GPR_U32(ctx, 31, 0x18855Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188554u, 0x18855Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18855Cu;
label_18855c:
    // 0x18855c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18855cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188560:
    // 0x188560: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x188560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_188564:
    // 0x188564: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188564u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188568:
    // 0x188568: 0xc0623b8  jal         func_188EE0
label_18856c:
    if (ctx->pc == 0x18856Cu) {
        ctx->pc = 0x188570u;
        goto label_188570;
    }
    ctx->pc = 0x188568u;
    SET_GPR_U32(ctx, 31, 0x188570u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188568u, 0x188570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188570u;
label_188570:
    // 0x188570: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188570u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188574:
    // 0x188574: 0x10000254  b           . + 4 + (0x254 << 2)
label_188578:
    if (ctx->pc == 0x188578u) {
        ctx->pc = 0x18857Cu;
        goto label_18857c;
    }
    ctx->pc = 0x188574u;
    {
        const bool branch_taken_0x188574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188574) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x18857Cu;
label_18857c:
    // 0x18857c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x18857cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_188580:
    // 0x188580: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188580u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188584:
    // 0x188584: 0xc0623b8  jal         func_188EE0
label_188588:
    if (ctx->pc == 0x188588u) {
        ctx->pc = 0x18858Cu;
        goto label_18858c;
    }
    ctx->pc = 0x188584u;
    SET_GPR_U32(ctx, 31, 0x18858Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188584u, 0x18858Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18858Cu;
label_18858c:
    // 0x18858c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18858cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188590:
    // 0x188590: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x188590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_188594:
    // 0x188594: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188594u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188598:
    // 0x188598: 0xc0623b8  jal         func_188EE0
label_18859c:
    if (ctx->pc == 0x18859Cu) {
        ctx->pc = 0x1885A0u;
        goto label_1885a0;
    }
    ctx->pc = 0x188598u;
    SET_GPR_U32(ctx, 31, 0x1885A0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188598u, 0x1885A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1885A0u;
label_1885a0:
    // 0x1885a0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1885a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1885a4:
    // 0x1885a4: 0xc0623b8  jal         func_188EE0
label_1885a8:
    if (ctx->pc == 0x1885A8u) {
        ctx->pc = 0x1885ACu;
        goto label_1885ac;
    }
    ctx->pc = 0x1885A4u;
    SET_GPR_U32(ctx, 31, 0x1885ACu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1885A4u, 0x1885ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1885ACu;
label_1885ac:
    // 0x1885ac: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1885acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1885b0:
    // 0x1885b0: 0xc0623b8  jal         func_188EE0
label_1885b4:
    if (ctx->pc == 0x1885B4u) {
        ctx->pc = 0x1885B8u;
        goto label_1885b8;
    }
    ctx->pc = 0x1885B0u;
    SET_GPR_U32(ctx, 31, 0x1885B8u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1885B0u, 0x1885B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1885B8u;
label_1885b8:
    // 0x1885b8: 0x10000243  b           . + 4 + (0x243 << 2)
label_1885bc:
    if (ctx->pc == 0x1885BCu) {
        ctx->pc = 0x1885C0u;
        goto label_1885c0;
    }
    ctx->pc = 0x1885B8u;
    {
        const bool branch_taken_0x1885b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1885b8) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x1885C0u;
label_1885c0:
    // 0x1885c0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1885c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1885c4:
    // 0x1885c4: 0xc0623b8  jal         func_188EE0
label_1885c8:
    if (ctx->pc == 0x1885C8u) {
        ctx->pc = 0x1885CCu;
        goto label_1885cc;
    }
    ctx->pc = 0x1885C4u;
    SET_GPR_U32(ctx, 31, 0x1885CCu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1885C4u, 0x1885CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1885CCu;
label_1885cc:
    // 0x1885cc: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1885ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1885d0:
    // 0x1885d0: 0xc0623b8  jal         func_188EE0
label_1885d4:
    if (ctx->pc == 0x1885D4u) {
        ctx->pc = 0x1885D8u;
        goto label_1885d8;
    }
    ctx->pc = 0x1885D0u;
    SET_GPR_U32(ctx, 31, 0x1885D8u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1885D0u, 0x1885D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1885D8u;
label_1885d8:
    // 0x1885d8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1885d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1885dc:
    // 0x1885dc: 0xc0623b8  jal         func_188EE0
label_1885e0:
    if (ctx->pc == 0x1885E0u) {
        ctx->pc = 0x1885E4u;
        goto label_1885e4;
    }
    ctx->pc = 0x1885DCu;
    SET_GPR_U32(ctx, 31, 0x1885E4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1885DCu, 0x1885E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1885E4u;
label_1885e4:
    // 0x1885e4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1885e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1885e8:
    // 0x1885e8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1885e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1885ec:
    // 0x1885ec: 0xc0623b8  jal         func_188EE0
label_1885f0:
    if (ctx->pc == 0x1885F0u) {
        ctx->pc = 0x1885F4u;
        goto label_1885f4;
    }
    ctx->pc = 0x1885ECu;
    SET_GPR_U32(ctx, 31, 0x1885F4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1885ECu, 0x1885F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1885F4u;
label_1885f4:
    // 0x1885f4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1885f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1885f8:
    // 0x1885f8: 0x10000233  b           . + 4 + (0x233 << 2)
label_1885fc:
    if (ctx->pc == 0x1885FCu) {
        ctx->pc = 0x188600u;
        goto label_188600;
    }
    ctx->pc = 0x1885F8u;
    {
        const bool branch_taken_0x1885f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1885f8) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188600u;
label_188600:
    // 0x188600: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x188600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_188604:
    // 0x188604: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188604u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188608:
    // 0x188608: 0xc0623b8  jal         func_188EE0
label_18860c:
    if (ctx->pc == 0x18860Cu) {
        ctx->pc = 0x188610u;
        goto label_188610;
    }
    ctx->pc = 0x188608u;
    SET_GPR_U32(ctx, 31, 0x188610u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188608u, 0x188610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188610u;
label_188610:
    // 0x188610: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188610u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188614:
    // 0x188614: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x188614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_188618:
    // 0x188618: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188618u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18861c:
    // 0x18861c: 0xc0623b8  jal         func_188EE0
label_188620:
    if (ctx->pc == 0x188620u) {
        ctx->pc = 0x188624u;
        goto label_188624;
    }
    ctx->pc = 0x18861Cu;
    SET_GPR_U32(ctx, 31, 0x188624u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x18861Cu, 0x188624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188624u;
label_188624:
    // 0x188624: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188624u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188628:
    // 0x188628: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x188628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_18862c:
    // 0x18862c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18862cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188630:
    // 0x188630: 0xc0623b8  jal         func_188EE0
label_188634:
    if (ctx->pc == 0x188634u) {
        ctx->pc = 0x188638u;
        goto label_188638;
    }
    ctx->pc = 0x188630u;
    SET_GPR_U32(ctx, 31, 0x188638u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188630u, 0x188638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188638u;
label_188638:
    // 0x188638: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188638u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18863c:
    // 0x18863c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x18863cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_188640:
    // 0x188640: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188640u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188644:
    // 0x188644: 0xc0623b8  jal         func_188EE0
label_188648:
    if (ctx->pc == 0x188648u) {
        ctx->pc = 0x18864Cu;
        goto label_18864c;
    }
    ctx->pc = 0x188644u;
    SET_GPR_U32(ctx, 31, 0x18864Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188644u, 0x18864Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18864Cu;
label_18864c:
    // 0x18864c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18864cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188650:
    // 0x188650: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x188650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_188654:
    // 0x188654: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188654u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188658:
    // 0x188658: 0xc0623b8  jal         func_188EE0
label_18865c:
    if (ctx->pc == 0x18865Cu) {
        ctx->pc = 0x188660u;
        goto label_188660;
    }
    ctx->pc = 0x188658u;
    SET_GPR_U32(ctx, 31, 0x188660u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188658u, 0x188660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188660u;
label_188660:
    // 0x188660: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188660u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188664:
    // 0x188664: 0x10000218  b           . + 4 + (0x218 << 2)
label_188668:
    if (ctx->pc == 0x188668u) {
        ctx->pc = 0x18866Cu;
        goto label_18866c;
    }
    ctx->pc = 0x188664u;
    {
        const bool branch_taken_0x188664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188664) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x18866Cu;
label_18866c:
    // 0x18866c: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x18866cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_188670:
    // 0x188670: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188670u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188674:
    // 0x188674: 0xc0623b8  jal         func_188EE0
label_188678:
    if (ctx->pc == 0x188678u) {
        ctx->pc = 0x18867Cu;
        goto label_18867c;
    }
    ctx->pc = 0x188674u;
    SET_GPR_U32(ctx, 31, 0x18867Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188674u, 0x18867Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18867Cu;
label_18867c:
    // 0x18867c: 0xc0627a4  jal         func_189E90
label_188680:
    if (ctx->pc == 0x188680u) {
        ctx->pc = 0x188684u;
        goto label_188684;
    }
    ctx->pc = 0x18867Cu;
    SET_GPR_U32(ctx, 31, 0x188684u);
    ctx->pc = 0x189E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189E90u, 0x18867Cu, 0x188684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188684u;
label_188684:
    // 0x188684: 0x10000210  b           . + 4 + (0x210 << 2)
label_188688:
    if (ctx->pc == 0x188688u) {
        ctx->pc = 0x18868Cu;
        goto label_18868c;
    }
    ctx->pc = 0x188684u;
    {
        const bool branch_taken_0x188684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188684) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x18868Cu;
label_18868c:
    // 0x18868c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x18868cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_188690:
    // 0x188690: 0x2c810007  sltiu       $at, $a0, 0x7
    ctx->pc = 0x188690u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_188694:
    // 0x188694: 0x1020020c  beqz        $at, . + 4 + (0x20C << 2)
label_188698:
    if (ctx->pc == 0x188698u) {
        ctx->pc = 0x18869Cu;
        goto label_18869c;
    }
    ctx->pc = 0x188694u;
    {
        const bool branch_taken_0x188694 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x188694) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x18869Cu;
label_18869c:
    // 0x18869c: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x18869cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
label_1886a0:
    // 0x1886a0: 0x24a35820  addiu       $v1, $a1, 0x5820
    ctx->pc = 0x1886a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 22560));
label_1886a4:
    // 0x1886a4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1886a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1886a8:
    // 0x1886a8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1886a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1886ac:
    // 0x1886ac: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1886acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1886b0:
    // 0x1886b0: 0x800008  jr          $a0
label_1886b4:
    if (ctx->pc == 0x1886B4u) {
        ctx->pc = 0x1886B8u;
        goto label_1886b8;
    }
    ctx->pc = 0x1886B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1886B0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1886B8u;
label_1886b8:
    // 0x1886b8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1886b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1886bc:
    // 0x1886bc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1886bcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1886c0:
    // 0x1886c0: 0xc0623b8  jal         func_188EE0
label_1886c4:
    if (ctx->pc == 0x1886C4u) {
        ctx->pc = 0x1886C8u;
        goto label_1886c8;
    }
    ctx->pc = 0x1886C0u;
    SET_GPR_U32(ctx, 31, 0x1886C8u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1886C0u, 0x1886C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1886C8u;
label_1886c8:
    // 0x1886c8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1886c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1886cc:
    // 0x1886cc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1886ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1886d0:
    // 0x1886d0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1886d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1886d4:
    // 0x1886d4: 0xc0623b8  jal         func_188EE0
label_1886d8:
    if (ctx->pc == 0x1886D8u) {
        ctx->pc = 0x1886DCu;
        goto label_1886dc;
    }
    ctx->pc = 0x1886D4u;
    SET_GPR_U32(ctx, 31, 0x1886DCu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1886D4u, 0x1886DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1886DCu;
label_1886dc:
    // 0x1886dc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1886dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1886e0:
    // 0x1886e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1886e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1886e4:
    // 0x1886e4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1886e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1886e8:
    // 0x1886e8: 0xc0623b8  jal         func_188EE0
label_1886ec:
    if (ctx->pc == 0x1886ECu) {
        ctx->pc = 0x1886F0u;
        goto label_1886f0;
    }
    ctx->pc = 0x1886E8u;
    SET_GPR_U32(ctx, 31, 0x1886F0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1886E8u, 0x1886F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1886F0u;
label_1886f0:
    // 0x1886f0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1886f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1886f4:
    // 0x1886f4: 0x100001f4  b           . + 4 + (0x1F4 << 2)
label_1886f8:
    if (ctx->pc == 0x1886F8u) {
        ctx->pc = 0x1886FCu;
        goto label_1886fc;
    }
    ctx->pc = 0x1886F4u;
    {
        const bool branch_taken_0x1886f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1886f4) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x1886FCu;
label_1886fc:
    // 0x1886fc: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1886fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_188700:
    // 0x188700: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188700u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188704:
    // 0x188704: 0xc0623b8  jal         func_188EE0
label_188708:
    if (ctx->pc == 0x188708u) {
        ctx->pc = 0x18870Cu;
        goto label_18870c;
    }
    ctx->pc = 0x188704u;
    SET_GPR_U32(ctx, 31, 0x18870Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188704u, 0x18870Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18870Cu;
label_18870c:
    // 0x18870c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x18870cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_188710:
    // 0x188710: 0xc0623b8  jal         func_188EE0
label_188714:
    if (ctx->pc == 0x188714u) {
        ctx->pc = 0x188718u;
        goto label_188718;
    }
    ctx->pc = 0x188710u;
    SET_GPR_U32(ctx, 31, 0x188718u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188710u, 0x188718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188718u;
label_188718:
    // 0x188718: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x188718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18871c:
    // 0x18871c: 0xc0623b8  jal         func_188EE0
label_188720:
    if (ctx->pc == 0x188720u) {
        ctx->pc = 0x188724u;
        goto label_188724;
    }
    ctx->pc = 0x18871Cu;
    SET_GPR_U32(ctx, 31, 0x188724u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x18871Cu, 0x188724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188724u;
label_188724:
    // 0x188724: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x188724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_188728:
    // 0x188728: 0xc0623b8  jal         func_188EE0
label_18872c:
    if (ctx->pc == 0x18872Cu) {
        ctx->pc = 0x188730u;
        goto label_188730;
    }
    ctx->pc = 0x188728u;
    SET_GPR_U32(ctx, 31, 0x188730u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188728u, 0x188730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188730u;
label_188730:
    // 0x188730: 0x100001e5  b           . + 4 + (0x1E5 << 2)
label_188734:
    if (ctx->pc == 0x188734u) {
        ctx->pc = 0x188738u;
        goto label_188738;
    }
    ctx->pc = 0x188730u;
    {
        const bool branch_taken_0x188730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188730) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188738u;
label_188738:
    // 0x188738: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x188738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_18873c:
    // 0x18873c: 0xc0623b8  jal         func_188EE0
label_188740:
    if (ctx->pc == 0x188740u) {
        ctx->pc = 0x188744u;
        goto label_188744;
    }
    ctx->pc = 0x18873Cu;
    SET_GPR_U32(ctx, 31, 0x188744u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x18873Cu, 0x188744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188744u;
label_188744:
    // 0x188744: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x188744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_188748:
    // 0x188748: 0xc0623b8  jal         func_188EE0
label_18874c:
    if (ctx->pc == 0x18874Cu) {
        ctx->pc = 0x188750u;
        goto label_188750;
    }
    ctx->pc = 0x188748u;
    SET_GPR_U32(ctx, 31, 0x188750u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188748u, 0x188750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188750u;
label_188750:
    // 0x188750: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x188750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_188754:
    // 0x188754: 0xc0623b8  jal         func_188EE0
label_188758:
    if (ctx->pc == 0x188758u) {
        ctx->pc = 0x18875Cu;
        goto label_18875c;
    }
    ctx->pc = 0x188754u;
    SET_GPR_U32(ctx, 31, 0x18875Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188754u, 0x18875Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18875Cu;
label_18875c:
    // 0x18875c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x18875cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_188760:
    // 0x188760: 0xc0623b8  jal         func_188EE0
label_188764:
    if (ctx->pc == 0x188764u) {
        ctx->pc = 0x188768u;
        goto label_188768;
    }
    ctx->pc = 0x188760u;
    SET_GPR_U32(ctx, 31, 0x188768u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188760u, 0x188768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188768u;
label_188768:
    // 0x188768: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x188768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18876c:
    // 0x18876c: 0xc0623b8  jal         func_188EE0
label_188770:
    if (ctx->pc == 0x188770u) {
        ctx->pc = 0x188774u;
        goto label_188774;
    }
    ctx->pc = 0x18876Cu;
    SET_GPR_U32(ctx, 31, 0x188774u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x18876Cu, 0x188774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188774u;
label_188774:
    // 0x188774: 0x100001d4  b           . + 4 + (0x1D4 << 2)
label_188778:
    if (ctx->pc == 0x188778u) {
        ctx->pc = 0x18877Cu;
        goto label_18877c;
    }
    ctx->pc = 0x188774u;
    {
        const bool branch_taken_0x188774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188774) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x18877Cu;
label_18877c:
    // 0x18877c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x18877cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_188780:
    // 0x188780: 0xc0623b8  jal         func_188EE0
label_188784:
    if (ctx->pc == 0x188784u) {
        ctx->pc = 0x188788u;
        goto label_188788;
    }
    ctx->pc = 0x188780u;
    SET_GPR_U32(ctx, 31, 0x188788u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188780u, 0x188788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188788u;
label_188788:
    // 0x188788: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x188788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_18878c:
    // 0x18878c: 0xc0623b8  jal         func_188EE0
label_188790:
    if (ctx->pc == 0x188790u) {
        ctx->pc = 0x188794u;
        goto label_188794;
    }
    ctx->pc = 0x18878Cu;
    SET_GPR_U32(ctx, 31, 0x188794u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x18878Cu, 0x188794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188794u;
label_188794:
    // 0x188794: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x188794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_188798:
    // 0x188798: 0xc0623b8  jal         func_188EE0
label_18879c:
    if (ctx->pc == 0x18879Cu) {
        ctx->pc = 0x1887A0u;
        goto label_1887a0;
    }
    ctx->pc = 0x188798u;
    SET_GPR_U32(ctx, 31, 0x1887A0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188798u, 0x1887A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1887A0u;
label_1887a0:
    // 0x1887a0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1887a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1887a4:
    // 0x1887a4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1887a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1887a8:
    // 0x1887a8: 0xc0623b8  jal         func_188EE0
label_1887ac:
    if (ctx->pc == 0x1887ACu) {
        ctx->pc = 0x1887B0u;
        goto label_1887b0;
    }
    ctx->pc = 0x1887A8u;
    SET_GPR_U32(ctx, 31, 0x1887B0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1887A8u, 0x1887B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1887B0u;
label_1887b0:
    // 0x1887b0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1887b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1887b4:
    // 0x1887b4: 0x100001c4  b           . + 4 + (0x1C4 << 2)
label_1887b8:
    if (ctx->pc == 0x1887B8u) {
        ctx->pc = 0x1887BCu;
        goto label_1887bc;
    }
    ctx->pc = 0x1887B4u;
    {
        const bool branch_taken_0x1887b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1887b4) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x1887BCu;
label_1887bc:
    // 0x1887bc: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1887bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1887c0:
    // 0x1887c0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1887c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1887c4:
    // 0x1887c4: 0xc0623b8  jal         func_188EE0
label_1887c8:
    if (ctx->pc == 0x1887C8u) {
        ctx->pc = 0x1887CCu;
        goto label_1887cc;
    }
    ctx->pc = 0x1887C4u;
    SET_GPR_U32(ctx, 31, 0x1887CCu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1887C4u, 0x1887CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1887CCu;
label_1887cc:
    // 0x1887cc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1887ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1887d0:
    // 0x1887d0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1887d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1887d4:
    // 0x1887d4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1887d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1887d8:
    // 0x1887d8: 0xc0623b8  jal         func_188EE0
label_1887dc:
    if (ctx->pc == 0x1887DCu) {
        ctx->pc = 0x1887E0u;
        goto label_1887e0;
    }
    ctx->pc = 0x1887D8u;
    SET_GPR_U32(ctx, 31, 0x1887E0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1887D8u, 0x1887E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1887E0u;
label_1887e0:
    // 0x1887e0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1887e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1887e4:
    // 0x1887e4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1887e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1887e8:
    // 0x1887e8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1887e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1887ec:
    // 0x1887ec: 0xc0623b8  jal         func_188EE0
label_1887f0:
    if (ctx->pc == 0x1887F0u) {
        ctx->pc = 0x1887F4u;
        goto label_1887f4;
    }
    ctx->pc = 0x1887ECu;
    SET_GPR_U32(ctx, 31, 0x1887F4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1887ECu, 0x1887F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1887F4u;
label_1887f4:
    // 0x1887f4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1887f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1887f8:
    // 0x1887f8: 0x100001b3  b           . + 4 + (0x1B3 << 2)
label_1887fc:
    if (ctx->pc == 0x1887FCu) {
        ctx->pc = 0x188800u;
        goto label_188800;
    }
    ctx->pc = 0x1887F8u;
    {
        const bool branch_taken_0x1887f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1887f8) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188800u;
label_188800:
    // 0x188800: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x188800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_188804:
    // 0x188804: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188804u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188808:
    // 0x188808: 0xc0623b8  jal         func_188EE0
label_18880c:
    if (ctx->pc == 0x18880Cu) {
        ctx->pc = 0x188810u;
        goto label_188810;
    }
    ctx->pc = 0x188808u;
    SET_GPR_U32(ctx, 31, 0x188810u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188808u, 0x188810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188810u;
label_188810:
    // 0x188810: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188810u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188814:
    // 0x188814: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x188814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_188818:
    // 0x188818: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188818u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18881c:
    // 0x18881c: 0xc0623b8  jal         func_188EE0
label_188820:
    if (ctx->pc == 0x188820u) {
        ctx->pc = 0x188824u;
        goto label_188824;
    }
    ctx->pc = 0x18881Cu;
    SET_GPR_U32(ctx, 31, 0x188824u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x18881Cu, 0x188824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188824u;
label_188824:
    // 0x188824: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x188824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_188828:
    // 0x188828: 0xc0623b8  jal         func_188EE0
label_18882c:
    if (ctx->pc == 0x18882Cu) {
        ctx->pc = 0x188830u;
        goto label_188830;
    }
    ctx->pc = 0x188828u;
    SET_GPR_U32(ctx, 31, 0x188830u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188828u, 0x188830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188830u;
label_188830:
    // 0x188830: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x188830u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188834:
    // 0x188834: 0x100001a4  b           . + 4 + (0x1A4 << 2)
label_188838:
    if (ctx->pc == 0x188838u) {
        ctx->pc = 0x18883Cu;
        goto label_18883c;
    }
    ctx->pc = 0x188834u;
    {
        const bool branch_taken_0x188834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188834) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x18883Cu;
label_18883c:
    // 0x18883c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x18883cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_188840:
    // 0x188840: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x188840u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_188844:
    // 0x188844: 0xc0623b8  jal         func_188EE0
label_188848:
    if (ctx->pc == 0x188848u) {
        ctx->pc = 0x18884Cu;
        goto label_18884c;
    }
    ctx->pc = 0x188844u;
    SET_GPR_U32(ctx, 31, 0x18884Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188844u, 0x18884Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18884Cu;
label_18884c:
    // 0x18884c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18884cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188850:
    // 0x188850: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x188850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_188854:
    // 0x188854: 0xc0623b8  jal         func_188EE0
label_188858:
    if (ctx->pc == 0x188858u) {
        ctx->pc = 0x18885Cu;
        goto label_18885c;
    }
    ctx->pc = 0x188854u;
    SET_GPR_U32(ctx, 31, 0x18885Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188854u, 0x18885Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18885Cu;
label_18885c:
    // 0x18885c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18885cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188860:
    // 0x188860: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x188860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_188864:
    // 0x188864: 0xc0623b8  jal         func_188EE0
label_188868:
    if (ctx->pc == 0x188868u) {
        ctx->pc = 0x18886Cu;
        goto label_18886c;
    }
    ctx->pc = 0x188864u;
    SET_GPR_U32(ctx, 31, 0x18886Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188864u, 0x18886Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18886Cu;
label_18886c:
    // 0x18886c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x18886cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_188870:
    // 0x188870: 0xc0623b8  jal         func_188EE0
label_188874:
    if (ctx->pc == 0x188874u) {
        ctx->pc = 0x188878u;
        goto label_188878;
    }
    ctx->pc = 0x188870u;
    SET_GPR_U32(ctx, 31, 0x188878u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188870u, 0x188878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188878u;
label_188878:
    // 0x188878: 0x10000193  b           . + 4 + (0x193 << 2)
label_18887c:
    if (ctx->pc == 0x18887Cu) {
        ctx->pc = 0x188880u;
        goto label_188880;
    }
    ctx->pc = 0x188878u;
    {
        const bool branch_taken_0x188878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188878) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188880u;
label_188880:
    // 0x188880: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x188880u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_188884:
    // 0x188884: 0x2c810007  sltiu       $at, $a0, 0x7
    ctx->pc = 0x188884u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_188888:
    // 0x188888: 0x1020018f  beqz        $at, . + 4 + (0x18F << 2)
label_18888c:
    if (ctx->pc == 0x18888Cu) {
        ctx->pc = 0x188890u;
        goto label_188890;
    }
    ctx->pc = 0x188888u;
    {
        const bool branch_taken_0x188888 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x188888) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188890u;
label_188890:
    // 0x188890: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x188890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_188894:
    // 0x188894: 0x24655800  addiu       $a1, $v1, 0x5800
    ctx->pc = 0x188894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 22528));
label_188898:
    // 0x188898: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x188898u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_18889c:
    // 0x18889c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x18889cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1888a0:
    // 0x1888a0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1888a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1888a4:
    // 0x1888a4: 0x600008  jr          $v1
label_1888a8:
    if (ctx->pc == 0x1888A8u) {
        ctx->pc = 0x1888ACu;
        goto label_1888ac;
    }
    ctx->pc = 0x1888A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1888A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1888ACu;
label_1888ac:
    // 0x1888ac: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1888acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1888b0:
    // 0x1888b0: 0xc0623b8  jal         func_188EE0
label_1888b4:
    if (ctx->pc == 0x1888B4u) {
        ctx->pc = 0x1888B8u;
        goto label_1888b8;
    }
    ctx->pc = 0x1888B0u;
    SET_GPR_U32(ctx, 31, 0x1888B8u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1888B0u, 0x1888B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1888B8u;
label_1888b8:
    // 0x1888b8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1888b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1888bc:
    // 0x1888bc: 0xc0623b8  jal         func_188EE0
label_1888c0:
    if (ctx->pc == 0x1888C0u) {
        ctx->pc = 0x1888C4u;
        goto label_1888c4;
    }
    ctx->pc = 0x1888BCu;
    SET_GPR_U32(ctx, 31, 0x1888C4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1888BCu, 0x1888C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1888C4u;
label_1888c4:
    // 0x1888c4: 0x10000180  b           . + 4 + (0x180 << 2)
label_1888c8:
    if (ctx->pc == 0x1888C8u) {
        ctx->pc = 0x1888CCu;
        goto label_1888cc;
    }
    ctx->pc = 0x1888C4u;
    {
        const bool branch_taken_0x1888c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1888c4) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x1888CCu;
label_1888cc:
    // 0x1888cc: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1888ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1888d0:
    // 0x1888d0: 0xc0623b8  jal         func_188EE0
label_1888d4:
    if (ctx->pc == 0x1888D4u) {
        ctx->pc = 0x1888D8u;
        goto label_1888d8;
    }
    ctx->pc = 0x1888D0u;
    SET_GPR_U32(ctx, 31, 0x1888D8u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1888D0u, 0x1888D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1888D8u;
label_1888d8:
    // 0x1888d8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1888d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1888dc:
    // 0x1888dc: 0xc0623b8  jal         func_188EE0
label_1888e0:
    if (ctx->pc == 0x1888E0u) {
        ctx->pc = 0x1888E4u;
        goto label_1888e4;
    }
    ctx->pc = 0x1888DCu;
    SET_GPR_U32(ctx, 31, 0x1888E4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1888DCu, 0x1888E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1888E4u;
label_1888e4:
    // 0x1888e4: 0x10000178  b           . + 4 + (0x178 << 2)
label_1888e8:
    if (ctx->pc == 0x1888E8u) {
        ctx->pc = 0x1888ECu;
        goto label_1888ec;
    }
    ctx->pc = 0x1888E4u;
    {
        const bool branch_taken_0x1888e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1888e4) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x1888ECu;
label_1888ec:
    // 0x1888ec: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1888ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1888f0:
    // 0x1888f0: 0xc0623b8  jal         func_188EE0
label_1888f4:
    if (ctx->pc == 0x1888F4u) {
        ctx->pc = 0x1888F8u;
        goto label_1888f8;
    }
    ctx->pc = 0x1888F0u;
    SET_GPR_U32(ctx, 31, 0x1888F8u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1888F0u, 0x1888F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1888F8u;
label_1888f8:
    // 0x1888f8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1888f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1888fc:
    // 0x1888fc: 0xc0623b8  jal         func_188EE0
label_188900:
    if (ctx->pc == 0x188900u) {
        ctx->pc = 0x188904u;
        goto label_188904;
    }
    ctx->pc = 0x1888FCu;
    SET_GPR_U32(ctx, 31, 0x188904u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1888FCu, 0x188904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188904u;
label_188904:
    // 0x188904: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x188904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_188908:
    // 0x188908: 0xc0623b8  jal         func_188EE0
label_18890c:
    if (ctx->pc == 0x18890Cu) {
        ctx->pc = 0x188910u;
        goto label_188910;
    }
    ctx->pc = 0x188908u;
    SET_GPR_U32(ctx, 31, 0x188910u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188908u, 0x188910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188910u;
label_188910:
    // 0x188910: 0x1000016d  b           . + 4 + (0x16D << 2)
label_188914:
    if (ctx->pc == 0x188914u) {
        ctx->pc = 0x188918u;
        goto label_188918;
    }
    ctx->pc = 0x188910u;
    {
        const bool branch_taken_0x188910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188910) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188918u;
label_188918:
    // 0x188918: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x188918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_18891c:
    // 0x18891c: 0xc0623b8  jal         func_188EE0
label_188920:
    if (ctx->pc == 0x188920u) {
        ctx->pc = 0x188924u;
        goto label_188924;
    }
    ctx->pc = 0x18891Cu;
    SET_GPR_U32(ctx, 31, 0x188924u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x18891Cu, 0x188924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188924u;
label_188924:
    // 0x188924: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x188924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_188928:
    // 0x188928: 0xc0623b8  jal         func_188EE0
label_18892c:
    if (ctx->pc == 0x18892Cu) {
        ctx->pc = 0x188930u;
        goto label_188930;
    }
    ctx->pc = 0x188928u;
    SET_GPR_U32(ctx, 31, 0x188930u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188928u, 0x188930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188930u;
label_188930:
    // 0x188930: 0x10000165  b           . + 4 + (0x165 << 2)
label_188934:
    if (ctx->pc == 0x188934u) {
        ctx->pc = 0x188938u;
        goto label_188938;
    }
    ctx->pc = 0x188930u;
    {
        const bool branch_taken_0x188930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188930) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188938u;
label_188938:
    // 0x188938: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x188938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_18893c:
    // 0x18893c: 0xc0623b8  jal         func_188EE0
label_188940:
    if (ctx->pc == 0x188940u) {
        ctx->pc = 0x188944u;
        goto label_188944;
    }
    ctx->pc = 0x18893Cu;
    SET_GPR_U32(ctx, 31, 0x188944u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x18893Cu, 0x188944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188944u;
label_188944:
    // 0x188944: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x188944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_188948:
    // 0x188948: 0xc0623b8  jal         func_188EE0
label_18894c:
    if (ctx->pc == 0x18894Cu) {
        ctx->pc = 0x188950u;
        goto label_188950;
    }
    ctx->pc = 0x188948u;
    SET_GPR_U32(ctx, 31, 0x188950u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188948u, 0x188950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188950u;
label_188950:
    // 0x188950: 0x1000015d  b           . + 4 + (0x15D << 2)
label_188954:
    if (ctx->pc == 0x188954u) {
        ctx->pc = 0x188958u;
        goto label_188958;
    }
    ctx->pc = 0x188950u;
    {
        const bool branch_taken_0x188950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188950) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188958u;
label_188958:
    // 0x188958: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x188958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_18895c:
    // 0x18895c: 0xc0623b8  jal         func_188EE0
label_188960:
    if (ctx->pc == 0x188960u) {
        ctx->pc = 0x188964u;
        goto label_188964;
    }
    ctx->pc = 0x18895Cu;
    SET_GPR_U32(ctx, 31, 0x188964u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x18895Cu, 0x188964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188964u;
label_188964:
    // 0x188964: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x188964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_188968:
    // 0x188968: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188968u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18896c:
    // 0x18896c: 0xc0623b8  jal         func_188EE0
label_188970:
    if (ctx->pc == 0x188970u) {
        ctx->pc = 0x188974u;
        goto label_188974;
    }
    ctx->pc = 0x18896Cu;
    SET_GPR_U32(ctx, 31, 0x188974u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x18896Cu, 0x188974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188974u;
label_188974:
    // 0x188974: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188974u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188978:
    // 0x188978: 0x10000153  b           . + 4 + (0x153 << 2)
label_18897c:
    if (ctx->pc == 0x18897Cu) {
        ctx->pc = 0x188980u;
        goto label_188980;
    }
    ctx->pc = 0x188978u;
    {
        const bool branch_taken_0x188978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188978) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188980u;
label_188980:
    // 0x188980: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x188980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_188984:
    // 0x188984: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188984u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188988:
    // 0x188988: 0xc0623b8  jal         func_188EE0
label_18898c:
    if (ctx->pc == 0x18898Cu) {
        ctx->pc = 0x188990u;
        goto label_188990;
    }
    ctx->pc = 0x188988u;
    SET_GPR_U32(ctx, 31, 0x188990u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188988u, 0x188990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188990u;
label_188990:
    // 0x188990: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188990u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188994:
    // 0x188994: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x188994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_188998:
    // 0x188998: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188998u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18899c:
    // 0x18899c: 0xc0623b8  jal         func_188EE0
label_1889a0:
    if (ctx->pc == 0x1889A0u) {
        ctx->pc = 0x1889A4u;
        goto label_1889a4;
    }
    ctx->pc = 0x18899Cu;
    SET_GPR_U32(ctx, 31, 0x1889A4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x18899Cu, 0x1889A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1889A4u;
label_1889a4:
    // 0x1889a4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1889a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1889a8:
    // 0x1889a8: 0x10000147  b           . + 4 + (0x147 << 2)
label_1889ac:
    if (ctx->pc == 0x1889ACu) {
        ctx->pc = 0x1889B0u;
        goto label_1889b0;
    }
    ctx->pc = 0x1889A8u;
    {
        const bool branch_taken_0x1889a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1889a8) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x1889B0u;
label_1889b0:
    // 0x1889b0: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1889b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1889b4:
    // 0x1889b4: 0x2ca10007  sltiu       $at, $a1, 0x7
    ctx->pc = 0x1889b4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_1889b8:
    // 0x1889b8: 0x10200143  beqz        $at, . + 4 + (0x143 << 2)
label_1889bc:
    if (ctx->pc == 0x1889BCu) {
        ctx->pc = 0x1889C0u;
        goto label_1889c0;
    }
    ctx->pc = 0x1889B8u;
    {
        const bool branch_taken_0x1889b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1889b8) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x1889C0u;
label_1889c0:
    // 0x1889c0: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1889c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
label_1889c4:
    // 0x1889c4: 0x248357e0  addiu       $v1, $a0, 0x57E0
    ctx->pc = 0x1889c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 22496));
label_1889c8:
    // 0x1889c8: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x1889c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1889cc:
    // 0x1889cc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1889ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1889d0:
    // 0x1889d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1889d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1889d4:
    // 0x1889d4: 0x800008  jr          $a0
label_1889d8:
    if (ctx->pc == 0x1889D8u) {
        ctx->pc = 0x1889DCu;
        goto label_1889dc;
    }
    ctx->pc = 0x1889D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1889D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1889DCu;
label_1889dc:
    // 0x1889dc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1889dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1889e0:
    // 0x1889e0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1889e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1889e4:
    // 0x1889e4: 0xc0623b8  jal         func_188EE0
label_1889e8:
    if (ctx->pc == 0x1889E8u) {
        ctx->pc = 0x1889ECu;
        goto label_1889ec;
    }
    ctx->pc = 0x1889E4u;
    SET_GPR_U32(ctx, 31, 0x1889ECu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1889E4u, 0x1889ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1889ECu;
label_1889ec:
    // 0x1889ec: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1889ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1889f0:
    // 0x1889f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1889f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1889f4:
    // 0x1889f4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1889f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1889f8:
    // 0x1889f8: 0xc0623b8  jal         func_188EE0
label_1889fc:
    if (ctx->pc == 0x1889FCu) {
        ctx->pc = 0x188A00u;
        goto label_188a00;
    }
    ctx->pc = 0x1889F8u;
    SET_GPR_U32(ctx, 31, 0x188A00u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x1889F8u, 0x188A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188A00u;
label_188a00:
    // 0x188a00: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188a00u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188a04:
    // 0x188a04: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x188a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_188a08:
    // 0x188a08: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188a08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188a0c:
    // 0x188a0c: 0xc0623b8  jal         func_188EE0
label_188a10:
    if (ctx->pc == 0x188A10u) {
        ctx->pc = 0x188A14u;
        goto label_188a14;
    }
    ctx->pc = 0x188A0Cu;
    SET_GPR_U32(ctx, 31, 0x188A14u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188A0Cu, 0x188A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188A14u;
label_188a14:
    // 0x188a14: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188a14u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188a18:
    // 0x188a18: 0xc0627a4  jal         func_189E90
label_188a1c:
    if (ctx->pc == 0x188A1Cu) {
        ctx->pc = 0x188A20u;
        goto label_188a20;
    }
    ctx->pc = 0x188A18u;
    SET_GPR_U32(ctx, 31, 0x188A20u);
    ctx->pc = 0x189E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189E90u, 0x188A18u, 0x188A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188A20u;
label_188a20:
    // 0x188a20: 0x10000129  b           . + 4 + (0x129 << 2)
label_188a24:
    if (ctx->pc == 0x188A24u) {
        ctx->pc = 0x188A28u;
        goto label_188a28;
    }
    ctx->pc = 0x188A20u;
    {
        const bool branch_taken_0x188a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188a20) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188A28u;
label_188a28:
    // 0x188a28: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x188a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_188a2c:
    // 0x188a2c: 0xc0623b8  jal         func_188EE0
label_188a30:
    if (ctx->pc == 0x188A30u) {
        ctx->pc = 0x188A34u;
        goto label_188a34;
    }
    ctx->pc = 0x188A2Cu;
    SET_GPR_U32(ctx, 31, 0x188A34u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188A2Cu, 0x188A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188A34u;
label_188a34:
    // 0x188a34: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x188a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_188a38:
    // 0x188a38: 0xc0623b8  jal         func_188EE0
label_188a3c:
    if (ctx->pc == 0x188A3Cu) {
        ctx->pc = 0x188A40u;
        goto label_188a40;
    }
    ctx->pc = 0x188A38u;
    SET_GPR_U32(ctx, 31, 0x188A40u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188A38u, 0x188A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188A40u;
label_188a40:
    // 0x188a40: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x188a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_188a44:
    // 0x188a44: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188a44u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188a48:
    // 0x188a48: 0xc0623b8  jal         func_188EE0
label_188a4c:
    if (ctx->pc == 0x188A4Cu) {
        ctx->pc = 0x188A50u;
        goto label_188a50;
    }
    ctx->pc = 0x188A48u;
    SET_GPR_U32(ctx, 31, 0x188A50u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188A48u, 0x188A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188A50u;
label_188a50:
    // 0x188a50: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x188a50u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188a54:
    // 0x188a54: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x188a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_188a58:
    // 0x188a58: 0xc0623b8  jal         func_188EE0
label_188a5c:
    if (ctx->pc == 0x188A5Cu) {
        ctx->pc = 0x188A60u;
        goto label_188a60;
    }
    ctx->pc = 0x188A58u;
    SET_GPR_U32(ctx, 31, 0x188A60u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188A58u, 0x188A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188A60u;
label_188a60:
    // 0x188a60: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x188a60u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188a64:
    // 0x188a64: 0xc0627a4  jal         func_189E90
label_188a68:
    if (ctx->pc == 0x188A68u) {
        ctx->pc = 0x188A6Cu;
        goto label_188a6c;
    }
    ctx->pc = 0x188A64u;
    SET_GPR_U32(ctx, 31, 0x188A6Cu);
    ctx->pc = 0x189E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189E90u, 0x188A64u, 0x188A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188A6Cu;
label_188a6c:
    // 0x188a6c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188a6cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188a70:
    // 0x188a70: 0x10000115  b           . + 4 + (0x115 << 2)
label_188a74:
    if (ctx->pc == 0x188A74u) {
        ctx->pc = 0x188A78u;
        goto label_188a78;
    }
    ctx->pc = 0x188A70u;
    {
        const bool branch_taken_0x188a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188a70) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188A78u;
label_188a78:
    // 0x188a78: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x188a78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_188a7c:
    // 0x188a7c: 0xc0623b8  jal         func_188EE0
label_188a80:
    if (ctx->pc == 0x188A80u) {
        ctx->pc = 0x188A84u;
        goto label_188a84;
    }
    ctx->pc = 0x188A7Cu;
    SET_GPR_U32(ctx, 31, 0x188A84u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188A7Cu, 0x188A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188A84u;
label_188a84:
    // 0x188a84: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x188a84u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188a88:
    // 0x188a88: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x188a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_188a8c:
    // 0x188a8c: 0xc0623b8  jal         func_188EE0
label_188a90:
    if (ctx->pc == 0x188A90u) {
        ctx->pc = 0x188A94u;
        goto label_188a94;
    }
    ctx->pc = 0x188A8Cu;
    SET_GPR_U32(ctx, 31, 0x188A94u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188A8Cu, 0x188A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188A94u;
label_188a94:
    // 0x188a94: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x188a94u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188a98:
    // 0x188a98: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x188a98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_188a9c:
    // 0x188a9c: 0xc0623b8  jal         func_188EE0
label_188aa0:
    if (ctx->pc == 0x188AA0u) {
        ctx->pc = 0x188AA4u;
        goto label_188aa4;
    }
    ctx->pc = 0x188A9Cu;
    SET_GPR_U32(ctx, 31, 0x188AA4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188A9Cu, 0x188AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188AA4u;
label_188aa4:
    // 0x188aa4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188aa4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188aa8:
    // 0x188aa8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x188aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_188aac:
    // 0x188aac: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x188aacu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_188ab0:
    // 0x188ab0: 0xc0623b8  jal         func_188EE0
label_188ab4:
    if (ctx->pc == 0x188AB4u) {
        ctx->pc = 0x188AB8u;
        goto label_188ab8;
    }
    ctx->pc = 0x188AB0u;
    SET_GPR_U32(ctx, 31, 0x188AB8u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188AB0u, 0x188AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188AB8u;
label_188ab8:
    // 0x188ab8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x188ab8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188abc:
    // 0x188abc: 0x10000102  b           . + 4 + (0x102 << 2)
label_188ac0:
    if (ctx->pc == 0x188AC0u) {
        ctx->pc = 0x188AC4u;
        goto label_188ac4;
    }
    ctx->pc = 0x188ABCu;
    {
        const bool branch_taken_0x188abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188abc) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188AC4u;
label_188ac4:
    // 0x188ac4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x188ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_188ac8:
    // 0x188ac8: 0xc0623b8  jal         func_188EE0
label_188acc:
    if (ctx->pc == 0x188ACCu) {
        ctx->pc = 0x188AD0u;
        goto label_188ad0;
    }
    ctx->pc = 0x188AC8u;
    SET_GPR_U32(ctx, 31, 0x188AD0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188AC8u, 0x188AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188AD0u;
label_188ad0:
    // 0x188ad0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x188ad0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188ad4:
    // 0x188ad4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x188ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_188ad8:
    // 0x188ad8: 0xc0623b8  jal         func_188EE0
label_188adc:
    if (ctx->pc == 0x188ADCu) {
        ctx->pc = 0x188AE0u;
        goto label_188ae0;
    }
    ctx->pc = 0x188AD8u;
    SET_GPR_U32(ctx, 31, 0x188AE0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188AD8u, 0x188AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188AE0u;
label_188ae0:
    // 0x188ae0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x188ae0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188ae4:
    // 0x188ae4: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x188ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_188ae8:
    // 0x188ae8: 0xc0623b8  jal         func_188EE0
label_188aec:
    if (ctx->pc == 0x188AECu) {
        ctx->pc = 0x188AF0u;
        goto label_188af0;
    }
    ctx->pc = 0x188AE8u;
    SET_GPR_U32(ctx, 31, 0x188AF0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188AE8u, 0x188AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188AF0u;
label_188af0:
    // 0x188af0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x188af0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188af4:
    // 0x188af4: 0xc0627a4  jal         func_189E90
label_188af8:
    if (ctx->pc == 0x188AF8u) {
        ctx->pc = 0x188AFCu;
        goto label_188afc;
    }
    ctx->pc = 0x188AF4u;
    SET_GPR_U32(ctx, 31, 0x188AFCu);
    ctx->pc = 0x189E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189E90u, 0x188AF4u, 0x188AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188AFCu;
label_188afc:
    // 0x188afc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188afcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188b00:
    // 0x188b00: 0x100000f1  b           . + 4 + (0xF1 << 2)
label_188b04:
    if (ctx->pc == 0x188B04u) {
        ctx->pc = 0x188B08u;
        goto label_188b08;
    }
    ctx->pc = 0x188B00u;
    {
        const bool branch_taken_0x188b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188b00) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188B08u;
label_188b08:
    // 0x188b08: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x188b08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_188b0c:
    // 0x188b0c: 0xc0623b8  jal         func_188EE0
label_188b10:
    if (ctx->pc == 0x188B10u) {
        ctx->pc = 0x188B14u;
        goto label_188b14;
    }
    ctx->pc = 0x188B0Cu;
    SET_GPR_U32(ctx, 31, 0x188B14u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188B0Cu, 0x188B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188B14u;
label_188b14:
    // 0x188b14: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188b14u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188b18:
    // 0x188b18: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x188b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_188b1c:
    // 0x188b1c: 0xc0623b8  jal         func_188EE0
label_188b20:
    if (ctx->pc == 0x188B20u) {
        ctx->pc = 0x188B24u;
        goto label_188b24;
    }
    ctx->pc = 0x188B1Cu;
    SET_GPR_U32(ctx, 31, 0x188B24u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188B1Cu, 0x188B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188B24u;
label_188b24:
    // 0x188b24: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x188b24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_188b28:
    // 0x188b28: 0xc0623b8  jal         func_188EE0
label_188b2c:
    if (ctx->pc == 0x188B2Cu) {
        ctx->pc = 0x188B30u;
        goto label_188b30;
    }
    ctx->pc = 0x188B28u;
    SET_GPR_U32(ctx, 31, 0x188B30u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188B28u, 0x188B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188B30u;
label_188b30:
    // 0x188b30: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x188b30u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188b34:
    // 0x188b34: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x188b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_188b38:
    // 0x188b38: 0xc0623b8  jal         func_188EE0
label_188b3c:
    if (ctx->pc == 0x188B3Cu) {
        ctx->pc = 0x188B40u;
        goto label_188b40;
    }
    ctx->pc = 0x188B38u;
    SET_GPR_U32(ctx, 31, 0x188B40u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188B38u, 0x188B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188B40u;
label_188b40:
    // 0x188b40: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x188b40u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188b44:
    // 0x188b44: 0x100000e0  b           . + 4 + (0xE0 << 2)
label_188b48:
    if (ctx->pc == 0x188B48u) {
        ctx->pc = 0x188B4Cu;
        goto label_188b4c;
    }
    ctx->pc = 0x188B44u;
    {
        const bool branch_taken_0x188b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188b44) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188B4Cu;
label_188b4c:
    // 0x188b4c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x188b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_188b50:
    // 0x188b50: 0xc0623b8  jal         func_188EE0
label_188b54:
    if (ctx->pc == 0x188B54u) {
        ctx->pc = 0x188B58u;
        goto label_188b58;
    }
    ctx->pc = 0x188B50u;
    SET_GPR_U32(ctx, 31, 0x188B58u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188B50u, 0x188B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188B58u;
label_188b58:
    // 0x188b58: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x188b58u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188b5c:
    // 0x188b5c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x188b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_188b60:
    // 0x188b60: 0xc0623b8  jal         func_188EE0
label_188b64:
    if (ctx->pc == 0x188B64u) {
        ctx->pc = 0x188B68u;
        goto label_188b68;
    }
    ctx->pc = 0x188B60u;
    SET_GPR_U32(ctx, 31, 0x188B68u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188B60u, 0x188B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188B68u;
label_188b68:
    // 0x188b68: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x188b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_188b6c:
    // 0x188b6c: 0xc0623b8  jal         func_188EE0
label_188b70:
    if (ctx->pc == 0x188B70u) {
        ctx->pc = 0x188B74u;
        goto label_188b74;
    }
    ctx->pc = 0x188B6Cu;
    SET_GPR_U32(ctx, 31, 0x188B74u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188B6Cu, 0x188B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188B74u;
label_188b74:
    // 0x188b74: 0xc0627a4  jal         func_189E90
label_188b78:
    if (ctx->pc == 0x188B78u) {
        ctx->pc = 0x188B7Cu;
        goto label_188b7c;
    }
    ctx->pc = 0x188B74u;
    SET_GPR_U32(ctx, 31, 0x188B7Cu);
    ctx->pc = 0x189E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189E90u, 0x188B74u, 0x188B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188B7Cu;
label_188b7c:
    // 0x188b7c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188b7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188b80:
    // 0x188b80: 0x100000d1  b           . + 4 + (0xD1 << 2)
label_188b84:
    if (ctx->pc == 0x188B84u) {
        ctx->pc = 0x188B88u;
        goto label_188b88;
    }
    ctx->pc = 0x188B80u;
    {
        const bool branch_taken_0x188b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188b80) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188B88u;
label_188b88:
    // 0x188b88: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x188b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_188b8c:
    // 0x188b8c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188b8cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188b90:
    // 0x188b90: 0xc0623b8  jal         func_188EE0
label_188b94:
    if (ctx->pc == 0x188B94u) {
        ctx->pc = 0x188B98u;
        goto label_188b98;
    }
    ctx->pc = 0x188B90u;
    SET_GPR_U32(ctx, 31, 0x188B98u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188B90u, 0x188B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188B98u;
label_188b98:
    // 0x188b98: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188b98u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188b9c:
    // 0x188b9c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x188b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_188ba0:
    // 0x188ba0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188ba0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188ba4:
    // 0x188ba4: 0xc0623b8  jal         func_188EE0
label_188ba8:
    if (ctx->pc == 0x188BA8u) {
        ctx->pc = 0x188BACu;
        goto label_188bac;
    }
    ctx->pc = 0x188BA4u;
    SET_GPR_U32(ctx, 31, 0x188BACu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188BA4u, 0x188BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188BACu;
label_188bac:
    // 0x188bac: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188bacu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188bb0:
    // 0x188bb0: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x188bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_188bb4:
    // 0x188bb4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188bb4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188bb8:
    // 0x188bb8: 0xc0623b8  jal         func_188EE0
label_188bbc:
    if (ctx->pc == 0x188BBCu) {
        ctx->pc = 0x188BC0u;
        goto label_188bc0;
    }
    ctx->pc = 0x188BB8u;
    SET_GPR_U32(ctx, 31, 0x188BC0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188BB8u, 0x188BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188BC0u;
label_188bc0:
    // 0x188bc0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188bc0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188bc4:
    // 0x188bc4: 0xc0627a4  jal         func_189E90
label_188bc8:
    if (ctx->pc == 0x188BC8u) {
        ctx->pc = 0x188BCCu;
        goto label_188bcc;
    }
    ctx->pc = 0x188BC4u;
    SET_GPR_U32(ctx, 31, 0x188BCCu);
    ctx->pc = 0x189E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189E90u, 0x188BC4u, 0x188BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188BCCu;
label_188bcc:
    // 0x188bcc: 0x100000be  b           . + 4 + (0xBE << 2)
label_188bd0:
    if (ctx->pc == 0x188BD0u) {
        ctx->pc = 0x188BD4u;
        goto label_188bd4;
    }
    ctx->pc = 0x188BCCu;
    {
        const bool branch_taken_0x188bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188bcc) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188BD4u;
label_188bd4:
    // 0x188bd4: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x188bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_188bd8:
    // 0x188bd8: 0xc0623b8  jal         func_188EE0
label_188bdc:
    if (ctx->pc == 0x188BDCu) {
        ctx->pc = 0x188BE0u;
        goto label_188be0;
    }
    ctx->pc = 0x188BD8u;
    SET_GPR_U32(ctx, 31, 0x188BE0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188BD8u, 0x188BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188BE0u;
label_188be0:
    // 0x188be0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x188be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_188be4:
    // 0x188be4: 0xc0623b8  jal         func_188EE0
label_188be8:
    if (ctx->pc == 0x188BE8u) {
        ctx->pc = 0x188BECu;
        goto label_188bec;
    }
    ctx->pc = 0x188BE4u;
    SET_GPR_U32(ctx, 31, 0x188BECu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188BE4u, 0x188BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188BECu;
label_188bec:
    // 0x188bec: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x188becu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_188bf0:
    // 0x188bf0: 0xc0623b8  jal         func_188EE0
label_188bf4:
    if (ctx->pc == 0x188BF4u) {
        ctx->pc = 0x188BF8u;
        goto label_188bf8;
    }
    ctx->pc = 0x188BF0u;
    SET_GPR_U32(ctx, 31, 0x188BF8u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188BF0u, 0x188BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188BF8u;
label_188bf8:
    // 0x188bf8: 0x100000b3  b           . + 4 + (0xB3 << 2)
label_188bfc:
    if (ctx->pc == 0x188BFCu) {
        ctx->pc = 0x188C00u;
        goto label_188c00;
    }
    ctx->pc = 0x188BF8u;
    {
        const bool branch_taken_0x188bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188bf8) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188C00u;
label_188c00:
    // 0x188c00: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x188c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_188c04:
    // 0x188c04: 0xc0623b8  jal         func_188EE0
label_188c08:
    if (ctx->pc == 0x188C08u) {
        ctx->pc = 0x188C0Cu;
        goto label_188c0c;
    }
    ctx->pc = 0x188C04u;
    SET_GPR_U32(ctx, 31, 0x188C0Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188C04u, 0x188C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188C0Cu;
label_188c0c:
    // 0x188c0c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x188c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_188c10:
    // 0x188c10: 0xc0623b8  jal         func_188EE0
label_188c14:
    if (ctx->pc == 0x188C14u) {
        ctx->pc = 0x188C18u;
        goto label_188c18;
    }
    ctx->pc = 0x188C10u;
    SET_GPR_U32(ctx, 31, 0x188C18u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188C10u, 0x188C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188C18u;
label_188c18:
    // 0x188c18: 0x100000ab  b           . + 4 + (0xAB << 2)
label_188c1c:
    if (ctx->pc == 0x188C1Cu) {
        ctx->pc = 0x188C20u;
        goto label_188c20;
    }
    ctx->pc = 0x188C18u;
    {
        const bool branch_taken_0x188c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188c18) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188C20u;
label_188c20:
    // 0x188c20: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x188c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_188c24:
    // 0x188c24: 0xc0623b8  jal         func_188EE0
label_188c28:
    if (ctx->pc == 0x188C28u) {
        ctx->pc = 0x188C2Cu;
        goto label_188c2c;
    }
    ctx->pc = 0x188C24u;
    SET_GPR_U32(ctx, 31, 0x188C2Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188C24u, 0x188C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188C2Cu;
label_188c2c:
    // 0x188c2c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x188c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_188c30:
    // 0x188c30: 0xc0623b8  jal         func_188EE0
label_188c34:
    if (ctx->pc == 0x188C34u) {
        ctx->pc = 0x188C38u;
        goto label_188c38;
    }
    ctx->pc = 0x188C30u;
    SET_GPR_U32(ctx, 31, 0x188C38u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188C30u, 0x188C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188C38u;
label_188c38:
    // 0x188c38: 0x100000a3  b           . + 4 + (0xA3 << 2)
label_188c3c:
    if (ctx->pc == 0x188C3Cu) {
        ctx->pc = 0x188C40u;
        goto label_188c40;
    }
    ctx->pc = 0x188C38u;
    {
        const bool branch_taken_0x188c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188c38) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188C40u;
label_188c40:
    // 0x188c40: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x188c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_188c44:
    // 0x188c44: 0xc0623b8  jal         func_188EE0
label_188c48:
    if (ctx->pc == 0x188C48u) {
        ctx->pc = 0x188C4Cu;
        goto label_188c4c;
    }
    ctx->pc = 0x188C44u;
    SET_GPR_U32(ctx, 31, 0x188C4Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188C44u, 0x188C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188C4Cu;
label_188c4c:
    // 0x188c4c: 0x1000009e  b           . + 4 + (0x9E << 2)
label_188c50:
    if (ctx->pc == 0x188C50u) {
        ctx->pc = 0x188C54u;
        goto label_188c54;
    }
    ctx->pc = 0x188C4Cu;
    {
        const bool branch_taken_0x188c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188c4c) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188C54u;
label_188c54:
    // 0x188c54: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x188c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_188c58:
    // 0x188c58: 0xc0623b8  jal         func_188EE0
label_188c5c:
    if (ctx->pc == 0x188C5Cu) {
        ctx->pc = 0x188C60u;
        goto label_188c60;
    }
    ctx->pc = 0x188C58u;
    SET_GPR_U32(ctx, 31, 0x188C60u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188C58u, 0x188C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188C60u;
label_188c60:
    // 0x188c60: 0x10000099  b           . + 4 + (0x99 << 2)
label_188c64:
    if (ctx->pc == 0x188C64u) {
        ctx->pc = 0x188C68u;
        goto label_188c68;
    }
    ctx->pc = 0x188C60u;
    {
        const bool branch_taken_0x188c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188c60) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188C68u;
label_188c68:
    // 0x188c68: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x188c68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_188c6c:
    // 0x188c6c: 0xc0623b8  jal         func_188EE0
label_188c70:
    if (ctx->pc == 0x188C70u) {
        ctx->pc = 0x188C74u;
        goto label_188c74;
    }
    ctx->pc = 0x188C6Cu;
    SET_GPR_U32(ctx, 31, 0x188C74u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188C6Cu, 0x188C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188C74u;
label_188c74:
    // 0x188c74: 0x10000094  b           . + 4 + (0x94 << 2)
label_188c78:
    if (ctx->pc == 0x188C78u) {
        ctx->pc = 0x188C7Cu;
        goto label_188c7c;
    }
    ctx->pc = 0x188C74u;
    {
        const bool branch_taken_0x188c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188c74) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188C7Cu;
label_188c7c:
    // 0x188c7c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x188c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_188c80:
    // 0x188c80: 0xc0623b8  jal         func_188EE0
label_188c84:
    if (ctx->pc == 0x188C84u) {
        ctx->pc = 0x188C88u;
        goto label_188c88;
    }
    ctx->pc = 0x188C80u;
    SET_GPR_U32(ctx, 31, 0x188C88u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188C80u, 0x188C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188C88u;
label_188c88:
    // 0x188c88: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x188c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_188c8c:
    // 0x188c8c: 0xc0623b8  jal         func_188EE0
label_188c90:
    if (ctx->pc == 0x188C90u) {
        ctx->pc = 0x188C94u;
        goto label_188c94;
    }
    ctx->pc = 0x188C8Cu;
    SET_GPR_U32(ctx, 31, 0x188C94u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188C8Cu, 0x188C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188C94u;
label_188c94:
    // 0x188c94: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x188c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_188c98:
    // 0x188c98: 0xc0623b8  jal         func_188EE0
label_188c9c:
    if (ctx->pc == 0x188C9Cu) {
        ctx->pc = 0x188CA0u;
        goto label_188ca0;
    }
    ctx->pc = 0x188C98u;
    SET_GPR_U32(ctx, 31, 0x188CA0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188C98u, 0x188CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188CA0u;
label_188ca0:
    // 0x188ca0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x188ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_188ca4:
    // 0x188ca4: 0xc0623b8  jal         func_188EE0
label_188ca8:
    if (ctx->pc == 0x188CA8u) {
        ctx->pc = 0x188CACu;
        goto label_188cac;
    }
    ctx->pc = 0x188CA4u;
    SET_GPR_U32(ctx, 31, 0x188CACu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188CA4u, 0x188CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188CACu;
label_188cac:
    // 0x188cac: 0x10000086  b           . + 4 + (0x86 << 2)
label_188cb0:
    if (ctx->pc == 0x188CB0u) {
        ctx->pc = 0x188CB4u;
        goto label_188cb4;
    }
    ctx->pc = 0x188CACu;
    {
        const bool branch_taken_0x188cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188cac) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188CB4u;
label_188cb4:
    // 0x188cb4: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x188cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_188cb8:
    // 0x188cb8: 0xc0623b8  jal         func_188EE0
label_188cbc:
    if (ctx->pc == 0x188CBCu) {
        ctx->pc = 0x188CC0u;
        goto label_188cc0;
    }
    ctx->pc = 0x188CB8u;
    SET_GPR_U32(ctx, 31, 0x188CC0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188CB8u, 0x188CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188CC0u;
label_188cc0:
    // 0x188cc0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x188cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_188cc4:
    // 0x188cc4: 0xc0623b8  jal         func_188EE0
label_188cc8:
    if (ctx->pc == 0x188CC8u) {
        ctx->pc = 0x188CCCu;
        goto label_188ccc;
    }
    ctx->pc = 0x188CC4u;
    SET_GPR_U32(ctx, 31, 0x188CCCu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188CC4u, 0x188CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188CCCu;
label_188ccc:
    // 0x188ccc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x188cccu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188cd0:
    // 0x188cd0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x188cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_188cd4:
    // 0x188cd4: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x188cd4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_188cd8:
    // 0x188cd8: 0xc0623b8  jal         func_188EE0
label_188cdc:
    if (ctx->pc == 0x188CDCu) {
        ctx->pc = 0x188CE0u;
        goto label_188ce0;
    }
    ctx->pc = 0x188CD8u;
    SET_GPR_U32(ctx, 31, 0x188CE0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188CD8u, 0x188CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188CE0u;
label_188ce0:
    // 0x188ce0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188ce0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188ce4:
    // 0x188ce4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x188ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_188ce8:
    // 0x188ce8: 0xc0623b8  jal         func_188EE0
label_188cec:
    if (ctx->pc == 0x188CECu) {
        ctx->pc = 0x188CF0u;
        goto label_188cf0;
    }
    ctx->pc = 0x188CE8u;
    SET_GPR_U32(ctx, 31, 0x188CF0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188CE8u, 0x188CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188CF0u;
label_188cf0:
    // 0x188cf0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188cf0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188cf4:
    // 0x188cf4: 0x10000074  b           . + 4 + (0x74 << 2)
label_188cf8:
    if (ctx->pc == 0x188CF8u) {
        ctx->pc = 0x188CFCu;
        goto label_188cfc;
    }
    ctx->pc = 0x188CF4u;
    {
        const bool branch_taken_0x188cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188cf4) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188CFCu;
label_188cfc:
    // 0x188cfc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x188cfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_188d00:
    // 0x188d00: 0x9024a2f5  lbu         $a0, -0x5D0B($at)
    ctx->pc = 0x188d00u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_188d04:
    // 0x188d04: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x188d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_188d08:
    // 0x188d08: 0x28410012  slti        $at, $v0, 0x12
    ctx->pc = 0x188d08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)18) ? 1 : 0);
label_188d0c:
    // 0x188d0c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
label_188d10:
    if (ctx->pc == 0x188D10u) {
        ctx->pc = 0x188D14u;
        goto label_188d14;
    }
    ctx->pc = 0x188D0Cu;
    {
        const bool branch_taken_0x188d0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x188d0c) {
            ctx->pc = 0x188D28u;
            goto label_188d28;
        }
    }
    ctx->pc = 0x188D14u;
label_188d14:
    // 0x188d14: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x188d14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_188d18:
    // 0x188d18: 0x9024a2f5  lbu         $a0, -0x5D0B($at)
    ctx->pc = 0x188d18u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_188d1c:
    // 0x188d1c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x188d1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_188d20:
    // 0x188d20: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
label_188d24:
    if (ctx->pc == 0x188D24u) {
        ctx->pc = 0x188D28u;
        goto label_188d28;
    }
    ctx->pc = 0x188D20u;
    {
        const bool branch_taken_0x188d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x188d20) {
            ctx->pc = 0x188D90u;
            goto label_188d90;
        }
    }
    ctx->pc = 0x188D28u;
label_188d28:
    // 0x188d28: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x188d28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_188d2c:
    // 0x188d2c: 0xc0623b8  jal         func_188EE0
label_188d30:
    if (ctx->pc == 0x188D30u) {
        ctx->pc = 0x188D34u;
        goto label_188d34;
    }
    ctx->pc = 0x188D2Cu;
    SET_GPR_U32(ctx, 31, 0x188D34u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188D2Cu, 0x188D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188D34u;
label_188d34:
    // 0x188d34: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x188d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_188d38:
    // 0x188d38: 0xc0623b8  jal         func_188EE0
label_188d3c:
    if (ctx->pc == 0x188D3Cu) {
        ctx->pc = 0x188D40u;
        goto label_188d40;
    }
    ctx->pc = 0x188D38u;
    SET_GPR_U32(ctx, 31, 0x188D40u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188D38u, 0x188D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188D40u;
label_188d40:
    // 0x188d40: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x188d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_188d44:
    // 0x188d44: 0xc0623b8  jal         func_188EE0
label_188d48:
    if (ctx->pc == 0x188D48u) {
        ctx->pc = 0x188D4Cu;
        goto label_188d4c;
    }
    ctx->pc = 0x188D44u;
    SET_GPR_U32(ctx, 31, 0x188D4Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188D44u, 0x188D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188D4Cu;
label_188d4c:
    // 0x188d4c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x188d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_188d50:
    // 0x188d50: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188d50u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188d54:
    // 0x188d54: 0xc0623b8  jal         func_188EE0
label_188d58:
    if (ctx->pc == 0x188D58u) {
        ctx->pc = 0x188D5Cu;
        goto label_188d5c;
    }
    ctx->pc = 0x188D54u;
    SET_GPR_U32(ctx, 31, 0x188D5Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188D54u, 0x188D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188D5Cu;
label_188d5c:
    // 0x188d5c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188d5cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188d60:
    // 0x188d60: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x188d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_188d64:
    // 0x188d64: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188d64u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188d68:
    // 0x188d68: 0xc0623b8  jal         func_188EE0
label_188d6c:
    if (ctx->pc == 0x188D6Cu) {
        ctx->pc = 0x188D70u;
        goto label_188d70;
    }
    ctx->pc = 0x188D68u;
    SET_GPR_U32(ctx, 31, 0x188D70u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188D68u, 0x188D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188D70u;
label_188d70:
    // 0x188d70: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188d70u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188d74:
    // 0x188d74: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x188d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_188d78:
    // 0x188d78: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188d78u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188d7c:
    // 0x188d7c: 0xc0623b8  jal         func_188EE0
label_188d80:
    if (ctx->pc == 0x188D80u) {
        ctx->pc = 0x188D84u;
        goto label_188d84;
    }
    ctx->pc = 0x188D7Cu;
    SET_GPR_U32(ctx, 31, 0x188D84u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188D7Cu, 0x188D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188D84u;
label_188d84:
    // 0x188d84: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188d84u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188d88:
    // 0x188d88: 0x1000004f  b           . + 4 + (0x4F << 2)
label_188d8c:
    if (ctx->pc == 0x188D8Cu) {
        ctx->pc = 0x188D90u;
        goto label_188d90;
    }
    ctx->pc = 0x188D88u;
    {
        const bool branch_taken_0x188d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188d88) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188D90u;
label_188d90:
    // 0x188d90: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x188d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_188d94:
    // 0x188d94: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188d94u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188d98:
    // 0x188d98: 0xc0623b8  jal         func_188EE0
label_188d9c:
    if (ctx->pc == 0x188D9Cu) {
        ctx->pc = 0x188DA0u;
        goto label_188da0;
    }
    ctx->pc = 0x188D98u;
    SET_GPR_U32(ctx, 31, 0x188DA0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188D98u, 0x188DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188DA0u;
label_188da0:
    // 0x188da0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188da0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188da4:
    // 0x188da4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x188da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_188da8:
    // 0x188da8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188da8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188dac:
    // 0x188dac: 0xc0623b8  jal         func_188EE0
label_188db0:
    if (ctx->pc == 0x188DB0u) {
        ctx->pc = 0x188DB4u;
        goto label_188db4;
    }
    ctx->pc = 0x188DACu;
    SET_GPR_U32(ctx, 31, 0x188DB4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188DACu, 0x188DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188DB4u;
label_188db4:
    // 0x188db4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188db4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188db8:
    // 0x188db8: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x188db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_188dbc:
    // 0x188dbc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188dbcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188dc0:
    // 0x188dc0: 0xc0623b8  jal         func_188EE0
label_188dc4:
    if (ctx->pc == 0x188DC4u) {
        ctx->pc = 0x188DC8u;
        goto label_188dc8;
    }
    ctx->pc = 0x188DC0u;
    SET_GPR_U32(ctx, 31, 0x188DC8u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188DC0u, 0x188DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188DC8u;
label_188dc8:
    // 0x188dc8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x188dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_188dcc:
    // 0x188dcc: 0xc0623b8  jal         func_188EE0
label_188dd0:
    if (ctx->pc == 0x188DD0u) {
        ctx->pc = 0x188DD4u;
        goto label_188dd4;
    }
    ctx->pc = 0x188DCCu;
    SET_GPR_U32(ctx, 31, 0x188DD4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188DCCu, 0x188DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188DD4u;
label_188dd4:
    // 0x188dd4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x188dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_188dd8:
    // 0x188dd8: 0xc0623b8  jal         func_188EE0
label_188ddc:
    if (ctx->pc == 0x188DDCu) {
        ctx->pc = 0x188DE0u;
        goto label_188de0;
    }
    ctx->pc = 0x188DD8u;
    SET_GPR_U32(ctx, 31, 0x188DE0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188DD8u, 0x188DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188DE0u;
label_188de0:
    // 0x188de0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x188de0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_188de4:
    // 0x188de4: 0xc0623b8  jal         func_188EE0
label_188de8:
    if (ctx->pc == 0x188DE8u) {
        ctx->pc = 0x188DECu;
        goto label_188dec;
    }
    ctx->pc = 0x188DE4u;
    SET_GPR_U32(ctx, 31, 0x188DECu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188DE4u, 0x188DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188DECu;
label_188dec:
    // 0x188dec: 0x10000036  b           . + 4 + (0x36 << 2)
label_188df0:
    if (ctx->pc == 0x188DF0u) {
        ctx->pc = 0x188DF4u;
        goto label_188df4;
    }
    ctx->pc = 0x188DECu;
    {
        const bool branch_taken_0x188dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188dec) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188DF4u;
label_188df4:
    // 0x188df4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x188df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_188df8:
    // 0x188df8: 0xc0623b8  jal         func_188EE0
label_188dfc:
    if (ctx->pc == 0x188DFCu) {
        ctx->pc = 0x188E00u;
        goto label_188e00;
    }
    ctx->pc = 0x188DF8u;
    SET_GPR_U32(ctx, 31, 0x188E00u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188DF8u, 0x188E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188E00u;
label_188e00:
    // 0x188e00: 0x10000031  b           . + 4 + (0x31 << 2)
label_188e04:
    if (ctx->pc == 0x188E04u) {
        ctx->pc = 0x188E08u;
        goto label_188e08;
    }
    ctx->pc = 0x188E00u;
    {
        const bool branch_taken_0x188e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188e00) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188E08u;
label_188e08:
    // 0x188e08: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x188e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_188e0c:
    // 0x188e0c: 0xc0623b8  jal         func_188EE0
label_188e10:
    if (ctx->pc == 0x188E10u) {
        ctx->pc = 0x188E14u;
        goto label_188e14;
    }
    ctx->pc = 0x188E0Cu;
    SET_GPR_U32(ctx, 31, 0x188E14u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188E0Cu, 0x188E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188E14u;
label_188e14:
    // 0x188e14: 0x24040075  addiu       $a0, $zero, 0x75
    ctx->pc = 0x188e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
label_188e18:
    // 0x188e18: 0xc0623b8  jal         func_188EE0
label_188e1c:
    if (ctx->pc == 0x188E1Cu) {
        ctx->pc = 0x188E20u;
        goto label_188e20;
    }
    ctx->pc = 0x188E18u;
    SET_GPR_U32(ctx, 31, 0x188E20u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188E18u, 0x188E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188E20u;
label_188e20:
    // 0x188e20: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x188e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_188e24:
    // 0x188e24: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188e24u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188e28:
    // 0x188e28: 0xc0623b8  jal         func_188EE0
label_188e2c:
    if (ctx->pc == 0x188E2Cu) {
        ctx->pc = 0x188E30u;
        goto label_188e30;
    }
    ctx->pc = 0x188E28u;
    SET_GPR_U32(ctx, 31, 0x188E30u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188E28u, 0x188E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188E30u;
label_188e30:
    // 0x188e30: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x188e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_188e34:
    // 0x188e34: 0xc0623b8  jal         func_188EE0
label_188e38:
    if (ctx->pc == 0x188E38u) {
        ctx->pc = 0x188E3Cu;
        goto label_188e3c;
    }
    ctx->pc = 0x188E34u;
    SET_GPR_U32(ctx, 31, 0x188E3Cu);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188E34u, 0x188E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188E3Cu;
label_188e3c:
    // 0x188e3c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x188e3cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188e40:
    // 0x188e40: 0x10000021  b           . + 4 + (0x21 << 2)
label_188e44:
    if (ctx->pc == 0x188E44u) {
        ctx->pc = 0x188E48u;
        goto label_188e48;
    }
    ctx->pc = 0x188E40u;
    {
        const bool branch_taken_0x188e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188e40) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188E48u;
label_188e48:
    // 0x188e48: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x188e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_188e4c:
    // 0x188e4c: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x188e4cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_188e50:
    // 0x188e50: 0xc0623b8  jal         func_188EE0
label_188e54:
    if (ctx->pc == 0x188E54u) {
        ctx->pc = 0x188E58u;
        goto label_188e58;
    }
    ctx->pc = 0x188E50u;
    SET_GPR_U32(ctx, 31, 0x188E58u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188E50u, 0x188E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188E58u;
label_188e58:
    // 0x188e58: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188e58u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188e5c:
    // 0x188e5c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x188e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_188e60:
    // 0x188e60: 0xc0623b8  jal         func_188EE0
label_188e64:
    if (ctx->pc == 0x188E64u) {
        ctx->pc = 0x188E68u;
        goto label_188e68;
    }
    ctx->pc = 0x188E60u;
    SET_GPR_U32(ctx, 31, 0x188E68u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188E60u, 0x188E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188E68u;
label_188e68:
    // 0x188e68: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188e68u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188e6c:
    // 0x188e6c: 0x10000016  b           . + 4 + (0x16 << 2)
label_188e70:
    if (ctx->pc == 0x188E70u) {
        ctx->pc = 0x188E74u;
        goto label_188e74;
    }
    ctx->pc = 0x188E6Cu;
    {
        const bool branch_taken_0x188e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188e6c) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188E74u;
label_188e74:
    // 0x188e74: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x188e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_188e78:
    // 0x188e78: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188e78u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188e7c:
    // 0x188e7c: 0xc0623b8  jal         func_188EE0
label_188e80:
    if (ctx->pc == 0x188E80u) {
        ctx->pc = 0x188E84u;
        goto label_188e84;
    }
    ctx->pc = 0x188E7Cu;
    SET_GPR_U32(ctx, 31, 0x188E84u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188E7Cu, 0x188E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188E84u;
label_188e84:
    // 0x188e84: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188e84u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188e88:
    // 0x188e88: 0x1000000f  b           . + 4 + (0xF << 2)
label_188e8c:
    if (ctx->pc == 0x188E8Cu) {
        ctx->pc = 0x188E90u;
        goto label_188e90;
    }
    ctx->pc = 0x188E88u;
    {
        const bool branch_taken_0x188e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188e88) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188E90u;
label_188e90:
    // 0x188e90: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x188e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_188e94:
    // 0x188e94: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188e94u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188e98:
    // 0x188e98: 0xc0623b8  jal         func_188EE0
label_188e9c:
    if (ctx->pc == 0x188E9Cu) {
        ctx->pc = 0x188EA0u;
        goto label_188ea0;
    }
    ctx->pc = 0x188E98u;
    SET_GPR_U32(ctx, 31, 0x188EA0u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188E98u, 0x188EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188EA0u;
label_188ea0:
    // 0x188ea0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188ea0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188ea4:
    // 0x188ea4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x188ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_188ea8:
    // 0x188ea8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188ea8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188eac:
    // 0x188eac: 0xc0623b8  jal         func_188EE0
label_188eb0:
    if (ctx->pc == 0x188EB0u) {
        ctx->pc = 0x188EB4u;
        goto label_188eb4;
    }
    ctx->pc = 0x188EACu;
    SET_GPR_U32(ctx, 31, 0x188EB4u);
    ctx->pc = 0x188EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EE0u, 0x188EACu, 0x188EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188EB4u;
label_188eb4:
    // 0x188eb4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x188eb4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_188eb8:
    // 0x188eb8: 0x10000003  b           . + 4 + (0x3 << 2)
label_188ebc:
    if (ctx->pc == 0x188EBCu) {
        ctx->pc = 0x188EC0u;
        goto label_188ec0;
    }
    ctx->pc = 0x188EB8u;
    {
        const bool branch_taken_0x188eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188eb8) {
            ctx->pc = 0x188EC8u;
            goto label_188ec8;
        }
    }
    ctx->pc = 0x188EC0u;
label_188ec0:
    // 0x188ec0: 0xc0627a4  jal         func_189E90
label_188ec4:
    if (ctx->pc == 0x188EC4u) {
        ctx->pc = 0x188EC8u;
        goto label_188ec8;
    }
    ctx->pc = 0x188EC0u;
    SET_GPR_U32(ctx, 31, 0x188EC8u);
    ctx->pc = 0x189E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189E90u, 0x188EC0u, 0x188EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188EC8u;
label_188ec8:
    // 0x188ec8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x188ec8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_188ecc:
    // 0x188ecc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x188eccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_188ed0:
    // 0x188ed0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x188ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_188ed4:
    // 0x188ed4: 0x3e00008  jr          $ra
label_188ed8:
    if (ctx->pc == 0x188ED8u) {
        ctx->pc = 0x188EDCu;
        goto label_188edc;
    }
    ctx->pc = 0x188ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188EDCu;
label_188edc:
    // 0x188edc: 0x0  nop
    ctx->pc = 0x188edcu;
    // NOP
    ctx->pc = 0x188ee0u;
}
