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

// Function: sub_001C5E40
// Address: 0x1c5e40 - 0x1c6910
void sub_001C5E40_0x1c5e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5E40_0x1c5e40");
#endif

    switch (ctx->pc) {
        case 0x1c5e40u: goto label_1c5e40;
        case 0x1c5e44u: goto label_1c5e44;
        case 0x1c5e48u: goto label_1c5e48;
        case 0x1c5e4cu: goto label_1c5e4c;
        case 0x1c5e50u: goto label_1c5e50;
        case 0x1c5e54u: goto label_1c5e54;
        case 0x1c5e58u: goto label_1c5e58;
        case 0x1c5e5cu: goto label_1c5e5c;
        case 0x1c5e60u: goto label_1c5e60;
        case 0x1c5e64u: goto label_1c5e64;
        case 0x1c5e68u: goto label_1c5e68;
        case 0x1c5e6cu: goto label_1c5e6c;
        case 0x1c5e70u: goto label_1c5e70;
        case 0x1c5e74u: goto label_1c5e74;
        case 0x1c5e78u: goto label_1c5e78;
        case 0x1c5e7cu: goto label_1c5e7c;
        case 0x1c5e80u: goto label_1c5e80;
        case 0x1c5e84u: goto label_1c5e84;
        case 0x1c5e88u: goto label_1c5e88;
        case 0x1c5e8cu: goto label_1c5e8c;
        case 0x1c5e90u: goto label_1c5e90;
        case 0x1c5e94u: goto label_1c5e94;
        case 0x1c5e98u: goto label_1c5e98;
        case 0x1c5e9cu: goto label_1c5e9c;
        case 0x1c5ea0u: goto label_1c5ea0;
        case 0x1c5ea4u: goto label_1c5ea4;
        case 0x1c5ea8u: goto label_1c5ea8;
        case 0x1c5eacu: goto label_1c5eac;
        case 0x1c5eb0u: goto label_1c5eb0;
        case 0x1c5eb4u: goto label_1c5eb4;
        case 0x1c5eb8u: goto label_1c5eb8;
        case 0x1c5ebcu: goto label_1c5ebc;
        case 0x1c5ec0u: goto label_1c5ec0;
        case 0x1c5ec4u: goto label_1c5ec4;
        case 0x1c5ec8u: goto label_1c5ec8;
        case 0x1c5eccu: goto label_1c5ecc;
        case 0x1c5ed0u: goto label_1c5ed0;
        case 0x1c5ed4u: goto label_1c5ed4;
        case 0x1c5ed8u: goto label_1c5ed8;
        case 0x1c5edcu: goto label_1c5edc;
        case 0x1c5ee0u: goto label_1c5ee0;
        case 0x1c5ee4u: goto label_1c5ee4;
        case 0x1c5ee8u: goto label_1c5ee8;
        case 0x1c5eecu: goto label_1c5eec;
        case 0x1c5ef0u: goto label_1c5ef0;
        case 0x1c5ef4u: goto label_1c5ef4;
        case 0x1c5ef8u: goto label_1c5ef8;
        case 0x1c5efcu: goto label_1c5efc;
        case 0x1c5f00u: goto label_1c5f00;
        case 0x1c5f04u: goto label_1c5f04;
        case 0x1c5f08u: goto label_1c5f08;
        case 0x1c5f0cu: goto label_1c5f0c;
        case 0x1c5f10u: goto label_1c5f10;
        case 0x1c5f14u: goto label_1c5f14;
        case 0x1c5f18u: goto label_1c5f18;
        case 0x1c5f1cu: goto label_1c5f1c;
        case 0x1c5f20u: goto label_1c5f20;
        case 0x1c5f24u: goto label_1c5f24;
        case 0x1c5f28u: goto label_1c5f28;
        case 0x1c5f2cu: goto label_1c5f2c;
        case 0x1c5f30u: goto label_1c5f30;
        case 0x1c5f34u: goto label_1c5f34;
        case 0x1c5f38u: goto label_1c5f38;
        case 0x1c5f3cu: goto label_1c5f3c;
        case 0x1c5f40u: goto label_1c5f40;
        case 0x1c5f44u: goto label_1c5f44;
        case 0x1c5f48u: goto label_1c5f48;
        case 0x1c5f4cu: goto label_1c5f4c;
        case 0x1c5f50u: goto label_1c5f50;
        case 0x1c5f54u: goto label_1c5f54;
        case 0x1c5f58u: goto label_1c5f58;
        case 0x1c5f5cu: goto label_1c5f5c;
        case 0x1c5f60u: goto label_1c5f60;
        case 0x1c5f64u: goto label_1c5f64;
        case 0x1c5f68u: goto label_1c5f68;
        case 0x1c5f6cu: goto label_1c5f6c;
        case 0x1c5f70u: goto label_1c5f70;
        case 0x1c5f74u: goto label_1c5f74;
        case 0x1c5f78u: goto label_1c5f78;
        case 0x1c5f7cu: goto label_1c5f7c;
        case 0x1c5f80u: goto label_1c5f80;
        case 0x1c5f84u: goto label_1c5f84;
        case 0x1c5f88u: goto label_1c5f88;
        case 0x1c5f8cu: goto label_1c5f8c;
        case 0x1c5f90u: goto label_1c5f90;
        case 0x1c5f94u: goto label_1c5f94;
        case 0x1c5f98u: goto label_1c5f98;
        case 0x1c5f9cu: goto label_1c5f9c;
        case 0x1c5fa0u: goto label_1c5fa0;
        case 0x1c5fa4u: goto label_1c5fa4;
        case 0x1c5fa8u: goto label_1c5fa8;
        case 0x1c5facu: goto label_1c5fac;
        case 0x1c5fb0u: goto label_1c5fb0;
        case 0x1c5fb4u: goto label_1c5fb4;
        case 0x1c5fb8u: goto label_1c5fb8;
        case 0x1c5fbcu: goto label_1c5fbc;
        case 0x1c5fc0u: goto label_1c5fc0;
        case 0x1c5fc4u: goto label_1c5fc4;
        case 0x1c5fc8u: goto label_1c5fc8;
        case 0x1c5fccu: goto label_1c5fcc;
        case 0x1c5fd0u: goto label_1c5fd0;
        case 0x1c5fd4u: goto label_1c5fd4;
        case 0x1c5fd8u: goto label_1c5fd8;
        case 0x1c5fdcu: goto label_1c5fdc;
        case 0x1c5fe0u: goto label_1c5fe0;
        case 0x1c5fe4u: goto label_1c5fe4;
        case 0x1c5fe8u: goto label_1c5fe8;
        case 0x1c5fecu: goto label_1c5fec;
        case 0x1c5ff0u: goto label_1c5ff0;
        case 0x1c5ff4u: goto label_1c5ff4;
        case 0x1c5ff8u: goto label_1c5ff8;
        case 0x1c5ffcu: goto label_1c5ffc;
        case 0x1c6000u: goto label_1c6000;
        case 0x1c6004u: goto label_1c6004;
        case 0x1c6008u: goto label_1c6008;
        case 0x1c600cu: goto label_1c600c;
        case 0x1c6010u: goto label_1c6010;
        case 0x1c6014u: goto label_1c6014;
        case 0x1c6018u: goto label_1c6018;
        case 0x1c601cu: goto label_1c601c;
        case 0x1c6020u: goto label_1c6020;
        case 0x1c6024u: goto label_1c6024;
        case 0x1c6028u: goto label_1c6028;
        case 0x1c602cu: goto label_1c602c;
        case 0x1c6030u: goto label_1c6030;
        case 0x1c6034u: goto label_1c6034;
        case 0x1c6038u: goto label_1c6038;
        case 0x1c603cu: goto label_1c603c;
        case 0x1c6040u: goto label_1c6040;
        case 0x1c6044u: goto label_1c6044;
        case 0x1c6048u: goto label_1c6048;
        case 0x1c604cu: goto label_1c604c;
        case 0x1c6050u: goto label_1c6050;
        case 0x1c6054u: goto label_1c6054;
        case 0x1c6058u: goto label_1c6058;
        case 0x1c605cu: goto label_1c605c;
        case 0x1c6060u: goto label_1c6060;
        case 0x1c6064u: goto label_1c6064;
        case 0x1c6068u: goto label_1c6068;
        case 0x1c606cu: goto label_1c606c;
        case 0x1c6070u: goto label_1c6070;
        case 0x1c6074u: goto label_1c6074;
        case 0x1c6078u: goto label_1c6078;
        case 0x1c607cu: goto label_1c607c;
        case 0x1c6080u: goto label_1c6080;
        case 0x1c6084u: goto label_1c6084;
        case 0x1c6088u: goto label_1c6088;
        case 0x1c608cu: goto label_1c608c;
        case 0x1c6090u: goto label_1c6090;
        case 0x1c6094u: goto label_1c6094;
        case 0x1c6098u: goto label_1c6098;
        case 0x1c609cu: goto label_1c609c;
        case 0x1c60a0u: goto label_1c60a0;
        case 0x1c60a4u: goto label_1c60a4;
        case 0x1c60a8u: goto label_1c60a8;
        case 0x1c60acu: goto label_1c60ac;
        case 0x1c60b0u: goto label_1c60b0;
        case 0x1c60b4u: goto label_1c60b4;
        case 0x1c60b8u: goto label_1c60b8;
        case 0x1c60bcu: goto label_1c60bc;
        case 0x1c60c0u: goto label_1c60c0;
        case 0x1c60c4u: goto label_1c60c4;
        case 0x1c60c8u: goto label_1c60c8;
        case 0x1c60ccu: goto label_1c60cc;
        case 0x1c60d0u: goto label_1c60d0;
        case 0x1c60d4u: goto label_1c60d4;
        case 0x1c60d8u: goto label_1c60d8;
        case 0x1c60dcu: goto label_1c60dc;
        case 0x1c60e0u: goto label_1c60e0;
        case 0x1c60e4u: goto label_1c60e4;
        case 0x1c60e8u: goto label_1c60e8;
        case 0x1c60ecu: goto label_1c60ec;
        case 0x1c60f0u: goto label_1c60f0;
        case 0x1c60f4u: goto label_1c60f4;
        case 0x1c60f8u: goto label_1c60f8;
        case 0x1c60fcu: goto label_1c60fc;
        case 0x1c6100u: goto label_1c6100;
        case 0x1c6104u: goto label_1c6104;
        case 0x1c6108u: goto label_1c6108;
        case 0x1c610cu: goto label_1c610c;
        case 0x1c6110u: goto label_1c6110;
        case 0x1c6114u: goto label_1c6114;
        case 0x1c6118u: goto label_1c6118;
        case 0x1c611cu: goto label_1c611c;
        case 0x1c6120u: goto label_1c6120;
        case 0x1c6124u: goto label_1c6124;
        case 0x1c6128u: goto label_1c6128;
        case 0x1c612cu: goto label_1c612c;
        case 0x1c6130u: goto label_1c6130;
        case 0x1c6134u: goto label_1c6134;
        case 0x1c6138u: goto label_1c6138;
        case 0x1c613cu: goto label_1c613c;
        case 0x1c6140u: goto label_1c6140;
        case 0x1c6144u: goto label_1c6144;
        case 0x1c6148u: goto label_1c6148;
        case 0x1c614cu: goto label_1c614c;
        case 0x1c6150u: goto label_1c6150;
        case 0x1c6154u: goto label_1c6154;
        case 0x1c6158u: goto label_1c6158;
        case 0x1c615cu: goto label_1c615c;
        case 0x1c6160u: goto label_1c6160;
        case 0x1c6164u: goto label_1c6164;
        case 0x1c6168u: goto label_1c6168;
        case 0x1c616cu: goto label_1c616c;
        case 0x1c6170u: goto label_1c6170;
        case 0x1c6174u: goto label_1c6174;
        case 0x1c6178u: goto label_1c6178;
        case 0x1c617cu: goto label_1c617c;
        case 0x1c6180u: goto label_1c6180;
        case 0x1c6184u: goto label_1c6184;
        case 0x1c6188u: goto label_1c6188;
        case 0x1c618cu: goto label_1c618c;
        case 0x1c6190u: goto label_1c6190;
        case 0x1c6194u: goto label_1c6194;
        case 0x1c6198u: goto label_1c6198;
        case 0x1c619cu: goto label_1c619c;
        case 0x1c61a0u: goto label_1c61a0;
        case 0x1c61a4u: goto label_1c61a4;
        case 0x1c61a8u: goto label_1c61a8;
        case 0x1c61acu: goto label_1c61ac;
        case 0x1c61b0u: goto label_1c61b0;
        case 0x1c61b4u: goto label_1c61b4;
        case 0x1c61b8u: goto label_1c61b8;
        case 0x1c61bcu: goto label_1c61bc;
        case 0x1c61c0u: goto label_1c61c0;
        case 0x1c61c4u: goto label_1c61c4;
        case 0x1c61c8u: goto label_1c61c8;
        case 0x1c61ccu: goto label_1c61cc;
        case 0x1c61d0u: goto label_1c61d0;
        case 0x1c61d4u: goto label_1c61d4;
        case 0x1c61d8u: goto label_1c61d8;
        case 0x1c61dcu: goto label_1c61dc;
        case 0x1c61e0u: goto label_1c61e0;
        case 0x1c61e4u: goto label_1c61e4;
        case 0x1c61e8u: goto label_1c61e8;
        case 0x1c61ecu: goto label_1c61ec;
        case 0x1c61f0u: goto label_1c61f0;
        case 0x1c61f4u: goto label_1c61f4;
        case 0x1c61f8u: goto label_1c61f8;
        case 0x1c61fcu: goto label_1c61fc;
        case 0x1c6200u: goto label_1c6200;
        case 0x1c6204u: goto label_1c6204;
        case 0x1c6208u: goto label_1c6208;
        case 0x1c620cu: goto label_1c620c;
        case 0x1c6210u: goto label_1c6210;
        case 0x1c6214u: goto label_1c6214;
        case 0x1c6218u: goto label_1c6218;
        case 0x1c621cu: goto label_1c621c;
        case 0x1c6220u: goto label_1c6220;
        case 0x1c6224u: goto label_1c6224;
        case 0x1c6228u: goto label_1c6228;
        case 0x1c622cu: goto label_1c622c;
        case 0x1c6230u: goto label_1c6230;
        case 0x1c6234u: goto label_1c6234;
        case 0x1c6238u: goto label_1c6238;
        case 0x1c623cu: goto label_1c623c;
        case 0x1c6240u: goto label_1c6240;
        case 0x1c6244u: goto label_1c6244;
        case 0x1c6248u: goto label_1c6248;
        case 0x1c624cu: goto label_1c624c;
        case 0x1c6250u: goto label_1c6250;
        case 0x1c6254u: goto label_1c6254;
        case 0x1c6258u: goto label_1c6258;
        case 0x1c625cu: goto label_1c625c;
        case 0x1c6260u: goto label_1c6260;
        case 0x1c6264u: goto label_1c6264;
        case 0x1c6268u: goto label_1c6268;
        case 0x1c626cu: goto label_1c626c;
        case 0x1c6270u: goto label_1c6270;
        case 0x1c6274u: goto label_1c6274;
        case 0x1c6278u: goto label_1c6278;
        case 0x1c627cu: goto label_1c627c;
        case 0x1c6280u: goto label_1c6280;
        case 0x1c6284u: goto label_1c6284;
        case 0x1c6288u: goto label_1c6288;
        case 0x1c628cu: goto label_1c628c;
        case 0x1c6290u: goto label_1c6290;
        case 0x1c6294u: goto label_1c6294;
        case 0x1c6298u: goto label_1c6298;
        case 0x1c629cu: goto label_1c629c;
        case 0x1c62a0u: goto label_1c62a0;
        case 0x1c62a4u: goto label_1c62a4;
        case 0x1c62a8u: goto label_1c62a8;
        case 0x1c62acu: goto label_1c62ac;
        case 0x1c62b0u: goto label_1c62b0;
        case 0x1c62b4u: goto label_1c62b4;
        case 0x1c62b8u: goto label_1c62b8;
        case 0x1c62bcu: goto label_1c62bc;
        case 0x1c62c0u: goto label_1c62c0;
        case 0x1c62c4u: goto label_1c62c4;
        case 0x1c62c8u: goto label_1c62c8;
        case 0x1c62ccu: goto label_1c62cc;
        case 0x1c62d0u: goto label_1c62d0;
        case 0x1c62d4u: goto label_1c62d4;
        case 0x1c62d8u: goto label_1c62d8;
        case 0x1c62dcu: goto label_1c62dc;
        case 0x1c62e0u: goto label_1c62e0;
        case 0x1c62e4u: goto label_1c62e4;
        case 0x1c62e8u: goto label_1c62e8;
        case 0x1c62ecu: goto label_1c62ec;
        case 0x1c62f0u: goto label_1c62f0;
        case 0x1c62f4u: goto label_1c62f4;
        case 0x1c62f8u: goto label_1c62f8;
        case 0x1c62fcu: goto label_1c62fc;
        case 0x1c6300u: goto label_1c6300;
        case 0x1c6304u: goto label_1c6304;
        case 0x1c6308u: goto label_1c6308;
        case 0x1c630cu: goto label_1c630c;
        case 0x1c6310u: goto label_1c6310;
        case 0x1c6314u: goto label_1c6314;
        case 0x1c6318u: goto label_1c6318;
        case 0x1c631cu: goto label_1c631c;
        case 0x1c6320u: goto label_1c6320;
        case 0x1c6324u: goto label_1c6324;
        case 0x1c6328u: goto label_1c6328;
        case 0x1c632cu: goto label_1c632c;
        case 0x1c6330u: goto label_1c6330;
        case 0x1c6334u: goto label_1c6334;
        case 0x1c6338u: goto label_1c6338;
        case 0x1c633cu: goto label_1c633c;
        case 0x1c6340u: goto label_1c6340;
        case 0x1c6344u: goto label_1c6344;
        case 0x1c6348u: goto label_1c6348;
        case 0x1c634cu: goto label_1c634c;
        case 0x1c6350u: goto label_1c6350;
        case 0x1c6354u: goto label_1c6354;
        case 0x1c6358u: goto label_1c6358;
        case 0x1c635cu: goto label_1c635c;
        case 0x1c6360u: goto label_1c6360;
        case 0x1c6364u: goto label_1c6364;
        case 0x1c6368u: goto label_1c6368;
        case 0x1c636cu: goto label_1c636c;
        case 0x1c6370u: goto label_1c6370;
        case 0x1c6374u: goto label_1c6374;
        case 0x1c6378u: goto label_1c6378;
        case 0x1c637cu: goto label_1c637c;
        case 0x1c6380u: goto label_1c6380;
        case 0x1c6384u: goto label_1c6384;
        case 0x1c6388u: goto label_1c6388;
        case 0x1c638cu: goto label_1c638c;
        case 0x1c6390u: goto label_1c6390;
        case 0x1c6394u: goto label_1c6394;
        case 0x1c6398u: goto label_1c6398;
        case 0x1c639cu: goto label_1c639c;
        case 0x1c63a0u: goto label_1c63a0;
        case 0x1c63a4u: goto label_1c63a4;
        case 0x1c63a8u: goto label_1c63a8;
        case 0x1c63acu: goto label_1c63ac;
        case 0x1c63b0u: goto label_1c63b0;
        case 0x1c63b4u: goto label_1c63b4;
        case 0x1c63b8u: goto label_1c63b8;
        case 0x1c63bcu: goto label_1c63bc;
        case 0x1c63c0u: goto label_1c63c0;
        case 0x1c63c4u: goto label_1c63c4;
        case 0x1c63c8u: goto label_1c63c8;
        case 0x1c63ccu: goto label_1c63cc;
        case 0x1c63d0u: goto label_1c63d0;
        case 0x1c63d4u: goto label_1c63d4;
        case 0x1c63d8u: goto label_1c63d8;
        case 0x1c63dcu: goto label_1c63dc;
        case 0x1c63e0u: goto label_1c63e0;
        case 0x1c63e4u: goto label_1c63e4;
        case 0x1c63e8u: goto label_1c63e8;
        case 0x1c63ecu: goto label_1c63ec;
        case 0x1c63f0u: goto label_1c63f0;
        case 0x1c63f4u: goto label_1c63f4;
        case 0x1c63f8u: goto label_1c63f8;
        case 0x1c63fcu: goto label_1c63fc;
        case 0x1c6400u: goto label_1c6400;
        case 0x1c6404u: goto label_1c6404;
        case 0x1c6408u: goto label_1c6408;
        case 0x1c640cu: goto label_1c640c;
        case 0x1c6410u: goto label_1c6410;
        case 0x1c6414u: goto label_1c6414;
        case 0x1c6418u: goto label_1c6418;
        case 0x1c641cu: goto label_1c641c;
        case 0x1c6420u: goto label_1c6420;
        case 0x1c6424u: goto label_1c6424;
        case 0x1c6428u: goto label_1c6428;
        case 0x1c642cu: goto label_1c642c;
        case 0x1c6430u: goto label_1c6430;
        case 0x1c6434u: goto label_1c6434;
        case 0x1c6438u: goto label_1c6438;
        case 0x1c643cu: goto label_1c643c;
        case 0x1c6440u: goto label_1c6440;
        case 0x1c6444u: goto label_1c6444;
        case 0x1c6448u: goto label_1c6448;
        case 0x1c644cu: goto label_1c644c;
        case 0x1c6450u: goto label_1c6450;
        case 0x1c6454u: goto label_1c6454;
        case 0x1c6458u: goto label_1c6458;
        case 0x1c645cu: goto label_1c645c;
        case 0x1c6460u: goto label_1c6460;
        case 0x1c6464u: goto label_1c6464;
        case 0x1c6468u: goto label_1c6468;
        case 0x1c646cu: goto label_1c646c;
        case 0x1c6470u: goto label_1c6470;
        case 0x1c6474u: goto label_1c6474;
        case 0x1c6478u: goto label_1c6478;
        case 0x1c647cu: goto label_1c647c;
        case 0x1c6480u: goto label_1c6480;
        case 0x1c6484u: goto label_1c6484;
        case 0x1c6488u: goto label_1c6488;
        case 0x1c648cu: goto label_1c648c;
        case 0x1c6490u: goto label_1c6490;
        case 0x1c6494u: goto label_1c6494;
        case 0x1c6498u: goto label_1c6498;
        case 0x1c649cu: goto label_1c649c;
        case 0x1c64a0u: goto label_1c64a0;
        case 0x1c64a4u: goto label_1c64a4;
        case 0x1c64a8u: goto label_1c64a8;
        case 0x1c64acu: goto label_1c64ac;
        case 0x1c64b0u: goto label_1c64b0;
        case 0x1c64b4u: goto label_1c64b4;
        case 0x1c64b8u: goto label_1c64b8;
        case 0x1c64bcu: goto label_1c64bc;
        case 0x1c64c0u: goto label_1c64c0;
        case 0x1c64c4u: goto label_1c64c4;
        case 0x1c64c8u: goto label_1c64c8;
        case 0x1c64ccu: goto label_1c64cc;
        case 0x1c64d0u: goto label_1c64d0;
        case 0x1c64d4u: goto label_1c64d4;
        case 0x1c64d8u: goto label_1c64d8;
        case 0x1c64dcu: goto label_1c64dc;
        case 0x1c64e0u: goto label_1c64e0;
        case 0x1c64e4u: goto label_1c64e4;
        case 0x1c64e8u: goto label_1c64e8;
        case 0x1c64ecu: goto label_1c64ec;
        case 0x1c64f0u: goto label_1c64f0;
        case 0x1c64f4u: goto label_1c64f4;
        case 0x1c64f8u: goto label_1c64f8;
        case 0x1c64fcu: goto label_1c64fc;
        case 0x1c6500u: goto label_1c6500;
        case 0x1c6504u: goto label_1c6504;
        case 0x1c6508u: goto label_1c6508;
        case 0x1c650cu: goto label_1c650c;
        case 0x1c6510u: goto label_1c6510;
        case 0x1c6514u: goto label_1c6514;
        case 0x1c6518u: goto label_1c6518;
        case 0x1c651cu: goto label_1c651c;
        case 0x1c6520u: goto label_1c6520;
        case 0x1c6524u: goto label_1c6524;
        case 0x1c6528u: goto label_1c6528;
        case 0x1c652cu: goto label_1c652c;
        case 0x1c6530u: goto label_1c6530;
        case 0x1c6534u: goto label_1c6534;
        case 0x1c6538u: goto label_1c6538;
        case 0x1c653cu: goto label_1c653c;
        case 0x1c6540u: goto label_1c6540;
        case 0x1c6544u: goto label_1c6544;
        case 0x1c6548u: goto label_1c6548;
        case 0x1c654cu: goto label_1c654c;
        case 0x1c6550u: goto label_1c6550;
        case 0x1c6554u: goto label_1c6554;
        case 0x1c6558u: goto label_1c6558;
        case 0x1c655cu: goto label_1c655c;
        case 0x1c6560u: goto label_1c6560;
        case 0x1c6564u: goto label_1c6564;
        case 0x1c6568u: goto label_1c6568;
        case 0x1c656cu: goto label_1c656c;
        case 0x1c6570u: goto label_1c6570;
        case 0x1c6574u: goto label_1c6574;
        case 0x1c6578u: goto label_1c6578;
        case 0x1c657cu: goto label_1c657c;
        case 0x1c6580u: goto label_1c6580;
        case 0x1c6584u: goto label_1c6584;
        case 0x1c6588u: goto label_1c6588;
        case 0x1c658cu: goto label_1c658c;
        case 0x1c6590u: goto label_1c6590;
        case 0x1c6594u: goto label_1c6594;
        case 0x1c6598u: goto label_1c6598;
        case 0x1c659cu: goto label_1c659c;
        case 0x1c65a0u: goto label_1c65a0;
        case 0x1c65a4u: goto label_1c65a4;
        case 0x1c65a8u: goto label_1c65a8;
        case 0x1c65acu: goto label_1c65ac;
        case 0x1c65b0u: goto label_1c65b0;
        case 0x1c65b4u: goto label_1c65b4;
        case 0x1c65b8u: goto label_1c65b8;
        case 0x1c65bcu: goto label_1c65bc;
        case 0x1c65c0u: goto label_1c65c0;
        case 0x1c65c4u: goto label_1c65c4;
        case 0x1c65c8u: goto label_1c65c8;
        case 0x1c65ccu: goto label_1c65cc;
        case 0x1c65d0u: goto label_1c65d0;
        case 0x1c65d4u: goto label_1c65d4;
        case 0x1c65d8u: goto label_1c65d8;
        case 0x1c65dcu: goto label_1c65dc;
        case 0x1c65e0u: goto label_1c65e0;
        case 0x1c65e4u: goto label_1c65e4;
        case 0x1c65e8u: goto label_1c65e8;
        case 0x1c65ecu: goto label_1c65ec;
        case 0x1c65f0u: goto label_1c65f0;
        case 0x1c65f4u: goto label_1c65f4;
        case 0x1c65f8u: goto label_1c65f8;
        case 0x1c65fcu: goto label_1c65fc;
        case 0x1c6600u: goto label_1c6600;
        case 0x1c6604u: goto label_1c6604;
        case 0x1c6608u: goto label_1c6608;
        case 0x1c660cu: goto label_1c660c;
        case 0x1c6610u: goto label_1c6610;
        case 0x1c6614u: goto label_1c6614;
        case 0x1c6618u: goto label_1c6618;
        case 0x1c661cu: goto label_1c661c;
        case 0x1c6620u: goto label_1c6620;
        case 0x1c6624u: goto label_1c6624;
        case 0x1c6628u: goto label_1c6628;
        case 0x1c662cu: goto label_1c662c;
        case 0x1c6630u: goto label_1c6630;
        case 0x1c6634u: goto label_1c6634;
        case 0x1c6638u: goto label_1c6638;
        case 0x1c663cu: goto label_1c663c;
        case 0x1c6640u: goto label_1c6640;
        case 0x1c6644u: goto label_1c6644;
        case 0x1c6648u: goto label_1c6648;
        case 0x1c664cu: goto label_1c664c;
        case 0x1c6650u: goto label_1c6650;
        case 0x1c6654u: goto label_1c6654;
        case 0x1c6658u: goto label_1c6658;
        case 0x1c665cu: goto label_1c665c;
        case 0x1c6660u: goto label_1c6660;
        case 0x1c6664u: goto label_1c6664;
        case 0x1c6668u: goto label_1c6668;
        case 0x1c666cu: goto label_1c666c;
        case 0x1c6670u: goto label_1c6670;
        case 0x1c6674u: goto label_1c6674;
        case 0x1c6678u: goto label_1c6678;
        case 0x1c667cu: goto label_1c667c;
        case 0x1c6680u: goto label_1c6680;
        case 0x1c6684u: goto label_1c6684;
        case 0x1c6688u: goto label_1c6688;
        case 0x1c668cu: goto label_1c668c;
        case 0x1c6690u: goto label_1c6690;
        case 0x1c6694u: goto label_1c6694;
        case 0x1c6698u: goto label_1c6698;
        case 0x1c669cu: goto label_1c669c;
        case 0x1c66a0u: goto label_1c66a0;
        case 0x1c66a4u: goto label_1c66a4;
        case 0x1c66a8u: goto label_1c66a8;
        case 0x1c66acu: goto label_1c66ac;
        case 0x1c66b0u: goto label_1c66b0;
        case 0x1c66b4u: goto label_1c66b4;
        case 0x1c66b8u: goto label_1c66b8;
        case 0x1c66bcu: goto label_1c66bc;
        case 0x1c66c0u: goto label_1c66c0;
        case 0x1c66c4u: goto label_1c66c4;
        case 0x1c66c8u: goto label_1c66c8;
        case 0x1c66ccu: goto label_1c66cc;
        case 0x1c66d0u: goto label_1c66d0;
        case 0x1c66d4u: goto label_1c66d4;
        case 0x1c66d8u: goto label_1c66d8;
        case 0x1c66dcu: goto label_1c66dc;
        case 0x1c66e0u: goto label_1c66e0;
        case 0x1c66e4u: goto label_1c66e4;
        case 0x1c66e8u: goto label_1c66e8;
        case 0x1c66ecu: goto label_1c66ec;
        case 0x1c66f0u: goto label_1c66f0;
        case 0x1c66f4u: goto label_1c66f4;
        case 0x1c66f8u: goto label_1c66f8;
        case 0x1c66fcu: goto label_1c66fc;
        case 0x1c6700u: goto label_1c6700;
        case 0x1c6704u: goto label_1c6704;
        case 0x1c6708u: goto label_1c6708;
        case 0x1c670cu: goto label_1c670c;
        case 0x1c6710u: goto label_1c6710;
        case 0x1c6714u: goto label_1c6714;
        case 0x1c6718u: goto label_1c6718;
        case 0x1c671cu: goto label_1c671c;
        case 0x1c6720u: goto label_1c6720;
        case 0x1c6724u: goto label_1c6724;
        case 0x1c6728u: goto label_1c6728;
        case 0x1c672cu: goto label_1c672c;
        case 0x1c6730u: goto label_1c6730;
        case 0x1c6734u: goto label_1c6734;
        case 0x1c6738u: goto label_1c6738;
        case 0x1c673cu: goto label_1c673c;
        case 0x1c6740u: goto label_1c6740;
        case 0x1c6744u: goto label_1c6744;
        case 0x1c6748u: goto label_1c6748;
        case 0x1c674cu: goto label_1c674c;
        case 0x1c6750u: goto label_1c6750;
        case 0x1c6754u: goto label_1c6754;
        case 0x1c6758u: goto label_1c6758;
        case 0x1c675cu: goto label_1c675c;
        case 0x1c6760u: goto label_1c6760;
        case 0x1c6764u: goto label_1c6764;
        case 0x1c6768u: goto label_1c6768;
        case 0x1c676cu: goto label_1c676c;
        case 0x1c6770u: goto label_1c6770;
        case 0x1c6774u: goto label_1c6774;
        case 0x1c6778u: goto label_1c6778;
        case 0x1c677cu: goto label_1c677c;
        case 0x1c6780u: goto label_1c6780;
        case 0x1c6784u: goto label_1c6784;
        case 0x1c6788u: goto label_1c6788;
        case 0x1c678cu: goto label_1c678c;
        case 0x1c6790u: goto label_1c6790;
        case 0x1c6794u: goto label_1c6794;
        case 0x1c6798u: goto label_1c6798;
        case 0x1c679cu: goto label_1c679c;
        case 0x1c67a0u: goto label_1c67a0;
        case 0x1c67a4u: goto label_1c67a4;
        case 0x1c67a8u: goto label_1c67a8;
        case 0x1c67acu: goto label_1c67ac;
        case 0x1c67b0u: goto label_1c67b0;
        case 0x1c67b4u: goto label_1c67b4;
        case 0x1c67b8u: goto label_1c67b8;
        case 0x1c67bcu: goto label_1c67bc;
        case 0x1c67c0u: goto label_1c67c0;
        case 0x1c67c4u: goto label_1c67c4;
        case 0x1c67c8u: goto label_1c67c8;
        case 0x1c67ccu: goto label_1c67cc;
        case 0x1c67d0u: goto label_1c67d0;
        case 0x1c67d4u: goto label_1c67d4;
        case 0x1c67d8u: goto label_1c67d8;
        case 0x1c67dcu: goto label_1c67dc;
        case 0x1c67e0u: goto label_1c67e0;
        case 0x1c67e4u: goto label_1c67e4;
        case 0x1c67e8u: goto label_1c67e8;
        case 0x1c67ecu: goto label_1c67ec;
        case 0x1c67f0u: goto label_1c67f0;
        case 0x1c67f4u: goto label_1c67f4;
        case 0x1c67f8u: goto label_1c67f8;
        case 0x1c67fcu: goto label_1c67fc;
        case 0x1c6800u: goto label_1c6800;
        case 0x1c6804u: goto label_1c6804;
        case 0x1c6808u: goto label_1c6808;
        case 0x1c680cu: goto label_1c680c;
        case 0x1c6810u: goto label_1c6810;
        case 0x1c6814u: goto label_1c6814;
        case 0x1c6818u: goto label_1c6818;
        case 0x1c681cu: goto label_1c681c;
        case 0x1c6820u: goto label_1c6820;
        case 0x1c6824u: goto label_1c6824;
        case 0x1c6828u: goto label_1c6828;
        case 0x1c682cu: goto label_1c682c;
        case 0x1c6830u: goto label_1c6830;
        case 0x1c6834u: goto label_1c6834;
        case 0x1c6838u: goto label_1c6838;
        case 0x1c683cu: goto label_1c683c;
        case 0x1c6840u: goto label_1c6840;
        case 0x1c6844u: goto label_1c6844;
        case 0x1c6848u: goto label_1c6848;
        case 0x1c684cu: goto label_1c684c;
        case 0x1c6850u: goto label_1c6850;
        case 0x1c6854u: goto label_1c6854;
        case 0x1c6858u: goto label_1c6858;
        case 0x1c685cu: goto label_1c685c;
        case 0x1c6860u: goto label_1c6860;
        case 0x1c6864u: goto label_1c6864;
        case 0x1c6868u: goto label_1c6868;
        case 0x1c686cu: goto label_1c686c;
        case 0x1c6870u: goto label_1c6870;
        case 0x1c6874u: goto label_1c6874;
        case 0x1c6878u: goto label_1c6878;
        case 0x1c687cu: goto label_1c687c;
        case 0x1c6880u: goto label_1c6880;
        case 0x1c6884u: goto label_1c6884;
        case 0x1c6888u: goto label_1c6888;
        case 0x1c688cu: goto label_1c688c;
        case 0x1c6890u: goto label_1c6890;
        case 0x1c6894u: goto label_1c6894;
        case 0x1c6898u: goto label_1c6898;
        case 0x1c689cu: goto label_1c689c;
        case 0x1c68a0u: goto label_1c68a0;
        case 0x1c68a4u: goto label_1c68a4;
        case 0x1c68a8u: goto label_1c68a8;
        case 0x1c68acu: goto label_1c68ac;
        case 0x1c68b0u: goto label_1c68b0;
        case 0x1c68b4u: goto label_1c68b4;
        case 0x1c68b8u: goto label_1c68b8;
        case 0x1c68bcu: goto label_1c68bc;
        case 0x1c68c0u: goto label_1c68c0;
        case 0x1c68c4u: goto label_1c68c4;
        case 0x1c68c8u: goto label_1c68c8;
        case 0x1c68ccu: goto label_1c68cc;
        case 0x1c68d0u: goto label_1c68d0;
        case 0x1c68d4u: goto label_1c68d4;
        case 0x1c68d8u: goto label_1c68d8;
        case 0x1c68dcu: goto label_1c68dc;
        case 0x1c68e0u: goto label_1c68e0;
        case 0x1c68e4u: goto label_1c68e4;
        case 0x1c68e8u: goto label_1c68e8;
        case 0x1c68ecu: goto label_1c68ec;
        case 0x1c68f0u: goto label_1c68f0;
        case 0x1c68f4u: goto label_1c68f4;
        case 0x1c68f8u: goto label_1c68f8;
        case 0x1c68fcu: goto label_1c68fc;
        case 0x1c6900u: goto label_1c6900;
        case 0x1c6904u: goto label_1c6904;
        case 0x1c6908u: goto label_1c6908;
        case 0x1c690cu: goto label_1c690c;
        default: break;
    }

    ctx->pc = 0x1c5e40u;

label_1c5e40:
    // 0x1c5e40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c5e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1c5e44:
    // 0x1c5e44: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c5e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_1c5e48:
    // 0x1c5e48: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x1c5e48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
label_1c5e4c:
    // 0x1c5e4c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5e4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c5e50:
    // 0x1c5e50: 0x146002a8  bnez        $v1, . + 4 + (0x2A8 << 2)
label_1c5e54:
    if (ctx->pc == 0x1C5E54u) {
        ctx->pc = 0x1C5E58u;
        goto label_1c5e58;
    }
    ctx->pc = 0x1C5E50u;
    {
        const bool branch_taken_0x1c5e50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5e50) {
            ctx->pc = 0x1C68F4u;
            goto label_1c68f4;
        }
    }
    ctx->pc = 0x1C5E58u;
label_1c5e58:
    // 0x1c5e58: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c5e58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c5e5c:
    // 0x1c5e5c: 0x9026a2f7  lbu         $a2, -0x5D09($at)
    ctx->pc = 0x1c5e5cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943479)));
label_1c5e60:
    // 0x1c5e60: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x1c5e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_1c5e64:
    // 0x1c5e64: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_1c5e68:
    if (ctx->pc == 0x1C5E68u) {
        ctx->pc = 0x1C5E6Cu;
        goto label_1c5e6c;
    }
    ctx->pc = 0x1C5E64u;
    {
        const bool branch_taken_0x1c5e64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5e64) {
            ctx->pc = 0x1C5E84u;
            goto label_1c5e84;
        }
    }
    ctx->pc = 0x1C5E6Cu;
label_1c5e6c:
    // 0x1c5e6c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c5e6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c5e70:
    // 0x1c5e70: 0x9023a2f7  lbu         $v1, -0x5D09($at)
    ctx->pc = 0x1c5e70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943479)));
label_1c5e74:
    // 0x1c5e74: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5e74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c5e78:
    // 0x1c5e78: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c5e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c5e7c:
    // 0x1c5e7c: 0x1465029d  bne         $v1, $a1, . + 4 + (0x29D << 2)
label_1c5e80:
    if (ctx->pc == 0x1C5E80u) {
        ctx->pc = 0x1C5E84u;
        goto label_1c5e84;
    }
    ctx->pc = 0x1C5E7Cu;
    {
        const bool branch_taken_0x1c5e7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1c5e7c) {
            ctx->pc = 0x1C68F4u;
            goto label_1c68f4;
        }
    }
    ctx->pc = 0x1C5E84u;
label_1c5e84:
    // 0x1c5e84: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c5e84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c5e88:
    // 0x1c5e88: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1c5e88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1c5e8c:
    // 0x1c5e8c: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1c5e8cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c5e90:
    // 0x1c5e90: 0x28c30006  slti        $v1, $a2, 0x6
    ctx->pc = 0x1c5e90u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
label_1c5e94:
    // 0x1c5e94: 0x14600297  bnez        $v1, . + 4 + (0x297 << 2)
label_1c5e98:
    if (ctx->pc == 0x1C5E98u) {
        ctx->pc = 0x1C5E9Cu;
        goto label_1c5e9c;
    }
    ctx->pc = 0x1C5E94u;
    {
        const bool branch_taken_0x1c5e94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5e94) {
            ctx->pc = 0x1C68F4u;
            goto label_1c68f4;
        }
    }
    ctx->pc = 0x1C5E9Cu;
label_1c5e9c:
    // 0x1c5e9c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c5e9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c5ea0:
    // 0x1c5ea0: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1c5ea0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1c5ea4:
    // 0x1c5ea4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5ea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c5ea8:
    // 0x1c5ea8: 0x28610011  slti        $at, $v1, 0x11
    ctx->pc = 0x1c5ea8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)17) ? 1 : 0);
label_1c5eac:
    // 0x1c5eac: 0x10200291  beqz        $at, . + 4 + (0x291 << 2)
label_1c5eb0:
    if (ctx->pc == 0x1C5EB0u) {
        ctx->pc = 0x1C5EB4u;
        goto label_1c5eb4;
    }
    ctx->pc = 0x1C5EACu;
    {
        const bool branch_taken_0x1c5eac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5eac) {
            ctx->pc = 0x1C68F4u;
            goto label_1c68f4;
        }
    }
    ctx->pc = 0x1C5EB4u;
label_1c5eb4:
    // 0x1c5eb4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c5eb4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c5eb8:
    // 0x1c5eb8: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x1c5eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_1c5ebc:
    // 0x1c5ebc: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x1c5ebcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1c5ec0:
    // 0x1c5ec0: 0xc05237c  jal         func_148DF0
label_1c5ec4:
    if (ctx->pc == 0x1C5EC4u) {
        ctx->pc = 0x1C5EC8u;
        goto label_1c5ec8;
    }
    ctx->pc = 0x1C5EC0u;
    SET_GPR_U32(ctx, 31, 0x1C5EC8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C5EC0u, 0x1C5EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5EC8u;
label_1c5ec8:
    // 0x1c5ec8: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x1c5ec8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
label_1c5ecc:
    // 0x1c5ecc: 0x10200289  beqz        $at, . + 4 + (0x289 << 2)
label_1c5ed0:
    if (ctx->pc == 0x1C5ED0u) {
        ctx->pc = 0x1C5ED4u;
        goto label_1c5ed4;
    }
    ctx->pc = 0x1C5ECCu;
    {
        const bool branch_taken_0x1c5ecc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5ecc) {
            ctx->pc = 0x1C68F4u;
            goto label_1c68f4;
        }
    }
    ctx->pc = 0x1C5ED4u;
label_1c5ed4:
    // 0x1c5ed4: 0x27a2003d  addiu       $v0, $sp, 0x3D
    ctx->pc = 0x1c5ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 61));
label_1c5ed8:
    // 0x1c5ed8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1c5ed8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c5edc:
    // 0x1c5edc: 0x27a20038  addiu       $v0, $sp, 0x38
    ctx->pc = 0x1c5edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
label_1c5ee0:
    // 0x1c5ee0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1c5ee0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c5ee4:
    // 0x1c5ee4: 0x27a6003a  addiu       $a2, $sp, 0x3A
    ctx->pc = 0x1c5ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 58));
label_1c5ee8:
    // 0x1c5ee8: 0xc071cac  jal         func_1C72B0
label_1c5eec:
    if (ctx->pc == 0x1C5EECu) {
        ctx->pc = 0x1C5EF0u;
        goto label_1c5ef0;
    }
    ctx->pc = 0x1C5EE8u;
    SET_GPR_U32(ctx, 31, 0x1C5EF0u);
    ctx->pc = 0x1C72B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C72B0u, 0x1C5EE8u, 0x1C5EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5EF0u;
label_1c5ef0:
    // 0x1c5ef0: 0x93a3003d  lbu         $v1, 0x3D($sp)
    ctx->pc = 0x1c5ef0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c5ef4:
    // 0x1c5ef4: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1c5ef4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c5ef8:
    // 0x1c5ef8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1c5ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1c5efc:
    // 0x1c5efc: 0x10c3027d  beq         $a2, $v1, . + 4 + (0x27D << 2)
label_1c5f00:
    if (ctx->pc == 0x1C5F00u) {
        ctx->pc = 0x1C5F04u;
        goto label_1c5f04;
    }
    ctx->pc = 0x1C5EFCu;
    {
        const bool branch_taken_0x1c5efc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c5efc) {
            ctx->pc = 0x1C68F4u;
            goto label_1c68f4;
        }
    }
    ctx->pc = 0x1C5F04u;
label_1c5f04:
    // 0x1c5f04: 0x93a2003d  lbu         $v0, 0x3D($sp)
    ctx->pc = 0x1c5f04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c5f08:
    // 0x1c5f08: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1c5f08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c5f0c:
    // 0x1c5f0c: 0x97a20038  lhu         $v0, 0x38($sp)
    ctx->pc = 0x1c5f0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
label_1c5f10:
    // 0x1c5f10: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1c5f10u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c5f14:
    // 0x1c5f14: 0x97a6003a  lhu         $a2, 0x3A($sp)
    ctx->pc = 0x1c5f14u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 58)));
label_1c5f18:
    // 0x1c5f18: 0x240700c4  addiu       $a3, $zero, 0xC4
    ctx->pc = 0x1c5f18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
label_1c5f1c:
    // 0x1c5f1c: 0x3c020179  lui         $v0, 0x179
    ctx->pc = 0x1c5f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)377 << 16));
label_1c5f20:
    // 0x1c5f20: 0x34481000  ori         $t0, $v0, 0x1000
    ctx->pc = 0x1c5f20u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_1c5f24:
    // 0x1c5f24: 0xc071650  jal         func_1C5940
label_1c5f28:
    if (ctx->pc == 0x1C5F28u) {
        ctx->pc = 0x1C5F2Cu;
        goto label_1c5f2c;
    }
    ctx->pc = 0x1C5F24u;
    SET_GPR_U32(ctx, 31, 0x1C5F2Cu);
    ctx->pc = 0x1C5940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5940u, 0x1C5F24u, 0x1C5F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5F2Cu;
label_1c5f2c:
    // 0x1c5f2c: 0x93a3003d  lbu         $v1, 0x3D($sp)
    ctx->pc = 0x1c5f2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c5f30:
    // 0x1c5f30: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1c5f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c5f34:
    // 0x1c5f34: 0x22a00  sll         $a1, $v0, 8
    ctx->pc = 0x1c5f34u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1c5f38:
    // 0x1c5f38: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c5f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_1c5f3c:
    // 0x1c5f3c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c5f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_1c5f40:
    // 0x1c5f40: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1c5f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1c5f44:
    // 0x1c5f44: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x1c5f44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
label_1c5f48:
    // 0x1c5f48: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1c5f48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1c5f4c:
    // 0x1c5f4c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1c5f4cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_1c5f50:
    // 0x1c5f50: 0xc048e4c  jal         func_123930
label_1c5f54:
    if (ctx->pc == 0x1C5F54u) {
        ctx->pc = 0x1C5F58u;
        goto label_1c5f58;
    }
    ctx->pc = 0x1C5F50u;
    SET_GPR_U32(ctx, 31, 0x1C5F58u);
    ctx->pc = 0x123930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123930u, 0x1C5F50u, 0x1C5F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5F58u;
label_1c5f58:
    // 0x1c5f58: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1c5f58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_1c5f5c:
    // 0x1c5f5c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c5f5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c5f60:
    // 0x1c5f60: 0x2c81000a  sltiu       $at, $a0, 0xA
    ctx->pc = 0x1c5f60u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1c5f64:
    // 0x1c5f64: 0x10200144  beqz        $at, . + 4 + (0x144 << 2)
label_1c5f68:
    if (ctx->pc == 0x1C5F68u) {
        ctx->pc = 0x1C5F6Cu;
        goto label_1c5f6c;
    }
    ctx->pc = 0x1C5F64u;
    {
        const bool branch_taken_0x1c5f64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5f64) {
            ctx->pc = 0x1C6478u;
            goto label_1c6478;
        }
    }
    ctx->pc = 0x1C5F6Cu;
label_1c5f6c:
    // 0x1c5f6c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1c5f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_1c5f70:
    // 0x1c5f70: 0x24436300  addiu       $v1, $v0, 0x6300
    ctx->pc = 0x1c5f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 25344));
label_1c5f74:
    // 0x1c5f74: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1c5f74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1c5f78:
    // 0x1c5f78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c5f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c5f7c:
    // 0x1c5f7c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c5f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1c5f80:
    // 0x1c5f80: 0x400008  jr          $v0
label_1c5f84:
    if (ctx->pc == 0x1C5F84u) {
        ctx->pc = 0x1C5F88u;
        goto label_1c5f88;
    }
    ctx->pc = 0x1C5F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5F80u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1C5F88u;
label_1c5f88:
    // 0x1c5f88: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c5f88u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c5f8c:
    // 0x1c5f8c: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c5f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_1c5f90:
    // 0x1c5f90: 0xc05237c  jal         func_148DF0
label_1c5f94:
    if (ctx->pc == 0x1C5F94u) {
        ctx->pc = 0x1C5F98u;
        goto label_1c5f98;
    }
    ctx->pc = 0x1C5F90u;
    SET_GPR_U32(ctx, 31, 0x1C5F98u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C5F90u, 0x1C5F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5F98u;
label_1c5f98:
    // 0x1c5f98: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x1c5f98u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
label_1c5f9c:
    // 0x1c5f9c: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
label_1c5fa0:
    if (ctx->pc == 0x1C5FA0u) {
        ctx->pc = 0x1C5FA4u;
        goto label_1c5fa4;
    }
    ctx->pc = 0x1C5F9Cu;
    {
        const bool branch_taken_0x1c5f9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5f9c) {
            ctx->pc = 0x1C5FF4u;
            goto label_1c5ff4;
        }
    }
    ctx->pc = 0x1C5FA4u;
label_1c5fa4:
    // 0x1c5fa4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c5fa4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c5fa8:
    // 0x1c5fa8: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x1c5fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_1c5fac:
    // 0x1c5fac: 0xc05237c  jal         func_148DF0
label_1c5fb0:
    if (ctx->pc == 0x1C5FB0u) {
        ctx->pc = 0x1C5FB4u;
        goto label_1c5fb4;
    }
    ctx->pc = 0x1C5FACu;
    SET_GPR_U32(ctx, 31, 0x1C5FB4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C5FACu, 0x1C5FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5FB4u;
label_1c5fb4:
    // 0x1c5fb4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c5fb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c5fb8:
    // 0x1c5fb8: 0x27a5003e  addiu       $a1, $sp, 0x3E
    ctx->pc = 0x1c5fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 62));
label_1c5fbc:
    // 0x1c5fbc: 0x27a6003f  addiu       $a2, $sp, 0x3F
    ctx->pc = 0x1c5fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
label_1c5fc0:
    // 0x1c5fc0: 0xc060f1c  jal         func_183C70
label_1c5fc4:
    if (ctx->pc == 0x1C5FC4u) {
        ctx->pc = 0x1C5FC8u;
        goto label_1c5fc8;
    }
    ctx->pc = 0x1C5FC0u;
    SET_GPR_U32(ctx, 31, 0x1C5FC8u);
    ctx->pc = 0x183C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183C70u, 0x1C5FC0u, 0x1C5FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5FC8u;
label_1c5fc8:
    // 0x1c5fc8: 0x93a4003e  lbu         $a0, 0x3E($sp)
    ctx->pc = 0x1c5fc8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
label_1c5fcc:
    // 0x1c5fcc: 0x93a5003f  lbu         $a1, 0x3F($sp)
    ctx->pc = 0x1c5fccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
label_1c5fd0:
    // 0x1c5fd0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c5fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1c5fd4:
    // 0x1c5fd4: 0xc053f94  jal         func_14FE50
label_1c5fd8:
    if (ctx->pc == 0x1C5FD8u) {
        ctx->pc = 0x1C5FDCu;
        goto label_1c5fdc;
    }
    ctx->pc = 0x1C5FD4u;
    SET_GPR_U32(ctx, 31, 0x1C5FDCu);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1C5FD4u, 0x1C5FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5FDCu;
label_1c5fdc:
    // 0x1c5fdc: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1c5fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
label_1c5fe0:
    // 0x1c5fe0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c5fe0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c5fe4:
    // 0x1c5fe4: 0x0  nop
    ctx->pc = 0x1c5fe4u;
    // NOP
label_1c5fe8:
    // 0x1c5fe8: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1c5fe8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_1c5fec:
    // 0x1c5fec: 0x10000122  b           . + 4 + (0x122 << 2)
label_1c5ff0:
    if (ctx->pc == 0x1C5FF0u) {
        ctx->pc = 0x1C5FF4u;
        goto label_1c5ff4;
    }
    ctx->pc = 0x1C5FECu;
    {
        const bool branch_taken_0x1c5fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5fec) {
            ctx->pc = 0x1C6478u;
            goto label_1c6478;
        }
    }
    ctx->pc = 0x1C5FF4u;
label_1c5ff4:
    // 0x1c5ff4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c5ff4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c5ff8:
    // 0x1c5ff8: 0x24050a00  addiu       $a1, $zero, 0xA00
    ctx->pc = 0x1c5ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2560));
label_1c5ffc:
    // 0x1c5ffc: 0xc05237c  jal         func_148DF0
label_1c6000:
    if (ctx->pc == 0x1C6000u) {
        ctx->pc = 0x1C6004u;
        goto label_1c6004;
    }
    ctx->pc = 0x1C5FFCu;
    SET_GPR_U32(ctx, 31, 0x1C6004u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C5FFCu, 0x1C6004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6004u;
label_1c6004:
    // 0x1c6004: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_1c6008:
    if (ctx->pc == 0x1C6008u) {
        ctx->pc = 0x1C600Cu;
        goto label_1c600c;
    }
    ctx->pc = 0x1C6004u;
    {
        const bool branch_taken_0x1c6004 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1c6004) {
            ctx->pc = 0x1C6020u;
            goto label_1c6020;
        }
    }
    ctx->pc = 0x1C600Cu;
label_1c600c:
    // 0x1c600c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c600cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c6010:
    // 0x1c6010: 0x0  nop
    ctx->pc = 0x1c6010u;
    // NOP
label_1c6014:
    // 0x1c6014: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1c6014u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_1c6018:
    // 0x1c6018: 0x10000008  b           . + 4 + (0x8 << 2)
label_1c601c:
    if (ctx->pc == 0x1C601Cu) {
        ctx->pc = 0x1C6020u;
        goto label_1c6020;
    }
    ctx->pc = 0x1C6018u;
    {
        const bool branch_taken_0x1c6018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6018) {
            ctx->pc = 0x1C603Cu;
            goto label_1c603c;
        }
    }
    ctx->pc = 0x1C6020u;
label_1c6020:
    // 0x1c6020: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1c6020u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_1c6024:
    // 0x1c6024: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c6024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1c6028:
    // 0x1c6028: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1c6028u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_1c602c:
    // 0x1c602c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c602cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c6030:
    // 0x1c6030: 0x0  nop
    ctx->pc = 0x1c6030u;
    // NOP
label_1c6034:
    // 0x1c6034: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1c6034u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_1c6038:
    // 0x1c6038: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1c6038u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1c603c:
    // 0x1c603c: 0x3c024340  lui         $v0, 0x4340
    ctx->pc = 0x1c603cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17216 << 16));
label_1c6040:
    // 0x1c6040: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6040u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c6044:
    // 0x1c6044: 0x0  nop
    ctx->pc = 0x1c6044u;
    // NOP
label_1c6048:
    // 0x1c6048: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c6048u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_1c604c:
    // 0x1c604c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1c604cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_1c6050:
    // 0x1c6050: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1c6050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
label_1c6054:
    // 0x1c6054: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c6054u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c6058:
    // 0x1c6058: 0x0  nop
    ctx->pc = 0x1c6058u;
    // NOP
label_1c605c:
    // 0x1c605c: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1c605cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_1c6060:
    // 0x1c6060: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c6060u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c6064:
    // 0x1c6064: 0x24050a00  addiu       $a1, $zero, 0xA00
    ctx->pc = 0x1c6064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2560));
label_1c6068:
    // 0x1c6068: 0xc05237c  jal         func_148DF0
label_1c606c:
    if (ctx->pc == 0x1C606Cu) {
        ctx->pc = 0x1C6070u;
        goto label_1c6070;
    }
    ctx->pc = 0x1C6068u;
    SET_GPR_U32(ctx, 31, 0x1C6070u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6068u, 0x1C6070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6070u;
label_1c6070:
    // 0x1c6070: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_1c6074:
    if (ctx->pc == 0x1C6074u) {
        ctx->pc = 0x1C6078u;
        goto label_1c6078;
    }
    ctx->pc = 0x1C6070u;
    {
        const bool branch_taken_0x1c6070 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1c6070) {
            ctx->pc = 0x1C608Cu;
            goto label_1c608c;
        }
    }
    ctx->pc = 0x1C6078u;
label_1c6078:
    // 0x1c6078: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6078u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c607c:
    // 0x1c607c: 0x0  nop
    ctx->pc = 0x1c607cu;
    // NOP
label_1c6080:
    // 0x1c6080: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1c6080u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_1c6084:
    // 0x1c6084: 0x10000008  b           . + 4 + (0x8 << 2)
label_1c6088:
    if (ctx->pc == 0x1C6088u) {
        ctx->pc = 0x1C608Cu;
        goto label_1c608c;
    }
    ctx->pc = 0x1C6084u;
    {
        const bool branch_taken_0x1c6084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6084) {
            ctx->pc = 0x1C60A8u;
            goto label_1c60a8;
        }
    }
    ctx->pc = 0x1C608Cu;
label_1c608c:
    // 0x1c608c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1c608cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_1c6090:
    // 0x1c6090: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c6090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1c6094:
    // 0x1c6094: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1c6094u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_1c6098:
    // 0x1c6098: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c6098u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c609c:
    // 0x1c609c: 0x0  nop
    ctx->pc = 0x1c609cu;
    // NOP
label_1c60a0:
    // 0x1c60a0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1c60a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_1c60a4:
    // 0x1c60a4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1c60a4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1c60a8:
    // 0x1c60a8: 0x3c0244c8  lui         $v0, 0x44C8
    ctx->pc = 0x1c60a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17608 << 16));
label_1c60ac:
    // 0x1c60ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c60acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c60b0:
    // 0x1c60b0: 0x0  nop
    ctx->pc = 0x1c60b0u;
    // NOP
label_1c60b4:
    // 0x1c60b4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1c60b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_1c60b8:
    // 0x1c60b8: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1c60b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_1c60bc:
    // 0x1c60bc: 0x100000ee  b           . + 4 + (0xEE << 2)
label_1c60c0:
    if (ctx->pc == 0x1C60C0u) {
        ctx->pc = 0x1C60C4u;
        goto label_1c60c4;
    }
    ctx->pc = 0x1C60BCu;
    {
        const bool branch_taken_0x1c60bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c60bc) {
            ctx->pc = 0x1C6478u;
            goto label_1c6478;
        }
    }
    ctx->pc = 0x1C60C4u;
label_1c60c4:
    // 0x1c60c4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c60c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c60c8:
    // 0x1c60c8: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c60c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_1c60cc:
    // 0x1c60cc: 0xc05237c  jal         func_148DF0
label_1c60d0:
    if (ctx->pc == 0x1C60D0u) {
        ctx->pc = 0x1C60D4u;
        goto label_1c60d4;
    }
    ctx->pc = 0x1C60CCu;
    SET_GPR_U32(ctx, 31, 0x1C60D4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C60CCu, 0x1C60D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C60D4u;
label_1c60d4:
    // 0x1c60d4: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x1c60d4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
label_1c60d8:
    // 0x1c60d8: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
label_1c60dc:
    if (ctx->pc == 0x1C60DCu) {
        ctx->pc = 0x1C60E0u;
        goto label_1c60e0;
    }
    ctx->pc = 0x1C60D8u;
    {
        const bool branch_taken_0x1c60d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c60d8) {
            ctx->pc = 0x1C6140u;
            goto label_1c6140;
        }
    }
    ctx->pc = 0x1C60E0u;
label_1c60e0:
    // 0x1c60e0: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1c60e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1c60e4:
    // 0x1c60e4: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1c60e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1c60e8:
    // 0x1c60e8: 0xc05237c  jal         func_148DF0
label_1c60ec:
    if (ctx->pc == 0x1C60ECu) {
        ctx->pc = 0x1C60F0u;
        goto label_1c60f0;
    }
    ctx->pc = 0x1C60E8u;
    SET_GPR_U32(ctx, 31, 0x1C60F0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C60E8u, 0x1C60F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C60F0u;
label_1c60f0:
    // 0x1c60f0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c60f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c60f4:
    // 0x1c60f4: 0xa3a4003e  sb          $a0, 0x3E($sp)
    ctx->pc = 0x1c60f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 62), (uint8_t)GPR_U32(ctx, 4));
label_1c60f8:
    // 0x1c60f8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1c60f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1c60fc:
    // 0x1c60fc: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x1c60fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_1c6100:
    // 0x1c6100: 0xc05237c  jal         func_148DF0
label_1c6104:
    if (ctx->pc == 0x1C6104u) {
        ctx->pc = 0x1C6108u;
        goto label_1c6108;
    }
    ctx->pc = 0x1C6100u;
    SET_GPR_U32(ctx, 31, 0x1C6108u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6100u, 0x1C6108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6108u;
label_1c6108:
    // 0x1c6108: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c6108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c610c:
    // 0x1c610c: 0xa3a2003f  sb          $v0, 0x3F($sp)
    ctx->pc = 0x1c610cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 2));
label_1c6110:
    // 0x1c6110: 0x93a4003e  lbu         $a0, 0x3E($sp)
    ctx->pc = 0x1c6110u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
label_1c6114:
    // 0x1c6114: 0x93a5003f  lbu         $a1, 0x3F($sp)
    ctx->pc = 0x1c6114u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
label_1c6118:
    // 0x1c6118: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c6118u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1c611c:
    // 0x1c611c: 0xc053f94  jal         func_14FE50
label_1c6120:
    if (ctx->pc == 0x1C6120u) {
        ctx->pc = 0x1C6124u;
        goto label_1c6124;
    }
    ctx->pc = 0x1C611Cu;
    SET_GPR_U32(ctx, 31, 0x1C6124u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1C611Cu, 0x1C6124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6124u;
label_1c6124:
    // 0x1c6124: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1c6124u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c6128:
    // 0x1c6128: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1c6128u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
label_1c612c:
    // 0x1c612c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c612cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c6130:
    // 0x1c6130: 0x0  nop
    ctx->pc = 0x1c6130u;
    // NOP
label_1c6134:
    // 0x1c6134: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1c6134u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_1c6138:
    // 0x1c6138: 0x100000cf  b           . + 4 + (0xCF << 2)
label_1c613c:
    if (ctx->pc == 0x1C613Cu) {
        ctx->pc = 0x1C6140u;
        goto label_1c6140;
    }
    ctx->pc = 0x1C6138u;
    {
        const bool branch_taken_0x1c6138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6138) {
            ctx->pc = 0x1C6478u;
            goto label_1c6478;
        }
    }
    ctx->pc = 0x1C6140u;
label_1c6140:
    // 0x1c6140: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x1c6140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_1c6144:
    // 0x1c6144: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x1c6144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_1c6148:
    // 0x1c6148: 0xc05237c  jal         func_148DF0
label_1c614c:
    if (ctx->pc == 0x1C614Cu) {
        ctx->pc = 0x1C6150u;
        goto label_1c6150;
    }
    ctx->pc = 0x1C6148u;
    SET_GPR_U32(ctx, 31, 0x1C6150u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6148u, 0x1C6150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6150u;
label_1c6150:
    // 0x1c6150: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1c6150u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c6154:
    // 0x1c6154: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1c6154u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1c6158:
    // 0x1c6158: 0xa3a3003e  sb          $v1, 0x3E($sp)
    ctx->pc = 0x1c6158u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 62), (uint8_t)GPR_U32(ctx, 3));
label_1c615c:
    // 0x1c615c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1c615cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_1c6160:
    // 0x1c6160: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1c6160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1c6164:
    // 0x1c6164: 0xc05237c  jal         func_148DF0
label_1c6168:
    if (ctx->pc == 0x1C6168u) {
        ctx->pc = 0x1C616Cu;
        goto label_1c616c;
    }
    ctx->pc = 0x1C6164u;
    SET_GPR_U32(ctx, 31, 0x1C616Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6164u, 0x1C616Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C616Cu;
label_1c616c:
    // 0x1c616c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1c616cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c6170:
    // 0x1c6170: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x1c6170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_1c6174:
    // 0x1c6174: 0xa3a3003f  sb          $v1, 0x3F($sp)
    ctx->pc = 0x1c6174u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 3));
label_1c6178:
    // 0x1c6178: 0x3c0343bb  lui         $v1, 0x43BB
    ctx->pc = 0x1c6178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17339 << 16));
label_1c617c:
    // 0x1c617c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c617cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c6180:
    // 0x1c6180: 0x0  nop
    ctx->pc = 0x1c6180u;
    // NOP
label_1c6184:
    // 0x1c6184: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1c6184u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_1c6188:
    // 0x1c6188: 0x100000bb  b           . + 4 + (0xBB << 2)
label_1c618c:
    if (ctx->pc == 0x1C618Cu) {
        ctx->pc = 0x1C6190u;
        goto label_1c6190;
    }
    ctx->pc = 0x1C6188u;
    {
        const bool branch_taken_0x1c6188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6188) {
            ctx->pc = 0x1C6478u;
            goto label_1c6478;
        }
    }
    ctx->pc = 0x1C6190u;
label_1c6190:
    // 0x1c6190: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c6190u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c6194:
    // 0x1c6194: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c6194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_1c6198:
    // 0x1c6198: 0xc05237c  jal         func_148DF0
label_1c619c:
    if (ctx->pc == 0x1C619Cu) {
        ctx->pc = 0x1C61A0u;
        goto label_1c61a0;
    }
    ctx->pc = 0x1C6198u;
    SET_GPR_U32(ctx, 31, 0x1C61A0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6198u, 0x1C61A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C61A0u;
label_1c61a0:
    // 0x1c61a0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1c61a0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c61a4:
    // 0x1c61a4: 0x2c610032  sltiu       $at, $v1, 0x32
    ctx->pc = 0x1c61a4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
label_1c61a8:
    // 0x1c61a8: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
label_1c61ac:
    if (ctx->pc == 0x1C61ACu) {
        ctx->pc = 0x1C61B0u;
        goto label_1c61b0;
    }
    ctx->pc = 0x1C61A8u;
    {
        const bool branch_taken_0x1c61a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c61a8) {
            ctx->pc = 0x1C621Cu;
            goto label_1c621c;
        }
    }
    ctx->pc = 0x1C61B0u;
label_1c61b0:
    // 0x1c61b0: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1c61b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1c61b4:
    // 0x1c61b4: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1c61b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_1c61b8:
    // 0x1c61b8: 0xc05237c  jal         func_148DF0
label_1c61bc:
    if (ctx->pc == 0x1C61BCu) {
        ctx->pc = 0x1C61C0u;
        goto label_1c61c0;
    }
    ctx->pc = 0x1C61B8u;
    SET_GPR_U32(ctx, 31, 0x1C61C0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C61B8u, 0x1C61C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C61C0u;
label_1c61c0:
    // 0x1c61c0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1c61c0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c61c4:
    // 0x1c61c4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c61c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c61c8:
    // 0x1c61c8: 0xa3a3003e  sb          $v1, 0x3E($sp)
    ctx->pc = 0x1c61c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 62), (uint8_t)GPR_U32(ctx, 3));
label_1c61cc:
    // 0x1c61cc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c61ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1c61d0:
    // 0x1c61d0: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x1c61d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_1c61d4:
    // 0x1c61d4: 0xc05237c  jal         func_148DF0
label_1c61d8:
    if (ctx->pc == 0x1C61D8u) {
        ctx->pc = 0x1C61DCu;
        goto label_1c61dc;
    }
    ctx->pc = 0x1C61D4u;
    SET_GPR_U32(ctx, 31, 0x1C61DCu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C61D4u, 0x1C61DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C61DCu;
label_1c61dc:
    // 0x1c61dc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1c61dcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c61e0:
    // 0x1c61e0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c61e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c61e4:
    // 0x1c61e4: 0xa3a3003f  sb          $v1, 0x3F($sp)
    ctx->pc = 0x1c61e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 3));
label_1c61e8:
    // 0x1c61e8: 0x93a3003e  lbu         $v1, 0x3E($sp)
    ctx->pc = 0x1c61e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
label_1c61ec:
    // 0x1c61ec: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1c61ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1c61f0:
    // 0x1c61f0: 0x93a5003f  lbu         $a1, 0x3F($sp)
    ctx->pc = 0x1c61f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
label_1c61f4:
    // 0x1c61f4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c61f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1c61f8:
    // 0x1c61f8: 0xc053f94  jal         func_14FE50
label_1c61fc:
    if (ctx->pc == 0x1C61FCu) {
        ctx->pc = 0x1C6200u;
        goto label_1c6200;
    }
    ctx->pc = 0x1C61F8u;
    SET_GPR_U32(ctx, 31, 0x1C6200u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1C61F8u, 0x1C6200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6200u;
label_1c6200:
    // 0x1c6200: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1c6200u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c6204:
    // 0x1c6204: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1c6204u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
label_1c6208:
    // 0x1c6208: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c6208u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c620c:
    // 0x1c620c: 0x0  nop
    ctx->pc = 0x1c620cu;
    // NOP
label_1c6210:
    // 0x1c6210: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1c6210u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_1c6214:
    // 0x1c6214: 0x10000098  b           . + 4 + (0x98 << 2)
label_1c6218:
    if (ctx->pc == 0x1C6218u) {
        ctx->pc = 0x1C621Cu;
        goto label_1c621c;
    }
    ctx->pc = 0x1C6214u;
    {
        const bool branch_taken_0x1c6214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6214) {
            ctx->pc = 0x1C6478u;
            goto label_1c6478;
        }
    }
    ctx->pc = 0x1C621Cu;
label_1c621c:
    // 0x1c621c: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x1c621cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_1c6220:
    // 0x1c6220: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1c6220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1c6224:
    // 0x1c6224: 0xc05237c  jal         func_148DF0
label_1c6228:
    if (ctx->pc == 0x1C6228u) {
        ctx->pc = 0x1C622Cu;
        goto label_1c622c;
    }
    ctx->pc = 0x1C6224u;
    SET_GPR_U32(ctx, 31, 0x1C622Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6224u, 0x1C622Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C622Cu;
label_1c622c:
    // 0x1c622c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1c622cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c6230:
    // 0x1c6230: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1c6230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1c6234:
    // 0x1c6234: 0xa3a3003e  sb          $v1, 0x3E($sp)
    ctx->pc = 0x1c6234u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 62), (uint8_t)GPR_U32(ctx, 3));
label_1c6238:
    // 0x1c6238: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x1c6238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_1c623c:
    // 0x1c623c: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x1c623cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_1c6240:
    // 0x1c6240: 0xc05237c  jal         func_148DF0
label_1c6244:
    if (ctx->pc == 0x1C6244u) {
        ctx->pc = 0x1C6248u;
        goto label_1c6248;
    }
    ctx->pc = 0x1C6240u;
    SET_GPR_U32(ctx, 31, 0x1C6248u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6240u, 0x1C6248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6248u;
label_1c6248:
    // 0x1c6248: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c6248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c624c:
    // 0x1c624c: 0xa3a2003f  sb          $v0, 0x3F($sp)
    ctx->pc = 0x1c624cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 2));
label_1c6250:
    // 0x1c6250: 0x93a4003e  lbu         $a0, 0x3E($sp)
    ctx->pc = 0x1c6250u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
label_1c6254:
    // 0x1c6254: 0x93a5003f  lbu         $a1, 0x3F($sp)
    ctx->pc = 0x1c6254u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
label_1c6258:
    // 0x1c6258: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c6258u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1c625c:
    // 0x1c625c: 0xc053f94  jal         func_14FE50
label_1c6260:
    if (ctx->pc == 0x1C6260u) {
        ctx->pc = 0x1C6264u;
        goto label_1c6264;
    }
    ctx->pc = 0x1C625Cu;
    SET_GPR_U32(ctx, 31, 0x1C6264u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1C625Cu, 0x1C6264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6264u;
label_1c6264:
    // 0x1c6264: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1c6264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
label_1c6268:
    // 0x1c6268: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6268u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c626c:
    // 0x1c626c: 0x0  nop
    ctx->pc = 0x1c626cu;
    // NOP
label_1c6270:
    // 0x1c6270: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1c6270u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_1c6274:
    // 0x1c6274: 0x10000080  b           . + 4 + (0x80 << 2)
label_1c6278:
    if (ctx->pc == 0x1C6278u) {
        ctx->pc = 0x1C627Cu;
        goto label_1c627c;
    }
    ctx->pc = 0x1C6274u;
    {
        const bool branch_taken_0x1c6274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6274) {
            ctx->pc = 0x1C6478u;
            goto label_1c6478;
        }
    }
    ctx->pc = 0x1C627Cu;
label_1c627c:
    // 0x1c627c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c627cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c6280:
    // 0x1c6280: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c6280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_1c6284:
    // 0x1c6284: 0xc05237c  jal         func_148DF0
label_1c6288:
    if (ctx->pc == 0x1C6288u) {
        ctx->pc = 0x1C628Cu;
        goto label_1c628c;
    }
    ctx->pc = 0x1C6284u;
    SET_GPR_U32(ctx, 31, 0x1C628Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6284u, 0x1C628Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C628Cu;
label_1c628c:
    // 0x1c628c: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x1c628cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
label_1c6290:
    // 0x1c6290: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
label_1c6294:
    if (ctx->pc == 0x1C6294u) {
        ctx->pc = 0x1C6298u;
        goto label_1c6298;
    }
    ctx->pc = 0x1C6290u;
    {
        const bool branch_taken_0x1c6290 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6290) {
            ctx->pc = 0x1C62F4u;
            goto label_1c62f4;
        }
    }
    ctx->pc = 0x1C6298u;
label_1c6298:
    // 0x1c6298: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x1c6298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_1c629c:
    // 0x1c629c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1c629cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_1c62a0:
    // 0x1c62a0: 0xc05237c  jal         func_148DF0
label_1c62a4:
    if (ctx->pc == 0x1C62A4u) {
        ctx->pc = 0x1C62A8u;
        goto label_1c62a8;
    }
    ctx->pc = 0x1C62A0u;
    SET_GPR_U32(ctx, 31, 0x1C62A8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C62A0u, 0x1C62A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C62A8u;
label_1c62a8:
    // 0x1c62a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c62a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c62ac:
    // 0x1c62ac: 0xa3a2003e  sb          $v0, 0x3E($sp)
    ctx->pc = 0x1c62acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 62), (uint8_t)GPR_U32(ctx, 2));
label_1c62b0:
    // 0x1c62b0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1c62b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1c62b4:
    // 0x1c62b4: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x1c62b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_1c62b8:
    // 0x1c62b8: 0xc05237c  jal         func_148DF0
label_1c62bc:
    if (ctx->pc == 0x1C62BCu) {
        ctx->pc = 0x1C62C0u;
        goto label_1c62c0;
    }
    ctx->pc = 0x1C62B8u;
    SET_GPR_U32(ctx, 31, 0x1C62C0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C62B8u, 0x1C62C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C62C0u;
label_1c62c0:
    // 0x1c62c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c62c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c62c4:
    // 0x1c62c4: 0xa3a2003f  sb          $v0, 0x3F($sp)
    ctx->pc = 0x1c62c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 2));
label_1c62c8:
    // 0x1c62c8: 0x93a4003e  lbu         $a0, 0x3E($sp)
    ctx->pc = 0x1c62c8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
label_1c62cc:
    // 0x1c62cc: 0x93a5003f  lbu         $a1, 0x3F($sp)
    ctx->pc = 0x1c62ccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
label_1c62d0:
    // 0x1c62d0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c62d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1c62d4:
    // 0x1c62d4: 0xc053f94  jal         func_14FE50
label_1c62d8:
    if (ctx->pc == 0x1C62D8u) {
        ctx->pc = 0x1C62DCu;
        goto label_1c62dc;
    }
    ctx->pc = 0x1C62D4u;
    SET_GPR_U32(ctx, 31, 0x1C62DCu);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1C62D4u, 0x1C62DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C62DCu;
label_1c62dc:
    // 0x1c62dc: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1c62dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
label_1c62e0:
    // 0x1c62e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c62e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c62e4:
    // 0x1c62e4: 0x0  nop
    ctx->pc = 0x1c62e4u;
    // NOP
label_1c62e8:
    // 0x1c62e8: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1c62e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_1c62ec:
    // 0x1c62ec: 0x10000062  b           . + 4 + (0x62 << 2)
label_1c62f0:
    if (ctx->pc == 0x1C62F0u) {
        ctx->pc = 0x1C62F4u;
        goto label_1c62f4;
    }
    ctx->pc = 0x1C62ECu;
    {
        const bool branch_taken_0x1c62ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c62ec) {
            ctx->pc = 0x1C6478u;
            goto label_1c6478;
        }
    }
    ctx->pc = 0x1C62F4u;
label_1c62f4:
    // 0x1c62f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c62f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c62f8:
    // 0x1c62f8: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1c62f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1c62fc:
    // 0x1c62fc: 0xc05237c  jal         func_148DF0
label_1c6300:
    if (ctx->pc == 0x1C6300u) {
        ctx->pc = 0x1C6304u;
        goto label_1c6304;
    }
    ctx->pc = 0x1C62FCu;
    SET_GPR_U32(ctx, 31, 0x1C6304u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C62FCu, 0x1C6304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6304u;
label_1c6304:
    // 0x1c6304: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c6304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c6308:
    // 0x1c6308: 0xa3a2003e  sb          $v0, 0x3E($sp)
    ctx->pc = 0x1c6308u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 62), (uint8_t)GPR_U32(ctx, 2));
label_1c630c:
    // 0x1c630c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c630cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1c6310:
    // 0x1c6310: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x1c6310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_1c6314:
    // 0x1c6314: 0xc05237c  jal         func_148DF0
label_1c6318:
    if (ctx->pc == 0x1C6318u) {
        ctx->pc = 0x1C631Cu;
        goto label_1c631c;
    }
    ctx->pc = 0x1C6314u;
    SET_GPR_U32(ctx, 31, 0x1C631Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6314u, 0x1C631Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C631Cu;
label_1c631c:
    // 0x1c631c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c631cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c6320:
    // 0x1c6320: 0xa3a2003f  sb          $v0, 0x3F($sp)
    ctx->pc = 0x1c6320u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 2));
label_1c6324:
    // 0x1c6324: 0x93a4003e  lbu         $a0, 0x3E($sp)
    ctx->pc = 0x1c6324u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
label_1c6328:
    // 0x1c6328: 0x93a5003f  lbu         $a1, 0x3F($sp)
    ctx->pc = 0x1c6328u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
label_1c632c:
    // 0x1c632c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c632cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1c6330:
    // 0x1c6330: 0xc053f94  jal         func_14FE50
label_1c6334:
    if (ctx->pc == 0x1C6334u) {
        ctx->pc = 0x1C6338u;
        goto label_1c6338;
    }
    ctx->pc = 0x1C6330u;
    SET_GPR_U32(ctx, 31, 0x1C6338u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1C6330u, 0x1C6338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6338u;
label_1c6338:
    // 0x1c6338: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1c6338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
label_1c633c:
    // 0x1c633c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c633cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c6340:
    // 0x1c6340: 0x0  nop
    ctx->pc = 0x1c6340u;
    // NOP
label_1c6344:
    // 0x1c6344: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1c6344u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_1c6348:
    // 0x1c6348: 0x1000004b  b           . + 4 + (0x4B << 2)
label_1c634c:
    if (ctx->pc == 0x1C634Cu) {
        ctx->pc = 0x1C6350u;
        goto label_1c6350;
    }
    ctx->pc = 0x1C6348u;
    {
        const bool branch_taken_0x1c6348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6348) {
            ctx->pc = 0x1C6478u;
            goto label_1c6478;
        }
    }
    ctx->pc = 0x1C6350u;
label_1c6350:
    // 0x1c6350: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c6350u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c6354:
    // 0x1c6354: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c6354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_1c6358:
    // 0x1c6358: 0xc05237c  jal         func_148DF0
label_1c635c:
    if (ctx->pc == 0x1C635Cu) {
        ctx->pc = 0x1C6360u;
        goto label_1c6360;
    }
    ctx->pc = 0x1C6358u;
    SET_GPR_U32(ctx, 31, 0x1C6360u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6358u, 0x1C6360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6360u;
label_1c6360:
    // 0x1c6360: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x1c6360u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
label_1c6364:
    // 0x1c6364: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
label_1c6368:
    if (ctx->pc == 0x1C6368u) {
        ctx->pc = 0x1C636Cu;
        goto label_1c636c;
    }
    ctx->pc = 0x1C6364u;
    {
        const bool branch_taken_0x1c6364 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6364) {
            ctx->pc = 0x1C63C8u;
            goto label_1c63c8;
        }
    }
    ctx->pc = 0x1C636Cu;
label_1c636c:
    // 0x1c636c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1c636cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1c6370:
    // 0x1c6370: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1c6370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c6374:
    // 0x1c6374: 0xc05237c  jal         func_148DF0
label_1c6378:
    if (ctx->pc == 0x1C6378u) {
        ctx->pc = 0x1C637Cu;
        goto label_1c637c;
    }
    ctx->pc = 0x1C6374u;
    SET_GPR_U32(ctx, 31, 0x1C637Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6374u, 0x1C637Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C637Cu;
label_1c637c:
    // 0x1c637c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c637cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c6380:
    // 0x1c6380: 0xa3a2003e  sb          $v0, 0x3E($sp)
    ctx->pc = 0x1c6380u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 62), (uint8_t)GPR_U32(ctx, 2));
label_1c6384:
    // 0x1c6384: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1c6384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1c6388:
    // 0x1c6388: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x1c6388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_1c638c:
    // 0x1c638c: 0xc05237c  jal         func_148DF0
label_1c6390:
    if (ctx->pc == 0x1C6390u) {
        ctx->pc = 0x1C6394u;
        goto label_1c6394;
    }
    ctx->pc = 0x1C638Cu;
    SET_GPR_U32(ctx, 31, 0x1C6394u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C638Cu, 0x1C6394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6394u;
label_1c6394:
    // 0x1c6394: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c6394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c6398:
    // 0x1c6398: 0xa3a2003f  sb          $v0, 0x3F($sp)
    ctx->pc = 0x1c6398u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 2));
label_1c639c:
    // 0x1c639c: 0x93a4003e  lbu         $a0, 0x3E($sp)
    ctx->pc = 0x1c639cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
label_1c63a0:
    // 0x1c63a0: 0x93a5003f  lbu         $a1, 0x3F($sp)
    ctx->pc = 0x1c63a0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
label_1c63a4:
    // 0x1c63a4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c63a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1c63a8:
    // 0x1c63a8: 0xc053f94  jal         func_14FE50
label_1c63ac:
    if (ctx->pc == 0x1C63ACu) {
        ctx->pc = 0x1C63B0u;
        goto label_1c63b0;
    }
    ctx->pc = 0x1C63A8u;
    SET_GPR_U32(ctx, 31, 0x1C63B0u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1C63A8u, 0x1C63B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C63B0u;
label_1c63b0:
    // 0x1c63b0: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1c63b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
label_1c63b4:
    // 0x1c63b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c63b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c63b8:
    // 0x1c63b8: 0x0  nop
    ctx->pc = 0x1c63b8u;
    // NOP
label_1c63bc:
    // 0x1c63bc: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1c63bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_1c63c0:
    // 0x1c63c0: 0x1000002d  b           . + 4 + (0x2D << 2)
label_1c63c4:
    if (ctx->pc == 0x1C63C4u) {
        ctx->pc = 0x1C63C8u;
        goto label_1c63c8;
    }
    ctx->pc = 0x1C63C0u;
    {
        const bool branch_taken_0x1c63c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c63c0) {
            ctx->pc = 0x1C6478u;
            goto label_1c6478;
        }
    }
    ctx->pc = 0x1C63C8u;
label_1c63c8:
    // 0x1c63c8: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x1c63c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1c63cc:
    // 0x1c63cc: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x1c63ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_1c63d0:
    // 0x1c63d0: 0xc05237c  jal         func_148DF0
label_1c63d4:
    if (ctx->pc == 0x1C63D4u) {
        ctx->pc = 0x1C63D8u;
        goto label_1c63d8;
    }
    ctx->pc = 0x1C63D0u;
    SET_GPR_U32(ctx, 31, 0x1C63D8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C63D0u, 0x1C63D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C63D8u;
label_1c63d8:
    // 0x1c63d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c63d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c63dc:
    // 0x1c63dc: 0xa3a2003e  sb          $v0, 0x3E($sp)
    ctx->pc = 0x1c63dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 62), (uint8_t)GPR_U32(ctx, 2));
label_1c63e0:
    // 0x1c63e0: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x1c63e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_1c63e4:
    // 0x1c63e4: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x1c63e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_1c63e8:
    // 0x1c63e8: 0xc05237c  jal         func_148DF0
label_1c63ec:
    if (ctx->pc == 0x1C63ECu) {
        ctx->pc = 0x1C63F0u;
        goto label_1c63f0;
    }
    ctx->pc = 0x1C63E8u;
    SET_GPR_U32(ctx, 31, 0x1C63F0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C63E8u, 0x1C63F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C63F0u;
label_1c63f0:
    // 0x1c63f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c63f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c63f4:
    // 0x1c63f4: 0xa3a2003f  sb          $v0, 0x3F($sp)
    ctx->pc = 0x1c63f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 2));
label_1c63f8:
    // 0x1c63f8: 0x93a4003e  lbu         $a0, 0x3E($sp)
    ctx->pc = 0x1c63f8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
label_1c63fc:
    // 0x1c63fc: 0x93a5003f  lbu         $a1, 0x3F($sp)
    ctx->pc = 0x1c63fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
label_1c6400:
    // 0x1c6400: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c6400u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1c6404:
    // 0x1c6404: 0xc053f94  jal         func_14FE50
label_1c6408:
    if (ctx->pc == 0x1C6408u) {
        ctx->pc = 0x1C640Cu;
        goto label_1c640c;
    }
    ctx->pc = 0x1C6404u;
    SET_GPR_U32(ctx, 31, 0x1C640Cu);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1C6404u, 0x1C640Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C640Cu;
label_1c640c:
    // 0x1c640c: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1c640cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
label_1c6410:
    // 0x1c6410: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6410u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c6414:
    // 0x1c6414: 0x0  nop
    ctx->pc = 0x1c6414u;
    // NOP
label_1c6418:
    // 0x1c6418: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1c6418u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_1c641c:
    // 0x1c641c: 0x10000016  b           . + 4 + (0x16 << 2)
label_1c6420:
    if (ctx->pc == 0x1C6420u) {
        ctx->pc = 0x1C6424u;
        goto label_1c6424;
    }
    ctx->pc = 0x1C641Cu;
    {
        const bool branch_taken_0x1c641c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c641c) {
            ctx->pc = 0x1C6478u;
            goto label_1c6478;
        }
    }
    ctx->pc = 0x1C6424u;
label_1c6424:
    // 0x1c6424: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1c6424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c6428:
    // 0x1c6428: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x1c6428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_1c642c:
    // 0x1c642c: 0xc05237c  jal         func_148DF0
label_1c6430:
    if (ctx->pc == 0x1C6430u) {
        ctx->pc = 0x1C6434u;
        goto label_1c6434;
    }
    ctx->pc = 0x1C642Cu;
    SET_GPR_U32(ctx, 31, 0x1C6434u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C642Cu, 0x1C6434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6434u;
label_1c6434:
    // 0x1c6434: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c6434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c6438:
    // 0x1c6438: 0xa3a2003e  sb          $v0, 0x3E($sp)
    ctx->pc = 0x1c6438u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 62), (uint8_t)GPR_U32(ctx, 2));
label_1c643c:
    // 0x1c643c: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x1c643cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_1c6440:
    // 0x1c6440: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1c6440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1c6444:
    // 0x1c6444: 0xc05237c  jal         func_148DF0
label_1c6448:
    if (ctx->pc == 0x1C6448u) {
        ctx->pc = 0x1C644Cu;
        goto label_1c644c;
    }
    ctx->pc = 0x1C6444u;
    SET_GPR_U32(ctx, 31, 0x1C644Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6444u, 0x1C644Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C644Cu;
label_1c644c:
    // 0x1c644c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c644cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c6450:
    // 0x1c6450: 0xa3a2003f  sb          $v0, 0x3F($sp)
    ctx->pc = 0x1c6450u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 2));
label_1c6454:
    // 0x1c6454: 0x93a4003e  lbu         $a0, 0x3E($sp)
    ctx->pc = 0x1c6454u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
label_1c6458:
    // 0x1c6458: 0x93a5003f  lbu         $a1, 0x3F($sp)
    ctx->pc = 0x1c6458u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
label_1c645c:
    // 0x1c645c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c645cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1c6460:
    // 0x1c6460: 0xc053f94  jal         func_14FE50
label_1c6464:
    if (ctx->pc == 0x1C6464u) {
        ctx->pc = 0x1C6468u;
        goto label_1c6468;
    }
    ctx->pc = 0x1C6460u;
    SET_GPR_U32(ctx, 31, 0x1C6468u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1C6460u, 0x1C6468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6468u;
label_1c6468:
    // 0x1c6468: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1c6468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
label_1c646c:
    // 0x1c646c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c646cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c6470:
    // 0x1c6470: 0x0  nop
    ctx->pc = 0x1c6470u;
    // NOP
label_1c6474:
    // 0x1c6474: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1c6474u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_1c6478:
    // 0x1c6478: 0x93a4003d  lbu         $a0, 0x3D($sp)
    ctx->pc = 0x1c6478u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c647c:
    // 0x1c647c: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x1c647cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1c6480:
    // 0x1c6480: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x1c6480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_1c6484:
    // 0x1c6484: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x1c6484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_1c6488:
    // 0x1c6488: 0xc04deb8  jal         func_137AE0
label_1c648c:
    if (ctx->pc == 0x1C648Cu) {
        ctx->pc = 0x1C6490u;
        goto label_1c6490;
    }
    ctx->pc = 0x1C6488u;
    SET_GPR_U32(ctx, 31, 0x1C6490u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x1C6488u, 0x1C6490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6490u;
label_1c6490:
    // 0x1c6490: 0x93a4003d  lbu         $a0, 0x3D($sp)
    ctx->pc = 0x1c6490u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c6494:
    // 0x1c6494: 0xc04de28  jal         func_1378A0
label_1c6498:
    if (ctx->pc == 0x1C6498u) {
        ctx->pc = 0x1C649Cu;
        goto label_1c649c;
    }
    ctx->pc = 0x1C6494u;
    SET_GPR_U32(ctx, 31, 0x1C649Cu);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x1C6494u, 0x1C649Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C649Cu;
label_1c649c:
    // 0x1c649c: 0x93a4003d  lbu         $a0, 0x3D($sp)
    ctx->pc = 0x1c649cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c64a0:
    // 0x1c64a0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c64a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c64a4:
    // 0x1c64a4: 0xc04e648  jal         func_139920
label_1c64a8:
    if (ctx->pc == 0x1C64A8u) {
        ctx->pc = 0x1C64ACu;
        goto label_1c64ac;
    }
    ctx->pc = 0x1C64A4u;
    SET_GPR_U32(ctx, 31, 0x1C64ACu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C64A4u, 0x1C64ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C64ACu;
label_1c64ac:
    // 0x1c64ac: 0x93a2003d  lbu         $v0, 0x3D($sp)
    ctx->pc = 0x1c64acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c64b0:
    // 0x1c64b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c64b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c64b4:
    // 0x1c64b4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c64b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1c64b8:
    // 0x1c64b8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c64b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_1c64bc:
    // 0x1c64bc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c64bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_1c64c0:
    // 0x1c64c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c64c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c64c4:
    // 0x1c64c4: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1c64c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1c64c8:
    // 0x1c64c8: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1c64c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
label_1c64cc:
    // 0x1c64cc: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1c64ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_1c64d0:
    // 0x1c64d0: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1c64d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1c64d4:
    // 0x1c64d4: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1c64d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1c64d8:
    // 0x1c64d8: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1c64d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1c64dc:
    // 0x1c64dc: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1c64dcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1c64e0:
    // 0x1c64e0: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1c64e0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_1c64e4:
    // 0x1c64e4: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1c64e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_1c64e8:
    // 0x1c64e8: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1c64e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_1c64ec:
    // 0x1c64ec: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1c64ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
label_1c64f0:
    // 0x1c64f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c64f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c64f4:
    // 0x1c64f4: 0x93a2003d  lbu         $v0, 0x3D($sp)
    ctx->pc = 0x1c64f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c64f8:
    // 0x1c64f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c64f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c64fc:
    // 0x1c64fc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c64fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1c6500:
    // 0x1c6500: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c6500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_1c6504:
    // 0x1c6504: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c6504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_1c6508:
    // 0x1c6508: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c6508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c650c:
    // 0x1c650c: 0xe4400090  swc1        $f0, 0x90($v0)
    ctx->pc = 0x1c650cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 144), bits); }
label_1c6510:
    // 0x1c6510: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1c6510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
label_1c6514:
    // 0x1c6514: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6514u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c6518:
    // 0x1c6518: 0x93a2003d  lbu         $v0, 0x3D($sp)
    ctx->pc = 0x1c6518u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c651c:
    // 0x1c651c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c651cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c6520:
    // 0x1c6520: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c6520u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1c6524:
    // 0x1c6524: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c6524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_1c6528:
    // 0x1c6528: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c6528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_1c652c:
    // 0x1c652c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c652cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c6530:
    // 0x1c6530: 0xe4400094  swc1        $f0, 0x94($v0)
    ctx->pc = 0x1c6530u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 148), bits); }
label_1c6534:
    // 0x1c6534: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1c6534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
label_1c6538:
    // 0x1c6538: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6538u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c653c:
    // 0x1c653c: 0x93a2003d  lbu         $v0, 0x3D($sp)
    ctx->pc = 0x1c653cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c6540:
    // 0x1c6540: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c6540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c6544:
    // 0x1c6544: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c6544u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1c6548:
    // 0x1c6548: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c6548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_1c654c:
    // 0x1c654c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c654cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_1c6550:
    // 0x1c6550: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c6550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c6554:
    // 0x1c6554: 0xe4400098  swc1        $f0, 0x98($v0)
    ctx->pc = 0x1c6554u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 152), bits); }
label_1c6558:
    // 0x1c6558: 0x93a3003d  lbu         $v1, 0x3D($sp)
    ctx->pc = 0x1c6558u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c655c:
    // 0x1c655c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c655cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c6560:
    // 0x1c6560: 0x33200  sll         $a2, $v1, 8
    ctx->pc = 0x1c6560u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1c6564:
    // 0x1c6564: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c6564u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_1c6568:
    // 0x1c6568: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c6568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
label_1c656c:
    // 0x1c656c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1c656cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_1c6570:
    // 0x1c6570: 0xc46c0090  lwc1        $f12, 0x90($v1)
    ctx->pc = 0x1c6570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1c6574:
    // 0x1c6574: 0xc047406  jal         func_11D018
label_1c6578:
    if (ctx->pc == 0x1C6578u) {
        ctx->pc = 0x1C657Cu;
        goto label_1c657c;
    }
    ctx->pc = 0x1C6574u;
    SET_GPR_U32(ctx, 31, 0x1C657Cu);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1C6574u, 0x1C657Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C657Cu;
label_1c657c:
    // 0x1c657c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1c657cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c6580:
    // 0x1c6580: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c6580u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c6584:
    // 0x1c6584: 0xc05237c  jal         func_148DF0
label_1c6588:
    if (ctx->pc == 0x1C6588u) {
        ctx->pc = 0x1C658Cu;
        goto label_1c658c;
    }
    ctx->pc = 0x1C6584u;
    SET_GPR_U32(ctx, 31, 0x1C658Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C6584u, 0x1C658Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C658Cu;
label_1c658c:
    // 0x1c658c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1c658cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c6590:
    // 0x1c6590: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
label_1c6594:
    if (ctx->pc == 0x1C6594u) {
        ctx->pc = 0x1C6598u;
        goto label_1c6598;
    }
    ctx->pc = 0x1C6590u;
    {
        const bool branch_taken_0x1c6590 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1c6590) {
            ctx->pc = 0x1C65ACu;
            goto label_1c65ac;
        }
    }
    ctx->pc = 0x1C6598u;
label_1c6598:
    // 0x1c6598: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c6598u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c659c:
    // 0x1c659c: 0x0  nop
    ctx->pc = 0x1c659cu;
    // NOP
label_1c65a0:
    // 0x1c65a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c65a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1c65a4:
    // 0x1c65a4: 0x10000008  b           . + 4 + (0x8 << 2)
label_1c65a8:
    if (ctx->pc == 0x1C65A8u) {
        ctx->pc = 0x1C65ACu;
        goto label_1c65ac;
    }
    ctx->pc = 0x1C65A4u;
    {
        const bool branch_taken_0x1c65a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c65a4) {
            ctx->pc = 0x1C65C8u;
            goto label_1c65c8;
        }
    }
    ctx->pc = 0x1C65ACu;
label_1c65ac:
    // 0x1c65ac: 0x33042  srl         $a2, $v1, 1
    ctx->pc = 0x1c65acu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
label_1c65b0:
    // 0x1c65b0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1c65b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_1c65b4:
    // 0x1c65b4: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x1c65b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
label_1c65b8:
    // 0x1c65b8: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1c65b8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c65bc:
    // 0x1c65bc: 0x0  nop
    ctx->pc = 0x1c65bcu;
    // NOP
label_1c65c0:
    // 0x1c65c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c65c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1c65c4:
    // 0x1c65c4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1c65c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1c65c8:
    // 0x1c65c8: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1c65c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_1c65cc:
    // 0x1c65cc: 0x93a3003d  lbu         $v1, 0x3D($sp)
    ctx->pc = 0x1c65ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c65d0:
    // 0x1c65d0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c65d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c65d4:
    // 0x1c65d4: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1c65d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1c65d8:
    // 0x1c65d8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c65d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_1c65dc:
    // 0x1c65dc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c65dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_1c65e0:
    // 0x1c65e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c65e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c65e4:
    // 0x1c65e4: 0xc44c0094  lwc1        $f12, 0x94($v0)
    ctx->pc = 0x1c65e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1c65e8:
    // 0x1c65e8: 0xc047406  jal         func_11D018
label_1c65ec:
    if (ctx->pc == 0x1C65ECu) {
        ctx->pc = 0x1C65F0u;
        goto label_1c65f0;
    }
    ctx->pc = 0x1C65E8u;
    SET_GPR_U32(ctx, 31, 0x1C65F0u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1C65E8u, 0x1C65F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C65F0u;
label_1c65f0:
    // 0x1c65f0: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1c65f0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c65f4:
    // 0x1c65f4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c65f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c65f8:
    // 0x1c65f8: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x1c65f8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1c65fc:
    // 0x1c65fc: 0xc05237c  jal         func_148DF0
label_1c6600:
    if (ctx->pc == 0x1C6600u) {
        ctx->pc = 0x1C6604u;
        goto label_1c6604;
    }
    ctx->pc = 0x1C65FCu;
    SET_GPR_U32(ctx, 31, 0x1C6604u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C65FCu, 0x1C6604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6604u;
label_1c6604:
    // 0x1c6604: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_1c6608:
    if (ctx->pc == 0x1C6608u) {
        ctx->pc = 0x1C660Cu;
        goto label_1c660c;
    }
    ctx->pc = 0x1C6604u;
    {
        const bool branch_taken_0x1c6604 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1c6604) {
            ctx->pc = 0x1C6620u;
            goto label_1c6620;
        }
    }
    ctx->pc = 0x1C660Cu;
label_1c660c:
    // 0x1c660c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c660cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c6610:
    // 0x1c6610: 0x0  nop
    ctx->pc = 0x1c6610u;
    // NOP
label_1c6614:
    // 0x1c6614: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c6614u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1c6618:
    // 0x1c6618: 0x10000008  b           . + 4 + (0x8 << 2)
label_1c661c:
    if (ctx->pc == 0x1C661Cu) {
        ctx->pc = 0x1C6620u;
        goto label_1c6620;
    }
    ctx->pc = 0x1C6618u;
    {
        const bool branch_taken_0x1c6618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6618) {
            ctx->pc = 0x1C663Cu;
            goto label_1c663c;
        }
    }
    ctx->pc = 0x1C6620u;
label_1c6620:
    // 0x1c6620: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1c6620u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_1c6624:
    // 0x1c6624: 0x30460001  andi        $a2, $v0, 0x1
    ctx->pc = 0x1c6624u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1c6628:
    // 0x1c6628: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1c6628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
label_1c662c:
    // 0x1c662c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c662cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c6630:
    // 0x1c6630: 0x0  nop
    ctx->pc = 0x1c6630u;
    // NOP
label_1c6634:
    // 0x1c6634: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c6634u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1c6638:
    // 0x1c6638: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1c6638u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1c663c:
    // 0x1c663c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1c663cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_1c6640:
    // 0x1c6640: 0x93a3003d  lbu         $v1, 0x3D($sp)
    ctx->pc = 0x1c6640u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c6644:
    // 0x1c6644: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1c6644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c6648:
    // 0x1c6648: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x1c6648u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1c664c:
    // 0x1c664c: 0x3c060083  lui         $a2, 0x83
    ctx->pc = 0x1c664cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)131 << 16));
label_1c6650:
    // 0x1c6650: 0x24c74050  addiu       $a3, $a2, 0x4050
    ctx->pc = 0x1c6650u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 16464));
label_1c6654:
    // 0x1c6654: 0xe24021  addu        $t0, $a3, $v0
    ctx->pc = 0x1c6654u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_1c6658:
    // 0x1c6658: 0xc50c0098  lwc1        $f12, 0x98($t0)
    ctx->pc = 0x1c6658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1c665c:
    // 0x1c665c: 0xc047406  jal         func_11D018
label_1c6660:
    if (ctx->pc == 0x1C6660u) {
        ctx->pc = 0x1C6664u;
        goto label_1c6664;
    }
    ctx->pc = 0x1C665Cu;
    SET_GPR_U32(ctx, 31, 0x1C6664u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1C665Cu, 0x1C6664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6664u;
label_1c6664:
    // 0x1c6664: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c6664u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c6668:
    // 0x1c6668: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1c6668u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c666c:
    // 0x1c666c: 0xc05237c  jal         func_148DF0
label_1c6670:
    if (ctx->pc == 0x1C6670u) {
        ctx->pc = 0x1C6674u;
        goto label_1c6674;
    }
    ctx->pc = 0x1C666Cu;
    SET_GPR_U32(ctx, 31, 0x1C6674u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C666Cu, 0x1C6674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6674u;
label_1c6674:
    // 0x1c6674: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_1c6678:
    if (ctx->pc == 0x1C6678u) {
        ctx->pc = 0x1C667Cu;
        goto label_1c667c;
    }
    ctx->pc = 0x1C6674u;
    {
        const bool branch_taken_0x1c6674 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1c6674) {
            ctx->pc = 0x1C6690u;
            goto label_1c6690;
        }
    }
    ctx->pc = 0x1C667Cu;
label_1c667c:
    // 0x1c667c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c667cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c6680:
    // 0x1c6680: 0x0  nop
    ctx->pc = 0x1c6680u;
    // NOP
label_1c6684:
    // 0x1c6684: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c6684u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1c6688:
    // 0x1c6688: 0x10000008  b           . + 4 + (0x8 << 2)
label_1c668c:
    if (ctx->pc == 0x1C668Cu) {
        ctx->pc = 0x1C6690u;
        goto label_1c6690;
    }
    ctx->pc = 0x1C6688u;
    {
        const bool branch_taken_0x1c6688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6688) {
            ctx->pc = 0x1C66ACu;
            goto label_1c66ac;
        }
    }
    ctx->pc = 0x1C6690u;
label_1c6690:
    // 0x1c6690: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1c6690u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_1c6694:
    // 0x1c6694: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c6694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1c6698:
    // 0x1c6698: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1c6698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_1c669c:
    // 0x1c669c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c669cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c66a0:
    // 0x1c66a0: 0x0  nop
    ctx->pc = 0x1c66a0u;
    // NOP
label_1c66a4:
    // 0x1c66a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c66a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1c66a8:
    // 0x1c66a8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1c66a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1c66ac:
    // 0x1c66ac: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1c66acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1c66b0:
    // 0x1c66b0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c66b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c66b4:
    // 0x1c66b4: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c66b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_1c66b8:
    // 0x1c66b8: 0xc05237c  jal         func_148DF0
label_1c66bc:
    if (ctx->pc == 0x1C66BCu) {
        ctx->pc = 0x1C66C0u;
        goto label_1c66c0;
    }
    ctx->pc = 0x1C66B8u;
    SET_GPR_U32(ctx, 31, 0x1C66C0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C66B8u, 0x1C66C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C66C0u;
label_1c66c0:
    // 0x1c66c0: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x1c66c0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
label_1c66c4:
    // 0x1c66c4: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
label_1c66c8:
    if (ctx->pc == 0x1C66C8u) {
        ctx->pc = 0x1C66CCu;
        goto label_1c66cc;
    }
    ctx->pc = 0x1C66C4u;
    {
        const bool branch_taken_0x1c66c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c66c4) {
            ctx->pc = 0x1C66FCu;
            goto label_1c66fc;
        }
    }
    ctx->pc = 0x1C66CCu;
label_1c66cc:
    // 0x1c66cc: 0x93a2003d  lbu         $v0, 0x3D($sp)
    ctx->pc = 0x1c66ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c66d0:
    // 0x1c66d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c66d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c66d4:
    // 0x1c66d4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c66d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1c66d8:
    // 0x1c66d8: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1c66d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
label_1c66dc:
    // 0x1c66dc: 0x24824050  addiu       $v0, $a0, 0x4050
    ctx->pc = 0x1c66dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
label_1c66e0:
    // 0x1c66e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c66e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c66e4:
    // 0x1c66e4: 0xc4410080  lwc1        $f1, 0x80($v0)
    ctx->pc = 0x1c66e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1c66e8:
    // 0x1c66e8: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1c66e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1c66ec:
    // 0x1c66ec: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c66ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_1c66f0:
    // 0x1c66f0: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1c66f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_1c66f4:
    // 0x1c66f4: 0x1000000b  b           . + 4 + (0xB << 2)
label_1c66f8:
    if (ctx->pc == 0x1C66F8u) {
        ctx->pc = 0x1C66FCu;
        goto label_1c66fc;
    }
    ctx->pc = 0x1C66F4u;
    {
        const bool branch_taken_0x1c66f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c66f4) {
            ctx->pc = 0x1C6724u;
            goto label_1c6724;
        }
    }
    ctx->pc = 0x1C66FCu;
label_1c66fc:
    // 0x1c66fc: 0x93a4003d  lbu         $a0, 0x3D($sp)
    ctx->pc = 0x1c66fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c6700:
    // 0x1c6700: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1c6700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1c6704:
    // 0x1c6704: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c6704u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1c6708:
    // 0x1c6708: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c6708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_1c670c:
    // 0x1c670c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c670cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_1c6710:
    // 0x1c6710: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c6710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c6714:
    // 0x1c6714: 0xc4410080  lwc1        $f1, 0x80($v0)
    ctx->pc = 0x1c6714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1c6718:
    // 0x1c6718: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1c6718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1c671c:
    // 0x1c671c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c671cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1c6720:
    // 0x1c6720: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1c6720u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_1c6724:
    // 0x1c6724: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c6724u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c6728:
    // 0x1c6728: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c6728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_1c672c:
    // 0x1c672c: 0xc05237c  jal         func_148DF0
label_1c6730:
    if (ctx->pc == 0x1C6730u) {
        ctx->pc = 0x1C6734u;
        goto label_1c6734;
    }
    ctx->pc = 0x1C672Cu;
    SET_GPR_U32(ctx, 31, 0x1C6734u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C672Cu, 0x1C6734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6734u;
label_1c6734:
    // 0x1c6734: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x1c6734u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
label_1c6738:
    // 0x1c6738: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
label_1c673c:
    if (ctx->pc == 0x1C673Cu) {
        ctx->pc = 0x1C6740u;
        goto label_1c6740;
    }
    ctx->pc = 0x1C6738u;
    {
        const bool branch_taken_0x1c6738 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6738) {
            ctx->pc = 0x1C6770u;
            goto label_1c6770;
        }
    }
    ctx->pc = 0x1C6740u;
label_1c6740:
    // 0x1c6740: 0x93a5003d  lbu         $a1, 0x3D($sp)
    ctx->pc = 0x1c6740u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c6744:
    // 0x1c6744: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1c6744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1c6748:
    // 0x1c6748: 0x22200  sll         $a0, $v0, 8
    ctx->pc = 0x1c6748u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1c674c:
    // 0x1c674c: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x1c674cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
label_1c6750:
    // 0x1c6750: 0x24a64050  addiu       $a2, $a1, 0x4050
    ctx->pc = 0x1c6750u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
label_1c6754:
    // 0x1c6754: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x1c6754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_1c6758:
    // 0x1c6758: 0xc4410084  lwc1        $f1, 0x84($v0)
    ctx->pc = 0x1c6758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1c675c:
    // 0x1c675c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x1c675cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1c6760:
    // 0x1c6760: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c6760u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_1c6764:
    // 0x1c6764: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1c6764u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_1c6768:
    // 0x1c6768: 0x1000000b  b           . + 4 + (0xB << 2)
label_1c676c:
    if (ctx->pc == 0x1C676Cu) {
        ctx->pc = 0x1C6770u;
        goto label_1c6770;
    }
    ctx->pc = 0x1C6768u;
    {
        const bool branch_taken_0x1c6768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6768) {
            ctx->pc = 0x1C6798u;
            goto label_1c6798;
        }
    }
    ctx->pc = 0x1C6770u;
label_1c6770:
    // 0x1c6770: 0x93a4003d  lbu         $a0, 0x3D($sp)
    ctx->pc = 0x1c6770u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c6774:
    // 0x1c6774: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1c6774u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1c6778:
    // 0x1c6778: 0x53200  sll         $a2, $a1, 8
    ctx->pc = 0x1c6778u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_1c677c:
    // 0x1c677c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c677cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_1c6780:
    // 0x1c6780: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c6780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_1c6784:
    // 0x1c6784: 0x462821  addu        $a1, $v0, $a2
    ctx->pc = 0x1c6784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_1c6788:
    // 0x1c6788: 0xc4a10084  lwc1        $f1, 0x84($a1)
    ctx->pc = 0x1c6788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1c678c:
    // 0x1c678c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x1c678cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1c6790:
    // 0x1c6790: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c6790u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1c6794:
    // 0x1c6794: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1c6794u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_1c6798:
    // 0x1c6798: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c6798u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c679c:
    // 0x1c679c: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x1c679cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_1c67a0:
    // 0x1c67a0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1c67a0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c67a4:
    // 0x1c67a4: 0xc05237c  jal         func_148DF0
label_1c67a8:
    if (ctx->pc == 0x1C67A8u) {
        ctx->pc = 0x1C67ACu;
        goto label_1c67ac;
    }
    ctx->pc = 0x1C67A4u;
    SET_GPR_U32(ctx, 31, 0x1C67ACu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C67A4u, 0x1C67ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C67ACu;
label_1c67ac:
    // 0x1c67ac: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1c67acu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c67b0:
    // 0x1c67b0: 0x2c610032  sltiu       $at, $v1, 0x32
    ctx->pc = 0x1c67b0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
label_1c67b4:
    // 0x1c67b4: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
label_1c67b8:
    if (ctx->pc == 0x1C67B8u) {
        ctx->pc = 0x1C67BCu;
        goto label_1c67bc;
    }
    ctx->pc = 0x1C67B4u;
    {
        const bool branch_taken_0x1c67b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c67b4) {
            ctx->pc = 0x1C67ECu;
            goto label_1c67ec;
        }
    }
    ctx->pc = 0x1C67BCu;
label_1c67bc:
    // 0x1c67bc: 0x93a2003d  lbu         $v0, 0x3D($sp)
    ctx->pc = 0x1c67bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c67c0:
    // 0x1c67c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c67c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c67c4:
    // 0x1c67c4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c67c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1c67c8:
    // 0x1c67c8: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x1c67c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
label_1c67cc:
    // 0x1c67cc: 0x24a24050  addiu       $v0, $a1, 0x4050
    ctx->pc = 0x1c67ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
label_1c67d0:
    // 0x1c67d0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1c67d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c67d4:
    // 0x1c67d4: 0xc4610088  lwc1        $f1, 0x88($v1)
    ctx->pc = 0x1c67d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1c67d8:
    // 0x1c67d8: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1c67d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1c67dc:
    // 0x1c67dc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c67dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_1c67e0:
    // 0x1c67e0: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1c67e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1c67e4:
    // 0x1c67e4: 0x1000000b  b           . + 4 + (0xB << 2)
label_1c67e8:
    if (ctx->pc == 0x1C67E8u) {
        ctx->pc = 0x1C67ECu;
        goto label_1c67ec;
    }
    ctx->pc = 0x1C67E4u;
    {
        const bool branch_taken_0x1c67e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c67e4) {
            ctx->pc = 0x1C6814u;
            goto label_1c6814;
        }
    }
    ctx->pc = 0x1C67ECu;
label_1c67ec:
    // 0x1c67ec: 0x93a2003d  lbu         $v0, 0x3D($sp)
    ctx->pc = 0x1c67ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c67f0:
    // 0x1c67f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c67f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c67f4:
    // 0x1c67f4: 0x22a00  sll         $a1, $v0, 8
    ctx->pc = 0x1c67f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1c67f8:
    // 0x1c67f8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c67f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_1c67fc:
    // 0x1c67fc: 0x24444050  addiu       $a0, $v0, 0x4050
    ctx->pc = 0x1c67fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_1c6800:
    // 0x1c6800: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1c6800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1c6804:
    // 0x1c6804: 0xc4a10088  lwc1        $f1, 0x88($a1)
    ctx->pc = 0x1c6804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1c6808:
    // 0x1c6808: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1c6808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1c680c:
    // 0x1c680c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c680cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1c6810:
    // 0x1c6810: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1c6810u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1c6814:
    // 0x1c6814: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c6814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1c6818:
    // 0x1c6818: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1c6818u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_1c681c:
    // 0x1c681c: 0x93a4003d  lbu         $a0, 0x3D($sp)
    ctx->pc = 0x1c681cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c6820:
    // 0x1c6820: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x1c6820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1c6824:
    // 0x1c6824: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x1c6824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_1c6828:
    // 0x1c6828: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x1c6828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_1c682c:
    // 0x1c682c: 0xc04e0c4  jal         func_138310
label_1c6830:
    if (ctx->pc == 0x1C6830u) {
        ctx->pc = 0x1C6834u;
        goto label_1c6834;
    }
    ctx->pc = 0x1C682Cu;
    SET_GPR_U32(ctx, 31, 0x1C6834u);
    ctx->pc = 0x138310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138310u, 0x1C682Cu, 0x1C6834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6834u;
label_1c6834:
    // 0x1c6834: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1c6834u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c6838:
    // 0x1c6838: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1c6838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1c683c:
    // 0x1c683c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1c683cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1c6840:
    // 0x1c6840: 0xc04a240  jal         func_128900
label_1c6844:
    if (ctx->pc == 0x1C6844u) {
        ctx->pc = 0x1C6848u;
        goto label_1c6848;
    }
    ctx->pc = 0x1C6840u;
    SET_GPR_U32(ctx, 31, 0x1C6848u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1C6840u, 0x1C6848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6848u;
label_1c6848:
    // 0x1c6848: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1c6848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
label_1c684c:
    // 0x1c684c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c684cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1c6850:
    // 0x1c6850: 0x93a4003d  lbu         $a0, 0x3D($sp)
    ctx->pc = 0x1c6850u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c6854:
    // 0x1c6854: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1c6854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1c6858:
    // 0x1c6858: 0xc04df30  jal         func_137CC0
label_1c685c:
    if (ctx->pc == 0x1C685Cu) {
        ctx->pc = 0x1C6860u;
        goto label_1c6860;
    }
    ctx->pc = 0x1C6858u;
    SET_GPR_U32(ctx, 31, 0x1C6860u);
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x1C6858u, 0x1C6860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6860u;
label_1c6860:
    // 0x1c6860: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1c6860u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c6864:
    // 0x1c6864: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c6864u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c6868:
    // 0x1c6868: 0x93a3003d  lbu         $v1, 0x3D($sp)
    ctx->pc = 0x1c6868u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c686c:
    // 0x1c686c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c686cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c6870:
    // 0x1c6870: 0x2485ffdf  addiu       $a1, $a0, -0x21
    ctx->pc = 0x1c6870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967263));
label_1c6874:
    // 0x1c6874: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x1c6874u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1c6878:
    // 0x1c6878: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c6878u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1c687c:
    // 0x1c687c: 0x24649930  addiu       $a0, $v1, -0x66D0
    ctx->pc = 0x1c687cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
label_1c6880:
    // 0x1c6880: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1c6880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1c6884:
    // 0x1c6884: 0xa0a60000  sb          $a2, 0x0($a1)
    ctx->pc = 0x1c6884u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6));
label_1c6888:
    // 0x1c6888: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1c6888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c688c:
    // 0x1c688c: 0x93a3003d  lbu         $v1, 0x3D($sp)
    ctx->pc = 0x1c688cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c6890:
    // 0x1c6890: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c6890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c6894:
    // 0x1c6894: 0x2465ffdf  addiu       $a1, $v1, -0x21
    ctx->pc = 0x1c6894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967263));
label_1c6898:
    // 0x1c6898: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1c6898u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1c689c:
    // 0x1c689c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1c689cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_1c68a0:
    // 0x1c68a0: 0x24859930  addiu       $a1, $a0, -0x66D0
    ctx->pc = 0x1c68a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940976));
label_1c68a4:
    // 0x1c68a4: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1c68a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1c68a8:
    // 0x1c68a8: 0xa0660004  sb          $a2, 0x4($v1)
    ctx->pc = 0x1c68a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 6));
label_1c68ac:
    // 0x1c68ac: 0x93a3003d  lbu         $v1, 0x3D($sp)
    ctx->pc = 0x1c68acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c68b0:
    // 0x1c68b0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c68b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c68b4:
    // 0x1c68b4: 0x93a5003d  lbu         $a1, 0x3D($sp)
    ctx->pc = 0x1c68b4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c68b8:
    // 0x1c68b8: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1c68b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1c68bc:
    // 0x1c68bc: 0x2463ffdf  addiu       $v1, $v1, -0x21
    ctx->pc = 0x1c68bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967263));
label_1c68c0:
    // 0x1c68c0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c68c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1c68c4:
    // 0x1c68c4: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1c68c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_1c68c8:
    // 0x1c68c8: 0x24a69930  addiu       $a2, $a1, -0x66D0
    ctx->pc = 0x1c68c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940976));
label_1c68cc:
    // 0x1c68cc: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x1c68ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_1c68d0:
    // 0x1c68d0: 0xa4640002  sh          $a0, 0x2($v1)
    ctx->pc = 0x1c68d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 4));
label_1c68d4:
    // 0x1c68d4: 0x93a3003d  lbu         $v1, 0x3D($sp)
    ctx->pc = 0x1c68d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
label_1c68d8:
    // 0x1c68d8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c68d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c68dc:
    // 0x1c68dc: 0x2485ffdf  addiu       $a1, $a0, -0x21
    ctx->pc = 0x1c68dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967263));
label_1c68e0:
    // 0x1c68e0: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x1c68e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1c68e4:
    // 0x1c68e4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c68e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1c68e8:
    // 0x1c68e8: 0x24649930  addiu       $a0, $v1, -0x66D0
    ctx->pc = 0x1c68e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
label_1c68ec:
    // 0x1c68ec: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1c68ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1c68f0:
    // 0x1c68f0: 0xa0a00005  sb          $zero, 0x5($a1)
    ctx->pc = 0x1c68f0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 0));
label_1c68f4:
    // 0x1c68f4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c68f4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1c68f8:
    // 0x1c68f8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c68f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1c68fc:
    // 0x1c68fc: 0x3e00008  jr          $ra
label_1c6900:
    if (ctx->pc == 0x1C6900u) {
        ctx->pc = 0x1C6904u;
        goto label_1c6904;
    }
    ctx->pc = 0x1C68FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C68FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6904u;
label_1c6904:
    // 0x1c6904: 0x0  nop
    ctx->pc = 0x1c6904u;
    // NOP
label_1c6908:
    // 0x1c6908: 0x0  nop
    ctx->pc = 0x1c6908u;
    // NOP
label_1c690c:
    // 0x1c690c: 0x0  nop
    ctx->pc = 0x1c690cu;
    // NOP
    ctx->pc = 0x1c6910u;
}
