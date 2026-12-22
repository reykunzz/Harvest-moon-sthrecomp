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

// Function: sub_00188EE0
// Address: 0x188ee0 - 0x189bc0
void sub_00188EE0_0x188ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188EE0_0x188ee0");
#endif

    switch (ctx->pc) {
        case 0x188ee0u: goto label_188ee0;
        case 0x188ee4u: goto label_188ee4;
        case 0x188ee8u: goto label_188ee8;
        case 0x188eecu: goto label_188eec;
        case 0x188ef0u: goto label_188ef0;
        case 0x188ef4u: goto label_188ef4;
        case 0x188ef8u: goto label_188ef8;
        case 0x188efcu: goto label_188efc;
        case 0x188f00u: goto label_188f00;
        case 0x188f04u: goto label_188f04;
        case 0x188f08u: goto label_188f08;
        case 0x188f0cu: goto label_188f0c;
        case 0x188f10u: goto label_188f10;
        case 0x188f14u: goto label_188f14;
        case 0x188f18u: goto label_188f18;
        case 0x188f1cu: goto label_188f1c;
        case 0x188f20u: goto label_188f20;
        case 0x188f24u: goto label_188f24;
        case 0x188f28u: goto label_188f28;
        case 0x188f2cu: goto label_188f2c;
        case 0x188f30u: goto label_188f30;
        case 0x188f34u: goto label_188f34;
        case 0x188f38u: goto label_188f38;
        case 0x188f3cu: goto label_188f3c;
        case 0x188f40u: goto label_188f40;
        case 0x188f44u: goto label_188f44;
        case 0x188f48u: goto label_188f48;
        case 0x188f4cu: goto label_188f4c;
        case 0x188f50u: goto label_188f50;
        case 0x188f54u: goto label_188f54;
        case 0x188f58u: goto label_188f58;
        case 0x188f5cu: goto label_188f5c;
        case 0x188f60u: goto label_188f60;
        case 0x188f64u: goto label_188f64;
        case 0x188f68u: goto label_188f68;
        case 0x188f6cu: goto label_188f6c;
        case 0x188f70u: goto label_188f70;
        case 0x188f74u: goto label_188f74;
        case 0x188f78u: goto label_188f78;
        case 0x188f7cu: goto label_188f7c;
        case 0x188f80u: goto label_188f80;
        case 0x188f84u: goto label_188f84;
        case 0x188f88u: goto label_188f88;
        case 0x188f8cu: goto label_188f8c;
        case 0x188f90u: goto label_188f90;
        case 0x188f94u: goto label_188f94;
        case 0x188f98u: goto label_188f98;
        case 0x188f9cu: goto label_188f9c;
        case 0x188fa0u: goto label_188fa0;
        case 0x188fa4u: goto label_188fa4;
        case 0x188fa8u: goto label_188fa8;
        case 0x188facu: goto label_188fac;
        case 0x188fb0u: goto label_188fb0;
        case 0x188fb4u: goto label_188fb4;
        case 0x188fb8u: goto label_188fb8;
        case 0x188fbcu: goto label_188fbc;
        case 0x188fc0u: goto label_188fc0;
        case 0x188fc4u: goto label_188fc4;
        case 0x188fc8u: goto label_188fc8;
        case 0x188fccu: goto label_188fcc;
        case 0x188fd0u: goto label_188fd0;
        case 0x188fd4u: goto label_188fd4;
        case 0x188fd8u: goto label_188fd8;
        case 0x188fdcu: goto label_188fdc;
        case 0x188fe0u: goto label_188fe0;
        case 0x188fe4u: goto label_188fe4;
        case 0x188fe8u: goto label_188fe8;
        case 0x188fecu: goto label_188fec;
        case 0x188ff0u: goto label_188ff0;
        case 0x188ff4u: goto label_188ff4;
        case 0x188ff8u: goto label_188ff8;
        case 0x188ffcu: goto label_188ffc;
        case 0x189000u: goto label_189000;
        case 0x189004u: goto label_189004;
        case 0x189008u: goto label_189008;
        case 0x18900cu: goto label_18900c;
        case 0x189010u: goto label_189010;
        case 0x189014u: goto label_189014;
        case 0x189018u: goto label_189018;
        case 0x18901cu: goto label_18901c;
        case 0x189020u: goto label_189020;
        case 0x189024u: goto label_189024;
        case 0x189028u: goto label_189028;
        case 0x18902cu: goto label_18902c;
        case 0x189030u: goto label_189030;
        case 0x189034u: goto label_189034;
        case 0x189038u: goto label_189038;
        case 0x18903cu: goto label_18903c;
        case 0x189040u: goto label_189040;
        case 0x189044u: goto label_189044;
        case 0x189048u: goto label_189048;
        case 0x18904cu: goto label_18904c;
        case 0x189050u: goto label_189050;
        case 0x189054u: goto label_189054;
        case 0x189058u: goto label_189058;
        case 0x18905cu: goto label_18905c;
        case 0x189060u: goto label_189060;
        case 0x189064u: goto label_189064;
        case 0x189068u: goto label_189068;
        case 0x18906cu: goto label_18906c;
        case 0x189070u: goto label_189070;
        case 0x189074u: goto label_189074;
        case 0x189078u: goto label_189078;
        case 0x18907cu: goto label_18907c;
        case 0x189080u: goto label_189080;
        case 0x189084u: goto label_189084;
        case 0x189088u: goto label_189088;
        case 0x18908cu: goto label_18908c;
        case 0x189090u: goto label_189090;
        case 0x189094u: goto label_189094;
        case 0x189098u: goto label_189098;
        case 0x18909cu: goto label_18909c;
        case 0x1890a0u: goto label_1890a0;
        case 0x1890a4u: goto label_1890a4;
        case 0x1890a8u: goto label_1890a8;
        case 0x1890acu: goto label_1890ac;
        case 0x1890b0u: goto label_1890b0;
        case 0x1890b4u: goto label_1890b4;
        case 0x1890b8u: goto label_1890b8;
        case 0x1890bcu: goto label_1890bc;
        case 0x1890c0u: goto label_1890c0;
        case 0x1890c4u: goto label_1890c4;
        case 0x1890c8u: goto label_1890c8;
        case 0x1890ccu: goto label_1890cc;
        case 0x1890d0u: goto label_1890d0;
        case 0x1890d4u: goto label_1890d4;
        case 0x1890d8u: goto label_1890d8;
        case 0x1890dcu: goto label_1890dc;
        case 0x1890e0u: goto label_1890e0;
        case 0x1890e4u: goto label_1890e4;
        case 0x1890e8u: goto label_1890e8;
        case 0x1890ecu: goto label_1890ec;
        case 0x1890f0u: goto label_1890f0;
        case 0x1890f4u: goto label_1890f4;
        case 0x1890f8u: goto label_1890f8;
        case 0x1890fcu: goto label_1890fc;
        case 0x189100u: goto label_189100;
        case 0x189104u: goto label_189104;
        case 0x189108u: goto label_189108;
        case 0x18910cu: goto label_18910c;
        case 0x189110u: goto label_189110;
        case 0x189114u: goto label_189114;
        case 0x189118u: goto label_189118;
        case 0x18911cu: goto label_18911c;
        case 0x189120u: goto label_189120;
        case 0x189124u: goto label_189124;
        case 0x189128u: goto label_189128;
        case 0x18912cu: goto label_18912c;
        case 0x189130u: goto label_189130;
        case 0x189134u: goto label_189134;
        case 0x189138u: goto label_189138;
        case 0x18913cu: goto label_18913c;
        case 0x189140u: goto label_189140;
        case 0x189144u: goto label_189144;
        case 0x189148u: goto label_189148;
        case 0x18914cu: goto label_18914c;
        case 0x189150u: goto label_189150;
        case 0x189154u: goto label_189154;
        case 0x189158u: goto label_189158;
        case 0x18915cu: goto label_18915c;
        case 0x189160u: goto label_189160;
        case 0x189164u: goto label_189164;
        case 0x189168u: goto label_189168;
        case 0x18916cu: goto label_18916c;
        case 0x189170u: goto label_189170;
        case 0x189174u: goto label_189174;
        case 0x189178u: goto label_189178;
        case 0x18917cu: goto label_18917c;
        case 0x189180u: goto label_189180;
        case 0x189184u: goto label_189184;
        case 0x189188u: goto label_189188;
        case 0x18918cu: goto label_18918c;
        case 0x189190u: goto label_189190;
        case 0x189194u: goto label_189194;
        case 0x189198u: goto label_189198;
        case 0x18919cu: goto label_18919c;
        case 0x1891a0u: goto label_1891a0;
        case 0x1891a4u: goto label_1891a4;
        case 0x1891a8u: goto label_1891a8;
        case 0x1891acu: goto label_1891ac;
        case 0x1891b0u: goto label_1891b0;
        case 0x1891b4u: goto label_1891b4;
        case 0x1891b8u: goto label_1891b8;
        case 0x1891bcu: goto label_1891bc;
        case 0x1891c0u: goto label_1891c0;
        case 0x1891c4u: goto label_1891c4;
        case 0x1891c8u: goto label_1891c8;
        case 0x1891ccu: goto label_1891cc;
        case 0x1891d0u: goto label_1891d0;
        case 0x1891d4u: goto label_1891d4;
        case 0x1891d8u: goto label_1891d8;
        case 0x1891dcu: goto label_1891dc;
        case 0x1891e0u: goto label_1891e0;
        case 0x1891e4u: goto label_1891e4;
        case 0x1891e8u: goto label_1891e8;
        case 0x1891ecu: goto label_1891ec;
        case 0x1891f0u: goto label_1891f0;
        case 0x1891f4u: goto label_1891f4;
        case 0x1891f8u: goto label_1891f8;
        case 0x1891fcu: goto label_1891fc;
        case 0x189200u: goto label_189200;
        case 0x189204u: goto label_189204;
        case 0x189208u: goto label_189208;
        case 0x18920cu: goto label_18920c;
        case 0x189210u: goto label_189210;
        case 0x189214u: goto label_189214;
        case 0x189218u: goto label_189218;
        case 0x18921cu: goto label_18921c;
        case 0x189220u: goto label_189220;
        case 0x189224u: goto label_189224;
        case 0x189228u: goto label_189228;
        case 0x18922cu: goto label_18922c;
        case 0x189230u: goto label_189230;
        case 0x189234u: goto label_189234;
        case 0x189238u: goto label_189238;
        case 0x18923cu: goto label_18923c;
        case 0x189240u: goto label_189240;
        case 0x189244u: goto label_189244;
        case 0x189248u: goto label_189248;
        case 0x18924cu: goto label_18924c;
        case 0x189250u: goto label_189250;
        case 0x189254u: goto label_189254;
        case 0x189258u: goto label_189258;
        case 0x18925cu: goto label_18925c;
        case 0x189260u: goto label_189260;
        case 0x189264u: goto label_189264;
        case 0x189268u: goto label_189268;
        case 0x18926cu: goto label_18926c;
        case 0x189270u: goto label_189270;
        case 0x189274u: goto label_189274;
        case 0x189278u: goto label_189278;
        case 0x18927cu: goto label_18927c;
        case 0x189280u: goto label_189280;
        case 0x189284u: goto label_189284;
        case 0x189288u: goto label_189288;
        case 0x18928cu: goto label_18928c;
        case 0x189290u: goto label_189290;
        case 0x189294u: goto label_189294;
        case 0x189298u: goto label_189298;
        case 0x18929cu: goto label_18929c;
        case 0x1892a0u: goto label_1892a0;
        case 0x1892a4u: goto label_1892a4;
        case 0x1892a8u: goto label_1892a8;
        case 0x1892acu: goto label_1892ac;
        case 0x1892b0u: goto label_1892b0;
        case 0x1892b4u: goto label_1892b4;
        case 0x1892b8u: goto label_1892b8;
        case 0x1892bcu: goto label_1892bc;
        case 0x1892c0u: goto label_1892c0;
        case 0x1892c4u: goto label_1892c4;
        case 0x1892c8u: goto label_1892c8;
        case 0x1892ccu: goto label_1892cc;
        case 0x1892d0u: goto label_1892d0;
        case 0x1892d4u: goto label_1892d4;
        case 0x1892d8u: goto label_1892d8;
        case 0x1892dcu: goto label_1892dc;
        case 0x1892e0u: goto label_1892e0;
        case 0x1892e4u: goto label_1892e4;
        case 0x1892e8u: goto label_1892e8;
        case 0x1892ecu: goto label_1892ec;
        case 0x1892f0u: goto label_1892f0;
        case 0x1892f4u: goto label_1892f4;
        case 0x1892f8u: goto label_1892f8;
        case 0x1892fcu: goto label_1892fc;
        case 0x189300u: goto label_189300;
        case 0x189304u: goto label_189304;
        case 0x189308u: goto label_189308;
        case 0x18930cu: goto label_18930c;
        case 0x189310u: goto label_189310;
        case 0x189314u: goto label_189314;
        case 0x189318u: goto label_189318;
        case 0x18931cu: goto label_18931c;
        case 0x189320u: goto label_189320;
        case 0x189324u: goto label_189324;
        case 0x189328u: goto label_189328;
        case 0x18932cu: goto label_18932c;
        case 0x189330u: goto label_189330;
        case 0x189334u: goto label_189334;
        case 0x189338u: goto label_189338;
        case 0x18933cu: goto label_18933c;
        case 0x189340u: goto label_189340;
        case 0x189344u: goto label_189344;
        case 0x189348u: goto label_189348;
        case 0x18934cu: goto label_18934c;
        case 0x189350u: goto label_189350;
        case 0x189354u: goto label_189354;
        case 0x189358u: goto label_189358;
        case 0x18935cu: goto label_18935c;
        case 0x189360u: goto label_189360;
        case 0x189364u: goto label_189364;
        case 0x189368u: goto label_189368;
        case 0x18936cu: goto label_18936c;
        case 0x189370u: goto label_189370;
        case 0x189374u: goto label_189374;
        case 0x189378u: goto label_189378;
        case 0x18937cu: goto label_18937c;
        case 0x189380u: goto label_189380;
        case 0x189384u: goto label_189384;
        case 0x189388u: goto label_189388;
        case 0x18938cu: goto label_18938c;
        case 0x189390u: goto label_189390;
        case 0x189394u: goto label_189394;
        case 0x189398u: goto label_189398;
        case 0x18939cu: goto label_18939c;
        case 0x1893a0u: goto label_1893a0;
        case 0x1893a4u: goto label_1893a4;
        case 0x1893a8u: goto label_1893a8;
        case 0x1893acu: goto label_1893ac;
        case 0x1893b0u: goto label_1893b0;
        case 0x1893b4u: goto label_1893b4;
        case 0x1893b8u: goto label_1893b8;
        case 0x1893bcu: goto label_1893bc;
        case 0x1893c0u: goto label_1893c0;
        case 0x1893c4u: goto label_1893c4;
        case 0x1893c8u: goto label_1893c8;
        case 0x1893ccu: goto label_1893cc;
        case 0x1893d0u: goto label_1893d0;
        case 0x1893d4u: goto label_1893d4;
        case 0x1893d8u: goto label_1893d8;
        case 0x1893dcu: goto label_1893dc;
        case 0x1893e0u: goto label_1893e0;
        case 0x1893e4u: goto label_1893e4;
        case 0x1893e8u: goto label_1893e8;
        case 0x1893ecu: goto label_1893ec;
        case 0x1893f0u: goto label_1893f0;
        case 0x1893f4u: goto label_1893f4;
        case 0x1893f8u: goto label_1893f8;
        case 0x1893fcu: goto label_1893fc;
        case 0x189400u: goto label_189400;
        case 0x189404u: goto label_189404;
        case 0x189408u: goto label_189408;
        case 0x18940cu: goto label_18940c;
        case 0x189410u: goto label_189410;
        case 0x189414u: goto label_189414;
        case 0x189418u: goto label_189418;
        case 0x18941cu: goto label_18941c;
        case 0x189420u: goto label_189420;
        case 0x189424u: goto label_189424;
        case 0x189428u: goto label_189428;
        case 0x18942cu: goto label_18942c;
        case 0x189430u: goto label_189430;
        case 0x189434u: goto label_189434;
        case 0x189438u: goto label_189438;
        case 0x18943cu: goto label_18943c;
        case 0x189440u: goto label_189440;
        case 0x189444u: goto label_189444;
        case 0x189448u: goto label_189448;
        case 0x18944cu: goto label_18944c;
        case 0x189450u: goto label_189450;
        case 0x189454u: goto label_189454;
        case 0x189458u: goto label_189458;
        case 0x18945cu: goto label_18945c;
        case 0x189460u: goto label_189460;
        case 0x189464u: goto label_189464;
        case 0x189468u: goto label_189468;
        case 0x18946cu: goto label_18946c;
        case 0x189470u: goto label_189470;
        case 0x189474u: goto label_189474;
        case 0x189478u: goto label_189478;
        case 0x18947cu: goto label_18947c;
        case 0x189480u: goto label_189480;
        case 0x189484u: goto label_189484;
        case 0x189488u: goto label_189488;
        case 0x18948cu: goto label_18948c;
        case 0x189490u: goto label_189490;
        case 0x189494u: goto label_189494;
        case 0x189498u: goto label_189498;
        case 0x18949cu: goto label_18949c;
        case 0x1894a0u: goto label_1894a0;
        case 0x1894a4u: goto label_1894a4;
        case 0x1894a8u: goto label_1894a8;
        case 0x1894acu: goto label_1894ac;
        case 0x1894b0u: goto label_1894b0;
        case 0x1894b4u: goto label_1894b4;
        case 0x1894b8u: goto label_1894b8;
        case 0x1894bcu: goto label_1894bc;
        case 0x1894c0u: goto label_1894c0;
        case 0x1894c4u: goto label_1894c4;
        case 0x1894c8u: goto label_1894c8;
        case 0x1894ccu: goto label_1894cc;
        case 0x1894d0u: goto label_1894d0;
        case 0x1894d4u: goto label_1894d4;
        case 0x1894d8u: goto label_1894d8;
        case 0x1894dcu: goto label_1894dc;
        case 0x1894e0u: goto label_1894e0;
        case 0x1894e4u: goto label_1894e4;
        case 0x1894e8u: goto label_1894e8;
        case 0x1894ecu: goto label_1894ec;
        case 0x1894f0u: goto label_1894f0;
        case 0x1894f4u: goto label_1894f4;
        case 0x1894f8u: goto label_1894f8;
        case 0x1894fcu: goto label_1894fc;
        case 0x189500u: goto label_189500;
        case 0x189504u: goto label_189504;
        case 0x189508u: goto label_189508;
        case 0x18950cu: goto label_18950c;
        case 0x189510u: goto label_189510;
        case 0x189514u: goto label_189514;
        case 0x189518u: goto label_189518;
        case 0x18951cu: goto label_18951c;
        case 0x189520u: goto label_189520;
        case 0x189524u: goto label_189524;
        case 0x189528u: goto label_189528;
        case 0x18952cu: goto label_18952c;
        case 0x189530u: goto label_189530;
        case 0x189534u: goto label_189534;
        case 0x189538u: goto label_189538;
        case 0x18953cu: goto label_18953c;
        case 0x189540u: goto label_189540;
        case 0x189544u: goto label_189544;
        case 0x189548u: goto label_189548;
        case 0x18954cu: goto label_18954c;
        case 0x189550u: goto label_189550;
        case 0x189554u: goto label_189554;
        case 0x189558u: goto label_189558;
        case 0x18955cu: goto label_18955c;
        case 0x189560u: goto label_189560;
        case 0x189564u: goto label_189564;
        case 0x189568u: goto label_189568;
        case 0x18956cu: goto label_18956c;
        case 0x189570u: goto label_189570;
        case 0x189574u: goto label_189574;
        case 0x189578u: goto label_189578;
        case 0x18957cu: goto label_18957c;
        case 0x189580u: goto label_189580;
        case 0x189584u: goto label_189584;
        case 0x189588u: goto label_189588;
        case 0x18958cu: goto label_18958c;
        case 0x189590u: goto label_189590;
        case 0x189594u: goto label_189594;
        case 0x189598u: goto label_189598;
        case 0x18959cu: goto label_18959c;
        case 0x1895a0u: goto label_1895a0;
        case 0x1895a4u: goto label_1895a4;
        case 0x1895a8u: goto label_1895a8;
        case 0x1895acu: goto label_1895ac;
        case 0x1895b0u: goto label_1895b0;
        case 0x1895b4u: goto label_1895b4;
        case 0x1895b8u: goto label_1895b8;
        case 0x1895bcu: goto label_1895bc;
        case 0x1895c0u: goto label_1895c0;
        case 0x1895c4u: goto label_1895c4;
        case 0x1895c8u: goto label_1895c8;
        case 0x1895ccu: goto label_1895cc;
        case 0x1895d0u: goto label_1895d0;
        case 0x1895d4u: goto label_1895d4;
        case 0x1895d8u: goto label_1895d8;
        case 0x1895dcu: goto label_1895dc;
        case 0x1895e0u: goto label_1895e0;
        case 0x1895e4u: goto label_1895e4;
        case 0x1895e8u: goto label_1895e8;
        case 0x1895ecu: goto label_1895ec;
        case 0x1895f0u: goto label_1895f0;
        case 0x1895f4u: goto label_1895f4;
        case 0x1895f8u: goto label_1895f8;
        case 0x1895fcu: goto label_1895fc;
        case 0x189600u: goto label_189600;
        case 0x189604u: goto label_189604;
        case 0x189608u: goto label_189608;
        case 0x18960cu: goto label_18960c;
        case 0x189610u: goto label_189610;
        case 0x189614u: goto label_189614;
        case 0x189618u: goto label_189618;
        case 0x18961cu: goto label_18961c;
        case 0x189620u: goto label_189620;
        case 0x189624u: goto label_189624;
        case 0x189628u: goto label_189628;
        case 0x18962cu: goto label_18962c;
        case 0x189630u: goto label_189630;
        case 0x189634u: goto label_189634;
        case 0x189638u: goto label_189638;
        case 0x18963cu: goto label_18963c;
        case 0x189640u: goto label_189640;
        case 0x189644u: goto label_189644;
        case 0x189648u: goto label_189648;
        case 0x18964cu: goto label_18964c;
        case 0x189650u: goto label_189650;
        case 0x189654u: goto label_189654;
        case 0x189658u: goto label_189658;
        case 0x18965cu: goto label_18965c;
        case 0x189660u: goto label_189660;
        case 0x189664u: goto label_189664;
        case 0x189668u: goto label_189668;
        case 0x18966cu: goto label_18966c;
        case 0x189670u: goto label_189670;
        case 0x189674u: goto label_189674;
        case 0x189678u: goto label_189678;
        case 0x18967cu: goto label_18967c;
        case 0x189680u: goto label_189680;
        case 0x189684u: goto label_189684;
        case 0x189688u: goto label_189688;
        case 0x18968cu: goto label_18968c;
        case 0x189690u: goto label_189690;
        case 0x189694u: goto label_189694;
        case 0x189698u: goto label_189698;
        case 0x18969cu: goto label_18969c;
        case 0x1896a0u: goto label_1896a0;
        case 0x1896a4u: goto label_1896a4;
        case 0x1896a8u: goto label_1896a8;
        case 0x1896acu: goto label_1896ac;
        case 0x1896b0u: goto label_1896b0;
        case 0x1896b4u: goto label_1896b4;
        case 0x1896b8u: goto label_1896b8;
        case 0x1896bcu: goto label_1896bc;
        case 0x1896c0u: goto label_1896c0;
        case 0x1896c4u: goto label_1896c4;
        case 0x1896c8u: goto label_1896c8;
        case 0x1896ccu: goto label_1896cc;
        case 0x1896d0u: goto label_1896d0;
        case 0x1896d4u: goto label_1896d4;
        case 0x1896d8u: goto label_1896d8;
        case 0x1896dcu: goto label_1896dc;
        case 0x1896e0u: goto label_1896e0;
        case 0x1896e4u: goto label_1896e4;
        case 0x1896e8u: goto label_1896e8;
        case 0x1896ecu: goto label_1896ec;
        case 0x1896f0u: goto label_1896f0;
        case 0x1896f4u: goto label_1896f4;
        case 0x1896f8u: goto label_1896f8;
        case 0x1896fcu: goto label_1896fc;
        case 0x189700u: goto label_189700;
        case 0x189704u: goto label_189704;
        case 0x189708u: goto label_189708;
        case 0x18970cu: goto label_18970c;
        case 0x189710u: goto label_189710;
        case 0x189714u: goto label_189714;
        case 0x189718u: goto label_189718;
        case 0x18971cu: goto label_18971c;
        case 0x189720u: goto label_189720;
        case 0x189724u: goto label_189724;
        case 0x189728u: goto label_189728;
        case 0x18972cu: goto label_18972c;
        case 0x189730u: goto label_189730;
        case 0x189734u: goto label_189734;
        case 0x189738u: goto label_189738;
        case 0x18973cu: goto label_18973c;
        case 0x189740u: goto label_189740;
        case 0x189744u: goto label_189744;
        case 0x189748u: goto label_189748;
        case 0x18974cu: goto label_18974c;
        case 0x189750u: goto label_189750;
        case 0x189754u: goto label_189754;
        case 0x189758u: goto label_189758;
        case 0x18975cu: goto label_18975c;
        case 0x189760u: goto label_189760;
        case 0x189764u: goto label_189764;
        case 0x189768u: goto label_189768;
        case 0x18976cu: goto label_18976c;
        case 0x189770u: goto label_189770;
        case 0x189774u: goto label_189774;
        case 0x189778u: goto label_189778;
        case 0x18977cu: goto label_18977c;
        case 0x189780u: goto label_189780;
        case 0x189784u: goto label_189784;
        case 0x189788u: goto label_189788;
        case 0x18978cu: goto label_18978c;
        case 0x189790u: goto label_189790;
        case 0x189794u: goto label_189794;
        case 0x189798u: goto label_189798;
        case 0x18979cu: goto label_18979c;
        case 0x1897a0u: goto label_1897a0;
        case 0x1897a4u: goto label_1897a4;
        case 0x1897a8u: goto label_1897a8;
        case 0x1897acu: goto label_1897ac;
        case 0x1897b0u: goto label_1897b0;
        case 0x1897b4u: goto label_1897b4;
        case 0x1897b8u: goto label_1897b8;
        case 0x1897bcu: goto label_1897bc;
        case 0x1897c0u: goto label_1897c0;
        case 0x1897c4u: goto label_1897c4;
        case 0x1897c8u: goto label_1897c8;
        case 0x1897ccu: goto label_1897cc;
        case 0x1897d0u: goto label_1897d0;
        case 0x1897d4u: goto label_1897d4;
        case 0x1897d8u: goto label_1897d8;
        case 0x1897dcu: goto label_1897dc;
        case 0x1897e0u: goto label_1897e0;
        case 0x1897e4u: goto label_1897e4;
        case 0x1897e8u: goto label_1897e8;
        case 0x1897ecu: goto label_1897ec;
        case 0x1897f0u: goto label_1897f0;
        case 0x1897f4u: goto label_1897f4;
        case 0x1897f8u: goto label_1897f8;
        case 0x1897fcu: goto label_1897fc;
        case 0x189800u: goto label_189800;
        case 0x189804u: goto label_189804;
        case 0x189808u: goto label_189808;
        case 0x18980cu: goto label_18980c;
        case 0x189810u: goto label_189810;
        case 0x189814u: goto label_189814;
        case 0x189818u: goto label_189818;
        case 0x18981cu: goto label_18981c;
        case 0x189820u: goto label_189820;
        case 0x189824u: goto label_189824;
        case 0x189828u: goto label_189828;
        case 0x18982cu: goto label_18982c;
        case 0x189830u: goto label_189830;
        case 0x189834u: goto label_189834;
        case 0x189838u: goto label_189838;
        case 0x18983cu: goto label_18983c;
        case 0x189840u: goto label_189840;
        case 0x189844u: goto label_189844;
        case 0x189848u: goto label_189848;
        case 0x18984cu: goto label_18984c;
        case 0x189850u: goto label_189850;
        case 0x189854u: goto label_189854;
        case 0x189858u: goto label_189858;
        case 0x18985cu: goto label_18985c;
        case 0x189860u: goto label_189860;
        case 0x189864u: goto label_189864;
        case 0x189868u: goto label_189868;
        case 0x18986cu: goto label_18986c;
        case 0x189870u: goto label_189870;
        case 0x189874u: goto label_189874;
        case 0x189878u: goto label_189878;
        case 0x18987cu: goto label_18987c;
        case 0x189880u: goto label_189880;
        case 0x189884u: goto label_189884;
        case 0x189888u: goto label_189888;
        case 0x18988cu: goto label_18988c;
        case 0x189890u: goto label_189890;
        case 0x189894u: goto label_189894;
        case 0x189898u: goto label_189898;
        case 0x18989cu: goto label_18989c;
        case 0x1898a0u: goto label_1898a0;
        case 0x1898a4u: goto label_1898a4;
        case 0x1898a8u: goto label_1898a8;
        case 0x1898acu: goto label_1898ac;
        case 0x1898b0u: goto label_1898b0;
        case 0x1898b4u: goto label_1898b4;
        case 0x1898b8u: goto label_1898b8;
        case 0x1898bcu: goto label_1898bc;
        case 0x1898c0u: goto label_1898c0;
        case 0x1898c4u: goto label_1898c4;
        case 0x1898c8u: goto label_1898c8;
        case 0x1898ccu: goto label_1898cc;
        case 0x1898d0u: goto label_1898d0;
        case 0x1898d4u: goto label_1898d4;
        case 0x1898d8u: goto label_1898d8;
        case 0x1898dcu: goto label_1898dc;
        case 0x1898e0u: goto label_1898e0;
        case 0x1898e4u: goto label_1898e4;
        case 0x1898e8u: goto label_1898e8;
        case 0x1898ecu: goto label_1898ec;
        case 0x1898f0u: goto label_1898f0;
        case 0x1898f4u: goto label_1898f4;
        case 0x1898f8u: goto label_1898f8;
        case 0x1898fcu: goto label_1898fc;
        case 0x189900u: goto label_189900;
        case 0x189904u: goto label_189904;
        case 0x189908u: goto label_189908;
        case 0x18990cu: goto label_18990c;
        case 0x189910u: goto label_189910;
        case 0x189914u: goto label_189914;
        case 0x189918u: goto label_189918;
        case 0x18991cu: goto label_18991c;
        case 0x189920u: goto label_189920;
        case 0x189924u: goto label_189924;
        case 0x189928u: goto label_189928;
        case 0x18992cu: goto label_18992c;
        case 0x189930u: goto label_189930;
        case 0x189934u: goto label_189934;
        case 0x189938u: goto label_189938;
        case 0x18993cu: goto label_18993c;
        case 0x189940u: goto label_189940;
        case 0x189944u: goto label_189944;
        case 0x189948u: goto label_189948;
        case 0x18994cu: goto label_18994c;
        case 0x189950u: goto label_189950;
        case 0x189954u: goto label_189954;
        case 0x189958u: goto label_189958;
        case 0x18995cu: goto label_18995c;
        case 0x189960u: goto label_189960;
        case 0x189964u: goto label_189964;
        case 0x189968u: goto label_189968;
        case 0x18996cu: goto label_18996c;
        case 0x189970u: goto label_189970;
        case 0x189974u: goto label_189974;
        case 0x189978u: goto label_189978;
        case 0x18997cu: goto label_18997c;
        case 0x189980u: goto label_189980;
        case 0x189984u: goto label_189984;
        case 0x189988u: goto label_189988;
        case 0x18998cu: goto label_18998c;
        case 0x189990u: goto label_189990;
        case 0x189994u: goto label_189994;
        case 0x189998u: goto label_189998;
        case 0x18999cu: goto label_18999c;
        case 0x1899a0u: goto label_1899a0;
        case 0x1899a4u: goto label_1899a4;
        case 0x1899a8u: goto label_1899a8;
        case 0x1899acu: goto label_1899ac;
        case 0x1899b0u: goto label_1899b0;
        case 0x1899b4u: goto label_1899b4;
        case 0x1899b8u: goto label_1899b8;
        case 0x1899bcu: goto label_1899bc;
        case 0x1899c0u: goto label_1899c0;
        case 0x1899c4u: goto label_1899c4;
        case 0x1899c8u: goto label_1899c8;
        case 0x1899ccu: goto label_1899cc;
        case 0x1899d0u: goto label_1899d0;
        case 0x1899d4u: goto label_1899d4;
        case 0x1899d8u: goto label_1899d8;
        case 0x1899dcu: goto label_1899dc;
        case 0x1899e0u: goto label_1899e0;
        case 0x1899e4u: goto label_1899e4;
        case 0x1899e8u: goto label_1899e8;
        case 0x1899ecu: goto label_1899ec;
        case 0x1899f0u: goto label_1899f0;
        case 0x1899f4u: goto label_1899f4;
        case 0x1899f8u: goto label_1899f8;
        case 0x1899fcu: goto label_1899fc;
        case 0x189a00u: goto label_189a00;
        case 0x189a04u: goto label_189a04;
        case 0x189a08u: goto label_189a08;
        case 0x189a0cu: goto label_189a0c;
        case 0x189a10u: goto label_189a10;
        case 0x189a14u: goto label_189a14;
        case 0x189a18u: goto label_189a18;
        case 0x189a1cu: goto label_189a1c;
        case 0x189a20u: goto label_189a20;
        case 0x189a24u: goto label_189a24;
        case 0x189a28u: goto label_189a28;
        case 0x189a2cu: goto label_189a2c;
        case 0x189a30u: goto label_189a30;
        case 0x189a34u: goto label_189a34;
        case 0x189a38u: goto label_189a38;
        case 0x189a3cu: goto label_189a3c;
        case 0x189a40u: goto label_189a40;
        case 0x189a44u: goto label_189a44;
        case 0x189a48u: goto label_189a48;
        case 0x189a4cu: goto label_189a4c;
        case 0x189a50u: goto label_189a50;
        case 0x189a54u: goto label_189a54;
        case 0x189a58u: goto label_189a58;
        case 0x189a5cu: goto label_189a5c;
        case 0x189a60u: goto label_189a60;
        case 0x189a64u: goto label_189a64;
        case 0x189a68u: goto label_189a68;
        case 0x189a6cu: goto label_189a6c;
        case 0x189a70u: goto label_189a70;
        case 0x189a74u: goto label_189a74;
        case 0x189a78u: goto label_189a78;
        case 0x189a7cu: goto label_189a7c;
        case 0x189a80u: goto label_189a80;
        case 0x189a84u: goto label_189a84;
        case 0x189a88u: goto label_189a88;
        case 0x189a8cu: goto label_189a8c;
        case 0x189a90u: goto label_189a90;
        case 0x189a94u: goto label_189a94;
        case 0x189a98u: goto label_189a98;
        case 0x189a9cu: goto label_189a9c;
        case 0x189aa0u: goto label_189aa0;
        case 0x189aa4u: goto label_189aa4;
        case 0x189aa8u: goto label_189aa8;
        case 0x189aacu: goto label_189aac;
        case 0x189ab0u: goto label_189ab0;
        case 0x189ab4u: goto label_189ab4;
        case 0x189ab8u: goto label_189ab8;
        case 0x189abcu: goto label_189abc;
        case 0x189ac0u: goto label_189ac0;
        case 0x189ac4u: goto label_189ac4;
        case 0x189ac8u: goto label_189ac8;
        case 0x189accu: goto label_189acc;
        case 0x189ad0u: goto label_189ad0;
        case 0x189ad4u: goto label_189ad4;
        case 0x189ad8u: goto label_189ad8;
        case 0x189adcu: goto label_189adc;
        case 0x189ae0u: goto label_189ae0;
        case 0x189ae4u: goto label_189ae4;
        case 0x189ae8u: goto label_189ae8;
        case 0x189aecu: goto label_189aec;
        case 0x189af0u: goto label_189af0;
        case 0x189af4u: goto label_189af4;
        case 0x189af8u: goto label_189af8;
        case 0x189afcu: goto label_189afc;
        case 0x189b00u: goto label_189b00;
        case 0x189b04u: goto label_189b04;
        case 0x189b08u: goto label_189b08;
        case 0x189b0cu: goto label_189b0c;
        case 0x189b10u: goto label_189b10;
        case 0x189b14u: goto label_189b14;
        case 0x189b18u: goto label_189b18;
        case 0x189b1cu: goto label_189b1c;
        case 0x189b20u: goto label_189b20;
        case 0x189b24u: goto label_189b24;
        case 0x189b28u: goto label_189b28;
        case 0x189b2cu: goto label_189b2c;
        case 0x189b30u: goto label_189b30;
        case 0x189b34u: goto label_189b34;
        case 0x189b38u: goto label_189b38;
        case 0x189b3cu: goto label_189b3c;
        case 0x189b40u: goto label_189b40;
        case 0x189b44u: goto label_189b44;
        case 0x189b48u: goto label_189b48;
        case 0x189b4cu: goto label_189b4c;
        case 0x189b50u: goto label_189b50;
        case 0x189b54u: goto label_189b54;
        case 0x189b58u: goto label_189b58;
        case 0x189b5cu: goto label_189b5c;
        case 0x189b60u: goto label_189b60;
        case 0x189b64u: goto label_189b64;
        case 0x189b68u: goto label_189b68;
        case 0x189b6cu: goto label_189b6c;
        case 0x189b70u: goto label_189b70;
        case 0x189b74u: goto label_189b74;
        case 0x189b78u: goto label_189b78;
        case 0x189b7cu: goto label_189b7c;
        case 0x189b80u: goto label_189b80;
        case 0x189b84u: goto label_189b84;
        case 0x189b88u: goto label_189b88;
        case 0x189b8cu: goto label_189b8c;
        case 0x189b90u: goto label_189b90;
        case 0x189b94u: goto label_189b94;
        case 0x189b98u: goto label_189b98;
        case 0x189b9cu: goto label_189b9c;
        case 0x189ba0u: goto label_189ba0;
        case 0x189ba4u: goto label_189ba4;
        case 0x189ba8u: goto label_189ba8;
        case 0x189bacu: goto label_189bac;
        case 0x189bb0u: goto label_189bb0;
        case 0x189bb4u: goto label_189bb4;
        case 0x189bb8u: goto label_189bb8;
        case 0x189bbcu: goto label_189bbc;
        default: break;
    }

    ctx->pc = 0x188ee0u;

label_188ee0:
    // 0x188ee0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x188ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_188ee4:
    // 0x188ee4: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x188ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
label_188ee8:
    // 0x188ee8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x188ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_188eec:
    // 0x188eec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x188eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_188ef0:
    // 0x188ef0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x188ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_188ef4:
    // 0x188ef4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x188ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_188ef8:
    // 0x188ef8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x188ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_188efc:
    // 0x188efc: 0xa3a40088  sb          $a0, 0x88($sp)
    ctx->pc = 0x188efcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 136), (uint8_t)GPR_U32(ctx, 4));
label_188f00:
    // 0x188f00: 0x3411ffff  ori         $s1, $zero, 0xFFFF
    ctx->pc = 0x188f00u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_188f04:
    // 0x188f04: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x188f04u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_188f08:
    // 0x188f08: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x188f08u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
label_188f0c:
    // 0x188f0c: 0xc050620  jal         func_141880
label_188f10:
    if (ctx->pc == 0x188F10u) {
        ctx->pc = 0x188F14u;
        goto label_188f14;
    }
    ctx->pc = 0x188F0Cu;
    SET_GPR_U32(ctx, 31, 0x188F14u);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x188F0Cu, 0x188F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188F14u;
label_188f14:
    // 0x188f14: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x188f14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
label_188f18:
    // 0x188f18: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x188f18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
label_188f1c:
    // 0x188f1c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x188f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_188f20:
    // 0x188f20: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x188f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_188f24:
    // 0x188f24: 0x1043022c  beq         $v0, $v1, . + 4 + (0x22C << 2)
label_188f28:
    if (ctx->pc == 0x188F28u) {
        ctx->pc = 0x188F2Cu;
        goto label_188f2c;
    }
    ctx->pc = 0x188F24u;
    {
        const bool branch_taken_0x188f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x188f24) {
            ctx->pc = 0x1897D8u;
            goto label_1897d8;
        }
    }
    ctx->pc = 0x188F2Cu;
label_188f2c:
    // 0x188f2c: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x188f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_188f30:
    // 0x188f30: 0x10430229  beq         $v0, $v1, . + 4 + (0x229 << 2)
label_188f34:
    if (ctx->pc == 0x188F34u) {
        ctx->pc = 0x188F38u;
        goto label_188f38;
    }
    ctx->pc = 0x188F30u;
    {
        const bool branch_taken_0x188f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x188f30) {
            ctx->pc = 0x1897D8u;
            goto label_1897d8;
        }
    }
    ctx->pc = 0x188F38u;
label_188f38:
    // 0x188f38: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x188f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_188f3c:
    // 0x188f3c: 0x10430226  beq         $v0, $v1, . + 4 + (0x226 << 2)
label_188f40:
    if (ctx->pc == 0x188F40u) {
        ctx->pc = 0x188F44u;
        goto label_188f44;
    }
    ctx->pc = 0x188F3Cu;
    {
        const bool branch_taken_0x188f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x188f3c) {
            ctx->pc = 0x1897D8u;
            goto label_1897d8;
        }
    }
    ctx->pc = 0x188F44u;
label_188f44:
    // 0x188f44: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x188f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_188f48:
    // 0x188f48: 0x10430223  beq         $v0, $v1, . + 4 + (0x223 << 2)
label_188f4c:
    if (ctx->pc == 0x188F4Cu) {
        ctx->pc = 0x188F50u;
        goto label_188f50;
    }
    ctx->pc = 0x188F48u;
    {
        const bool branch_taken_0x188f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x188f48) {
            ctx->pc = 0x1897D8u;
            goto label_1897d8;
        }
    }
    ctx->pc = 0x188F50u;
label_188f50:
    // 0x188f50: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x188f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_188f54:
    // 0x188f54: 0x10430220  beq         $v0, $v1, . + 4 + (0x220 << 2)
label_188f58:
    if (ctx->pc == 0x188F58u) {
        ctx->pc = 0x188F5Cu;
        goto label_188f5c;
    }
    ctx->pc = 0x188F54u;
    {
        const bool branch_taken_0x188f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x188f54) {
            ctx->pc = 0x1897D8u;
            goto label_1897d8;
        }
    }
    ctx->pc = 0x188F5Cu;
label_188f5c:
    // 0x188f5c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x188f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_188f60:
    // 0x188f60: 0x104301c8  beq         $v0, $v1, . + 4 + (0x1C8 << 2)
label_188f64:
    if (ctx->pc == 0x188F64u) {
        ctx->pc = 0x188F68u;
        goto label_188f68;
    }
    ctx->pc = 0x188F60u;
    {
        const bool branch_taken_0x188f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x188f60) {
            ctx->pc = 0x189684u;
            goto label_189684;
        }
    }
    ctx->pc = 0x188F68u;
label_188f68:
    // 0x188f68: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x188f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_188f6c:
    // 0x188f6c: 0x104301c5  beq         $v0, $v1, . + 4 + (0x1C5 << 2)
label_188f70:
    if (ctx->pc == 0x188F70u) {
        ctx->pc = 0x188F74u;
        goto label_188f74;
    }
    ctx->pc = 0x188F6Cu;
    {
        const bool branch_taken_0x188f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x188f6c) {
            ctx->pc = 0x189684u;
            goto label_189684;
        }
    }
    ctx->pc = 0x188F74u;
label_188f74:
    // 0x188f74: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x188f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_188f78:
    // 0x188f78: 0x104301c2  beq         $v0, $v1, . + 4 + (0x1C2 << 2)
label_188f7c:
    if (ctx->pc == 0x188F7Cu) {
        ctx->pc = 0x188F80u;
        goto label_188f80;
    }
    ctx->pc = 0x188F78u;
    {
        const bool branch_taken_0x188f78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x188f78) {
            ctx->pc = 0x189684u;
            goto label_189684;
        }
    }
    ctx->pc = 0x188F80u;
label_188f80:
    // 0x188f80: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x188f80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_188f84:
    // 0x188f84: 0x104401bf  beq         $v0, $a0, . + 4 + (0x1BF << 2)
label_188f88:
    if (ctx->pc == 0x188F88u) {
        ctx->pc = 0x188F8Cu;
        goto label_188f8c;
    }
    ctx->pc = 0x188F84u;
    {
        const bool branch_taken_0x188f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x188f84) {
            ctx->pc = 0x189684u;
            goto label_189684;
        }
    }
    ctx->pc = 0x188F8Cu;
label_188f8c:
    // 0x188f8c: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x188f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_188f90:
    // 0x188f90: 0x104301bc  beq         $v0, $v1, . + 4 + (0x1BC << 2)
label_188f94:
    if (ctx->pc == 0x188F94u) {
        ctx->pc = 0x188F98u;
        goto label_188f98;
    }
    ctx->pc = 0x188F90u;
    {
        const bool branch_taken_0x188f90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x188f90) {
            ctx->pc = 0x189684u;
            goto label_189684;
        }
    }
    ctx->pc = 0x188F98u;
label_188f98:
    // 0x188f98: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x188f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_188f9c:
    // 0x188f9c: 0x104301b9  beq         $v0, $v1, . + 4 + (0x1B9 << 2)
label_188fa0:
    if (ctx->pc == 0x188FA0u) {
        ctx->pc = 0x188FA4u;
        goto label_188fa4;
    }
    ctx->pc = 0x188F9Cu;
    {
        const bool branch_taken_0x188f9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x188f9c) {
            ctx->pc = 0x189684u;
            goto label_189684;
        }
    }
    ctx->pc = 0x188FA4u;
label_188fa4:
    // 0x188fa4: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x188fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_188fa8:
    // 0x188fa8: 0x10430174  beq         $v0, $v1, . + 4 + (0x174 << 2)
label_188fac:
    if (ctx->pc == 0x188FACu) {
        ctx->pc = 0x188FB0u;
        goto label_188fb0;
    }
    ctx->pc = 0x188FA8u;
    {
        const bool branch_taken_0x188fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x188fa8) {
            ctx->pc = 0x18957Cu;
            goto label_18957c;
        }
    }
    ctx->pc = 0x188FB0u;
label_188fb0:
    // 0x188fb0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x188fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_188fb4:
    // 0x188fb4: 0x10440155  beq         $v0, $a0, . + 4 + (0x155 << 2)
label_188fb8:
    if (ctx->pc == 0x188FB8u) {
        ctx->pc = 0x188FBCu;
        goto label_188fbc;
    }
    ctx->pc = 0x188FB4u;
    {
        const bool branch_taken_0x188fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x188fb4) {
            ctx->pc = 0x18950Cu;
            goto label_18950c;
        }
    }
    ctx->pc = 0x188FBCu;
label_188fbc:
    // 0x188fbc: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x188fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_188fc0:
    // 0x188fc0: 0x10430141  beq         $v0, $v1, . + 4 + (0x141 << 2)
label_188fc4:
    if (ctx->pc == 0x188FC4u) {
        ctx->pc = 0x188FC8u;
        goto label_188fc8;
    }
    ctx->pc = 0x188FC0u;
    {
        const bool branch_taken_0x188fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x188fc0) {
            ctx->pc = 0x1894C8u;
            goto label_1894c8;
        }
    }
    ctx->pc = 0x188FC8u;
label_188fc8:
    // 0x188fc8: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x188fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_188fcc:
    // 0x188fcc: 0x1043012f  beq         $v0, $v1, . + 4 + (0x12F << 2)
label_188fd0:
    if (ctx->pc == 0x188FD0u) {
        ctx->pc = 0x188FD4u;
        goto label_188fd4;
    }
    ctx->pc = 0x188FCCu;
    {
        const bool branch_taken_0x188fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x188fcc) {
            ctx->pc = 0x18948Cu;
            goto label_18948c;
        }
    }
    ctx->pc = 0x188FD4u;
label_188fd4:
    // 0x188fd4: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x188fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_188fd8:
    // 0x188fd8: 0x10430119  beq         $v0, $v1, . + 4 + (0x119 << 2)
label_188fdc:
    if (ctx->pc == 0x188FDCu) {
        ctx->pc = 0x188FE0u;
        goto label_188fe0;
    }
    ctx->pc = 0x188FD8u;
    {
        const bool branch_taken_0x188fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x188fd8) {
            ctx->pc = 0x189440u;
            goto label_189440;
        }
    }
    ctx->pc = 0x188FE0u;
label_188fe0:
    // 0x188fe0: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x188fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_188fe4:
    // 0x188fe4: 0x10440106  beq         $v0, $a0, . + 4 + (0x106 << 2)
label_188fe8:
    if (ctx->pc == 0x188FE8u) {
        ctx->pc = 0x188FECu;
        goto label_188fec;
    }
    ctx->pc = 0x188FE4u;
    {
        const bool branch_taken_0x188fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x188fe4) {
            ctx->pc = 0x189400u;
            goto label_189400;
        }
    }
    ctx->pc = 0x188FECu;
label_188fec:
    // 0x188fec: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x188fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_188ff0:
    // 0x188ff0: 0x104300f2  beq         $v0, $v1, . + 4 + (0xF2 << 2)
label_188ff4:
    if (ctx->pc == 0x188FF4u) {
        ctx->pc = 0x188FF8u;
        goto label_188ff8;
    }
    ctx->pc = 0x188FF0u;
    {
        const bool branch_taken_0x188ff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x188ff0) {
            ctx->pc = 0x1893BCu;
            goto label_1893bc;
        }
    }
    ctx->pc = 0x188FF8u;
label_188ff8:
    // 0x188ff8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x188ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_188ffc:
    // 0x188ffc: 0x104300de  beq         $v0, $v1, . + 4 + (0xDE << 2)
label_189000:
    if (ctx->pc == 0x189000u) {
        ctx->pc = 0x189004u;
        goto label_189004;
    }
    ctx->pc = 0x188FFCu;
    {
        const bool branch_taken_0x188ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x188ffc) {
            ctx->pc = 0x189378u;
            goto label_189378;
        }
    }
    ctx->pc = 0x189004u;
label_189004:
    // 0x189004: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x189004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_189008:
    // 0x189008: 0x104300ca  beq         $v0, $v1, . + 4 + (0xCA << 2)
label_18900c:
    if (ctx->pc == 0x18900Cu) {
        ctx->pc = 0x189010u;
        goto label_189010;
    }
    ctx->pc = 0x189008u;
    {
        const bool branch_taken_0x189008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x189008) {
            ctx->pc = 0x189334u;
            goto label_189334;
        }
    }
    ctx->pc = 0x189010u;
label_189010:
    // 0x189010: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x189010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_189014:
    // 0x189014: 0x104400b6  beq         $v0, $a0, . + 4 + (0xB6 << 2)
label_189018:
    if (ctx->pc == 0x189018u) {
        ctx->pc = 0x18901Cu;
        goto label_18901c;
    }
    ctx->pc = 0x189014u;
    {
        const bool branch_taken_0x189014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x189014) {
            ctx->pc = 0x1892F0u;
            goto label_1892f0;
        }
    }
    ctx->pc = 0x18901Cu;
label_18901c:
    // 0x18901c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x18901cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_189020:
    // 0x189020: 0x104300a2  beq         $v0, $v1, . + 4 + (0xA2 << 2)
label_189024:
    if (ctx->pc == 0x189024u) {
        ctx->pc = 0x189028u;
        goto label_189028;
    }
    ctx->pc = 0x189020u;
    {
        const bool branch_taken_0x189020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x189020) {
            ctx->pc = 0x1892ACu;
            goto label_1892ac;
        }
    }
    ctx->pc = 0x189028u;
label_189028:
    // 0x189028: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x189028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_18902c:
    // 0x18902c: 0x1043008e  beq         $v0, $v1, . + 4 + (0x8E << 2)
label_189030:
    if (ctx->pc == 0x189030u) {
        ctx->pc = 0x189034u;
        goto label_189034;
    }
    ctx->pc = 0x18902Cu;
    {
        const bool branch_taken_0x18902c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x18902c) {
            ctx->pc = 0x189268u;
            goto label_189268;
        }
    }
    ctx->pc = 0x189034u;
label_189034:
    // 0x189034: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x189034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_189038:
    // 0x189038: 0x1043007a  beq         $v0, $v1, . + 4 + (0x7A << 2)
label_18903c:
    if (ctx->pc == 0x18903Cu) {
        ctx->pc = 0x189040u;
        goto label_189040;
    }
    ctx->pc = 0x189038u;
    {
        const bool branch_taken_0x189038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x189038) {
            ctx->pc = 0x189224u;
            goto label_189224;
        }
    }
    ctx->pc = 0x189040u;
label_189040:
    // 0x189040: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x189040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_189044:
    // 0x189044: 0x10440066  beq         $v0, $a0, . + 4 + (0x66 << 2)
label_189048:
    if (ctx->pc == 0x189048u) {
        ctx->pc = 0x18904Cu;
        goto label_18904c;
    }
    ctx->pc = 0x189044u;
    {
        const bool branch_taken_0x189044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x189044) {
            ctx->pc = 0x1891E0u;
            goto label_1891e0;
        }
    }
    ctx->pc = 0x18904Cu;
label_18904c:
    // 0x18904c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x18904cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_189050:
    // 0x189050: 0x10430053  beq         $v0, $v1, . + 4 + (0x53 << 2)
label_189054:
    if (ctx->pc == 0x189054u) {
        ctx->pc = 0x189058u;
        goto label_189058;
    }
    ctx->pc = 0x189050u;
    {
        const bool branch_taken_0x189050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x189050) {
            ctx->pc = 0x1891A0u;
            goto label_1891a0;
        }
    }
    ctx->pc = 0x189058u;
label_189058:
    // 0x189058: 0x24030075  addiu       $v1, $zero, 0x75
    ctx->pc = 0x189058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
label_18905c:
    // 0x18905c: 0x1043003f  beq         $v0, $v1, . + 4 + (0x3F << 2)
label_189060:
    if (ctx->pc == 0x189060u) {
        ctx->pc = 0x189064u;
        goto label_189064;
    }
    ctx->pc = 0x18905Cu;
    {
        const bool branch_taken_0x18905c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x18905c) {
            ctx->pc = 0x18915Cu;
            goto label_18915c;
        }
    }
    ctx->pc = 0x189064u;
label_189064:
    // 0x189064: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x189064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_189068:
    // 0x189068: 0x1043002b  beq         $v0, $v1, . + 4 + (0x2B << 2)
label_18906c:
    if (ctx->pc == 0x18906Cu) {
        ctx->pc = 0x189070u;
        goto label_189070;
    }
    ctx->pc = 0x189068u;
    {
        const bool branch_taken_0x189068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x189068) {
            ctx->pc = 0x189118u;
            goto label_189118;
        }
    }
    ctx->pc = 0x189070u;
label_189070:
    // 0x189070: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x189070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_189074:
    // 0x189074: 0x10430017  beq         $v0, $v1, . + 4 + (0x17 << 2)
label_189078:
    if (ctx->pc == 0x189078u) {
        ctx->pc = 0x18907Cu;
        goto label_18907c;
    }
    ctx->pc = 0x189074u;
    {
        const bool branch_taken_0x189074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x189074) {
            ctx->pc = 0x1890D4u;
            goto label_1890d4;
        }
    }
    ctx->pc = 0x18907Cu;
label_18907c:
    // 0x18907c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18907cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_189080:
    // 0x189080: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
label_189084:
    if (ctx->pc == 0x189084u) {
        ctx->pc = 0x189088u;
        goto label_189088;
    }
    ctx->pc = 0x189080u;
    {
        const bool branch_taken_0x189080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x189080) {
            ctx->pc = 0x189090u;
            goto label_189090;
        }
    }
    ctx->pc = 0x189088u;
label_189088:
    // 0x189088: 0x10000279  b           . + 4 + (0x279 << 2)
label_18908c:
    if (ctx->pc == 0x18908Cu) {
        ctx->pc = 0x189090u;
        goto label_189090;
    }
    ctx->pc = 0x189088u;
    {
        const bool branch_taken_0x189088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189088) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x189090u;
label_189090:
    // 0x189090: 0x240200e3  addiu       $v0, $zero, 0xE3
    ctx->pc = 0x189090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 227));
label_189094:
    // 0x189094: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x189094u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_189098:
    // 0x189098: 0x2402008e  addiu       $v0, $zero, 0x8E
    ctx->pc = 0x189098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
label_18909c:
    // 0x18909c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x18909cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1890a0:
    // 0x1890a0: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1890a0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1890a4:
    // 0x1890a4: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x1890a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
label_1890a8:
    // 0x1890a8: 0x27a5007e  addiu       $a1, $sp, 0x7E
    ctx->pc = 0x1890a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
label_1890ac:
    // 0x1890ac: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x1890acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_1890b0:
    // 0x1890b0: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x1890b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_1890b4:
    // 0x1890b4: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x1890b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_1890b8:
    // 0x1890b8: 0xc061c28  jal         func_1870A0
label_1890bc:
    if (ctx->pc == 0x1890BCu) {
        ctx->pc = 0x1890C0u;
        goto label_1890c0;
    }
    ctx->pc = 0x1890B8u;
    SET_GPR_U32(ctx, 31, 0x1890C0u);
    ctx->pc = 0x1870A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1870A0u, 0x1890B8u, 0x1890C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1890C0u;
label_1890c0:
    // 0x1890c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1890c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1890c4:
    // 0x1890c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1890c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1890c8:
    // 0x1890c8: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x1890c8u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1890cc:
    // 0x1890cc: 0x10000268  b           . + 4 + (0x268 << 2)
label_1890d0:
    if (ctx->pc == 0x1890D0u) {
        ctx->pc = 0x1890D4u;
        goto label_1890d4;
    }
    ctx->pc = 0x1890CCu;
    {
        const bool branch_taken_0x1890cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1890cc) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x1890D4u;
label_1890d4:
    // 0x1890d4: 0x241300e9  addiu       $s3, $zero, 0xE9
    ctx->pc = 0x1890d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 233));
label_1890d8:
    // 0x1890d8: 0x72608e28  paddub      $s1, $s3, $zero
    ctx->pc = 0x1890d8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
label_1890dc:
    // 0x1890dc: 0x24020092  addiu       $v0, $zero, 0x92
    ctx->pc = 0x1890dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
label_1890e0:
    // 0x1890e0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1890e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1890e4:
    // 0x1890e4: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1890e4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1890e8:
    // 0x1890e8: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x1890e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
label_1890ec:
    // 0x1890ec: 0x27a5007e  addiu       $a1, $sp, 0x7E
    ctx->pc = 0x1890ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
label_1890f0:
    // 0x1890f0: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x1890f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_1890f4:
    // 0x1890f4: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x1890f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_1890f8:
    // 0x1890f8: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x1890f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_1890fc:
    // 0x1890fc: 0xc061c28  jal         func_1870A0
label_189100:
    if (ctx->pc == 0x189100u) {
        ctx->pc = 0x189104u;
        goto label_189104;
    }
    ctx->pc = 0x1890FCu;
    SET_GPR_U32(ctx, 31, 0x189104u);
    ctx->pc = 0x1870A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1870A0u, 0x1890FCu, 0x189104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189104u;
label_189104:
    // 0x189104: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x189104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_189108:
    // 0x189108: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x189108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18910c:
    // 0x18910c: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x18910cu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_189110:
    // 0x189110: 0x10000257  b           . + 4 + (0x257 << 2)
label_189114:
    if (ctx->pc == 0x189114u) {
        ctx->pc = 0x189118u;
        goto label_189118;
    }
    ctx->pc = 0x189110u;
    {
        const bool branch_taken_0x189110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189110) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x189118u;
label_189118:
    // 0x189118: 0x240200d8  addiu       $v0, $zero, 0xD8
    ctx->pc = 0x189118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
label_18911c:
    // 0x18911c: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x18911cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_189120:
    // 0x189120: 0x2402009a  addiu       $v0, $zero, 0x9A
    ctx->pc = 0x189120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
label_189124:
    // 0x189124: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x189124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_189128:
    // 0x189128: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x189128u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18912c:
    // 0x18912c: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x18912cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
label_189130:
    // 0x189130: 0x27a5007e  addiu       $a1, $sp, 0x7E
    ctx->pc = 0x189130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
label_189134:
    // 0x189134: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x189134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_189138:
    // 0x189138: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x189138u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_18913c:
    // 0x18913c: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x18913cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_189140:
    // 0x189140: 0xc061c28  jal         func_1870A0
label_189144:
    if (ctx->pc == 0x189144u) {
        ctx->pc = 0x189148u;
        goto label_189148;
    }
    ctx->pc = 0x189140u;
    SET_GPR_U32(ctx, 31, 0x189148u);
    ctx->pc = 0x1870A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1870A0u, 0x189140u, 0x189148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189148u;
label_189148:
    // 0x189148: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x189148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18914c:
    // 0x18914c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x18914cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_189150:
    // 0x189150: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x189150u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_189154:
    // 0x189154: 0x10000246  b           . + 4 + (0x246 << 2)
label_189158:
    if (ctx->pc == 0x189158u) {
        ctx->pc = 0x18915Cu;
        goto label_18915c;
    }
    ctx->pc = 0x189154u;
    {
        const bool branch_taken_0x189154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189154) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x18915Cu;
label_18915c:
    // 0x18915c: 0x240300da  addiu       $v1, $zero, 0xDA
    ctx->pc = 0x18915cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
label_189160:
    // 0x189160: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x189160u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_189164:
    // 0x189164: 0x240200c6  addiu       $v0, $zero, 0xC6
    ctx->pc = 0x189164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 198));
label_189168:
    // 0x189168: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x189168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_18916c:
    // 0x18916c: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x18916cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_189170:
    // 0x189170: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x189170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
label_189174:
    // 0x189174: 0x27a5007e  addiu       $a1, $sp, 0x7E
    ctx->pc = 0x189174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
label_189178:
    // 0x189178: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x189178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_18917c:
    // 0x18917c: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x18917cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_189180:
    // 0x189180: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x189180u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_189184:
    // 0x189184: 0xc061c28  jal         func_1870A0
label_189188:
    if (ctx->pc == 0x189188u) {
        ctx->pc = 0x18918Cu;
        goto label_18918c;
    }
    ctx->pc = 0x189184u;
    SET_GPR_U32(ctx, 31, 0x18918Cu);
    ctx->pc = 0x1870A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1870A0u, 0x189184u, 0x18918Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18918Cu;
label_18918c:
    // 0x18918c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18918cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_189190:
    // 0x189190: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x189190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_189194:
    // 0x189194: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x189194u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_189198:
    // 0x189198: 0x10000235  b           . + 4 + (0x235 << 2)
label_18919c:
    if (ctx->pc == 0x18919Cu) {
        ctx->pc = 0x1891A0u;
        goto label_1891a0;
    }
    ctx->pc = 0x189198u;
    {
        const bool branch_taken_0x189198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189198) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x1891A0u;
label_1891a0:
    // 0x1891a0: 0x241000e1  addiu       $s0, $zero, 0xE1
    ctx->pc = 0x1891a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 225));
label_1891a4:
    // 0x1891a4: 0x72008e28  paddub      $s1, $s0, $zero
    ctx->pc = 0x1891a4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1891a8:
    // 0x1891a8: 0x2402009e  addiu       $v0, $zero, 0x9E
    ctx->pc = 0x1891a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 158));
label_1891ac:
    // 0x1891ac: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1891acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1891b0:
    // 0x1891b0: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x1891b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
label_1891b4:
    // 0x1891b4: 0x27a5007e  addiu       $a1, $sp, 0x7E
    ctx->pc = 0x1891b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
label_1891b8:
    // 0x1891b8: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x1891b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_1891bc:
    // 0x1891bc: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x1891bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_1891c0:
    // 0x1891c0: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x1891c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_1891c4:
    // 0x1891c4: 0xc061c28  jal         func_1870A0
label_1891c8:
    if (ctx->pc == 0x1891C8u) {
        ctx->pc = 0x1891CCu;
        goto label_1891cc;
    }
    ctx->pc = 0x1891C4u;
    SET_GPR_U32(ctx, 31, 0x1891CCu);
    ctx->pc = 0x1870A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1870A0u, 0x1891C4u, 0x1891CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1891CCu;
label_1891cc:
    // 0x1891cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1891ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1891d0:
    // 0x1891d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1891d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1891d4:
    // 0x1891d4: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x1891d4u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1891d8:
    // 0x1891d8: 0x10000225  b           . + 4 + (0x225 << 2)
label_1891dc:
    if (ctx->pc == 0x1891DCu) {
        ctx->pc = 0x1891E0u;
        goto label_1891e0;
    }
    ctx->pc = 0x1891D8u;
    {
        const bool branch_taken_0x1891d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1891d8) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x1891E0u;
label_1891e0:
    // 0x1891e0: 0x240200dd  addiu       $v0, $zero, 0xDD
    ctx->pc = 0x1891e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 221));
label_1891e4:
    // 0x1891e4: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1891e4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1891e8:
    // 0x1891e8: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x1891e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
label_1891ec:
    // 0x1891ec: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1891ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1891f0:
    // 0x1891f0: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1891f0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1891f4:
    // 0x1891f4: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x1891f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
label_1891f8:
    // 0x1891f8: 0x27a5007e  addiu       $a1, $sp, 0x7E
    ctx->pc = 0x1891f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
label_1891fc:
    // 0x1891fc: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x1891fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_189200:
    // 0x189200: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x189200u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_189204:
    // 0x189204: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x189204u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_189208:
    // 0x189208: 0xc061c28  jal         func_1870A0
label_18920c:
    if (ctx->pc == 0x18920Cu) {
        ctx->pc = 0x189210u;
        goto label_189210;
    }
    ctx->pc = 0x189208u;
    SET_GPR_U32(ctx, 31, 0x189210u);
    ctx->pc = 0x1870A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1870A0u, 0x189208u, 0x189210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189210u;
label_189210:
    // 0x189210: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x189210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_189214:
    // 0x189214: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x189214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_189218:
    // 0x189218: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x189218u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18921c:
    // 0x18921c: 0x10000214  b           . + 4 + (0x214 << 2)
label_189220:
    if (ctx->pc == 0x189220u) {
        ctx->pc = 0x189224u;
        goto label_189224;
    }
    ctx->pc = 0x18921Cu;
    {
        const bool branch_taken_0x18921c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18921c) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x189224u;
label_189224:
    // 0x189224: 0x240300ea  addiu       $v1, $zero, 0xEA
    ctx->pc = 0x189224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 234));
label_189228:
    // 0x189228: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x189228u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_18922c:
    // 0x18922c: 0x240200aa  addiu       $v0, $zero, 0xAA
    ctx->pc = 0x18922cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
label_189230:
    // 0x189230: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x189230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_189234:
    // 0x189234: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x189234u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_189238:
    // 0x189238: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x189238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
label_18923c:
    // 0x18923c: 0x27a5007e  addiu       $a1, $sp, 0x7E
    ctx->pc = 0x18923cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
label_189240:
    // 0x189240: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x189240u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_189244:
    // 0x189244: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x189244u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_189248:
    // 0x189248: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x189248u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_18924c:
    // 0x18924c: 0xc061c28  jal         func_1870A0
label_189250:
    if (ctx->pc == 0x189250u) {
        ctx->pc = 0x189254u;
        goto label_189254;
    }
    ctx->pc = 0x18924Cu;
    SET_GPR_U32(ctx, 31, 0x189254u);
    ctx->pc = 0x1870A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1870A0u, 0x18924Cu, 0x189254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189254u;
label_189254:
    // 0x189254: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x189254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_189258:
    // 0x189258: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x189258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18925c:
    // 0x18925c: 0x70609628  paddub      $s2, $v1, $zero
    ctx->pc = 0x18925cu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_189260:
    // 0x189260: 0x10000203  b           . + 4 + (0x203 << 2)
label_189264:
    if (ctx->pc == 0x189264u) {
        ctx->pc = 0x189268u;
        goto label_189268;
    }
    ctx->pc = 0x189260u;
    {
        const bool branch_taken_0x189260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189260) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x189268u;
label_189268:
    // 0x189268: 0x240200df  addiu       $v0, $zero, 0xDF
    ctx->pc = 0x189268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
label_18926c:
    // 0x18926c: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x18926cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_189270:
    // 0x189270: 0x240200ae  addiu       $v0, $zero, 0xAE
    ctx->pc = 0x189270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
label_189274:
    // 0x189274: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x189274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_189278:
    // 0x189278: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x189278u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18927c:
    // 0x18927c: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x18927cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
label_189280:
    // 0x189280: 0x27a5007e  addiu       $a1, $sp, 0x7E
    ctx->pc = 0x189280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
label_189284:
    // 0x189284: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x189284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_189288:
    // 0x189288: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x189288u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_18928c:
    // 0x18928c: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x18928cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_189290:
    // 0x189290: 0xc061c28  jal         func_1870A0
label_189294:
    if (ctx->pc == 0x189294u) {
        ctx->pc = 0x189298u;
        goto label_189298;
    }
    ctx->pc = 0x189290u;
    SET_GPR_U32(ctx, 31, 0x189298u);
    ctx->pc = 0x1870A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1870A0u, 0x189290u, 0x189298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189298u;
label_189298:
    // 0x189298: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x189298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18929c:
    // 0x18929c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x18929cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1892a0:
    // 0x1892a0: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x1892a0u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1892a4:
    // 0x1892a4: 0x100001f2  b           . + 4 + (0x1F2 << 2)
label_1892a8:
    if (ctx->pc == 0x1892A8u) {
        ctx->pc = 0x1892ACu;
        goto label_1892ac;
    }
    ctx->pc = 0x1892A4u;
    {
        const bool branch_taken_0x1892a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1892a4) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x1892ACu;
label_1892ac:
    // 0x1892ac: 0x240200e8  addiu       $v0, $zero, 0xE8
    ctx->pc = 0x1892acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
label_1892b0:
    // 0x1892b0: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1892b0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1892b4:
    // 0x1892b4: 0x240200a2  addiu       $v0, $zero, 0xA2
    ctx->pc = 0x1892b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
label_1892b8:
    // 0x1892b8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1892b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1892bc:
    // 0x1892bc: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1892bcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1892c0:
    // 0x1892c0: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x1892c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
label_1892c4:
    // 0x1892c4: 0x27a5007e  addiu       $a1, $sp, 0x7E
    ctx->pc = 0x1892c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
label_1892c8:
    // 0x1892c8: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x1892c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_1892cc:
    // 0x1892cc: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x1892ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_1892d0:
    // 0x1892d0: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x1892d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_1892d4:
    // 0x1892d4: 0xc061c28  jal         func_1870A0
label_1892d8:
    if (ctx->pc == 0x1892D8u) {
        ctx->pc = 0x1892DCu;
        goto label_1892dc;
    }
    ctx->pc = 0x1892D4u;
    SET_GPR_U32(ctx, 31, 0x1892DCu);
    ctx->pc = 0x1870A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1870A0u, 0x1892D4u, 0x1892DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1892DCu;
label_1892dc:
    // 0x1892dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1892dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1892e0:
    // 0x1892e0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1892e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1892e4:
    // 0x1892e4: 0x70609628  paddub      $s2, $v1, $zero
    ctx->pc = 0x1892e4u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1892e8:
    // 0x1892e8: 0x100001e1  b           . + 4 + (0x1E1 << 2)
label_1892ec:
    if (ctx->pc == 0x1892ECu) {
        ctx->pc = 0x1892F0u;
        goto label_1892f0;
    }
    ctx->pc = 0x1892E8u;
    {
        const bool branch_taken_0x1892e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1892e8) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x1892F0u;
label_1892f0:
    // 0x1892f0: 0x240200e0  addiu       $v0, $zero, 0xE0
    ctx->pc = 0x1892f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
label_1892f4:
    // 0x1892f4: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1892f4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1892f8:
    // 0x1892f8: 0x240200a6  addiu       $v0, $zero, 0xA6
    ctx->pc = 0x1892f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
label_1892fc:
    // 0x1892fc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1892fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_189300:
    // 0x189300: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x189300u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_189304:
    // 0x189304: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x189304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
label_189308:
    // 0x189308: 0x27a5007e  addiu       $a1, $sp, 0x7E
    ctx->pc = 0x189308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
label_18930c:
    // 0x18930c: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x18930cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_189310:
    // 0x189310: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x189310u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_189314:
    // 0x189314: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x189314u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_189318:
    // 0x189318: 0xc061c28  jal         func_1870A0
label_18931c:
    if (ctx->pc == 0x18931Cu) {
        ctx->pc = 0x189320u;
        goto label_189320;
    }
    ctx->pc = 0x189318u;
    SET_GPR_U32(ctx, 31, 0x189320u);
    ctx->pc = 0x1870A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1870A0u, 0x189318u, 0x189320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189320u;
label_189320:
    // 0x189320: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x189320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_189324:
    // 0x189324: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x189324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_189328:
    // 0x189328: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x189328u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18932c:
    // 0x18932c: 0x100001d0  b           . + 4 + (0x1D0 << 2)
label_189330:
    if (ctx->pc == 0x189330u) {
        ctx->pc = 0x189334u;
        goto label_189334;
    }
    ctx->pc = 0x18932Cu;
    {
        const bool branch_taken_0x18932c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18932c) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x189334u;
label_189334:
    // 0x189334: 0x240200eb  addiu       $v0, $zero, 0xEB
    ctx->pc = 0x189334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 235));
label_189338:
    // 0x189338: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x189338u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18933c:
    // 0x18933c: 0x240200b2  addiu       $v0, $zero, 0xB2
    ctx->pc = 0x18933cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
label_189340:
    // 0x189340: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x189340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_189344:
    // 0x189344: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x189344u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_189348:
    // 0x189348: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x189348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
label_18934c:
    // 0x18934c: 0x27a5007e  addiu       $a1, $sp, 0x7E
    ctx->pc = 0x18934cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
label_189350:
    // 0x189350: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x189350u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_189354:
    // 0x189354: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x189354u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_189358:
    // 0x189358: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x189358u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_18935c:
    // 0x18935c: 0xc061c28  jal         func_1870A0
label_189360:
    if (ctx->pc == 0x189360u) {
        ctx->pc = 0x189364u;
        goto label_189364;
    }
    ctx->pc = 0x18935Cu;
    SET_GPR_U32(ctx, 31, 0x189364u);
    ctx->pc = 0x1870A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1870A0u, 0x18935Cu, 0x189364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189364u;
label_189364:
    // 0x189364: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x189364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_189368:
    // 0x189368: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x189368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18936c:
    // 0x18936c: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x18936cu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_189370:
    // 0x189370: 0x100001bf  b           . + 4 + (0x1BF << 2)
label_189374:
    if (ctx->pc == 0x189374u) {
        ctx->pc = 0x189378u;
        goto label_189378;
    }
    ctx->pc = 0x189370u;
    {
        const bool branch_taken_0x189370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189370) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x189378u;
label_189378:
    // 0x189378: 0x240200ec  addiu       $v0, $zero, 0xEC
    ctx->pc = 0x189378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 236));
label_18937c:
    // 0x18937c: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x18937cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_189380:
    // 0x189380: 0x240300ba  addiu       $v1, $zero, 0xBA
    ctx->pc = 0x189380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 186));
label_189384:
    // 0x189384: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x189384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_189388:
    // 0x189388: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x189388u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18938c:
    // 0x18938c: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x18938cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
label_189390:
    // 0x189390: 0x27a5007e  addiu       $a1, $sp, 0x7E
    ctx->pc = 0x189390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
label_189394:
    // 0x189394: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x189394u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_189398:
    // 0x189398: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x189398u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_18939c:
    // 0x18939c: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x18939cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_1893a0:
    // 0x1893a0: 0xc061c28  jal         func_1870A0
label_1893a4:
    if (ctx->pc == 0x1893A4u) {
        ctx->pc = 0x1893A8u;
        goto label_1893a8;
    }
    ctx->pc = 0x1893A0u;
    SET_GPR_U32(ctx, 31, 0x1893A8u);
    ctx->pc = 0x1870A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1870A0u, 0x1893A0u, 0x1893A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1893A8u;
label_1893a8:
    // 0x1893a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1893a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1893ac:
    // 0x1893ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1893acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1893b0:
    // 0x1893b0: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x1893b0u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1893b4:
    // 0x1893b4: 0x100001ae  b           . + 4 + (0x1AE << 2)
label_1893b8:
    if (ctx->pc == 0x1893B8u) {
        ctx->pc = 0x1893BCu;
        goto label_1893bc;
    }
    ctx->pc = 0x1893B4u;
    {
        const bool branch_taken_0x1893b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1893b4) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x1893BCu;
label_1893bc:
    // 0x1893bc: 0x240200ed  addiu       $v0, $zero, 0xED
    ctx->pc = 0x1893bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 237));
label_1893c0:
    // 0x1893c0: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1893c0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1893c4:
    // 0x1893c4: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x1893c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
label_1893c8:
    // 0x1893c8: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x1893c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1893cc:
    // 0x1893cc: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1893ccu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1893d0:
    // 0x1893d0: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x1893d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
label_1893d4:
    // 0x1893d4: 0x27a5007e  addiu       $a1, $sp, 0x7E
    ctx->pc = 0x1893d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
label_1893d8:
    // 0x1893d8: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x1893d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_1893dc:
    // 0x1893dc: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x1893dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_1893e0:
    // 0x1893e0: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x1893e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_1893e4:
    // 0x1893e4: 0xc061c28  jal         func_1870A0
label_1893e8:
    if (ctx->pc == 0x1893E8u) {
        ctx->pc = 0x1893ECu;
        goto label_1893ec;
    }
    ctx->pc = 0x1893E4u;
    SET_GPR_U32(ctx, 31, 0x1893ECu);
    ctx->pc = 0x1870A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1870A0u, 0x1893E4u, 0x1893ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1893ECu;
label_1893ec:
    // 0x1893ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1893ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1893f0:
    // 0x1893f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1893f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1893f4:
    // 0x1893f4: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x1893f4u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1893f8:
    // 0x1893f8: 0x1000019d  b           . + 4 + (0x19D << 2)
label_1893fc:
    if (ctx->pc == 0x1893FCu) {
        ctx->pc = 0x189400u;
        goto label_189400;
    }
    ctx->pc = 0x1893F8u;
    {
        const bool branch_taken_0x1893f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1893f8) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x189400u;
label_189400:
    // 0x189400: 0x241000e7  addiu       $s0, $zero, 0xE7
    ctx->pc = 0x189400u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 231));
label_189404:
    // 0x189404: 0x72008e28  paddub      $s1, $s0, $zero
    ctx->pc = 0x189404u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_189408:
    // 0x189408: 0x240200c2  addiu       $v0, $zero, 0xC2
    ctx->pc = 0x189408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 194));
label_18940c:
    // 0x18940c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x18940cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_189410:
    // 0x189410: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x189410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
label_189414:
    // 0x189414: 0x27a5007e  addiu       $a1, $sp, 0x7E
    ctx->pc = 0x189414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
label_189418:
    // 0x189418: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x189418u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_18941c:
    // 0x18941c: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x18941cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_189420:
    // 0x189420: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x189420u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_189424:
    // 0x189424: 0xc061c28  jal         func_1870A0
label_189428:
    if (ctx->pc == 0x189428u) {
        ctx->pc = 0x18942Cu;
        goto label_18942c;
    }
    ctx->pc = 0x189424u;
    SET_GPR_U32(ctx, 31, 0x18942Cu);
    ctx->pc = 0x1870A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1870A0u, 0x189424u, 0x18942Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18942Cu;
label_18942c:
    // 0x18942c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18942cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_189430:
    // 0x189430: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x189430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_189434:
    // 0x189434: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x189434u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_189438:
    // 0x189438: 0x1000018d  b           . + 4 + (0x18D << 2)
label_18943c:
    if (ctx->pc == 0x18943Cu) {
        ctx->pc = 0x189440u;
        goto label_189440;
    }
    ctx->pc = 0x189438u;
    {
        const bool branch_taken_0x189438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189438) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x189440u;
label_189440:
    // 0x189440: 0x240200e6  addiu       $v0, $zero, 0xE6
    ctx->pc = 0x189440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 230));
label_189444:
    // 0x189444: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x189444u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_189448:
    // 0x189448: 0x240400be  addiu       $a0, $zero, 0xBE
    ctx->pc = 0x189448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 190));
label_18944c:
    // 0x18944c: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x18944cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_189450:
    // 0x189450: 0x70a08628  paddub      $s0, $a1, $zero
    ctx->pc = 0x189450u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_189454:
    // 0x189454: 0x27a6007c  addiu       $a2, $sp, 0x7C
    ctx->pc = 0x189454u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
label_189458:
    // 0x189458: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x189458u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_18945c:
    // 0x18945c: 0x27a7007e  addiu       $a3, $sp, 0x7E
    ctx->pc = 0x18945cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
label_189460:
    // 0x189460: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x189460u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_189464:
    // 0x189464: 0x27a8006c  addiu       $t0, $sp, 0x6C
    ctx->pc = 0x189464u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_189468:
    // 0x189468: 0x71003628  paddub      $a2, $t0, $zero
    ctx->pc = 0x189468u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
label_18946c:
    // 0x18946c: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x18946cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_189470:
    // 0x189470: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x189470u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_189474:
    // 0x189474: 0xc061c28  jal         func_1870A0
label_189478:
    if (ctx->pc == 0x189478u) {
        ctx->pc = 0x18947Cu;
        goto label_18947c;
    }
    ctx->pc = 0x189474u;
    SET_GPR_U32(ctx, 31, 0x18947Cu);
    ctx->pc = 0x1870A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1870A0u, 0x189474u, 0x18947Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18947Cu;
label_18947c:
    // 0x18947c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18947cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_189480:
    // 0x189480: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x189480u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_189484:
    // 0x189484: 0x1000017a  b           . + 4 + (0x17A << 2)
label_189488:
    if (ctx->pc == 0x189488u) {
        ctx->pc = 0x18948Cu;
        goto label_18948c;
    }
    ctx->pc = 0x189484u;
    {
        const bool branch_taken_0x189484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189484) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x18948Cu;
label_18948c:
    // 0x18948c: 0x241100d5  addiu       $s1, $zero, 0xD5
    ctx->pc = 0x18948cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 213));
label_189490:
    // 0x189490: 0x240200c6  addiu       $v0, $zero, 0xC6
    ctx->pc = 0x189490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 198));
label_189494:
    // 0x189494: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x189494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_189498:
    // 0x189498: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x189498u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18949c:
    // 0x18949c: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x18949cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
label_1894a0:
    // 0x1894a0: 0x27a5007e  addiu       $a1, $sp, 0x7E
    ctx->pc = 0x1894a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
label_1894a4:
    // 0x1894a4: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x1894a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_1894a8:
    // 0x1894a8: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x1894a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_1894ac:
    // 0x1894ac: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x1894acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_1894b0:
    // 0x1894b0: 0xc061c28  jal         func_1870A0
label_1894b4:
    if (ctx->pc == 0x1894B4u) {
        ctx->pc = 0x1894B8u;
        goto label_1894b8;
    }
    ctx->pc = 0x1894B0u;
    SET_GPR_U32(ctx, 31, 0x1894B8u);
    ctx->pc = 0x1870A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1870A0u, 0x1894B0u, 0x1894B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1894B8u;
label_1894b8:
    // 0x1894b8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1894b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1894bc:
    // 0x1894bc: 0x30f200ff  andi        $s2, $a3, 0xFF
    ctx->pc = 0x1894bcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_1894c0:
    // 0x1894c0: 0x1000016b  b           . + 4 + (0x16B << 2)
label_1894c4:
    if (ctx->pc == 0x1894C4u) {
        ctx->pc = 0x1894C8u;
        goto label_1894c8;
    }
    ctx->pc = 0x1894C0u;
    {
        const bool branch_taken_0x1894c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1894c0) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x1894C8u;
label_1894c8:
    // 0x1894c8: 0x241100e5  addiu       $s1, $zero, 0xE5
    ctx->pc = 0x1894c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 229));
label_1894cc:
    // 0x1894cc: 0x240400ca  addiu       $a0, $zero, 0xCA
    ctx->pc = 0x1894ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 202));
label_1894d0:
    // 0x1894d0: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x1894d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1894d4:
    // 0x1894d4: 0x27a7007c  addiu       $a3, $sp, 0x7C
    ctx->pc = 0x1894d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
label_1894d8:
    // 0x1894d8: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x1894d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1894dc:
    // 0x1894dc: 0x27a9007e  addiu       $t1, $sp, 0x7E
    ctx->pc = 0x1894dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
label_1894e0:
    // 0x1894e0: 0x71202e28  paddub      $a1, $t1, $zero
    ctx->pc = 0x1894e0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
label_1894e4:
    // 0x1894e4: 0x27aa006c  addiu       $t2, $sp, 0x6C
    ctx->pc = 0x1894e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_1894e8:
    // 0x1894e8: 0x71403628  paddub      $a2, $t2, $zero
    ctx->pc = 0x1894e8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
label_1894ec:
    // 0x1894ec: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x1894ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_1894f0:
    // 0x1894f0: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x1894f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_1894f4:
    // 0x1894f4: 0xc061c28  jal         func_1870A0
label_1894f8:
    if (ctx->pc == 0x1894F8u) {
        ctx->pc = 0x1894FCu;
        goto label_1894fc;
    }
    ctx->pc = 0x1894F4u;
    SET_GPR_U32(ctx, 31, 0x1894FCu);
    ctx->pc = 0x1870A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1870A0u, 0x1894F4u, 0x1894FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1894FCu;
label_1894fc:
    // 0x1894fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1894fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_189500:
    // 0x189500: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x189500u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_189504:
    // 0x189504: 0x1000015a  b           . + 4 + (0x15A << 2)
label_189508:
    if (ctx->pc == 0x189508u) {
        ctx->pc = 0x18950Cu;
        goto label_18950c;
    }
    ctx->pc = 0x189504u;
    {
        const bool branch_taken_0x189504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189504) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x18950Cu;
label_18950c:
    // 0x18950c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18950cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_189510:
    // 0x189510: 0x8c269fe0  lw          $a2, -0x6020($at)
    ctx->pc = 0x189510u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_189514:
    // 0x189514: 0x30c20800  andi        $v0, $a2, 0x800
    ctx->pc = 0x189514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2048);
label_189518:
    // 0x189518: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x189518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_18951c:
    // 0x18951c: 0x14440004  bne         $v0, $a0, . + 4 + (0x4 << 2)
label_189520:
    if (ctx->pc == 0x189520u) {
        ctx->pc = 0x189524u;
        goto label_189524;
    }
    ctx->pc = 0x18951Cu;
    {
        const bool branch_taken_0x18951c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x18951c) {
            ctx->pc = 0x189530u;
            goto label_189530;
        }
    }
    ctx->pc = 0x189524u;
label_189524:
    // 0x189524: 0x241100f4  addiu       $s1, $zero, 0xF4
    ctx->pc = 0x189524u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
label_189528:
    // 0x189528: 0x10000002  b           . + 4 + (0x2 << 2)
label_18952c:
    if (ctx->pc == 0x18952Cu) {
        ctx->pc = 0x189530u;
        goto label_189530;
    }
    ctx->pc = 0x189528u;
    {
        const bool branch_taken_0x189528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189528) {
            ctx->pc = 0x189534u;
            goto label_189534;
        }
    }
    ctx->pc = 0x189530u;
label_189530:
    // 0x189530: 0x241100f3  addiu       $s1, $zero, 0xF3
    ctx->pc = 0x189530u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 243));
label_189534:
    // 0x189534: 0x24040086  addiu       $a0, $zero, 0x86
    ctx->pc = 0x189534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
label_189538:
    // 0x189538: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x189538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_18953c:
    // 0x18953c: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x18953cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_189540:
    // 0x189540: 0x24020509  addiu       $v0, $zero, 0x509
    ctx->pc = 0x189540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1289));
label_189544:
    // 0x189544: 0xa7a2007c  sh          $v0, 0x7C($sp)
    ctx->pc = 0x189544u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 124), (uint16_t)GPR_U32(ctx, 2));
label_189548:
    // 0x189548: 0x240300ac  addiu       $v1, $zero, 0xAC
    ctx->pc = 0x189548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
label_18954c:
    // 0x18954c: 0xa7a3007e  sh          $v1, 0x7E($sp)
    ctx->pc = 0x18954cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 126), (uint16_t)GPR_U32(ctx, 3));
label_189550:
    // 0x189550: 0x3c0300c4  lui         $v1, 0xC4
    ctx->pc = 0x189550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)196 << 16));
label_189554:
    // 0x189554: 0x3463d800  ori         $v1, $v1, 0xD800
    ctx->pc = 0x189554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55296);
label_189558:
    // 0x189558: 0xafa3006c  sw          $v1, 0x6C($sp)
    ctx->pc = 0x189558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 3));
label_18955c:
    // 0x18955c: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x18955cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
label_189560:
    // 0x189560: 0x34638800  ori         $v1, $v1, 0x8800
    ctx->pc = 0x189560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34816);
label_189564:
    // 0x189564: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x189564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
label_189568:
    // 0x189568: 0x3c03000b  lui         $v1, 0xB
    ctx->pc = 0x189568u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)11 << 16));
label_18956c:
    // 0x18956c: 0x3463bc00  ori         $v1, $v1, 0xBC00
    ctx->pc = 0x18956cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48128);
label_189570:
    // 0x189570: 0xafa30074  sw          $v1, 0x74($sp)
    ctx->pc = 0x189570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
label_189574:
    // 0x189574: 0x1000013e  b           . + 4 + (0x13E << 2)
label_189578:
    if (ctx->pc == 0x189578u) {
        ctx->pc = 0x18957Cu;
        goto label_18957c;
    }
    ctx->pc = 0x189574u;
    {
        const bool branch_taken_0x189574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189574) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x18957Cu;
label_18957c:
    // 0x18957c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18957cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_189580:
    // 0x189580: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x189580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942656)));
label_189584:
    // 0x189584: 0x30640800  andi        $a0, $v1, 0x800
    ctx->pc = 0x189584u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
label_189588:
    // 0x189588: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x189588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_18958c:
    // 0x18958c: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
label_189590:
    if (ctx->pc == 0x189590u) {
        ctx->pc = 0x189594u;
        goto label_189594;
    }
    ctx->pc = 0x18958Cu;
    {
        const bool branch_taken_0x18958c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x18958c) {
            ctx->pc = 0x1895A4u;
            goto label_1895a4;
        }
    }
    ctx->pc = 0x189594u;
label_189594:
    // 0x189594: 0x240300f6  addiu       $v1, $zero, 0xF6
    ctx->pc = 0x189594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 246));
label_189598:
    // 0x189598: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x189598u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_18959c:
    // 0x18959c: 0x10000027  b           . + 4 + (0x27 << 2)
label_1895a0:
    if (ctx->pc == 0x1895A0u) {
        ctx->pc = 0x1895A4u;
        goto label_1895a4;
    }
    ctx->pc = 0x18959Cu;
    {
        const bool branch_taken_0x18959c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18959c) {
            ctx->pc = 0x18963Cu;
            goto label_18963c;
        }
    }
    ctx->pc = 0x1895A4u;
label_1895a4:
    // 0x1895a4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1895a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1895a8:
    // 0x1895a8: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1895a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942656)));
label_1895ac:
    // 0x1895ac: 0x30641000  andi        $a0, $v1, 0x1000
    ctx->pc = 0x1895acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
label_1895b0:
    // 0x1895b0: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x1895b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_1895b4:
    // 0x1895b4: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
label_1895b8:
    if (ctx->pc == 0x1895B8u) {
        ctx->pc = 0x1895BCu;
        goto label_1895bc;
    }
    ctx->pc = 0x1895B4u;
    {
        const bool branch_taken_0x1895b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1895b4) {
            ctx->pc = 0x1895CCu;
            goto label_1895cc;
        }
    }
    ctx->pc = 0x1895BCu;
label_1895bc:
    // 0x1895bc: 0x240300f5  addiu       $v1, $zero, 0xF5
    ctx->pc = 0x1895bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 245));
label_1895c0:
    // 0x1895c0: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x1895c0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1895c4:
    // 0x1895c4: 0x1000001d  b           . + 4 + (0x1D << 2)
label_1895c8:
    if (ctx->pc == 0x1895C8u) {
        ctx->pc = 0x1895CCu;
        goto label_1895cc;
    }
    ctx->pc = 0x1895C4u;
    {
        const bool branch_taken_0x1895c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1895c4) {
            ctx->pc = 0x18963Cu;
            goto label_18963c;
        }
    }
    ctx->pc = 0x1895CCu;
label_1895cc:
    // 0x1895cc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1895ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1895d0:
    // 0x1895d0: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1895d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942656)));
label_1895d4:
    // 0x1895d4: 0x30642000  andi        $a0, $v1, 0x2000
    ctx->pc = 0x1895d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
label_1895d8:
    // 0x1895d8: 0x24032000  addiu       $v1, $zero, 0x2000
    ctx->pc = 0x1895d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
label_1895dc:
    // 0x1895dc: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
label_1895e0:
    if (ctx->pc == 0x1895E0u) {
        ctx->pc = 0x1895E4u;
        goto label_1895e4;
    }
    ctx->pc = 0x1895DCu;
    {
        const bool branch_taken_0x1895dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1895dc) {
            ctx->pc = 0x1895F4u;
            goto label_1895f4;
        }
    }
    ctx->pc = 0x1895E4u;
label_1895e4:
    // 0x1895e4: 0x240300f7  addiu       $v1, $zero, 0xF7
    ctx->pc = 0x1895e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
label_1895e8:
    // 0x1895e8: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x1895e8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1895ec:
    // 0x1895ec: 0x10000013  b           . + 4 + (0x13 << 2)
label_1895f0:
    if (ctx->pc == 0x1895F0u) {
        ctx->pc = 0x1895F4u;
        goto label_1895f4;
    }
    ctx->pc = 0x1895ECu;
    {
        const bool branch_taken_0x1895ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1895ec) {
            ctx->pc = 0x18963Cu;
            goto label_18963c;
        }
    }
    ctx->pc = 0x1895F4u;
label_1895f4:
    // 0x1895f4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1895f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1895f8:
    // 0x1895f8: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1895f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942656)));
label_1895fc:
    // 0x1895fc: 0x30644000  andi        $a0, $v1, 0x4000
    ctx->pc = 0x1895fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
label_189600:
    // 0x189600: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x189600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_189604:
    // 0x189604: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
label_189608:
    if (ctx->pc == 0x189608u) {
        ctx->pc = 0x18960Cu;
        goto label_18960c;
    }
    ctx->pc = 0x189604u;
    {
        const bool branch_taken_0x189604 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x189604) {
            ctx->pc = 0x18961Cu;
            goto label_18961c;
        }
    }
    ctx->pc = 0x18960Cu;
label_18960c:
    // 0x18960c: 0x240300f8  addiu       $v1, $zero, 0xF8
    ctx->pc = 0x18960cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
label_189610:
    // 0x189610: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x189610u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_189614:
    // 0x189614: 0x10000009  b           . + 4 + (0x9 << 2)
label_189618:
    if (ctx->pc == 0x189618u) {
        ctx->pc = 0x18961Cu;
        goto label_18961c;
    }
    ctx->pc = 0x189614u;
    {
        const bool branch_taken_0x189614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189614) {
            ctx->pc = 0x18963Cu;
            goto label_18963c;
        }
    }
    ctx->pc = 0x18961Cu;
label_18961c:
    // 0x18961c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18961cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_189620:
    // 0x189620: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x189620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942656)));
label_189624:
    // 0x189624: 0x30648000  andi        $a0, $v1, 0x8000
    ctx->pc = 0x189624u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_189628:
    // 0x189628: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x189628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_18962c:
    // 0x18962c: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
label_189630:
    if (ctx->pc == 0x189630u) {
        ctx->pc = 0x189634u;
        goto label_189634;
    }
    ctx->pc = 0x18962Cu;
    {
        const bool branch_taken_0x18962c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x18962c) {
            ctx->pc = 0x18963Cu;
            goto label_18963c;
        }
    }
    ctx->pc = 0x189634u;
label_189634:
    // 0x189634: 0x240300f9  addiu       $v1, $zero, 0xF9
    ctx->pc = 0x189634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
label_189638:
    // 0x189638: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x189638u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_18963c:
    // 0x18963c: 0x2403008a  addiu       $v1, $zero, 0x8A
    ctx->pc = 0x18963cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
label_189640:
    // 0x189640: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x189640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_189644:
    // 0x189644: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x189644u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_189648:
    // 0x189648: 0x2403053f  addiu       $v1, $zero, 0x53F
    ctx->pc = 0x189648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1343));
label_18964c:
    // 0x18964c: 0xa7a3007c  sh          $v1, 0x7C($sp)
    ctx->pc = 0x18964cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 124), (uint16_t)GPR_U32(ctx, 3));
label_189650:
    // 0x189650: 0x240200b0  addiu       $v0, $zero, 0xB0
    ctx->pc = 0x189650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
label_189654:
    // 0x189654: 0xa7a2007e  sh          $v0, 0x7E($sp)
    ctx->pc = 0x189654u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 126), (uint16_t)GPR_U32(ctx, 2));
label_189658:
    // 0x189658: 0x3c0200cc  lui         $v0, 0xCC
    ctx->pc = 0x189658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)204 << 16));
label_18965c:
    // 0x18965c: 0x3442d800  ori         $v0, $v0, 0xD800
    ctx->pc = 0x18965cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55296);
label_189660:
    // 0x189660: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x189660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
label_189664:
    // 0x189664: 0x3c05000e  lui         $a1, 0xE
    ctx->pc = 0x189664u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)14 << 16));
label_189668:
    // 0x189668: 0x34a4e500  ori         $a0, $a1, 0xE500
    ctx->pc = 0x189668u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)58624);
label_18966c:
    // 0x18966c: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x18966cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
label_189670:
    // 0x189670: 0x3c07000f  lui         $a3, 0xF
    ctx->pc = 0x189670u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)15 << 16));
label_189674:
    // 0x189674: 0x34e67500  ori         $a2, $a3, 0x7500
    ctx->pc = 0x189674u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)29952);
label_189678:
    // 0x189678: 0xafa60074  sw          $a2, 0x74($sp)
    ctx->pc = 0x189678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 6));
label_18967c:
    // 0x18967c: 0x100000fc  b           . + 4 + (0xFC << 2)
label_189680:
    if (ctx->pc == 0x189680u) {
        ctx->pc = 0x189684u;
        goto label_189684;
    }
    ctx->pc = 0x18967Cu;
    {
        const bool branch_taken_0x18967c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18967c) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x189684u;
label_189684:
    // 0x189684: 0x93a80088  lbu         $t0, 0x88($sp)
    ctx->pc = 0x189684u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
label_189688:
    // 0x189688: 0x310200ff  andi        $v0, $t0, 0xFF
    ctx->pc = 0x189688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_18968c:
    // 0x18968c: 0x2442ffe5  addiu       $v0, $v0, -0x1B
    ctx->pc = 0x18968cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967269));
label_189690:
    // 0x189690: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x189690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_189694:
    // 0x189694: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x189694u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_189698:
    // 0x189698: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x189698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_18969c:
    // 0x18969c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x18969cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_1896a0:
    // 0x1896a0: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1896a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_1896a4:
    // 0x1896a4: 0x24859e60  addiu       $a1, $a0, -0x61A0
    ctx->pc = 0x1896a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
label_1896a8:
    // 0x1896a8: 0xa23021  addu        $a2, $a1, $v0
    ctx->pc = 0x1896a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_1896ac:
    // 0x1896ac: 0x8cc70000  lw          $a3, 0x0($a2)
    ctx->pc = 0x1896acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_1896b0:
    // 0x1896b0: 0x30e80800  andi        $t0, $a3, 0x800
    ctx->pc = 0x1896b0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)2048);
label_1896b4:
    // 0x1896b4: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x1896b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_1896b8:
    // 0x1896b8: 0x15020006  bne         $t0, $v0, . + 4 + (0x6 << 2)
label_1896bc:
    if (ctx->pc == 0x1896BCu) {
        ctx->pc = 0x1896C0u;
        goto label_1896c0;
    }
    ctx->pc = 0x1896B8u;
    {
        const bool branch_taken_0x1896b8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x1896b8) {
            ctx->pc = 0x1896D4u;
            goto label_1896d4;
        }
    }
    ctx->pc = 0x1896C0u;
label_1896c0:
    // 0x1896c0: 0x3c0200d1  lui         $v0, 0xD1
    ctx->pc = 0x1896c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)209 << 16));
label_1896c4:
    // 0x1896c4: 0x3442b800  ori         $v0, $v0, 0xB800
    ctx->pc = 0x1896c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)47104);
label_1896c8:
    // 0x1896c8: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x1896c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
label_1896cc:
    // 0x1896cc: 0x10000004  b           . + 4 + (0x4 << 2)
label_1896d0:
    if (ctx->pc == 0x1896D0u) {
        ctx->pc = 0x1896D4u;
        goto label_1896d4;
    }
    ctx->pc = 0x1896CCu;
    {
        const bool branch_taken_0x1896cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1896cc) {
            ctx->pc = 0x1896E0u;
            goto label_1896e0;
        }
    }
    ctx->pc = 0x1896D4u;
label_1896d4:
    // 0x1896d4: 0x3c0200d1  lui         $v0, 0xD1
    ctx->pc = 0x1896d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)209 << 16));
label_1896d8:
    // 0x1896d8: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x1896d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_1896dc:
    // 0x1896dc: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x1896dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
label_1896e0:
    // 0x1896e0: 0x240200b4  addiu       $v0, $zero, 0xB4
    ctx->pc = 0x1896e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_1896e4:
    // 0x1896e4: 0xa7a2007e  sh          $v0, 0x7E($sp)
    ctx->pc = 0x1896e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 126), (uint16_t)GPR_U32(ctx, 2));
label_1896e8:
    // 0x1896e8: 0x3c050007  lui         $a1, 0x7
    ctx->pc = 0x1896e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)7 << 16));
label_1896ec:
    // 0x1896ec: 0x34a4a800  ori         $a0, $a1, 0xA800
    ctx->pc = 0x1896ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)43008);
label_1896f0:
    // 0x1896f0: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x1896f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
label_1896f4:
    // 0x1896f4: 0x3c07000b  lui         $a3, 0xB
    ctx->pc = 0x1896f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)11 << 16));
label_1896f8:
    // 0x1896f8: 0x34e6bf00  ori         $a2, $a3, 0xBF00
    ctx->pc = 0x1896f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)48896);
label_1896fc:
    // 0x1896fc: 0xafa60074  sw          $a2, 0x74($sp)
    ctx->pc = 0x1896fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 6));
label_189700:
    // 0x189700: 0x93a80088  lbu         $t0, 0x88($sp)
    ctx->pc = 0x189700u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
label_189704:
    // 0x189704: 0x310200ff  andi        $v0, $t0, 0xFF
    ctx->pc = 0x189704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_189708:
    // 0x189708: 0x2044ffe5  addi        $a0, $v0, -0x1B
    ctx->pc = 0x189708u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)4294967269, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_18970c:
    // 0x18970c: 0x2c810006  sltiu       $at, $a0, 0x6
    ctx->pc = 0x18970cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_189710:
    // 0x189710: 0x102000d7  beqz        $at, . + 4 + (0xD7 << 2)
label_189714:
    if (ctx->pc == 0x189714u) {
        ctx->pc = 0x189718u;
        goto label_189718;
    }
    ctx->pc = 0x189710u;
    {
        const bool branch_taken_0x189710 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x189710) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x189718u;
label_189718:
    // 0x189718: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x189718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_18971c:
    // 0x18971c: 0x24435940  addiu       $v1, $v0, 0x5940
    ctx->pc = 0x18971cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 22848));
label_189720:
    // 0x189720: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x189720u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_189724:
    // 0x189724: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x189724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_189728:
    // 0x189728: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x189728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_18972c:
    // 0x18972c: 0x800008  jr          $a0
label_189730:
    if (ctx->pc == 0x189730u) {
        ctx->pc = 0x189734u;
        goto label_189734;
    }
    ctx->pc = 0x18972Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18972Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x189734u;
label_189734:
    // 0x189734: 0x2405006e  addiu       $a1, $zero, 0x6E
    ctx->pc = 0x189734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
label_189738:
    // 0x189738: 0x30a6ffff  andi        $a2, $a1, 0xFFFF
    ctx->pc = 0x189738u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_18973c:
    // 0x18973c: 0x70c08628  paddub      $s0, $a2, $zero
    ctx->pc = 0x18973cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_189740:
    // 0x189740: 0x24070576  addiu       $a3, $zero, 0x576
    ctx->pc = 0x189740u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1398));
label_189744:
    // 0x189744: 0xa7a7007c  sh          $a3, 0x7C($sp)
    ctx->pc = 0x189744u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 124), (uint16_t)GPR_U32(ctx, 7));
label_189748:
    // 0x189748: 0x100000c9  b           . + 4 + (0xC9 << 2)
label_18974c:
    if (ctx->pc == 0x18974Cu) {
        ctx->pc = 0x189750u;
        goto label_189750;
    }
    ctx->pc = 0x189748u;
    {
        const bool branch_taken_0x189748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189748) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x189750u;
label_189750:
    // 0x189750: 0x24080072  addiu       $t0, $zero, 0x72
    ctx->pc = 0x189750u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
label_189754:
    // 0x189754: 0x3102ffff  andi        $v0, $t0, 0xFFFF
    ctx->pc = 0x189754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
label_189758:
    // 0x189758: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x189758u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18975c:
    // 0x18975c: 0x24020583  addiu       $v0, $zero, 0x583
    ctx->pc = 0x18975cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1411));
label_189760:
    // 0x189760: 0xa7a2007c  sh          $v0, 0x7C($sp)
    ctx->pc = 0x189760u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 124), (uint16_t)GPR_U32(ctx, 2));
label_189764:
    // 0x189764: 0x100000c2  b           . + 4 + (0xC2 << 2)
label_189768:
    if (ctx->pc == 0x189768u) {
        ctx->pc = 0x18976Cu;
        goto label_18976c;
    }
    ctx->pc = 0x189764u;
    {
        const bool branch_taken_0x189764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189764) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x18976Cu;
label_18976c:
    // 0x18976c: 0x24020076  addiu       $v0, $zero, 0x76
    ctx->pc = 0x18976cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
label_189770:
    // 0x189770: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x189770u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_189774:
    // 0x189774: 0x24020590  addiu       $v0, $zero, 0x590
    ctx->pc = 0x189774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1424));
label_189778:
    // 0x189778: 0xa7a2007c  sh          $v0, 0x7C($sp)
    ctx->pc = 0x189778u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 124), (uint16_t)GPR_U32(ctx, 2));
label_18977c:
    // 0x18977c: 0x100000bc  b           . + 4 + (0xBC << 2)
label_189780:
    if (ctx->pc == 0x189780u) {
        ctx->pc = 0x189784u;
        goto label_189784;
    }
    ctx->pc = 0x18977Cu;
    {
        const bool branch_taken_0x18977c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18977c) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x189784u;
label_189784:
    // 0x189784: 0x2410007a  addiu       $s0, $zero, 0x7A
    ctx->pc = 0x189784u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_189788:
    // 0x189788: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x189788u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_18978c:
    // 0x18978c: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x18978cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_189790:
    // 0x189790: 0x2405059d  addiu       $a1, $zero, 0x59D
    ctx->pc = 0x189790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1437));
label_189794:
    // 0x189794: 0xa7a5007c  sh          $a1, 0x7C($sp)
    ctx->pc = 0x189794u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 124), (uint16_t)GPR_U32(ctx, 5));
label_189798:
    // 0x189798: 0x100000b5  b           . + 4 + (0xB5 << 2)
label_18979c:
    if (ctx->pc == 0x18979Cu) {
        ctx->pc = 0x1897A0u;
        goto label_1897a0;
    }
    ctx->pc = 0x189798u;
    {
        const bool branch_taken_0x189798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189798) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x1897A0u;
label_1897a0:
    // 0x1897a0: 0x2406007e  addiu       $a2, $zero, 0x7E
    ctx->pc = 0x1897a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
label_1897a4:
    // 0x1897a4: 0x30c7ffff  andi        $a3, $a2, 0xFFFF
    ctx->pc = 0x1897a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_1897a8:
    // 0x1897a8: 0x70e08628  paddub      $s0, $a3, $zero
    ctx->pc = 0x1897a8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1897ac:
    // 0x1897ac: 0x240805aa  addiu       $t0, $zero, 0x5AA
    ctx->pc = 0x1897acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1450));
label_1897b0:
    // 0x1897b0: 0xa7a8007c  sh          $t0, 0x7C($sp)
    ctx->pc = 0x1897b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 124), (uint16_t)GPR_U32(ctx, 8));
label_1897b4:
    // 0x1897b4: 0x100000ae  b           . + 4 + (0xAE << 2)
label_1897b8:
    if (ctx->pc == 0x1897B8u) {
        ctx->pc = 0x1897BCu;
        goto label_1897bc;
    }
    ctx->pc = 0x1897B4u;
    {
        const bool branch_taken_0x1897b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1897b4) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x1897BCu;
label_1897bc:
    // 0x1897bc: 0x24020082  addiu       $v0, $zero, 0x82
    ctx->pc = 0x1897bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
label_1897c0:
    // 0x1897c0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1897c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1897c4:
    // 0x1897c4: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1897c4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1897c8:
    // 0x1897c8: 0x240205b7  addiu       $v0, $zero, 0x5B7
    ctx->pc = 0x1897c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1463));
label_1897cc:
    // 0x1897cc: 0xa7a2007c  sh          $v0, 0x7C($sp)
    ctx->pc = 0x1897ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 124), (uint16_t)GPR_U32(ctx, 2));
label_1897d0:
    // 0x1897d0: 0x100000a7  b           . + 4 + (0xA7 << 2)
label_1897d4:
    if (ctx->pc == 0x1897D4u) {
        ctx->pc = 0x1897D8u;
        goto label_1897d8;
    }
    ctx->pc = 0x1897D0u;
    {
        const bool branch_taken_0x1897d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1897d0) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x1897D8u;
label_1897d8:
    // 0x1897d8: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x1897d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
label_1897dc:
    // 0x1897dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1897dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1897e0:
    // 0x1897e0: 0x2442ffee  addiu       $v0, $v0, -0x12
    ctx->pc = 0x1897e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967278));
label_1897e4:
    // 0x1897e4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1897e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1897e8:
    // 0x1897e8: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1897e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1897ec:
    // 0x1897ec: 0x70a09e28  paddub      $s3, $a1, $zero
    ctx->pc = 0x1897ecu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1897f0:
    // 0x1897f0: 0x326600ff  andi        $a2, $s3, 0xFF
    ctx->pc = 0x1897f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_1897f4:
    // 0x1897f4: 0x63940  sll         $a3, $a2, 5
    ctx->pc = 0x1897f4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
label_1897f8:
    // 0x1897f8: 0x3c080086  lui         $t0, 0x86
    ctx->pc = 0x1897f8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)134 << 16));
label_1897fc:
    // 0x1897fc: 0x25029f20  addiu       $v0, $t0, -0x60E0
    ctx->pc = 0x1897fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294942496));
label_189800:
    // 0x189800: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x189800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_189804:
    // 0x189804: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x189804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_189808:
    // 0x189808: 0x30432000  andi        $v1, $v0, 0x2000
    ctx->pc = 0x189808u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
label_18980c:
    // 0x18980c: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x18980cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
label_189810:
    // 0x189810: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_189814:
    if (ctx->pc == 0x189814u) {
        ctx->pc = 0x189818u;
        goto label_189818;
    }
    ctx->pc = 0x189810u;
    {
        const bool branch_taken_0x189810 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x189810) {
            ctx->pc = 0x18982Cu;
            goto label_18982c;
        }
    }
    ctx->pc = 0x189818u;
label_189818:
    // 0x189818: 0x3c04018f  lui         $a0, 0x18F
    ctx->pc = 0x189818u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)399 << 16));
label_18981c:
    // 0x18981c: 0x34827000  ori         $v0, $a0, 0x7000
    ctx->pc = 0x18981cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)28672);
label_189820:
    // 0x189820: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x189820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
label_189824:
    // 0x189824: 0x10000022  b           . + 4 + (0x22 << 2)
label_189828:
    if (ctx->pc == 0x189828u) {
        ctx->pc = 0x18982Cu;
        goto label_18982c;
    }
    ctx->pc = 0x189824u;
    {
        const bool branch_taken_0x189824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189824) {
            ctx->pc = 0x1898B0u;
            goto label_1898b0;
        }
    }
    ctx->pc = 0x18982Cu;
label_18982c:
    // 0x18982c: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x18982cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_189830:
    // 0x189830: 0x53140  sll         $a2, $a1, 5
    ctx->pc = 0x189830u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
label_189834:
    // 0x189834: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x189834u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
label_189838:
    // 0x189838: 0x24e89f20  addiu       $t0, $a3, -0x60E0
    ctx->pc = 0x189838u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942496));
label_18983c:
    // 0x18983c: 0x1061021  addu        $v0, $t0, $a2
    ctx->pc = 0x18983cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_189840:
    // 0x189840: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x189840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_189844:
    // 0x189844: 0x30431000  andi        $v1, $v0, 0x1000
    ctx->pc = 0x189844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
label_189848:
    // 0x189848: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x189848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_18984c:
    // 0x18984c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_189850:
    if (ctx->pc == 0x189850u) {
        ctx->pc = 0x189854u;
        goto label_189854;
    }
    ctx->pc = 0x18984Cu;
    {
        const bool branch_taken_0x18984c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18984c) {
            ctx->pc = 0x189868u;
            goto label_189868;
        }
    }
    ctx->pc = 0x189854u;
label_189854:
    // 0x189854: 0x3c020188  lui         $v0, 0x188
    ctx->pc = 0x189854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)392 << 16));
label_189858:
    // 0x189858: 0x34423000  ori         $v0, $v0, 0x3000
    ctx->pc = 0x189858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12288);
label_18985c:
    // 0x18985c: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x18985cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
label_189860:
    // 0x189860: 0x10000013  b           . + 4 + (0x13 << 2)
label_189864:
    if (ctx->pc == 0x189864u) {
        ctx->pc = 0x189868u;
        goto label_189868;
    }
    ctx->pc = 0x189860u;
    {
        const bool branch_taken_0x189860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189860) {
            ctx->pc = 0x1898B0u;
            goto label_1898b0;
        }
    }
    ctx->pc = 0x189868u;
label_189868:
    // 0x189868: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x189868u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_18986c:
    // 0x18986c: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x18986cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_189870:
    // 0x189870: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x189870u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
label_189874:
    // 0x189874: 0x24c79f20  addiu       $a3, $a2, -0x60E0
    ctx->pc = 0x189874u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942496));
label_189878:
    // 0x189878: 0xe54021  addu        $t0, $a3, $a1
    ctx->pc = 0x189878u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_18987c:
    // 0x18987c: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x18987cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_189880:
    // 0x189880: 0x30430800  andi        $v1, $v0, 0x800
    ctx->pc = 0x189880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
label_189884:
    // 0x189884: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x189884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_189888:
    // 0x189888: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_18988c:
    if (ctx->pc == 0x18988Cu) {
        ctx->pc = 0x189890u;
        goto label_189890;
    }
    ctx->pc = 0x189888u;
    {
        const bool branch_taken_0x189888 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x189888) {
            ctx->pc = 0x1898A4u;
            goto label_1898a4;
        }
    }
    ctx->pc = 0x189890u;
label_189890:
    // 0x189890: 0x3c02018b  lui         $v0, 0x18B
    ctx->pc = 0x189890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)395 << 16));
label_189894:
    // 0x189894: 0x3442d000  ori         $v0, $v0, 0xD000
    ctx->pc = 0x189894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
label_189898:
    // 0x189898: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x189898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
label_18989c:
    // 0x18989c: 0x10000004  b           . + 4 + (0x4 << 2)
label_1898a0:
    if (ctx->pc == 0x1898A0u) {
        ctx->pc = 0x1898A4u;
        goto label_1898a4;
    }
    ctx->pc = 0x18989Cu;
    {
        const bool branch_taken_0x18989c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18989c) {
            ctx->pc = 0x1898B0u;
            goto label_1898b0;
        }
    }
    ctx->pc = 0x1898A4u;
label_1898a4:
    // 0x1898a4: 0x3c040184  lui         $a0, 0x184
    ctx->pc = 0x1898a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)388 << 16));
label_1898a8:
    // 0x1898a8: 0x34829000  ori         $v0, $a0, 0x9000
    ctx->pc = 0x1898a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
label_1898ac:
    // 0x1898ac: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x1898acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
label_1898b0:
    // 0x1898b0: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x1898b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_1898b4:
    // 0x1898b4: 0x53140  sll         $a2, $a1, 5
    ctx->pc = 0x1898b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
label_1898b8:
    // 0x1898b8: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x1898b8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
label_1898bc:
    // 0x1898bc: 0x24e89f20  addiu       $t0, $a3, -0x60E0
    ctx->pc = 0x1898bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942496));
label_1898c0:
    // 0x1898c0: 0x1061021  addu        $v0, $t0, $a2
    ctx->pc = 0x1898c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_1898c4:
    // 0x1898c4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1898c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1898c8:
    // 0x1898c8: 0x30438000  andi        $v1, $v0, 0x8000
    ctx->pc = 0x1898c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_1898cc:
    // 0x1898cc: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x1898ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_1898d0:
    // 0x1898d0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_1898d4:
    if (ctx->pc == 0x1898D4u) {
        ctx->pc = 0x1898D8u;
        goto label_1898d8;
    }
    ctx->pc = 0x1898D0u;
    {
        const bool branch_taken_0x1898d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1898d0) {
            ctx->pc = 0x1898E8u;
            goto label_1898e8;
        }
    }
    ctx->pc = 0x1898D8u;
label_1898d8:
    // 0x1898d8: 0x240200b8  addiu       $v0, $zero, 0xB8
    ctx->pc = 0x1898d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
label_1898dc:
    // 0x1898dc: 0xa7a2007e  sh          $v0, 0x7E($sp)
    ctx->pc = 0x1898dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 126), (uint16_t)GPR_U32(ctx, 2));
label_1898e0:
    // 0x1898e0: 0x10000030  b           . + 4 + (0x30 << 2)
label_1898e4:
    if (ctx->pc == 0x1898E4u) {
        ctx->pc = 0x1898E8u;
        goto label_1898e8;
    }
    ctx->pc = 0x1898E0u;
    {
        const bool branch_taken_0x1898e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1898e0) {
            ctx->pc = 0x1899A4u;
            goto label_1899a4;
        }
    }
    ctx->pc = 0x1898E8u;
label_1898e8:
    // 0x1898e8: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x1898e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_1898ec:
    // 0x1898ec: 0x22140  sll         $a0, $v0, 5
    ctx->pc = 0x1898ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_1898f0:
    // 0x1898f0: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1898f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_1898f4:
    // 0x1898f4: 0x24a69f20  addiu       $a2, $a1, -0x60E0
    ctx->pc = 0x1898f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
label_1898f8:
    // 0x1898f8: 0xc43821  addu        $a3, $a2, $a0
    ctx->pc = 0x1898f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_1898fc:
    // 0x1898fc: 0x8ce80000  lw          $t0, 0x0($a3)
    ctx->pc = 0x1898fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_189900:
    // 0x189900: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x189900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_189904:
    // 0x189904: 0x1021824  and         $v1, $t0, $v0
    ctx->pc = 0x189904u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & GPR_U64(ctx, 2));
label_189908:
    // 0x189908: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x189908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_18990c:
    // 0x18990c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_189910:
    if (ctx->pc == 0x189910u) {
        ctx->pc = 0x189914u;
        goto label_189914;
    }
    ctx->pc = 0x18990Cu;
    {
        const bool branch_taken_0x18990c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18990c) {
            ctx->pc = 0x189924u;
            goto label_189924;
        }
    }
    ctx->pc = 0x189914u;
label_189914:
    // 0x189914: 0x240200bb  addiu       $v0, $zero, 0xBB
    ctx->pc = 0x189914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 187));
label_189918:
    // 0x189918: 0xa7a2007e  sh          $v0, 0x7E($sp)
    ctx->pc = 0x189918u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 126), (uint16_t)GPR_U32(ctx, 2));
label_18991c:
    // 0x18991c: 0x10000021  b           . + 4 + (0x21 << 2)
label_189920:
    if (ctx->pc == 0x189920u) {
        ctx->pc = 0x189924u;
        goto label_189924;
    }
    ctx->pc = 0x18991Cu;
    {
        const bool branch_taken_0x18991c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18991c) {
            ctx->pc = 0x1899A4u;
            goto label_1899a4;
        }
    }
    ctx->pc = 0x189924u;
label_189924:
    // 0x189924: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x189924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_189928:
    // 0x189928: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x189928u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_18992c:
    // 0x18992c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x18992cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_189930:
    // 0x189930: 0x24859f20  addiu       $a1, $a0, -0x60E0
    ctx->pc = 0x189930u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
label_189934:
    // 0x189934: 0xa23021  addu        $a2, $a1, $v0
    ctx->pc = 0x189934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_189938:
    // 0x189938: 0x8cc70000  lw          $a3, 0x0($a2)
    ctx->pc = 0x189938u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_18993c:
    // 0x18993c: 0x3c080002  lui         $t0, 0x2
    ctx->pc = 0x18993cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)2 << 16));
label_189940:
    // 0x189940: 0xe81024  and         $v0, $a3, $t0
    ctx->pc = 0x189940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 8));
label_189944:
    // 0x189944: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x189944u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
label_189948:
    // 0x189948: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
label_18994c:
    if (ctx->pc == 0x18994Cu) {
        ctx->pc = 0x189950u;
        goto label_189950;
    }
    ctx->pc = 0x189948u;
    {
        const bool branch_taken_0x189948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x189948) {
            ctx->pc = 0x189960u;
            goto label_189960;
        }
    }
    ctx->pc = 0x189950u;
label_189950:
    // 0x189950: 0x240200be  addiu       $v0, $zero, 0xBE
    ctx->pc = 0x189950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 190));
label_189954:
    // 0x189954: 0xa7a2007e  sh          $v0, 0x7E($sp)
    ctx->pc = 0x189954u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 126), (uint16_t)GPR_U32(ctx, 2));
label_189958:
    // 0x189958: 0x10000012  b           . + 4 + (0x12 << 2)
label_18995c:
    if (ctx->pc == 0x18995Cu) {
        ctx->pc = 0x189960u;
        goto label_189960;
    }
    ctx->pc = 0x189958u;
    {
        const bool branch_taken_0x189958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189958) {
            ctx->pc = 0x1899A4u;
            goto label_1899a4;
        }
    }
    ctx->pc = 0x189960u;
label_189960:
    // 0x189960: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x189960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_189964:
    // 0x189964: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x189964u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_189968:
    // 0x189968: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x189968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_18996c:
    // 0x18996c: 0x24449f20  addiu       $a0, $v0, -0x60E0
    ctx->pc = 0x18996cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
label_189970:
    // 0x189970: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x189970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_189974:
    // 0x189974: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x189974u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_189978:
    // 0x189978: 0x3c070004  lui         $a3, 0x4
    ctx->pc = 0x189978u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4 << 16));
label_18997c:
    // 0x18997c: 0xc74024  and         $t0, $a2, $a3
    ctx->pc = 0x18997cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
label_189980:
    // 0x189980: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x189980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
label_189984:
    // 0x189984: 0x15020005  bne         $t0, $v0, . + 4 + (0x5 << 2)
label_189988:
    if (ctx->pc == 0x189988u) {
        ctx->pc = 0x18998Cu;
        goto label_18998c;
    }
    ctx->pc = 0x189984u;
    {
        const bool branch_taken_0x189984 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x189984) {
            ctx->pc = 0x18999Cu;
            goto label_18999c;
        }
    }
    ctx->pc = 0x18998Cu;
label_18998c:
    // 0x18998c: 0x240200c1  addiu       $v0, $zero, 0xC1
    ctx->pc = 0x18998cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
label_189990:
    // 0x189990: 0xa7a2007e  sh          $v0, 0x7E($sp)
    ctx->pc = 0x189990u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 126), (uint16_t)GPR_U32(ctx, 2));
label_189994:
    // 0x189994: 0x10000003  b           . + 4 + (0x3 << 2)
label_189998:
    if (ctx->pc == 0x189998u) {
        ctx->pc = 0x18999Cu;
        goto label_18999c;
    }
    ctx->pc = 0x189994u;
    {
        const bool branch_taken_0x189994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189994) {
            ctx->pc = 0x1899A4u;
            goto label_1899a4;
        }
    }
    ctx->pc = 0x18999Cu;
label_18999c:
    // 0x18999c: 0x240200b5  addiu       $v0, $zero, 0xB5
    ctx->pc = 0x18999cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
label_1899a0:
    // 0x1899a0: 0xa7a2007e  sh          $v0, 0x7E($sp)
    ctx->pc = 0x1899a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 126), (uint16_t)GPR_U32(ctx, 2));
label_1899a4:
    // 0x1899a4: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x1899a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
label_1899a8:
    // 0x1899a8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1899a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1899ac:
    // 0x1899ac: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x1899acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_1899b0:
    // 0x1899b0: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
label_1899b4:
    if (ctx->pc == 0x1899B4u) {
        ctx->pc = 0x1899B8u;
        goto label_1899b8;
    }
    ctx->pc = 0x1899B0u;
    {
        const bool branch_taken_0x1899b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1899b0) {
            ctx->pc = 0x189A5Cu;
            goto label_189a5c;
        }
    }
    ctx->pc = 0x1899B8u;
label_1899b8:
    // 0x1899b8: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x1899b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1899bc:
    // 0x1899bc: 0x10640020  beq         $v1, $a0, . + 4 + (0x20 << 2)
label_1899c0:
    if (ctx->pc == 0x1899C0u) {
        ctx->pc = 0x1899C4u;
        goto label_1899c4;
    }
    ctx->pc = 0x1899BCu;
    {
        const bool branch_taken_0x1899bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1899bc) {
            ctx->pc = 0x189A40u;
            goto label_189a40;
        }
    }
    ctx->pc = 0x1899C4u;
label_1899c4:
    // 0x1899c4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1899c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1899c8:
    // 0x1899c8: 0x10650016  beq         $v1, $a1, . + 4 + (0x16 << 2)
label_1899cc:
    if (ctx->pc == 0x1899CCu) {
        ctx->pc = 0x1899D0u;
        goto label_1899d0;
    }
    ctx->pc = 0x1899C8u;
    {
        const bool branch_taken_0x1899c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1899c8) {
            ctx->pc = 0x189A24u;
            goto label_189a24;
        }
    }
    ctx->pc = 0x1899D0u;
label_1899d0:
    // 0x1899d0: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x1899d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_1899d4:
    // 0x1899d4: 0x1066000d  beq         $v1, $a2, . + 4 + (0xD << 2)
label_1899d8:
    if (ctx->pc == 0x1899D8u) {
        ctx->pc = 0x1899DCu;
        goto label_1899dc;
    }
    ctx->pc = 0x1899D4u;
    {
        const bool branch_taken_0x1899d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1899d4) {
            ctx->pc = 0x189A0Cu;
            goto label_189a0c;
        }
    }
    ctx->pc = 0x1899DCu;
label_1899dc:
    // 0x1899dc: 0x24070012  addiu       $a3, $zero, 0x12
    ctx->pc = 0x1899dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1899e0:
    // 0x1899e0: 0x10670003  beq         $v1, $a3, . + 4 + (0x3 << 2)
label_1899e4:
    if (ctx->pc == 0x1899E4u) {
        ctx->pc = 0x1899E8u;
        goto label_1899e8;
    }
    ctx->pc = 0x1899E0u;
    {
        const bool branch_taken_0x1899e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x1899e0) {
            ctx->pc = 0x1899F0u;
            goto label_1899f0;
        }
    }
    ctx->pc = 0x1899E8u;
label_1899e8:
    // 0x1899e8: 0x10000021  b           . + 4 + (0x21 << 2)
label_1899ec:
    if (ctx->pc == 0x1899ECu) {
        ctx->pc = 0x1899F0u;
        goto label_1899f0;
    }
    ctx->pc = 0x1899E8u;
    {
        const bool branch_taken_0x1899e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1899e8) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x1899F0u;
label_1899f0:
    // 0x1899f0: 0x240800da  addiu       $t0, $zero, 0xDA
    ctx->pc = 0x1899f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
label_1899f4:
    // 0x1899f4: 0x3102ffff  andi        $v0, $t0, 0xFFFF
    ctx->pc = 0x1899f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
label_1899f8:
    // 0x1899f8: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1899f8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1899fc:
    // 0x1899fc: 0x240205c4  addiu       $v0, $zero, 0x5C4
    ctx->pc = 0x1899fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1476));
label_189a00:
    // 0x189a00: 0xa7a2007c  sh          $v0, 0x7C($sp)
    ctx->pc = 0x189a00u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 124), (uint16_t)GPR_U32(ctx, 2));
label_189a04:
    // 0x189a04: 0x1000001a  b           . + 4 + (0x1A << 2)
label_189a08:
    if (ctx->pc == 0x189A08u) {
        ctx->pc = 0x189A0Cu;
        goto label_189a0c;
    }
    ctx->pc = 0x189A04u;
    {
        const bool branch_taken_0x189a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189a04) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x189A0Cu;
label_189a0c:
    // 0x189a0c: 0x240200de  addiu       $v0, $zero, 0xDE
    ctx->pc = 0x189a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 222));
label_189a10:
    // 0x189a10: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x189a10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_189a14:
    // 0x189a14: 0x240205f4  addiu       $v0, $zero, 0x5F4
    ctx->pc = 0x189a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1524));
label_189a18:
    // 0x189a18: 0xa7a2007c  sh          $v0, 0x7C($sp)
    ctx->pc = 0x189a18u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 124), (uint16_t)GPR_U32(ctx, 2));
label_189a1c:
    // 0x189a1c: 0x10000014  b           . + 4 + (0x14 << 2)
label_189a20:
    if (ctx->pc == 0x189A20u) {
        ctx->pc = 0x189A24u;
        goto label_189a24;
    }
    ctx->pc = 0x189A1Cu;
    {
        const bool branch_taken_0x189a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189a1c) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x189A24u;
label_189a24:
    // 0x189a24: 0x241000e2  addiu       $s0, $zero, 0xE2
    ctx->pc = 0x189a24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 226));
label_189a28:
    // 0x189a28: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x189a28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_189a2c:
    // 0x189a2c: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x189a2cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_189a30:
    // 0x189a30: 0x24050624  addiu       $a1, $zero, 0x624
    ctx->pc = 0x189a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1572));
label_189a34:
    // 0x189a34: 0xa7a5007c  sh          $a1, 0x7C($sp)
    ctx->pc = 0x189a34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 124), (uint16_t)GPR_U32(ctx, 5));
label_189a38:
    // 0x189a38: 0x1000000d  b           . + 4 + (0xD << 2)
label_189a3c:
    if (ctx->pc == 0x189A3Cu) {
        ctx->pc = 0x189A40u;
        goto label_189a40;
    }
    ctx->pc = 0x189A38u;
    {
        const bool branch_taken_0x189a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189a38) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x189A40u;
label_189a40:
    // 0x189a40: 0x240600e6  addiu       $a2, $zero, 0xE6
    ctx->pc = 0x189a40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 230));
label_189a44:
    // 0x189a44: 0x30c7ffff  andi        $a3, $a2, 0xFFFF
    ctx->pc = 0x189a44u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_189a48:
    // 0x189a48: 0x70e08628  paddub      $s0, $a3, $zero
    ctx->pc = 0x189a48u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_189a4c:
    // 0x189a4c: 0x24080654  addiu       $t0, $zero, 0x654
    ctx->pc = 0x189a4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1620));
label_189a50:
    // 0x189a50: 0xa7a8007c  sh          $t0, 0x7C($sp)
    ctx->pc = 0x189a50u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 124), (uint16_t)GPR_U32(ctx, 8));
label_189a54:
    // 0x189a54: 0x10000006  b           . + 4 + (0x6 << 2)
label_189a58:
    if (ctx->pc == 0x189A58u) {
        ctx->pc = 0x189A5Cu;
        goto label_189a5c;
    }
    ctx->pc = 0x189A54u;
    {
        const bool branch_taken_0x189a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189a54) {
            ctx->pc = 0x189A70u;
            goto label_189a70;
        }
    }
    ctx->pc = 0x189A5Cu;
label_189a5c:
    // 0x189a5c: 0x240200ea  addiu       $v0, $zero, 0xEA
    ctx->pc = 0x189a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 234));
label_189a60:
    // 0x189a60: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x189a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_189a64:
    // 0x189a64: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x189a64u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_189a68:
    // 0x189a68: 0x24020684  addiu       $v0, $zero, 0x684
    ctx->pc = 0x189a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1668));
label_189a6c:
    // 0x189a6c: 0xa7a2007c  sh          $v0, 0x7C($sp)
    ctx->pc = 0x189a6cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 124), (uint16_t)GPR_U32(ctx, 2));
label_189a70:
    // 0x189a70: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x189a70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_189a74:
    // 0x189a74: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
label_189a78:
    if (ctx->pc == 0x189A78u) {
        ctx->pc = 0x189A7Cu;
        goto label_189a7c;
    }
    ctx->pc = 0x189A74u;
    {
        const bool branch_taken_0x189a74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x189a74) {
            ctx->pc = 0x189AD0u;
            goto label_189ad0;
        }
    }
    ctx->pc = 0x189A7Cu;
label_189a7c:
    // 0x189a7c: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x189a7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
label_189a80:
    // 0x189a80: 0x97a5007e  lhu         $a1, 0x7E($sp)
    ctx->pc = 0x189a80u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 126)));
label_189a84:
    // 0x189a84: 0x8fa6006c  lw          $a2, 0x6C($sp)
    ctx->pc = 0x189a84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_189a88:
    // 0x189a88: 0x8fa70070  lw          $a3, 0x70($sp)
    ctx->pc = 0x189a88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_189a8c:
    // 0x189a8c: 0x8fa80074  lw          $t0, 0x74($sp)
    ctx->pc = 0x189a8cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_189a90:
    // 0x189a90: 0x72404e28  paddub      $t1, $s2, $zero
    ctx->pc = 0x189a90u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
label_189a94:
    // 0x189a94: 0xc0521ec  jal         func_1487B0
label_189a98:
    if (ctx->pc == 0x189A98u) {
        ctx->pc = 0x189A9Cu;
        goto label_189a9c;
    }
    ctx->pc = 0x189A94u;
    SET_GPR_U32(ctx, 31, 0x189A9Cu);
    ctx->pc = 0x1487B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1487B0u, 0x189A94u, 0x189A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189A9Cu;
label_189a9c:
    // 0x189a9c: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x189a9cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_189aa0:
    // 0x189aa0: 0x70e0a628  paddub      $s4, $a3, $zero
    ctx->pc = 0x189aa0u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_189aa4:
    // 0x189aa4: 0x324800ff  andi        $t0, $s2, 0xFF
    ctx->pc = 0x189aa4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_189aa8:
    // 0x189aa8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x189aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_189aac:
    // 0x189aac: 0x15020008  bne         $t0, $v0, . + 4 + (0x8 << 2)
label_189ab0:
    if (ctx->pc == 0x189AB0u) {
        ctx->pc = 0x189AB4u;
        goto label_189ab4;
    }
    ctx->pc = 0x189AACu;
    {
        const bool branch_taken_0x189aac = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x189aac) {
            ctx->pc = 0x189AD0u;
            goto label_189ad0;
        }
    }
    ctx->pc = 0x189AB4u;
label_189ab4:
    // 0x189ab4: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x189ab4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
label_189ab8:
    // 0x189ab8: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x189ab8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_189abc:
    // 0x189abc: 0x128a00  sll         $s1, $s2, 8
    ctx->pc = 0x189abcu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 8));
label_189ac0:
    // 0x189ac0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x189ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_189ac4:
    // 0x189ac4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x189ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_189ac8:
    // 0x189ac8: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x189ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_189acc:
    // 0x189acc: 0xac9400f0  sw          $s4, 0xF0($a0)
    ctx->pc = 0x189accu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 240), GPR_U32(ctx, 20));
label_189ad0:
    // 0x189ad0: 0x93a50088  lbu         $a1, 0x88($sp)
    ctx->pc = 0x189ad0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
label_189ad4:
    // 0x189ad4: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x189ad4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_189ad8:
    // 0x189ad8: 0x2407001a  addiu       $a3, $zero, 0x1A
    ctx->pc = 0x189ad8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_189adc:
    // 0x189adc: 0x14c70010  bne         $a2, $a3, . + 4 + (0x10 << 2)
label_189ae0:
    if (ctx->pc == 0x189AE0u) {
        ctx->pc = 0x189AE4u;
        goto label_189ae4;
    }
    ctx->pc = 0x189ADCu;
    {
        const bool branch_taken_0x189adc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        if (branch_taken_0x189adc) {
            ctx->pc = 0x189B20u;
            goto label_189b20;
        }
    }
    ctx->pc = 0x189AE4u;
label_189ae4:
    // 0x189ae4: 0x93a80088  lbu         $t0, 0x88($sp)
    ctx->pc = 0x189ae4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
label_189ae8:
    // 0x189ae8: 0x71002628  paddub      $a0, $t0, $zero
    ctx->pc = 0x189ae8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
label_189aec:
    // 0x189aec: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x189aecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_189af0:
    // 0x189af0: 0x97a2007c  lhu         $v0, 0x7C($sp)
    ctx->pc = 0x189af0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 124)));
label_189af4:
    // 0x189af4: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x189af4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_189af8:
    // 0x189af8: 0x97a7007e  lhu         $a3, 0x7E($sp)
    ctx->pc = 0x189af8u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 126)));
label_189afc:
    // 0x189afc: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x189afcu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_189b00:
    // 0x189b00: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x189b00u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_189b04:
    // 0x189b04: 0x8fb2006c  lw          $s2, 0x6C($sp)
    ctx->pc = 0x189b04u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_189b08:
    // 0x189b08: 0x72405628  paddub      $t2, $s2, $zero
    ctx->pc = 0x189b08u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
label_189b0c:
    // 0x189b0c: 0xc04dc80  jal         func_137200
label_189b10:
    if (ctx->pc == 0x189B10u) {
        ctx->pc = 0x189B14u;
        goto label_189b14;
    }
    ctx->pc = 0x189B0Cu;
    SET_GPR_U32(ctx, 31, 0x189B14u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x189B0Cu, 0x189B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189B14u;
label_189b14:
    // 0x189b14: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x189b14u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_189b18:
    // 0x189b18: 0x1000000c  b           . + 4 + (0xC << 2)
label_189b1c:
    if (ctx->pc == 0x189B1Cu) {
        ctx->pc = 0x189B20u;
        goto label_189b20;
    }
    ctx->pc = 0x189B18u;
    {
        const bool branch_taken_0x189b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189b18) {
            ctx->pc = 0x189B4Cu;
            goto label_189b4c;
        }
    }
    ctx->pc = 0x189B20u;
label_189b20:
    // 0x189b20: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x189b20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
label_189b24:
    // 0x189b24: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x189b24u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_189b28:
    // 0x189b28: 0x97b0007c  lhu         $s0, 0x7C($sp)
    ctx->pc = 0x189b28u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 124)));
label_189b2c:
    // 0x189b2c: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x189b2cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_189b30:
    // 0x189b30: 0x97a7007e  lhu         $a3, 0x7E($sp)
    ctx->pc = 0x189b30u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 126)));
label_189b34:
    // 0x189b34: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x189b34u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_189b38:
    // 0x189b38: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x189b38u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_189b3c:
    // 0x189b3c: 0x8faa006c  lw          $t2, 0x6C($sp)
    ctx->pc = 0x189b3cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_189b40:
    // 0x189b40: 0xc04dc80  jal         func_137200
label_189b44:
    if (ctx->pc == 0x189B44u) {
        ctx->pc = 0x189B48u;
        goto label_189b48;
    }
    ctx->pc = 0x189B40u;
    SET_GPR_U32(ctx, 31, 0x189B48u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x189B40u, 0x189B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189B48u;
label_189b48:
    // 0x189b48: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x189b48u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_189b4c:
    // 0x189b4c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x189b4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_189b50:
    // 0x189b50: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x189b50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_189b54:
    // 0x189b54: 0x93a80088  lbu         $t0, 0x88($sp)
    ctx->pc = 0x189b54u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
label_189b58:
    // 0x189b58: 0x71002628  paddub      $a0, $t0, $zero
    ctx->pc = 0x189b58u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
label_189b5c:
    // 0x189b5c: 0xc7ad0078  lwc1        $f13, 0x78($sp)
    ctx->pc = 0x189b5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_189b60:
    // 0x189b60: 0xc7af0078  lwc1        $f15, 0x78($sp)
    ctx->pc = 0x189b60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
label_189b64:
    // 0x189b64: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x189b64u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_189b68:
    // 0x189b68: 0xc04e8f8  jal         func_13A3E0
label_189b6c:
    if (ctx->pc == 0x189B6Cu) {
        ctx->pc = 0x189B70u;
        goto label_189b70;
    }
    ctx->pc = 0x189B68u;
    SET_GPR_U32(ctx, 31, 0x189B70u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x189B68u, 0x189B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189B70u;
label_189b70:
    // 0x189b70: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x189b70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
label_189b74:
    // 0x189b74: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x189b74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_189b78:
    // 0x189b78: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x189b78u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
label_189b7c:
    // 0x189b7c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x189b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_189b80:
    // 0x189b80: 0xc04e988  jal         func_13A620
label_189b84:
    if (ctx->pc == 0x189B84u) {
        ctx->pc = 0x189B88u;
        goto label_189b88;
    }
    ctx->pc = 0x189B80u;
    SET_GPR_U32(ctx, 31, 0x189B88u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x189B80u, 0x189B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189B88u;
label_189b88:
    // 0x189b88: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x189b88u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
label_189b8c:
    // 0x189b8c: 0xc04de4c  jal         func_137930
label_189b90:
    if (ctx->pc == 0x189B90u) {
        ctx->pc = 0x189B94u;
        goto label_189b94;
    }
    ctx->pc = 0x189B8Cu;
    SET_GPR_U32(ctx, 31, 0x189B94u);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x189B8Cu, 0x189B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189B94u;
label_189b94:
    // 0x189b94: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x189b94u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_189b98:
    // 0x189b98: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x189b98u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_189b9c:
    // 0x189b9c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x189b9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_189ba0:
    // 0x189ba0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x189ba0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_189ba4:
    // 0x189ba4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x189ba4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_189ba8:
    // 0x189ba8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x189ba8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_189bac:
    // 0x189bac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x189bacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_189bb0:
    // 0x189bb0: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x189bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_189bb4:
    // 0x189bb4: 0x3e00008  jr          $ra
label_189bb8:
    if (ctx->pc == 0x189BB8u) {
        ctx->pc = 0x189BBCu;
        goto label_189bbc;
    }
    ctx->pc = 0x189BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189BBCu;
label_189bbc:
    // 0x189bbc: 0x0  nop
    ctx->pc = 0x189bbcu;
    // NOP
    ctx->pc = 0x189bc0u;
}
