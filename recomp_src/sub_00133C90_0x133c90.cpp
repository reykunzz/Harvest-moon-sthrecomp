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

// Function: sub_00133C90
// Address: 0x133c90 - 0x134940
void sub_00133C90_0x133c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133C90_0x133c90");
#endif

    switch (ctx->pc) {
        case 0x133c90u: goto label_133c90;
        case 0x133c94u: goto label_133c94;
        case 0x133c98u: goto label_133c98;
        case 0x133c9cu: goto label_133c9c;
        case 0x133ca0u: goto label_133ca0;
        case 0x133ca4u: goto label_133ca4;
        case 0x133ca8u: goto label_133ca8;
        case 0x133cacu: goto label_133cac;
        case 0x133cb0u: goto label_133cb0;
        case 0x133cb4u: goto label_133cb4;
        case 0x133cb8u: goto label_133cb8;
        case 0x133cbcu: goto label_133cbc;
        case 0x133cc0u: goto label_133cc0;
        case 0x133cc4u: goto label_133cc4;
        case 0x133cc8u: goto label_133cc8;
        case 0x133cccu: goto label_133ccc;
        case 0x133cd0u: goto label_133cd0;
        case 0x133cd4u: goto label_133cd4;
        case 0x133cd8u: goto label_133cd8;
        case 0x133cdcu: goto label_133cdc;
        case 0x133ce0u: goto label_133ce0;
        case 0x133ce4u: goto label_133ce4;
        case 0x133ce8u: goto label_133ce8;
        case 0x133cecu: goto label_133cec;
        case 0x133cf0u: goto label_133cf0;
        case 0x133cf4u: goto label_133cf4;
        case 0x133cf8u: goto label_133cf8;
        case 0x133cfcu: goto label_133cfc;
        case 0x133d00u: goto label_133d00;
        case 0x133d04u: goto label_133d04;
        case 0x133d08u: goto label_133d08;
        case 0x133d0cu: goto label_133d0c;
        case 0x133d10u: goto label_133d10;
        case 0x133d14u: goto label_133d14;
        case 0x133d18u: goto label_133d18;
        case 0x133d1cu: goto label_133d1c;
        case 0x133d20u: goto label_133d20;
        case 0x133d24u: goto label_133d24;
        case 0x133d28u: goto label_133d28;
        case 0x133d2cu: goto label_133d2c;
        case 0x133d30u: goto label_133d30;
        case 0x133d34u: goto label_133d34;
        case 0x133d38u: goto label_133d38;
        case 0x133d3cu: goto label_133d3c;
        case 0x133d40u: goto label_133d40;
        case 0x133d44u: goto label_133d44;
        case 0x133d48u: goto label_133d48;
        case 0x133d4cu: goto label_133d4c;
        case 0x133d50u: goto label_133d50;
        case 0x133d54u: goto label_133d54;
        case 0x133d58u: goto label_133d58;
        case 0x133d5cu: goto label_133d5c;
        case 0x133d60u: goto label_133d60;
        case 0x133d64u: goto label_133d64;
        case 0x133d68u: goto label_133d68;
        case 0x133d6cu: goto label_133d6c;
        case 0x133d70u: goto label_133d70;
        case 0x133d74u: goto label_133d74;
        case 0x133d78u: goto label_133d78;
        case 0x133d7cu: goto label_133d7c;
        case 0x133d80u: goto label_133d80;
        case 0x133d84u: goto label_133d84;
        case 0x133d88u: goto label_133d88;
        case 0x133d8cu: goto label_133d8c;
        case 0x133d90u: goto label_133d90;
        case 0x133d94u: goto label_133d94;
        case 0x133d98u: goto label_133d98;
        case 0x133d9cu: goto label_133d9c;
        case 0x133da0u: goto label_133da0;
        case 0x133da4u: goto label_133da4;
        case 0x133da8u: goto label_133da8;
        case 0x133dacu: goto label_133dac;
        case 0x133db0u: goto label_133db0;
        case 0x133db4u: goto label_133db4;
        case 0x133db8u: goto label_133db8;
        case 0x133dbcu: goto label_133dbc;
        case 0x133dc0u: goto label_133dc0;
        case 0x133dc4u: goto label_133dc4;
        case 0x133dc8u: goto label_133dc8;
        case 0x133dccu: goto label_133dcc;
        case 0x133dd0u: goto label_133dd0;
        case 0x133dd4u: goto label_133dd4;
        case 0x133dd8u: goto label_133dd8;
        case 0x133ddcu: goto label_133ddc;
        case 0x133de0u: goto label_133de0;
        case 0x133de4u: goto label_133de4;
        case 0x133de8u: goto label_133de8;
        case 0x133decu: goto label_133dec;
        case 0x133df0u: goto label_133df0;
        case 0x133df4u: goto label_133df4;
        case 0x133df8u: goto label_133df8;
        case 0x133dfcu: goto label_133dfc;
        case 0x133e00u: goto label_133e00;
        case 0x133e04u: goto label_133e04;
        case 0x133e08u: goto label_133e08;
        case 0x133e0cu: goto label_133e0c;
        case 0x133e10u: goto label_133e10;
        case 0x133e14u: goto label_133e14;
        case 0x133e18u: goto label_133e18;
        case 0x133e1cu: goto label_133e1c;
        case 0x133e20u: goto label_133e20;
        case 0x133e24u: goto label_133e24;
        case 0x133e28u: goto label_133e28;
        case 0x133e2cu: goto label_133e2c;
        case 0x133e30u: goto label_133e30;
        case 0x133e34u: goto label_133e34;
        case 0x133e38u: goto label_133e38;
        case 0x133e3cu: goto label_133e3c;
        case 0x133e40u: goto label_133e40;
        case 0x133e44u: goto label_133e44;
        case 0x133e48u: goto label_133e48;
        case 0x133e4cu: goto label_133e4c;
        case 0x133e50u: goto label_133e50;
        case 0x133e54u: goto label_133e54;
        case 0x133e58u: goto label_133e58;
        case 0x133e5cu: goto label_133e5c;
        case 0x133e60u: goto label_133e60;
        case 0x133e64u: goto label_133e64;
        case 0x133e68u: goto label_133e68;
        case 0x133e6cu: goto label_133e6c;
        case 0x133e70u: goto label_133e70;
        case 0x133e74u: goto label_133e74;
        case 0x133e78u: goto label_133e78;
        case 0x133e7cu: goto label_133e7c;
        case 0x133e80u: goto label_133e80;
        case 0x133e84u: goto label_133e84;
        case 0x133e88u: goto label_133e88;
        case 0x133e8cu: goto label_133e8c;
        case 0x133e90u: goto label_133e90;
        case 0x133e94u: goto label_133e94;
        case 0x133e98u: goto label_133e98;
        case 0x133e9cu: goto label_133e9c;
        case 0x133ea0u: goto label_133ea0;
        case 0x133ea4u: goto label_133ea4;
        case 0x133ea8u: goto label_133ea8;
        case 0x133eacu: goto label_133eac;
        case 0x133eb0u: goto label_133eb0;
        case 0x133eb4u: goto label_133eb4;
        case 0x133eb8u: goto label_133eb8;
        case 0x133ebcu: goto label_133ebc;
        case 0x133ec0u: goto label_133ec0;
        case 0x133ec4u: goto label_133ec4;
        case 0x133ec8u: goto label_133ec8;
        case 0x133eccu: goto label_133ecc;
        case 0x133ed0u: goto label_133ed0;
        case 0x133ed4u: goto label_133ed4;
        case 0x133ed8u: goto label_133ed8;
        case 0x133edcu: goto label_133edc;
        case 0x133ee0u: goto label_133ee0;
        case 0x133ee4u: goto label_133ee4;
        case 0x133ee8u: goto label_133ee8;
        case 0x133eecu: goto label_133eec;
        case 0x133ef0u: goto label_133ef0;
        case 0x133ef4u: goto label_133ef4;
        case 0x133ef8u: goto label_133ef8;
        case 0x133efcu: goto label_133efc;
        case 0x133f00u: goto label_133f00;
        case 0x133f04u: goto label_133f04;
        case 0x133f08u: goto label_133f08;
        case 0x133f0cu: goto label_133f0c;
        case 0x133f10u: goto label_133f10;
        case 0x133f14u: goto label_133f14;
        case 0x133f18u: goto label_133f18;
        case 0x133f1cu: goto label_133f1c;
        case 0x133f20u: goto label_133f20;
        case 0x133f24u: goto label_133f24;
        case 0x133f28u: goto label_133f28;
        case 0x133f2cu: goto label_133f2c;
        case 0x133f30u: goto label_133f30;
        case 0x133f34u: goto label_133f34;
        case 0x133f38u: goto label_133f38;
        case 0x133f3cu: goto label_133f3c;
        case 0x133f40u: goto label_133f40;
        case 0x133f44u: goto label_133f44;
        case 0x133f48u: goto label_133f48;
        case 0x133f4cu: goto label_133f4c;
        case 0x133f50u: goto label_133f50;
        case 0x133f54u: goto label_133f54;
        case 0x133f58u: goto label_133f58;
        case 0x133f5cu: goto label_133f5c;
        case 0x133f60u: goto label_133f60;
        case 0x133f64u: goto label_133f64;
        case 0x133f68u: goto label_133f68;
        case 0x133f6cu: goto label_133f6c;
        case 0x133f70u: goto label_133f70;
        case 0x133f74u: goto label_133f74;
        case 0x133f78u: goto label_133f78;
        case 0x133f7cu: goto label_133f7c;
        case 0x133f80u: goto label_133f80;
        case 0x133f84u: goto label_133f84;
        case 0x133f88u: goto label_133f88;
        case 0x133f8cu: goto label_133f8c;
        case 0x133f90u: goto label_133f90;
        case 0x133f94u: goto label_133f94;
        case 0x133f98u: goto label_133f98;
        case 0x133f9cu: goto label_133f9c;
        case 0x133fa0u: goto label_133fa0;
        case 0x133fa4u: goto label_133fa4;
        case 0x133fa8u: goto label_133fa8;
        case 0x133facu: goto label_133fac;
        case 0x133fb0u: goto label_133fb0;
        case 0x133fb4u: goto label_133fb4;
        case 0x133fb8u: goto label_133fb8;
        case 0x133fbcu: goto label_133fbc;
        case 0x133fc0u: goto label_133fc0;
        case 0x133fc4u: goto label_133fc4;
        case 0x133fc8u: goto label_133fc8;
        case 0x133fccu: goto label_133fcc;
        case 0x133fd0u: goto label_133fd0;
        case 0x133fd4u: goto label_133fd4;
        case 0x133fd8u: goto label_133fd8;
        case 0x133fdcu: goto label_133fdc;
        case 0x133fe0u: goto label_133fe0;
        case 0x133fe4u: goto label_133fe4;
        case 0x133fe8u: goto label_133fe8;
        case 0x133fecu: goto label_133fec;
        case 0x133ff0u: goto label_133ff0;
        case 0x133ff4u: goto label_133ff4;
        case 0x133ff8u: goto label_133ff8;
        case 0x133ffcu: goto label_133ffc;
        case 0x134000u: goto label_134000;
        case 0x134004u: goto label_134004;
        case 0x134008u: goto label_134008;
        case 0x13400cu: goto label_13400c;
        case 0x134010u: goto label_134010;
        case 0x134014u: goto label_134014;
        case 0x134018u: goto label_134018;
        case 0x13401cu: goto label_13401c;
        case 0x134020u: goto label_134020;
        case 0x134024u: goto label_134024;
        case 0x134028u: goto label_134028;
        case 0x13402cu: goto label_13402c;
        case 0x134030u: goto label_134030;
        case 0x134034u: goto label_134034;
        case 0x134038u: goto label_134038;
        case 0x13403cu: goto label_13403c;
        case 0x134040u: goto label_134040;
        case 0x134044u: goto label_134044;
        case 0x134048u: goto label_134048;
        case 0x13404cu: goto label_13404c;
        case 0x134050u: goto label_134050;
        case 0x134054u: goto label_134054;
        case 0x134058u: goto label_134058;
        case 0x13405cu: goto label_13405c;
        case 0x134060u: goto label_134060;
        case 0x134064u: goto label_134064;
        case 0x134068u: goto label_134068;
        case 0x13406cu: goto label_13406c;
        case 0x134070u: goto label_134070;
        case 0x134074u: goto label_134074;
        case 0x134078u: goto label_134078;
        case 0x13407cu: goto label_13407c;
        case 0x134080u: goto label_134080;
        case 0x134084u: goto label_134084;
        case 0x134088u: goto label_134088;
        case 0x13408cu: goto label_13408c;
        case 0x134090u: goto label_134090;
        case 0x134094u: goto label_134094;
        case 0x134098u: goto label_134098;
        case 0x13409cu: goto label_13409c;
        case 0x1340a0u: goto label_1340a0;
        case 0x1340a4u: goto label_1340a4;
        case 0x1340a8u: goto label_1340a8;
        case 0x1340acu: goto label_1340ac;
        case 0x1340b0u: goto label_1340b0;
        case 0x1340b4u: goto label_1340b4;
        case 0x1340b8u: goto label_1340b8;
        case 0x1340bcu: goto label_1340bc;
        case 0x1340c0u: goto label_1340c0;
        case 0x1340c4u: goto label_1340c4;
        case 0x1340c8u: goto label_1340c8;
        case 0x1340ccu: goto label_1340cc;
        case 0x1340d0u: goto label_1340d0;
        case 0x1340d4u: goto label_1340d4;
        case 0x1340d8u: goto label_1340d8;
        case 0x1340dcu: goto label_1340dc;
        case 0x1340e0u: goto label_1340e0;
        case 0x1340e4u: goto label_1340e4;
        case 0x1340e8u: goto label_1340e8;
        case 0x1340ecu: goto label_1340ec;
        case 0x1340f0u: goto label_1340f0;
        case 0x1340f4u: goto label_1340f4;
        case 0x1340f8u: goto label_1340f8;
        case 0x1340fcu: goto label_1340fc;
        case 0x134100u: goto label_134100;
        case 0x134104u: goto label_134104;
        case 0x134108u: goto label_134108;
        case 0x13410cu: goto label_13410c;
        case 0x134110u: goto label_134110;
        case 0x134114u: goto label_134114;
        case 0x134118u: goto label_134118;
        case 0x13411cu: goto label_13411c;
        case 0x134120u: goto label_134120;
        case 0x134124u: goto label_134124;
        case 0x134128u: goto label_134128;
        case 0x13412cu: goto label_13412c;
        case 0x134130u: goto label_134130;
        case 0x134134u: goto label_134134;
        case 0x134138u: goto label_134138;
        case 0x13413cu: goto label_13413c;
        case 0x134140u: goto label_134140;
        case 0x134144u: goto label_134144;
        case 0x134148u: goto label_134148;
        case 0x13414cu: goto label_13414c;
        case 0x134150u: goto label_134150;
        case 0x134154u: goto label_134154;
        case 0x134158u: goto label_134158;
        case 0x13415cu: goto label_13415c;
        case 0x134160u: goto label_134160;
        case 0x134164u: goto label_134164;
        case 0x134168u: goto label_134168;
        case 0x13416cu: goto label_13416c;
        case 0x134170u: goto label_134170;
        case 0x134174u: goto label_134174;
        case 0x134178u: goto label_134178;
        case 0x13417cu: goto label_13417c;
        case 0x134180u: goto label_134180;
        case 0x134184u: goto label_134184;
        case 0x134188u: goto label_134188;
        case 0x13418cu: goto label_13418c;
        case 0x134190u: goto label_134190;
        case 0x134194u: goto label_134194;
        case 0x134198u: goto label_134198;
        case 0x13419cu: goto label_13419c;
        case 0x1341a0u: goto label_1341a0;
        case 0x1341a4u: goto label_1341a4;
        case 0x1341a8u: goto label_1341a8;
        case 0x1341acu: goto label_1341ac;
        case 0x1341b0u: goto label_1341b0;
        case 0x1341b4u: goto label_1341b4;
        case 0x1341b8u: goto label_1341b8;
        case 0x1341bcu: goto label_1341bc;
        case 0x1341c0u: goto label_1341c0;
        case 0x1341c4u: goto label_1341c4;
        case 0x1341c8u: goto label_1341c8;
        case 0x1341ccu: goto label_1341cc;
        case 0x1341d0u: goto label_1341d0;
        case 0x1341d4u: goto label_1341d4;
        case 0x1341d8u: goto label_1341d8;
        case 0x1341dcu: goto label_1341dc;
        case 0x1341e0u: goto label_1341e0;
        case 0x1341e4u: goto label_1341e4;
        case 0x1341e8u: goto label_1341e8;
        case 0x1341ecu: goto label_1341ec;
        case 0x1341f0u: goto label_1341f0;
        case 0x1341f4u: goto label_1341f4;
        case 0x1341f8u: goto label_1341f8;
        case 0x1341fcu: goto label_1341fc;
        case 0x134200u: goto label_134200;
        case 0x134204u: goto label_134204;
        case 0x134208u: goto label_134208;
        case 0x13420cu: goto label_13420c;
        case 0x134210u: goto label_134210;
        case 0x134214u: goto label_134214;
        case 0x134218u: goto label_134218;
        case 0x13421cu: goto label_13421c;
        case 0x134220u: goto label_134220;
        case 0x134224u: goto label_134224;
        case 0x134228u: goto label_134228;
        case 0x13422cu: goto label_13422c;
        case 0x134230u: goto label_134230;
        case 0x134234u: goto label_134234;
        case 0x134238u: goto label_134238;
        case 0x13423cu: goto label_13423c;
        case 0x134240u: goto label_134240;
        case 0x134244u: goto label_134244;
        case 0x134248u: goto label_134248;
        case 0x13424cu: goto label_13424c;
        case 0x134250u: goto label_134250;
        case 0x134254u: goto label_134254;
        case 0x134258u: goto label_134258;
        case 0x13425cu: goto label_13425c;
        case 0x134260u: goto label_134260;
        case 0x134264u: goto label_134264;
        case 0x134268u: goto label_134268;
        case 0x13426cu: goto label_13426c;
        case 0x134270u: goto label_134270;
        case 0x134274u: goto label_134274;
        case 0x134278u: goto label_134278;
        case 0x13427cu: goto label_13427c;
        case 0x134280u: goto label_134280;
        case 0x134284u: goto label_134284;
        case 0x134288u: goto label_134288;
        case 0x13428cu: goto label_13428c;
        case 0x134290u: goto label_134290;
        case 0x134294u: goto label_134294;
        case 0x134298u: goto label_134298;
        case 0x13429cu: goto label_13429c;
        case 0x1342a0u: goto label_1342a0;
        case 0x1342a4u: goto label_1342a4;
        case 0x1342a8u: goto label_1342a8;
        case 0x1342acu: goto label_1342ac;
        case 0x1342b0u: goto label_1342b0;
        case 0x1342b4u: goto label_1342b4;
        case 0x1342b8u: goto label_1342b8;
        case 0x1342bcu: goto label_1342bc;
        case 0x1342c0u: goto label_1342c0;
        case 0x1342c4u: goto label_1342c4;
        case 0x1342c8u: goto label_1342c8;
        case 0x1342ccu: goto label_1342cc;
        case 0x1342d0u: goto label_1342d0;
        case 0x1342d4u: goto label_1342d4;
        case 0x1342d8u: goto label_1342d8;
        case 0x1342dcu: goto label_1342dc;
        case 0x1342e0u: goto label_1342e0;
        case 0x1342e4u: goto label_1342e4;
        case 0x1342e8u: goto label_1342e8;
        case 0x1342ecu: goto label_1342ec;
        case 0x1342f0u: goto label_1342f0;
        case 0x1342f4u: goto label_1342f4;
        case 0x1342f8u: goto label_1342f8;
        case 0x1342fcu: goto label_1342fc;
        case 0x134300u: goto label_134300;
        case 0x134304u: goto label_134304;
        case 0x134308u: goto label_134308;
        case 0x13430cu: goto label_13430c;
        case 0x134310u: goto label_134310;
        case 0x134314u: goto label_134314;
        case 0x134318u: goto label_134318;
        case 0x13431cu: goto label_13431c;
        case 0x134320u: goto label_134320;
        case 0x134324u: goto label_134324;
        case 0x134328u: goto label_134328;
        case 0x13432cu: goto label_13432c;
        case 0x134330u: goto label_134330;
        case 0x134334u: goto label_134334;
        case 0x134338u: goto label_134338;
        case 0x13433cu: goto label_13433c;
        case 0x134340u: goto label_134340;
        case 0x134344u: goto label_134344;
        case 0x134348u: goto label_134348;
        case 0x13434cu: goto label_13434c;
        case 0x134350u: goto label_134350;
        case 0x134354u: goto label_134354;
        case 0x134358u: goto label_134358;
        case 0x13435cu: goto label_13435c;
        case 0x134360u: goto label_134360;
        case 0x134364u: goto label_134364;
        case 0x134368u: goto label_134368;
        case 0x13436cu: goto label_13436c;
        case 0x134370u: goto label_134370;
        case 0x134374u: goto label_134374;
        case 0x134378u: goto label_134378;
        case 0x13437cu: goto label_13437c;
        case 0x134380u: goto label_134380;
        case 0x134384u: goto label_134384;
        case 0x134388u: goto label_134388;
        case 0x13438cu: goto label_13438c;
        case 0x134390u: goto label_134390;
        case 0x134394u: goto label_134394;
        case 0x134398u: goto label_134398;
        case 0x13439cu: goto label_13439c;
        case 0x1343a0u: goto label_1343a0;
        case 0x1343a4u: goto label_1343a4;
        case 0x1343a8u: goto label_1343a8;
        case 0x1343acu: goto label_1343ac;
        case 0x1343b0u: goto label_1343b0;
        case 0x1343b4u: goto label_1343b4;
        case 0x1343b8u: goto label_1343b8;
        case 0x1343bcu: goto label_1343bc;
        case 0x1343c0u: goto label_1343c0;
        case 0x1343c4u: goto label_1343c4;
        case 0x1343c8u: goto label_1343c8;
        case 0x1343ccu: goto label_1343cc;
        case 0x1343d0u: goto label_1343d0;
        case 0x1343d4u: goto label_1343d4;
        case 0x1343d8u: goto label_1343d8;
        case 0x1343dcu: goto label_1343dc;
        case 0x1343e0u: goto label_1343e0;
        case 0x1343e4u: goto label_1343e4;
        case 0x1343e8u: goto label_1343e8;
        case 0x1343ecu: goto label_1343ec;
        case 0x1343f0u: goto label_1343f0;
        case 0x1343f4u: goto label_1343f4;
        case 0x1343f8u: goto label_1343f8;
        case 0x1343fcu: goto label_1343fc;
        case 0x134400u: goto label_134400;
        case 0x134404u: goto label_134404;
        case 0x134408u: goto label_134408;
        case 0x13440cu: goto label_13440c;
        case 0x134410u: goto label_134410;
        case 0x134414u: goto label_134414;
        case 0x134418u: goto label_134418;
        case 0x13441cu: goto label_13441c;
        case 0x134420u: goto label_134420;
        case 0x134424u: goto label_134424;
        case 0x134428u: goto label_134428;
        case 0x13442cu: goto label_13442c;
        case 0x134430u: goto label_134430;
        case 0x134434u: goto label_134434;
        case 0x134438u: goto label_134438;
        case 0x13443cu: goto label_13443c;
        case 0x134440u: goto label_134440;
        case 0x134444u: goto label_134444;
        case 0x134448u: goto label_134448;
        case 0x13444cu: goto label_13444c;
        case 0x134450u: goto label_134450;
        case 0x134454u: goto label_134454;
        case 0x134458u: goto label_134458;
        case 0x13445cu: goto label_13445c;
        case 0x134460u: goto label_134460;
        case 0x134464u: goto label_134464;
        case 0x134468u: goto label_134468;
        case 0x13446cu: goto label_13446c;
        case 0x134470u: goto label_134470;
        case 0x134474u: goto label_134474;
        case 0x134478u: goto label_134478;
        case 0x13447cu: goto label_13447c;
        case 0x134480u: goto label_134480;
        case 0x134484u: goto label_134484;
        case 0x134488u: goto label_134488;
        case 0x13448cu: goto label_13448c;
        case 0x134490u: goto label_134490;
        case 0x134494u: goto label_134494;
        case 0x134498u: goto label_134498;
        case 0x13449cu: goto label_13449c;
        case 0x1344a0u: goto label_1344a0;
        case 0x1344a4u: goto label_1344a4;
        case 0x1344a8u: goto label_1344a8;
        case 0x1344acu: goto label_1344ac;
        case 0x1344b0u: goto label_1344b0;
        case 0x1344b4u: goto label_1344b4;
        case 0x1344b8u: goto label_1344b8;
        case 0x1344bcu: goto label_1344bc;
        case 0x1344c0u: goto label_1344c0;
        case 0x1344c4u: goto label_1344c4;
        case 0x1344c8u: goto label_1344c8;
        case 0x1344ccu: goto label_1344cc;
        case 0x1344d0u: goto label_1344d0;
        case 0x1344d4u: goto label_1344d4;
        case 0x1344d8u: goto label_1344d8;
        case 0x1344dcu: goto label_1344dc;
        case 0x1344e0u: goto label_1344e0;
        case 0x1344e4u: goto label_1344e4;
        case 0x1344e8u: goto label_1344e8;
        case 0x1344ecu: goto label_1344ec;
        case 0x1344f0u: goto label_1344f0;
        case 0x1344f4u: goto label_1344f4;
        case 0x1344f8u: goto label_1344f8;
        case 0x1344fcu: goto label_1344fc;
        case 0x134500u: goto label_134500;
        case 0x134504u: goto label_134504;
        case 0x134508u: goto label_134508;
        case 0x13450cu: goto label_13450c;
        case 0x134510u: goto label_134510;
        case 0x134514u: goto label_134514;
        case 0x134518u: goto label_134518;
        case 0x13451cu: goto label_13451c;
        case 0x134520u: goto label_134520;
        case 0x134524u: goto label_134524;
        case 0x134528u: goto label_134528;
        case 0x13452cu: goto label_13452c;
        case 0x134530u: goto label_134530;
        case 0x134534u: goto label_134534;
        case 0x134538u: goto label_134538;
        case 0x13453cu: goto label_13453c;
        case 0x134540u: goto label_134540;
        case 0x134544u: goto label_134544;
        case 0x134548u: goto label_134548;
        case 0x13454cu: goto label_13454c;
        case 0x134550u: goto label_134550;
        case 0x134554u: goto label_134554;
        case 0x134558u: goto label_134558;
        case 0x13455cu: goto label_13455c;
        case 0x134560u: goto label_134560;
        case 0x134564u: goto label_134564;
        case 0x134568u: goto label_134568;
        case 0x13456cu: goto label_13456c;
        case 0x134570u: goto label_134570;
        case 0x134574u: goto label_134574;
        case 0x134578u: goto label_134578;
        case 0x13457cu: goto label_13457c;
        case 0x134580u: goto label_134580;
        case 0x134584u: goto label_134584;
        case 0x134588u: goto label_134588;
        case 0x13458cu: goto label_13458c;
        case 0x134590u: goto label_134590;
        case 0x134594u: goto label_134594;
        case 0x134598u: goto label_134598;
        case 0x13459cu: goto label_13459c;
        case 0x1345a0u: goto label_1345a0;
        case 0x1345a4u: goto label_1345a4;
        case 0x1345a8u: goto label_1345a8;
        case 0x1345acu: goto label_1345ac;
        case 0x1345b0u: goto label_1345b0;
        case 0x1345b4u: goto label_1345b4;
        case 0x1345b8u: goto label_1345b8;
        case 0x1345bcu: goto label_1345bc;
        case 0x1345c0u: goto label_1345c0;
        case 0x1345c4u: goto label_1345c4;
        case 0x1345c8u: goto label_1345c8;
        case 0x1345ccu: goto label_1345cc;
        case 0x1345d0u: goto label_1345d0;
        case 0x1345d4u: goto label_1345d4;
        case 0x1345d8u: goto label_1345d8;
        case 0x1345dcu: goto label_1345dc;
        case 0x1345e0u: goto label_1345e0;
        case 0x1345e4u: goto label_1345e4;
        case 0x1345e8u: goto label_1345e8;
        case 0x1345ecu: goto label_1345ec;
        case 0x1345f0u: goto label_1345f0;
        case 0x1345f4u: goto label_1345f4;
        case 0x1345f8u: goto label_1345f8;
        case 0x1345fcu: goto label_1345fc;
        case 0x134600u: goto label_134600;
        case 0x134604u: goto label_134604;
        case 0x134608u: goto label_134608;
        case 0x13460cu: goto label_13460c;
        case 0x134610u: goto label_134610;
        case 0x134614u: goto label_134614;
        case 0x134618u: goto label_134618;
        case 0x13461cu: goto label_13461c;
        case 0x134620u: goto label_134620;
        case 0x134624u: goto label_134624;
        case 0x134628u: goto label_134628;
        case 0x13462cu: goto label_13462c;
        case 0x134630u: goto label_134630;
        case 0x134634u: goto label_134634;
        case 0x134638u: goto label_134638;
        case 0x13463cu: goto label_13463c;
        case 0x134640u: goto label_134640;
        case 0x134644u: goto label_134644;
        case 0x134648u: goto label_134648;
        case 0x13464cu: goto label_13464c;
        case 0x134650u: goto label_134650;
        case 0x134654u: goto label_134654;
        case 0x134658u: goto label_134658;
        case 0x13465cu: goto label_13465c;
        case 0x134660u: goto label_134660;
        case 0x134664u: goto label_134664;
        case 0x134668u: goto label_134668;
        case 0x13466cu: goto label_13466c;
        case 0x134670u: goto label_134670;
        case 0x134674u: goto label_134674;
        case 0x134678u: goto label_134678;
        case 0x13467cu: goto label_13467c;
        case 0x134680u: goto label_134680;
        case 0x134684u: goto label_134684;
        case 0x134688u: goto label_134688;
        case 0x13468cu: goto label_13468c;
        case 0x134690u: goto label_134690;
        case 0x134694u: goto label_134694;
        case 0x134698u: goto label_134698;
        case 0x13469cu: goto label_13469c;
        case 0x1346a0u: goto label_1346a0;
        case 0x1346a4u: goto label_1346a4;
        case 0x1346a8u: goto label_1346a8;
        case 0x1346acu: goto label_1346ac;
        case 0x1346b0u: goto label_1346b0;
        case 0x1346b4u: goto label_1346b4;
        case 0x1346b8u: goto label_1346b8;
        case 0x1346bcu: goto label_1346bc;
        case 0x1346c0u: goto label_1346c0;
        case 0x1346c4u: goto label_1346c4;
        case 0x1346c8u: goto label_1346c8;
        case 0x1346ccu: goto label_1346cc;
        case 0x1346d0u: goto label_1346d0;
        case 0x1346d4u: goto label_1346d4;
        case 0x1346d8u: goto label_1346d8;
        case 0x1346dcu: goto label_1346dc;
        case 0x1346e0u: goto label_1346e0;
        case 0x1346e4u: goto label_1346e4;
        case 0x1346e8u: goto label_1346e8;
        case 0x1346ecu: goto label_1346ec;
        case 0x1346f0u: goto label_1346f0;
        case 0x1346f4u: goto label_1346f4;
        case 0x1346f8u: goto label_1346f8;
        case 0x1346fcu: goto label_1346fc;
        case 0x134700u: goto label_134700;
        case 0x134704u: goto label_134704;
        case 0x134708u: goto label_134708;
        case 0x13470cu: goto label_13470c;
        case 0x134710u: goto label_134710;
        case 0x134714u: goto label_134714;
        case 0x134718u: goto label_134718;
        case 0x13471cu: goto label_13471c;
        case 0x134720u: goto label_134720;
        case 0x134724u: goto label_134724;
        case 0x134728u: goto label_134728;
        case 0x13472cu: goto label_13472c;
        case 0x134730u: goto label_134730;
        case 0x134734u: goto label_134734;
        case 0x134738u: goto label_134738;
        case 0x13473cu: goto label_13473c;
        case 0x134740u: goto label_134740;
        case 0x134744u: goto label_134744;
        case 0x134748u: goto label_134748;
        case 0x13474cu: goto label_13474c;
        case 0x134750u: goto label_134750;
        case 0x134754u: goto label_134754;
        case 0x134758u: goto label_134758;
        case 0x13475cu: goto label_13475c;
        case 0x134760u: goto label_134760;
        case 0x134764u: goto label_134764;
        case 0x134768u: goto label_134768;
        case 0x13476cu: goto label_13476c;
        case 0x134770u: goto label_134770;
        case 0x134774u: goto label_134774;
        case 0x134778u: goto label_134778;
        case 0x13477cu: goto label_13477c;
        case 0x134780u: goto label_134780;
        case 0x134784u: goto label_134784;
        case 0x134788u: goto label_134788;
        case 0x13478cu: goto label_13478c;
        case 0x134790u: goto label_134790;
        case 0x134794u: goto label_134794;
        case 0x134798u: goto label_134798;
        case 0x13479cu: goto label_13479c;
        case 0x1347a0u: goto label_1347a0;
        case 0x1347a4u: goto label_1347a4;
        case 0x1347a8u: goto label_1347a8;
        case 0x1347acu: goto label_1347ac;
        case 0x1347b0u: goto label_1347b0;
        case 0x1347b4u: goto label_1347b4;
        case 0x1347b8u: goto label_1347b8;
        case 0x1347bcu: goto label_1347bc;
        case 0x1347c0u: goto label_1347c0;
        case 0x1347c4u: goto label_1347c4;
        case 0x1347c8u: goto label_1347c8;
        case 0x1347ccu: goto label_1347cc;
        case 0x1347d0u: goto label_1347d0;
        case 0x1347d4u: goto label_1347d4;
        case 0x1347d8u: goto label_1347d8;
        case 0x1347dcu: goto label_1347dc;
        case 0x1347e0u: goto label_1347e0;
        case 0x1347e4u: goto label_1347e4;
        case 0x1347e8u: goto label_1347e8;
        case 0x1347ecu: goto label_1347ec;
        case 0x1347f0u: goto label_1347f0;
        case 0x1347f4u: goto label_1347f4;
        case 0x1347f8u: goto label_1347f8;
        case 0x1347fcu: goto label_1347fc;
        case 0x134800u: goto label_134800;
        case 0x134804u: goto label_134804;
        case 0x134808u: goto label_134808;
        case 0x13480cu: goto label_13480c;
        case 0x134810u: goto label_134810;
        case 0x134814u: goto label_134814;
        case 0x134818u: goto label_134818;
        case 0x13481cu: goto label_13481c;
        case 0x134820u: goto label_134820;
        case 0x134824u: goto label_134824;
        case 0x134828u: goto label_134828;
        case 0x13482cu: goto label_13482c;
        case 0x134830u: goto label_134830;
        case 0x134834u: goto label_134834;
        case 0x134838u: goto label_134838;
        case 0x13483cu: goto label_13483c;
        case 0x134840u: goto label_134840;
        case 0x134844u: goto label_134844;
        case 0x134848u: goto label_134848;
        case 0x13484cu: goto label_13484c;
        case 0x134850u: goto label_134850;
        case 0x134854u: goto label_134854;
        case 0x134858u: goto label_134858;
        case 0x13485cu: goto label_13485c;
        case 0x134860u: goto label_134860;
        case 0x134864u: goto label_134864;
        case 0x134868u: goto label_134868;
        case 0x13486cu: goto label_13486c;
        case 0x134870u: goto label_134870;
        case 0x134874u: goto label_134874;
        case 0x134878u: goto label_134878;
        case 0x13487cu: goto label_13487c;
        case 0x134880u: goto label_134880;
        case 0x134884u: goto label_134884;
        case 0x134888u: goto label_134888;
        case 0x13488cu: goto label_13488c;
        case 0x134890u: goto label_134890;
        case 0x134894u: goto label_134894;
        case 0x134898u: goto label_134898;
        case 0x13489cu: goto label_13489c;
        case 0x1348a0u: goto label_1348a0;
        case 0x1348a4u: goto label_1348a4;
        case 0x1348a8u: goto label_1348a8;
        case 0x1348acu: goto label_1348ac;
        case 0x1348b0u: goto label_1348b0;
        case 0x1348b4u: goto label_1348b4;
        case 0x1348b8u: goto label_1348b8;
        case 0x1348bcu: goto label_1348bc;
        case 0x1348c0u: goto label_1348c0;
        case 0x1348c4u: goto label_1348c4;
        case 0x1348c8u: goto label_1348c8;
        case 0x1348ccu: goto label_1348cc;
        case 0x1348d0u: goto label_1348d0;
        case 0x1348d4u: goto label_1348d4;
        case 0x1348d8u: goto label_1348d8;
        case 0x1348dcu: goto label_1348dc;
        case 0x1348e0u: goto label_1348e0;
        case 0x1348e4u: goto label_1348e4;
        case 0x1348e8u: goto label_1348e8;
        case 0x1348ecu: goto label_1348ec;
        case 0x1348f0u: goto label_1348f0;
        case 0x1348f4u: goto label_1348f4;
        case 0x1348f8u: goto label_1348f8;
        case 0x1348fcu: goto label_1348fc;
        case 0x134900u: goto label_134900;
        case 0x134904u: goto label_134904;
        case 0x134908u: goto label_134908;
        case 0x13490cu: goto label_13490c;
        case 0x134910u: goto label_134910;
        case 0x134914u: goto label_134914;
        case 0x134918u: goto label_134918;
        case 0x13491cu: goto label_13491c;
        case 0x134920u: goto label_134920;
        case 0x134924u: goto label_134924;
        case 0x134928u: goto label_134928;
        case 0x13492cu: goto label_13492c;
        case 0x134930u: goto label_134930;
        case 0x134934u: goto label_134934;
        case 0x134938u: goto label_134938;
        case 0x13493cu: goto label_13493c;
        default: break;
    }

    ctx->pc = 0x133c90u;

label_133c90:
    // 0x133c90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x133c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_133c94:
    // 0x133c94: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x133c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_133c98:
    // 0x133c98: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x133c98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
label_133c9c:
    // 0x133c9c: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x133c9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133ca0:
    // 0x133ca0: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x133ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_133ca4:
    // 0x133ca4: 0x861823  subu        $v1, $a0, $a2
    ctx->pc = 0x133ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_133ca8:
    // 0x133ca8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133cac:
    // 0x133cac: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x133cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_133cb0:
    // 0x133cb0: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x133cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133cb4:
    // 0x133cb4: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x133cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_133cb8:
    // 0x133cb8: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x133cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_133cbc:
    // 0x133cbc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x133cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133cc0:
    // 0x133cc0: 0x90631ce2  lbu         $v1, 0x1CE2($v1)
    ctx->pc = 0x133cc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7394)));
label_133cc4:
    // 0x133cc4: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x133cc4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_133cc8:
    // 0x133cc8: 0x2ce10009  sltiu       $at, $a3, 0x9
    ctx->pc = 0x133cc8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_133ccc:
    // 0x133ccc: 0x10200315  beqz        $at, . + 4 + (0x315 << 2)
label_133cd0:
    if (ctx->pc == 0x133CD0u) {
        ctx->pc = 0x133CD4u;
        goto label_133cd4;
    }
    ctx->pc = 0x133CCCu;
    {
        const bool branch_taken_0x133ccc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x133ccc) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x133CD4u;
label_133cd4:
    // 0x133cd4: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x133cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
label_133cd8:
    // 0x133cd8: 0x24834f80  addiu       $v1, $a0, 0x4F80
    ctx->pc = 0x133cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 20352));
label_133cdc:
    // 0x133cdc: 0x74080  sll         $t0, $a3, 2
    ctx->pc = 0x133cdcu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_133ce0:
    // 0x133ce0: 0x1033021  addu        $a2, $t0, $v1
    ctx->pc = 0x133ce0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_133ce4:
    // 0x133ce4: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x133ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_133ce8:
    // 0x133ce8: 0x600008  jr          $v1
label_133cec:
    if (ctx->pc == 0x133CECu) {
        ctx->pc = 0x133CF0u;
        goto label_133cf0;
    }
    ctx->pc = 0x133CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133CE8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x133CF0u;
label_133cf0:
    // 0x133cf0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133cf4:
    // 0x133cf4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x133cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_133cf8:
    // 0x133cf8: 0xc04c518  jal         func_131460
label_133cfc:
    if (ctx->pc == 0x133CFCu) {
        ctx->pc = 0x133D00u;
        goto label_133d00;
    }
    ctx->pc = 0x133CF8u;
    SET_GPR_U32(ctx, 31, 0x133D00u);
    ctx->pc = 0x131460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131460u, 0x133CF8u, 0x133D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D00u;
label_133d00:
    // 0x133d00: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x133d00u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_133d04:
    // 0x133d04: 0xaf8387e4  sw          $v1, -0x781C($gp)
    ctx->pc = 0x133d04u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936548), GPR_U32(ctx, 3));
label_133d08:
    // 0x133d08: 0x8f8387e4  lw          $v1, -0x781C($gp)
    ctx->pc = 0x133d08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936548)));
label_133d0c:
    // 0x133d0c: 0x14600305  bnez        $v1, . + 4 + (0x305 << 2)
label_133d10:
    if (ctx->pc == 0x133D10u) {
        ctx->pc = 0x133D14u;
        goto label_133d14;
    }
    ctx->pc = 0x133D0Cu;
    {
        const bool branch_taken_0x133d0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x133d0c) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x133D14u;
label_133d14:
    // 0x133d14: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x133d14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_133d18:
    // 0x133d18: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x133d18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133d1c:
    // 0x133d1c: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x133d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_133d20:
    // 0x133d20: 0x662023  subu        $a0, $v1, $a2
    ctx->pc = 0x133d20u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_133d24:
    // 0x133d24: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x133d24u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_133d28:
    // 0x133d28: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x133d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_133d2c:
    // 0x133d2c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x133d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133d30:
    // 0x133d30: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133d30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133d34:
    // 0x133d34: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133d38:
    // 0x133d38: 0x644821  addu        $t1, $v1, $a0
    ctx->pc = 0x133d38u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133d3c:
    // 0x133d3c: 0xa1271ce2  sb          $a3, 0x1CE2($t1)
    ctx->pc = 0x133d3cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 7394), (uint8_t)GPR_U32(ctx, 7));
label_133d40:
    // 0x133d40: 0x100002f8  b           . + 4 + (0x2F8 << 2)
label_133d44:
    if (ctx->pc == 0x133D44u) {
        ctx->pc = 0x133D48u;
        goto label_133d48;
    }
    ctx->pc = 0x133D40u;
    {
        const bool branch_taken_0x133d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133d40) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x133D48u;
label_133d48:
    // 0x133d48: 0x278487e8  addiu       $a0, $gp, -0x7818
    ctx->pc = 0x133d48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936552));
label_133d4c:
    // 0x133d4c: 0x278587e4  addiu       $a1, $gp, -0x781C
    ctx->pc = 0x133d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936548));
label_133d50:
    // 0x133d50: 0xc04c430  jal         func_1310C0
label_133d54:
    if (ctx->pc == 0x133D54u) {
        ctx->pc = 0x133D58u;
        goto label_133d58;
    }
    ctx->pc = 0x133D50u;
    SET_GPR_U32(ctx, 31, 0x133D58u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x133D50u, 0x133D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D58u;
label_133d58:
    // 0x133d58: 0x70404628  paddub      $t0, $v0, $zero
    ctx->pc = 0x133d58u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_133d5c:
    // 0x133d5c: 0x110002f1  beqz        $t0, . + 4 + (0x2F1 << 2)
label_133d60:
    if (ctx->pc == 0x133D60u) {
        ctx->pc = 0x133D64u;
        goto label_133d64;
    }
    ctx->pc = 0x133D5Cu;
    {
        const bool branch_taken_0x133d5c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x133d5c) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x133D64u;
label_133d64:
    // 0x133d64: 0x8f8787e4  lw          $a3, -0x781C($gp)
    ctx->pc = 0x133d64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936548)));
label_133d68:
    // 0x133d68: 0x2403fff9  addiu       $v1, $zero, -0x7
    ctx->pc = 0x133d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
label_133d6c:
    // 0x133d6c: 0x10e3006f  beq         $a3, $v1, . + 4 + (0x6F << 2)
label_133d70:
    if (ctx->pc == 0x133D70u) {
        ctx->pc = 0x133D74u;
        goto label_133d74;
    }
    ctx->pc = 0x133D6Cu;
    {
        const bool branch_taken_0x133d6c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x133d6c) {
            ctx->pc = 0x133F2Cu;
            goto label_133f2c;
        }
    }
    ctx->pc = 0x133D74u;
label_133d74:
    // 0x133d74: 0x2406fffb  addiu       $a2, $zero, -0x5
    ctx->pc = 0x133d74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_133d78:
    // 0x133d78: 0x10e60054  beq         $a3, $a2, . + 4 + (0x54 << 2)
label_133d7c:
    if (ctx->pc == 0x133D7Cu) {
        ctx->pc = 0x133D80u;
        goto label_133d80;
    }
    ctx->pc = 0x133D78u;
    {
        const bool branch_taken_0x133d78 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x133d78) {
            ctx->pc = 0x133ECCu;
            goto label_133ecc;
        }
    }
    ctx->pc = 0x133D80u;
label_133d80:
    // 0x133d80: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x133d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_133d84:
    // 0x133d84: 0x10e30039  beq         $a3, $v1, . + 4 + (0x39 << 2)
label_133d88:
    if (ctx->pc == 0x133D88u) {
        ctx->pc = 0x133D8Cu;
        goto label_133d8c;
    }
    ctx->pc = 0x133D84u;
    {
        const bool branch_taken_0x133d84 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x133d84) {
            ctx->pc = 0x133E6Cu;
            goto label_133e6c;
        }
    }
    ctx->pc = 0x133D8Cu;
label_133d8c:
    // 0x133d8c: 0x2404fffd  addiu       $a0, $zero, -0x3
    ctx->pc = 0x133d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_133d90:
    // 0x133d90: 0x10e4001e  beq         $a3, $a0, . + 4 + (0x1E << 2)
label_133d94:
    if (ctx->pc == 0x133D94u) {
        ctx->pc = 0x133D98u;
        goto label_133d98;
    }
    ctx->pc = 0x133D90u;
    {
        const bool branch_taken_0x133d90 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x133d90) {
            ctx->pc = 0x133E0Cu;
            goto label_133e0c;
        }
    }
    ctx->pc = 0x133D98u;
label_133d98:
    // 0x133d98: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x133d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_133d9c:
    // 0x133d9c: 0x10e30003  beq         $a3, $v1, . + 4 + (0x3 << 2)
label_133da0:
    if (ctx->pc == 0x133DA0u) {
        ctx->pc = 0x133DA4u;
        goto label_133da4;
    }
    ctx->pc = 0x133D9Cu;
    {
        const bool branch_taken_0x133d9c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x133d9c) {
            ctx->pc = 0x133DACu;
            goto label_133dac;
        }
    }
    ctx->pc = 0x133DA4u;
label_133da4:
    // 0x133da4: 0x10000079  b           . + 4 + (0x79 << 2)
label_133da8:
    if (ctx->pc == 0x133DA8u) {
        ctx->pc = 0x133DACu;
        goto label_133dac;
    }
    ctx->pc = 0x133DA4u;
    {
        const bool branch_taken_0x133da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133da4) {
            ctx->pc = 0x133F8Cu;
            goto label_133f8c;
        }
    }
    ctx->pc = 0x133DACu;
label_133dac:
    // 0x133dac: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x133dacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_133db0:
    // 0x133db0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133db4:
    // 0x133db4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x133db4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_133db8:
    // 0x133db8: 0x643823  subu        $a3, $v1, $a0
    ctx->pc = 0x133db8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133dbc:
    // 0x133dbc: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x133dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_133dc0:
    // 0x133dc0: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x133dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_133dc4:
    // 0x133dc4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x133dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133dc8:
    // 0x133dc8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133dcc:
    // 0x133dcc: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133dd0:
    // 0x133dd0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133dd4:
    // 0x133dd4: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x133dd4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_133dd8:
    // 0x133dd8: 0x240600fd  addiu       $a2, $zero, 0xFD
    ctx->pc = 0x133dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
label_133ddc:
    // 0x133ddc: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133de0:
    // 0x133de0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x133de0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_133de4:
    // 0x133de4: 0x643823  subu        $a3, $v1, $a0
    ctx->pc = 0x133de4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133de8:
    // 0x133de8: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x133de8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_133dec:
    // 0x133dec: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x133decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_133df0:
    // 0x133df0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x133df0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133df4:
    // 0x133df4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133df4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133df8:
    // 0x133df8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133dfc:
    // 0x133dfc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133e00:
    // 0x133e00: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x133e00u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_133e04:
    // 0x133e04: 0x100002c7  b           . + 4 + (0x2C7 << 2)
label_133e08:
    if (ctx->pc == 0x133E08u) {
        ctx->pc = 0x133E0Cu;
        goto label_133e0c;
    }
    ctx->pc = 0x133E04u;
    {
        const bool branch_taken_0x133e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133e04) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x133E0Cu;
label_133e0c:
    // 0x133e0c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x133e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_133e10:
    // 0x133e10: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133e14:
    // 0x133e14: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x133e14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_133e18:
    // 0x133e18: 0x643823  subu        $a3, $v1, $a0
    ctx->pc = 0x133e18u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133e1c:
    // 0x133e1c: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x133e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_133e20:
    // 0x133e20: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x133e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_133e24:
    // 0x133e24: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x133e24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133e28:
    // 0x133e28: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133e28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133e2c:
    // 0x133e2c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133e30:
    // 0x133e30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133e34:
    // 0x133e34: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x133e34u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_133e38:
    // 0x133e38: 0x240600fb  addiu       $a2, $zero, 0xFB
    ctx->pc = 0x133e38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
label_133e3c:
    // 0x133e3c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133e40:
    // 0x133e40: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x133e40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_133e44:
    // 0x133e44: 0x643823  subu        $a3, $v1, $a0
    ctx->pc = 0x133e44u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133e48:
    // 0x133e48: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x133e48u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_133e4c:
    // 0x133e4c: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x133e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_133e50:
    // 0x133e50: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x133e50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133e54:
    // 0x133e54: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133e54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133e58:
    // 0x133e58: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133e5c:
    // 0x133e5c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133e60:
    // 0x133e60: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x133e60u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_133e64:
    // 0x133e64: 0x100002af  b           . + 4 + (0x2AF << 2)
label_133e68:
    if (ctx->pc == 0x133E68u) {
        ctx->pc = 0x133E6Cu;
        goto label_133e6c;
    }
    ctx->pc = 0x133E64u;
    {
        const bool branch_taken_0x133e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133e64) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x133E6Cu;
label_133e6c:
    // 0x133e6c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x133e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_133e70:
    // 0x133e70: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x133e70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133e74:
    // 0x133e74: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x133e74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_133e78:
    // 0x133e78: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x133e78u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133e7c:
    // 0x133e7c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x133e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_133e80:
    // 0x133e80: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x133e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133e84:
    // 0x133e84: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x133e84u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133e88:
    // 0x133e88: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x133e88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_133e8c:
    // 0x133e8c: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x133e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_133e90:
    // 0x133e90: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x133e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133e94:
    // 0x133e94: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x133e94u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_133e98:
    // 0x133e98: 0x240800f7  addiu       $t0, $zero, 0xF7
    ctx->pc = 0x133e98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
label_133e9c:
    // 0x133e9c: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x133e9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133ea0:
    // 0x133ea0: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x133ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_133ea4:
    // 0x133ea4: 0x871823  subu        $v1, $a0, $a3
    ctx->pc = 0x133ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_133ea8:
    // 0x133ea8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133eac:
    // 0x133eac: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x133eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_133eb0:
    // 0x133eb0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x133eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133eb4:
    // 0x133eb4: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x133eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_133eb8:
    // 0x133eb8: 0x24a30080  addiu       $v1, $a1, 0x80
    ctx->pc = 0x133eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
label_133ebc:
    // 0x133ebc: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x133ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133ec0:
    // 0x133ec0: 0xa0c81ce0  sb          $t0, 0x1CE0($a2)
    ctx->pc = 0x133ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 7392), (uint8_t)GPR_U32(ctx, 8));
label_133ec4:
    // 0x133ec4: 0x10000297  b           . + 4 + (0x297 << 2)
label_133ec8:
    if (ctx->pc == 0x133EC8u) {
        ctx->pc = 0x133ECCu;
        goto label_133ecc;
    }
    ctx->pc = 0x133EC4u;
    {
        const bool branch_taken_0x133ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133ec4) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x133ECCu;
label_133ecc:
    // 0x133ecc: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x133eccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_133ed0:
    // 0x133ed0: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x133ed0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133ed4:
    // 0x133ed4: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x133ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_133ed8:
    // 0x133ed8: 0x871823  subu        $v1, $a0, $a3
    ctx->pc = 0x133ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_133edc:
    // 0x133edc: 0x34080  sll         $t0, $v1, 2
    ctx->pc = 0x133edcu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133ee0:
    // 0x133ee0: 0x1073021  addu        $a2, $t0, $a3
    ctx->pc = 0x133ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
label_133ee4:
    // 0x133ee4: 0x62a00  sll         $a1, $a2, 8
    ctx->pc = 0x133ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
label_133ee8:
    // 0x133ee8: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x133ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_133eec:
    // 0x133eec: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x133eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_133ef0:
    // 0x133ef0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x133ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133ef4:
    // 0x133ef4: 0xa0691ce2  sb          $t1, 0x1CE2($v1)
    ctx->pc = 0x133ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 9));
label_133ef8:
    // 0x133ef8: 0x240900f9  addiu       $t1, $zero, 0xF9
    ctx->pc = 0x133ef8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
label_133efc:
    // 0x133efc: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x133efcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133f00:
    // 0x133f00: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x133f00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_133f04:
    // 0x133f04: 0x871823  subu        $v1, $a0, $a3
    ctx->pc = 0x133f04u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_133f08:
    // 0x133f08: 0x34080  sll         $t0, $v1, 2
    ctx->pc = 0x133f08u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133f0c:
    // 0x133f0c: 0x1073021  addu        $a2, $t0, $a3
    ctx->pc = 0x133f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
label_133f10:
    // 0x133f10: 0x62a00  sll         $a1, $a2, 8
    ctx->pc = 0x133f10u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
label_133f14:
    // 0x133f14: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x133f14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_133f18:
    // 0x133f18: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x133f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_133f1c:
    // 0x133f1c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x133f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133f20:
    // 0x133f20: 0xa0691ce0  sb          $t1, 0x1CE0($v1)
    ctx->pc = 0x133f20u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 9));
label_133f24:
    // 0x133f24: 0x1000027f  b           . + 4 + (0x27F << 2)
label_133f28:
    if (ctx->pc == 0x133F28u) {
        ctx->pc = 0x133F2Cu;
        goto label_133f2c;
    }
    ctx->pc = 0x133F24u;
    {
        const bool branch_taken_0x133f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133f24) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x133F2Cu;
label_133f2c:
    // 0x133f2c: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x133f2cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_133f30:
    // 0x133f30: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x133f30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133f34:
    // 0x133f34: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x133f34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_133f38:
    // 0x133f38: 0x871823  subu        $v1, $a0, $a3
    ctx->pc = 0x133f38u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_133f3c:
    // 0x133f3c: 0x34080  sll         $t0, $v1, 2
    ctx->pc = 0x133f3cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133f40:
    // 0x133f40: 0x1073021  addu        $a2, $t0, $a3
    ctx->pc = 0x133f40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
label_133f44:
    // 0x133f44: 0x62a00  sll         $a1, $a2, 8
    ctx->pc = 0x133f44u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
label_133f48:
    // 0x133f48: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x133f48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_133f4c:
    // 0x133f4c: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x133f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_133f50:
    // 0x133f50: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x133f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133f54:
    // 0x133f54: 0xa0691ce2  sb          $t1, 0x1CE2($v1)
    ctx->pc = 0x133f54u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 9));
label_133f58:
    // 0x133f58: 0x240900fa  addiu       $t1, $zero, 0xFA
    ctx->pc = 0x133f58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
label_133f5c:
    // 0x133f5c: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x133f5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133f60:
    // 0x133f60: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x133f60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_133f64:
    // 0x133f64: 0x871823  subu        $v1, $a0, $a3
    ctx->pc = 0x133f64u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_133f68:
    // 0x133f68: 0x34080  sll         $t0, $v1, 2
    ctx->pc = 0x133f68u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133f6c:
    // 0x133f6c: 0x1073021  addu        $a2, $t0, $a3
    ctx->pc = 0x133f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
label_133f70:
    // 0x133f70: 0x62a00  sll         $a1, $a2, 8
    ctx->pc = 0x133f70u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
label_133f74:
    // 0x133f74: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x133f74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_133f78:
    // 0x133f78: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x133f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_133f7c:
    // 0x133f7c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x133f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_133f80:
    // 0x133f80: 0xa0691ce0  sb          $t1, 0x1CE0($v1)
    ctx->pc = 0x133f80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 9));
label_133f84:
    // 0x133f84: 0x10000267  b           . + 4 + (0x267 << 2)
label_133f88:
    if (ctx->pc == 0x133F88u) {
        ctx->pc = 0x133F8Cu;
        goto label_133f8c;
    }
    ctx->pc = 0x133F84u;
    {
        const bool branch_taken_0x133f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133f84) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x133F8Cu;
label_133f8c:
    // 0x133f8c: 0x8f8387e4  lw          $v1, -0x781C($gp)
    ctx->pc = 0x133f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936548)));
label_133f90:
    // 0x133f90: 0x4600019  bltz        $v1, . + 4 + (0x19 << 2)
label_133f94:
    if (ctx->pc == 0x133F94u) {
        ctx->pc = 0x133F98u;
        goto label_133f98;
    }
    ctx->pc = 0x133F90u;
    {
        const bool branch_taken_0x133f90 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x133f90) {
            ctx->pc = 0x133FF8u;
            goto label_133ff8;
        }
    }
    ctx->pc = 0x133F98u;
label_133f98:
    // 0x133f98: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x133f98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_133f9c:
    // 0x133f9c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133fa0:
    // 0x133fa0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x133fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_133fa4:
    // 0x133fa4: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x133fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133fa8:
    // 0x133fa8: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x133fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_133fac:
    // 0x133fac: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x133facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_133fb0:
    // 0x133fb0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x133fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133fb4:
    // 0x133fb4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133fb8:
    // 0x133fb8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133fbc:
    // 0x133fbc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x133fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133fc0:
    // 0x133fc0: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x133fc0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
label_133fc4:
    // 0x133fc4: 0x8f8787e4  lw          $a3, -0x781C($gp)
    ctx->pc = 0x133fc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936548)));
label_133fc8:
    // 0x133fc8: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x133fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_133fcc:
    // 0x133fcc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x133fccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_133fd0:
    // 0x133fd0: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x133fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133fd4:
    // 0x133fd4: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x133fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_133fd8:
    // 0x133fd8: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x133fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_133fdc:
    // 0x133fdc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x133fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_133fe0:
    // 0x133fe0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x133fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_133fe4:
    // 0x133fe4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x133fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_133fe8:
    // 0x133fe8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x133fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_133fec:
    // 0x133fec: 0xac871c84  sw          $a3, 0x1C84($a0)
    ctx->pc = 0x133fecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 7300), GPR_U32(ctx, 7));
label_133ff0:
    // 0x133ff0: 0x1000024c  b           . + 4 + (0x24C << 2)
label_133ff4:
    if (ctx->pc == 0x133FF4u) {
        ctx->pc = 0x133FF8u;
        goto label_133ff8;
    }
    ctx->pc = 0x133FF0u;
    {
        const bool branch_taken_0x133ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133ff0) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x133FF8u;
label_133ff8:
    // 0x133ff8: 0x8f8387e4  lw          $v1, -0x781C($gp)
    ctx->pc = 0x133ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936548)));
label_133ffc:
    // 0x133ffc: 0x2861fff6  slti        $at, $v1, -0xA
    ctx->pc = 0x133ffcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967286) ? 1 : 0);
label_134000:
    // 0x134000: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
label_134004:
    if (ctx->pc == 0x134004u) {
        ctx->pc = 0x134008u;
        goto label_134008;
    }
    ctx->pc = 0x134000u;
    {
        const bool branch_taken_0x134000 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x134000) {
            ctx->pc = 0x134068u;
            goto label_134068;
        }
    }
    ctx->pc = 0x134008u;
label_134008:
    // 0x134008: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x134008u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_13400c:
    // 0x13400c: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x13400cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134010:
    // 0x134010: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x134010u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_134014:
    // 0x134014: 0xc52023  subu        $a0, $a2, $a1
    ctx->pc = 0x134014u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_134018:
    // 0x134018: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x134018u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_13401c:
    // 0x13401c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13401cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_134020:
    // 0x134020: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x134020u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134024:
    // 0x134024: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134024u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134028:
    // 0x134028: 0x24640080  addiu       $a0, $v1, 0x80
    ctx->pc = 0x134028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_13402c:
    // 0x13402c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x13402cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_134030:
    // 0x134030: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x134030u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
label_134034:
    // 0x134034: 0x240700fe  addiu       $a3, $zero, 0xFE
    ctx->pc = 0x134034u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_134038:
    // 0x134038: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x134038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_13403c:
    // 0x13403c: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x13403cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_134040:
    // 0x134040: 0xc52023  subu        $a0, $a2, $a1
    ctx->pc = 0x134040u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_134044:
    // 0x134044: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x134044u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_134048:
    // 0x134048: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x134048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_13404c:
    // 0x13404c: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x13404cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134050:
    // 0x134050: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134054:
    // 0x134054: 0x24640080  addiu       $a0, $v1, 0x80
    ctx->pc = 0x134054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_134058:
    // 0x134058: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x134058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_13405c:
    // 0x13405c: 0xa0671ce0  sb          $a3, 0x1CE0($v1)
    ctx->pc = 0x13405cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 7));
label_134060:
    // 0x134060: 0x10000230  b           . + 4 + (0x230 << 2)
label_134064:
    if (ctx->pc == 0x134064u) {
        ctx->pc = 0x134068u;
        goto label_134068;
    }
    ctx->pc = 0x134060u;
    {
        const bool branch_taken_0x134060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134060) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x134068u;
label_134068:
    // 0x134068: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x134068u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_13406c:
    // 0x13406c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x13406cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134070:
    // 0x134070: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x134070u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134074:
    // 0x134074: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x134074u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134078:
    // 0x134078: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x134078u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_13407c:
    // 0x13407c: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x13407cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_134080:
    // 0x134080: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x134080u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134084:
    // 0x134084: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134088:
    // 0x134088: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x134088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_13408c:
    // 0x13408c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13408cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134090:
    // 0x134090: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x134090u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
label_134094:
    // 0x134094: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x134094u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_134098:
    // 0x134098: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x134098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_13409c:
    // 0x13409c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x13409cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1340a0:
    // 0x1340a0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1340a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1340a4:
    // 0x1340a4: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x1340a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1340a8:
    // 0x1340a8: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x1340a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_1340ac:
    // 0x1340ac: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x1340acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_1340b0:
    // 0x1340b0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1340b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1340b4:
    // 0x1340b4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1340b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1340b8:
    // 0x1340b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1340b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1340bc:
    // 0x1340bc: 0xa0671ce0  sb          $a3, 0x1CE0($v1)
    ctx->pc = 0x1340bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 7));
label_1340c0:
    // 0x1340c0: 0x10000218  b           . + 4 + (0x218 << 2)
label_1340c4:
    if (ctx->pc == 0x1340C4u) {
        ctx->pc = 0x1340C8u;
        goto label_1340c8;
    }
    ctx->pc = 0x1340C0u;
    {
        const bool branch_taken_0x1340c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1340c0) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x1340C8u;
label_1340c8:
    // 0x1340c8: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1340c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1340cc:
    // 0x1340cc: 0xc04c5d4  jal         func_131750
label_1340d0:
    if (ctx->pc == 0x1340D0u) {
        ctx->pc = 0x1340D4u;
        goto label_1340d4;
    }
    ctx->pc = 0x1340CCu;
    SET_GPR_U32(ctx, 31, 0x1340D4u);
    ctx->pc = 0x131750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131750u, 0x1340CCu, 0x1340D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1340D4u;
label_1340d4:
    // 0x1340d4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1340d4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1340d8:
    // 0x1340d8: 0xaf8387e4  sw          $v1, -0x781C($gp)
    ctx->pc = 0x1340d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936548), GPR_U32(ctx, 3));
label_1340dc:
    // 0x1340dc: 0x8f8387e4  lw          $v1, -0x781C($gp)
    ctx->pc = 0x1340dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936548)));
label_1340e0:
    // 0x1340e0: 0x14600210  bnez        $v1, . + 4 + (0x210 << 2)
label_1340e4:
    if (ctx->pc == 0x1340E4u) {
        ctx->pc = 0x1340E8u;
        goto label_1340e8;
    }
    ctx->pc = 0x1340E0u;
    {
        const bool branch_taken_0x1340e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1340e0) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x1340E8u;
label_1340e8:
    // 0x1340e8: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x1340e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1340ec:
    // 0x1340ec: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x1340ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1340f0:
    // 0x1340f0: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x1340f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_1340f4:
    // 0x1340f4: 0x861823  subu        $v1, $a0, $a2
    ctx->pc = 0x1340f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_1340f8:
    // 0x1340f8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1340f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1340fc:
    // 0x1340fc: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1340fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_134100:
    // 0x134100: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x134100u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134104:
    // 0x134104: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x134104u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_134108:
    // 0x134108: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x134108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_13410c:
    // 0x13410c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13410cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_134110:
    // 0x134110: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x134110u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
label_134114:
    // 0x134114: 0x10000203  b           . + 4 + (0x203 << 2)
label_134118:
    if (ctx->pc == 0x134118u) {
        ctx->pc = 0x13411Cu;
        goto label_13411c;
    }
    ctx->pc = 0x134114u;
    {
        const bool branch_taken_0x134114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134114) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x13411Cu;
label_13411c:
    // 0x13411c: 0x278487e8  addiu       $a0, $gp, -0x7818
    ctx->pc = 0x13411cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936552));
label_134120:
    // 0x134120: 0x278587e4  addiu       $a1, $gp, -0x781C
    ctx->pc = 0x134120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936548));
label_134124:
    // 0x134124: 0xc04c430  jal         func_1310C0
label_134128:
    if (ctx->pc == 0x134128u) {
        ctx->pc = 0x13412Cu;
        goto label_13412c;
    }
    ctx->pc = 0x134124u;
    SET_GPR_U32(ctx, 31, 0x13412Cu);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x134124u, 0x13412Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13412Cu;
label_13412c:
    // 0x13412c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x13412cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_134130:
    // 0x134130: 0x10c001fc  beqz        $a2, . + 4 + (0x1FC << 2)
label_134134:
    if (ctx->pc == 0x134134u) {
        ctx->pc = 0x134138u;
        goto label_134138;
    }
    ctx->pc = 0x134130u;
    {
        const bool branch_taken_0x134130 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x134130) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x134138u;
label_134138:
    // 0x134138: 0x8f8487e4  lw          $a0, -0x781C($gp)
    ctx->pc = 0x134138u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936548)));
label_13413c:
    // 0x13413c: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x13413cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_134140:
    // 0x134140: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
label_134144:
    if (ctx->pc == 0x134144u) {
        ctx->pc = 0x134148u;
        goto label_134148;
    }
    ctx->pc = 0x134140u;
    {
        const bool branch_taken_0x134140 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x134140) {
            ctx->pc = 0x1341BCu;
            goto label_1341bc;
        }
    }
    ctx->pc = 0x134148u;
label_134148:
    // 0x134148: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x134148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_13414c:
    // 0x13414c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
label_134150:
    if (ctx->pc == 0x134150u) {
        ctx->pc = 0x134154u;
        goto label_134154;
    }
    ctx->pc = 0x13414Cu;
    {
        const bool branch_taken_0x13414c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13414c) {
            ctx->pc = 0x13415Cu;
            goto label_13415c;
        }
    }
    ctx->pc = 0x134154u;
label_134154:
    // 0x134154: 0x10000031  b           . + 4 + (0x31 << 2)
label_134158:
    if (ctx->pc == 0x134158u) {
        ctx->pc = 0x13415Cu;
        goto label_13415c;
    }
    ctx->pc = 0x134154u;
    {
        const bool branch_taken_0x134154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134154) {
            ctx->pc = 0x13421Cu;
            goto label_13421c;
        }
    }
    ctx->pc = 0x13415Cu;
label_13415c:
    // 0x13415c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x13415cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_134160:
    // 0x134160: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x134160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134164:
    // 0x134164: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x134164u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134168:
    // 0x134168: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x134168u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13416c:
    // 0x13416c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13416cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_134170:
    // 0x134170: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x134170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134174:
    // 0x134174: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x134174u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134178:
    // 0x134178: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_13417c:
    // 0x13417c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x13417cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_134180:
    // 0x134180: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x134180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134184:
    // 0x134184: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x134184u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_134188:
    // 0x134188: 0x240600fd  addiu       $a2, $zero, 0xFD
    ctx->pc = 0x134188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
label_13418c:
    // 0x13418c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x13418cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134190:
    // 0x134190: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x134190u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134194:
    // 0x134194: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x134194u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134198:
    // 0x134198: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x134198u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_13419c:
    // 0x13419c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x13419cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1341a0:
    // 0x1341a0: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x1341a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_1341a4:
    // 0x1341a4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1341a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1341a8:
    // 0x1341a8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1341a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1341ac:
    // 0x1341ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1341acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1341b0:
    // 0x1341b0: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x1341b0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_1341b4:
    // 0x1341b4: 0x100001db  b           . + 4 + (0x1DB << 2)
label_1341b8:
    if (ctx->pc == 0x1341B8u) {
        ctx->pc = 0x1341BCu;
        goto label_1341bc;
    }
    ctx->pc = 0x1341B4u;
    {
        const bool branch_taken_0x1341b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1341b4) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x1341BCu;
label_1341bc:
    // 0x1341bc: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x1341bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1341c0:
    // 0x1341c0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1341c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1341c4:
    // 0x1341c4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1341c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1341c8:
    // 0x1341c8: 0x644023  subu        $t0, $v1, $a0
    ctx->pc = 0x1341c8u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1341cc:
    // 0x1341cc: 0x83080  sll         $a2, $t0, 2
    ctx->pc = 0x1341ccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_1341d0:
    // 0x1341d0: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x1341d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_1341d4:
    // 0x1341d4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1341d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1341d8:
    // 0x1341d8: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1341d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_1341dc:
    // 0x1341dc: 0x24a30080  addiu       $v1, $a1, 0x80
    ctx->pc = 0x1341dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
label_1341e0:
    // 0x1341e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1341e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1341e4:
    // 0x1341e4: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x1341e4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
label_1341e8:
    // 0x1341e8: 0x240700fc  addiu       $a3, $zero, 0xFC
    ctx->pc = 0x1341e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
label_1341ec:
    // 0x1341ec: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x1341ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1341f0:
    // 0x1341f0: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x1341f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_1341f4:
    // 0x1341f4: 0x662023  subu        $a0, $v1, $a2
    ctx->pc = 0x1341f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_1341f8:
    // 0x1341f8: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x1341f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1341fc:
    // 0x1341fc: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x1341fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_134200:
    // 0x134200: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x134200u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134204:
    // 0x134204: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134204u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134208:
    // 0x134208: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x134208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_13420c:
    // 0x13420c: 0x644821  addu        $t1, $v1, $a0
    ctx->pc = 0x13420cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134210:
    // 0x134210: 0xa1271ce0  sb          $a3, 0x1CE0($t1)
    ctx->pc = 0x134210u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 7392), (uint8_t)GPR_U32(ctx, 7));
label_134214:
    // 0x134214: 0x100001c3  b           . + 4 + (0x1C3 << 2)
label_134218:
    if (ctx->pc == 0x134218u) {
        ctx->pc = 0x13421Cu;
        goto label_13421c;
    }
    ctx->pc = 0x134214u;
    {
        const bool branch_taken_0x134214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134214) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x13421Cu;
label_13421c:
    // 0x13421c: 0x8f8487e4  lw          $a0, -0x781C($gp)
    ctx->pc = 0x13421cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936548)));
label_134220:
    // 0x134220: 0x480000e  bltz        $a0, . + 4 + (0xE << 2)
label_134224:
    if (ctx->pc == 0x134224u) {
        ctx->pc = 0x134228u;
        goto label_134228;
    }
    ctx->pc = 0x134220u;
    {
        const bool branch_taken_0x134220 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x134220) {
            ctx->pc = 0x13425Cu;
            goto label_13425c;
        }
    }
    ctx->pc = 0x134228u;
label_134228:
    // 0x134228: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x134228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_13422c:
    // 0x13422c: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x13422cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134230:
    // 0x134230: 0x838c0  sll         $a3, $t0, 3
    ctx->pc = 0x134230u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_134234:
    // 0x134234: 0xe81823  subu        $v1, $a3, $t0
    ctx->pc = 0x134234u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_134238:
    // 0x134238: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x134238u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_13423c:
    // 0x13423c: 0xc81821  addu        $v1, $a2, $t0
    ctx->pc = 0x13423cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
label_134240:
    // 0x134240: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x134240u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134244:
    // 0x134244: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134248:
    // 0x134248: 0x24660080  addiu       $a2, $v1, 0x80
    ctx->pc = 0x134248u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_13424c:
    // 0x13424c: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x13424cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_134250:
    // 0x134250: 0xa0851ce2  sb          $a1, 0x1CE2($a0)
    ctx->pc = 0x134250u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7394), (uint8_t)GPR_U32(ctx, 5));
label_134254:
    // 0x134254: 0x100001b3  b           . + 4 + (0x1B3 << 2)
label_134258:
    if (ctx->pc == 0x134258u) {
        ctx->pc = 0x13425Cu;
        goto label_13425c;
    }
    ctx->pc = 0x134254u;
    {
        const bool branch_taken_0x134254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134254) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x13425Cu;
label_13425c:
    // 0x13425c: 0x8f8387e4  lw          $v1, -0x781C($gp)
    ctx->pc = 0x13425cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936548)));
label_134260:
    // 0x134260: 0x2861fff6  slti        $at, $v1, -0xA
    ctx->pc = 0x134260u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967286) ? 1 : 0);
label_134264:
    // 0x134264: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
label_134268:
    if (ctx->pc == 0x134268u) {
        ctx->pc = 0x13426Cu;
        goto label_13426c;
    }
    ctx->pc = 0x134264u;
    {
        const bool branch_taken_0x134264 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x134264) {
            ctx->pc = 0x1342CCu;
            goto label_1342cc;
        }
    }
    ctx->pc = 0x13426Cu;
label_13426c:
    // 0x13426c: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x13426cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_134270:
    // 0x134270: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x134270u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134274:
    // 0x134274: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x134274u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_134278:
    // 0x134278: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x134278u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_13427c:
    // 0x13427c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x13427cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_134280:
    // 0x134280: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x134280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_134284:
    // 0x134284: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x134284u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134288:
    // 0x134288: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x134288u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_13428c:
    // 0x13428c: 0x24c40080  addiu       $a0, $a2, 0x80
    ctx->pc = 0x13428cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
label_134290:
    // 0x134290: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x134290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_134294:
    // 0x134294: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x134294u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
label_134298:
    // 0x134298: 0x240700fe  addiu       $a3, $zero, 0xFE
    ctx->pc = 0x134298u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_13429c:
    // 0x13429c: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x13429cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1342a0:
    // 0x1342a0: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1342a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1342a4:
    // 0x1342a4: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x1342a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1342a8:
    // 0x1342a8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1342a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1342ac:
    // 0x1342ac: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1342acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1342b0:
    // 0x1342b0: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1342b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1342b4:
    // 0x1342b4: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x1342b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_1342b8:
    // 0x1342b8: 0x24c40080  addiu       $a0, $a2, 0x80
    ctx->pc = 0x1342b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
label_1342bc:
    // 0x1342bc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1342bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1342c0:
    // 0x1342c0: 0xa0671ce0  sb          $a3, 0x1CE0($v1)
    ctx->pc = 0x1342c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 7));
label_1342c4:
    // 0x1342c4: 0x10000197  b           . + 4 + (0x197 << 2)
label_1342c8:
    if (ctx->pc == 0x1342C8u) {
        ctx->pc = 0x1342CCu;
        goto label_1342cc;
    }
    ctx->pc = 0x1342C4u;
    {
        const bool branch_taken_0x1342c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1342c4) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x1342CCu;
label_1342cc:
    // 0x1342cc: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x1342ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1342d0:
    // 0x1342d0: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x1342d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1342d4:
    // 0x1342d4: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1342d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1342d8:
    // 0x1342d8: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x1342d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1342dc:
    // 0x1342dc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1342dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1342e0:
    // 0x1342e0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1342e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1342e4:
    // 0x1342e4: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1342e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1342e8:
    // 0x1342e8: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x1342e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_1342ec:
    // 0x1342ec: 0x24c40080  addiu       $a0, $a2, 0x80
    ctx->pc = 0x1342ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
label_1342f0:
    // 0x1342f0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1342f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1342f4:
    // 0x1342f4: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x1342f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
label_1342f8:
    // 0x1342f8: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x1342f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1342fc:
    // 0x1342fc: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x1342fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134300:
    // 0x134300: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x134300u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_134304:
    // 0x134304: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x134304u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_134308:
    // 0x134308: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x134308u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_13430c:
    // 0x13430c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13430cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_134310:
    // 0x134310: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x134310u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134314:
    // 0x134314: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x134314u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_134318:
    // 0x134318: 0x24c50080  addiu       $a1, $a2, 0x80
    ctx->pc = 0x134318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
label_13431c:
    // 0x13431c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x13431cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_134320:
    // 0x134320: 0xa0671ce0  sb          $a3, 0x1CE0($v1)
    ctx->pc = 0x134320u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 7));
label_134324:
    // 0x134324: 0x1000017f  b           . + 4 + (0x17F << 2)
label_134328:
    if (ctx->pc == 0x134328u) {
        ctx->pc = 0x13432Cu;
        goto label_13432c;
    }
    ctx->pc = 0x134324u;
    {
        const bool branch_taken_0x134324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134324) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x13432Cu;
label_13432c:
    // 0x13432c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x13432cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134330:
    // 0x134330: 0xc04c564  jal         func_131590
label_134334:
    if (ctx->pc == 0x134334u) {
        ctx->pc = 0x134338u;
        goto label_134338;
    }
    ctx->pc = 0x134330u;
    SET_GPR_U32(ctx, 31, 0x134338u);
    ctx->pc = 0x131590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131590u, 0x134330u, 0x134338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134338u;
label_134338:
    // 0x134338: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x134338u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_13433c:
    // 0x13433c: 0xaf8387e4  sw          $v1, -0x781C($gp)
    ctx->pc = 0x13433cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936548), GPR_U32(ctx, 3));
label_134340:
    // 0x134340: 0x8f8387e4  lw          $v1, -0x781C($gp)
    ctx->pc = 0x134340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936548)));
label_134344:
    // 0x134344: 0x14600177  bnez        $v1, . + 4 + (0x177 << 2)
label_134348:
    if (ctx->pc == 0x134348u) {
        ctx->pc = 0x13434Cu;
        goto label_13434c;
    }
    ctx->pc = 0x134344u;
    {
        const bool branch_taken_0x134344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x134344) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x13434Cu;
label_13434c:
    // 0x13434c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x13434cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_134350:
    // 0x134350: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x134350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134354:
    // 0x134354: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x134354u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134358:
    // 0x134358: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x134358u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13435c:
    // 0x13435c: 0x34080  sll         $t0, $v1, 2
    ctx->pc = 0x13435cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_134360:
    // 0x134360: 0x1043821  addu        $a3, $t0, $a0
    ctx->pc = 0x134360u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_134364:
    // 0x134364: 0x72200  sll         $a0, $a3, 8
    ctx->pc = 0x134364u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
label_134368:
    // 0x134368: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134368u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_13436c:
    // 0x13436c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x13436cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_134370:
    // 0x134370: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x134370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134374:
    // 0x134374: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x134374u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
label_134378:
    // 0x134378: 0x1000016a  b           . + 4 + (0x16A << 2)
label_13437c:
    if (ctx->pc == 0x13437Cu) {
        ctx->pc = 0x134380u;
        goto label_134380;
    }
    ctx->pc = 0x134378u;
    {
        const bool branch_taken_0x134378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134378) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x134380u;
label_134380:
    // 0x134380: 0x278487e8  addiu       $a0, $gp, -0x7818
    ctx->pc = 0x134380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936552));
label_134384:
    // 0x134384: 0x278587e4  addiu       $a1, $gp, -0x781C
    ctx->pc = 0x134384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936548));
label_134388:
    // 0x134388: 0xc04c430  jal         func_1310C0
label_13438c:
    if (ctx->pc == 0x13438Cu) {
        ctx->pc = 0x134390u;
        goto label_134390;
    }
    ctx->pc = 0x134388u;
    SET_GPR_U32(ctx, 31, 0x134390u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x134388u, 0x134390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134390u;
label_134390:
    // 0x134390: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x134390u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_134394:
    // 0x134394: 0x10600163  beqz        $v1, . + 4 + (0x163 << 2)
label_134398:
    if (ctx->pc == 0x134398u) {
        ctx->pc = 0x13439Cu;
        goto label_13439c;
    }
    ctx->pc = 0x134394u;
    {
        const bool branch_taken_0x134394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x134394) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x13439Cu;
label_13439c:
    // 0x13439c: 0x8f8687e4  lw          $a2, -0x781C($gp)
    ctx->pc = 0x13439cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936548)));
label_1343a0:
    // 0x1343a0: 0x2409fffb  addiu       $t1, $zero, -0x5
    ctx->pc = 0x1343a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_1343a4:
    // 0x1343a4: 0x10c90054  beq         $a2, $t1, . + 4 + (0x54 << 2)
label_1343a8:
    if (ctx->pc == 0x1343A8u) {
        ctx->pc = 0x1343ACu;
        goto label_1343ac;
    }
    ctx->pc = 0x1343A4u;
    {
        const bool branch_taken_0x1343a4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 9));
        if (branch_taken_0x1343a4) {
            ctx->pc = 0x1344F8u;
            goto label_1344f8;
        }
    }
    ctx->pc = 0x1343ACu;
label_1343ac:
    // 0x1343ac: 0x2407fffc  addiu       $a3, $zero, -0x4
    ctx->pc = 0x1343acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_1343b0:
    // 0x1343b0: 0x10c70039  beq         $a2, $a3, . + 4 + (0x39 << 2)
label_1343b4:
    if (ctx->pc == 0x1343B4u) {
        ctx->pc = 0x1343B8u;
        goto label_1343b8;
    }
    ctx->pc = 0x1343B0u;
    {
        const bool branch_taken_0x1343b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        if (branch_taken_0x1343b0) {
            ctx->pc = 0x134498u;
            goto label_134498;
        }
    }
    ctx->pc = 0x1343B8u;
label_1343b8:
    // 0x1343b8: 0x2404fffd  addiu       $a0, $zero, -0x3
    ctx->pc = 0x1343b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_1343bc:
    // 0x1343bc: 0x10c4001e  beq         $a2, $a0, . + 4 + (0x1E << 2)
label_1343c0:
    if (ctx->pc == 0x1343C0u) {
        ctx->pc = 0x1343C4u;
        goto label_1343c4;
    }
    ctx->pc = 0x1343BCu;
    {
        const bool branch_taken_0x1343bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x1343bc) {
            ctx->pc = 0x134438u;
            goto label_134438;
        }
    }
    ctx->pc = 0x1343C4u;
label_1343c4:
    // 0x1343c4: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x1343c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_1343c8:
    // 0x1343c8: 0x10c30003  beq         $a2, $v1, . + 4 + (0x3 << 2)
label_1343cc:
    if (ctx->pc == 0x1343CCu) {
        ctx->pc = 0x1343D0u;
        goto label_1343d0;
    }
    ctx->pc = 0x1343C8u;
    {
        const bool branch_taken_0x1343c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1343c8) {
            ctx->pc = 0x1343D8u;
            goto label_1343d8;
        }
    }
    ctx->pc = 0x1343D0u;
label_1343d0:
    // 0x1343d0: 0x10000061  b           . + 4 + (0x61 << 2)
label_1343d4:
    if (ctx->pc == 0x1343D4u) {
        ctx->pc = 0x1343D8u;
        goto label_1343d8;
    }
    ctx->pc = 0x1343D0u;
    {
        const bool branch_taken_0x1343d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1343d0) {
            ctx->pc = 0x134558u;
            goto label_134558;
        }
    }
    ctx->pc = 0x1343D8u;
label_1343d8:
    // 0x1343d8: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x1343d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1343dc:
    // 0x1343dc: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x1343dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1343e0:
    // 0x1343e0: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x1343e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_1343e4:
    // 0x1343e4: 0xa62023  subu        $a0, $a1, $a2
    ctx->pc = 0x1343e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_1343e8:
    // 0x1343e8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1343e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1343ec:
    // 0x1343ec: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1343ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_1343f0:
    // 0x1343f0: 0x34a00  sll         $t1, $v1, 8
    ctx->pc = 0x1343f0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1343f4:
    // 0x1343f4: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1343f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
label_1343f8:
    // 0x1343f8: 0x24e40080  addiu       $a0, $a3, 0x80
    ctx->pc = 0x1343f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
label_1343fc:
    // 0x1343fc: 0x891821  addu        $v1, $a0, $t1
    ctx->pc = 0x1343fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
label_134400:
    // 0x134400: 0xa0681ce2  sb          $t0, 0x1CE2($v1)
    ctx->pc = 0x134400u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 8));
label_134404:
    // 0x134404: 0x240800fd  addiu       $t0, $zero, 0xFD
    ctx->pc = 0x134404u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
label_134408:
    // 0x134408: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x134408u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_13440c:
    // 0x13440c: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x13440cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_134410:
    // 0x134410: 0xa62023  subu        $a0, $a1, $a2
    ctx->pc = 0x134410u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_134414:
    // 0x134414: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x134414u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_134418:
    // 0x134418: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x134418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_13441c:
    // 0x13441c: 0x34a00  sll         $t1, $v1, 8
    ctx->pc = 0x13441cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134420:
    // 0x134420: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x134420u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
label_134424:
    // 0x134424: 0x24e40080  addiu       $a0, $a3, 0x80
    ctx->pc = 0x134424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
label_134428:
    // 0x134428: 0x891821  addu        $v1, $a0, $t1
    ctx->pc = 0x134428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
label_13442c:
    // 0x13442c: 0xa0681ce0  sb          $t0, 0x1CE0($v1)
    ctx->pc = 0x13442cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 8));
label_134430:
    // 0x134430: 0x1000013c  b           . + 4 + (0x13C << 2)
label_134434:
    if (ctx->pc == 0x134434u) {
        ctx->pc = 0x134438u;
        goto label_134438;
    }
    ctx->pc = 0x134430u;
    {
        const bool branch_taken_0x134430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134430) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x134438u;
label_134438:
    // 0x134438: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x134438u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_13443c:
    // 0x13443c: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x13443cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134440:
    // 0x134440: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x134440u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_134444:
    // 0x134444: 0xa62023  subu        $a0, $a1, $a2
    ctx->pc = 0x134444u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_134448:
    // 0x134448: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x134448u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_13444c:
    // 0x13444c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x13444cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_134450:
    // 0x134450: 0x34a00  sll         $t1, $v1, 8
    ctx->pc = 0x134450u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134454:
    // 0x134454: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x134454u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
label_134458:
    // 0x134458: 0x24e40080  addiu       $a0, $a3, 0x80
    ctx->pc = 0x134458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
label_13445c:
    // 0x13445c: 0x891821  addu        $v1, $a0, $t1
    ctx->pc = 0x13445cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
label_134460:
    // 0x134460: 0xa0681ce2  sb          $t0, 0x1CE2($v1)
    ctx->pc = 0x134460u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 8));
label_134464:
    // 0x134464: 0x240800fb  addiu       $t0, $zero, 0xFB
    ctx->pc = 0x134464u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
label_134468:
    // 0x134468: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x134468u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_13446c:
    // 0x13446c: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x13446cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_134470:
    // 0x134470: 0xa62023  subu        $a0, $a1, $a2
    ctx->pc = 0x134470u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_134474:
    // 0x134474: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x134474u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_134478:
    // 0x134478: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x134478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_13447c:
    // 0x13447c: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x13447cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134480:
    // 0x134480: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x134480u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
label_134484:
    // 0x134484: 0x24e40080  addiu       $a0, $a3, 0x80
    ctx->pc = 0x134484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
label_134488:
    // 0x134488: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x134488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_13448c:
    // 0x13448c: 0xa0681ce0  sb          $t0, 0x1CE0($v1)
    ctx->pc = 0x13448cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 8));
label_134490:
    // 0x134490: 0x10000124  b           . + 4 + (0x124 << 2)
label_134494:
    if (ctx->pc == 0x134494u) {
        ctx->pc = 0x134498u;
        goto label_134498;
    }
    ctx->pc = 0x134490u;
    {
        const bool branch_taken_0x134490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134490) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x134498u;
label_134498:
    // 0x134498: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x134498u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_13449c:
    // 0x13449c: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x13449cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1344a0:
    // 0x1344a0: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1344a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1344a4:
    // 0x1344a4: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x1344a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1344a8:
    // 0x1344a8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1344a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1344ac:
    // 0x1344ac: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1344acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1344b0:
    // 0x1344b0: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1344b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1344b4:
    // 0x1344b4: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1344b4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
label_1344b8:
    // 0x1344b8: 0x24e40080  addiu       $a0, $a3, 0x80
    ctx->pc = 0x1344b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
label_1344bc:
    // 0x1344bc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1344bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1344c0:
    // 0x1344c0: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x1344c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_1344c4:
    // 0x1344c4: 0x240600fc  addiu       $a2, $zero, 0xFC
    ctx->pc = 0x1344c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
label_1344c8:
    // 0x1344c8: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x1344c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1344cc:
    // 0x1344cc: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1344ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1344d0:
    // 0x1344d0: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x1344d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1344d4:
    // 0x1344d4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1344d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1344d8:
    // 0x1344d8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1344d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1344dc:
    // 0x1344dc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1344dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1344e0:
    // 0x1344e0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1344e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1344e4:
    // 0x1344e4: 0x24670080  addiu       $a3, $v1, 0x80
    ctx->pc = 0x1344e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1344e8:
    // 0x1344e8: 0xe42821  addu        $a1, $a3, $a0
    ctx->pc = 0x1344e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_1344ec:
    // 0x1344ec: 0xa0a61ce0  sb          $a2, 0x1CE0($a1)
    ctx->pc = 0x1344ecu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 7392), (uint8_t)GPR_U32(ctx, 6));
label_1344f0:
    // 0x1344f0: 0x1000010c  b           . + 4 + (0x10C << 2)
label_1344f4:
    if (ctx->pc == 0x1344F4u) {
        ctx->pc = 0x1344F8u;
        goto label_1344f8;
    }
    ctx->pc = 0x1344F0u;
    {
        const bool branch_taken_0x1344f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1344f0) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x1344F8u;
label_1344f8:
    // 0x1344f8: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1344f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1344fc:
    // 0x1344fc: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1344fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134500:
    // 0x134500: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x134500u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134504:
    // 0x134504: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x134504u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134508:
    // 0x134508: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x134508u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_13450c:
    // 0x13450c: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x13450cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_134510:
    // 0x134510: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x134510u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134514:
    // 0x134514: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134518:
    // 0x134518: 0x24670080  addiu       $a3, $v1, 0x80
    ctx->pc = 0x134518u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_13451c:
    // 0x13451c: 0xe42821  addu        $a1, $a3, $a0
    ctx->pc = 0x13451cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_134520:
    // 0x134520: 0xa0a61ce2  sb          $a2, 0x1CE2($a1)
    ctx->pc = 0x134520u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 7394), (uint8_t)GPR_U32(ctx, 6));
label_134524:
    // 0x134524: 0x240600f9  addiu       $a2, $zero, 0xF9
    ctx->pc = 0x134524u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
label_134528:
    // 0x134528: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x134528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_13452c:
    // 0x13452c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x13452cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134530:
    // 0x134530: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x134530u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134534:
    // 0x134534: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x134534u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_134538:
    // 0x134538: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x134538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_13453c:
    // 0x13453c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13453cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134540:
    // 0x134540: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134540u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134544:
    // 0x134544: 0x24670080  addiu       $a3, $v1, 0x80
    ctx->pc = 0x134544u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_134548:
    // 0x134548: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x134548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_13454c:
    // 0x13454c: 0xa0861ce0  sb          $a2, 0x1CE0($a0)
    ctx->pc = 0x13454cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7392), (uint8_t)GPR_U32(ctx, 6));
label_134550:
    // 0x134550: 0x100000f4  b           . + 4 + (0xF4 << 2)
label_134554:
    if (ctx->pc == 0x134554u) {
        ctx->pc = 0x134558u;
        goto label_134558;
    }
    ctx->pc = 0x134550u;
    {
        const bool branch_taken_0x134550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134550) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x134558u;
label_134558:
    // 0x134558: 0x8f8387e4  lw          $v1, -0x781C($gp)
    ctx->pc = 0x134558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936548)));
label_13455c:
    // 0x13455c: 0x460000e  bltz        $v1, . + 4 + (0xE << 2)
label_134560:
    if (ctx->pc == 0x134560u) {
        ctx->pc = 0x134564u;
        goto label_134564;
    }
    ctx->pc = 0x13455Cu;
    {
        const bool branch_taken_0x13455c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x13455c) {
            ctx->pc = 0x134598u;
            goto label_134598;
        }
    }
    ctx->pc = 0x134564u;
label_134564:
    // 0x134564: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x134564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_134568:
    // 0x134568: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x134568u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_13456c:
    // 0x13456c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x13456cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_134570:
    // 0x134570: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x134570u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_134574:
    // 0x134574: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x134574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_134578:
    // 0x134578: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x134578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_13457c:
    // 0x13457c: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x13457cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134580:
    // 0x134580: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x134580u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
label_134584:
    // 0x134584: 0x24e40080  addiu       $a0, $a3, 0x80
    ctx->pc = 0x134584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
label_134588:
    // 0x134588: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x134588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_13458c:
    // 0x13458c: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x13458cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_134590:
    // 0x134590: 0x100000e4  b           . + 4 + (0xE4 << 2)
label_134594:
    if (ctx->pc == 0x134594u) {
        ctx->pc = 0x134598u;
        goto label_134598;
    }
    ctx->pc = 0x134590u;
    {
        const bool branch_taken_0x134590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134590) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x134598u;
label_134598:
    // 0x134598: 0x8f8387e4  lw          $v1, -0x781C($gp)
    ctx->pc = 0x134598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936548)));
label_13459c:
    // 0x13459c: 0x2861fff6  slti        $at, $v1, -0xA
    ctx->pc = 0x13459cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967286) ? 1 : 0);
label_1345a0:
    // 0x1345a0: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
label_1345a4:
    if (ctx->pc == 0x1345A4u) {
        ctx->pc = 0x1345A8u;
        goto label_1345a8;
    }
    ctx->pc = 0x1345A0u;
    {
        const bool branch_taken_0x1345a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1345a0) {
            ctx->pc = 0x134608u;
            goto label_134608;
        }
    }
    ctx->pc = 0x1345A8u;
label_1345a8:
    // 0x1345a8: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1345a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1345ac:
    // 0x1345ac: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x1345acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1345b0:
    // 0x1345b0: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1345b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1345b4:
    // 0x1345b4: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x1345b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1345b8:
    // 0x1345b8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1345b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1345bc:
    // 0x1345bc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1345bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1345c0:
    // 0x1345c0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1345c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1345c4:
    // 0x1345c4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1345c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1345c8:
    // 0x1345c8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1345c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1345cc:
    // 0x1345cc: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x1345ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1345d0:
    // 0x1345d0: 0xa0e61ce2  sb          $a2, 0x1CE2($a3)
    ctx->pc = 0x1345d0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 7394), (uint8_t)GPR_U32(ctx, 6));
label_1345d4:
    // 0x1345d4: 0x240600fe  addiu       $a2, $zero, 0xFE
    ctx->pc = 0x1345d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_1345d8:
    // 0x1345d8: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1345d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1345dc:
    // 0x1345dc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1345dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1345e0:
    // 0x1345e0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1345e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1345e4:
    // 0x1345e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1345e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1345e8:
    // 0x1345e8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1345e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1345ec:
    // 0x1345ec: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x1345ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_1345f0:
    // 0x1345f0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1345f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1345f4:
    // 0x1345f4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1345f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1345f8:
    // 0x1345f8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1345f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1345fc:
    // 0x1345fc: 0xa0861ce0  sb          $a2, 0x1CE0($a0)
    ctx->pc = 0x1345fcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7392), (uint8_t)GPR_U32(ctx, 6));
label_134600:
    // 0x134600: 0x100000c8  b           . + 4 + (0xC8 << 2)
label_134604:
    if (ctx->pc == 0x134604u) {
        ctx->pc = 0x134608u;
        goto label_134608;
    }
    ctx->pc = 0x134600u;
    {
        const bool branch_taken_0x134600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134600) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x134608u;
label_134608:
    // 0x134608: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x134608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_13460c:
    // 0x13460c: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x13460cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134610:
    // 0x134610: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x134610u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_134614:
    // 0x134614: 0x861823  subu        $v1, $a0, $a2
    ctx->pc = 0x134614u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_134618:
    // 0x134618: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x134618u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_13461c:
    // 0x13461c: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x13461cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_134620:
    // 0x134620: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x134620u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
label_134624:
    // 0x134624: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134628:
    // 0x134628: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x134628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_13462c:
    // 0x13462c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13462cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134630:
    // 0x134630: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x134630u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
label_134634:
    // 0x134634: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x134634u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_134638:
    // 0x134638: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x134638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_13463c:
    // 0x13463c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x13463cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134640:
    // 0x134640: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x134640u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134644:
    // 0x134644: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x134644u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_134648:
    // 0x134648: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x134648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13464c:
    // 0x13464c: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x13464cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_134650:
    // 0x134650: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134650u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134654:
    // 0x134654: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x134654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_134658:
    // 0x134658: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x134658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13465c:
    // 0x13465c: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x13465cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_134660:
    // 0x134660: 0x100000b0  b           . + 4 + (0xB0 << 2)
label_134664:
    if (ctx->pc == 0x134664u) {
        ctx->pc = 0x134668u;
        goto label_134668;
    }
    ctx->pc = 0x134660u;
    {
        const bool branch_taken_0x134660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134660) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x134668u;
label_134668:
    // 0x134668: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x134668u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_13466c:
    // 0x13466c: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x13466cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_134670:
    // 0x134670: 0xc04c540  jal         func_131500
label_134674:
    if (ctx->pc == 0x134674u) {
        ctx->pc = 0x134678u;
        goto label_134678;
    }
    ctx->pc = 0x134670u;
    SET_GPR_U32(ctx, 31, 0x134678u);
    ctx->pc = 0x131500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131500u, 0x134670u, 0x134678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134678u;
label_134678:
    // 0x134678: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x134678u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_13467c:
    // 0x13467c: 0xaf8487e4  sw          $a0, -0x781C($gp)
    ctx->pc = 0x13467cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936548), GPR_U32(ctx, 4));
label_134680:
    // 0x134680: 0x8f8387e4  lw          $v1, -0x781C($gp)
    ctx->pc = 0x134680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936548)));
label_134684:
    // 0x134684: 0x146000a7  bnez        $v1, . + 4 + (0xA7 << 2)
label_134688:
    if (ctx->pc == 0x134688u) {
        ctx->pc = 0x13468Cu;
        goto label_13468c;
    }
    ctx->pc = 0x134684u;
    {
        const bool branch_taken_0x134684 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x134684) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x13468Cu;
label_13468c:
    // 0x13468c: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x13468cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_134690:
    // 0x134690: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x134690u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134694:
    // 0x134694: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x134694u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_134698:
    // 0x134698: 0x662023  subu        $a0, $v1, $a2
    ctx->pc = 0x134698u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_13469c:
    // 0x13469c: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x13469cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1346a0:
    // 0x1346a0: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x1346a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_1346a4:
    // 0x1346a4: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1346a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1346a8:
    // 0x1346a8: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1346a8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
label_1346ac:
    // 0x1346ac: 0x24e60080  addiu       $a2, $a3, 0x80
    ctx->pc = 0x1346acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
label_1346b0:
    // 0x1346b0: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x1346b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_1346b4:
    // 0x1346b4: 0xa0681ce2  sb          $t0, 0x1CE2($v1)
    ctx->pc = 0x1346b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 8));
label_1346b8:
    // 0x1346b8: 0x1000009a  b           . + 4 + (0x9A << 2)
label_1346bc:
    if (ctx->pc == 0x1346BCu) {
        ctx->pc = 0x1346C0u;
        goto label_1346c0;
    }
    ctx->pc = 0x1346B8u;
    {
        const bool branch_taken_0x1346b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1346b8) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x1346C0u;
label_1346c0:
    // 0x1346c0: 0x278487e8  addiu       $a0, $gp, -0x7818
    ctx->pc = 0x1346c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936552));
label_1346c4:
    // 0x1346c4: 0x278587e4  addiu       $a1, $gp, -0x781C
    ctx->pc = 0x1346c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936548));
label_1346c8:
    // 0x1346c8: 0xc04c430  jal         func_1310C0
label_1346cc:
    if (ctx->pc == 0x1346CCu) {
        ctx->pc = 0x1346D0u;
        goto label_1346d0;
    }
    ctx->pc = 0x1346C8u;
    SET_GPR_U32(ctx, 31, 0x1346D0u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x1346C8u, 0x1346D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1346D0u;
label_1346d0:
    // 0x1346d0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1346d0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1346d4:
    // 0x1346d4: 0x10600093  beqz        $v1, . + 4 + (0x93 << 2)
label_1346d8:
    if (ctx->pc == 0x1346D8u) {
        ctx->pc = 0x1346DCu;
        goto label_1346dc;
    }
    ctx->pc = 0x1346D4u;
    {
        const bool branch_taken_0x1346d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1346d4) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x1346DCu;
label_1346dc:
    // 0x1346dc: 0x8f8487e4  lw          $a0, -0x781C($gp)
    ctx->pc = 0x1346dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936548)));
label_1346e0:
    // 0x1346e0: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x1346e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_1346e4:
    // 0x1346e4: 0x10830038  beq         $a0, $v1, . + 4 + (0x38 << 2)
label_1346e8:
    if (ctx->pc == 0x1346E8u) {
        ctx->pc = 0x1346ECu;
        goto label_1346ec;
    }
    ctx->pc = 0x1346E4u;
    {
        const bool branch_taken_0x1346e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1346e4) {
            ctx->pc = 0x1347C8u;
            goto label_1347c8;
        }
    }
    ctx->pc = 0x1346ECu;
label_1346ec:
    // 0x1346ec: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x1346ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_1346f0:
    // 0x1346f0: 0x1083001d  beq         $a0, $v1, . + 4 + (0x1D << 2)
label_1346f4:
    if (ctx->pc == 0x1346F4u) {
        ctx->pc = 0x1346F8u;
        goto label_1346f8;
    }
    ctx->pc = 0x1346F0u;
    {
        const bool branch_taken_0x1346f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1346f0) {
            ctx->pc = 0x134768u;
            goto label_134768;
        }
    }
    ctx->pc = 0x1346F8u;
label_1346f8:
    // 0x1346f8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_1346fc:
    if (ctx->pc == 0x1346FCu) {
        ctx->pc = 0x134700u;
        goto label_134700;
    }
    ctx->pc = 0x1346F8u;
    {
        const bool branch_taken_0x1346f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1346f8) {
            ctx->pc = 0x134708u;
            goto label_134708;
        }
    }
    ctx->pc = 0x134700u;
label_134700:
    // 0x134700: 0x10000049  b           . + 4 + (0x49 << 2)
label_134704:
    if (ctx->pc == 0x134704u) {
        ctx->pc = 0x134708u;
        goto label_134708;
    }
    ctx->pc = 0x134700u;
    {
        const bool branch_taken_0x134700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134700) {
            ctx->pc = 0x134828u;
            goto label_134828;
        }
    }
    ctx->pc = 0x134708u;
label_134708:
    // 0x134708: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x134708u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_13470c:
    // 0x13470c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x13470cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134710:
    // 0x134710: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x134710u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134714:
    // 0x134714: 0xa44023  subu        $t0, $a1, $a0
    ctx->pc = 0x134714u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_134718:
    // 0x134718: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x134718u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_13471c:
    // 0x13471c: 0xe41821  addu        $v1, $a3, $a0
    ctx->pc = 0x13471cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_134720:
    // 0x134720: 0x33200  sll         $a2, $v1, 8
    ctx->pc = 0x134720u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134724:
    // 0x134724: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134724u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134728:
    // 0x134728: 0x24640080  addiu       $a0, $v1, 0x80
    ctx->pc = 0x134728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_13472c:
    // 0x13472c: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x13472cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_134730:
    // 0x134730: 0xa0691ce2  sb          $t1, 0x1CE2($v1)
    ctx->pc = 0x134730u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 9));
label_134734:
    // 0x134734: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x134734u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_134738:
    // 0x134738: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x134738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_13473c:
    // 0x13473c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x13473cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134740:
    // 0x134740: 0x643823  subu        $a3, $v1, $a0
    ctx->pc = 0x134740u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134744:
    // 0x134744: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x134744u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_134748:
    // 0x134748: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x134748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_13474c:
    // 0x13474c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13474cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134750:
    // 0x134750: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134750u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134754:
    // 0x134754: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x134754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_134758:
    // 0x134758: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x134758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13475c:
    // 0x13475c: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x13475cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_134760:
    // 0x134760: 0x10000070  b           . + 4 + (0x70 << 2)
label_134764:
    if (ctx->pc == 0x134764u) {
        ctx->pc = 0x134768u;
        goto label_134768;
    }
    ctx->pc = 0x134760u;
    {
        const bool branch_taken_0x134760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134760) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x134768u;
label_134768:
    // 0x134768: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x134768u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_13476c:
    // 0x13476c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x13476cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134770:
    // 0x134770: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x134770u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134774:
    // 0x134774: 0x643823  subu        $a3, $v1, $a0
    ctx->pc = 0x134774u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134778:
    // 0x134778: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x134778u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_13477c:
    // 0x13477c: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x13477cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_134780:
    // 0x134780: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x134780u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134784:
    // 0x134784: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134784u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134788:
    // 0x134788: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x134788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_13478c:
    // 0x13478c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13478cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134790:
    // 0x134790: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x134790u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_134794:
    // 0x134794: 0x240600fd  addiu       $a2, $zero, 0xFD
    ctx->pc = 0x134794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
label_134798:
    // 0x134798: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x134798u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_13479c:
    // 0x13479c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x13479cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1347a0:
    // 0x1347a0: 0x643823  subu        $a3, $v1, $a0
    ctx->pc = 0x1347a0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1347a4:
    // 0x1347a4: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x1347a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_1347a8:
    // 0x1347a8: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1347a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_1347ac:
    // 0x1347ac: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1347acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1347b0:
    // 0x1347b0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1347b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1347b4:
    // 0x1347b4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1347b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1347b8:
    // 0x1347b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1347b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1347bc:
    // 0x1347bc: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x1347bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_1347c0:
    // 0x1347c0: 0x10000058  b           . + 4 + (0x58 << 2)
label_1347c4:
    if (ctx->pc == 0x1347C4u) {
        ctx->pc = 0x1347C8u;
        goto label_1347c8;
    }
    ctx->pc = 0x1347C0u;
    {
        const bool branch_taken_0x1347c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1347c0) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x1347C8u;
label_1347c8:
    // 0x1347c8: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1347c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1347cc:
    // 0x1347cc: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1347ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1347d0:
    // 0x1347d0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1347d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1347d4:
    // 0x1347d4: 0x643823  subu        $a3, $v1, $a0
    ctx->pc = 0x1347d4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1347d8:
    // 0x1347d8: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x1347d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_1347dc:
    // 0x1347dc: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1347dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_1347e0:
    // 0x1347e0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1347e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1347e4:
    // 0x1347e4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1347e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1347e8:
    // 0x1347e8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1347e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1347ec:
    // 0x1347ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1347ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1347f0:
    // 0x1347f0: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x1347f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
label_1347f4:
    // 0x1347f4: 0x240600fc  addiu       $a2, $zero, 0xFC
    ctx->pc = 0x1347f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
label_1347f8:
    // 0x1347f8: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x1347f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1347fc:
    // 0x1347fc: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1347fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_134800:
    // 0x134800: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x134800u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_134804:
    // 0x134804: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x134804u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_134808:
    // 0x134808: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x134808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_13480c:
    // 0x13480c: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x13480cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_134810:
    // 0x134810: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x134810u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_134814:
    // 0x134814: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x134814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_134818:
    // 0x134818: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x134818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_13481c:
    // 0x13481c: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x13481cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
label_134820:
    // 0x134820: 0x10000040  b           . + 4 + (0x40 << 2)
label_134824:
    if (ctx->pc == 0x134824u) {
        ctx->pc = 0x134828u;
        goto label_134828;
    }
    ctx->pc = 0x134820u;
    {
        const bool branch_taken_0x134820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134820) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x134828u;
label_134828:
    // 0x134828: 0x8f8887e4  lw          $t0, -0x781C($gp)
    ctx->pc = 0x134828u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936548)));
label_13482c:
    // 0x13482c: 0x2901fff6  slti        $at, $t0, -0xA
    ctx->pc = 0x13482cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)4294967286) ? 1 : 0);
label_134830:
    // 0x134830: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
label_134834:
    if (ctx->pc == 0x134834u) {
        ctx->pc = 0x134838u;
        goto label_134838;
    }
    ctx->pc = 0x134830u;
    {
        const bool branch_taken_0x134830 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x134830) {
            ctx->pc = 0x134898u;
            goto label_134898;
        }
    }
    ctx->pc = 0x134838u;
label_134838:
    // 0x134838: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x134838u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_13483c:
    // 0x13483c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x13483cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134840:
    // 0x134840: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x134840u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134844:
    // 0x134844: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x134844u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134848:
    // 0x134848: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x134848u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_13484c:
    // 0x13484c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13484cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134850:
    // 0x134850: 0x42a00  sll         $a1, $a0, 8
    ctx->pc = 0x134850u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
label_134854:
    // 0x134854: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134858:
    // 0x134858: 0x24660080  addiu       $a2, $v1, 0x80
    ctx->pc = 0x134858u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_13485c:
    // 0x13485c: 0xc54821  addu        $t1, $a2, $a1
    ctx->pc = 0x13485cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_134860:
    // 0x134860: 0xa1271ce2  sb          $a3, 0x1CE2($t1)
    ctx->pc = 0x134860u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 7394), (uint8_t)GPR_U32(ctx, 7));
label_134864:
    // 0x134864: 0x240700fe  addiu       $a3, $zero, 0xFE
    ctx->pc = 0x134864u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_134868:
    // 0x134868: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x134868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_13486c:
    // 0x13486c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x13486cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134870:
    // 0x134870: 0x644023  subu        $t0, $v1, $a0
    ctx->pc = 0x134870u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134874:
    // 0x134874: 0x83080  sll         $a2, $t0, 2
    ctx->pc = 0x134874u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_134878:
    // 0x134878: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x134878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_13487c:
    // 0x13487c: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x13487cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_134880:
    // 0x134880: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134884:
    // 0x134884: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x134884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_134888:
    // 0x134888: 0x644821  addu        $t1, $v1, $a0
    ctx->pc = 0x134888u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13488c:
    // 0x13488c: 0xa1271ce0  sb          $a3, 0x1CE0($t1)
    ctx->pc = 0x13488cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 7392), (uint8_t)GPR_U32(ctx, 7));
label_134890:
    // 0x134890: 0x10000024  b           . + 4 + (0x24 << 2)
label_134894:
    if (ctx->pc == 0x134894u) {
        ctx->pc = 0x134898u;
        goto label_134898;
    }
    ctx->pc = 0x134890u;
    {
        const bool branch_taken_0x134890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134890) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x134898u;
label_134898:
    // 0x134898: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x134898u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_13489c:
    // 0x13489c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x13489cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1348a0:
    // 0x1348a0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1348a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1348a4:
    // 0x1348a4: 0x644023  subu        $t0, $v1, $a0
    ctx->pc = 0x1348a4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1348a8:
    // 0x1348a8: 0x83080  sll         $a2, $t0, 2
    ctx->pc = 0x1348a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_1348ac:
    // 0x1348ac: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x1348acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_1348b0:
    // 0x1348b0: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x1348b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_1348b4:
    // 0x1348b4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1348b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1348b8:
    // 0x1348b8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1348b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1348bc:
    // 0x1348bc: 0x644821  addu        $t1, $v1, $a0
    ctx->pc = 0x1348bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1348c0:
    // 0x1348c0: 0xa1271ce2  sb          $a3, 0x1CE2($t1)
    ctx->pc = 0x1348c0u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 7394), (uint8_t)GPR_U32(ctx, 7));
label_1348c4:
    // 0x1348c4: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x1348c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1348c8:
    // 0x1348c8: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1348c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1348cc:
    // 0x1348cc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1348ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1348d0:
    // 0x1348d0: 0x644023  subu        $t0, $v1, $a0
    ctx->pc = 0x1348d0u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1348d4:
    // 0x1348d4: 0x83080  sll         $a2, $t0, 2
    ctx->pc = 0x1348d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_1348d8:
    // 0x1348d8: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x1348d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_1348dc:
    // 0x1348dc: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x1348dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_1348e0:
    // 0x1348e0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1348e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_1348e4:
    // 0x1348e4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1348e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_1348e8:
    // 0x1348e8: 0x644821  addu        $t1, $v1, $a0
    ctx->pc = 0x1348e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1348ec:
    // 0x1348ec: 0xa1271ce0  sb          $a3, 0x1CE0($t1)
    ctx->pc = 0x1348ecu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 7392), (uint8_t)GPR_U32(ctx, 7));
label_1348f0:
    // 0x1348f0: 0x1000000c  b           . + 4 + (0xC << 2)
label_1348f4:
    if (ctx->pc == 0x1348F4u) {
        ctx->pc = 0x1348F8u;
        goto label_1348f8;
    }
    ctx->pc = 0x1348F0u;
    {
        const bool branch_taken_0x1348f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1348f0) {
            ctx->pc = 0x134924u;
            goto label_134924;
        }
    }
    ctx->pc = 0x1348F8u;
label_1348f8:
    // 0x1348f8: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x1348f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1348fc:
    // 0x1348fc: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1348fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_134900:
    // 0x134900: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x134900u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_134904:
    // 0x134904: 0x644023  subu        $t0, $v1, $a0
    ctx->pc = 0x134904u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134908:
    // 0x134908: 0x83080  sll         $a2, $t0, 2
    ctx->pc = 0x134908u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_13490c:
    // 0x13490c: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x13490cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_134910:
    // 0x134910: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x134910u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_134914:
    // 0x134914: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x134914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_134918:
    // 0x134918: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x134918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_13491c:
    // 0x13491c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13491cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_134920:
    // 0x134920: 0xa0671ce1  sb          $a3, 0x1CE1($v1)
    ctx->pc = 0x134920u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7393), (uint8_t)GPR_U32(ctx, 7));
label_134924:
    // 0x134924: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x134924u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_134928:
    // 0x134928: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x134928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_13492c:
    // 0x13492c: 0x3e00008  jr          $ra
label_134930:
    if (ctx->pc == 0x134930u) {
        ctx->pc = 0x134934u;
        goto label_134934;
    }
    ctx->pc = 0x13492Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13492Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x134934u;
label_134934:
    // 0x134934: 0x0  nop
    ctx->pc = 0x134934u;
    // NOP
label_134938:
    // 0x134938: 0x0  nop
    ctx->pc = 0x134938u;
    // NOP
label_13493c:
    // 0x13493c: 0x0  nop
    ctx->pc = 0x13493cu;
    // NOP
    ctx->pc = 0x134940u;
}
