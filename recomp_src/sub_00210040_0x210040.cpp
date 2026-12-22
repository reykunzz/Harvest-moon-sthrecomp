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

// Function: sub_00210040
// Address: 0x210040 - 0x2125c0
void sub_00210040_0x210040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00210040_0x210040");
#endif

    switch (ctx->pc) {
        case 0x210040u: goto label_210040;
        case 0x210044u: goto label_210044;
        case 0x210048u: goto label_210048;
        case 0x21004cu: goto label_21004c;
        case 0x210050u: goto label_210050;
        case 0x210054u: goto label_210054;
        case 0x210058u: goto label_210058;
        case 0x21005cu: goto label_21005c;
        case 0x210060u: goto label_210060;
        case 0x210064u: goto label_210064;
        case 0x210068u: goto label_210068;
        case 0x21006cu: goto label_21006c;
        case 0x210070u: goto label_210070;
        case 0x210074u: goto label_210074;
        case 0x210078u: goto label_210078;
        case 0x21007cu: goto label_21007c;
        case 0x210080u: goto label_210080;
        case 0x210084u: goto label_210084;
        case 0x210088u: goto label_210088;
        case 0x21008cu: goto label_21008c;
        case 0x210090u: goto label_210090;
        case 0x210094u: goto label_210094;
        case 0x210098u: goto label_210098;
        case 0x21009cu: goto label_21009c;
        case 0x2100a0u: goto label_2100a0;
        case 0x2100a4u: goto label_2100a4;
        case 0x2100a8u: goto label_2100a8;
        case 0x2100acu: goto label_2100ac;
        case 0x2100b0u: goto label_2100b0;
        case 0x2100b4u: goto label_2100b4;
        case 0x2100b8u: goto label_2100b8;
        case 0x2100bcu: goto label_2100bc;
        case 0x2100c0u: goto label_2100c0;
        case 0x2100c4u: goto label_2100c4;
        case 0x2100c8u: goto label_2100c8;
        case 0x2100ccu: goto label_2100cc;
        case 0x2100d0u: goto label_2100d0;
        case 0x2100d4u: goto label_2100d4;
        case 0x2100d8u: goto label_2100d8;
        case 0x2100dcu: goto label_2100dc;
        case 0x2100e0u: goto label_2100e0;
        case 0x2100e4u: goto label_2100e4;
        case 0x2100e8u: goto label_2100e8;
        case 0x2100ecu: goto label_2100ec;
        case 0x2100f0u: goto label_2100f0;
        case 0x2100f4u: goto label_2100f4;
        case 0x2100f8u: goto label_2100f8;
        case 0x2100fcu: goto label_2100fc;
        case 0x210100u: goto label_210100;
        case 0x210104u: goto label_210104;
        case 0x210108u: goto label_210108;
        case 0x21010cu: goto label_21010c;
        case 0x210110u: goto label_210110;
        case 0x210114u: goto label_210114;
        case 0x210118u: goto label_210118;
        case 0x21011cu: goto label_21011c;
        case 0x210120u: goto label_210120;
        case 0x210124u: goto label_210124;
        case 0x210128u: goto label_210128;
        case 0x21012cu: goto label_21012c;
        case 0x210130u: goto label_210130;
        case 0x210134u: goto label_210134;
        case 0x210138u: goto label_210138;
        case 0x21013cu: goto label_21013c;
        case 0x210140u: goto label_210140;
        case 0x210144u: goto label_210144;
        case 0x210148u: goto label_210148;
        case 0x21014cu: goto label_21014c;
        case 0x210150u: goto label_210150;
        case 0x210154u: goto label_210154;
        case 0x210158u: goto label_210158;
        case 0x21015cu: goto label_21015c;
        case 0x210160u: goto label_210160;
        case 0x210164u: goto label_210164;
        case 0x210168u: goto label_210168;
        case 0x21016cu: goto label_21016c;
        case 0x210170u: goto label_210170;
        case 0x210174u: goto label_210174;
        case 0x210178u: goto label_210178;
        case 0x21017cu: goto label_21017c;
        case 0x210180u: goto label_210180;
        case 0x210184u: goto label_210184;
        case 0x210188u: goto label_210188;
        case 0x21018cu: goto label_21018c;
        case 0x210190u: goto label_210190;
        case 0x210194u: goto label_210194;
        case 0x210198u: goto label_210198;
        case 0x21019cu: goto label_21019c;
        case 0x2101a0u: goto label_2101a0;
        case 0x2101a4u: goto label_2101a4;
        case 0x2101a8u: goto label_2101a8;
        case 0x2101acu: goto label_2101ac;
        case 0x2101b0u: goto label_2101b0;
        case 0x2101b4u: goto label_2101b4;
        case 0x2101b8u: goto label_2101b8;
        case 0x2101bcu: goto label_2101bc;
        case 0x2101c0u: goto label_2101c0;
        case 0x2101c4u: goto label_2101c4;
        case 0x2101c8u: goto label_2101c8;
        case 0x2101ccu: goto label_2101cc;
        case 0x2101d0u: goto label_2101d0;
        case 0x2101d4u: goto label_2101d4;
        case 0x2101d8u: goto label_2101d8;
        case 0x2101dcu: goto label_2101dc;
        case 0x2101e0u: goto label_2101e0;
        case 0x2101e4u: goto label_2101e4;
        case 0x2101e8u: goto label_2101e8;
        case 0x2101ecu: goto label_2101ec;
        case 0x2101f0u: goto label_2101f0;
        case 0x2101f4u: goto label_2101f4;
        case 0x2101f8u: goto label_2101f8;
        case 0x2101fcu: goto label_2101fc;
        case 0x210200u: goto label_210200;
        case 0x210204u: goto label_210204;
        case 0x210208u: goto label_210208;
        case 0x21020cu: goto label_21020c;
        case 0x210210u: goto label_210210;
        case 0x210214u: goto label_210214;
        case 0x210218u: goto label_210218;
        case 0x21021cu: goto label_21021c;
        case 0x210220u: goto label_210220;
        case 0x210224u: goto label_210224;
        case 0x210228u: goto label_210228;
        case 0x21022cu: goto label_21022c;
        case 0x210230u: goto label_210230;
        case 0x210234u: goto label_210234;
        case 0x210238u: goto label_210238;
        case 0x21023cu: goto label_21023c;
        case 0x210240u: goto label_210240;
        case 0x210244u: goto label_210244;
        case 0x210248u: goto label_210248;
        case 0x21024cu: goto label_21024c;
        case 0x210250u: goto label_210250;
        case 0x210254u: goto label_210254;
        case 0x210258u: goto label_210258;
        case 0x21025cu: goto label_21025c;
        case 0x210260u: goto label_210260;
        case 0x210264u: goto label_210264;
        case 0x210268u: goto label_210268;
        case 0x21026cu: goto label_21026c;
        case 0x210270u: goto label_210270;
        case 0x210274u: goto label_210274;
        case 0x210278u: goto label_210278;
        case 0x21027cu: goto label_21027c;
        case 0x210280u: goto label_210280;
        case 0x210284u: goto label_210284;
        case 0x210288u: goto label_210288;
        case 0x21028cu: goto label_21028c;
        case 0x210290u: goto label_210290;
        case 0x210294u: goto label_210294;
        case 0x210298u: goto label_210298;
        case 0x21029cu: goto label_21029c;
        case 0x2102a0u: goto label_2102a0;
        case 0x2102a4u: goto label_2102a4;
        case 0x2102a8u: goto label_2102a8;
        case 0x2102acu: goto label_2102ac;
        case 0x2102b0u: goto label_2102b0;
        case 0x2102b4u: goto label_2102b4;
        case 0x2102b8u: goto label_2102b8;
        case 0x2102bcu: goto label_2102bc;
        case 0x2102c0u: goto label_2102c0;
        case 0x2102c4u: goto label_2102c4;
        case 0x2102c8u: goto label_2102c8;
        case 0x2102ccu: goto label_2102cc;
        case 0x2102d0u: goto label_2102d0;
        case 0x2102d4u: goto label_2102d4;
        case 0x2102d8u: goto label_2102d8;
        case 0x2102dcu: goto label_2102dc;
        case 0x2102e0u: goto label_2102e0;
        case 0x2102e4u: goto label_2102e4;
        case 0x2102e8u: goto label_2102e8;
        case 0x2102ecu: goto label_2102ec;
        case 0x2102f0u: goto label_2102f0;
        case 0x2102f4u: goto label_2102f4;
        case 0x2102f8u: goto label_2102f8;
        case 0x2102fcu: goto label_2102fc;
        case 0x210300u: goto label_210300;
        case 0x210304u: goto label_210304;
        case 0x210308u: goto label_210308;
        case 0x21030cu: goto label_21030c;
        case 0x210310u: goto label_210310;
        case 0x210314u: goto label_210314;
        case 0x210318u: goto label_210318;
        case 0x21031cu: goto label_21031c;
        case 0x210320u: goto label_210320;
        case 0x210324u: goto label_210324;
        case 0x210328u: goto label_210328;
        case 0x21032cu: goto label_21032c;
        case 0x210330u: goto label_210330;
        case 0x210334u: goto label_210334;
        case 0x210338u: goto label_210338;
        case 0x21033cu: goto label_21033c;
        case 0x210340u: goto label_210340;
        case 0x210344u: goto label_210344;
        case 0x210348u: goto label_210348;
        case 0x21034cu: goto label_21034c;
        case 0x210350u: goto label_210350;
        case 0x210354u: goto label_210354;
        case 0x210358u: goto label_210358;
        case 0x21035cu: goto label_21035c;
        case 0x210360u: goto label_210360;
        case 0x210364u: goto label_210364;
        case 0x210368u: goto label_210368;
        case 0x21036cu: goto label_21036c;
        case 0x210370u: goto label_210370;
        case 0x210374u: goto label_210374;
        case 0x210378u: goto label_210378;
        case 0x21037cu: goto label_21037c;
        case 0x210380u: goto label_210380;
        case 0x210384u: goto label_210384;
        case 0x210388u: goto label_210388;
        case 0x21038cu: goto label_21038c;
        case 0x210390u: goto label_210390;
        case 0x210394u: goto label_210394;
        case 0x210398u: goto label_210398;
        case 0x21039cu: goto label_21039c;
        case 0x2103a0u: goto label_2103a0;
        case 0x2103a4u: goto label_2103a4;
        case 0x2103a8u: goto label_2103a8;
        case 0x2103acu: goto label_2103ac;
        case 0x2103b0u: goto label_2103b0;
        case 0x2103b4u: goto label_2103b4;
        case 0x2103b8u: goto label_2103b8;
        case 0x2103bcu: goto label_2103bc;
        case 0x2103c0u: goto label_2103c0;
        case 0x2103c4u: goto label_2103c4;
        case 0x2103c8u: goto label_2103c8;
        case 0x2103ccu: goto label_2103cc;
        case 0x2103d0u: goto label_2103d0;
        case 0x2103d4u: goto label_2103d4;
        case 0x2103d8u: goto label_2103d8;
        case 0x2103dcu: goto label_2103dc;
        case 0x2103e0u: goto label_2103e0;
        case 0x2103e4u: goto label_2103e4;
        case 0x2103e8u: goto label_2103e8;
        case 0x2103ecu: goto label_2103ec;
        case 0x2103f0u: goto label_2103f0;
        case 0x2103f4u: goto label_2103f4;
        case 0x2103f8u: goto label_2103f8;
        case 0x2103fcu: goto label_2103fc;
        case 0x210400u: goto label_210400;
        case 0x210404u: goto label_210404;
        case 0x210408u: goto label_210408;
        case 0x21040cu: goto label_21040c;
        case 0x210410u: goto label_210410;
        case 0x210414u: goto label_210414;
        case 0x210418u: goto label_210418;
        case 0x21041cu: goto label_21041c;
        case 0x210420u: goto label_210420;
        case 0x210424u: goto label_210424;
        case 0x210428u: goto label_210428;
        case 0x21042cu: goto label_21042c;
        case 0x210430u: goto label_210430;
        case 0x210434u: goto label_210434;
        case 0x210438u: goto label_210438;
        case 0x21043cu: goto label_21043c;
        case 0x210440u: goto label_210440;
        case 0x210444u: goto label_210444;
        case 0x210448u: goto label_210448;
        case 0x21044cu: goto label_21044c;
        case 0x210450u: goto label_210450;
        case 0x210454u: goto label_210454;
        case 0x210458u: goto label_210458;
        case 0x21045cu: goto label_21045c;
        case 0x210460u: goto label_210460;
        case 0x210464u: goto label_210464;
        case 0x210468u: goto label_210468;
        case 0x21046cu: goto label_21046c;
        case 0x210470u: goto label_210470;
        case 0x210474u: goto label_210474;
        case 0x210478u: goto label_210478;
        case 0x21047cu: goto label_21047c;
        case 0x210480u: goto label_210480;
        case 0x210484u: goto label_210484;
        case 0x210488u: goto label_210488;
        case 0x21048cu: goto label_21048c;
        case 0x210490u: goto label_210490;
        case 0x210494u: goto label_210494;
        case 0x210498u: goto label_210498;
        case 0x21049cu: goto label_21049c;
        case 0x2104a0u: goto label_2104a0;
        case 0x2104a4u: goto label_2104a4;
        case 0x2104a8u: goto label_2104a8;
        case 0x2104acu: goto label_2104ac;
        case 0x2104b0u: goto label_2104b0;
        case 0x2104b4u: goto label_2104b4;
        case 0x2104b8u: goto label_2104b8;
        case 0x2104bcu: goto label_2104bc;
        case 0x2104c0u: goto label_2104c0;
        case 0x2104c4u: goto label_2104c4;
        case 0x2104c8u: goto label_2104c8;
        case 0x2104ccu: goto label_2104cc;
        case 0x2104d0u: goto label_2104d0;
        case 0x2104d4u: goto label_2104d4;
        case 0x2104d8u: goto label_2104d8;
        case 0x2104dcu: goto label_2104dc;
        case 0x2104e0u: goto label_2104e0;
        case 0x2104e4u: goto label_2104e4;
        case 0x2104e8u: goto label_2104e8;
        case 0x2104ecu: goto label_2104ec;
        case 0x2104f0u: goto label_2104f0;
        case 0x2104f4u: goto label_2104f4;
        case 0x2104f8u: goto label_2104f8;
        case 0x2104fcu: goto label_2104fc;
        case 0x210500u: goto label_210500;
        case 0x210504u: goto label_210504;
        case 0x210508u: goto label_210508;
        case 0x21050cu: goto label_21050c;
        case 0x210510u: goto label_210510;
        case 0x210514u: goto label_210514;
        case 0x210518u: goto label_210518;
        case 0x21051cu: goto label_21051c;
        case 0x210520u: goto label_210520;
        case 0x210524u: goto label_210524;
        case 0x210528u: goto label_210528;
        case 0x21052cu: goto label_21052c;
        case 0x210530u: goto label_210530;
        case 0x210534u: goto label_210534;
        case 0x210538u: goto label_210538;
        case 0x21053cu: goto label_21053c;
        case 0x210540u: goto label_210540;
        case 0x210544u: goto label_210544;
        case 0x210548u: goto label_210548;
        case 0x21054cu: goto label_21054c;
        case 0x210550u: goto label_210550;
        case 0x210554u: goto label_210554;
        case 0x210558u: goto label_210558;
        case 0x21055cu: goto label_21055c;
        case 0x210560u: goto label_210560;
        case 0x210564u: goto label_210564;
        case 0x210568u: goto label_210568;
        case 0x21056cu: goto label_21056c;
        case 0x210570u: goto label_210570;
        case 0x210574u: goto label_210574;
        case 0x210578u: goto label_210578;
        case 0x21057cu: goto label_21057c;
        case 0x210580u: goto label_210580;
        case 0x210584u: goto label_210584;
        case 0x210588u: goto label_210588;
        case 0x21058cu: goto label_21058c;
        case 0x210590u: goto label_210590;
        case 0x210594u: goto label_210594;
        case 0x210598u: goto label_210598;
        case 0x21059cu: goto label_21059c;
        case 0x2105a0u: goto label_2105a0;
        case 0x2105a4u: goto label_2105a4;
        case 0x2105a8u: goto label_2105a8;
        case 0x2105acu: goto label_2105ac;
        case 0x2105b0u: goto label_2105b0;
        case 0x2105b4u: goto label_2105b4;
        case 0x2105b8u: goto label_2105b8;
        case 0x2105bcu: goto label_2105bc;
        case 0x2105c0u: goto label_2105c0;
        case 0x2105c4u: goto label_2105c4;
        case 0x2105c8u: goto label_2105c8;
        case 0x2105ccu: goto label_2105cc;
        case 0x2105d0u: goto label_2105d0;
        case 0x2105d4u: goto label_2105d4;
        case 0x2105d8u: goto label_2105d8;
        case 0x2105dcu: goto label_2105dc;
        case 0x2105e0u: goto label_2105e0;
        case 0x2105e4u: goto label_2105e4;
        case 0x2105e8u: goto label_2105e8;
        case 0x2105ecu: goto label_2105ec;
        case 0x2105f0u: goto label_2105f0;
        case 0x2105f4u: goto label_2105f4;
        case 0x2105f8u: goto label_2105f8;
        case 0x2105fcu: goto label_2105fc;
        case 0x210600u: goto label_210600;
        case 0x210604u: goto label_210604;
        case 0x210608u: goto label_210608;
        case 0x21060cu: goto label_21060c;
        case 0x210610u: goto label_210610;
        case 0x210614u: goto label_210614;
        case 0x210618u: goto label_210618;
        case 0x21061cu: goto label_21061c;
        case 0x210620u: goto label_210620;
        case 0x210624u: goto label_210624;
        case 0x210628u: goto label_210628;
        case 0x21062cu: goto label_21062c;
        case 0x210630u: goto label_210630;
        case 0x210634u: goto label_210634;
        case 0x210638u: goto label_210638;
        case 0x21063cu: goto label_21063c;
        case 0x210640u: goto label_210640;
        case 0x210644u: goto label_210644;
        case 0x210648u: goto label_210648;
        case 0x21064cu: goto label_21064c;
        case 0x210650u: goto label_210650;
        case 0x210654u: goto label_210654;
        case 0x210658u: goto label_210658;
        case 0x21065cu: goto label_21065c;
        case 0x210660u: goto label_210660;
        case 0x210664u: goto label_210664;
        case 0x210668u: goto label_210668;
        case 0x21066cu: goto label_21066c;
        case 0x210670u: goto label_210670;
        case 0x210674u: goto label_210674;
        case 0x210678u: goto label_210678;
        case 0x21067cu: goto label_21067c;
        case 0x210680u: goto label_210680;
        case 0x210684u: goto label_210684;
        case 0x210688u: goto label_210688;
        case 0x21068cu: goto label_21068c;
        case 0x210690u: goto label_210690;
        case 0x210694u: goto label_210694;
        case 0x210698u: goto label_210698;
        case 0x21069cu: goto label_21069c;
        case 0x2106a0u: goto label_2106a0;
        case 0x2106a4u: goto label_2106a4;
        case 0x2106a8u: goto label_2106a8;
        case 0x2106acu: goto label_2106ac;
        case 0x2106b0u: goto label_2106b0;
        case 0x2106b4u: goto label_2106b4;
        case 0x2106b8u: goto label_2106b8;
        case 0x2106bcu: goto label_2106bc;
        case 0x2106c0u: goto label_2106c0;
        case 0x2106c4u: goto label_2106c4;
        case 0x2106c8u: goto label_2106c8;
        case 0x2106ccu: goto label_2106cc;
        case 0x2106d0u: goto label_2106d0;
        case 0x2106d4u: goto label_2106d4;
        case 0x2106d8u: goto label_2106d8;
        case 0x2106dcu: goto label_2106dc;
        case 0x2106e0u: goto label_2106e0;
        case 0x2106e4u: goto label_2106e4;
        case 0x2106e8u: goto label_2106e8;
        case 0x2106ecu: goto label_2106ec;
        case 0x2106f0u: goto label_2106f0;
        case 0x2106f4u: goto label_2106f4;
        case 0x2106f8u: goto label_2106f8;
        case 0x2106fcu: goto label_2106fc;
        case 0x210700u: goto label_210700;
        case 0x210704u: goto label_210704;
        case 0x210708u: goto label_210708;
        case 0x21070cu: goto label_21070c;
        case 0x210710u: goto label_210710;
        case 0x210714u: goto label_210714;
        case 0x210718u: goto label_210718;
        case 0x21071cu: goto label_21071c;
        case 0x210720u: goto label_210720;
        case 0x210724u: goto label_210724;
        case 0x210728u: goto label_210728;
        case 0x21072cu: goto label_21072c;
        case 0x210730u: goto label_210730;
        case 0x210734u: goto label_210734;
        case 0x210738u: goto label_210738;
        case 0x21073cu: goto label_21073c;
        case 0x210740u: goto label_210740;
        case 0x210744u: goto label_210744;
        case 0x210748u: goto label_210748;
        case 0x21074cu: goto label_21074c;
        case 0x210750u: goto label_210750;
        case 0x210754u: goto label_210754;
        case 0x210758u: goto label_210758;
        case 0x21075cu: goto label_21075c;
        case 0x210760u: goto label_210760;
        case 0x210764u: goto label_210764;
        case 0x210768u: goto label_210768;
        case 0x21076cu: goto label_21076c;
        case 0x210770u: goto label_210770;
        case 0x210774u: goto label_210774;
        case 0x210778u: goto label_210778;
        case 0x21077cu: goto label_21077c;
        case 0x210780u: goto label_210780;
        case 0x210784u: goto label_210784;
        case 0x210788u: goto label_210788;
        case 0x21078cu: goto label_21078c;
        case 0x210790u: goto label_210790;
        case 0x210794u: goto label_210794;
        case 0x210798u: goto label_210798;
        case 0x21079cu: goto label_21079c;
        case 0x2107a0u: goto label_2107a0;
        case 0x2107a4u: goto label_2107a4;
        case 0x2107a8u: goto label_2107a8;
        case 0x2107acu: goto label_2107ac;
        case 0x2107b0u: goto label_2107b0;
        case 0x2107b4u: goto label_2107b4;
        case 0x2107b8u: goto label_2107b8;
        case 0x2107bcu: goto label_2107bc;
        case 0x2107c0u: goto label_2107c0;
        case 0x2107c4u: goto label_2107c4;
        case 0x2107c8u: goto label_2107c8;
        case 0x2107ccu: goto label_2107cc;
        case 0x2107d0u: goto label_2107d0;
        case 0x2107d4u: goto label_2107d4;
        case 0x2107d8u: goto label_2107d8;
        case 0x2107dcu: goto label_2107dc;
        case 0x2107e0u: goto label_2107e0;
        case 0x2107e4u: goto label_2107e4;
        case 0x2107e8u: goto label_2107e8;
        case 0x2107ecu: goto label_2107ec;
        case 0x2107f0u: goto label_2107f0;
        case 0x2107f4u: goto label_2107f4;
        case 0x2107f8u: goto label_2107f8;
        case 0x2107fcu: goto label_2107fc;
        case 0x210800u: goto label_210800;
        case 0x210804u: goto label_210804;
        case 0x210808u: goto label_210808;
        case 0x21080cu: goto label_21080c;
        case 0x210810u: goto label_210810;
        case 0x210814u: goto label_210814;
        case 0x210818u: goto label_210818;
        case 0x21081cu: goto label_21081c;
        case 0x210820u: goto label_210820;
        case 0x210824u: goto label_210824;
        case 0x210828u: goto label_210828;
        case 0x21082cu: goto label_21082c;
        case 0x210830u: goto label_210830;
        case 0x210834u: goto label_210834;
        case 0x210838u: goto label_210838;
        case 0x21083cu: goto label_21083c;
        case 0x210840u: goto label_210840;
        case 0x210844u: goto label_210844;
        case 0x210848u: goto label_210848;
        case 0x21084cu: goto label_21084c;
        case 0x210850u: goto label_210850;
        case 0x210854u: goto label_210854;
        case 0x210858u: goto label_210858;
        case 0x21085cu: goto label_21085c;
        case 0x210860u: goto label_210860;
        case 0x210864u: goto label_210864;
        case 0x210868u: goto label_210868;
        case 0x21086cu: goto label_21086c;
        case 0x210870u: goto label_210870;
        case 0x210874u: goto label_210874;
        case 0x210878u: goto label_210878;
        case 0x21087cu: goto label_21087c;
        case 0x210880u: goto label_210880;
        case 0x210884u: goto label_210884;
        case 0x210888u: goto label_210888;
        case 0x21088cu: goto label_21088c;
        case 0x210890u: goto label_210890;
        case 0x210894u: goto label_210894;
        case 0x210898u: goto label_210898;
        case 0x21089cu: goto label_21089c;
        case 0x2108a0u: goto label_2108a0;
        case 0x2108a4u: goto label_2108a4;
        case 0x2108a8u: goto label_2108a8;
        case 0x2108acu: goto label_2108ac;
        case 0x2108b0u: goto label_2108b0;
        case 0x2108b4u: goto label_2108b4;
        case 0x2108b8u: goto label_2108b8;
        case 0x2108bcu: goto label_2108bc;
        case 0x2108c0u: goto label_2108c0;
        case 0x2108c4u: goto label_2108c4;
        case 0x2108c8u: goto label_2108c8;
        case 0x2108ccu: goto label_2108cc;
        case 0x2108d0u: goto label_2108d0;
        case 0x2108d4u: goto label_2108d4;
        case 0x2108d8u: goto label_2108d8;
        case 0x2108dcu: goto label_2108dc;
        case 0x2108e0u: goto label_2108e0;
        case 0x2108e4u: goto label_2108e4;
        case 0x2108e8u: goto label_2108e8;
        case 0x2108ecu: goto label_2108ec;
        case 0x2108f0u: goto label_2108f0;
        case 0x2108f4u: goto label_2108f4;
        case 0x2108f8u: goto label_2108f8;
        case 0x2108fcu: goto label_2108fc;
        case 0x210900u: goto label_210900;
        case 0x210904u: goto label_210904;
        case 0x210908u: goto label_210908;
        case 0x21090cu: goto label_21090c;
        case 0x210910u: goto label_210910;
        case 0x210914u: goto label_210914;
        case 0x210918u: goto label_210918;
        case 0x21091cu: goto label_21091c;
        case 0x210920u: goto label_210920;
        case 0x210924u: goto label_210924;
        case 0x210928u: goto label_210928;
        case 0x21092cu: goto label_21092c;
        case 0x210930u: goto label_210930;
        case 0x210934u: goto label_210934;
        case 0x210938u: goto label_210938;
        case 0x21093cu: goto label_21093c;
        case 0x210940u: goto label_210940;
        case 0x210944u: goto label_210944;
        case 0x210948u: goto label_210948;
        case 0x21094cu: goto label_21094c;
        case 0x210950u: goto label_210950;
        case 0x210954u: goto label_210954;
        case 0x210958u: goto label_210958;
        case 0x21095cu: goto label_21095c;
        case 0x210960u: goto label_210960;
        case 0x210964u: goto label_210964;
        case 0x210968u: goto label_210968;
        case 0x21096cu: goto label_21096c;
        case 0x210970u: goto label_210970;
        case 0x210974u: goto label_210974;
        case 0x210978u: goto label_210978;
        case 0x21097cu: goto label_21097c;
        case 0x210980u: goto label_210980;
        case 0x210984u: goto label_210984;
        case 0x210988u: goto label_210988;
        case 0x21098cu: goto label_21098c;
        case 0x210990u: goto label_210990;
        case 0x210994u: goto label_210994;
        case 0x210998u: goto label_210998;
        case 0x21099cu: goto label_21099c;
        case 0x2109a0u: goto label_2109a0;
        case 0x2109a4u: goto label_2109a4;
        case 0x2109a8u: goto label_2109a8;
        case 0x2109acu: goto label_2109ac;
        case 0x2109b0u: goto label_2109b0;
        case 0x2109b4u: goto label_2109b4;
        case 0x2109b8u: goto label_2109b8;
        case 0x2109bcu: goto label_2109bc;
        case 0x2109c0u: goto label_2109c0;
        case 0x2109c4u: goto label_2109c4;
        case 0x2109c8u: goto label_2109c8;
        case 0x2109ccu: goto label_2109cc;
        case 0x2109d0u: goto label_2109d0;
        case 0x2109d4u: goto label_2109d4;
        case 0x2109d8u: goto label_2109d8;
        case 0x2109dcu: goto label_2109dc;
        case 0x2109e0u: goto label_2109e0;
        case 0x2109e4u: goto label_2109e4;
        case 0x2109e8u: goto label_2109e8;
        case 0x2109ecu: goto label_2109ec;
        case 0x2109f0u: goto label_2109f0;
        case 0x2109f4u: goto label_2109f4;
        case 0x2109f8u: goto label_2109f8;
        case 0x2109fcu: goto label_2109fc;
        case 0x210a00u: goto label_210a00;
        case 0x210a04u: goto label_210a04;
        case 0x210a08u: goto label_210a08;
        case 0x210a0cu: goto label_210a0c;
        case 0x210a10u: goto label_210a10;
        case 0x210a14u: goto label_210a14;
        case 0x210a18u: goto label_210a18;
        case 0x210a1cu: goto label_210a1c;
        case 0x210a20u: goto label_210a20;
        case 0x210a24u: goto label_210a24;
        case 0x210a28u: goto label_210a28;
        case 0x210a2cu: goto label_210a2c;
        case 0x210a30u: goto label_210a30;
        case 0x210a34u: goto label_210a34;
        case 0x210a38u: goto label_210a38;
        case 0x210a3cu: goto label_210a3c;
        case 0x210a40u: goto label_210a40;
        case 0x210a44u: goto label_210a44;
        case 0x210a48u: goto label_210a48;
        case 0x210a4cu: goto label_210a4c;
        case 0x210a50u: goto label_210a50;
        case 0x210a54u: goto label_210a54;
        case 0x210a58u: goto label_210a58;
        case 0x210a5cu: goto label_210a5c;
        case 0x210a60u: goto label_210a60;
        case 0x210a64u: goto label_210a64;
        case 0x210a68u: goto label_210a68;
        case 0x210a6cu: goto label_210a6c;
        case 0x210a70u: goto label_210a70;
        case 0x210a74u: goto label_210a74;
        case 0x210a78u: goto label_210a78;
        case 0x210a7cu: goto label_210a7c;
        case 0x210a80u: goto label_210a80;
        case 0x210a84u: goto label_210a84;
        case 0x210a88u: goto label_210a88;
        case 0x210a8cu: goto label_210a8c;
        case 0x210a90u: goto label_210a90;
        case 0x210a94u: goto label_210a94;
        case 0x210a98u: goto label_210a98;
        case 0x210a9cu: goto label_210a9c;
        case 0x210aa0u: goto label_210aa0;
        case 0x210aa4u: goto label_210aa4;
        case 0x210aa8u: goto label_210aa8;
        case 0x210aacu: goto label_210aac;
        case 0x210ab0u: goto label_210ab0;
        case 0x210ab4u: goto label_210ab4;
        case 0x210ab8u: goto label_210ab8;
        case 0x210abcu: goto label_210abc;
        case 0x210ac0u: goto label_210ac0;
        case 0x210ac4u: goto label_210ac4;
        case 0x210ac8u: goto label_210ac8;
        case 0x210accu: goto label_210acc;
        case 0x210ad0u: goto label_210ad0;
        case 0x210ad4u: goto label_210ad4;
        case 0x210ad8u: goto label_210ad8;
        case 0x210adcu: goto label_210adc;
        case 0x210ae0u: goto label_210ae0;
        case 0x210ae4u: goto label_210ae4;
        case 0x210ae8u: goto label_210ae8;
        case 0x210aecu: goto label_210aec;
        case 0x210af0u: goto label_210af0;
        case 0x210af4u: goto label_210af4;
        case 0x210af8u: goto label_210af8;
        case 0x210afcu: goto label_210afc;
        case 0x210b00u: goto label_210b00;
        case 0x210b04u: goto label_210b04;
        case 0x210b08u: goto label_210b08;
        case 0x210b0cu: goto label_210b0c;
        case 0x210b10u: goto label_210b10;
        case 0x210b14u: goto label_210b14;
        case 0x210b18u: goto label_210b18;
        case 0x210b1cu: goto label_210b1c;
        case 0x210b20u: goto label_210b20;
        case 0x210b24u: goto label_210b24;
        case 0x210b28u: goto label_210b28;
        case 0x210b2cu: goto label_210b2c;
        case 0x210b30u: goto label_210b30;
        case 0x210b34u: goto label_210b34;
        case 0x210b38u: goto label_210b38;
        case 0x210b3cu: goto label_210b3c;
        case 0x210b40u: goto label_210b40;
        case 0x210b44u: goto label_210b44;
        case 0x210b48u: goto label_210b48;
        case 0x210b4cu: goto label_210b4c;
        case 0x210b50u: goto label_210b50;
        case 0x210b54u: goto label_210b54;
        case 0x210b58u: goto label_210b58;
        case 0x210b5cu: goto label_210b5c;
        case 0x210b60u: goto label_210b60;
        case 0x210b64u: goto label_210b64;
        case 0x210b68u: goto label_210b68;
        case 0x210b6cu: goto label_210b6c;
        case 0x210b70u: goto label_210b70;
        case 0x210b74u: goto label_210b74;
        case 0x210b78u: goto label_210b78;
        case 0x210b7cu: goto label_210b7c;
        case 0x210b80u: goto label_210b80;
        case 0x210b84u: goto label_210b84;
        case 0x210b88u: goto label_210b88;
        case 0x210b8cu: goto label_210b8c;
        case 0x210b90u: goto label_210b90;
        case 0x210b94u: goto label_210b94;
        case 0x210b98u: goto label_210b98;
        case 0x210b9cu: goto label_210b9c;
        case 0x210ba0u: goto label_210ba0;
        case 0x210ba4u: goto label_210ba4;
        case 0x210ba8u: goto label_210ba8;
        case 0x210bacu: goto label_210bac;
        case 0x210bb0u: goto label_210bb0;
        case 0x210bb4u: goto label_210bb4;
        case 0x210bb8u: goto label_210bb8;
        case 0x210bbcu: goto label_210bbc;
        case 0x210bc0u: goto label_210bc0;
        case 0x210bc4u: goto label_210bc4;
        case 0x210bc8u: goto label_210bc8;
        case 0x210bccu: goto label_210bcc;
        case 0x210bd0u: goto label_210bd0;
        case 0x210bd4u: goto label_210bd4;
        case 0x210bd8u: goto label_210bd8;
        case 0x210bdcu: goto label_210bdc;
        case 0x210be0u: goto label_210be0;
        case 0x210be4u: goto label_210be4;
        case 0x210be8u: goto label_210be8;
        case 0x210becu: goto label_210bec;
        case 0x210bf0u: goto label_210bf0;
        case 0x210bf4u: goto label_210bf4;
        case 0x210bf8u: goto label_210bf8;
        case 0x210bfcu: goto label_210bfc;
        case 0x210c00u: goto label_210c00;
        case 0x210c04u: goto label_210c04;
        case 0x210c08u: goto label_210c08;
        case 0x210c0cu: goto label_210c0c;
        case 0x210c10u: goto label_210c10;
        case 0x210c14u: goto label_210c14;
        case 0x210c18u: goto label_210c18;
        case 0x210c1cu: goto label_210c1c;
        case 0x210c20u: goto label_210c20;
        case 0x210c24u: goto label_210c24;
        case 0x210c28u: goto label_210c28;
        case 0x210c2cu: goto label_210c2c;
        case 0x210c30u: goto label_210c30;
        case 0x210c34u: goto label_210c34;
        case 0x210c38u: goto label_210c38;
        case 0x210c3cu: goto label_210c3c;
        case 0x210c40u: goto label_210c40;
        case 0x210c44u: goto label_210c44;
        case 0x210c48u: goto label_210c48;
        case 0x210c4cu: goto label_210c4c;
        case 0x210c50u: goto label_210c50;
        case 0x210c54u: goto label_210c54;
        case 0x210c58u: goto label_210c58;
        case 0x210c5cu: goto label_210c5c;
        case 0x210c60u: goto label_210c60;
        case 0x210c64u: goto label_210c64;
        case 0x210c68u: goto label_210c68;
        case 0x210c6cu: goto label_210c6c;
        case 0x210c70u: goto label_210c70;
        case 0x210c74u: goto label_210c74;
        case 0x210c78u: goto label_210c78;
        case 0x210c7cu: goto label_210c7c;
        case 0x210c80u: goto label_210c80;
        case 0x210c84u: goto label_210c84;
        case 0x210c88u: goto label_210c88;
        case 0x210c8cu: goto label_210c8c;
        case 0x210c90u: goto label_210c90;
        case 0x210c94u: goto label_210c94;
        case 0x210c98u: goto label_210c98;
        case 0x210c9cu: goto label_210c9c;
        case 0x210ca0u: goto label_210ca0;
        case 0x210ca4u: goto label_210ca4;
        case 0x210ca8u: goto label_210ca8;
        case 0x210cacu: goto label_210cac;
        case 0x210cb0u: goto label_210cb0;
        case 0x210cb4u: goto label_210cb4;
        case 0x210cb8u: goto label_210cb8;
        case 0x210cbcu: goto label_210cbc;
        case 0x210cc0u: goto label_210cc0;
        case 0x210cc4u: goto label_210cc4;
        case 0x210cc8u: goto label_210cc8;
        case 0x210cccu: goto label_210ccc;
        case 0x210cd0u: goto label_210cd0;
        case 0x210cd4u: goto label_210cd4;
        case 0x210cd8u: goto label_210cd8;
        case 0x210cdcu: goto label_210cdc;
        case 0x210ce0u: goto label_210ce0;
        case 0x210ce4u: goto label_210ce4;
        case 0x210ce8u: goto label_210ce8;
        case 0x210cecu: goto label_210cec;
        case 0x210cf0u: goto label_210cf0;
        case 0x210cf4u: goto label_210cf4;
        case 0x210cf8u: goto label_210cf8;
        case 0x210cfcu: goto label_210cfc;
        case 0x210d00u: goto label_210d00;
        case 0x210d04u: goto label_210d04;
        case 0x210d08u: goto label_210d08;
        case 0x210d0cu: goto label_210d0c;
        case 0x210d10u: goto label_210d10;
        case 0x210d14u: goto label_210d14;
        case 0x210d18u: goto label_210d18;
        case 0x210d1cu: goto label_210d1c;
        case 0x210d20u: goto label_210d20;
        case 0x210d24u: goto label_210d24;
        case 0x210d28u: goto label_210d28;
        case 0x210d2cu: goto label_210d2c;
        case 0x210d30u: goto label_210d30;
        case 0x210d34u: goto label_210d34;
        case 0x210d38u: goto label_210d38;
        case 0x210d3cu: goto label_210d3c;
        case 0x210d40u: goto label_210d40;
        case 0x210d44u: goto label_210d44;
        case 0x210d48u: goto label_210d48;
        case 0x210d4cu: goto label_210d4c;
        case 0x210d50u: goto label_210d50;
        case 0x210d54u: goto label_210d54;
        case 0x210d58u: goto label_210d58;
        case 0x210d5cu: goto label_210d5c;
        case 0x210d60u: goto label_210d60;
        case 0x210d64u: goto label_210d64;
        case 0x210d68u: goto label_210d68;
        case 0x210d6cu: goto label_210d6c;
        case 0x210d70u: goto label_210d70;
        case 0x210d74u: goto label_210d74;
        case 0x210d78u: goto label_210d78;
        case 0x210d7cu: goto label_210d7c;
        case 0x210d80u: goto label_210d80;
        case 0x210d84u: goto label_210d84;
        case 0x210d88u: goto label_210d88;
        case 0x210d8cu: goto label_210d8c;
        case 0x210d90u: goto label_210d90;
        case 0x210d94u: goto label_210d94;
        case 0x210d98u: goto label_210d98;
        case 0x210d9cu: goto label_210d9c;
        case 0x210da0u: goto label_210da0;
        case 0x210da4u: goto label_210da4;
        case 0x210da8u: goto label_210da8;
        case 0x210dacu: goto label_210dac;
        case 0x210db0u: goto label_210db0;
        case 0x210db4u: goto label_210db4;
        case 0x210db8u: goto label_210db8;
        case 0x210dbcu: goto label_210dbc;
        case 0x210dc0u: goto label_210dc0;
        case 0x210dc4u: goto label_210dc4;
        case 0x210dc8u: goto label_210dc8;
        case 0x210dccu: goto label_210dcc;
        case 0x210dd0u: goto label_210dd0;
        case 0x210dd4u: goto label_210dd4;
        case 0x210dd8u: goto label_210dd8;
        case 0x210ddcu: goto label_210ddc;
        case 0x210de0u: goto label_210de0;
        case 0x210de4u: goto label_210de4;
        case 0x210de8u: goto label_210de8;
        case 0x210decu: goto label_210dec;
        case 0x210df0u: goto label_210df0;
        case 0x210df4u: goto label_210df4;
        case 0x210df8u: goto label_210df8;
        case 0x210dfcu: goto label_210dfc;
        case 0x210e00u: goto label_210e00;
        case 0x210e04u: goto label_210e04;
        case 0x210e08u: goto label_210e08;
        case 0x210e0cu: goto label_210e0c;
        case 0x210e10u: goto label_210e10;
        case 0x210e14u: goto label_210e14;
        case 0x210e18u: goto label_210e18;
        case 0x210e1cu: goto label_210e1c;
        case 0x210e20u: goto label_210e20;
        case 0x210e24u: goto label_210e24;
        case 0x210e28u: goto label_210e28;
        case 0x210e2cu: goto label_210e2c;
        case 0x210e30u: goto label_210e30;
        case 0x210e34u: goto label_210e34;
        case 0x210e38u: goto label_210e38;
        case 0x210e3cu: goto label_210e3c;
        case 0x210e40u: goto label_210e40;
        case 0x210e44u: goto label_210e44;
        case 0x210e48u: goto label_210e48;
        case 0x210e4cu: goto label_210e4c;
        case 0x210e50u: goto label_210e50;
        case 0x210e54u: goto label_210e54;
        case 0x210e58u: goto label_210e58;
        case 0x210e5cu: goto label_210e5c;
        case 0x210e60u: goto label_210e60;
        case 0x210e64u: goto label_210e64;
        case 0x210e68u: goto label_210e68;
        case 0x210e6cu: goto label_210e6c;
        case 0x210e70u: goto label_210e70;
        case 0x210e74u: goto label_210e74;
        case 0x210e78u: goto label_210e78;
        case 0x210e7cu: goto label_210e7c;
        case 0x210e80u: goto label_210e80;
        case 0x210e84u: goto label_210e84;
        case 0x210e88u: goto label_210e88;
        case 0x210e8cu: goto label_210e8c;
        case 0x210e90u: goto label_210e90;
        case 0x210e94u: goto label_210e94;
        case 0x210e98u: goto label_210e98;
        case 0x210e9cu: goto label_210e9c;
        case 0x210ea0u: goto label_210ea0;
        case 0x210ea4u: goto label_210ea4;
        case 0x210ea8u: goto label_210ea8;
        case 0x210eacu: goto label_210eac;
        case 0x210eb0u: goto label_210eb0;
        case 0x210eb4u: goto label_210eb4;
        case 0x210eb8u: goto label_210eb8;
        case 0x210ebcu: goto label_210ebc;
        case 0x210ec0u: goto label_210ec0;
        case 0x210ec4u: goto label_210ec4;
        case 0x210ec8u: goto label_210ec8;
        case 0x210eccu: goto label_210ecc;
        case 0x210ed0u: goto label_210ed0;
        case 0x210ed4u: goto label_210ed4;
        case 0x210ed8u: goto label_210ed8;
        case 0x210edcu: goto label_210edc;
        case 0x210ee0u: goto label_210ee0;
        case 0x210ee4u: goto label_210ee4;
        case 0x210ee8u: goto label_210ee8;
        case 0x210eecu: goto label_210eec;
        case 0x210ef0u: goto label_210ef0;
        case 0x210ef4u: goto label_210ef4;
        case 0x210ef8u: goto label_210ef8;
        case 0x210efcu: goto label_210efc;
        case 0x210f00u: goto label_210f00;
        case 0x210f04u: goto label_210f04;
        case 0x210f08u: goto label_210f08;
        case 0x210f0cu: goto label_210f0c;
        case 0x210f10u: goto label_210f10;
        case 0x210f14u: goto label_210f14;
        case 0x210f18u: goto label_210f18;
        case 0x210f1cu: goto label_210f1c;
        case 0x210f20u: goto label_210f20;
        case 0x210f24u: goto label_210f24;
        case 0x210f28u: goto label_210f28;
        case 0x210f2cu: goto label_210f2c;
        case 0x210f30u: goto label_210f30;
        case 0x210f34u: goto label_210f34;
        case 0x210f38u: goto label_210f38;
        case 0x210f3cu: goto label_210f3c;
        case 0x210f40u: goto label_210f40;
        case 0x210f44u: goto label_210f44;
        case 0x210f48u: goto label_210f48;
        case 0x210f4cu: goto label_210f4c;
        case 0x210f50u: goto label_210f50;
        case 0x210f54u: goto label_210f54;
        case 0x210f58u: goto label_210f58;
        case 0x210f5cu: goto label_210f5c;
        case 0x210f60u: goto label_210f60;
        case 0x210f64u: goto label_210f64;
        case 0x210f68u: goto label_210f68;
        case 0x210f6cu: goto label_210f6c;
        case 0x210f70u: goto label_210f70;
        case 0x210f74u: goto label_210f74;
        case 0x210f78u: goto label_210f78;
        case 0x210f7cu: goto label_210f7c;
        case 0x210f80u: goto label_210f80;
        case 0x210f84u: goto label_210f84;
        case 0x210f88u: goto label_210f88;
        case 0x210f8cu: goto label_210f8c;
        case 0x210f90u: goto label_210f90;
        case 0x210f94u: goto label_210f94;
        case 0x210f98u: goto label_210f98;
        case 0x210f9cu: goto label_210f9c;
        case 0x210fa0u: goto label_210fa0;
        case 0x210fa4u: goto label_210fa4;
        case 0x210fa8u: goto label_210fa8;
        case 0x210facu: goto label_210fac;
        case 0x210fb0u: goto label_210fb0;
        case 0x210fb4u: goto label_210fb4;
        case 0x210fb8u: goto label_210fb8;
        case 0x210fbcu: goto label_210fbc;
        case 0x210fc0u: goto label_210fc0;
        case 0x210fc4u: goto label_210fc4;
        case 0x210fc8u: goto label_210fc8;
        case 0x210fccu: goto label_210fcc;
        case 0x210fd0u: goto label_210fd0;
        case 0x210fd4u: goto label_210fd4;
        case 0x210fd8u: goto label_210fd8;
        case 0x210fdcu: goto label_210fdc;
        case 0x210fe0u: goto label_210fe0;
        case 0x210fe4u: goto label_210fe4;
        case 0x210fe8u: goto label_210fe8;
        case 0x210fecu: goto label_210fec;
        case 0x210ff0u: goto label_210ff0;
        case 0x210ff4u: goto label_210ff4;
        case 0x210ff8u: goto label_210ff8;
        case 0x210ffcu: goto label_210ffc;
        case 0x211000u: goto label_211000;
        case 0x211004u: goto label_211004;
        case 0x211008u: goto label_211008;
        case 0x21100cu: goto label_21100c;
        case 0x211010u: goto label_211010;
        case 0x211014u: goto label_211014;
        case 0x211018u: goto label_211018;
        case 0x21101cu: goto label_21101c;
        case 0x211020u: goto label_211020;
        case 0x211024u: goto label_211024;
        case 0x211028u: goto label_211028;
        case 0x21102cu: goto label_21102c;
        case 0x211030u: goto label_211030;
        case 0x211034u: goto label_211034;
        case 0x211038u: goto label_211038;
        case 0x21103cu: goto label_21103c;
        case 0x211040u: goto label_211040;
        case 0x211044u: goto label_211044;
        case 0x211048u: goto label_211048;
        case 0x21104cu: goto label_21104c;
        case 0x211050u: goto label_211050;
        case 0x211054u: goto label_211054;
        case 0x211058u: goto label_211058;
        case 0x21105cu: goto label_21105c;
        case 0x211060u: goto label_211060;
        case 0x211064u: goto label_211064;
        case 0x211068u: goto label_211068;
        case 0x21106cu: goto label_21106c;
        case 0x211070u: goto label_211070;
        case 0x211074u: goto label_211074;
        case 0x211078u: goto label_211078;
        case 0x21107cu: goto label_21107c;
        case 0x211080u: goto label_211080;
        case 0x211084u: goto label_211084;
        case 0x211088u: goto label_211088;
        case 0x21108cu: goto label_21108c;
        case 0x211090u: goto label_211090;
        case 0x211094u: goto label_211094;
        case 0x211098u: goto label_211098;
        case 0x21109cu: goto label_21109c;
        case 0x2110a0u: goto label_2110a0;
        case 0x2110a4u: goto label_2110a4;
        case 0x2110a8u: goto label_2110a8;
        case 0x2110acu: goto label_2110ac;
        case 0x2110b0u: goto label_2110b0;
        case 0x2110b4u: goto label_2110b4;
        case 0x2110b8u: goto label_2110b8;
        case 0x2110bcu: goto label_2110bc;
        case 0x2110c0u: goto label_2110c0;
        case 0x2110c4u: goto label_2110c4;
        case 0x2110c8u: goto label_2110c8;
        case 0x2110ccu: goto label_2110cc;
        case 0x2110d0u: goto label_2110d0;
        case 0x2110d4u: goto label_2110d4;
        case 0x2110d8u: goto label_2110d8;
        case 0x2110dcu: goto label_2110dc;
        case 0x2110e0u: goto label_2110e0;
        case 0x2110e4u: goto label_2110e4;
        case 0x2110e8u: goto label_2110e8;
        case 0x2110ecu: goto label_2110ec;
        case 0x2110f0u: goto label_2110f0;
        case 0x2110f4u: goto label_2110f4;
        case 0x2110f8u: goto label_2110f8;
        case 0x2110fcu: goto label_2110fc;
        case 0x211100u: goto label_211100;
        case 0x211104u: goto label_211104;
        case 0x211108u: goto label_211108;
        case 0x21110cu: goto label_21110c;
        case 0x211110u: goto label_211110;
        case 0x211114u: goto label_211114;
        case 0x211118u: goto label_211118;
        case 0x21111cu: goto label_21111c;
        case 0x211120u: goto label_211120;
        case 0x211124u: goto label_211124;
        case 0x211128u: goto label_211128;
        case 0x21112cu: goto label_21112c;
        case 0x211130u: goto label_211130;
        case 0x211134u: goto label_211134;
        case 0x211138u: goto label_211138;
        case 0x21113cu: goto label_21113c;
        case 0x211140u: goto label_211140;
        case 0x211144u: goto label_211144;
        case 0x211148u: goto label_211148;
        case 0x21114cu: goto label_21114c;
        case 0x211150u: goto label_211150;
        case 0x211154u: goto label_211154;
        case 0x211158u: goto label_211158;
        case 0x21115cu: goto label_21115c;
        case 0x211160u: goto label_211160;
        case 0x211164u: goto label_211164;
        case 0x211168u: goto label_211168;
        case 0x21116cu: goto label_21116c;
        case 0x211170u: goto label_211170;
        case 0x211174u: goto label_211174;
        case 0x211178u: goto label_211178;
        case 0x21117cu: goto label_21117c;
        case 0x211180u: goto label_211180;
        case 0x211184u: goto label_211184;
        case 0x211188u: goto label_211188;
        case 0x21118cu: goto label_21118c;
        case 0x211190u: goto label_211190;
        case 0x211194u: goto label_211194;
        case 0x211198u: goto label_211198;
        case 0x21119cu: goto label_21119c;
        case 0x2111a0u: goto label_2111a0;
        case 0x2111a4u: goto label_2111a4;
        case 0x2111a8u: goto label_2111a8;
        case 0x2111acu: goto label_2111ac;
        case 0x2111b0u: goto label_2111b0;
        case 0x2111b4u: goto label_2111b4;
        case 0x2111b8u: goto label_2111b8;
        case 0x2111bcu: goto label_2111bc;
        case 0x2111c0u: goto label_2111c0;
        case 0x2111c4u: goto label_2111c4;
        case 0x2111c8u: goto label_2111c8;
        case 0x2111ccu: goto label_2111cc;
        case 0x2111d0u: goto label_2111d0;
        case 0x2111d4u: goto label_2111d4;
        case 0x2111d8u: goto label_2111d8;
        case 0x2111dcu: goto label_2111dc;
        case 0x2111e0u: goto label_2111e0;
        case 0x2111e4u: goto label_2111e4;
        case 0x2111e8u: goto label_2111e8;
        case 0x2111ecu: goto label_2111ec;
        case 0x2111f0u: goto label_2111f0;
        case 0x2111f4u: goto label_2111f4;
        case 0x2111f8u: goto label_2111f8;
        case 0x2111fcu: goto label_2111fc;
        case 0x211200u: goto label_211200;
        case 0x211204u: goto label_211204;
        case 0x211208u: goto label_211208;
        case 0x21120cu: goto label_21120c;
        case 0x211210u: goto label_211210;
        case 0x211214u: goto label_211214;
        case 0x211218u: goto label_211218;
        case 0x21121cu: goto label_21121c;
        case 0x211220u: goto label_211220;
        case 0x211224u: goto label_211224;
        case 0x211228u: goto label_211228;
        case 0x21122cu: goto label_21122c;
        case 0x211230u: goto label_211230;
        case 0x211234u: goto label_211234;
        case 0x211238u: goto label_211238;
        case 0x21123cu: goto label_21123c;
        case 0x211240u: goto label_211240;
        case 0x211244u: goto label_211244;
        case 0x211248u: goto label_211248;
        case 0x21124cu: goto label_21124c;
        case 0x211250u: goto label_211250;
        case 0x211254u: goto label_211254;
        case 0x211258u: goto label_211258;
        case 0x21125cu: goto label_21125c;
        case 0x211260u: goto label_211260;
        case 0x211264u: goto label_211264;
        case 0x211268u: goto label_211268;
        case 0x21126cu: goto label_21126c;
        case 0x211270u: goto label_211270;
        case 0x211274u: goto label_211274;
        case 0x211278u: goto label_211278;
        case 0x21127cu: goto label_21127c;
        case 0x211280u: goto label_211280;
        case 0x211284u: goto label_211284;
        case 0x211288u: goto label_211288;
        case 0x21128cu: goto label_21128c;
        case 0x211290u: goto label_211290;
        case 0x211294u: goto label_211294;
        case 0x211298u: goto label_211298;
        case 0x21129cu: goto label_21129c;
        case 0x2112a0u: goto label_2112a0;
        case 0x2112a4u: goto label_2112a4;
        case 0x2112a8u: goto label_2112a8;
        case 0x2112acu: goto label_2112ac;
        case 0x2112b0u: goto label_2112b0;
        case 0x2112b4u: goto label_2112b4;
        case 0x2112b8u: goto label_2112b8;
        case 0x2112bcu: goto label_2112bc;
        case 0x2112c0u: goto label_2112c0;
        case 0x2112c4u: goto label_2112c4;
        case 0x2112c8u: goto label_2112c8;
        case 0x2112ccu: goto label_2112cc;
        case 0x2112d0u: goto label_2112d0;
        case 0x2112d4u: goto label_2112d4;
        case 0x2112d8u: goto label_2112d8;
        case 0x2112dcu: goto label_2112dc;
        case 0x2112e0u: goto label_2112e0;
        case 0x2112e4u: goto label_2112e4;
        case 0x2112e8u: goto label_2112e8;
        case 0x2112ecu: goto label_2112ec;
        case 0x2112f0u: goto label_2112f0;
        case 0x2112f4u: goto label_2112f4;
        case 0x2112f8u: goto label_2112f8;
        case 0x2112fcu: goto label_2112fc;
        case 0x211300u: goto label_211300;
        case 0x211304u: goto label_211304;
        case 0x211308u: goto label_211308;
        case 0x21130cu: goto label_21130c;
        case 0x211310u: goto label_211310;
        case 0x211314u: goto label_211314;
        case 0x211318u: goto label_211318;
        case 0x21131cu: goto label_21131c;
        case 0x211320u: goto label_211320;
        case 0x211324u: goto label_211324;
        case 0x211328u: goto label_211328;
        case 0x21132cu: goto label_21132c;
        case 0x211330u: goto label_211330;
        case 0x211334u: goto label_211334;
        case 0x211338u: goto label_211338;
        case 0x21133cu: goto label_21133c;
        case 0x211340u: goto label_211340;
        case 0x211344u: goto label_211344;
        case 0x211348u: goto label_211348;
        case 0x21134cu: goto label_21134c;
        case 0x211350u: goto label_211350;
        case 0x211354u: goto label_211354;
        case 0x211358u: goto label_211358;
        case 0x21135cu: goto label_21135c;
        case 0x211360u: goto label_211360;
        case 0x211364u: goto label_211364;
        case 0x211368u: goto label_211368;
        case 0x21136cu: goto label_21136c;
        case 0x211370u: goto label_211370;
        case 0x211374u: goto label_211374;
        case 0x211378u: goto label_211378;
        case 0x21137cu: goto label_21137c;
        case 0x211380u: goto label_211380;
        case 0x211384u: goto label_211384;
        case 0x211388u: goto label_211388;
        case 0x21138cu: goto label_21138c;
        case 0x211390u: goto label_211390;
        case 0x211394u: goto label_211394;
        case 0x211398u: goto label_211398;
        case 0x21139cu: goto label_21139c;
        case 0x2113a0u: goto label_2113a0;
        case 0x2113a4u: goto label_2113a4;
        case 0x2113a8u: goto label_2113a8;
        case 0x2113acu: goto label_2113ac;
        case 0x2113b0u: goto label_2113b0;
        case 0x2113b4u: goto label_2113b4;
        case 0x2113b8u: goto label_2113b8;
        case 0x2113bcu: goto label_2113bc;
        case 0x2113c0u: goto label_2113c0;
        case 0x2113c4u: goto label_2113c4;
        case 0x2113c8u: goto label_2113c8;
        case 0x2113ccu: goto label_2113cc;
        case 0x2113d0u: goto label_2113d0;
        case 0x2113d4u: goto label_2113d4;
        case 0x2113d8u: goto label_2113d8;
        case 0x2113dcu: goto label_2113dc;
        case 0x2113e0u: goto label_2113e0;
        case 0x2113e4u: goto label_2113e4;
        case 0x2113e8u: goto label_2113e8;
        case 0x2113ecu: goto label_2113ec;
        case 0x2113f0u: goto label_2113f0;
        case 0x2113f4u: goto label_2113f4;
        case 0x2113f8u: goto label_2113f8;
        case 0x2113fcu: goto label_2113fc;
        case 0x211400u: goto label_211400;
        case 0x211404u: goto label_211404;
        case 0x211408u: goto label_211408;
        case 0x21140cu: goto label_21140c;
        case 0x211410u: goto label_211410;
        case 0x211414u: goto label_211414;
        case 0x211418u: goto label_211418;
        case 0x21141cu: goto label_21141c;
        case 0x211420u: goto label_211420;
        case 0x211424u: goto label_211424;
        case 0x211428u: goto label_211428;
        case 0x21142cu: goto label_21142c;
        case 0x211430u: goto label_211430;
        case 0x211434u: goto label_211434;
        case 0x211438u: goto label_211438;
        case 0x21143cu: goto label_21143c;
        case 0x211440u: goto label_211440;
        case 0x211444u: goto label_211444;
        case 0x211448u: goto label_211448;
        case 0x21144cu: goto label_21144c;
        case 0x211450u: goto label_211450;
        case 0x211454u: goto label_211454;
        case 0x211458u: goto label_211458;
        case 0x21145cu: goto label_21145c;
        case 0x211460u: goto label_211460;
        case 0x211464u: goto label_211464;
        case 0x211468u: goto label_211468;
        case 0x21146cu: goto label_21146c;
        case 0x211470u: goto label_211470;
        case 0x211474u: goto label_211474;
        case 0x211478u: goto label_211478;
        case 0x21147cu: goto label_21147c;
        case 0x211480u: goto label_211480;
        case 0x211484u: goto label_211484;
        case 0x211488u: goto label_211488;
        case 0x21148cu: goto label_21148c;
        case 0x211490u: goto label_211490;
        case 0x211494u: goto label_211494;
        case 0x211498u: goto label_211498;
        case 0x21149cu: goto label_21149c;
        case 0x2114a0u: goto label_2114a0;
        case 0x2114a4u: goto label_2114a4;
        case 0x2114a8u: goto label_2114a8;
        case 0x2114acu: goto label_2114ac;
        case 0x2114b0u: goto label_2114b0;
        case 0x2114b4u: goto label_2114b4;
        case 0x2114b8u: goto label_2114b8;
        case 0x2114bcu: goto label_2114bc;
        case 0x2114c0u: goto label_2114c0;
        case 0x2114c4u: goto label_2114c4;
        case 0x2114c8u: goto label_2114c8;
        case 0x2114ccu: goto label_2114cc;
        case 0x2114d0u: goto label_2114d0;
        case 0x2114d4u: goto label_2114d4;
        case 0x2114d8u: goto label_2114d8;
        case 0x2114dcu: goto label_2114dc;
        case 0x2114e0u: goto label_2114e0;
        case 0x2114e4u: goto label_2114e4;
        case 0x2114e8u: goto label_2114e8;
        case 0x2114ecu: goto label_2114ec;
        case 0x2114f0u: goto label_2114f0;
        case 0x2114f4u: goto label_2114f4;
        case 0x2114f8u: goto label_2114f8;
        case 0x2114fcu: goto label_2114fc;
        case 0x211500u: goto label_211500;
        case 0x211504u: goto label_211504;
        case 0x211508u: goto label_211508;
        case 0x21150cu: goto label_21150c;
        case 0x211510u: goto label_211510;
        case 0x211514u: goto label_211514;
        case 0x211518u: goto label_211518;
        case 0x21151cu: goto label_21151c;
        case 0x211520u: goto label_211520;
        case 0x211524u: goto label_211524;
        case 0x211528u: goto label_211528;
        case 0x21152cu: goto label_21152c;
        case 0x211530u: goto label_211530;
        case 0x211534u: goto label_211534;
        case 0x211538u: goto label_211538;
        case 0x21153cu: goto label_21153c;
        case 0x211540u: goto label_211540;
        case 0x211544u: goto label_211544;
        case 0x211548u: goto label_211548;
        case 0x21154cu: goto label_21154c;
        case 0x211550u: goto label_211550;
        case 0x211554u: goto label_211554;
        case 0x211558u: goto label_211558;
        case 0x21155cu: goto label_21155c;
        case 0x211560u: goto label_211560;
        case 0x211564u: goto label_211564;
        case 0x211568u: goto label_211568;
        case 0x21156cu: goto label_21156c;
        case 0x211570u: goto label_211570;
        case 0x211574u: goto label_211574;
        case 0x211578u: goto label_211578;
        case 0x21157cu: goto label_21157c;
        case 0x211580u: goto label_211580;
        case 0x211584u: goto label_211584;
        case 0x211588u: goto label_211588;
        case 0x21158cu: goto label_21158c;
        case 0x211590u: goto label_211590;
        case 0x211594u: goto label_211594;
        case 0x211598u: goto label_211598;
        case 0x21159cu: goto label_21159c;
        case 0x2115a0u: goto label_2115a0;
        case 0x2115a4u: goto label_2115a4;
        case 0x2115a8u: goto label_2115a8;
        case 0x2115acu: goto label_2115ac;
        case 0x2115b0u: goto label_2115b0;
        case 0x2115b4u: goto label_2115b4;
        case 0x2115b8u: goto label_2115b8;
        case 0x2115bcu: goto label_2115bc;
        case 0x2115c0u: goto label_2115c0;
        case 0x2115c4u: goto label_2115c4;
        case 0x2115c8u: goto label_2115c8;
        case 0x2115ccu: goto label_2115cc;
        case 0x2115d0u: goto label_2115d0;
        case 0x2115d4u: goto label_2115d4;
        case 0x2115d8u: goto label_2115d8;
        case 0x2115dcu: goto label_2115dc;
        case 0x2115e0u: goto label_2115e0;
        case 0x2115e4u: goto label_2115e4;
        case 0x2115e8u: goto label_2115e8;
        case 0x2115ecu: goto label_2115ec;
        case 0x2115f0u: goto label_2115f0;
        case 0x2115f4u: goto label_2115f4;
        case 0x2115f8u: goto label_2115f8;
        case 0x2115fcu: goto label_2115fc;
        case 0x211600u: goto label_211600;
        case 0x211604u: goto label_211604;
        case 0x211608u: goto label_211608;
        case 0x21160cu: goto label_21160c;
        case 0x211610u: goto label_211610;
        case 0x211614u: goto label_211614;
        case 0x211618u: goto label_211618;
        case 0x21161cu: goto label_21161c;
        case 0x211620u: goto label_211620;
        case 0x211624u: goto label_211624;
        case 0x211628u: goto label_211628;
        case 0x21162cu: goto label_21162c;
        case 0x211630u: goto label_211630;
        case 0x211634u: goto label_211634;
        case 0x211638u: goto label_211638;
        case 0x21163cu: goto label_21163c;
        case 0x211640u: goto label_211640;
        case 0x211644u: goto label_211644;
        case 0x211648u: goto label_211648;
        case 0x21164cu: goto label_21164c;
        case 0x211650u: goto label_211650;
        case 0x211654u: goto label_211654;
        case 0x211658u: goto label_211658;
        case 0x21165cu: goto label_21165c;
        case 0x211660u: goto label_211660;
        case 0x211664u: goto label_211664;
        case 0x211668u: goto label_211668;
        case 0x21166cu: goto label_21166c;
        case 0x211670u: goto label_211670;
        case 0x211674u: goto label_211674;
        case 0x211678u: goto label_211678;
        case 0x21167cu: goto label_21167c;
        case 0x211680u: goto label_211680;
        case 0x211684u: goto label_211684;
        case 0x211688u: goto label_211688;
        case 0x21168cu: goto label_21168c;
        case 0x211690u: goto label_211690;
        case 0x211694u: goto label_211694;
        case 0x211698u: goto label_211698;
        case 0x21169cu: goto label_21169c;
        case 0x2116a0u: goto label_2116a0;
        case 0x2116a4u: goto label_2116a4;
        case 0x2116a8u: goto label_2116a8;
        case 0x2116acu: goto label_2116ac;
        case 0x2116b0u: goto label_2116b0;
        case 0x2116b4u: goto label_2116b4;
        case 0x2116b8u: goto label_2116b8;
        case 0x2116bcu: goto label_2116bc;
        case 0x2116c0u: goto label_2116c0;
        case 0x2116c4u: goto label_2116c4;
        case 0x2116c8u: goto label_2116c8;
        case 0x2116ccu: goto label_2116cc;
        case 0x2116d0u: goto label_2116d0;
        case 0x2116d4u: goto label_2116d4;
        case 0x2116d8u: goto label_2116d8;
        case 0x2116dcu: goto label_2116dc;
        case 0x2116e0u: goto label_2116e0;
        case 0x2116e4u: goto label_2116e4;
        case 0x2116e8u: goto label_2116e8;
        case 0x2116ecu: goto label_2116ec;
        case 0x2116f0u: goto label_2116f0;
        case 0x2116f4u: goto label_2116f4;
        case 0x2116f8u: goto label_2116f8;
        case 0x2116fcu: goto label_2116fc;
        case 0x211700u: goto label_211700;
        case 0x211704u: goto label_211704;
        case 0x211708u: goto label_211708;
        case 0x21170cu: goto label_21170c;
        case 0x211710u: goto label_211710;
        case 0x211714u: goto label_211714;
        case 0x211718u: goto label_211718;
        case 0x21171cu: goto label_21171c;
        case 0x211720u: goto label_211720;
        case 0x211724u: goto label_211724;
        case 0x211728u: goto label_211728;
        case 0x21172cu: goto label_21172c;
        case 0x211730u: goto label_211730;
        case 0x211734u: goto label_211734;
        case 0x211738u: goto label_211738;
        case 0x21173cu: goto label_21173c;
        case 0x211740u: goto label_211740;
        case 0x211744u: goto label_211744;
        case 0x211748u: goto label_211748;
        case 0x21174cu: goto label_21174c;
        case 0x211750u: goto label_211750;
        case 0x211754u: goto label_211754;
        case 0x211758u: goto label_211758;
        case 0x21175cu: goto label_21175c;
        case 0x211760u: goto label_211760;
        case 0x211764u: goto label_211764;
        case 0x211768u: goto label_211768;
        case 0x21176cu: goto label_21176c;
        case 0x211770u: goto label_211770;
        case 0x211774u: goto label_211774;
        case 0x211778u: goto label_211778;
        case 0x21177cu: goto label_21177c;
        case 0x211780u: goto label_211780;
        case 0x211784u: goto label_211784;
        case 0x211788u: goto label_211788;
        case 0x21178cu: goto label_21178c;
        case 0x211790u: goto label_211790;
        case 0x211794u: goto label_211794;
        case 0x211798u: goto label_211798;
        case 0x21179cu: goto label_21179c;
        case 0x2117a0u: goto label_2117a0;
        case 0x2117a4u: goto label_2117a4;
        case 0x2117a8u: goto label_2117a8;
        case 0x2117acu: goto label_2117ac;
        case 0x2117b0u: goto label_2117b0;
        case 0x2117b4u: goto label_2117b4;
        case 0x2117b8u: goto label_2117b8;
        case 0x2117bcu: goto label_2117bc;
        case 0x2117c0u: goto label_2117c0;
        case 0x2117c4u: goto label_2117c4;
        case 0x2117c8u: goto label_2117c8;
        case 0x2117ccu: goto label_2117cc;
        case 0x2117d0u: goto label_2117d0;
        case 0x2117d4u: goto label_2117d4;
        case 0x2117d8u: goto label_2117d8;
        case 0x2117dcu: goto label_2117dc;
        case 0x2117e0u: goto label_2117e0;
        case 0x2117e4u: goto label_2117e4;
        case 0x2117e8u: goto label_2117e8;
        case 0x2117ecu: goto label_2117ec;
        case 0x2117f0u: goto label_2117f0;
        case 0x2117f4u: goto label_2117f4;
        case 0x2117f8u: goto label_2117f8;
        case 0x2117fcu: goto label_2117fc;
        case 0x211800u: goto label_211800;
        case 0x211804u: goto label_211804;
        case 0x211808u: goto label_211808;
        case 0x21180cu: goto label_21180c;
        case 0x211810u: goto label_211810;
        case 0x211814u: goto label_211814;
        case 0x211818u: goto label_211818;
        case 0x21181cu: goto label_21181c;
        case 0x211820u: goto label_211820;
        case 0x211824u: goto label_211824;
        case 0x211828u: goto label_211828;
        case 0x21182cu: goto label_21182c;
        case 0x211830u: goto label_211830;
        case 0x211834u: goto label_211834;
        case 0x211838u: goto label_211838;
        case 0x21183cu: goto label_21183c;
        case 0x211840u: goto label_211840;
        case 0x211844u: goto label_211844;
        case 0x211848u: goto label_211848;
        case 0x21184cu: goto label_21184c;
        case 0x211850u: goto label_211850;
        case 0x211854u: goto label_211854;
        case 0x211858u: goto label_211858;
        case 0x21185cu: goto label_21185c;
        case 0x211860u: goto label_211860;
        case 0x211864u: goto label_211864;
        case 0x211868u: goto label_211868;
        case 0x21186cu: goto label_21186c;
        case 0x211870u: goto label_211870;
        case 0x211874u: goto label_211874;
        case 0x211878u: goto label_211878;
        case 0x21187cu: goto label_21187c;
        case 0x211880u: goto label_211880;
        case 0x211884u: goto label_211884;
        case 0x211888u: goto label_211888;
        case 0x21188cu: goto label_21188c;
        case 0x211890u: goto label_211890;
        case 0x211894u: goto label_211894;
        case 0x211898u: goto label_211898;
        case 0x21189cu: goto label_21189c;
        case 0x2118a0u: goto label_2118a0;
        case 0x2118a4u: goto label_2118a4;
        case 0x2118a8u: goto label_2118a8;
        case 0x2118acu: goto label_2118ac;
        case 0x2118b0u: goto label_2118b0;
        case 0x2118b4u: goto label_2118b4;
        case 0x2118b8u: goto label_2118b8;
        case 0x2118bcu: goto label_2118bc;
        case 0x2118c0u: goto label_2118c0;
        case 0x2118c4u: goto label_2118c4;
        case 0x2118c8u: goto label_2118c8;
        case 0x2118ccu: goto label_2118cc;
        case 0x2118d0u: goto label_2118d0;
        case 0x2118d4u: goto label_2118d4;
        case 0x2118d8u: goto label_2118d8;
        case 0x2118dcu: goto label_2118dc;
        case 0x2118e0u: goto label_2118e0;
        case 0x2118e4u: goto label_2118e4;
        case 0x2118e8u: goto label_2118e8;
        case 0x2118ecu: goto label_2118ec;
        case 0x2118f0u: goto label_2118f0;
        case 0x2118f4u: goto label_2118f4;
        case 0x2118f8u: goto label_2118f8;
        case 0x2118fcu: goto label_2118fc;
        case 0x211900u: goto label_211900;
        case 0x211904u: goto label_211904;
        case 0x211908u: goto label_211908;
        case 0x21190cu: goto label_21190c;
        case 0x211910u: goto label_211910;
        case 0x211914u: goto label_211914;
        case 0x211918u: goto label_211918;
        case 0x21191cu: goto label_21191c;
        case 0x211920u: goto label_211920;
        case 0x211924u: goto label_211924;
        case 0x211928u: goto label_211928;
        case 0x21192cu: goto label_21192c;
        case 0x211930u: goto label_211930;
        case 0x211934u: goto label_211934;
        case 0x211938u: goto label_211938;
        case 0x21193cu: goto label_21193c;
        case 0x211940u: goto label_211940;
        case 0x211944u: goto label_211944;
        case 0x211948u: goto label_211948;
        case 0x21194cu: goto label_21194c;
        case 0x211950u: goto label_211950;
        case 0x211954u: goto label_211954;
        case 0x211958u: goto label_211958;
        case 0x21195cu: goto label_21195c;
        case 0x211960u: goto label_211960;
        case 0x211964u: goto label_211964;
        case 0x211968u: goto label_211968;
        case 0x21196cu: goto label_21196c;
        case 0x211970u: goto label_211970;
        case 0x211974u: goto label_211974;
        case 0x211978u: goto label_211978;
        case 0x21197cu: goto label_21197c;
        case 0x211980u: goto label_211980;
        case 0x211984u: goto label_211984;
        case 0x211988u: goto label_211988;
        case 0x21198cu: goto label_21198c;
        case 0x211990u: goto label_211990;
        case 0x211994u: goto label_211994;
        case 0x211998u: goto label_211998;
        case 0x21199cu: goto label_21199c;
        case 0x2119a0u: goto label_2119a0;
        case 0x2119a4u: goto label_2119a4;
        case 0x2119a8u: goto label_2119a8;
        case 0x2119acu: goto label_2119ac;
        case 0x2119b0u: goto label_2119b0;
        case 0x2119b4u: goto label_2119b4;
        case 0x2119b8u: goto label_2119b8;
        case 0x2119bcu: goto label_2119bc;
        case 0x2119c0u: goto label_2119c0;
        case 0x2119c4u: goto label_2119c4;
        case 0x2119c8u: goto label_2119c8;
        case 0x2119ccu: goto label_2119cc;
        case 0x2119d0u: goto label_2119d0;
        case 0x2119d4u: goto label_2119d4;
        case 0x2119d8u: goto label_2119d8;
        case 0x2119dcu: goto label_2119dc;
        case 0x2119e0u: goto label_2119e0;
        case 0x2119e4u: goto label_2119e4;
        case 0x2119e8u: goto label_2119e8;
        case 0x2119ecu: goto label_2119ec;
        case 0x2119f0u: goto label_2119f0;
        case 0x2119f4u: goto label_2119f4;
        case 0x2119f8u: goto label_2119f8;
        case 0x2119fcu: goto label_2119fc;
        case 0x211a00u: goto label_211a00;
        case 0x211a04u: goto label_211a04;
        case 0x211a08u: goto label_211a08;
        case 0x211a0cu: goto label_211a0c;
        case 0x211a10u: goto label_211a10;
        case 0x211a14u: goto label_211a14;
        case 0x211a18u: goto label_211a18;
        case 0x211a1cu: goto label_211a1c;
        case 0x211a20u: goto label_211a20;
        case 0x211a24u: goto label_211a24;
        case 0x211a28u: goto label_211a28;
        case 0x211a2cu: goto label_211a2c;
        case 0x211a30u: goto label_211a30;
        case 0x211a34u: goto label_211a34;
        case 0x211a38u: goto label_211a38;
        case 0x211a3cu: goto label_211a3c;
        case 0x211a40u: goto label_211a40;
        case 0x211a44u: goto label_211a44;
        case 0x211a48u: goto label_211a48;
        case 0x211a4cu: goto label_211a4c;
        case 0x211a50u: goto label_211a50;
        case 0x211a54u: goto label_211a54;
        case 0x211a58u: goto label_211a58;
        case 0x211a5cu: goto label_211a5c;
        case 0x211a60u: goto label_211a60;
        case 0x211a64u: goto label_211a64;
        case 0x211a68u: goto label_211a68;
        case 0x211a6cu: goto label_211a6c;
        case 0x211a70u: goto label_211a70;
        case 0x211a74u: goto label_211a74;
        case 0x211a78u: goto label_211a78;
        case 0x211a7cu: goto label_211a7c;
        case 0x211a80u: goto label_211a80;
        case 0x211a84u: goto label_211a84;
        case 0x211a88u: goto label_211a88;
        case 0x211a8cu: goto label_211a8c;
        case 0x211a90u: goto label_211a90;
        case 0x211a94u: goto label_211a94;
        case 0x211a98u: goto label_211a98;
        case 0x211a9cu: goto label_211a9c;
        case 0x211aa0u: goto label_211aa0;
        case 0x211aa4u: goto label_211aa4;
        case 0x211aa8u: goto label_211aa8;
        case 0x211aacu: goto label_211aac;
        case 0x211ab0u: goto label_211ab0;
        case 0x211ab4u: goto label_211ab4;
        case 0x211ab8u: goto label_211ab8;
        case 0x211abcu: goto label_211abc;
        case 0x211ac0u: goto label_211ac0;
        case 0x211ac4u: goto label_211ac4;
        case 0x211ac8u: goto label_211ac8;
        case 0x211accu: goto label_211acc;
        case 0x211ad0u: goto label_211ad0;
        case 0x211ad4u: goto label_211ad4;
        case 0x211ad8u: goto label_211ad8;
        case 0x211adcu: goto label_211adc;
        case 0x211ae0u: goto label_211ae0;
        case 0x211ae4u: goto label_211ae4;
        case 0x211ae8u: goto label_211ae8;
        case 0x211aecu: goto label_211aec;
        case 0x211af0u: goto label_211af0;
        case 0x211af4u: goto label_211af4;
        case 0x211af8u: goto label_211af8;
        case 0x211afcu: goto label_211afc;
        case 0x211b00u: goto label_211b00;
        case 0x211b04u: goto label_211b04;
        case 0x211b08u: goto label_211b08;
        case 0x211b0cu: goto label_211b0c;
        case 0x211b10u: goto label_211b10;
        case 0x211b14u: goto label_211b14;
        case 0x211b18u: goto label_211b18;
        case 0x211b1cu: goto label_211b1c;
        case 0x211b20u: goto label_211b20;
        case 0x211b24u: goto label_211b24;
        case 0x211b28u: goto label_211b28;
        case 0x211b2cu: goto label_211b2c;
        case 0x211b30u: goto label_211b30;
        case 0x211b34u: goto label_211b34;
        case 0x211b38u: goto label_211b38;
        case 0x211b3cu: goto label_211b3c;
        case 0x211b40u: goto label_211b40;
        case 0x211b44u: goto label_211b44;
        case 0x211b48u: goto label_211b48;
        case 0x211b4cu: goto label_211b4c;
        case 0x211b50u: goto label_211b50;
        case 0x211b54u: goto label_211b54;
        case 0x211b58u: goto label_211b58;
        case 0x211b5cu: goto label_211b5c;
        case 0x211b60u: goto label_211b60;
        case 0x211b64u: goto label_211b64;
        case 0x211b68u: goto label_211b68;
        case 0x211b6cu: goto label_211b6c;
        case 0x211b70u: goto label_211b70;
        case 0x211b74u: goto label_211b74;
        case 0x211b78u: goto label_211b78;
        case 0x211b7cu: goto label_211b7c;
        case 0x211b80u: goto label_211b80;
        case 0x211b84u: goto label_211b84;
        case 0x211b88u: goto label_211b88;
        case 0x211b8cu: goto label_211b8c;
        case 0x211b90u: goto label_211b90;
        case 0x211b94u: goto label_211b94;
        case 0x211b98u: goto label_211b98;
        case 0x211b9cu: goto label_211b9c;
        case 0x211ba0u: goto label_211ba0;
        case 0x211ba4u: goto label_211ba4;
        case 0x211ba8u: goto label_211ba8;
        case 0x211bacu: goto label_211bac;
        case 0x211bb0u: goto label_211bb0;
        case 0x211bb4u: goto label_211bb4;
        case 0x211bb8u: goto label_211bb8;
        case 0x211bbcu: goto label_211bbc;
        case 0x211bc0u: goto label_211bc0;
        case 0x211bc4u: goto label_211bc4;
        case 0x211bc8u: goto label_211bc8;
        case 0x211bccu: goto label_211bcc;
        case 0x211bd0u: goto label_211bd0;
        case 0x211bd4u: goto label_211bd4;
        case 0x211bd8u: goto label_211bd8;
        case 0x211bdcu: goto label_211bdc;
        case 0x211be0u: goto label_211be0;
        case 0x211be4u: goto label_211be4;
        case 0x211be8u: goto label_211be8;
        case 0x211becu: goto label_211bec;
        case 0x211bf0u: goto label_211bf0;
        case 0x211bf4u: goto label_211bf4;
        case 0x211bf8u: goto label_211bf8;
        case 0x211bfcu: goto label_211bfc;
        case 0x211c00u: goto label_211c00;
        case 0x211c04u: goto label_211c04;
        case 0x211c08u: goto label_211c08;
        case 0x211c0cu: goto label_211c0c;
        case 0x211c10u: goto label_211c10;
        case 0x211c14u: goto label_211c14;
        case 0x211c18u: goto label_211c18;
        case 0x211c1cu: goto label_211c1c;
        case 0x211c20u: goto label_211c20;
        case 0x211c24u: goto label_211c24;
        case 0x211c28u: goto label_211c28;
        case 0x211c2cu: goto label_211c2c;
        case 0x211c30u: goto label_211c30;
        case 0x211c34u: goto label_211c34;
        case 0x211c38u: goto label_211c38;
        case 0x211c3cu: goto label_211c3c;
        case 0x211c40u: goto label_211c40;
        case 0x211c44u: goto label_211c44;
        case 0x211c48u: goto label_211c48;
        case 0x211c4cu: goto label_211c4c;
        case 0x211c50u: goto label_211c50;
        case 0x211c54u: goto label_211c54;
        case 0x211c58u: goto label_211c58;
        case 0x211c5cu: goto label_211c5c;
        case 0x211c60u: goto label_211c60;
        case 0x211c64u: goto label_211c64;
        case 0x211c68u: goto label_211c68;
        case 0x211c6cu: goto label_211c6c;
        case 0x211c70u: goto label_211c70;
        case 0x211c74u: goto label_211c74;
        case 0x211c78u: goto label_211c78;
        case 0x211c7cu: goto label_211c7c;
        case 0x211c80u: goto label_211c80;
        case 0x211c84u: goto label_211c84;
        case 0x211c88u: goto label_211c88;
        case 0x211c8cu: goto label_211c8c;
        case 0x211c90u: goto label_211c90;
        case 0x211c94u: goto label_211c94;
        case 0x211c98u: goto label_211c98;
        case 0x211c9cu: goto label_211c9c;
        case 0x211ca0u: goto label_211ca0;
        case 0x211ca4u: goto label_211ca4;
        case 0x211ca8u: goto label_211ca8;
        case 0x211cacu: goto label_211cac;
        case 0x211cb0u: goto label_211cb0;
        case 0x211cb4u: goto label_211cb4;
        case 0x211cb8u: goto label_211cb8;
        case 0x211cbcu: goto label_211cbc;
        case 0x211cc0u: goto label_211cc0;
        case 0x211cc4u: goto label_211cc4;
        case 0x211cc8u: goto label_211cc8;
        case 0x211cccu: goto label_211ccc;
        case 0x211cd0u: goto label_211cd0;
        case 0x211cd4u: goto label_211cd4;
        case 0x211cd8u: goto label_211cd8;
        case 0x211cdcu: goto label_211cdc;
        case 0x211ce0u: goto label_211ce0;
        case 0x211ce4u: goto label_211ce4;
        case 0x211ce8u: goto label_211ce8;
        case 0x211cecu: goto label_211cec;
        case 0x211cf0u: goto label_211cf0;
        case 0x211cf4u: goto label_211cf4;
        case 0x211cf8u: goto label_211cf8;
        case 0x211cfcu: goto label_211cfc;
        case 0x211d00u: goto label_211d00;
        case 0x211d04u: goto label_211d04;
        case 0x211d08u: goto label_211d08;
        case 0x211d0cu: goto label_211d0c;
        case 0x211d10u: goto label_211d10;
        case 0x211d14u: goto label_211d14;
        case 0x211d18u: goto label_211d18;
        case 0x211d1cu: goto label_211d1c;
        case 0x211d20u: goto label_211d20;
        case 0x211d24u: goto label_211d24;
        case 0x211d28u: goto label_211d28;
        case 0x211d2cu: goto label_211d2c;
        case 0x211d30u: goto label_211d30;
        case 0x211d34u: goto label_211d34;
        case 0x211d38u: goto label_211d38;
        case 0x211d3cu: goto label_211d3c;
        case 0x211d40u: goto label_211d40;
        case 0x211d44u: goto label_211d44;
        case 0x211d48u: goto label_211d48;
        case 0x211d4cu: goto label_211d4c;
        case 0x211d50u: goto label_211d50;
        case 0x211d54u: goto label_211d54;
        case 0x211d58u: goto label_211d58;
        case 0x211d5cu: goto label_211d5c;
        case 0x211d60u: goto label_211d60;
        case 0x211d64u: goto label_211d64;
        case 0x211d68u: goto label_211d68;
        case 0x211d6cu: goto label_211d6c;
        case 0x211d70u: goto label_211d70;
        case 0x211d74u: goto label_211d74;
        case 0x211d78u: goto label_211d78;
        case 0x211d7cu: goto label_211d7c;
        case 0x211d80u: goto label_211d80;
        case 0x211d84u: goto label_211d84;
        case 0x211d88u: goto label_211d88;
        case 0x211d8cu: goto label_211d8c;
        case 0x211d90u: goto label_211d90;
        case 0x211d94u: goto label_211d94;
        case 0x211d98u: goto label_211d98;
        case 0x211d9cu: goto label_211d9c;
        case 0x211da0u: goto label_211da0;
        case 0x211da4u: goto label_211da4;
        case 0x211da8u: goto label_211da8;
        case 0x211dacu: goto label_211dac;
        case 0x211db0u: goto label_211db0;
        case 0x211db4u: goto label_211db4;
        case 0x211db8u: goto label_211db8;
        case 0x211dbcu: goto label_211dbc;
        case 0x211dc0u: goto label_211dc0;
        case 0x211dc4u: goto label_211dc4;
        case 0x211dc8u: goto label_211dc8;
        case 0x211dccu: goto label_211dcc;
        case 0x211dd0u: goto label_211dd0;
        case 0x211dd4u: goto label_211dd4;
        case 0x211dd8u: goto label_211dd8;
        case 0x211ddcu: goto label_211ddc;
        case 0x211de0u: goto label_211de0;
        case 0x211de4u: goto label_211de4;
        case 0x211de8u: goto label_211de8;
        case 0x211decu: goto label_211dec;
        case 0x211df0u: goto label_211df0;
        case 0x211df4u: goto label_211df4;
        case 0x211df8u: goto label_211df8;
        case 0x211dfcu: goto label_211dfc;
        case 0x211e00u: goto label_211e00;
        case 0x211e04u: goto label_211e04;
        case 0x211e08u: goto label_211e08;
        case 0x211e0cu: goto label_211e0c;
        case 0x211e10u: goto label_211e10;
        case 0x211e14u: goto label_211e14;
        case 0x211e18u: goto label_211e18;
        case 0x211e1cu: goto label_211e1c;
        case 0x211e20u: goto label_211e20;
        case 0x211e24u: goto label_211e24;
        case 0x211e28u: goto label_211e28;
        case 0x211e2cu: goto label_211e2c;
        case 0x211e30u: goto label_211e30;
        case 0x211e34u: goto label_211e34;
        case 0x211e38u: goto label_211e38;
        case 0x211e3cu: goto label_211e3c;
        case 0x211e40u: goto label_211e40;
        case 0x211e44u: goto label_211e44;
        case 0x211e48u: goto label_211e48;
        case 0x211e4cu: goto label_211e4c;
        case 0x211e50u: goto label_211e50;
        case 0x211e54u: goto label_211e54;
        case 0x211e58u: goto label_211e58;
        case 0x211e5cu: goto label_211e5c;
        case 0x211e60u: goto label_211e60;
        case 0x211e64u: goto label_211e64;
        case 0x211e68u: goto label_211e68;
        case 0x211e6cu: goto label_211e6c;
        case 0x211e70u: goto label_211e70;
        case 0x211e74u: goto label_211e74;
        case 0x211e78u: goto label_211e78;
        case 0x211e7cu: goto label_211e7c;
        case 0x211e80u: goto label_211e80;
        case 0x211e84u: goto label_211e84;
        case 0x211e88u: goto label_211e88;
        case 0x211e8cu: goto label_211e8c;
        case 0x211e90u: goto label_211e90;
        case 0x211e94u: goto label_211e94;
        case 0x211e98u: goto label_211e98;
        case 0x211e9cu: goto label_211e9c;
        case 0x211ea0u: goto label_211ea0;
        case 0x211ea4u: goto label_211ea4;
        case 0x211ea8u: goto label_211ea8;
        case 0x211eacu: goto label_211eac;
        case 0x211eb0u: goto label_211eb0;
        case 0x211eb4u: goto label_211eb4;
        case 0x211eb8u: goto label_211eb8;
        case 0x211ebcu: goto label_211ebc;
        case 0x211ec0u: goto label_211ec0;
        case 0x211ec4u: goto label_211ec4;
        case 0x211ec8u: goto label_211ec8;
        case 0x211eccu: goto label_211ecc;
        case 0x211ed0u: goto label_211ed0;
        case 0x211ed4u: goto label_211ed4;
        case 0x211ed8u: goto label_211ed8;
        case 0x211edcu: goto label_211edc;
        case 0x211ee0u: goto label_211ee0;
        case 0x211ee4u: goto label_211ee4;
        case 0x211ee8u: goto label_211ee8;
        case 0x211eecu: goto label_211eec;
        case 0x211ef0u: goto label_211ef0;
        case 0x211ef4u: goto label_211ef4;
        case 0x211ef8u: goto label_211ef8;
        case 0x211efcu: goto label_211efc;
        case 0x211f00u: goto label_211f00;
        case 0x211f04u: goto label_211f04;
        case 0x211f08u: goto label_211f08;
        case 0x211f0cu: goto label_211f0c;
        case 0x211f10u: goto label_211f10;
        case 0x211f14u: goto label_211f14;
        case 0x211f18u: goto label_211f18;
        case 0x211f1cu: goto label_211f1c;
        case 0x211f20u: goto label_211f20;
        case 0x211f24u: goto label_211f24;
        case 0x211f28u: goto label_211f28;
        case 0x211f2cu: goto label_211f2c;
        case 0x211f30u: goto label_211f30;
        case 0x211f34u: goto label_211f34;
        case 0x211f38u: goto label_211f38;
        case 0x211f3cu: goto label_211f3c;
        case 0x211f40u: goto label_211f40;
        case 0x211f44u: goto label_211f44;
        case 0x211f48u: goto label_211f48;
        case 0x211f4cu: goto label_211f4c;
        case 0x211f50u: goto label_211f50;
        case 0x211f54u: goto label_211f54;
        case 0x211f58u: goto label_211f58;
        case 0x211f5cu: goto label_211f5c;
        case 0x211f60u: goto label_211f60;
        case 0x211f64u: goto label_211f64;
        case 0x211f68u: goto label_211f68;
        case 0x211f6cu: goto label_211f6c;
        case 0x211f70u: goto label_211f70;
        case 0x211f74u: goto label_211f74;
        case 0x211f78u: goto label_211f78;
        case 0x211f7cu: goto label_211f7c;
        case 0x211f80u: goto label_211f80;
        case 0x211f84u: goto label_211f84;
        case 0x211f88u: goto label_211f88;
        case 0x211f8cu: goto label_211f8c;
        case 0x211f90u: goto label_211f90;
        case 0x211f94u: goto label_211f94;
        case 0x211f98u: goto label_211f98;
        case 0x211f9cu: goto label_211f9c;
        case 0x211fa0u: goto label_211fa0;
        case 0x211fa4u: goto label_211fa4;
        case 0x211fa8u: goto label_211fa8;
        case 0x211facu: goto label_211fac;
        case 0x211fb0u: goto label_211fb0;
        case 0x211fb4u: goto label_211fb4;
        case 0x211fb8u: goto label_211fb8;
        case 0x211fbcu: goto label_211fbc;
        case 0x211fc0u: goto label_211fc0;
        case 0x211fc4u: goto label_211fc4;
        case 0x211fc8u: goto label_211fc8;
        case 0x211fccu: goto label_211fcc;
        case 0x211fd0u: goto label_211fd0;
        case 0x211fd4u: goto label_211fd4;
        case 0x211fd8u: goto label_211fd8;
        case 0x211fdcu: goto label_211fdc;
        case 0x211fe0u: goto label_211fe0;
        case 0x211fe4u: goto label_211fe4;
        case 0x211fe8u: goto label_211fe8;
        case 0x211fecu: goto label_211fec;
        case 0x211ff0u: goto label_211ff0;
        case 0x211ff4u: goto label_211ff4;
        case 0x211ff8u: goto label_211ff8;
        case 0x211ffcu: goto label_211ffc;
        case 0x212000u: goto label_212000;
        case 0x212004u: goto label_212004;
        case 0x212008u: goto label_212008;
        case 0x21200cu: goto label_21200c;
        case 0x212010u: goto label_212010;
        case 0x212014u: goto label_212014;
        case 0x212018u: goto label_212018;
        case 0x21201cu: goto label_21201c;
        case 0x212020u: goto label_212020;
        case 0x212024u: goto label_212024;
        case 0x212028u: goto label_212028;
        case 0x21202cu: goto label_21202c;
        case 0x212030u: goto label_212030;
        case 0x212034u: goto label_212034;
        case 0x212038u: goto label_212038;
        case 0x21203cu: goto label_21203c;
        case 0x212040u: goto label_212040;
        case 0x212044u: goto label_212044;
        case 0x212048u: goto label_212048;
        case 0x21204cu: goto label_21204c;
        case 0x212050u: goto label_212050;
        case 0x212054u: goto label_212054;
        case 0x212058u: goto label_212058;
        case 0x21205cu: goto label_21205c;
        case 0x212060u: goto label_212060;
        case 0x212064u: goto label_212064;
        case 0x212068u: goto label_212068;
        case 0x21206cu: goto label_21206c;
        case 0x212070u: goto label_212070;
        case 0x212074u: goto label_212074;
        case 0x212078u: goto label_212078;
        case 0x21207cu: goto label_21207c;
        case 0x212080u: goto label_212080;
        case 0x212084u: goto label_212084;
        case 0x212088u: goto label_212088;
        case 0x21208cu: goto label_21208c;
        case 0x212090u: goto label_212090;
        case 0x212094u: goto label_212094;
        case 0x212098u: goto label_212098;
        case 0x21209cu: goto label_21209c;
        case 0x2120a0u: goto label_2120a0;
        case 0x2120a4u: goto label_2120a4;
        case 0x2120a8u: goto label_2120a8;
        case 0x2120acu: goto label_2120ac;
        case 0x2120b0u: goto label_2120b0;
        case 0x2120b4u: goto label_2120b4;
        case 0x2120b8u: goto label_2120b8;
        case 0x2120bcu: goto label_2120bc;
        case 0x2120c0u: goto label_2120c0;
        case 0x2120c4u: goto label_2120c4;
        case 0x2120c8u: goto label_2120c8;
        case 0x2120ccu: goto label_2120cc;
        case 0x2120d0u: goto label_2120d0;
        case 0x2120d4u: goto label_2120d4;
        case 0x2120d8u: goto label_2120d8;
        case 0x2120dcu: goto label_2120dc;
        case 0x2120e0u: goto label_2120e0;
        case 0x2120e4u: goto label_2120e4;
        case 0x2120e8u: goto label_2120e8;
        case 0x2120ecu: goto label_2120ec;
        case 0x2120f0u: goto label_2120f0;
        case 0x2120f4u: goto label_2120f4;
        case 0x2120f8u: goto label_2120f8;
        case 0x2120fcu: goto label_2120fc;
        case 0x212100u: goto label_212100;
        case 0x212104u: goto label_212104;
        case 0x212108u: goto label_212108;
        case 0x21210cu: goto label_21210c;
        case 0x212110u: goto label_212110;
        case 0x212114u: goto label_212114;
        case 0x212118u: goto label_212118;
        case 0x21211cu: goto label_21211c;
        case 0x212120u: goto label_212120;
        case 0x212124u: goto label_212124;
        case 0x212128u: goto label_212128;
        case 0x21212cu: goto label_21212c;
        case 0x212130u: goto label_212130;
        case 0x212134u: goto label_212134;
        case 0x212138u: goto label_212138;
        case 0x21213cu: goto label_21213c;
        case 0x212140u: goto label_212140;
        case 0x212144u: goto label_212144;
        case 0x212148u: goto label_212148;
        case 0x21214cu: goto label_21214c;
        case 0x212150u: goto label_212150;
        case 0x212154u: goto label_212154;
        case 0x212158u: goto label_212158;
        case 0x21215cu: goto label_21215c;
        case 0x212160u: goto label_212160;
        case 0x212164u: goto label_212164;
        case 0x212168u: goto label_212168;
        case 0x21216cu: goto label_21216c;
        case 0x212170u: goto label_212170;
        case 0x212174u: goto label_212174;
        case 0x212178u: goto label_212178;
        case 0x21217cu: goto label_21217c;
        case 0x212180u: goto label_212180;
        case 0x212184u: goto label_212184;
        case 0x212188u: goto label_212188;
        case 0x21218cu: goto label_21218c;
        case 0x212190u: goto label_212190;
        case 0x212194u: goto label_212194;
        case 0x212198u: goto label_212198;
        case 0x21219cu: goto label_21219c;
        case 0x2121a0u: goto label_2121a0;
        case 0x2121a4u: goto label_2121a4;
        case 0x2121a8u: goto label_2121a8;
        case 0x2121acu: goto label_2121ac;
        case 0x2121b0u: goto label_2121b0;
        case 0x2121b4u: goto label_2121b4;
        case 0x2121b8u: goto label_2121b8;
        case 0x2121bcu: goto label_2121bc;
        case 0x2121c0u: goto label_2121c0;
        case 0x2121c4u: goto label_2121c4;
        case 0x2121c8u: goto label_2121c8;
        case 0x2121ccu: goto label_2121cc;
        case 0x2121d0u: goto label_2121d0;
        case 0x2121d4u: goto label_2121d4;
        case 0x2121d8u: goto label_2121d8;
        case 0x2121dcu: goto label_2121dc;
        case 0x2121e0u: goto label_2121e0;
        case 0x2121e4u: goto label_2121e4;
        case 0x2121e8u: goto label_2121e8;
        case 0x2121ecu: goto label_2121ec;
        case 0x2121f0u: goto label_2121f0;
        case 0x2121f4u: goto label_2121f4;
        case 0x2121f8u: goto label_2121f8;
        case 0x2121fcu: goto label_2121fc;
        case 0x212200u: goto label_212200;
        case 0x212204u: goto label_212204;
        case 0x212208u: goto label_212208;
        case 0x21220cu: goto label_21220c;
        case 0x212210u: goto label_212210;
        case 0x212214u: goto label_212214;
        case 0x212218u: goto label_212218;
        case 0x21221cu: goto label_21221c;
        case 0x212220u: goto label_212220;
        case 0x212224u: goto label_212224;
        case 0x212228u: goto label_212228;
        case 0x21222cu: goto label_21222c;
        case 0x212230u: goto label_212230;
        case 0x212234u: goto label_212234;
        case 0x212238u: goto label_212238;
        case 0x21223cu: goto label_21223c;
        case 0x212240u: goto label_212240;
        case 0x212244u: goto label_212244;
        case 0x212248u: goto label_212248;
        case 0x21224cu: goto label_21224c;
        case 0x212250u: goto label_212250;
        case 0x212254u: goto label_212254;
        case 0x212258u: goto label_212258;
        case 0x21225cu: goto label_21225c;
        case 0x212260u: goto label_212260;
        case 0x212264u: goto label_212264;
        case 0x212268u: goto label_212268;
        case 0x21226cu: goto label_21226c;
        case 0x212270u: goto label_212270;
        case 0x212274u: goto label_212274;
        case 0x212278u: goto label_212278;
        case 0x21227cu: goto label_21227c;
        case 0x212280u: goto label_212280;
        case 0x212284u: goto label_212284;
        case 0x212288u: goto label_212288;
        case 0x21228cu: goto label_21228c;
        case 0x212290u: goto label_212290;
        case 0x212294u: goto label_212294;
        case 0x212298u: goto label_212298;
        case 0x21229cu: goto label_21229c;
        case 0x2122a0u: goto label_2122a0;
        case 0x2122a4u: goto label_2122a4;
        case 0x2122a8u: goto label_2122a8;
        case 0x2122acu: goto label_2122ac;
        case 0x2122b0u: goto label_2122b0;
        case 0x2122b4u: goto label_2122b4;
        case 0x2122b8u: goto label_2122b8;
        case 0x2122bcu: goto label_2122bc;
        case 0x2122c0u: goto label_2122c0;
        case 0x2122c4u: goto label_2122c4;
        case 0x2122c8u: goto label_2122c8;
        case 0x2122ccu: goto label_2122cc;
        case 0x2122d0u: goto label_2122d0;
        case 0x2122d4u: goto label_2122d4;
        case 0x2122d8u: goto label_2122d8;
        case 0x2122dcu: goto label_2122dc;
        case 0x2122e0u: goto label_2122e0;
        case 0x2122e4u: goto label_2122e4;
        case 0x2122e8u: goto label_2122e8;
        case 0x2122ecu: goto label_2122ec;
        case 0x2122f0u: goto label_2122f0;
        case 0x2122f4u: goto label_2122f4;
        case 0x2122f8u: goto label_2122f8;
        case 0x2122fcu: goto label_2122fc;
        case 0x212300u: goto label_212300;
        case 0x212304u: goto label_212304;
        case 0x212308u: goto label_212308;
        case 0x21230cu: goto label_21230c;
        case 0x212310u: goto label_212310;
        case 0x212314u: goto label_212314;
        case 0x212318u: goto label_212318;
        case 0x21231cu: goto label_21231c;
        case 0x212320u: goto label_212320;
        case 0x212324u: goto label_212324;
        case 0x212328u: goto label_212328;
        case 0x21232cu: goto label_21232c;
        case 0x212330u: goto label_212330;
        case 0x212334u: goto label_212334;
        case 0x212338u: goto label_212338;
        case 0x21233cu: goto label_21233c;
        case 0x212340u: goto label_212340;
        case 0x212344u: goto label_212344;
        case 0x212348u: goto label_212348;
        case 0x21234cu: goto label_21234c;
        case 0x212350u: goto label_212350;
        case 0x212354u: goto label_212354;
        case 0x212358u: goto label_212358;
        case 0x21235cu: goto label_21235c;
        case 0x212360u: goto label_212360;
        case 0x212364u: goto label_212364;
        case 0x212368u: goto label_212368;
        case 0x21236cu: goto label_21236c;
        case 0x212370u: goto label_212370;
        case 0x212374u: goto label_212374;
        case 0x212378u: goto label_212378;
        case 0x21237cu: goto label_21237c;
        case 0x212380u: goto label_212380;
        case 0x212384u: goto label_212384;
        case 0x212388u: goto label_212388;
        case 0x21238cu: goto label_21238c;
        case 0x212390u: goto label_212390;
        case 0x212394u: goto label_212394;
        case 0x212398u: goto label_212398;
        case 0x21239cu: goto label_21239c;
        case 0x2123a0u: goto label_2123a0;
        case 0x2123a4u: goto label_2123a4;
        case 0x2123a8u: goto label_2123a8;
        case 0x2123acu: goto label_2123ac;
        case 0x2123b0u: goto label_2123b0;
        case 0x2123b4u: goto label_2123b4;
        case 0x2123b8u: goto label_2123b8;
        case 0x2123bcu: goto label_2123bc;
        case 0x2123c0u: goto label_2123c0;
        case 0x2123c4u: goto label_2123c4;
        case 0x2123c8u: goto label_2123c8;
        case 0x2123ccu: goto label_2123cc;
        case 0x2123d0u: goto label_2123d0;
        case 0x2123d4u: goto label_2123d4;
        case 0x2123d8u: goto label_2123d8;
        case 0x2123dcu: goto label_2123dc;
        case 0x2123e0u: goto label_2123e0;
        case 0x2123e4u: goto label_2123e4;
        case 0x2123e8u: goto label_2123e8;
        case 0x2123ecu: goto label_2123ec;
        case 0x2123f0u: goto label_2123f0;
        case 0x2123f4u: goto label_2123f4;
        case 0x2123f8u: goto label_2123f8;
        case 0x2123fcu: goto label_2123fc;
        case 0x212400u: goto label_212400;
        case 0x212404u: goto label_212404;
        case 0x212408u: goto label_212408;
        case 0x21240cu: goto label_21240c;
        case 0x212410u: goto label_212410;
        case 0x212414u: goto label_212414;
        case 0x212418u: goto label_212418;
        case 0x21241cu: goto label_21241c;
        case 0x212420u: goto label_212420;
        case 0x212424u: goto label_212424;
        case 0x212428u: goto label_212428;
        case 0x21242cu: goto label_21242c;
        case 0x212430u: goto label_212430;
        case 0x212434u: goto label_212434;
        case 0x212438u: goto label_212438;
        case 0x21243cu: goto label_21243c;
        case 0x212440u: goto label_212440;
        case 0x212444u: goto label_212444;
        case 0x212448u: goto label_212448;
        case 0x21244cu: goto label_21244c;
        case 0x212450u: goto label_212450;
        case 0x212454u: goto label_212454;
        case 0x212458u: goto label_212458;
        case 0x21245cu: goto label_21245c;
        case 0x212460u: goto label_212460;
        case 0x212464u: goto label_212464;
        case 0x212468u: goto label_212468;
        case 0x21246cu: goto label_21246c;
        case 0x212470u: goto label_212470;
        case 0x212474u: goto label_212474;
        case 0x212478u: goto label_212478;
        case 0x21247cu: goto label_21247c;
        case 0x212480u: goto label_212480;
        case 0x212484u: goto label_212484;
        case 0x212488u: goto label_212488;
        case 0x21248cu: goto label_21248c;
        case 0x212490u: goto label_212490;
        case 0x212494u: goto label_212494;
        case 0x212498u: goto label_212498;
        case 0x21249cu: goto label_21249c;
        case 0x2124a0u: goto label_2124a0;
        case 0x2124a4u: goto label_2124a4;
        case 0x2124a8u: goto label_2124a8;
        case 0x2124acu: goto label_2124ac;
        case 0x2124b0u: goto label_2124b0;
        case 0x2124b4u: goto label_2124b4;
        case 0x2124b8u: goto label_2124b8;
        case 0x2124bcu: goto label_2124bc;
        case 0x2124c0u: goto label_2124c0;
        case 0x2124c4u: goto label_2124c4;
        case 0x2124c8u: goto label_2124c8;
        case 0x2124ccu: goto label_2124cc;
        case 0x2124d0u: goto label_2124d0;
        case 0x2124d4u: goto label_2124d4;
        case 0x2124d8u: goto label_2124d8;
        case 0x2124dcu: goto label_2124dc;
        case 0x2124e0u: goto label_2124e0;
        case 0x2124e4u: goto label_2124e4;
        case 0x2124e8u: goto label_2124e8;
        case 0x2124ecu: goto label_2124ec;
        case 0x2124f0u: goto label_2124f0;
        case 0x2124f4u: goto label_2124f4;
        case 0x2124f8u: goto label_2124f8;
        case 0x2124fcu: goto label_2124fc;
        case 0x212500u: goto label_212500;
        case 0x212504u: goto label_212504;
        case 0x212508u: goto label_212508;
        case 0x21250cu: goto label_21250c;
        case 0x212510u: goto label_212510;
        case 0x212514u: goto label_212514;
        case 0x212518u: goto label_212518;
        case 0x21251cu: goto label_21251c;
        case 0x212520u: goto label_212520;
        case 0x212524u: goto label_212524;
        case 0x212528u: goto label_212528;
        case 0x21252cu: goto label_21252c;
        case 0x212530u: goto label_212530;
        case 0x212534u: goto label_212534;
        case 0x212538u: goto label_212538;
        case 0x21253cu: goto label_21253c;
        case 0x212540u: goto label_212540;
        case 0x212544u: goto label_212544;
        case 0x212548u: goto label_212548;
        case 0x21254cu: goto label_21254c;
        case 0x212550u: goto label_212550;
        case 0x212554u: goto label_212554;
        case 0x212558u: goto label_212558;
        case 0x21255cu: goto label_21255c;
        case 0x212560u: goto label_212560;
        case 0x212564u: goto label_212564;
        case 0x212568u: goto label_212568;
        case 0x21256cu: goto label_21256c;
        case 0x212570u: goto label_212570;
        case 0x212574u: goto label_212574;
        case 0x212578u: goto label_212578;
        case 0x21257cu: goto label_21257c;
        case 0x212580u: goto label_212580;
        case 0x212584u: goto label_212584;
        case 0x212588u: goto label_212588;
        case 0x21258cu: goto label_21258c;
        case 0x212590u: goto label_212590;
        case 0x212594u: goto label_212594;
        case 0x212598u: goto label_212598;
        case 0x21259cu: goto label_21259c;
        case 0x2125a0u: goto label_2125a0;
        case 0x2125a4u: goto label_2125a4;
        case 0x2125a8u: goto label_2125a8;
        case 0x2125acu: goto label_2125ac;
        case 0x2125b0u: goto label_2125b0;
        case 0x2125b4u: goto label_2125b4;
        case 0x2125b8u: goto label_2125b8;
        case 0x2125bcu: goto label_2125bc;
        default: break;
    }

    ctx->pc = 0x210040u;

label_210040:
    // 0x210040: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x210040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_210044:
    // 0x210044: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x210044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
label_210048:
    // 0x210048: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x210048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_21004c:
    // 0x21004c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x21004cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
label_210050:
    // 0x210050: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x210050u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210054:
    // 0x210054: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x210054u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_210058:
    // 0x210058: 0x9025a2f5  lbu         $a1, -0x5D0B($at)
    ctx->pc = 0x210058u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_21005c:
    // 0x21005c: 0xc08218c  jal         func_208630
label_210060:
    if (ctx->pc == 0x210060u) {
        ctx->pc = 0x210064u;
        goto label_210064;
    }
    ctx->pc = 0x21005Cu;
    SET_GPR_U32(ctx, 31, 0x210064u);
    ctx->pc = 0x208630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208630u, 0x21005Cu, 0x210064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210064u;
label_210064:
    // 0x210064: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x210064u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_210068:
    // 0x210068: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x210068u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_21006c:
    // 0x21006c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21006cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210070:
    // 0x210070: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x210070u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_210074:
    // 0x210074: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x210074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210078:
    // 0x210078: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x210078u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_21007c:
    // 0x21007c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x21007cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210080:
    // 0x210080: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x210080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210084:
    // 0x210084: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x210084u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210088:
    // 0x210088: 0x90c30002  lbu         $v1, 0x2($a2)
    ctx->pc = 0x210088u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
label_21008c:
    // 0x21008c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x21008cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_210090:
    // 0x210090: 0xa0c30002  sb          $v1, 0x2($a2)
    ctx->pc = 0x210090u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 3));
label_210094:
    // 0x210094: 0x93a90028  lbu         $t1, 0x28($sp)
    ctx->pc = 0x210094u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210098:
    // 0x210098: 0x312800ff  andi        $t0, $t1, 0xFF
    ctx->pc = 0x210098u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
label_21009c:
    // 0x21009c: 0x820c0  sll         $a0, $t0, 3
    ctx->pc = 0x21009cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_2100a0:
    // 0x2100a0: 0x881821  addu        $v1, $a0, $t0
    ctx->pc = 0x2100a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
label_2100a4:
    // 0x2100a4: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x2100a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2100a8:
    // 0x2100a8: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x2100a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_2100ac:
    // 0x2100ac: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x2100acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_2100b0:
    // 0x2100b0: 0x653821  addu        $a3, $v1, $a1
    ctx->pc = 0x2100b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2100b4:
    // 0x2100b4: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x2100b4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2100b8:
    // 0x2100b8: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x2100b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_2100bc:
    // 0x2100bc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2100bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_2100c0:
    // 0x2100c0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2100c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2100c4:
    // 0x2100c4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2100c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2100c8:
    // 0x2100c8: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x2100c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_2100cc:
    // 0x2100cc: 0x24a4f090  addiu       $a0, $a1, -0xF70
    ctx->pc = 0x2100ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_2100d0:
    // 0x2100d0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2100d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2100d4:
    // 0x2100d4: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x2100d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_2100d8:
    // 0x2100d8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2100d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2100dc:
    // 0x2100dc: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x2100dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2100e0:
    // 0x2100e0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2100e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2100e4:
    // 0x2100e4: 0x90890000  lbu         $t1, 0x0($a0)
    ctx->pc = 0x2100e4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_2100e8:
    // 0x2100e8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x2100e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2100ec:
    // 0x2100ec: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x2100ecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2100f0:
    // 0x2100f0: 0x838c0  sll         $a3, $t0, 3
    ctx->pc = 0x2100f0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_2100f4:
    // 0x2100f4: 0xe83021  addu        $a2, $a3, $t0
    ctx->pc = 0x2100f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_2100f8:
    // 0x2100f8: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x2100f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_2100fc:
    // 0x2100fc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2100fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210100:
    // 0x210100: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x210100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210104:
    // 0x210104: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x210104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_210108:
    // 0x210108: 0xa0690001  sb          $t1, 0x1($v1)
    ctx->pc = 0x210108u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 9));
label_21010c:
    // 0x21010c: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x21010cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210110:
    // 0x210110: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x210110u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_210114:
    // 0x210114: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x210114u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_210118:
    // 0x210118: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x210118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_21011c:
    // 0x21011c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21011cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210120:
    // 0x210120: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210120u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210124:
    // 0x210124: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x210124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210128:
    // 0x210128: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x210128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_21012c:
    // 0x21012c: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x21012cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_210130:
    // 0x210130: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x210130u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_210134:
    // 0x210134: 0x2ca1000a  sltiu       $at, $a1, 0xA
    ctx->pc = 0x210134u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_210138:
    // 0x210138: 0x10200070  beqz        $at, . + 4 + (0x70 << 2)
label_21013c:
    if (ctx->pc == 0x21013Cu) {
        ctx->pc = 0x210140u;
        goto label_210140;
    }
    ctx->pc = 0x210138u;
    {
        const bool branch_taken_0x210138 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x210138) {
            ctx->pc = 0x2102FCu;
            goto label_2102fc;
        }
    }
    ctx->pc = 0x210140u;
label_210140:
    // 0x210140: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x210140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_210144:
    // 0x210144: 0x24646ca0  addiu       $a0, $v1, 0x6CA0
    ctx->pc = 0x210144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 27808));
label_210148:
    // 0x210148: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x210148u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_21014c:
    // 0x21014c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x21014cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210150:
    // 0x210150: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x210150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_210154:
    // 0x210154: 0x600008  jr          $v1
label_210158:
    if (ctx->pc == 0x210158u) {
        ctx->pc = 0x21015Cu;
        goto label_21015c;
    }
    ctx->pc = 0x210154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210154u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x21015Cu;
label_21015c:
    // 0x21015c: 0x3c090026  lui         $t1, 0x26
    ctx->pc = 0x21015cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)38 << 16));
label_210160:
    // 0x210160: 0x252803b0  addiu       $t0, $t1, 0x3B0
    ctx->pc = 0x210160u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 944));
label_210164:
    // 0x210164: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x210164u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210168:
    // 0x210168: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x210168u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_21016c:
    // 0x21016c: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x21016cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_210170:
    // 0x210170: 0x672021  addu        $a0, $v1, $a3
    ctx->pc = 0x210170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_210174:
    // 0x210174: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x210174u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_210178:
    // 0x210178: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x210178u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_21017c:
    // 0x21017c: 0x24a4f090  addiu       $a0, $a1, -0xF70
    ctx->pc = 0x21017cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_210180:
    // 0x210180: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x210180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_210184:
    // 0x210184: 0xac68000c  sw          $t0, 0xC($v1)
    ctx->pc = 0x210184u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 8));
label_210188:
    // 0x210188: 0x10000069  b           . + 4 + (0x69 << 2)
label_21018c:
    if (ctx->pc == 0x21018Cu) {
        ctx->pc = 0x210190u;
        goto label_210190;
    }
    ctx->pc = 0x210188u;
    {
        const bool branch_taken_0x210188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210188) {
            ctx->pc = 0x210330u;
            goto label_210330;
        }
    }
    ctx->pc = 0x210190u;
label_210190:
    // 0x210190: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x210190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_210194:
    // 0x210194: 0x24660590  addiu       $a2, $v1, 0x590
    ctx->pc = 0x210194u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1424));
label_210198:
    // 0x210198: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x210198u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_21019c:
    // 0x21019c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21019cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2101a0:
    // 0x2101a0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2101a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_2101a4:
    // 0x2101a4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x2101a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2101a8:
    // 0x2101a8: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2101a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2101ac:
    // 0x2101ac: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2101acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_2101b0:
    // 0x2101b0: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x2101b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_2101b4:
    // 0x2101b4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2101b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2101b8:
    // 0x2101b8: 0xac86000c  sw          $a2, 0xC($a0)
    ctx->pc = 0x2101b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 6));
label_2101bc:
    // 0x2101bc: 0x1000005c  b           . + 4 + (0x5C << 2)
label_2101c0:
    if (ctx->pc == 0x2101C0u) {
        ctx->pc = 0x2101C4u;
        goto label_2101c4;
    }
    ctx->pc = 0x2101BCu;
    {
        const bool branch_taken_0x2101bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2101bc) {
            ctx->pc = 0x210330u;
            goto label_210330;
        }
    }
    ctx->pc = 0x2101C4u;
label_2101c4:
    // 0x2101c4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x2101c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_2101c8:
    // 0x2101c8: 0x246a08b0  addiu       $t2, $v1, 0x8B0
    ctx->pc = 0x2101c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 2224));
label_2101cc:
    // 0x2101cc: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x2101ccu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2101d0:
    // 0x2101d0: 0x30c900ff  andi        $t1, $a2, 0xFF
    ctx->pc = 0x2101d0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_2101d4:
    // 0x2101d4: 0x918c0  sll         $v1, $t1, 3
    ctx->pc = 0x2101d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
label_2101d8:
    // 0x2101d8: 0x694021  addu        $t0, $v1, $t1
    ctx->pc = 0x2101d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_2101dc:
    // 0x2101dc: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x2101dcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_2101e0:
    // 0x2101e0: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x2101e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_2101e4:
    // 0x2101e4: 0x2485f090  addiu       $a1, $a0, -0xF70
    ctx->pc = 0x2101e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_2101e8:
    // 0x2101e8: 0xa71821  addu        $v1, $a1, $a3
    ctx->pc = 0x2101e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
label_2101ec:
    // 0x2101ec: 0xac6a000c  sw          $t2, 0xC($v1)
    ctx->pc = 0x2101ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 10));
label_2101f0:
    // 0x2101f0: 0x1000004f  b           . + 4 + (0x4F << 2)
label_2101f4:
    if (ctx->pc == 0x2101F4u) {
        ctx->pc = 0x2101F8u;
        goto label_2101f8;
    }
    ctx->pc = 0x2101F0u;
    {
        const bool branch_taken_0x2101f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2101f0) {
            ctx->pc = 0x210330u;
            goto label_210330;
        }
    }
    ctx->pc = 0x2101F8u;
label_2101f8:
    // 0x2101f8: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x2101f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
label_2101fc:
    // 0x2101fc: 0x24860b30  addiu       $a2, $a0, 0xB30
    ctx->pc = 0x2101fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 2864));
label_210200:
    // 0x210200: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x210200u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210204:
    // 0x210204: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x210204u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210208:
    // 0x210208: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x210208u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_21020c:
    // 0x21020c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x21020cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210210:
    // 0x210210: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x210210u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_210214:
    // 0x210214: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210214u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210218:
    // 0x210218: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x210218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_21021c:
    // 0x21021c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x21021cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_210220:
    // 0x210220: 0xac86000c  sw          $a2, 0xC($a0)
    ctx->pc = 0x210220u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 6));
label_210224:
    // 0x210224: 0x10000042  b           . + 4 + (0x42 << 2)
label_210228:
    if (ctx->pc == 0x210228u) {
        ctx->pc = 0x21022Cu;
        goto label_21022c;
    }
    ctx->pc = 0x210224u;
    {
        const bool branch_taken_0x210224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210224) {
            ctx->pc = 0x210330u;
            goto label_210330;
        }
    }
    ctx->pc = 0x21022Cu;
label_21022c:
    // 0x21022c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x21022cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_210230:
    // 0x210230: 0x246612c0  addiu       $a2, $v1, 0x12C0
    ctx->pc = 0x210230u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4800));
label_210234:
    // 0x210234: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x210234u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210238:
    // 0x210238: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x210238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_21023c:
    // 0x21023c: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x21023cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_210240:
    // 0x210240: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x210240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_210244:
    // 0x210244: 0x44880  sll         $t1, $a0, 2
    ctx->pc = 0x210244u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_210248:
    // 0x210248: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210248u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_21024c:
    // 0x21024c: 0x2468f090  addiu       $t0, $v1, -0xF70
    ctx->pc = 0x21024cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210250:
    // 0x210250: 0x1093821  addu        $a3, $t0, $t1
    ctx->pc = 0x210250u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
label_210254:
    // 0x210254: 0xace6000c  sw          $a2, 0xC($a3)
    ctx->pc = 0x210254u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 6));
label_210258:
    // 0x210258: 0x10000035  b           . + 4 + (0x35 << 2)
label_21025c:
    if (ctx->pc == 0x21025Cu) {
        ctx->pc = 0x210260u;
        goto label_210260;
    }
    ctx->pc = 0x210258u;
    {
        const bool branch_taken_0x210258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210258) {
            ctx->pc = 0x210330u;
            goto label_210330;
        }
    }
    ctx->pc = 0x210260u;
label_210260:
    // 0x210260: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x210260u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_210264:
    // 0x210264: 0x24660d90  addiu       $a2, $v1, 0xD90
    ctx->pc = 0x210264u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 3472));
label_210268:
    // 0x210268: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x210268u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_21026c:
    // 0x21026c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21026cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210270:
    // 0x210270: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x210270u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_210274:
    // 0x210274: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x210274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_210278:
    // 0x210278: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x210278u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_21027c:
    // 0x21027c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x21027cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_210280:
    // 0x210280: 0x24a3f090  addiu       $v1, $a1, -0xF70
    ctx->pc = 0x210280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_210284:
    // 0x210284: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x210284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210288:
    // 0x210288: 0xac86000c  sw          $a2, 0xC($a0)
    ctx->pc = 0x210288u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 6));
label_21028c:
    // 0x21028c: 0x10000028  b           . + 4 + (0x28 << 2)
label_210290:
    if (ctx->pc == 0x210290u) {
        ctx->pc = 0x210294u;
        goto label_210294;
    }
    ctx->pc = 0x21028Cu;
    {
        const bool branch_taken_0x21028c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21028c) {
            ctx->pc = 0x210330u;
            goto label_210330;
        }
    }
    ctx->pc = 0x210294u;
label_210294:
    // 0x210294: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x210294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_210298:
    // 0x210298: 0x24660fa0  addiu       $a2, $v1, 0xFA0
    ctx->pc = 0x210298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4000));
label_21029c:
    // 0x21029c: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x21029cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2102a0:
    // 0x2102a0: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x2102a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_2102a4:
    // 0x2102a4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2102a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_2102a8:
    // 0x2102a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2102a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2102ac:
    // 0x2102ac: 0x35080  sll         $t2, $v1, 2
    ctx->pc = 0x2102acu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2102b0:
    // 0x2102b0: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x2102b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_2102b4:
    // 0x2102b4: 0x24a3f090  addiu       $v1, $a1, -0xF70
    ctx->pc = 0x2102b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_2102b8:
    // 0x2102b8: 0x6a4821  addu        $t1, $v1, $t2
    ctx->pc = 0x2102b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
label_2102bc:
    // 0x2102bc: 0xad26000c  sw          $a2, 0xC($t1)
    ctx->pc = 0x2102bcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 6));
label_2102c0:
    // 0x2102c0: 0x1000001b  b           . + 4 + (0x1B << 2)
label_2102c4:
    if (ctx->pc == 0x2102C4u) {
        ctx->pc = 0x2102C8u;
        goto label_2102c8;
    }
    ctx->pc = 0x2102C0u;
    {
        const bool branch_taken_0x2102c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2102c0) {
            ctx->pc = 0x210330u;
            goto label_210330;
        }
    }
    ctx->pc = 0x2102C8u;
label_2102c8:
    // 0x2102c8: 0x3c080026  lui         $t0, 0x26
    ctx->pc = 0x2102c8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)38 << 16));
label_2102cc:
    // 0x2102cc: 0x250710b0  addiu       $a3, $t0, 0x10B0
    ctx->pc = 0x2102ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 4272));
label_2102d0:
    // 0x2102d0: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x2102d0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2102d4:
    // 0x2102d4: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x2102d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_2102d8:
    // 0x2102d8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x2102d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_2102dc:
    // 0x2102dc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2102dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2102e0:
    // 0x2102e0: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x2102e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2102e4:
    // 0x2102e4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x2102e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_2102e8:
    // 0x2102e8: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x2102e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_2102ec:
    // 0x2102ec: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2102ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2102f0:
    // 0x2102f0: 0xac67000c  sw          $a3, 0xC($v1)
    ctx->pc = 0x2102f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 7));
label_2102f4:
    // 0x2102f4: 0x1000000e  b           . + 4 + (0xE << 2)
label_2102f8:
    if (ctx->pc == 0x2102F8u) {
        ctx->pc = 0x2102FCu;
        goto label_2102fc;
    }
    ctx->pc = 0x2102F4u;
    {
        const bool branch_taken_0x2102f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2102f4) {
            ctx->pc = 0x210330u;
            goto label_210330;
        }
    }
    ctx->pc = 0x2102FCu;
label_2102fc:
    // 0x2102fc: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x2102fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210300:
    // 0x210300: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x210300u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_210304:
    // 0x210304: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x210304u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_210308:
    // 0x210308: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x210308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_21030c:
    // 0x21030c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x21030cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_210310:
    // 0x210310: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210310u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210314:
    // 0x210314: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x210314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210318:
    // 0x210318: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x210318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_21031c:
    // 0x21031c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x21031cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_210320:
    // 0x210320: 0x346a0010  ori         $t2, $v1, 0x10
    ctx->pc = 0x210320u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
label_210324:
    // 0x210324: 0xa08a0000  sb          $t2, 0x0($a0)
    ctx->pc = 0x210324u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 10));
label_210328:
    // 0x210328: 0x100008a0  b           . + 4 + (0x8A0 << 2)
label_21032c:
    if (ctx->pc == 0x21032Cu) {
        ctx->pc = 0x210330u;
        goto label_210330;
    }
    ctx->pc = 0x210328u;
    {
        const bool branch_taken_0x210328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210328) {
            ctx->pc = 0x2125ACu;
            goto label_2125ac;
        }
    }
    ctx->pc = 0x210330u;
label_210330:
    // 0x210330: 0x92090000  lbu         $t1, 0x0($s0)
    ctx->pc = 0x210330u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_210334:
    // 0x210334: 0x312300ff  andi        $v1, $t1, 0xFF
    ctx->pc = 0x210334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
label_210338:
    // 0x210338: 0x2068ff80  addi        $t0, $v1, -0x80
    ctx->pc = 0x210338u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)4294967168, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 8, (int32_t)tmp); }
label_21033c:
    // 0x21033c: 0x2d010065  sltiu       $at, $t0, 0x65
    ctx->pc = 0x21033cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
label_210340:
    // 0x210340: 0x10200872  beqz        $at, . + 4 + (0x872 << 2)
label_210344:
    if (ctx->pc == 0x210344u) {
        ctx->pc = 0x210348u;
        goto label_210348;
    }
    ctx->pc = 0x210340u;
    {
        const bool branch_taken_0x210340 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x210340) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x210348u;
label_210348:
    // 0x210348: 0x3c070026  lui         $a3, 0x26
    ctx->pc = 0x210348u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)38 << 16));
label_21034c:
    // 0x21034c: 0x24e66b00  addiu       $a2, $a3, 0x6B00
    ctx->pc = 0x21034cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 27392));
label_210350:
    // 0x210350: 0x82880  sll         $a1, $t0, 2
    ctx->pc = 0x210350u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_210354:
    // 0x210354: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x210354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_210358:
    // 0x210358: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x210358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_21035c:
    // 0x21035c: 0x800008  jr          $a0
label_210360:
    if (ctx->pc == 0x210360u) {
        ctx->pc = 0x210364u;
        goto label_210364;
    }
    ctx->pc = 0x21035Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21035Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x210364u;
label_210364:
    // 0x210364: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x210364u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210368:
    // 0x210368: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x210368u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_21036c:
    // 0x21036c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x21036cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_210370:
    // 0x210370: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x210370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_210374:
    // 0x210374: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x210374u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210378:
    // 0x210378: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x210378u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_21037c:
    // 0x21037c: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x21037cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_210380:
    // 0x210380: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x210380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_210384:
    // 0x210384: 0x90a40002  lbu         $a0, 0x2($a1)
    ctx->pc = 0x210384u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
label_210388:
    // 0x210388: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x210388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_21038c:
    // 0x21038c: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x21038cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210390:
    // 0x210390: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x210390u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
label_210394:
    // 0x210394: 0x24832040  addiu       $v1, $a0, 0x2040
    ctx->pc = 0x210394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 8256));
label_210398:
    // 0x210398: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x210398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_21039c:
    // 0x21039c: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x21039cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2103a0:
    // 0x2103a0: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x2103a0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2103a4:
    // 0x2103a4: 0x308800ff  andi        $t0, $a0, 0xFF
    ctx->pc = 0x2103a4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2103a8:
    // 0x2103a8: 0x818c0  sll         $v1, $t0, 3
    ctx->pc = 0x2103a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_2103ac:
    // 0x2103ac: 0x683821  addu        $a3, $v1, $t0
    ctx->pc = 0x2103acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
label_2103b0:
    // 0x2103b0: 0x73080  sll         $a2, $a3, 2
    ctx->pc = 0x2103b0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_2103b4:
    // 0x2103b4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2103b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_2103b8:
    // 0x2103b8: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x2103b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_2103bc:
    // 0x2103bc: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x2103bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_2103c0:
    // 0x2103c0: 0xac650010  sw          $a1, 0x10($v1)
    ctx->pc = 0x2103c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 5));
label_2103c4:
    // 0x2103c4: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x2103c4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2103c8:
    // 0x2103c8: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x2103c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_2103cc:
    // 0x2103cc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2103ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_2103d0:
    // 0x2103d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2103d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2103d4:
    // 0x2103d4: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x2103d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2103d8:
    // 0x2103d8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2103d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_2103dc:
    // 0x2103dc: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x2103dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_2103e0:
    // 0x2103e0: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x2103e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_2103e4:
    // 0x2103e4: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x2103e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_2103e8:
    // 0x2103e8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x2103e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2103ec:
    // 0x2103ec: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2103ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2103f0:
    // 0x2103f0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x2103f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_2103f4:
    // 0x2103f4: 0x24632050  addiu       $v1, $v1, 0x2050
    ctx->pc = 0x2103f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8272));
label_2103f8:
    // 0x2103f8: 0x645021  addu        $t2, $v1, $a0
    ctx->pc = 0x2103f8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2103fc:
    // 0x2103fc: 0x8d490000  lw          $t1, 0x0($t2)
    ctx->pc = 0x2103fcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
label_210400:
    // 0x210400: 0x93a80028  lbu         $t0, 0x28($sp)
    ctx->pc = 0x210400u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210404:
    // 0x210404: 0x310400ff  andi        $a0, $t0, 0xFF
    ctx->pc = 0x210404u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_210408:
    // 0x210408: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x210408u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_21040c:
    // 0x21040c: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x21040cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210410:
    // 0x210410: 0x73080  sll         $a2, $a3, 2
    ctx->pc = 0x210410u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_210414:
    // 0x210414: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x210414u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_210418:
    // 0x210418: 0x24a4f090  addiu       $a0, $a1, -0xF70
    ctx->pc = 0x210418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_21041c:
    // 0x21041c: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x21041cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_210420:
    // 0x210420: 0xac690014  sw          $t1, 0x14($v1)
    ctx->pc = 0x210420u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 9));
label_210424:
    // 0x210424: 0x10000839  b           . + 4 + (0x839 << 2)
label_210428:
    if (ctx->pc == 0x210428u) {
        ctx->pc = 0x21042Cu;
        goto label_21042c;
    }
    ctx->pc = 0x210424u;
    {
        const bool branch_taken_0x210424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210424) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x21042Cu;
label_21042c:
    // 0x21042c: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x21042cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210430:
    // 0x210430: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x210430u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_210434:
    // 0x210434: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x210434u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_210438:
    // 0x210438: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x210438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_21043c:
    // 0x21043c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x21043cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_210440:
    // 0x210440: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x210440u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_210444:
    // 0x210444: 0x24a4f090  addiu       $a0, $a1, -0xF70
    ctx->pc = 0x210444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_210448:
    // 0x210448: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x210448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_21044c:
    // 0x21044c: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x21044cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_210450:
    // 0x210450: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x210450u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210454:
    // 0x210454: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x210454u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_210458:
    // 0x210458: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x210458u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_21045c:
    // 0x21045c: 0x24682020  addiu       $t0, $v1, 0x2020
    ctx->pc = 0x21045cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 8224));
label_210460:
    // 0x210460: 0x1041821  addu        $v1, $t0, $a0
    ctx->pc = 0x210460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_210464:
    // 0x210464: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x210464u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_210468:
    // 0x210468: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x210468u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_21046c:
    // 0x21046c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21046cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210470:
    // 0x210470: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x210470u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_210474:
    // 0x210474: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x210474u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210478:
    // 0x210478: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x210478u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_21047c:
    // 0x21047c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x21047cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_210480:
    // 0x210480: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x210480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_210484:
    // 0x210484: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x210484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_210488:
    // 0x210488: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x210488u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
label_21048c:
    // 0x21048c: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x21048cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210490:
    // 0x210490: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x210490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_210494:
    // 0x210494: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x210494u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_210498:
    // 0x210498: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x210498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_21049c:
    // 0x21049c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21049cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2104a0:
    // 0x2104a0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2104a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_2104a4:
    // 0x2104a4: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x2104a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_2104a8:
    // 0x2104a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2104a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2104ac:
    // 0x2104ac: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x2104acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_2104b0:
    // 0x2104b0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2104b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2104b4:
    // 0x2104b4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2104b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2104b8:
    // 0x2104b8: 0x3c080026  lui         $t0, 0x26
    ctx->pc = 0x2104b8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)38 << 16));
label_2104bc:
    // 0x2104bc: 0x25032030  addiu       $v1, $t0, 0x2030
    ctx->pc = 0x2104bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 8240));
label_2104c0:
    // 0x2104c0: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x2104c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2104c4:
    // 0x2104c4: 0x8ce60000  lw          $a2, 0x0($a3)
    ctx->pc = 0x2104c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2104c8:
    // 0x2104c8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x2104c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2104cc:
    // 0x2104cc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2104ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2104d0:
    // 0x2104d0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2104d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_2104d4:
    // 0x2104d4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x2104d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2104d8:
    // 0x2104d8: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2104d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2104dc:
    // 0x2104dc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2104dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_2104e0:
    // 0x2104e0: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x2104e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_2104e4:
    // 0x2104e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2104e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2104e8:
    // 0x2104e8: 0xac660014  sw          $a2, 0x14($v1)
    ctx->pc = 0x2104e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 6));
label_2104ec:
    // 0x2104ec: 0x10000807  b           . + 4 + (0x807 << 2)
label_2104f0:
    if (ctx->pc == 0x2104F0u) {
        ctx->pc = 0x2104F4u;
        goto label_2104f4;
    }
    ctx->pc = 0x2104ECu;
    {
        const bool branch_taken_0x2104ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2104ec) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x2104F4u;
label_2104f4:
    // 0x2104f4: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x2104f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2104f8:
    // 0x2104f8: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x2104f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2104fc:
    // 0x2104fc: 0x580c0  sll         $s0, $a1, 3
    ctx->pc = 0x2104fcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_210500:
    // 0x210500: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x210500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_210504:
    // 0x210504: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x210504u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210508:
    // 0x210508: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210508u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_21050c:
    // 0x21050c: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x21050cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210510:
    // 0x210510: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x210510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210514:
    // 0x210514: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x210514u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_210518:
    // 0x210518: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x210518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_21051c:
    // 0x21051c: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x21051cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210520:
    // 0x210520: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x210520u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_210524:
    // 0x210524: 0x24632060  addiu       $v1, $v1, 0x2060
    ctx->pc = 0x210524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8288));
label_210528:
    // 0x210528: 0x664821  addu        $t1, $v1, $a2
    ctx->pc = 0x210528u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_21052c:
    // 0x21052c: 0x8d280000  lw          $t0, 0x0($t1)
    ctx->pc = 0x21052cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_210530:
    // 0x210530: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x210530u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210534:
    // 0x210534: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x210534u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_210538:
    // 0x210538: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x210538u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_21053c:
    // 0x21053c: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x21053cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_210540:
    // 0x210540: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x210540u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_210544:
    // 0x210544: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x210544u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
label_210548:
    // 0x210548: 0x24e6f090  addiu       $a2, $a3, -0xF70
    ctx->pc = 0x210548u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4294963344));
label_21054c:
    // 0x21054c: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x21054cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_210550:
    // 0x210550: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x210550u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
label_210554:
    // 0x210554: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x210554u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210558:
    // 0x210558: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x210558u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_21055c:
    // 0x21055c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21055cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_210560:
    // 0x210560: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x210560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210564:
    // 0x210564: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x210564u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_210568:
    // 0x210568: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210568u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_21056c:
    // 0x21056c: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x21056cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210570:
    // 0x210570: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x210570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210574:
    // 0x210574: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x210574u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_210578:
    // 0x210578: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x210578u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_21057c:
    // 0x21057c: 0x44880  sll         $t1, $a0, 2
    ctx->pc = 0x21057cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_210580:
    // 0x210580: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x210580u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_210584:
    // 0x210584: 0x24682070  addiu       $t0, $v1, 0x2070
    ctx->pc = 0x210584u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 8304));
label_210588:
    // 0x210588: 0x1093821  addu        $a3, $t0, $t1
    ctx->pc = 0x210588u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
label_21058c:
    // 0x21058c: 0x8ce60000  lw          $a2, 0x0($a3)
    ctx->pc = 0x21058cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_210590:
    // 0x210590: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x210590u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210594:
    // 0x210594: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x210594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_210598:
    // 0x210598: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x210598u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_21059c:
    // 0x21059c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x21059cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2105a0:
    // 0x2105a0: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x2105a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2105a4:
    // 0x2105a4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x2105a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_2105a8:
    // 0x2105a8: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x2105a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_2105ac:
    // 0x2105ac: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2105acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2105b0:
    // 0x2105b0: 0xac660014  sw          $a2, 0x14($v1)
    ctx->pc = 0x2105b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 6));
label_2105b4:
    // 0x2105b4: 0x100007d5  b           . + 4 + (0x7D5 << 2)
label_2105b8:
    if (ctx->pc == 0x2105B8u) {
        ctx->pc = 0x2105BCu;
        goto label_2105bc;
    }
    ctx->pc = 0x2105B4u;
    {
        const bool branch_taken_0x2105b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2105b4) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x2105BCu;
label_2105bc:
    // 0x2105bc: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x2105bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2105c0:
    // 0x2105c0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2105c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2105c4:
    // 0x2105c4: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x2105c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_2105c8:
    // 0x2105c8: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2105c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_2105cc:
    // 0x2105cc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2105ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2105d0:
    // 0x2105d0: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x2105d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_2105d4:
    // 0x2105d4: 0x24a3f090  addiu       $v1, $a1, -0xF70
    ctx->pc = 0x2105d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_2105d8:
    // 0x2105d8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2105d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2105dc:
    // 0x2105dc: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x2105dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_2105e0:
    // 0x2105e0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2105e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2105e4:
    // 0x2105e4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2105e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2105e8:
    // 0x2105e8: 0x3c090026  lui         $t1, 0x26
    ctx->pc = 0x2105e8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)38 << 16));
label_2105ec:
    // 0x2105ec: 0x25282080  addiu       $t0, $t1, 0x2080
    ctx->pc = 0x2105ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 8320));
label_2105f0:
    // 0x2105f0: 0x1033021  addu        $a2, $t0, $v1
    ctx->pc = 0x2105f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_2105f4:
    // 0x2105f4: 0x8cc70000  lw          $a3, 0x0($a2)
    ctx->pc = 0x2105f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2105f8:
    // 0x2105f8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x2105f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2105fc:
    // 0x2105fc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2105fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210600:
    // 0x210600: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x210600u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_210604:
    // 0x210604: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x210604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210608:
    // 0x210608: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x210608u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_21060c:
    // 0x21060c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x21060cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210610:
    // 0x210610: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x210610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210614:
    // 0x210614: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x210614u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210618:
    // 0x210618: 0xacc70010  sw          $a3, 0x10($a2)
    ctx->pc = 0x210618u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 7));
label_21061c:
    // 0x21061c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x21061cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210620:
    // 0x210620: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x210620u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210624:
    // 0x210624: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x210624u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_210628:
    // 0x210628: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x210628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_21062c:
    // 0x21062c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x21062cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_210630:
    // 0x210630: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210630u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210634:
    // 0x210634: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x210634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210638:
    // 0x210638: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x210638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_21063c:
    // 0x21063c: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x21063cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_210640:
    // 0x210640: 0x306a00ff  andi        $t2, $v1, 0xFF
    ctx->pc = 0x210640u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210644:
    // 0x210644: 0xa3080  sll         $a2, $t2, 2
    ctx->pc = 0x210644u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
label_210648:
    // 0x210648: 0x3c090026  lui         $t1, 0x26
    ctx->pc = 0x210648u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)38 << 16));
label_21064c:
    // 0x21064c: 0x252320a0  addiu       $v1, $t1, 0x20A0
    ctx->pc = 0x21064cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 8352));
label_210650:
    // 0x210650: 0x664021  addu        $t0, $v1, $a2
    ctx->pc = 0x210650u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_210654:
    // 0x210654: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x210654u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_210658:
    // 0x210658: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x210658u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_21065c:
    // 0x21065c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x21065cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_210660:
    // 0x210660: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x210660u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_210664:
    // 0x210664: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x210664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_210668:
    // 0x210668: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x210668u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_21066c:
    // 0x21066c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x21066cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210670:
    // 0x210670: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x210670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210674:
    // 0x210674: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x210674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_210678:
    // 0x210678: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x210678u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 7));
label_21067c:
    // 0x21067c: 0x100007a3  b           . + 4 + (0x7A3 << 2)
label_210680:
    if (ctx->pc == 0x210680u) {
        ctx->pc = 0x210684u;
        goto label_210684;
    }
    ctx->pc = 0x21067Cu;
    {
        const bool branch_taken_0x21067c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21067c) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x210684u;
label_210684:
    // 0x210684: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x210684u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210688:
    // 0x210688: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x210688u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_21068c:
    // 0x21068c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21068cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_210690:
    // 0x210690: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x210690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210694:
    // 0x210694: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x210694u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_210698:
    // 0x210698: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210698u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_21069c:
    // 0x21069c: 0x2466f090  addiu       $a2, $v1, -0xF70
    ctx->pc = 0x21069cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_2106a0:
    // 0x2106a0: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x2106a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_2106a4:
    // 0x2106a4: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x2106a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_2106a8:
    // 0x2106a8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x2106a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2106ac:
    // 0x2106ac: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2106acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2106b0:
    // 0x2106b0: 0x3c090026  lui         $t1, 0x26
    ctx->pc = 0x2106b0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)38 << 16));
label_2106b4:
    // 0x2106b4: 0x252320c0  addiu       $v1, $t1, 0x20C0
    ctx->pc = 0x2106b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 8384));
label_2106b8:
    // 0x2106b8: 0x644021  addu        $t0, $v1, $a0
    ctx->pc = 0x2106b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2106bc:
    // 0x2106bc: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x2106bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_2106c0:
    // 0x2106c0: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x2106c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2106c4:
    // 0x2106c4: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x2106c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2106c8:
    // 0x2106c8: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x2106c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_2106cc:
    // 0x2106cc: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x2106ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_2106d0:
    // 0x2106d0: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x2106d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2106d4:
    // 0x2106d4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2106d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_2106d8:
    // 0x2106d8: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x2106d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_2106dc:
    // 0x2106dc: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x2106dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_2106e0:
    // 0x2106e0: 0xaca70010  sw          $a3, 0x10($a1)
    ctx->pc = 0x2106e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 7));
label_2106e4:
    // 0x2106e4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x2106e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2106e8:
    // 0x2106e8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2106e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2106ec:
    // 0x2106ec: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2106ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_2106f0:
    // 0x2106f0: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x2106f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2106f4:
    // 0x2106f4: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x2106f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_2106f8:
    // 0x2106f8: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x2106f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_2106fc:
    // 0x2106fc: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x2106fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_210700:
    // 0x210700: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x210700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_210704:
    // 0x210704: 0x906a0002  lbu         $t2, 0x2($v1)
    ctx->pc = 0x210704u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_210708:
    // 0x210708: 0x314500ff  andi        $a1, $t2, 0xFF
    ctx->pc = 0x210708u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
label_21070c:
    // 0x21070c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x21070cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_210710:
    // 0x210710: 0x3c090026  lui         $t1, 0x26
    ctx->pc = 0x210710u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)38 << 16));
label_210714:
    // 0x210714: 0x252820d0  addiu       $t0, $t1, 0x20D0
    ctx->pc = 0x210714u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 8400));
label_210718:
    // 0x210718: 0x1033821  addu        $a3, $t0, $v1
    ctx->pc = 0x210718u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_21071c:
    // 0x21071c: 0x8ce60000  lw          $a2, 0x0($a3)
    ctx->pc = 0x21071cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_210720:
    // 0x210720: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x210720u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210724:
    // 0x210724: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x210724u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210728:
    // 0x210728: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x210728u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_21072c:
    // 0x21072c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x21072cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210730:
    // 0x210730: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x210730u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_210734:
    // 0x210734: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210734u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210738:
    // 0x210738: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x210738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_21073c:
    // 0x21073c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x21073cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210740:
    // 0x210740: 0xaca60014  sw          $a2, 0x14($a1)
    ctx->pc = 0x210740u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 6));
label_210744:
    // 0x210744: 0x10000771  b           . + 4 + (0x771 << 2)
label_210748:
    if (ctx->pc == 0x210748u) {
        ctx->pc = 0x21074Cu;
        goto label_21074c;
    }
    ctx->pc = 0x210744u;
    {
        const bool branch_taken_0x210744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210744) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x21074Cu;
label_21074c:
    // 0x21074c: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x21074cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210750:
    // 0x210750: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x210750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_210754:
    // 0x210754: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x210754u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_210758:
    // 0x210758: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x210758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_21075c:
    // 0x21075c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x21075cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_210760:
    // 0x210760: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x210760u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_210764:
    // 0x210764: 0x24a4f090  addiu       $a0, $a1, -0xF70
    ctx->pc = 0x210764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_210768:
    // 0x210768: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x210768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_21076c:
    // 0x21076c: 0x906a0002  lbu         $t2, 0x2($v1)
    ctx->pc = 0x21076cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_210770:
    // 0x210770: 0x314900ff  andi        $t1, $t2, 0xFF
    ctx->pc = 0x210770u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
label_210774:
    // 0x210774: 0x91880  sll         $v1, $t1, 2
    ctx->pc = 0x210774u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
label_210778:
    // 0x210778: 0x278883d8  addiu       $t0, $gp, -0x7C28
    ctx->pc = 0x210778u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935512));
label_21077c:
    // 0x21077c: 0x1033821  addu        $a3, $t0, $v1
    ctx->pc = 0x21077cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_210780:
    // 0x210780: 0x8ce60000  lw          $a2, 0x0($a3)
    ctx->pc = 0x210780u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_210784:
    // 0x210784: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x210784u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210788:
    // 0x210788: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x210788u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_21078c:
    // 0x21078c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x21078cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_210790:
    // 0x210790: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x210790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_210794:
    // 0x210794: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x210794u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210798:
    // 0x210798: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x210798u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_21079c:
    // 0x21079c: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x21079cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_2107a0:
    // 0x2107a0: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x2107a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2107a4:
    // 0x2107a4: 0xaca60010  sw          $a2, 0x10($a1)
    ctx->pc = 0x2107a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 6));
label_2107a8:
    // 0x2107a8: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x2107a8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2107ac:
    // 0x2107ac: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2107acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2107b0:
    // 0x2107b0: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x2107b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_2107b4:
    // 0x2107b4: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x2107b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_2107b8:
    // 0x2107b8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2107b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2107bc:
    // 0x2107bc: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x2107bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_2107c0:
    // 0x2107c0: 0x24a4f090  addiu       $a0, $a1, -0xF70
    ctx->pc = 0x2107c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_2107c4:
    // 0x2107c4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2107c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2107c8:
    // 0x2107c8: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x2107c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_2107cc:
    // 0x2107cc: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x2107ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2107d0:
    // 0x2107d0: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2107d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2107d4:
    // 0x2107d4: 0x278883e0  addiu       $t0, $gp, -0x7C20
    ctx->pc = 0x2107d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935520));
label_2107d8:
    // 0x2107d8: 0x1041821  addu        $v1, $t0, $a0
    ctx->pc = 0x2107d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_2107dc:
    // 0x2107dc: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x2107dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2107e0:
    // 0x2107e0: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x2107e0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2107e4:
    // 0x2107e4: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x2107e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_2107e8:
    // 0x2107e8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x2107e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_2107ec:
    // 0x2107ec: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2107ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2107f0:
    // 0x2107f0: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x2107f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2107f4:
    // 0x2107f4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x2107f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_2107f8:
    // 0x2107f8: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x2107f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_2107fc:
    // 0x2107fc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2107fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_210800:
    // 0x210800: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x210800u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 7));
label_210804:
    // 0x210804: 0x10000741  b           . + 4 + (0x741 << 2)
label_210808:
    if (ctx->pc == 0x210808u) {
        ctx->pc = 0x21080Cu;
        goto label_21080c;
    }
    ctx->pc = 0x210804u;
    {
        const bool branch_taken_0x210804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210804) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x21080Cu;
label_21080c:
    // 0x21080c: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x21080cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210810:
    // 0x210810: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x210810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_210814:
    // 0x210814: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x210814u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_210818:
    // 0x210818: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x210818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_21081c:
    // 0x21081c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21081cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210820:
    // 0x210820: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x210820u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_210824:
    // 0x210824: 0x24a4f090  addiu       $a0, $a1, -0xF70
    ctx->pc = 0x210824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_210828:
    // 0x210828: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x210828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_21082c:
    // 0x21082c: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x21082cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_210830:
    // 0x210830: 0x306a00ff  andi        $t2, $v1, 0xFF
    ctx->pc = 0x210830u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210834:
    // 0x210834: 0xa4880  sll         $t1, $t2, 2
    ctx->pc = 0x210834u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
label_210838:
    // 0x210838: 0x3c080026  lui         $t0, 0x26
    ctx->pc = 0x210838u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)38 << 16));
label_21083c:
    // 0x21083c: 0x250420e0  addiu       $a0, $t0, 0x20E0
    ctx->pc = 0x21083cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 8416));
label_210840:
    // 0x210840: 0x891821  addu        $v1, $a0, $t1
    ctx->pc = 0x210840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
label_210844:
    // 0x210844: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x210844u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_210848:
    // 0x210848: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x210848u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_21084c:
    // 0x21084c: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x21084cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_210850:
    // 0x210850: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x210850u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_210854:
    // 0x210854: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x210854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_210858:
    // 0x210858: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x210858u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_21085c:
    // 0x21085c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x21085cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_210860:
    // 0x210860: 0x24a3f090  addiu       $v1, $a1, -0xF70
    ctx->pc = 0x210860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_210864:
    // 0x210864: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x210864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210868:
    // 0x210868: 0xac870010  sw          $a3, 0x10($a0)
    ctx->pc = 0x210868u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 7));
label_21086c:
    // 0x21086c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x21086cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210870:
    // 0x210870: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x210870u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210874:
    // 0x210874: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x210874u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_210878:
    // 0x210878: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x210878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_21087c:
    // 0x21087c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21087cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210880:
    // 0x210880: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x210880u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_210884:
    // 0x210884: 0x24a4f090  addiu       $a0, $a1, -0xF70
    ctx->pc = 0x210884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_210888:
    // 0x210888: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x210888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_21088c:
    // 0x21088c: 0x90680002  lbu         $t0, 0x2($v1)
    ctx->pc = 0x21088cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_210890:
    // 0x210890: 0x310300ff  andi        $v1, $t0, 0xFF
    ctx->pc = 0x210890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_210894:
    // 0x210894: 0x33880  sll         $a3, $v1, 2
    ctx->pc = 0x210894u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210898:
    // 0x210898: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x210898u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_21089c:
    // 0x21089c: 0x246420f0  addiu       $a0, $v1, 0x20F0
    ctx->pc = 0x21089cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8432));
label_2108a0:
    // 0x2108a0: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x2108a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_2108a4:
    // 0x2108a4: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x2108a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2108a8:
    // 0x2108a8: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x2108a8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2108ac:
    // 0x2108ac: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x2108acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_2108b0:
    // 0x2108b0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2108b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_2108b4:
    // 0x2108b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2108b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2108b8:
    // 0x2108b8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2108b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2108bc:
    // 0x2108bc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2108bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_2108c0:
    // 0x2108c0: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x2108c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_2108c4:
    // 0x2108c4: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x2108c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_2108c8:
    // 0x2108c8: 0xac660014  sw          $a2, 0x14($v1)
    ctx->pc = 0x2108c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 6));
label_2108cc:
    // 0x2108cc: 0x1000070f  b           . + 4 + (0x70F << 2)
label_2108d0:
    if (ctx->pc == 0x2108D0u) {
        ctx->pc = 0x2108D4u;
        goto label_2108d4;
    }
    ctx->pc = 0x2108CCu;
    {
        const bool branch_taken_0x2108cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2108cc) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x2108D4u;
label_2108d4:
    // 0x2108d4: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x2108d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2108d8:
    // 0x2108d8: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x2108d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2108dc:
    // 0x2108dc: 0x580c0  sll         $s0, $a1, 3
    ctx->pc = 0x2108dcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_2108e0:
    // 0x2108e0: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x2108e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_2108e4:
    // 0x2108e4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2108e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2108e8:
    // 0x2108e8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2108e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_2108ec:
    // 0x2108ec: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x2108ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_2108f0:
    // 0x2108f0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2108f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2108f4:
    // 0x2108f4: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x2108f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_2108f8:
    // 0x2108f8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2108f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2108fc:
    // 0x2108fc: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x2108fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210900:
    // 0x210900: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x210900u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_210904:
    // 0x210904: 0x24632100  addiu       $v1, $v1, 0x2100
    ctx->pc = 0x210904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8448));
label_210908:
    // 0x210908: 0x664821  addu        $t1, $v1, $a2
    ctx->pc = 0x210908u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_21090c:
    // 0x21090c: 0x8d280000  lw          $t0, 0x0($t1)
    ctx->pc = 0x21090cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_210910:
    // 0x210910: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x210910u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210914:
    // 0x210914: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x210914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_210918:
    // 0x210918: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x210918u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_21091c:
    // 0x21091c: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x21091cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_210920:
    // 0x210920: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x210920u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_210924:
    // 0x210924: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x210924u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
label_210928:
    // 0x210928: 0x24e6f090  addiu       $a2, $a3, -0xF70
    ctx->pc = 0x210928u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4294963344));
label_21092c:
    // 0x21092c: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x21092cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_210930:
    // 0x210930: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x210930u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
label_210934:
    // 0x210934: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x210934u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210938:
    // 0x210938: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x210938u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_21093c:
    // 0x21093c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21093cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_210940:
    // 0x210940: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x210940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210944:
    // 0x210944: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x210944u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_210948:
    // 0x210948: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210948u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_21094c:
    // 0x21094c: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x21094cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210950:
    // 0x210950: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x210950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210954:
    // 0x210954: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x210954u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_210958:
    // 0x210958: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x210958u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_21095c:
    // 0x21095c: 0x44880  sll         $t1, $a0, 2
    ctx->pc = 0x21095cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_210960:
    // 0x210960: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x210960u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_210964:
    // 0x210964: 0x24682120  addiu       $t0, $v1, 0x2120
    ctx->pc = 0x210964u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 8480));
label_210968:
    // 0x210968: 0x1093821  addu        $a3, $t0, $t1
    ctx->pc = 0x210968u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
label_21096c:
    // 0x21096c: 0x8ce60000  lw          $a2, 0x0($a3)
    ctx->pc = 0x21096cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_210970:
    // 0x210970: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x210970u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210974:
    // 0x210974: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x210974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_210978:
    // 0x210978: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x210978u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_21097c:
    // 0x21097c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x21097cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_210980:
    // 0x210980: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x210980u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210984:
    // 0x210984: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x210984u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_210988:
    // 0x210988: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x210988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_21098c:
    // 0x21098c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x21098cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_210990:
    // 0x210990: 0xac660014  sw          $a2, 0x14($v1)
    ctx->pc = 0x210990u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 6));
label_210994:
    // 0x210994: 0x100006dd  b           . + 4 + (0x6DD << 2)
label_210998:
    if (ctx->pc == 0x210998u) {
        ctx->pc = 0x21099Cu;
        goto label_21099c;
    }
    ctx->pc = 0x210994u;
    {
        const bool branch_taken_0x210994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210994) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x21099Cu;
label_21099c:
    // 0x21099c: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x21099cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2109a0:
    // 0x2109a0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2109a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2109a4:
    // 0x2109a4: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x2109a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_2109a8:
    // 0x2109a8: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2109a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_2109ac:
    // 0x2109ac: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2109acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2109b0:
    // 0x2109b0: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x2109b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_2109b4:
    // 0x2109b4: 0x24a3f090  addiu       $v1, $a1, -0xF70
    ctx->pc = 0x2109b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_2109b8:
    // 0x2109b8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2109b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2109bc:
    // 0x2109bc: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x2109bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_2109c0:
    // 0x2109c0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2109c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2109c4:
    // 0x2109c4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2109c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2109c8:
    // 0x2109c8: 0x3c090026  lui         $t1, 0x26
    ctx->pc = 0x2109c8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)38 << 16));
label_2109cc:
    // 0x2109cc: 0x25282140  addiu       $t0, $t1, 0x2140
    ctx->pc = 0x2109ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 8512));
label_2109d0:
    // 0x2109d0: 0x1033021  addu        $a2, $t0, $v1
    ctx->pc = 0x2109d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_2109d4:
    // 0x2109d4: 0x8cc70000  lw          $a3, 0x0($a2)
    ctx->pc = 0x2109d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2109d8:
    // 0x2109d8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x2109d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2109dc:
    // 0x2109dc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2109dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2109e0:
    // 0x2109e0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2109e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_2109e4:
    // 0x2109e4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x2109e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2109e8:
    // 0x2109e8: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2109e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2109ec:
    // 0x2109ec: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2109ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_2109f0:
    // 0x2109f0: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x2109f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_2109f4:
    // 0x2109f4: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x2109f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2109f8:
    // 0x2109f8: 0xacc70010  sw          $a3, 0x10($a2)
    ctx->pc = 0x2109f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 7));
label_2109fc:
    // 0x2109fc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x2109fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210a00:
    // 0x210a00: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x210a00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210a04:
    // 0x210a04: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x210a04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_210a08:
    // 0x210a08: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x210a08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210a0c:
    // 0x210a0c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x210a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_210a10:
    // 0x210a10: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210a10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210a14:
    // 0x210a14: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x210a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210a18:
    // 0x210a18: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x210a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210a1c:
    // 0x210a1c: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x210a1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_210a20:
    // 0x210a20: 0x306a00ff  andi        $t2, $v1, 0xFF
    ctx->pc = 0x210a20u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210a24:
    // 0x210a24: 0xa3080  sll         $a2, $t2, 2
    ctx->pc = 0x210a24u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
label_210a28:
    // 0x210a28: 0x3c090026  lui         $t1, 0x26
    ctx->pc = 0x210a28u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)38 << 16));
label_210a2c:
    // 0x210a2c: 0x25232150  addiu       $v1, $t1, 0x2150
    ctx->pc = 0x210a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 8528));
label_210a30:
    // 0x210a30: 0x664021  addu        $t0, $v1, $a2
    ctx->pc = 0x210a30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_210a34:
    // 0x210a34: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x210a34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_210a38:
    // 0x210a38: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x210a38u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210a3c:
    // 0x210a3c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x210a3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_210a40:
    // 0x210a40: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x210a40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_210a44:
    // 0x210a44: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x210a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_210a48:
    // 0x210a48: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x210a48u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_210a4c:
    // 0x210a4c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210a50:
    // 0x210a50: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x210a50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210a54:
    // 0x210a54: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x210a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_210a58:
    // 0x210a58: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x210a58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 7));
label_210a5c:
    // 0x210a5c: 0x100006ab  b           . + 4 + (0x6AB << 2)
label_210a60:
    if (ctx->pc == 0x210A60u) {
        ctx->pc = 0x210A64u;
        goto label_210a64;
    }
    ctx->pc = 0x210A5Cu;
    {
        const bool branch_taken_0x210a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210a5c) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x210A64u;
label_210a64:
    // 0x210a64: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x210a64u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210a68:
    // 0x210a68: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x210a68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_210a6c:
    // 0x210a6c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x210a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_210a70:
    // 0x210a70: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x210a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210a74:
    // 0x210a74: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x210a74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_210a78:
    // 0x210a78: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210a78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210a7c:
    // 0x210a7c: 0x2466f090  addiu       $a2, $v1, -0xF70
    ctx->pc = 0x210a7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210a80:
    // 0x210a80: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x210a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_210a84:
    // 0x210a84: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x210a84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_210a88:
    // 0x210a88: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x210a88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210a8c:
    // 0x210a8c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x210a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_210a90:
    // 0x210a90: 0x278983e8  addiu       $t1, $gp, -0x7C18
    ctx->pc = 0x210a90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935528));
label_210a94:
    // 0x210a94: 0x1241821  addu        $v1, $t1, $a0
    ctx->pc = 0x210a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
label_210a98:
    // 0x210a98: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x210a98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_210a9c:
    // 0x210a9c: 0x93a70028  lbu         $a3, 0x28($sp)
    ctx->pc = 0x210a9cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210aa0:
    // 0x210aa0: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x210aa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_210aa4:
    // 0x210aa4: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x210aa4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_210aa8:
    // 0x210aa8: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x210aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_210aac:
    // 0x210aac: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x210aacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210ab0:
    // 0x210ab0: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x210ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_210ab4:
    // 0x210ab4: 0x24a3f090  addiu       $v1, $a1, -0xF70
    ctx->pc = 0x210ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_210ab8:
    // 0x210ab8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x210ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210abc:
    // 0x210abc: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x210abcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
label_210ac0:
    // 0x210ac0: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x210ac0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210ac4:
    // 0x210ac4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x210ac4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_210ac8:
    // 0x210ac8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x210ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_210acc:
    // 0x210acc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x210accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_210ad0:
    // 0x210ad0: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x210ad0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210ad4:
    // 0x210ad4: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x210ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_210ad8:
    // 0x210ad8: 0x24a4f090  addiu       $a0, $a1, -0xF70
    ctx->pc = 0x210ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_210adc:
    // 0x210adc: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x210adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_210ae0:
    // 0x210ae0: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x210ae0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_210ae4:
    // 0x210ae4: 0x306a00ff  andi        $t2, $v1, 0xFF
    ctx->pc = 0x210ae4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210ae8:
    // 0x210ae8: 0xa2880  sll         $a1, $t2, 2
    ctx->pc = 0x210ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
label_210aec:
    // 0x210aec: 0x278383f0  addiu       $v1, $gp, -0x7C10
    ctx->pc = 0x210aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935536));
label_210af0:
    // 0x210af0: 0x654821  addu        $t1, $v1, $a1
    ctx->pc = 0x210af0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_210af4:
    // 0x210af4: 0x8d280000  lw          $t0, 0x0($t1)
    ctx->pc = 0x210af4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_210af8:
    // 0x210af8: 0x93a70028  lbu         $a3, 0x28($sp)
    ctx->pc = 0x210af8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210afc:
    // 0x210afc: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x210afcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_210b00:
    // 0x210b00: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x210b00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_210b04:
    // 0x210b04: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x210b04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_210b08:
    // 0x210b08: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x210b08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_210b0c:
    // 0x210b0c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x210b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_210b10:
    // 0x210b10: 0x24a4f090  addiu       $a0, $a1, -0xF70
    ctx->pc = 0x210b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_210b14:
    // 0x210b14: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x210b14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_210b18:
    // 0x210b18: 0xac680014  sw          $t0, 0x14($v1)
    ctx->pc = 0x210b18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 8));
label_210b1c:
    // 0x210b1c: 0x1000067b  b           . + 4 + (0x67B << 2)
label_210b20:
    if (ctx->pc == 0x210B20u) {
        ctx->pc = 0x210B24u;
        goto label_210b24;
    }
    ctx->pc = 0x210B1Cu;
    {
        const bool branch_taken_0x210b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210b1c) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x210B24u;
label_210b24:
    // 0x210b24: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x210b24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210b28:
    // 0x210b28: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x210b28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210b2c:
    // 0x210b2c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x210b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_210b30:
    // 0x210b30: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x210b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_210b34:
    // 0x210b34: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x210b34u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210b38:
    // 0x210b38: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x210b38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_210b3c:
    // 0x210b3c: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x210b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_210b40:
    // 0x210b40: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x210b40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_210b44:
    // 0x210b44: 0x90a40002  lbu         $a0, 0x2($a1)
    ctx->pc = 0x210b44u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
label_210b48:
    // 0x210b48: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x210b48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_210b4c:
    // 0x210b4c: 0x35080  sll         $t2, $v1, 2
    ctx->pc = 0x210b4cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210b50:
    // 0x210b50: 0x278983f8  addiu       $t1, $gp, -0x7C08
    ctx->pc = 0x210b50u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935544));
label_210b54:
    // 0x210b54: 0x12a1821  addu        $v1, $t1, $t2
    ctx->pc = 0x210b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
label_210b58:
    // 0x210b58: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x210b58u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_210b5c:
    // 0x210b5c: 0x93a70028  lbu         $a3, 0x28($sp)
    ctx->pc = 0x210b5cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210b60:
    // 0x210b60: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x210b60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_210b64:
    // 0x210b64: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x210b64u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_210b68:
    // 0x210b68: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x210b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_210b6c:
    // 0x210b6c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x210b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210b70:
    // 0x210b70: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210b70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210b74:
    // 0x210b74: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x210b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210b78:
    // 0x210b78: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x210b78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_210b7c:
    // 0x210b7c: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x210b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
label_210b80:
    // 0x210b80: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x210b80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210b84:
    // 0x210b84: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x210b84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210b88:
    // 0x210b88: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x210b88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_210b8c:
    // 0x210b8c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x210b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_210b90:
    // 0x210b90: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x210b90u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210b94:
    // 0x210b94: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x210b94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_210b98:
    // 0x210b98: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x210b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_210b9c:
    // 0x210b9c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x210b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_210ba0:
    // 0x210ba0: 0x90a40002  lbu         $a0, 0x2($a1)
    ctx->pc = 0x210ba0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
label_210ba4:
    // 0x210ba4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x210ba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_210ba8:
    // 0x210ba8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x210ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210bac:
    // 0x210bac: 0x27858400  addiu       $a1, $gp, -0x7C00
    ctx->pc = 0x210bacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935552));
label_210bb0:
    // 0x210bb0: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x210bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_210bb4:
    // 0x210bb4: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x210bb4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_210bb8:
    // 0x210bb8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x210bb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210bbc:
    // 0x210bbc: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x210bbcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210bc0:
    // 0x210bc0: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x210bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_210bc4:
    // 0x210bc4: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x210bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_210bc8:
    // 0x210bc8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x210bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210bcc:
    // 0x210bcc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210bccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210bd0:
    // 0x210bd0: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x210bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210bd4:
    // 0x210bd4: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x210bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_210bd8:
    // 0x210bd8: 0xac880014  sw          $t0, 0x14($a0)
    ctx->pc = 0x210bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 8));
label_210bdc:
    // 0x210bdc: 0x1000064b  b           . + 4 + (0x64B << 2)
label_210be0:
    if (ctx->pc == 0x210BE0u) {
        ctx->pc = 0x210BE4u;
        goto label_210be4;
    }
    ctx->pc = 0x210BDCu;
    {
        const bool branch_taken_0x210bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210bdc) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x210BE4u;
label_210be4:
    // 0x210be4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x210be4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210be8:
    // 0x210be8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x210be8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210bec:
    // 0x210bec: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x210becu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_210bf0:
    // 0x210bf0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x210bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_210bf4:
    // 0x210bf4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x210bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210bf8:
    // 0x210bf8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210bfc:
    // 0x210bfc: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x210bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210c00:
    // 0x210c00: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x210c00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210c04:
    // 0x210c04: 0x90a40002  lbu         $a0, 0x2($a1)
    ctx->pc = 0x210c04u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
label_210c08:
    // 0x210c08: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x210c08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_210c0c:
    // 0x210c0c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x210c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210c10:
    // 0x210c10: 0x278a8408  addiu       $t2, $gp, -0x7BF8
    ctx->pc = 0x210c10u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935560));
label_210c14:
    // 0x210c14: 0x1434821  addu        $t1, $t2, $v1
    ctx->pc = 0x210c14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
label_210c18:
    // 0x210c18: 0x8d280000  lw          $t0, 0x0($t1)
    ctx->pc = 0x210c18u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_210c1c:
    // 0x210c1c: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x210c1cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210c20:
    // 0x210c20: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x210c20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_210c24:
    // 0x210c24: 0x338c0  sll         $a3, $v1, 3
    ctx->pc = 0x210c24u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_210c28:
    // 0x210c28: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x210c28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
label_210c2c:
    // 0x210c2c: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x210c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_210c30:
    // 0x210c30: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x210c30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_210c34:
    // 0x210c34: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x210c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_210c38:
    // 0x210c38: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x210c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_210c3c:
    // 0x210c3c: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x210c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
label_210c40:
    // 0x210c40: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x210c40u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210c44:
    // 0x210c44: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x210c44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_210c48:
    // 0x210c48: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x210c48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_210c4c:
    // 0x210c4c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x210c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_210c50:
    // 0x210c50: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x210c50u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210c54:
    // 0x210c54: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x210c54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_210c58:
    // 0x210c58: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x210c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_210c5c:
    // 0x210c5c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x210c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_210c60:
    // 0x210c60: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x210c60u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_210c64:
    // 0x210c64: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x210c64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_210c68:
    // 0x210c68: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x210c68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_210c6c:
    // 0x210c6c: 0x27888410  addiu       $t0, $gp, -0x7BF0
    ctx->pc = 0x210c6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935568));
label_210c70:
    // 0x210c70: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x210c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_210c74:
    // 0x210c74: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x210c74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_210c78:
    // 0x210c78: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x210c78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210c7c:
    // 0x210c7c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x210c7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210c80:
    // 0x210c80: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x210c80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_210c84:
    // 0x210c84: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x210c84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210c88:
    // 0x210c88: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x210c88u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_210c8c:
    // 0x210c8c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x210c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_210c90:
    // 0x210c90: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x210c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_210c94:
    // 0x210c94: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x210c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_210c98:
    // 0x210c98: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x210c98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 7));
label_210c9c:
    // 0x210c9c: 0x1000061b  b           . + 4 + (0x61B << 2)
label_210ca0:
    if (ctx->pc == 0x210CA0u) {
        ctx->pc = 0x210CA4u;
        goto label_210ca4;
    }
    ctx->pc = 0x210C9Cu;
    {
        const bool branch_taken_0x210c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210c9c) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x210CA4u;
label_210ca4:
    // 0x210ca4: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x210ca4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210ca8:
    // 0x210ca8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x210ca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_210cac:
    // 0x210cac: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x210cacu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_210cb0:
    // 0x210cb0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x210cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_210cb4:
    // 0x210cb4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x210cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210cb8:
    // 0x210cb8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210cbc:
    // 0x210cbc: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x210cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210cc0:
    // 0x210cc0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x210cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210cc4:
    // 0x210cc4: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x210cc4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_210cc8:
    // 0x210cc8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x210cc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_210ccc:
    // 0x210ccc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x210cccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210cd0:
    // 0x210cd0: 0x27888418  addiu       $t0, $gp, -0x7BE8
    ctx->pc = 0x210cd0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935576));
label_210cd4:
    // 0x210cd4: 0x1041821  addu        $v1, $t0, $a0
    ctx->pc = 0x210cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_210cd8:
    // 0x210cd8: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x210cd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_210cdc:
    // 0x210cdc: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x210cdcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210ce0:
    // 0x210ce0: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x210ce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_210ce4:
    // 0x210ce4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x210ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_210ce8:
    // 0x210ce8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x210ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_210cec:
    // 0x210cec: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x210cecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210cf0:
    // 0x210cf0: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x210cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_210cf4:
    // 0x210cf4: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x210cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_210cf8:
    // 0x210cf8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x210cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_210cfc:
    // 0x210cfc: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x210cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
label_210d00:
    // 0x210d00: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x210d00u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210d04:
    // 0x210d04: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x210d04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_210d08:
    // 0x210d08: 0x580c0  sll         $s0, $a1, 3
    ctx->pc = 0x210d08u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_210d0c:
    // 0x210d0c: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x210d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_210d10:
    // 0x210d10: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x210d10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210d14:
    // 0x210d14: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210d14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210d18:
    // 0x210d18: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x210d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210d1c:
    // 0x210d1c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x210d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210d20:
    // 0x210d20: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x210d20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_210d24:
    // 0x210d24: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x210d24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210d28:
    // 0x210d28: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x210d28u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210d2c:
    // 0x210d2c: 0x27838420  addiu       $v1, $gp, -0x7BE0
    ctx->pc = 0x210d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935584));
label_210d30:
    // 0x210d30: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x210d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_210d34:
    // 0x210d34: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x210d34u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_210d38:
    // 0x210d38: 0x93a80028  lbu         $t0, 0x28($sp)
    ctx->pc = 0x210d38u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210d3c:
    // 0x210d3c: 0x310400ff  andi        $a0, $t0, 0xFF
    ctx->pc = 0x210d3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_210d40:
    // 0x210d40: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x210d40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_210d44:
    // 0x210d44: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x210d44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210d48:
    // 0x210d48: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x210d48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_210d4c:
    // 0x210d4c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210d50:
    // 0x210d50: 0x2467f090  addiu       $a3, $v1, -0xF70
    ctx->pc = 0x210d50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210d54:
    // 0x210d54: 0xe43021  addu        $a2, $a3, $a0
    ctx->pc = 0x210d54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_210d58:
    // 0x210d58: 0xacc90014  sw          $t1, 0x14($a2)
    ctx->pc = 0x210d58u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 9));
label_210d5c:
    // 0x210d5c: 0x100005eb  b           . + 4 + (0x5EB << 2)
label_210d60:
    if (ctx->pc == 0x210D60u) {
        ctx->pc = 0x210D64u;
        goto label_210d64;
    }
    ctx->pc = 0x210D5Cu;
    {
        const bool branch_taken_0x210d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210d5c) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x210D64u;
label_210d64:
    // 0x210d64: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x210d64u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210d68:
    // 0x210d68: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x210d68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_210d6c:
    // 0x210d6c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x210d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_210d70:
    // 0x210d70: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x210d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_210d74:
    // 0x210d74: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x210d74u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210d78:
    // 0x210d78: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x210d78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_210d7c:
    // 0x210d7c: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x210d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_210d80:
    // 0x210d80: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x210d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_210d84:
    // 0x210d84: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x210d84u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_210d88:
    // 0x210d88: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x210d88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_210d8c:
    // 0x210d8c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x210d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210d90:
    // 0x210d90: 0x27898428  addiu       $t1, $gp, -0x7BD8
    ctx->pc = 0x210d90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935592));
label_210d94:
    // 0x210d94: 0x1241821  addu        $v1, $t1, $a0
    ctx->pc = 0x210d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
label_210d98:
    // 0x210d98: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x210d98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_210d9c:
    // 0x210d9c: 0x93a70028  lbu         $a3, 0x28($sp)
    ctx->pc = 0x210d9cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210da0:
    // 0x210da0: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x210da0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_210da4:
    // 0x210da4: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x210da4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_210da8:
    // 0x210da8: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x210da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_210dac:
    // 0x210dac: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x210dacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210db0:
    // 0x210db0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210db0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210db4:
    // 0x210db4: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x210db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210db8:
    // 0x210db8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x210db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_210dbc:
    // 0x210dbc: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x210dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
label_210dc0:
    // 0x210dc0: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x210dc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210dc4:
    // 0x210dc4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x210dc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210dc8:
    // 0x210dc8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x210dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_210dcc:
    // 0x210dcc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x210dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_210dd0:
    // 0x210dd0: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x210dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210dd4:
    // 0x210dd4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210dd8:
    // 0x210dd8: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x210dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210ddc:
    // 0x210ddc: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x210ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_210de0:
    // 0x210de0: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x210de0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
label_210de4:
    // 0x210de4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x210de4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210de8:
    // 0x210de8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x210de8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_210dec:
    // 0x210dec: 0x27848430  addiu       $a0, $gp, -0x7BD0
    ctx->pc = 0x210decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935600));
label_210df0:
    // 0x210df0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x210df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_210df4:
    // 0x210df4: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x210df4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_210df8:
    // 0x210df8: 0x93a80028  lbu         $t0, 0x28($sp)
    ctx->pc = 0x210df8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210dfc:
    // 0x210dfc: 0x310600ff  andi        $a2, $t0, 0xFF
    ctx->pc = 0x210dfcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_210e00:
    // 0x210e00: 0x638c0  sll         $a3, $a2, 3
    ctx->pc = 0x210e00u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_210e04:
    // 0x210e04: 0xe61821  addu        $v1, $a3, $a2
    ctx->pc = 0x210e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
label_210e08:
    // 0x210e08: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x210e08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210e0c:
    // 0x210e0c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210e10:
    // 0x210e10: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x210e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210e14:
    // 0x210e14: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x210e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_210e18:
    // 0x210e18: 0xac890014  sw          $t1, 0x14($a0)
    ctx->pc = 0x210e18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 9));
label_210e1c:
    // 0x210e1c: 0x100005bb  b           . + 4 + (0x5BB << 2)
label_210e20:
    if (ctx->pc == 0x210E20u) {
        ctx->pc = 0x210E24u;
        goto label_210e24;
    }
    ctx->pc = 0x210E1Cu;
    {
        const bool branch_taken_0x210e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210e1c) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x210E24u;
label_210e24:
    // 0x210e24: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x210e24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210e28:
    // 0x210e28: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x210e28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210e2c:
    // 0x210e2c: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x210e2cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_210e30:
    // 0x210e30: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x210e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_210e34:
    // 0x210e34: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x210e34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210e38:
    // 0x210e38: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210e38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210e3c:
    // 0x210e3c: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x210e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210e40:
    // 0x210e40: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x210e40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_210e44:
    // 0x210e44: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x210e44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_210e48:
    // 0x210e48: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x210e48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210e4c:
    // 0x210e4c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x210e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210e50:
    // 0x210e50: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x210e50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_210e54:
    // 0x210e54: 0x246a2160  addiu       $t2, $v1, 0x2160
    ctx->pc = 0x210e54u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 8544));
label_210e58:
    // 0x210e58: 0x1443021  addu        $a2, $t2, $a0
    ctx->pc = 0x210e58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
label_210e5c:
    // 0x210e5c: 0x8cc90000  lw          $t1, 0x0($a2)
    ctx->pc = 0x210e5cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_210e60:
    // 0x210e60: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x210e60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210e64:
    // 0x210e64: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x210e64u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210e68:
    // 0x210e68: 0x838c0  sll         $a3, $t0, 3
    ctx->pc = 0x210e68u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_210e6c:
    // 0x210e6c: 0xe82021  addu        $a0, $a3, $t0
    ctx->pc = 0x210e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_210e70:
    // 0x210e70: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x210e70u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_210e74:
    // 0x210e74: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210e74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210e78:
    // 0x210e78: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x210e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210e7c:
    // 0x210e7c: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x210e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_210e80:
    // 0x210e80: 0xacc90010  sw          $t1, 0x10($a2)
    ctx->pc = 0x210e80u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 9));
label_210e84:
    // 0x210e84: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x210e84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210e88:
    // 0x210e88: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x210e88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210e8c:
    // 0x210e8c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x210e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_210e90:
    // 0x210e90: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x210e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_210e94:
    // 0x210e94: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x210e94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_210e98:
    // 0x210e98: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210e98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210e9c:
    // 0x210e9c: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x210e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210ea0:
    // 0x210ea0: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x210ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_210ea4:
    // 0x210ea4: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x210ea4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_210ea8:
    // 0x210ea8: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x210ea8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210eac:
    // 0x210eac: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x210eacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_210eb0:
    // 0x210eb0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x210eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_210eb4:
    // 0x210eb4: 0x24652180  addiu       $a1, $v1, 0x2180
    ctx->pc = 0x210eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 8576));
label_210eb8:
    // 0x210eb8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x210eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_210ebc:
    // 0x210ebc: 0x8c890000  lw          $t1, 0x0($a0)
    ctx->pc = 0x210ebcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_210ec0:
    // 0x210ec0: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x210ec0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210ec4:
    // 0x210ec4: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x210ec4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210ec8:
    // 0x210ec8: 0x838c0  sll         $a3, $t0, 3
    ctx->pc = 0x210ec8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_210ecc:
    // 0x210ecc: 0xe81821  addu        $v1, $a3, $t0
    ctx->pc = 0x210eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_210ed0:
    // 0x210ed0: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x210ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210ed4:
    // 0x210ed4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210ed8:
    // 0x210ed8: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x210ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210edc:
    // 0x210edc: 0x862821  addu        $a1, $a0, $a2
    ctx->pc = 0x210edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_210ee0:
    // 0x210ee0: 0xaca90014  sw          $t1, 0x14($a1)
    ctx->pc = 0x210ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 9));
label_210ee4:
    // 0x210ee4: 0x10000589  b           . + 4 + (0x589 << 2)
label_210ee8:
    if (ctx->pc == 0x210EE8u) {
        ctx->pc = 0x210EECu;
        goto label_210eec;
    }
    ctx->pc = 0x210EE4u;
    {
        const bool branch_taken_0x210ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210ee4) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x210EECu;
label_210eec:
    // 0x210eec: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x210eecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210ef0:
    // 0x210ef0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x210ef0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210ef4:
    // 0x210ef4: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x210ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_210ef8:
    // 0x210ef8: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x210ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_210efc:
    // 0x210efc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x210efcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210f00:
    // 0x210f00: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210f00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210f04:
    // 0x210f04: 0x2466f090  addiu       $a2, $v1, -0xF70
    ctx->pc = 0x210f04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210f08:
    // 0x210f08: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x210f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_210f0c:
    // 0x210f0c: 0x90a40002  lbu         $a0, 0x2($a1)
    ctx->pc = 0x210f0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
label_210f10:
    // 0x210f10: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x210f10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_210f14:
    // 0x210f14: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x210f14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210f18:
    // 0x210f18: 0x3c0a0026  lui         $t2, 0x26
    ctx->pc = 0x210f18u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)38 << 16));
label_210f1c:
    // 0x210f1c: 0x25452198  addiu       $a1, $t2, 0x2198
    ctx->pc = 0x210f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 8600));
label_210f20:
    // 0x210f20: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x210f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_210f24:
    // 0x210f24: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x210f24u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_210f28:
    // 0x210f28: 0x93a80028  lbu         $t0, 0x28($sp)
    ctx->pc = 0x210f28u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210f2c:
    // 0x210f2c: 0x310700ff  andi        $a3, $t0, 0xFF
    ctx->pc = 0x210f2cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_210f30:
    // 0x210f30: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x210f30u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_210f34:
    // 0x210f34: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x210f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_210f38:
    // 0x210f38: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x210f38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210f3c:
    // 0x210f3c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210f40:
    // 0x210f40: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x210f40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210f44:
    // 0x210f44: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x210f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_210f48:
    // 0x210f48: 0xac890010  sw          $t1, 0x10($a0)
    ctx->pc = 0x210f48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 9));
label_210f4c:
    // 0x210f4c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x210f4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210f50:
    // 0x210f50: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x210f50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210f54:
    // 0x210f54: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x210f54u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_210f58:
    // 0x210f58: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x210f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_210f5c:
    // 0x210f5c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x210f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_210f60:
    // 0x210f60: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x210f60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_210f64:
    // 0x210f64: 0x24a4f090  addiu       $a0, $a1, -0xF70
    ctx->pc = 0x210f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_210f68:
    // 0x210f68: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x210f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_210f6c:
    // 0x210f6c: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x210f6cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_210f70:
    // 0x210f70: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x210f70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_210f74:
    // 0x210f74: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x210f74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_210f78:
    // 0x210f78: 0x3c0a0026  lui         $t2, 0x26
    ctx->pc = 0x210f78u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)38 << 16));
label_210f7c:
    // 0x210f7c: 0x254921a8  addiu       $t1, $t2, 0x21A8
    ctx->pc = 0x210f7cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 8616));
label_210f80:
    // 0x210f80: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x210f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
label_210f84:
    // 0x210f84: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x210f84u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_210f88:
    // 0x210f88: 0x93a70028  lbu         $a3, 0x28($sp)
    ctx->pc = 0x210f88u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210f8c:
    // 0x210f8c: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x210f8cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_210f90:
    // 0x210f90: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x210f90u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_210f94:
    // 0x210f94: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x210f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_210f98:
    // 0x210f98: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x210f98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210f9c:
    // 0x210f9c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x210f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_210fa0:
    // 0x210fa0: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x210fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_210fa4:
    // 0x210fa4: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x210fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_210fa8:
    // 0x210fa8: 0xac880014  sw          $t0, 0x14($a0)
    ctx->pc = 0x210fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 8));
label_210fac:
    // 0x210fac: 0x10000557  b           . + 4 + (0x557 << 2)
label_210fb0:
    if (ctx->pc == 0x210FB0u) {
        ctx->pc = 0x210FB4u;
        goto label_210fb4;
    }
    ctx->pc = 0x210FACu;
    {
        const bool branch_taken_0x210fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210fac) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x210FB4u;
label_210fb4:
    // 0x210fb4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x210fb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210fb8:
    // 0x210fb8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x210fb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210fbc:
    // 0x210fbc: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x210fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_210fc0:
    // 0x210fc0: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x210fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_210fc4:
    // 0x210fc4: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x210fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210fc8:
    // 0x210fc8: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x210fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_210fcc:
    // 0x210fcc: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x210fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_210fd0:
    // 0x210fd0: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x210fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_210fd4:
    // 0x210fd4: 0x90a40002  lbu         $a0, 0x2($a1)
    ctx->pc = 0x210fd4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
label_210fd8:
    // 0x210fd8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x210fd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_210fdc:
    // 0x210fdc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x210fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_210fe0:
    // 0x210fe0: 0x27858438  addiu       $a1, $gp, -0x7BC8
    ctx->pc = 0x210fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935608));
label_210fe4:
    // 0x210fe4: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x210fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_210fe8:
    // 0x210fe8: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x210fe8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_210fec:
    // 0x210fec: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x210fecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_210ff0:
    // 0x210ff0: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x210ff0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_210ff4:
    // 0x210ff4: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x210ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_210ff8:
    // 0x210ff8: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x210ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_210ffc:
    // 0x210ffc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x210ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211000:
    // 0x211000: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211000u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211004:
    // 0x211004: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x211004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211008:
    // 0x211008: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x211008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_21100c:
    // 0x21100c: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x21100cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
label_211010:
    // 0x211010: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x211010u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211014:
    // 0x211014: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x211014u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211018:
    // 0x211018: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x211018u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_21101c:
    // 0x21101c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x21101cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_211020:
    // 0x211020: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x211020u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211024:
    // 0x211024: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211024u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211028:
    // 0x211028: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x211028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_21102c:
    // 0x21102c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x21102cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211030:
    // 0x211030: 0x90a40002  lbu         $a0, 0x2($a1)
    ctx->pc = 0x211030u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
label_211034:
    // 0x211034: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x211034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_211038:
    // 0x211038: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x211038u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_21103c:
    // 0x21103c: 0x278a8440  addiu       $t2, $gp, -0x7BC0
    ctx->pc = 0x21103cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935616));
label_211040:
    // 0x211040: 0x1434821  addu        $t1, $t2, $v1
    ctx->pc = 0x211040u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
label_211044:
    // 0x211044: 0x8d280000  lw          $t0, 0x0($t1)
    ctx->pc = 0x211044u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_211048:
    // 0x211048: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x211048u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_21104c:
    // 0x21104c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x21104cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_211050:
    // 0x211050: 0x338c0  sll         $a3, $v1, 3
    ctx->pc = 0x211050u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_211054:
    // 0x211054: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x211054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
label_211058:
    // 0x211058: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x211058u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_21105c:
    // 0x21105c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x21105cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_211060:
    // 0x211060: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x211060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_211064:
    // 0x211064: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x211064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_211068:
    // 0x211068: 0xac880014  sw          $t0, 0x14($a0)
    ctx->pc = 0x211068u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 8));
label_21106c:
    // 0x21106c: 0x10000527  b           . + 4 + (0x527 << 2)
label_211070:
    if (ctx->pc == 0x211070u) {
        ctx->pc = 0x211074u;
        goto label_211074;
    }
    ctx->pc = 0x21106Cu;
    {
        const bool branch_taken_0x21106c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21106c) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x211074u;
label_211074:
    // 0x211074: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x211074u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211078:
    // 0x211078: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x211078u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_21107c:
    // 0x21107c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x21107cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_211080:
    // 0x211080: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x211080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_211084:
    // 0x211084: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x211084u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211088:
    // 0x211088: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x211088u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_21108c:
    // 0x21108c: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x21108cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_211090:
    // 0x211090: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x211090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_211094:
    // 0x211094: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x211094u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_211098:
    // 0x211098: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x211098u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_21109c:
    // 0x21109c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x21109cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2110a0:
    // 0x2110a0: 0x27888448  addiu       $t0, $gp, -0x7BB8
    ctx->pc = 0x2110a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935624));
label_2110a4:
    // 0x2110a4: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x2110a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_2110a8:
    // 0x2110a8: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x2110a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2110ac:
    // 0x2110ac: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x2110acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2110b0:
    // 0x2110b0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2110b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2110b4:
    // 0x2110b4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2110b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_2110b8:
    // 0x2110b8: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x2110b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2110bc:
    // 0x2110bc: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x2110bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_2110c0:
    // 0x2110c0: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x2110c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_2110c4:
    // 0x2110c4: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x2110c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_2110c8:
    // 0x2110c8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2110c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2110cc:
    // 0x2110cc: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x2110ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
label_2110d0:
    // 0x2110d0: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x2110d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2110d4:
    // 0x2110d4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2110d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2110d8:
    // 0x2110d8: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x2110d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_2110dc:
    // 0x2110dc: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2110dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_2110e0:
    // 0x2110e0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2110e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2110e4:
    // 0x2110e4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2110e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_2110e8:
    // 0x2110e8: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x2110e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_2110ec:
    // 0x2110ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2110ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2110f0:
    // 0x2110f0: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x2110f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_2110f4:
    // 0x2110f4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2110f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2110f8:
    // 0x2110f8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2110f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2110fc:
    // 0x2110fc: 0x27888450  addiu       $t0, $gp, -0x7BB0
    ctx->pc = 0x2110fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935632));
label_211100:
    // 0x211100: 0x1041821  addu        $v1, $t0, $a0
    ctx->pc = 0x211100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_211104:
    // 0x211104: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x211104u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_211108:
    // 0x211108: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x211108u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_21110c:
    // 0x21110c: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x21110cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_211110:
    // 0x211110: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x211110u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_211114:
    // 0x211114: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x211114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_211118:
    // 0x211118: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x211118u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_21111c:
    // 0x21111c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x21111cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_211120:
    // 0x211120: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x211120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_211124:
    // 0x211124: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x211124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_211128:
    // 0x211128: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x211128u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 7));
label_21112c:
    // 0x21112c: 0x100004f7  b           . + 4 + (0x4F7 << 2)
label_211130:
    if (ctx->pc == 0x211130u) {
        ctx->pc = 0x211134u;
        goto label_211134;
    }
    ctx->pc = 0x21112Cu;
    {
        const bool branch_taken_0x21112c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21112c) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x211134u;
label_211134:
    // 0x211134: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x211134u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211138:
    // 0x211138: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x211138u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_21113c:
    // 0x21113c: 0x580c0  sll         $s0, $a1, 3
    ctx->pc = 0x21113cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_211140:
    // 0x211140: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x211140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_211144:
    // 0x211144: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x211144u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211148:
    // 0x211148: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_21114c:
    // 0x21114c: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x21114cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211150:
    // 0x211150: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x211150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211154:
    // 0x211154: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x211154u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_211158:
    // 0x211158: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x211158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_21115c:
    // 0x21115c: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x21115cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211160:
    // 0x211160: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x211160u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_211164:
    // 0x211164: 0x246321b8  addiu       $v1, $v1, 0x21B8
    ctx->pc = 0x211164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8632));
label_211168:
    // 0x211168: 0x664821  addu        $t1, $v1, $a2
    ctx->pc = 0x211168u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_21116c:
    // 0x21116c: 0x8d280000  lw          $t0, 0x0($t1)
    ctx->pc = 0x21116cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_211170:
    // 0x211170: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x211170u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211174:
    // 0x211174: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x211174u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_211178:
    // 0x211178: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x211178u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_21117c:
    // 0x21117c: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x21117cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_211180:
    // 0x211180: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x211180u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_211184:
    // 0x211184: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x211184u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
label_211188:
    // 0x211188: 0x24e6f090  addiu       $a2, $a3, -0xF70
    ctx->pc = 0x211188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4294963344));
label_21118c:
    // 0x21118c: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x21118cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_211190:
    // 0x211190: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x211190u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
label_211194:
    // 0x211194: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x211194u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211198:
    // 0x211198: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x211198u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_21119c:
    // 0x21119c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21119cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_2111a0:
    // 0x2111a0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x2111a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2111a4:
    // 0x2111a4: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2111a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2111a8:
    // 0x2111a8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2111a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_2111ac:
    // 0x2111ac: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x2111acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_2111b0:
    // 0x2111b0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2111b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2111b4:
    // 0x2111b4: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x2111b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_2111b8:
    // 0x2111b8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2111b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2111bc:
    // 0x2111bc: 0x44880  sll         $t1, $a0, 2
    ctx->pc = 0x2111bcu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2111c0:
    // 0x2111c0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x2111c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_2111c4:
    // 0x2111c4: 0x246821c8  addiu       $t0, $v1, 0x21C8
    ctx->pc = 0x2111c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 8648));
label_2111c8:
    // 0x2111c8: 0x1093821  addu        $a3, $t0, $t1
    ctx->pc = 0x2111c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
label_2111cc:
    // 0x2111cc: 0x8ce60000  lw          $a2, 0x0($a3)
    ctx->pc = 0x2111ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2111d0:
    // 0x2111d0: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x2111d0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2111d4:
    // 0x2111d4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2111d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_2111d8:
    // 0x2111d8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x2111d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_2111dc:
    // 0x2111dc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2111dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2111e0:
    // 0x2111e0: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x2111e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2111e4:
    // 0x2111e4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x2111e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_2111e8:
    // 0x2111e8: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x2111e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_2111ec:
    // 0x2111ec: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2111ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2111f0:
    // 0x2111f0: 0xac660014  sw          $a2, 0x14($v1)
    ctx->pc = 0x2111f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 6));
label_2111f4:
    // 0x2111f4: 0x100004c5  b           . + 4 + (0x4C5 << 2)
label_2111f8:
    if (ctx->pc == 0x2111F8u) {
        ctx->pc = 0x2111FCu;
        goto label_2111fc;
    }
    ctx->pc = 0x2111F4u;
    {
        const bool branch_taken_0x2111f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2111f4) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x2111FCu;
label_2111fc:
    // 0x2111fc: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x2111fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211200:
    // 0x211200: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x211200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_211204:
    // 0x211204: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x211204u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_211208:
    // 0x211208: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x211208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_21120c:
    // 0x21120c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21120cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211210:
    // 0x211210: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x211210u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_211214:
    // 0x211214: 0x24a3f090  addiu       $v1, $a1, -0xF70
    ctx->pc = 0x211214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_211218:
    // 0x211218: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x211218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_21121c:
    // 0x21121c: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x21121cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_211220:
    // 0x211220: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x211220u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211224:
    // 0x211224: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x211224u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_211228:
    // 0x211228: 0x3c090026  lui         $t1, 0x26
    ctx->pc = 0x211228u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)38 << 16));
label_21122c:
    // 0x21122c: 0x252821e0  addiu       $t0, $t1, 0x21E0
    ctx->pc = 0x21122cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 8672));
label_211230:
    // 0x211230: 0x1033021  addu        $a2, $t0, $v1
    ctx->pc = 0x211230u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_211234:
    // 0x211234: 0x8cc70000  lw          $a3, 0x0($a2)
    ctx->pc = 0x211234u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_211238:
    // 0x211238: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x211238u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_21123c:
    // 0x21123c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21123cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211240:
    // 0x211240: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x211240u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_211244:
    // 0x211244: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x211244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211248:
    // 0x211248: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x211248u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_21124c:
    // 0x21124c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x21124cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211250:
    // 0x211250: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x211250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211254:
    // 0x211254: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x211254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211258:
    // 0x211258: 0xacc70010  sw          $a3, 0x10($a2)
    ctx->pc = 0x211258u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 7));
label_21125c:
    // 0x21125c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x21125cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211260:
    // 0x211260: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x211260u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211264:
    // 0x211264: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x211264u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_211268:
    // 0x211268: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x211268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_21126c:
    // 0x21126c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x21126cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_211270:
    // 0x211270: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211274:
    // 0x211274: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x211274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211278:
    // 0x211278: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x211278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_21127c:
    // 0x21127c: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x21127cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_211280:
    // 0x211280: 0x306a00ff  andi        $t2, $v1, 0xFF
    ctx->pc = 0x211280u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211284:
    // 0x211284: 0xa3080  sll         $a2, $t2, 2
    ctx->pc = 0x211284u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
label_211288:
    // 0x211288: 0x3c090026  lui         $t1, 0x26
    ctx->pc = 0x211288u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)38 << 16));
label_21128c:
    // 0x21128c: 0x252321f0  addiu       $v1, $t1, 0x21F0
    ctx->pc = 0x21128cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 8688));
label_211290:
    // 0x211290: 0x664021  addu        $t0, $v1, $a2
    ctx->pc = 0x211290u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_211294:
    // 0x211294: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x211294u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_211298:
    // 0x211298: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x211298u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_21129c:
    // 0x21129c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x21129cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2112a0:
    // 0x2112a0: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2112a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_2112a4:
    // 0x2112a4: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x2112a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2112a8:
    // 0x2112a8: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x2112a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2112ac:
    // 0x2112ac: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2112acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_2112b0:
    // 0x2112b0: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x2112b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_2112b4:
    // 0x2112b4: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x2112b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_2112b8:
    // 0x2112b8: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x2112b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 7));
label_2112bc:
    // 0x2112bc: 0x10000493  b           . + 4 + (0x493 << 2)
label_2112c0:
    if (ctx->pc == 0x2112C0u) {
        ctx->pc = 0x2112C4u;
        goto label_2112c4;
    }
    ctx->pc = 0x2112BCu;
    {
        const bool branch_taken_0x2112bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2112bc) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x2112C4u;
label_2112c4:
    // 0x2112c4: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x2112c4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2112c8:
    // 0x2112c8: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x2112c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_2112cc:
    // 0x2112cc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2112ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_2112d0:
    // 0x2112d0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x2112d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2112d4:
    // 0x2112d4: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2112d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2112d8:
    // 0x2112d8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2112d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_2112dc:
    // 0x2112dc: 0x2466f090  addiu       $a2, $v1, -0xF70
    ctx->pc = 0x2112dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_2112e0:
    // 0x2112e0: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x2112e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_2112e4:
    // 0x2112e4: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x2112e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_2112e8:
    // 0x2112e8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x2112e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2112ec:
    // 0x2112ec: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2112ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2112f0:
    // 0x2112f0: 0x27898458  addiu       $t1, $gp, -0x7BA8
    ctx->pc = 0x2112f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935640));
label_2112f4:
    // 0x2112f4: 0x1241821  addu        $v1, $t1, $a0
    ctx->pc = 0x2112f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
label_2112f8:
    // 0x2112f8: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x2112f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2112fc:
    // 0x2112fc: 0x93a70028  lbu         $a3, 0x28($sp)
    ctx->pc = 0x2112fcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211300:
    // 0x211300: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x211300u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_211304:
    // 0x211304: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x211304u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_211308:
    // 0x211308: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x211308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_21130c:
    // 0x21130c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21130cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211310:
    // 0x211310: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x211310u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_211314:
    // 0x211314: 0x24a3f090  addiu       $v1, $a1, -0xF70
    ctx->pc = 0x211314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_211318:
    // 0x211318: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x211318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_21131c:
    // 0x21131c: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x21131cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
label_211320:
    // 0x211320: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x211320u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211324:
    // 0x211324: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x211324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_211328:
    // 0x211328: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x211328u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_21132c:
    // 0x21132c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x21132cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_211330:
    // 0x211330: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x211330u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211334:
    // 0x211334: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x211334u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_211338:
    // 0x211338: 0x24a4f090  addiu       $a0, $a1, -0xF70
    ctx->pc = 0x211338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_21133c:
    // 0x21133c: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x21133cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_211340:
    // 0x211340: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x211340u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_211344:
    // 0x211344: 0x306a00ff  andi        $t2, $v1, 0xFF
    ctx->pc = 0x211344u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211348:
    // 0x211348: 0xa2880  sll         $a1, $t2, 2
    ctx->pc = 0x211348u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
label_21134c:
    // 0x21134c: 0x27838460  addiu       $v1, $gp, -0x7BA0
    ctx->pc = 0x21134cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935648));
label_211350:
    // 0x211350: 0x654821  addu        $t1, $v1, $a1
    ctx->pc = 0x211350u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_211354:
    // 0x211354: 0x8d280000  lw          $t0, 0x0($t1)
    ctx->pc = 0x211354u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_211358:
    // 0x211358: 0x93a70028  lbu         $a3, 0x28($sp)
    ctx->pc = 0x211358u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_21135c:
    // 0x21135c: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x21135cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_211360:
    // 0x211360: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x211360u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_211364:
    // 0x211364: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x211364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_211368:
    // 0x211368: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x211368u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_21136c:
    // 0x21136c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x21136cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_211370:
    // 0x211370: 0x24a4f090  addiu       $a0, $a1, -0xF70
    ctx->pc = 0x211370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_211374:
    // 0x211374: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x211374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_211378:
    // 0x211378: 0xac680014  sw          $t0, 0x14($v1)
    ctx->pc = 0x211378u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 8));
label_21137c:
    // 0x21137c: 0x10000463  b           . + 4 + (0x463 << 2)
label_211380:
    if (ctx->pc == 0x211380u) {
        ctx->pc = 0x211384u;
        goto label_211384;
    }
    ctx->pc = 0x21137Cu;
    {
        const bool branch_taken_0x21137c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21137c) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x211384u;
label_211384:
    // 0x211384: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x211384u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211388:
    // 0x211388: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x211388u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_21138c:
    // 0x21138c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x21138cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_211390:
    // 0x211390: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x211390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_211394:
    // 0x211394: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x211394u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211398:
    // 0x211398: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x211398u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_21139c:
    // 0x21139c: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x21139cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_2113a0:
    // 0x2113a0: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x2113a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2113a4:
    // 0x2113a4: 0x90a40002  lbu         $a0, 0x2($a1)
    ctx->pc = 0x2113a4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
label_2113a8:
    // 0x2113a8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2113a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2113ac:
    // 0x2113ac: 0x35080  sll         $t2, $v1, 2
    ctx->pc = 0x2113acu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2113b0:
    // 0x2113b0: 0x3c090026  lui         $t1, 0x26
    ctx->pc = 0x2113b0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)38 << 16));
label_2113b4:
    // 0x2113b4: 0x25232200  addiu       $v1, $t1, 0x2200
    ctx->pc = 0x2113b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 8704));
label_2113b8:
    // 0x2113b8: 0x6a4021  addu        $t0, $v1, $t2
    ctx->pc = 0x2113b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
label_2113bc:
    // 0x2113bc: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x2113bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_2113c0:
    // 0x2113c0: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x2113c0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2113c4:
    // 0x2113c4: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x2113c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_2113c8:
    // 0x2113c8: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2113c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_2113cc:
    // 0x2113cc: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x2113ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2113d0:
    // 0x2113d0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2113d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2113d4:
    // 0x2113d4: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x2113d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_2113d8:
    // 0x2113d8: 0x24a4f090  addiu       $a0, $a1, -0xF70
    ctx->pc = 0x2113d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_2113dc:
    // 0x2113dc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2113dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2113e0:
    // 0x2113e0: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x2113e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
label_2113e4:
    // 0x2113e4: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x2113e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2113e8:
    // 0x2113e8: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x2113e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_2113ec:
    // 0x2113ec: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2113ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_2113f0:
    // 0x2113f0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x2113f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2113f4:
    // 0x2113f4: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2113f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2113f8:
    // 0x2113f8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2113f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_2113fc:
    // 0x2113fc: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x2113fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211400:
    // 0x211400: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x211400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_211404:
    // 0x211404: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x211404u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_211408:
    // 0x211408: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x211408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_21140c:
    // 0x21140c: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x21140cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211410:
    // 0x211410: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x211410u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
label_211414:
    // 0x211414: 0x24882210  addiu       $t0, $a0, 0x2210
    ctx->pc = 0x211414u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 8720));
label_211418:
    // 0x211418: 0x1051821  addu        $v1, $t0, $a1
    ctx->pc = 0x211418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
label_21141c:
    // 0x21141c: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x21141cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_211420:
    // 0x211420: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x211420u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211424:
    // 0x211424: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x211424u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_211428:
    // 0x211428: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x211428u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_21142c:
    // 0x21142c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x21142cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_211430:
    // 0x211430: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x211430u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211434:
    // 0x211434: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x211434u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_211438:
    // 0x211438: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x211438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_21143c:
    // 0x21143c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x21143cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_211440:
    // 0x211440: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x211440u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 7));
label_211444:
    // 0x211444: 0x10000431  b           . + 4 + (0x431 << 2)
label_211448:
    if (ctx->pc == 0x211448u) {
        ctx->pc = 0x21144Cu;
        goto label_21144c;
    }
    ctx->pc = 0x211444u;
    {
        const bool branch_taken_0x211444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211444) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x21144Cu;
label_21144c:
    // 0x21144c: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x21144cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211450:
    // 0x211450: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x211450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_211454:
    // 0x211454: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x211454u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_211458:
    // 0x211458: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x211458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_21145c:
    // 0x21145c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21145cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211460:
    // 0x211460: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x211460u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_211464:
    // 0x211464: 0x24a4f090  addiu       $a0, $a1, -0xF70
    ctx->pc = 0x211464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_211468:
    // 0x211468: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x211468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_21146c:
    // 0x21146c: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x21146cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_211470:
    // 0x211470: 0x306a00ff  andi        $t2, $v1, 0xFF
    ctx->pc = 0x211470u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211474:
    // 0x211474: 0xa4880  sll         $t1, $t2, 2
    ctx->pc = 0x211474u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
label_211478:
    // 0x211478: 0x3c080026  lui         $t0, 0x26
    ctx->pc = 0x211478u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)38 << 16));
label_21147c:
    // 0x21147c: 0x25042220  addiu       $a0, $t0, 0x2220
    ctx->pc = 0x21147cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 8736));
label_211480:
    // 0x211480: 0x891821  addu        $v1, $a0, $t1
    ctx->pc = 0x211480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
label_211484:
    // 0x211484: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x211484u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_211488:
    // 0x211488: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x211488u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_21148c:
    // 0x21148c: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x21148cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_211490:
    // 0x211490: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x211490u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_211494:
    // 0x211494: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x211494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_211498:
    // 0x211498: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x211498u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_21149c:
    // 0x21149c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x21149cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_2114a0:
    // 0x2114a0: 0x24a3f090  addiu       $v1, $a1, -0xF70
    ctx->pc = 0x2114a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_2114a4:
    // 0x2114a4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2114a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2114a8:
    // 0x2114a8: 0xac870010  sw          $a3, 0x10($a0)
    ctx->pc = 0x2114a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 7));
label_2114ac:
    // 0x2114ac: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x2114acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2114b0:
    // 0x2114b0: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x2114b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2114b4:
    // 0x2114b4: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x2114b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_2114b8:
    // 0x2114b8: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x2114b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_2114bc:
    // 0x2114bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2114bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2114c0:
    // 0x2114c0: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x2114c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_2114c4:
    // 0x2114c4: 0x24a4f090  addiu       $a0, $a1, -0xF70
    ctx->pc = 0x2114c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_2114c8:
    // 0x2114c8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2114c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2114cc:
    // 0x2114cc: 0x90680002  lbu         $t0, 0x2($v1)
    ctx->pc = 0x2114ccu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_2114d0:
    // 0x2114d0: 0x310300ff  andi        $v1, $t0, 0xFF
    ctx->pc = 0x2114d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_2114d4:
    // 0x2114d4: 0x33880  sll         $a3, $v1, 2
    ctx->pc = 0x2114d4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2114d8:
    // 0x2114d8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x2114d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_2114dc:
    // 0x2114dc: 0x24642230  addiu       $a0, $v1, 0x2230
    ctx->pc = 0x2114dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8752));
label_2114e0:
    // 0x2114e0: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x2114e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_2114e4:
    // 0x2114e4: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x2114e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2114e8:
    // 0x2114e8: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x2114e8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2114ec:
    // 0x2114ec: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x2114ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_2114f0:
    // 0x2114f0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2114f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_2114f4:
    // 0x2114f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2114f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2114f8:
    // 0x2114f8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2114f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2114fc:
    // 0x2114fc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2114fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211500:
    // 0x211500: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x211500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211504:
    // 0x211504: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x211504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_211508:
    // 0x211508: 0xac660014  sw          $a2, 0x14($v1)
    ctx->pc = 0x211508u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 6));
label_21150c:
    // 0x21150c: 0x100003ff  b           . + 4 + (0x3FF << 2)
label_211510:
    if (ctx->pc == 0x211510u) {
        ctx->pc = 0x211514u;
        goto label_211514;
    }
    ctx->pc = 0x21150Cu;
    {
        const bool branch_taken_0x21150c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21150c) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x211514u;
label_211514:
    // 0x211514: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x211514u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211518:
    // 0x211518: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x211518u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_21151c:
    // 0x21151c: 0x580c0  sll         $s0, $a1, 3
    ctx->pc = 0x21151cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_211520:
    // 0x211520: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x211520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_211524:
    // 0x211524: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x211524u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211528:
    // 0x211528: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_21152c:
    // 0x21152c: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x21152cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211530:
    // 0x211530: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x211530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211534:
    // 0x211534: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x211534u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_211538:
    // 0x211538: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x211538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_21153c:
    // 0x21153c: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x21153cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211540:
    // 0x211540: 0x27838468  addiu       $v1, $gp, -0x7B98
    ctx->pc = 0x211540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935656));
label_211544:
    // 0x211544: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x211544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_211548:
    // 0x211548: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x211548u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_21154c:
    // 0x21154c: 0x93a80028  lbu         $t0, 0x28($sp)
    ctx->pc = 0x21154cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211550:
    // 0x211550: 0x310400ff  andi        $a0, $t0, 0xFF
    ctx->pc = 0x211550u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_211554:
    // 0x211554: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x211554u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_211558:
    // 0x211558: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x211558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_21155c:
    // 0x21155c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x21155cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_211560:
    // 0x211560: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211560u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211564:
    // 0x211564: 0x2467f090  addiu       $a3, $v1, -0xF70
    ctx->pc = 0x211564u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211568:
    // 0x211568: 0xe43021  addu        $a2, $a3, $a0
    ctx->pc = 0x211568u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_21156c:
    // 0x21156c: 0xacc90010  sw          $t1, 0x10($a2)
    ctx->pc = 0x21156cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 9));
label_211570:
    // 0x211570: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x211570u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211574:
    // 0x211574: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x211574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_211578:
    // 0x211578: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x211578u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_21157c:
    // 0x21157c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x21157cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_211580:
    // 0x211580: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x211580u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211584:
    // 0x211584: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x211584u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_211588:
    // 0x211588: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x211588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_21158c:
    // 0x21158c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x21158cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_211590:
    // 0x211590: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x211590u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_211594:
    // 0x211594: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x211594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_211598:
    // 0x211598: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x211598u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_21159c:
    // 0x21159c: 0x27898470  addiu       $t1, $gp, -0x7B90
    ctx->pc = 0x21159cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935664));
label_2115a0:
    // 0x2115a0: 0x1241821  addu        $v1, $t1, $a0
    ctx->pc = 0x2115a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
label_2115a4:
    // 0x2115a4: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x2115a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2115a8:
    // 0x2115a8: 0x93a70028  lbu         $a3, 0x28($sp)
    ctx->pc = 0x2115a8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2115ac:
    // 0x2115ac: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x2115acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_2115b0:
    // 0x2115b0: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2115b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_2115b4:
    // 0x2115b4: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x2115b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_2115b8:
    // 0x2115b8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2115b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2115bc:
    // 0x2115bc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2115bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_2115c0:
    // 0x2115c0: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x2115c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_2115c4:
    // 0x2115c4: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2115c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_2115c8:
    // 0x2115c8: 0xac880014  sw          $t0, 0x14($a0)
    ctx->pc = 0x2115c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 8));
label_2115cc:
    // 0x2115cc: 0x100003cf  b           . + 4 + (0x3CF << 2)
label_2115d0:
    if (ctx->pc == 0x2115D0u) {
        ctx->pc = 0x2115D4u;
        goto label_2115d4;
    }
    ctx->pc = 0x2115CCu;
    {
        const bool branch_taken_0x2115cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2115cc) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x2115D4u;
label_2115d4:
    // 0x2115d4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x2115d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2115d8:
    // 0x2115d8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2115d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2115dc:
    // 0x2115dc: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x2115dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_2115e0:
    // 0x2115e0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2115e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2115e4:
    // 0x2115e4: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x2115e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2115e8:
    // 0x2115e8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2115e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_2115ec:
    // 0x2115ec: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x2115ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_2115f0:
    // 0x2115f0: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x2115f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_2115f4:
    // 0x2115f4: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x2115f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
label_2115f8:
    // 0x2115f8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2115f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2115fc:
    // 0x2115fc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2115fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_211600:
    // 0x211600: 0x27848478  addiu       $a0, $gp, -0x7B88
    ctx->pc = 0x211600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935672));
label_211604:
    // 0x211604: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x211604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_211608:
    // 0x211608: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x211608u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_21160c:
    // 0x21160c: 0x93a80028  lbu         $t0, 0x28($sp)
    ctx->pc = 0x21160cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211610:
    // 0x211610: 0x310600ff  andi        $a2, $t0, 0xFF
    ctx->pc = 0x211610u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_211614:
    // 0x211614: 0x638c0  sll         $a3, $a2, 3
    ctx->pc = 0x211614u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_211618:
    // 0x211618: 0xe61821  addu        $v1, $a3, $a2
    ctx->pc = 0x211618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
label_21161c:
    // 0x21161c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21161cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211620:
    // 0x211620: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211620u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211624:
    // 0x211624: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x211624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211628:
    // 0x211628: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x211628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_21162c:
    // 0x21162c: 0xac890010  sw          $t1, 0x10($a0)
    ctx->pc = 0x21162cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 9));
label_211630:
    // 0x211630: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x211630u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211634:
    // 0x211634: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x211634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211638:
    // 0x211638: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x211638u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_21163c:
    // 0x21163c: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x21163cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_211640:
    // 0x211640: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x211640u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211644:
    // 0x211644: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211644u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211648:
    // 0x211648: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x211648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_21164c:
    // 0x21164c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x21164cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_211650:
    // 0x211650: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x211650u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_211654:
    // 0x211654: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x211654u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211658:
    // 0x211658: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x211658u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_21165c:
    // 0x21165c: 0x27838480  addiu       $v1, $gp, -0x7B80
    ctx->pc = 0x21165cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935680));
label_211660:
    // 0x211660: 0x645021  addu        $t2, $v1, $a0
    ctx->pc = 0x211660u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211664:
    // 0x211664: 0x8d460000  lw          $a2, 0x0($t2)
    ctx->pc = 0x211664u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
label_211668:
    // 0x211668: 0x93a90028  lbu         $t1, 0x28($sp)
    ctx->pc = 0x211668u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_21166c:
    // 0x21166c: 0x312300ff  andi        $v1, $t1, 0xFF
    ctx->pc = 0x21166cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
label_211670:
    // 0x211670: 0x340c0  sll         $t0, $v1, 3
    ctx->pc = 0x211670u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_211674:
    // 0x211674: 0x1033821  addu        $a3, $t0, $v1
    ctx->pc = 0x211674u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_211678:
    // 0x211678: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x211678u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_21167c:
    // 0x21167c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x21167cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_211680:
    // 0x211680: 0x24a3f090  addiu       $v1, $a1, -0xF70
    ctx->pc = 0x211680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_211684:
    // 0x211684: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x211684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211688:
    // 0x211688: 0xac860014  sw          $a2, 0x14($a0)
    ctx->pc = 0x211688u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 6));
label_21168c:
    // 0x21168c: 0x1000039f  b           . + 4 + (0x39F << 2)
label_211690:
    if (ctx->pc == 0x211690u) {
        ctx->pc = 0x211694u;
        goto label_211694;
    }
    ctx->pc = 0x21168Cu;
    {
        const bool branch_taken_0x21168c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21168c) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x211694u;
label_211694:
    // 0x211694: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x211694u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211698:
    // 0x211698: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x211698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_21169c:
    // 0x21169c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x21169cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_2116a0:
    // 0x2116a0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2116a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2116a4:
    // 0x2116a4: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x2116a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2116a8:
    // 0x2116a8: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x2116a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_2116ac:
    // 0x2116ac: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x2116acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_2116b0:
    // 0x2116b0: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x2116b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2116b4:
    // 0x2116b4: 0x90a40002  lbu         $a0, 0x2($a1)
    ctx->pc = 0x2116b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
label_2116b8:
    // 0x2116b8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2116b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2116bc:
    // 0x2116bc: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x2116bcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2116c0:
    // 0x2116c0: 0x27848488  addiu       $a0, $gp, -0x7B78
    ctx->pc = 0x2116c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935688));
label_2116c4:
    // 0x2116c4: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x2116c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_2116c8:
    // 0x2116c8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2116c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2116cc:
    // 0x2116cc: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x2116ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2116d0:
    // 0x2116d0: 0x308900ff  andi        $t1, $a0, 0xFF
    ctx->pc = 0x2116d0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2116d4:
    // 0x2116d4: 0x918c0  sll         $v1, $t1, 3
    ctx->pc = 0x2116d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
label_2116d8:
    // 0x2116d8: 0x694021  addu        $t0, $v1, $t1
    ctx->pc = 0x2116d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_2116dc:
    // 0x2116dc: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x2116dcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_2116e0:
    // 0x2116e0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2116e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_2116e4:
    // 0x2116e4: 0x2466f090  addiu       $a2, $v1, -0xF70
    ctx->pc = 0x2116e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_2116e8:
    // 0x2116e8: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x2116e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_2116ec:
    // 0x2116ec: 0xac650010  sw          $a1, 0x10($v1)
    ctx->pc = 0x2116ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 5));
label_2116f0:
    // 0x2116f0: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x2116f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2116f4:
    // 0x2116f4: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x2116f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2116f8:
    // 0x2116f8: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2116f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_2116fc:
    // 0x2116fc: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x2116fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_211700:
    // 0x211700: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x211700u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_211704:
    // 0x211704: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211704u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211708:
    // 0x211708: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x211708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_21170c:
    // 0x21170c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x21170cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_211710:
    // 0x211710: 0x90660002  lbu         $a2, 0x2($v1)
    ctx->pc = 0x211710u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_211714:
    // 0x211714: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x211714u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_211718:
    // 0x211718: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x211718u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_21171c:
    // 0x21171c: 0x27838490  addiu       $v1, $gp, -0x7B70
    ctx->pc = 0x21171cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935696));
label_211720:
    // 0x211720: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x211720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211724:
    // 0x211724: 0x8c6a0000  lw          $t2, 0x0($v1)
    ctx->pc = 0x211724u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_211728:
    // 0x211728: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x211728u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_21172c:
    // 0x21172c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x21172cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_211730:
    // 0x211730: 0x348c0  sll         $t1, $v1, 3
    ctx->pc = 0x211730u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_211734:
    // 0x211734: 0x1234021  addu        $t0, $t1, $v1
    ctx->pc = 0x211734u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
label_211738:
    // 0x211738: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x211738u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_21173c:
    // 0x21173c: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x21173cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
label_211740:
    // 0x211740: 0x24c3f090  addiu       $v1, $a2, -0xF70
    ctx->pc = 0x211740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963344));
label_211744:
    // 0x211744: 0x672021  addu        $a0, $v1, $a3
    ctx->pc = 0x211744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_211748:
    // 0x211748: 0xac8a0014  sw          $t2, 0x14($a0)
    ctx->pc = 0x211748u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 10));
label_21174c:
    // 0x21174c: 0x1000036f  b           . + 4 + (0x36F << 2)
label_211750:
    if (ctx->pc == 0x211750u) {
        ctx->pc = 0x211754u;
        goto label_211754;
    }
    ctx->pc = 0x21174Cu;
    {
        const bool branch_taken_0x21174c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21174c) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x211754u;
label_211754:
    // 0x211754: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x211754u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211758:
    // 0x211758: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x211758u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_21175c:
    // 0x21175c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x21175cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_211760:
    // 0x211760: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x211760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_211764:
    // 0x211764: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x211764u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211768:
    // 0x211768: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x211768u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_21176c:
    // 0x21176c: 0x24a4f090  addiu       $a0, $a1, -0xF70
    ctx->pc = 0x21176cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_211770:
    // 0x211770: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x211770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_211774:
    // 0x211774: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x211774u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_211778:
    // 0x211778: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x211778u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_21177c:
    // 0x21177c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x21177cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_211780:
    // 0x211780: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x211780u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
label_211784:
    // 0x211784: 0x24a42240  addiu       $a0, $a1, 0x2240
    ctx->pc = 0x211784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 8768));
label_211788:
    // 0x211788: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x211788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_21178c:
    // 0x21178c: 0x8c6a0000  lw          $t2, 0x0($v1)
    ctx->pc = 0x21178cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_211790:
    // 0x211790: 0x93a90028  lbu         $t1, 0x28($sp)
    ctx->pc = 0x211790u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211794:
    // 0x211794: 0x312300ff  andi        $v1, $t1, 0xFF
    ctx->pc = 0x211794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
label_211798:
    // 0x211798: 0x340c0  sll         $t0, $v1, 3
    ctx->pc = 0x211798u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_21179c:
    // 0x21179c: 0x1033821  addu        $a3, $t0, $v1
    ctx->pc = 0x21179cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_2117a0:
    // 0x2117a0: 0x73080  sll         $a2, $a3, 2
    ctx->pc = 0x2117a0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_2117a4:
    // 0x2117a4: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x2117a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_2117a8:
    // 0x2117a8: 0x24a3f090  addiu       $v1, $a1, -0xF70
    ctx->pc = 0x2117a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_2117ac:
    // 0x2117ac: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x2117acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_2117b0:
    // 0x2117b0: 0xac8a0010  sw          $t2, 0x10($a0)
    ctx->pc = 0x2117b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 10));
label_2117b4:
    // 0x2117b4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x2117b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2117b8:
    // 0x2117b8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x2117b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2117bc:
    // 0x2117bc: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x2117bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_2117c0:
    // 0x2117c0: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x2117c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_2117c4:
    // 0x2117c4: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x2117c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2117c8:
    // 0x2117c8: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x2117c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_2117cc:
    // 0x2117cc: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x2117ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_2117d0:
    // 0x2117d0: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x2117d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2117d4:
    // 0x2117d4: 0x90a40002  lbu         $a0, 0x2($a1)
    ctx->pc = 0x2117d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
label_2117d8:
    // 0x2117d8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2117d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2117dc:
    // 0x2117dc: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x2117dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2117e0:
    // 0x2117e0: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x2117e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
label_2117e4:
    // 0x2117e4: 0x24832260  addiu       $v1, $a0, 0x2260
    ctx->pc = 0x2117e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 8800));
label_2117e8:
    // 0x2117e8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2117e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2117ec:
    // 0x2117ec: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2117ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2117f0:
    // 0x2117f0: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x2117f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2117f4:
    // 0x2117f4: 0x308800ff  andi        $t0, $a0, 0xFF
    ctx->pc = 0x2117f4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2117f8:
    // 0x2117f8: 0x818c0  sll         $v1, $t0, 3
    ctx->pc = 0x2117f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_2117fc:
    // 0x2117fc: 0x683821  addu        $a3, $v1, $t0
    ctx->pc = 0x2117fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
label_211800:
    // 0x211800: 0x73080  sll         $a2, $a3, 2
    ctx->pc = 0x211800u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_211804:
    // 0x211804: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211804u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211808:
    // 0x211808: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x211808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_21180c:
    // 0x21180c: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x21180cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_211810:
    // 0x211810: 0xac650014  sw          $a1, 0x14($v1)
    ctx->pc = 0x211810u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 5));
label_211814:
    // 0x211814: 0x1000033d  b           . + 4 + (0x33D << 2)
label_211818:
    if (ctx->pc == 0x211818u) {
        ctx->pc = 0x21181Cu;
        goto label_21181c;
    }
    ctx->pc = 0x211814u;
    {
        const bool branch_taken_0x211814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211814) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x21181Cu;
label_21181c:
    // 0x21181c: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x21181cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211820:
    // 0x211820: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x211820u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_211824:
    // 0x211824: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x211824u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_211828:
    // 0x211828: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x211828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_21182c:
    // 0x21182c: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x21182cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211830:
    // 0x211830: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211834:
    // 0x211834: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x211834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211838:
    // 0x211838: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x211838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_21183c:
    // 0x21183c: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x21183cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_211840:
    // 0x211840: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x211840u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211844:
    // 0x211844: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x211844u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_211848:
    // 0x211848: 0x27838498  addiu       $v1, $gp, -0x7B68
    ctx->pc = 0x211848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935704));
label_21184c:
    // 0x21184c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21184cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211850:
    // 0x211850: 0x8c6a0000  lw          $t2, 0x0($v1)
    ctx->pc = 0x211850u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_211854:
    // 0x211854: 0x93a90028  lbu         $t1, 0x28($sp)
    ctx->pc = 0x211854u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211858:
    // 0x211858: 0x312800ff  andi        $t0, $t1, 0xFF
    ctx->pc = 0x211858u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
label_21185c:
    // 0x21185c: 0x820c0  sll         $a0, $t0, 3
    ctx->pc = 0x21185cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_211860:
    // 0x211860: 0x881821  addu        $v1, $a0, $t0
    ctx->pc = 0x211860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
label_211864:
    // 0x211864: 0x33880  sll         $a3, $v1, 2
    ctx->pc = 0x211864u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211868:
    // 0x211868: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x211868u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
label_21186c:
    // 0x21186c: 0x24c5f090  addiu       $a1, $a2, -0xF70
    ctx->pc = 0x21186cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963344));
label_211870:
    // 0x211870: 0xa72021  addu        $a0, $a1, $a3
    ctx->pc = 0x211870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
label_211874:
    // 0x211874: 0xac8a0010  sw          $t2, 0x10($a0)
    ctx->pc = 0x211874u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 10));
label_211878:
    // 0x211878: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x211878u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_21187c:
    // 0x21187c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21187cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211880:
    // 0x211880: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x211880u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_211884:
    // 0x211884: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x211884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_211888:
    // 0x211888: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x211888u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_21188c:
    // 0x21188c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x21188cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211890:
    // 0x211890: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x211890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211894:
    // 0x211894: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x211894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_211898:
    // 0x211898: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x211898u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_21189c:
    // 0x21189c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x21189cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2118a0:
    // 0x2118a0: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x2118a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2118a4:
    // 0x2118a4: 0x278484a0  addiu       $a0, $gp, -0x7B60
    ctx->pc = 0x2118a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935712));
label_2118a8:
    // 0x2118a8: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x2118a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_2118ac:
    // 0x2118ac: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x2118acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2118b0:
    // 0x2118b0: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x2118b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2118b4:
    // 0x2118b4: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x2118b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2118b8:
    // 0x2118b8: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x2118b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_2118bc:
    // 0x2118bc: 0x672021  addu        $a0, $v1, $a3
    ctx->pc = 0x2118bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_2118c0:
    // 0x2118c0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2118c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2118c4:
    // 0x2118c4: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x2118c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
label_2118c8:
    // 0x2118c8: 0x24c5f090  addiu       $a1, $a2, -0xF70
    ctx->pc = 0x2118c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963344));
label_2118cc:
    // 0x2118cc: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x2118ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_2118d0:
    // 0x2118d0: 0xac880014  sw          $t0, 0x14($a0)
    ctx->pc = 0x2118d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 8));
label_2118d4:
    // 0x2118d4: 0x1000030d  b           . + 4 + (0x30D << 2)
label_2118d8:
    if (ctx->pc == 0x2118D8u) {
        ctx->pc = 0x2118DCu;
        goto label_2118dc;
    }
    ctx->pc = 0x2118D4u;
    {
        const bool branch_taken_0x2118d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2118d4) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x2118DCu;
label_2118dc:
    // 0x2118dc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x2118dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2118e0:
    // 0x2118e0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2118e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2118e4:
    // 0x2118e4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x2118e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_2118e8:
    // 0x2118e8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2118e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2118ec:
    // 0x2118ec: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x2118ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2118f0:
    // 0x2118f0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2118f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_2118f4:
    // 0x2118f4: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x2118f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_2118f8:
    // 0x2118f8: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x2118f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_2118fc:
    // 0x2118fc: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x2118fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_211900:
    // 0x211900: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x211900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211904:
    // 0x211904: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x211904u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211908:
    // 0x211908: 0x278384a8  addiu       $v1, $gp, -0x7B58
    ctx->pc = 0x211908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935720));
label_21190c:
    // 0x21190c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x21190cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211910:
    // 0x211910: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x211910u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_211914:
    // 0x211914: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x211914u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211918:
    // 0x211918: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x211918u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_21191c:
    // 0x21191c: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x21191cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_211920:
    // 0x211920: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x211920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_211924:
    // 0x211924: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x211924u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211928:
    // 0x211928: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211928u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_21192c:
    // 0x21192c: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x21192cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211930:
    // 0x211930: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x211930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_211934:
    // 0x211934: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x211934u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
label_211938:
    // 0x211938: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x211938u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_21193c:
    // 0x21193c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x21193cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_211940:
    // 0x211940: 0x580c0  sll         $s0, $a1, 3
    ctx->pc = 0x211940u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_211944:
    // 0x211944: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x211944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_211948:
    // 0x211948: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x211948u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_21194c:
    // 0x21194c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x21194cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211950:
    // 0x211950: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x211950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211954:
    // 0x211954: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x211954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211958:
    // 0x211958: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x211958u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_21195c:
    // 0x21195c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x21195cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211960:
    // 0x211960: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x211960u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211964:
    // 0x211964: 0x278384b0  addiu       $v1, $gp, -0x7B50
    ctx->pc = 0x211964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935728));
label_211968:
    // 0x211968: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x211968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_21196c:
    // 0x21196c: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x21196cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_211970:
    // 0x211970: 0x93a80028  lbu         $t0, 0x28($sp)
    ctx->pc = 0x211970u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211974:
    // 0x211974: 0x310400ff  andi        $a0, $t0, 0xFF
    ctx->pc = 0x211974u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_211978:
    // 0x211978: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x211978u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_21197c:
    // 0x21197c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x21197cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211980:
    // 0x211980: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x211980u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_211984:
    // 0x211984: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211988:
    // 0x211988: 0x2467f090  addiu       $a3, $v1, -0xF70
    ctx->pc = 0x211988u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_21198c:
    // 0x21198c: 0xe43021  addu        $a2, $a3, $a0
    ctx->pc = 0x21198cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_211990:
    // 0x211990: 0xacc90014  sw          $t1, 0x14($a2)
    ctx->pc = 0x211990u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 9));
label_211994:
    // 0x211994: 0x100002dd  b           . + 4 + (0x2DD << 2)
label_211998:
    if (ctx->pc == 0x211998u) {
        ctx->pc = 0x21199Cu;
        goto label_21199c;
    }
    ctx->pc = 0x211994u;
    {
        const bool branch_taken_0x211994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211994) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x21199Cu;
label_21199c:
    // 0x21199c: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x21199cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2119a0:
    // 0x2119a0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2119a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2119a4:
    // 0x2119a4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x2119a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_2119a8:
    // 0x2119a8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2119a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2119ac:
    // 0x2119ac: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x2119acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2119b0:
    // 0x2119b0: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x2119b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_2119b4:
    // 0x2119b4: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x2119b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_2119b8:
    // 0x2119b8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2119b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2119bc:
    // 0x2119bc: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x2119bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_2119c0:
    // 0x2119c0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2119c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2119c4:
    // 0x2119c4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2119c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2119c8:
    // 0x2119c8: 0x3c090026  lui         $t1, 0x26
    ctx->pc = 0x2119c8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)38 << 16));
label_2119cc:
    // 0x2119cc: 0x25232278  addiu       $v1, $t1, 0x2278
    ctx->pc = 0x2119ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 8824));
label_2119d0:
    // 0x2119d0: 0x644021  addu        $t0, $v1, $a0
    ctx->pc = 0x2119d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2119d4:
    // 0x2119d4: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x2119d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_2119d8:
    // 0x2119d8: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x2119d8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2119dc:
    // 0x2119dc: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x2119dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_2119e0:
    // 0x2119e0: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2119e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_2119e4:
    // 0x2119e4: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x2119e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2119e8:
    // 0x2119e8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2119e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2119ec:
    // 0x2119ec: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x2119ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_2119f0:
    // 0x2119f0: 0x24a4f090  addiu       $a0, $a1, -0xF70
    ctx->pc = 0x2119f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_2119f4:
    // 0x2119f4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2119f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2119f8:
    // 0x2119f8: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x2119f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
label_2119fc:
    // 0x2119fc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x2119fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211a00:
    // 0x211a00: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x211a00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211a04:
    // 0x211a04: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x211a04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_211a08:
    // 0x211a08: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x211a08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211a0c:
    // 0x211a0c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x211a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_211a10:
    // 0x211a10: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x211a10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_211a14:
    // 0x211a14: 0x2485f090  addiu       $a1, $a0, -0xF70
    ctx->pc = 0x211a14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_211a18:
    // 0x211a18: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x211a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_211a1c:
    // 0x211a1c: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x211a1cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_211a20:
    // 0x211a20: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x211a20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_211a24:
    // 0x211a24: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x211a24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211a28:
    // 0x211a28: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x211a28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_211a2c:
    // 0x211a2c: 0x24692288  addiu       $t1, $v1, 0x2288
    ctx->pc = 0x211a2cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 8840));
label_211a30:
    // 0x211a30: 0x1244021  addu        $t0, $t1, $a0
    ctx->pc = 0x211a30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
label_211a34:
    // 0x211a34: 0x8d060000  lw          $a2, 0x0($t0)
    ctx->pc = 0x211a34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_211a38:
    // 0x211a38: 0x93a70028  lbu         $a3, 0x28($sp)
    ctx->pc = 0x211a38u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211a3c:
    // 0x211a3c: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x211a3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_211a40:
    // 0x211a40: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x211a40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_211a44:
    // 0x211a44: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x211a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_211a48:
    // 0x211a48: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x211a48u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211a4c:
    // 0x211a4c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x211a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_211a50:
    // 0x211a50: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x211a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_211a54:
    // 0x211a54: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x211a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_211a58:
    // 0x211a58: 0xac660014  sw          $a2, 0x14($v1)
    ctx->pc = 0x211a58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 6));
label_211a5c:
    // 0x211a5c: 0x100002ab  b           . + 4 + (0x2AB << 2)
label_211a60:
    if (ctx->pc == 0x211A60u) {
        ctx->pc = 0x211A64u;
        goto label_211a64;
    }
    ctx->pc = 0x211A5Cu;
    {
        const bool branch_taken_0x211a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211a5c) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x211A64u;
label_211a64:
    // 0x211a64: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x211a64u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211a68:
    // 0x211a68: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x211a68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_211a6c:
    // 0x211a6c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x211a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_211a70:
    // 0x211a70: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x211a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_211a74:
    // 0x211a74: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x211a74u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211a78:
    // 0x211a78: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x211a78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_211a7c:
    // 0x211a7c: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x211a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_211a80:
    // 0x211a80: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x211a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_211a84:
    // 0x211a84: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x211a84u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_211a88:
    // 0x211a88: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x211a88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_211a8c:
    // 0x211a8c: 0x35080  sll         $t2, $v1, 2
    ctx->pc = 0x211a8cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211a90:
    // 0x211a90: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x211a90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
label_211a94:
    // 0x211a94: 0x24c92298  addiu       $t1, $a2, 0x2298
    ctx->pc = 0x211a94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 8856));
label_211a98:
    // 0x211a98: 0x12a1821  addu        $v1, $t1, $t2
    ctx->pc = 0x211a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
label_211a9c:
    // 0x211a9c: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x211a9cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_211aa0:
    // 0x211aa0: 0x93a70028  lbu         $a3, 0x28($sp)
    ctx->pc = 0x211aa0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211aa4:
    // 0x211aa4: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x211aa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_211aa8:
    // 0x211aa8: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x211aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_211aac:
    // 0x211aac: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x211aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_211ab0:
    // 0x211ab0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x211ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211ab4:
    // 0x211ab4: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x211ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
label_211ab8:
    // 0x211ab8: 0x24c3f090  addiu       $v1, $a2, -0xF70
    ctx->pc = 0x211ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963344));
label_211abc:
    // 0x211abc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x211abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211ac0:
    // 0x211ac0: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x211ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
label_211ac4:
    // 0x211ac4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x211ac4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211ac8:
    // 0x211ac8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x211ac8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211acc:
    // 0x211acc: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x211accu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_211ad0:
    // 0x211ad0: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x211ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_211ad4:
    // 0x211ad4: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x211ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211ad8:
    // 0x211ad8: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x211ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_211adc:
    // 0x211adc: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x211adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_211ae0:
    // 0x211ae0: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x211ae0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_211ae4:
    // 0x211ae4: 0x90c40002  lbu         $a0, 0x2($a2)
    ctx->pc = 0x211ae4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
label_211ae8:
    // 0x211ae8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x211ae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_211aec:
    // 0x211aec: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x211aecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211af0:
    // 0x211af0: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x211af0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
label_211af4:
    // 0x211af4: 0x248922a8  addiu       $t1, $a0, 0x22A8
    ctx->pc = 0x211af4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 8872));
label_211af8:
    // 0x211af8: 0x1251821  addu        $v1, $t1, $a1
    ctx->pc = 0x211af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
label_211afc:
    // 0x211afc: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x211afcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_211b00:
    // 0x211b00: 0x93a70028  lbu         $a3, 0x28($sp)
    ctx->pc = 0x211b00u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211b04:
    // 0x211b04: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x211b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_211b08:
    // 0x211b08: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x211b08u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_211b0c:
    // 0x211b0c: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x211b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_211b10:
    // 0x211b10: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x211b10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211b14:
    // 0x211b14: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x211b14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_211b18:
    // 0x211b18: 0x24a3f090  addiu       $v1, $a1, -0xF70
    ctx->pc = 0x211b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_211b1c:
    // 0x211b1c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x211b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211b20:
    // 0x211b20: 0xac880014  sw          $t0, 0x14($a0)
    ctx->pc = 0x211b20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 8));
label_211b24:
    // 0x211b24: 0x10000279  b           . + 4 + (0x279 << 2)
label_211b28:
    if (ctx->pc == 0x211B28u) {
        ctx->pc = 0x211B2Cu;
        goto label_211b2c;
    }
    ctx->pc = 0x211B24u;
    {
        const bool branch_taken_0x211b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211b24) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x211B2Cu;
label_211b2c:
    // 0x211b2c: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x211b2cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211b30:
    // 0x211b30: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x211b30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_211b34:
    // 0x211b34: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x211b34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_211b38:
    // 0x211b38: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x211b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_211b3c:
    // 0x211b3c: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x211b3cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211b40:
    // 0x211b40: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x211b40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_211b44:
    // 0x211b44: 0x24a4f090  addiu       $a0, $a1, -0xF70
    ctx->pc = 0x211b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_211b48:
    // 0x211b48: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x211b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_211b4c:
    // 0x211b4c: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x211b4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_211b50:
    // 0x211b50: 0x306a00ff  andi        $t2, $v1, 0xFF
    ctx->pc = 0x211b50u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211b54:
    // 0x211b54: 0xa2880  sll         $a1, $t2, 2
    ctx->pc = 0x211b54u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
label_211b58:
    // 0x211b58: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x211b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_211b5c:
    // 0x211b5c: 0x246922b8  addiu       $t1, $v1, 0x22B8
    ctx->pc = 0x211b5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 8888));
label_211b60:
    // 0x211b60: 0x1254021  addu        $t0, $t1, $a1
    ctx->pc = 0x211b60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
label_211b64:
    // 0x211b64: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x211b64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_211b68:
    // 0x211b68: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x211b68u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211b6c:
    // 0x211b6c: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x211b6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_211b70:
    // 0x211b70: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x211b70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_211b74:
    // 0x211b74: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x211b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_211b78:
    // 0x211b78: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x211b78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211b7c:
    // 0x211b7c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x211b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_211b80:
    // 0x211b80: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x211b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_211b84:
    // 0x211b84: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x211b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_211b88:
    // 0x211b88: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x211b88u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
label_211b8c:
    // 0x211b8c: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x211b8cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211b90:
    // 0x211b90: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x211b90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_211b94:
    // 0x211b94: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x211b94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_211b98:
    // 0x211b98: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x211b98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211b9c:
    // 0x211b9c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x211b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_211ba0:
    // 0x211ba0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211ba4:
    // 0x211ba4: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x211ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211ba8:
    // 0x211ba8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x211ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_211bac:
    // 0x211bac: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x211bacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_211bb0:
    // 0x211bb0: 0x306a00ff  andi        $t2, $v1, 0xFF
    ctx->pc = 0x211bb0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211bb4:
    // 0x211bb4: 0xa4880  sll         $t1, $t2, 2
    ctx->pc = 0x211bb4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
label_211bb8:
    // 0x211bb8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x211bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_211bbc:
    // 0x211bbc: 0x246822c8  addiu       $t0, $v1, 0x22C8
    ctx->pc = 0x211bbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 8904));
label_211bc0:
    // 0x211bc0: 0x1093821  addu        $a3, $t0, $t1
    ctx->pc = 0x211bc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
label_211bc4:
    // 0x211bc4: 0x8ce60000  lw          $a2, 0x0($a3)
    ctx->pc = 0x211bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_211bc8:
    // 0x211bc8: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x211bc8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211bcc:
    // 0x211bcc: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x211bccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_211bd0:
    // 0x211bd0: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x211bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_211bd4:
    // 0x211bd4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x211bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_211bd8:
    // 0x211bd8: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x211bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211bdc:
    // 0x211bdc: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x211bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_211be0:
    // 0x211be0: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x211be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_211be4:
    // 0x211be4: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x211be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_211be8:
    // 0x211be8: 0xaca60014  sw          $a2, 0x14($a1)
    ctx->pc = 0x211be8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 6));
label_211bec:
    // 0x211bec: 0x10000247  b           . + 4 + (0x247 << 2)
label_211bf0:
    if (ctx->pc == 0x211BF0u) {
        ctx->pc = 0x211BF4u;
        goto label_211bf4;
    }
    ctx->pc = 0x211BECu;
    {
        const bool branch_taken_0x211bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211bec) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x211BF4u;
label_211bf4:
    // 0x211bf4: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x211bf4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211bf8:
    // 0x211bf8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x211bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_211bfc:
    // 0x211bfc: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x211bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_211c00:
    // 0x211c00: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x211c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_211c04:
    // 0x211c04: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x211c04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_211c08:
    // 0x211c08: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x211c08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_211c0c:
    // 0x211c0c: 0x24a4f090  addiu       $a0, $a1, -0xF70
    ctx->pc = 0x211c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_211c10:
    // 0x211c10: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x211c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_211c14:
    // 0x211c14: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x211c14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_211c18:
    // 0x211c18: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x211c18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211c1c:
    // 0x211c1c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x211c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_211c20:
    // 0x211c20: 0x3c080026  lui         $t0, 0x26
    ctx->pc = 0x211c20u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)38 << 16));
label_211c24:
    // 0x211c24: 0x250322d8  addiu       $v1, $t0, 0x22D8
    ctx->pc = 0x211c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 8920));
label_211c28:
    // 0x211c28: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x211c28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211c2c:
    // 0x211c2c: 0x8ce60000  lw          $a2, 0x0($a3)
    ctx->pc = 0x211c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_211c30:
    // 0x211c30: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x211c30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211c34:
    // 0x211c34: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x211c34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211c38:
    // 0x211c38: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x211c38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_211c3c:
    // 0x211c3c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x211c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211c40:
    // 0x211c40: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x211c40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_211c44:
    // 0x211c44: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211c44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211c48:
    // 0x211c48: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x211c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211c4c:
    // 0x211c4c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x211c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211c50:
    // 0x211c50: 0xaca60010  sw          $a2, 0x10($a1)
    ctx->pc = 0x211c50u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 6));
label_211c54:
    // 0x211c54: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x211c54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211c58:
    // 0x211c58: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x211c58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211c5c:
    // 0x211c5c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x211c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_211c60:
    // 0x211c60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x211c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211c64:
    // 0x211c64: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x211c64u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211c68:
    // 0x211c68: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x211c68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_211c6c:
    // 0x211c6c: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x211c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_211c70:
    // 0x211c70: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x211c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_211c74:
    // 0x211c74: 0x906a0002  lbu         $t2, 0x2($v1)
    ctx->pc = 0x211c74u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_211c78:
    // 0x211c78: 0x314900ff  andi        $t1, $t2, 0xFF
    ctx->pc = 0x211c78u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
label_211c7c:
    // 0x211c7c: 0x94080  sll         $t0, $t1, 2
    ctx->pc = 0x211c7cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
label_211c80:
    // 0x211c80: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x211c80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
label_211c84:
    // 0x211c84: 0x248322e8  addiu       $v1, $a0, 0x22E8
    ctx->pc = 0x211c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 8936));
label_211c88:
    // 0x211c88: 0x683821  addu        $a3, $v1, $t0
    ctx->pc = 0x211c88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
label_211c8c:
    // 0x211c8c: 0x8ce60000  lw          $a2, 0x0($a3)
    ctx->pc = 0x211c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_211c90:
    // 0x211c90: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x211c90u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211c94:
    // 0x211c94: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x211c94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_211c98:
    // 0x211c98: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x211c98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_211c9c:
    // 0x211c9c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x211c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211ca0:
    // 0x211ca0: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x211ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_211ca4:
    // 0x211ca4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211ca8:
    // 0x211ca8: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x211ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211cac:
    // 0x211cac: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x211cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_211cb0:
    // 0x211cb0: 0xac660014  sw          $a2, 0x14($v1)
    ctx->pc = 0x211cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 6));
label_211cb4:
    // 0x211cb4: 0x10000215  b           . + 4 + (0x215 << 2)
label_211cb8:
    if (ctx->pc == 0x211CB8u) {
        ctx->pc = 0x211CBCu;
        goto label_211cbc;
    }
    ctx->pc = 0x211CB4u;
    {
        const bool branch_taken_0x211cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211cb4) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x211CBCu;
label_211cbc:
    // 0x211cbc: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x211cbcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211cc0:
    // 0x211cc0: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x211cc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_211cc4:
    // 0x211cc4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x211cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_211cc8:
    // 0x211cc8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x211cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211ccc:
    // 0x211ccc: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x211cccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211cd0:
    // 0x211cd0: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x211cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_211cd4:
    // 0x211cd4: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x211cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_211cd8:
    // 0x211cd8: 0x654021  addu        $t0, $v1, $a1
    ctx->pc = 0x211cd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_211cdc:
    // 0x211cdc: 0x91030002  lbu         $v1, 0x2($t0)
    ctx->pc = 0x211cdcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
label_211ce0:
    // 0x211ce0: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x211ce0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211ce4:
    // 0x211ce4: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x211ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_211ce8:
    // 0x211ce8: 0x278484b8  addiu       $a0, $gp, -0x7B48
    ctx->pc = 0x211ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935736));
label_211cec:
    // 0x211cec: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x211cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_211cf0:
    // 0x211cf0: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x211cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_211cf4:
    // 0x211cf4: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x211cf4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211cf8:
    // 0x211cf8: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x211cf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_211cfc:
    // 0x211cfc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x211cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_211d00:
    // 0x211d00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x211d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211d04:
    // 0x211d04: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x211d04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211d08:
    // 0x211d08: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211d08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211d0c:
    // 0x211d0c: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x211d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211d10:
    // 0x211d10: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x211d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_211d14:
    // 0x211d14: 0xac660010  sw          $a2, 0x10($v1)
    ctx->pc = 0x211d14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 6));
label_211d18:
    // 0x211d18: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x211d18u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211d1c:
    // 0x211d1c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x211d1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_211d20:
    // 0x211d20: 0x580c0  sll         $s0, $a1, 3
    ctx->pc = 0x211d20u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_211d24:
    // 0x211d24: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x211d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_211d28:
    // 0x211d28: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x211d28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211d2c:
    // 0x211d2c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211d30:
    // 0x211d30: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x211d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211d34:
    // 0x211d34: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x211d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211d38:
    // 0x211d38: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x211d38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_211d3c:
    // 0x211d3c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x211d3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211d40:
    // 0x211d40: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x211d40u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211d44:
    // 0x211d44: 0x278384c0  addiu       $v1, $gp, -0x7B40
    ctx->pc = 0x211d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935744));
label_211d48:
    // 0x211d48: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x211d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_211d4c:
    // 0x211d4c: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x211d4cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_211d50:
    // 0x211d50: 0x93a80028  lbu         $t0, 0x28($sp)
    ctx->pc = 0x211d50u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211d54:
    // 0x211d54: 0x310400ff  andi        $a0, $t0, 0xFF
    ctx->pc = 0x211d54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_211d58:
    // 0x211d58: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x211d58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_211d5c:
    // 0x211d5c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x211d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211d60:
    // 0x211d60: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x211d60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_211d64:
    // 0x211d64: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211d64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211d68:
    // 0x211d68: 0x2467f090  addiu       $a3, $v1, -0xF70
    ctx->pc = 0x211d68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211d6c:
    // 0x211d6c: 0xe43021  addu        $a2, $a3, $a0
    ctx->pc = 0x211d6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_211d70:
    // 0x211d70: 0xacc90014  sw          $t1, 0x14($a2)
    ctx->pc = 0x211d70u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 9));
label_211d74:
    // 0x211d74: 0x100001e5  b           . + 4 + (0x1E5 << 2)
label_211d78:
    if (ctx->pc == 0x211D78u) {
        ctx->pc = 0x211D7Cu;
        goto label_211d7c;
    }
    ctx->pc = 0x211D74u;
    {
        const bool branch_taken_0x211d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211d74) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x211D7Cu;
label_211d7c:
    // 0x211d7c: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x211d7cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211d80:
    // 0x211d80: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x211d80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_211d84:
    // 0x211d84: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x211d84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_211d88:
    // 0x211d88: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x211d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_211d8c:
    // 0x211d8c: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x211d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211d90:
    // 0x211d90: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x211d90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_211d94:
    // 0x211d94: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x211d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_211d98:
    // 0x211d98: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x211d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_211d9c:
    // 0x211d9c: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x211d9cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_211da0:
    // 0x211da0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x211da0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_211da4:
    // 0x211da4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x211da4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211da8:
    // 0x211da8: 0x278984c8  addiu       $t1, $gp, -0x7B38
    ctx->pc = 0x211da8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935752));
label_211dac:
    // 0x211dac: 0x1241821  addu        $v1, $t1, $a0
    ctx->pc = 0x211dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
label_211db0:
    // 0x211db0: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x211db0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_211db4:
    // 0x211db4: 0x93a70028  lbu         $a3, 0x28($sp)
    ctx->pc = 0x211db4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211db8:
    // 0x211db8: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x211db8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_211dbc:
    // 0x211dbc: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x211dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_211dc0:
    // 0x211dc0: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x211dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_211dc4:
    // 0x211dc4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x211dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211dc8:
    // 0x211dc8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211dcc:
    // 0x211dcc: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x211dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211dd0:
    // 0x211dd0: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x211dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_211dd4:
    // 0x211dd4: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x211dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
label_211dd8:
    // 0x211dd8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x211dd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211ddc:
    // 0x211ddc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x211ddcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211de0:
    // 0x211de0: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x211de0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_211de4:
    // 0x211de4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x211de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_211de8:
    // 0x211de8: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x211de8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211dec:
    // 0x211dec: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211decu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211df0:
    // 0x211df0: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x211df0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211df4:
    // 0x211df4: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x211df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_211df8:
    // 0x211df8: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x211df8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
label_211dfc:
    // 0x211dfc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x211dfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211e00:
    // 0x211e00: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x211e00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_211e04:
    // 0x211e04: 0x278484d0  addiu       $a0, $gp, -0x7B30
    ctx->pc = 0x211e04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935760));
label_211e08:
    // 0x211e08: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x211e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_211e0c:
    // 0x211e0c: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x211e0cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_211e10:
    // 0x211e10: 0x93a80028  lbu         $t0, 0x28($sp)
    ctx->pc = 0x211e10u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211e14:
    // 0x211e14: 0x310600ff  andi        $a2, $t0, 0xFF
    ctx->pc = 0x211e14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_211e18:
    // 0x211e18: 0x638c0  sll         $a3, $a2, 3
    ctx->pc = 0x211e18u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_211e1c:
    // 0x211e1c: 0xe61821  addu        $v1, $a3, $a2
    ctx->pc = 0x211e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
label_211e20:
    // 0x211e20: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x211e20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211e24:
    // 0x211e24: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211e24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211e28:
    // 0x211e28: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x211e28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211e2c:
    // 0x211e2c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x211e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_211e30:
    // 0x211e30: 0xac890014  sw          $t1, 0x14($a0)
    ctx->pc = 0x211e30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 9));
label_211e34:
    // 0x211e34: 0x100001b5  b           . + 4 + (0x1B5 << 2)
label_211e38:
    if (ctx->pc == 0x211E38u) {
        ctx->pc = 0x211E3Cu;
        goto label_211e3c;
    }
    ctx->pc = 0x211E34u;
    {
        const bool branch_taken_0x211e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211e34) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x211E3Cu;
label_211e3c:
    // 0x211e3c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x211e3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211e40:
    // 0x211e40: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x211e40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211e44:
    // 0x211e44: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x211e44u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_211e48:
    // 0x211e48: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x211e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_211e4c:
    // 0x211e4c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x211e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211e50:
    // 0x211e50: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211e50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211e54:
    // 0x211e54: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x211e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211e58:
    // 0x211e58: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x211e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_211e5c:
    // 0x211e5c: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x211e5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_211e60:
    // 0x211e60: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x211e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211e64:
    // 0x211e64: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x211e64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211e68:
    // 0x211e68: 0x278384d8  addiu       $v1, $gp, -0x7B28
    ctx->pc = 0x211e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935768));
label_211e6c:
    // 0x211e6c: 0x645021  addu        $t2, $v1, $a0
    ctx->pc = 0x211e6cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211e70:
    // 0x211e70: 0x8d460000  lw          $a2, 0x0($t2)
    ctx->pc = 0x211e70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
label_211e74:
    // 0x211e74: 0x93a90028  lbu         $t1, 0x28($sp)
    ctx->pc = 0x211e74u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211e78:
    // 0x211e78: 0x312300ff  andi        $v1, $t1, 0xFF
    ctx->pc = 0x211e78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
label_211e7c:
    // 0x211e7c: 0x340c0  sll         $t0, $v1, 3
    ctx->pc = 0x211e7cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_211e80:
    // 0x211e80: 0x1033821  addu        $a3, $t0, $v1
    ctx->pc = 0x211e80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_211e84:
    // 0x211e84: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x211e84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_211e88:
    // 0x211e88: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x211e88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_211e8c:
    // 0x211e8c: 0x24a3f090  addiu       $v1, $a1, -0xF70
    ctx->pc = 0x211e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_211e90:
    // 0x211e90: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x211e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211e94:
    // 0x211e94: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x211e94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
label_211e98:
    // 0x211e98: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x211e98u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211e9c:
    // 0x211e9c: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x211e9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_211ea0:
    // 0x211ea0: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x211ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_211ea4:
    // 0x211ea4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x211ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_211ea8:
    // 0x211ea8: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x211ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211eac:
    // 0x211eac: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x211eacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_211eb0:
    // 0x211eb0: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x211eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_211eb4:
    // 0x211eb4: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x211eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_211eb8:
    // 0x211eb8: 0x90a40002  lbu         $a0, 0x2($a1)
    ctx->pc = 0x211eb8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
label_211ebc:
    // 0x211ebc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x211ebcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_211ec0:
    // 0x211ec0: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x211ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211ec4:
    // 0x211ec4: 0x278484e0  addiu       $a0, $gp, -0x7B20
    ctx->pc = 0x211ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935776));
label_211ec8:
    // 0x211ec8: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x211ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_211ecc:
    // 0x211ecc: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x211eccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_211ed0:
    // 0x211ed0: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x211ed0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211ed4:
    // 0x211ed4: 0x308900ff  andi        $t1, $a0, 0xFF
    ctx->pc = 0x211ed4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_211ed8:
    // 0x211ed8: 0x918c0  sll         $v1, $t1, 3
    ctx->pc = 0x211ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
label_211edc:
    // 0x211edc: 0x694021  addu        $t0, $v1, $t1
    ctx->pc = 0x211edcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_211ee0:
    // 0x211ee0: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x211ee0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_211ee4:
    // 0x211ee4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211ee8:
    // 0x211ee8: 0x2466f090  addiu       $a2, $v1, -0xF70
    ctx->pc = 0x211ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211eec:
    // 0x211eec: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x211eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_211ef0:
    // 0x211ef0: 0xac650014  sw          $a1, 0x14($v1)
    ctx->pc = 0x211ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 5));
label_211ef4:
    // 0x211ef4: 0x10000185  b           . + 4 + (0x185 << 2)
label_211ef8:
    if (ctx->pc == 0x211EF8u) {
        ctx->pc = 0x211EFCu;
        goto label_211efc;
    }
    ctx->pc = 0x211EF4u;
    {
        const bool branch_taken_0x211ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211ef4) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x211EFCu;
label_211efc:
    // 0x211efc: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x211efcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211f00:
    // 0x211f00: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x211f00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_211f04:
    // 0x211f04: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x211f04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_211f08:
    // 0x211f08: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x211f08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_211f0c:
    // 0x211f0c: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x211f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_211f10:
    // 0x211f10: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211f10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211f14:
    // 0x211f14: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x211f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211f18:
    // 0x211f18: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x211f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_211f1c:
    // 0x211f1c: 0x90660002  lbu         $a2, 0x2($v1)
    ctx->pc = 0x211f1cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_211f20:
    // 0x211f20: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x211f20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_211f24:
    // 0x211f24: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x211f24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_211f28:
    // 0x211f28: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x211f28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_211f2c:
    // 0x211f2c: 0x246322f8  addiu       $v1, $v1, 0x22F8
    ctx->pc = 0x211f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8952));
label_211f30:
    // 0x211f30: 0x645021  addu        $t2, $v1, $a0
    ctx->pc = 0x211f30u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211f34:
    // 0x211f34: 0x8d450000  lw          $a1, 0x0($t2)
    ctx->pc = 0x211f34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
label_211f38:
    // 0x211f38: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x211f38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211f3c:
    // 0x211f3c: 0x306900ff  andi        $t1, $v1, 0xFF
    ctx->pc = 0x211f3cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211f40:
    // 0x211f40: 0x940c0  sll         $t0, $t1, 3
    ctx->pc = 0x211f40u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
label_211f44:
    // 0x211f44: 0x1093821  addu        $a3, $t0, $t1
    ctx->pc = 0x211f44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
label_211f48:
    // 0x211f48: 0x73080  sll         $a2, $a3, 2
    ctx->pc = 0x211f48u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_211f4c:
    // 0x211f4c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211f50:
    // 0x211f50: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x211f50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211f54:
    // 0x211f54: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x211f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_211f58:
    // 0x211f58: 0xac650010  sw          $a1, 0x10($v1)
    ctx->pc = 0x211f58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 5));
label_211f5c:
    // 0x211f5c: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x211f5cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211f60:
    // 0x211f60: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x211f60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_211f64:
    // 0x211f64: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x211f64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_211f68:
    // 0x211f68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x211f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211f6c:
    // 0x211f6c: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x211f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211f70:
    // 0x211f70: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x211f70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_211f74:
    // 0x211f74: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x211f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_211f78:
    // 0x211f78: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x211f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_211f7c:
    // 0x211f7c: 0x90a40002  lbu         $a0, 0x2($a1)
    ctx->pc = 0x211f7cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
label_211f80:
    // 0x211f80: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x211f80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_211f84:
    // 0x211f84: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x211f84u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_211f88:
    // 0x211f88: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x211f88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
label_211f8c:
    // 0x211f8c: 0x24832308  addiu       $v1, $a0, 0x2308
    ctx->pc = 0x211f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 8968));
label_211f90:
    // 0x211f90: 0x655021  addu        $t2, $v1, $a1
    ctx->pc = 0x211f90u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_211f94:
    // 0x211f94: 0x8d490000  lw          $t1, 0x0($t2)
    ctx->pc = 0x211f94u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
label_211f98:
    // 0x211f98: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x211f98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211f9c:
    // 0x211f9c: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x211f9cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211fa0:
    // 0x211fa0: 0x838c0  sll         $a3, $t0, 3
    ctx->pc = 0x211fa0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_211fa4:
    // 0x211fa4: 0xe83021  addu        $a2, $a3, $t0
    ctx->pc = 0x211fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_211fa8:
    // 0x211fa8: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x211fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_211fac:
    // 0x211fac: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211facu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211fb0:
    // 0x211fb0: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x211fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211fb4:
    // 0x211fb4: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x211fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_211fb8:
    // 0x211fb8: 0xac690014  sw          $t1, 0x14($v1)
    ctx->pc = 0x211fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 9));
label_211fbc:
    // 0x211fbc: 0x10000153  b           . + 4 + (0x153 << 2)
label_211fc0:
    if (ctx->pc == 0x211FC0u) {
        ctx->pc = 0x211FC4u;
        goto label_211fc4;
    }
    ctx->pc = 0x211FBCu;
    {
        const bool branch_taken_0x211fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211fbc) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x211FC4u;
label_211fc4:
    // 0x211fc4: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x211fc4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_211fc8:
    // 0x211fc8: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x211fc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_211fcc:
    // 0x211fcc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x211fccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_211fd0:
    // 0x211fd0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x211fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211fd4:
    // 0x211fd4: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x211fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_211fd8:
    // 0x211fd8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x211fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_211fdc:
    // 0x211fdc: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x211fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_211fe0:
    // 0x211fe0: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x211fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_211fe4:
    // 0x211fe4: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x211fe4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_211fe8:
    // 0x211fe8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x211fe8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211fec:
    // 0x211fec: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x211fecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_211ff0:
    // 0x211ff0: 0x278384e8  addiu       $v1, $gp, -0x7B18
    ctx->pc = 0x211ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935784));
label_211ff4:
    // 0x211ff4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x211ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_211ff8:
    // 0x211ff8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x211ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_211ffc:
    // 0x211ffc: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x211ffcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_212000:
    // 0x212000: 0x308800ff  andi        $t0, $a0, 0xFF
    ctx->pc = 0x212000u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_212004:
    // 0x212004: 0x818c0  sll         $v1, $t0, 3
    ctx->pc = 0x212004u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_212008:
    // 0x212008: 0x683821  addu        $a3, $v1, $t0
    ctx->pc = 0x212008u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
label_21200c:
    // 0x21200c: 0x73080  sll         $a2, $a3, 2
    ctx->pc = 0x21200cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_212010:
    // 0x212010: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x212010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_212014:
    // 0x212014: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x212014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_212018:
    // 0x212018: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x212018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_21201c:
    // 0x21201c: 0xac650010  sw          $a1, 0x10($v1)
    ctx->pc = 0x21201cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 5));
label_212020:
    // 0x212020: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x212020u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_212024:
    // 0x212024: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x212024u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_212028:
    // 0x212028: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x212028u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_21202c:
    // 0x21202c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21202cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_212030:
    // 0x212030: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x212030u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_212034:
    // 0x212034: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x212034u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_212038:
    // 0x212038: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x212038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_21203c:
    // 0x21203c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x21203cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_212040:
    // 0x212040: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x212040u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_212044:
    // 0x212044: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x212044u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_212048:
    // 0x212048: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x212048u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_21204c:
    // 0x21204c: 0x278384f0  addiu       $v1, $gp, -0x7B10
    ctx->pc = 0x21204cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935792));
label_212050:
    // 0x212050: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_212054:
    // 0x212054: 0x8c6a0000  lw          $t2, 0x0($v1)
    ctx->pc = 0x212054u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_212058:
    // 0x212058: 0x93a90028  lbu         $t1, 0x28($sp)
    ctx->pc = 0x212058u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_21205c:
    // 0x21205c: 0x312800ff  andi        $t0, $t1, 0xFF
    ctx->pc = 0x21205cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
label_212060:
    // 0x212060: 0x820c0  sll         $a0, $t0, 3
    ctx->pc = 0x212060u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_212064:
    // 0x212064: 0x881821  addu        $v1, $a0, $t0
    ctx->pc = 0x212064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
label_212068:
    // 0x212068: 0x33880  sll         $a3, $v1, 2
    ctx->pc = 0x212068u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_21206c:
    // 0x21206c: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x21206cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
label_212070:
    // 0x212070: 0x24c5f090  addiu       $a1, $a2, -0xF70
    ctx->pc = 0x212070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963344));
label_212074:
    // 0x212074: 0xa72021  addu        $a0, $a1, $a3
    ctx->pc = 0x212074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
label_212078:
    // 0x212078: 0xac8a0014  sw          $t2, 0x14($a0)
    ctx->pc = 0x212078u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 10));
label_21207c:
    // 0x21207c: 0x10000123  b           . + 4 + (0x123 << 2)
label_212080:
    if (ctx->pc == 0x212080u) {
        ctx->pc = 0x212084u;
        goto label_212084;
    }
    ctx->pc = 0x21207Cu;
    {
        const bool branch_taken_0x21207c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21207c) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x212084u;
label_212084:
    // 0x212084: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x212084u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_212088:
    // 0x212088: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x212088u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_21208c:
    // 0x21208c: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x21208cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_212090:
    // 0x212090: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x212090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_212094:
    // 0x212094: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x212094u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_212098:
    // 0x212098: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x212098u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_21209c:
    // 0x21209c: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x21209cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_2120a0:
    // 0x2120a0: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2120a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_2120a4:
    // 0x2120a4: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x2120a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_2120a8:
    // 0x2120a8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2120a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2120ac:
    // 0x2120ac: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x2120acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2120b0:
    // 0x2120b0: 0x278484f8  addiu       $a0, $gp, -0x7B08
    ctx->pc = 0x2120b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935800));
label_2120b4:
    // 0x2120b4: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x2120b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_2120b8:
    // 0x2120b8: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x2120b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2120bc:
    // 0x2120bc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x2120bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2120c0:
    // 0x2120c0: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x2120c0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2120c4:
    // 0x2120c4: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x2120c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_2120c8:
    // 0x2120c8: 0x672021  addu        $a0, $v1, $a3
    ctx->pc = 0x2120c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_2120cc:
    // 0x2120cc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2120ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2120d0:
    // 0x2120d0: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x2120d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
label_2120d4:
    // 0x2120d4: 0x24c5f090  addiu       $a1, $a2, -0xF70
    ctx->pc = 0x2120d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963344));
label_2120d8:
    // 0x2120d8: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x2120d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_2120dc:
    // 0x2120dc: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x2120dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
label_2120e0:
    // 0x2120e0: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x2120e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2120e4:
    // 0x2120e4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2120e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2120e8:
    // 0x2120e8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x2120e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_2120ec:
    // 0x2120ec: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2120ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2120f0:
    // 0x2120f0: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x2120f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2120f4:
    // 0x2120f4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2120f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_2120f8:
    // 0x2120f8: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x2120f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_2120fc:
    // 0x2120fc: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x2120fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_212100:
    // 0x212100: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x212100u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_212104:
    // 0x212104: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x212104u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_212108:
    // 0x212108: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x212108u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_21210c:
    // 0x21210c: 0x27838500  addiu       $v1, $gp, -0x7B00
    ctx->pc = 0x21210cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935808));
label_212110:
    // 0x212110: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x212110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_212114:
    // 0x212114: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x212114u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_212118:
    // 0x212118: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x212118u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_21211c:
    // 0x21211c: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x21211cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_212120:
    // 0x212120: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x212120u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_212124:
    // 0x212124: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x212124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_212128:
    // 0x212128: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x212128u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_21212c:
    // 0x21212c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x21212cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_212130:
    // 0x212130: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x212130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_212134:
    // 0x212134: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x212134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_212138:
    // 0x212138: 0xac880014  sw          $t0, 0x14($a0)
    ctx->pc = 0x212138u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 8));
label_21213c:
    // 0x21213c: 0x100000f3  b           . + 4 + (0xF3 << 2)
label_212140:
    if (ctx->pc == 0x212140u) {
        ctx->pc = 0x212144u;
        goto label_212144;
    }
    ctx->pc = 0x21213Cu;
    {
        const bool branch_taken_0x21213c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21213c) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x212144u;
label_212144:
    // 0x212144: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x212144u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_212148:
    // 0x212148: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x212148u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_21214c:
    // 0x21214c: 0x580c0  sll         $s0, $a1, 3
    ctx->pc = 0x21214cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_212150:
    // 0x212150: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x212150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_212154:
    // 0x212154: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x212154u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_212158:
    // 0x212158: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x212158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_21215c:
    // 0x21215c: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x21215cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_212160:
    // 0x212160: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x212160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_212164:
    // 0x212164: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x212164u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_212168:
    // 0x212168: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x212168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_21216c:
    // 0x21216c: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x21216cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_212170:
    // 0x212170: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x212170u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_212174:
    // 0x212174: 0x24632318  addiu       $v1, $v1, 0x2318
    ctx->pc = 0x212174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8984));
label_212178:
    // 0x212178: 0x664821  addu        $t1, $v1, $a2
    ctx->pc = 0x212178u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_21217c:
    // 0x21217c: 0x8d280000  lw          $t0, 0x0($t1)
    ctx->pc = 0x21217cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_212180:
    // 0x212180: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x212180u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_212184:
    // 0x212184: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x212184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_212188:
    // 0x212188: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x212188u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_21218c:
    // 0x21218c: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x21218cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_212190:
    // 0x212190: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x212190u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_212194:
    // 0x212194: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x212194u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
label_212198:
    // 0x212198: 0x24e6f090  addiu       $a2, $a3, -0xF70
    ctx->pc = 0x212198u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4294963344));
label_21219c:
    // 0x21219c: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x21219cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_2121a0:
    // 0x2121a0: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x2121a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
label_2121a4:
    // 0x2121a4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x2121a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2121a8:
    // 0x2121a8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2121a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2121ac:
    // 0x2121ac: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2121acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_2121b0:
    // 0x2121b0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x2121b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2121b4:
    // 0x2121b4: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2121b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2121b8:
    // 0x2121b8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2121b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_2121bc:
    // 0x2121bc: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x2121bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_2121c0:
    // 0x2121c0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2121c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2121c4:
    // 0x2121c4: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x2121c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_2121c8:
    // 0x2121c8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2121c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2121cc:
    // 0x2121cc: 0x44880  sll         $t1, $a0, 2
    ctx->pc = 0x2121ccu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2121d0:
    // 0x2121d0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x2121d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_2121d4:
    // 0x2121d4: 0x24682328  addiu       $t0, $v1, 0x2328
    ctx->pc = 0x2121d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 9000));
label_2121d8:
    // 0x2121d8: 0x1093821  addu        $a3, $t0, $t1
    ctx->pc = 0x2121d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
label_2121dc:
    // 0x2121dc: 0x8ce60000  lw          $a2, 0x0($a3)
    ctx->pc = 0x2121dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2121e0:
    // 0x2121e0: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x2121e0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2121e4:
    // 0x2121e4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2121e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_2121e8:
    // 0x2121e8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x2121e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_2121ec:
    // 0x2121ec: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2121ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2121f0:
    // 0x2121f0: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x2121f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2121f4:
    // 0x2121f4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x2121f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_2121f8:
    // 0x2121f8: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x2121f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_2121fc:
    // 0x2121fc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2121fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_212200:
    // 0x212200: 0xac660014  sw          $a2, 0x14($v1)
    ctx->pc = 0x212200u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 6));
label_212204:
    // 0x212204: 0x100000c1  b           . + 4 + (0xC1 << 2)
label_212208:
    if (ctx->pc == 0x212208u) {
        ctx->pc = 0x21220Cu;
        goto label_21220c;
    }
    ctx->pc = 0x212204u;
    {
        const bool branch_taken_0x212204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212204) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x21220Cu;
label_21220c:
    // 0x21220c: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x21220cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_212210:
    // 0x212210: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x212210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_212214:
    // 0x212214: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x212214u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_212218:
    // 0x212218: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x212218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_21221c:
    // 0x21221c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21221cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_212220:
    // 0x212220: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x212220u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_212224:
    // 0x212224: 0x24a3f090  addiu       $v1, $a1, -0xF70
    ctx->pc = 0x212224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_212228:
    // 0x212228: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x212228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_21222c:
    // 0x21222c: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x21222cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_212230:
    // 0x212230: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x212230u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_212234:
    // 0x212234: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x212234u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_212238:
    // 0x212238: 0x3c090026  lui         $t1, 0x26
    ctx->pc = 0x212238u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)38 << 16));
label_21223c:
    // 0x21223c: 0x25282338  addiu       $t0, $t1, 0x2338
    ctx->pc = 0x21223cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 9016));
label_212240:
    // 0x212240: 0x1033021  addu        $a2, $t0, $v1
    ctx->pc = 0x212240u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_212244:
    // 0x212244: 0x8cc70000  lw          $a3, 0x0($a2)
    ctx->pc = 0x212244u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_212248:
    // 0x212248: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x212248u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_21224c:
    // 0x21224c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21224cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_212250:
    // 0x212250: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x212250u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_212254:
    // 0x212254: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x212254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_212258:
    // 0x212258: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x212258u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_21225c:
    // 0x21225c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x21225cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_212260:
    // 0x212260: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x212260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_212264:
    // 0x212264: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x212264u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_212268:
    // 0x212268: 0xacc70010  sw          $a3, 0x10($a2)
    ctx->pc = 0x212268u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 7));
label_21226c:
    // 0x21226c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x21226cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_212270:
    // 0x212270: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x212270u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_212274:
    // 0x212274: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x212274u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_212278:
    // 0x212278: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x212278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_21227c:
    // 0x21227c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x21227cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_212280:
    // 0x212280: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x212280u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_212284:
    // 0x212284: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x212284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_212288:
    // 0x212288: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x212288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_21228c:
    // 0x21228c: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x21228cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_212290:
    // 0x212290: 0x306a00ff  andi        $t2, $v1, 0xFF
    ctx->pc = 0x212290u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_212294:
    // 0x212294: 0xa3080  sll         $a2, $t2, 2
    ctx->pc = 0x212294u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
label_212298:
    // 0x212298: 0x3c090026  lui         $t1, 0x26
    ctx->pc = 0x212298u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)38 << 16));
label_21229c:
    // 0x21229c: 0x25232348  addiu       $v1, $t1, 0x2348
    ctx->pc = 0x21229cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 9032));
label_2122a0:
    // 0x2122a0: 0x664021  addu        $t0, $v1, $a2
    ctx->pc = 0x2122a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_2122a4:
    // 0x2122a4: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x2122a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_2122a8:
    // 0x2122a8: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x2122a8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2122ac:
    // 0x2122ac: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x2122acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2122b0:
    // 0x2122b0: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2122b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_2122b4:
    // 0x2122b4: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x2122b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2122b8:
    // 0x2122b8: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x2122b8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2122bc:
    // 0x2122bc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2122bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_2122c0:
    // 0x2122c0: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x2122c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_2122c4:
    // 0x2122c4: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x2122c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_2122c8:
    // 0x2122c8: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x2122c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 7));
label_2122cc:
    // 0x2122cc: 0x1000008f  b           . + 4 + (0x8F << 2)
label_2122d0:
    if (ctx->pc == 0x2122D0u) {
        ctx->pc = 0x2122D4u;
        goto label_2122d4;
    }
    ctx->pc = 0x2122CCu;
    {
        const bool branch_taken_0x2122cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2122cc) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x2122D4u;
label_2122d4:
    // 0x2122d4: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x2122d4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2122d8:
    // 0x2122d8: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x2122d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_2122dc:
    // 0x2122dc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2122dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_2122e0:
    // 0x2122e0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x2122e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2122e4:
    // 0x2122e4: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2122e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2122e8:
    // 0x2122e8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2122e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_2122ec:
    // 0x2122ec: 0x2466f090  addiu       $a2, $v1, -0xF70
    ctx->pc = 0x2122ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_2122f0:
    // 0x2122f0: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x2122f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_2122f4:
    // 0x2122f4: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x2122f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_2122f8:
    // 0x2122f8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x2122f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2122fc:
    // 0x2122fc: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2122fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_212300:
    // 0x212300: 0x27898508  addiu       $t1, $gp, -0x7AF8
    ctx->pc = 0x212300u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935816));
label_212304:
    // 0x212304: 0x1241821  addu        $v1, $t1, $a0
    ctx->pc = 0x212304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
label_212308:
    // 0x212308: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x212308u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_21230c:
    // 0x21230c: 0x93a70028  lbu         $a3, 0x28($sp)
    ctx->pc = 0x21230cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_212310:
    // 0x212310: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x212310u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_212314:
    // 0x212314: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x212314u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_212318:
    // 0x212318: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x212318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_21231c:
    // 0x21231c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21231cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_212320:
    // 0x212320: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x212320u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_212324:
    // 0x212324: 0x24a3f090  addiu       $v1, $a1, -0xF70
    ctx->pc = 0x212324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_212328:
    // 0x212328: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x212328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_21232c:
    // 0x21232c: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x21232cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
label_212330:
    // 0x212330: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x212330u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_212334:
    // 0x212334: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x212334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_212338:
    // 0x212338: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x212338u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_21233c:
    // 0x21233c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x21233cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_212340:
    // 0x212340: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x212340u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_212344:
    // 0x212344: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x212344u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_212348:
    // 0x212348: 0x24a4f090  addiu       $a0, $a1, -0xF70
    ctx->pc = 0x212348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_21234c:
    // 0x21234c: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x21234cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_212350:
    // 0x212350: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x212350u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_212354:
    // 0x212354: 0x306a00ff  andi        $t2, $v1, 0xFF
    ctx->pc = 0x212354u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_212358:
    // 0x212358: 0xa2880  sll         $a1, $t2, 2
    ctx->pc = 0x212358u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
label_21235c:
    // 0x21235c: 0x27838510  addiu       $v1, $gp, -0x7AF0
    ctx->pc = 0x21235cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935824));
label_212360:
    // 0x212360: 0x654821  addu        $t1, $v1, $a1
    ctx->pc = 0x212360u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_212364:
    // 0x212364: 0x8d280000  lw          $t0, 0x0($t1)
    ctx->pc = 0x212364u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_212368:
    // 0x212368: 0x93a70028  lbu         $a3, 0x28($sp)
    ctx->pc = 0x212368u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_21236c:
    // 0x21236c: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x21236cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_212370:
    // 0x212370: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x212370u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_212374:
    // 0x212374: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x212374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_212378:
    // 0x212378: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x212378u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_21237c:
    // 0x21237c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x21237cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_212380:
    // 0x212380: 0x24a4f090  addiu       $a0, $a1, -0xF70
    ctx->pc = 0x212380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963344));
label_212384:
    // 0x212384: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x212384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_212388:
    // 0x212388: 0xac680014  sw          $t0, 0x14($v1)
    ctx->pc = 0x212388u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 8));
label_21238c:
    // 0x21238c: 0x1000005f  b           . + 4 + (0x5F << 2)
label_212390:
    if (ctx->pc == 0x212390u) {
        ctx->pc = 0x212394u;
        goto label_212394;
    }
    ctx->pc = 0x21238Cu;
    {
        const bool branch_taken_0x21238c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21238c) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x212394u;
label_212394:
    // 0x212394: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x212394u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_212398:
    // 0x212398: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x212398u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_21239c:
    // 0x21239c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x21239cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_2123a0:
    // 0x2123a0: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x2123a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_2123a4:
    // 0x2123a4: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x2123a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2123a8:
    // 0x2123a8: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x2123a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_2123ac:
    // 0x2123ac: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x2123acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_2123b0:
    // 0x2123b0: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x2123b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2123b4:
    // 0x2123b4: 0x90a40002  lbu         $a0, 0x2($a1)
    ctx->pc = 0x2123b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
label_2123b8:
    // 0x2123b8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2123b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2123bc:
    // 0x2123bc: 0x35080  sll         $t2, $v1, 2
    ctx->pc = 0x2123bcu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2123c0:
    // 0x2123c0: 0x27898518  addiu       $t1, $gp, -0x7AE8
    ctx->pc = 0x2123c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935832));
label_2123c4:
    // 0x2123c4: 0x12a1821  addu        $v1, $t1, $t2
    ctx->pc = 0x2123c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
label_2123c8:
    // 0x2123c8: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x2123c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2123cc:
    // 0x2123cc: 0x93a70028  lbu         $a3, 0x28($sp)
    ctx->pc = 0x2123ccu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2123d0:
    // 0x2123d0: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x2123d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_2123d4:
    // 0x2123d4: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2123d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_2123d8:
    // 0x2123d8: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x2123d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_2123dc:
    // 0x2123dc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2123dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2123e0:
    // 0x2123e0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2123e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_2123e4:
    // 0x2123e4: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x2123e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_2123e8:
    // 0x2123e8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2123e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_2123ec:
    // 0x2123ec: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x2123ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
label_2123f0:
    // 0x2123f0: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x2123f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2123f4:
    // 0x2123f4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x2123f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2123f8:
    // 0x2123f8: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x2123f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_2123fc:
    // 0x2123fc: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x2123fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_212400:
    // 0x212400: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x212400u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_212404:
    // 0x212404: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x212404u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_212408:
    // 0x212408: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x212408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_21240c:
    // 0x21240c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x21240cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_212410:
    // 0x212410: 0x90a40002  lbu         $a0, 0x2($a1)
    ctx->pc = 0x212410u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
label_212414:
    // 0x212414: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x212414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_212418:
    // 0x212418: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x212418u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_21241c:
    // 0x21241c: 0x27858520  addiu       $a1, $gp, -0x7AE0
    ctx->pc = 0x21241cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935840));
label_212420:
    // 0x212420: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x212420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_212424:
    // 0x212424: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x212424u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_212428:
    // 0x212428: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x212428u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_21242c:
    // 0x21242c: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x21242cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_212430:
    // 0x212430: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x212430u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_212434:
    // 0x212434: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x212434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_212438:
    // 0x212438: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x212438u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_21243c:
    // 0x21243c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x21243cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_212440:
    // 0x212440: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x212440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_212444:
    // 0x212444: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x212444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_212448:
    // 0x212448: 0xac880014  sw          $t0, 0x14($a0)
    ctx->pc = 0x212448u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 8));
label_21244c:
    // 0x21244c: 0x1000002f  b           . + 4 + (0x2F << 2)
label_212450:
    if (ctx->pc == 0x212450u) {
        ctx->pc = 0x212454u;
        goto label_212454;
    }
    ctx->pc = 0x21244Cu;
    {
        const bool branch_taken_0x21244c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21244c) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x212454u;
label_212454:
    // 0x212454: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x212454u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_212458:
    // 0x212458: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x212458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_21245c:
    // 0x21245c: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x21245cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_212460:
    // 0x212460: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x212460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_212464:
    // 0x212464: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x212464u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_212468:
    // 0x212468: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x212468u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_21246c:
    // 0x21246c: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x21246cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_212470:
    // 0x212470: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x212470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_212474:
    // 0x212474: 0x90a40002  lbu         $a0, 0x2($a1)
    ctx->pc = 0x212474u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
label_212478:
    // 0x212478: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x212478u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_21247c:
    // 0x21247c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21247cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_212480:
    // 0x212480: 0x278a8528  addiu       $t2, $gp, -0x7AD8
    ctx->pc = 0x212480u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935848));
label_212484:
    // 0x212484: 0x1434821  addu        $t1, $t2, $v1
    ctx->pc = 0x212484u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
label_212488:
    // 0x212488: 0x8d280000  lw          $t0, 0x0($t1)
    ctx->pc = 0x212488u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_21248c:
    // 0x21248c: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x21248cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_212490:
    // 0x212490: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x212490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_212494:
    // 0x212494: 0x338c0  sll         $a3, $v1, 3
    ctx->pc = 0x212494u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_212498:
    // 0x212498: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x212498u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
label_21249c:
    // 0x21249c: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x21249cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_2124a0:
    // 0x2124a0: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x2124a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_2124a4:
    // 0x2124a4: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x2124a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_2124a8:
    // 0x2124a8: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x2124a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2124ac:
    // 0x2124ac: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x2124acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
label_2124b0:
    // 0x2124b0: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x2124b0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2124b4:
    // 0x2124b4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2124b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_2124b8:
    // 0x2124b8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x2124b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_2124bc:
    // 0x2124bc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2124bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2124c0:
    // 0x2124c0: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x2124c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2124c4:
    // 0x2124c4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x2124c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_2124c8:
    // 0x2124c8: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x2124c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_2124cc:
    // 0x2124cc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2124ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2124d0:
    // 0x2124d0: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x2124d0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_2124d4:
    // 0x2124d4: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x2124d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_2124d8:
    // 0x2124d8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2124d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2124dc:
    // 0x2124dc: 0x27888530  addiu       $t0, $gp, -0x7AD0
    ctx->pc = 0x2124dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935856));
label_2124e0:
    // 0x2124e0: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x2124e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_2124e4:
    // 0x2124e4: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x2124e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2124e8:
    // 0x2124e8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x2124e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_2124ec:
    // 0x2124ec: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2124ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2124f0:
    // 0x2124f0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2124f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_2124f4:
    // 0x2124f4: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x2124f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2124f8:
    // 0x2124f8: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x2124f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_2124fc:
    // 0x2124fc: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x2124fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_212500:
    // 0x212500: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x212500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_212504:
    // 0x212504: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x212504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_212508:
    // 0x212508: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x212508u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 7));
label_21250c:
    // 0x21250c: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x21250cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_212510:
    // 0x212510: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x212510u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_212514:
    // 0x212514: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x212514u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_212518:
    // 0x212518: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x212518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_21251c:
    // 0x21251c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21251cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_212520:
    // 0x212520: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x212520u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_212524:
    // 0x212524: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x212524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_212528:
    // 0x212528: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_21252c:
    // 0x21252c: 0xa060001a  sb          $zero, 0x1A($v1)
    ctx->pc = 0x21252cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 26), (uint8_t)GPR_U32(ctx, 0));
label_212530:
    // 0x212530: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x212530u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_212534:
    // 0x212534: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x212534u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_212538:
    // 0x212538: 0x580c0  sll         $s0, $a1, 3
    ctx->pc = 0x212538u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_21253c:
    // 0x21253c: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x21253cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_212540:
    // 0x212540: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x212540u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_212544:
    // 0x212544: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x212544u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_212548:
    // 0x212548: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x212548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_21254c:
    // 0x21254c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x21254cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_212550:
    // 0x212550: 0x9083001a  lbu         $v1, 0x1A($a0)
    ctx->pc = 0x212550u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
label_212554:
    // 0x212554: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x212554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_212558:
    // 0x212558: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x212558u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_21255c:
    // 0x21255c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x21255cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_212560:
    // 0x212560: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x212560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_212564:
    // 0x212564: 0x348c0  sll         $t1, $v1, 3
    ctx->pc = 0x212564u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_212568:
    // 0x212568: 0x1234021  addu        $t0, $t1, $v1
    ctx->pc = 0x212568u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
label_21256c:
    // 0x21256c: 0x82080  sll         $a0, $t0, 2
    ctx->pc = 0x21256cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_212570:
    // 0x212570: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x212570u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_212574:
    // 0x212574: 0x2465f090  addiu       $a1, $v1, -0xF70
    ctx->pc = 0x212574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
label_212578:
    // 0x212578: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x212578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_21257c:
    // 0x21257c: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x21257cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_212580:
    // 0x212580: 0x663821  addu        $a3, $v1, $a2
    ctx->pc = 0x212580u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_212584:
    // 0x212584: 0x94e60000  lhu         $a2, 0x0($a3)
    ctx->pc = 0x212584u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_212588:
    // 0x212588: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x212588u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_21258c:
    // 0x21258c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x21258cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_212590:
    // 0x212590: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x212590u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_212594:
    // 0x212594: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x212594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_212598:
    // 0x212598: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x212598u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_21259c:
    // 0x21259c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x21259cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_2125a0:
    // 0x2125a0: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x2125a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
label_2125a4:
    // 0x2125a4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2125a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2125a8:
    // 0x2125a8: 0xa4660018  sh          $a2, 0x18($v1)
    ctx->pc = 0x2125a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 6));
label_2125ac:
    // 0x2125ac: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x2125acu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2125b0:
    // 0x2125b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2125b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2125b4:
    // 0x2125b4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2125b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2125b8:
    // 0x2125b8: 0x3e00008  jr          $ra
label_2125bc:
    if (ctx->pc == 0x2125BCu) {
        ctx->pc = 0x2125C0u;
        goto label_fallthrough_0x2125b8;
    }
    ctx->pc = 0x2125B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2125B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2125b8:
    ctx->pc = 0x2125C0u;
}
