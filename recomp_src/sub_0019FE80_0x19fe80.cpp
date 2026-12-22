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

// Function: sub_0019FE80
// Address: 0x19fe80 - 0x1a06f0
void sub_0019FE80_0x19fe80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FE80_0x19fe80");
#endif

    switch (ctx->pc) {
        case 0x19fe80u: goto label_19fe80;
        case 0x19fe84u: goto label_19fe84;
        case 0x19fe88u: goto label_19fe88;
        case 0x19fe8cu: goto label_19fe8c;
        case 0x19fe90u: goto label_19fe90;
        case 0x19fe94u: goto label_19fe94;
        case 0x19fe98u: goto label_19fe98;
        case 0x19fe9cu: goto label_19fe9c;
        case 0x19fea0u: goto label_19fea0;
        case 0x19fea4u: goto label_19fea4;
        case 0x19fea8u: goto label_19fea8;
        case 0x19feacu: goto label_19feac;
        case 0x19feb0u: goto label_19feb0;
        case 0x19feb4u: goto label_19feb4;
        case 0x19feb8u: goto label_19feb8;
        case 0x19febcu: goto label_19febc;
        case 0x19fec0u: goto label_19fec0;
        case 0x19fec4u: goto label_19fec4;
        case 0x19fec8u: goto label_19fec8;
        case 0x19feccu: goto label_19fecc;
        case 0x19fed0u: goto label_19fed0;
        case 0x19fed4u: goto label_19fed4;
        case 0x19fed8u: goto label_19fed8;
        case 0x19fedcu: goto label_19fedc;
        case 0x19fee0u: goto label_19fee0;
        case 0x19fee4u: goto label_19fee4;
        case 0x19fee8u: goto label_19fee8;
        case 0x19feecu: goto label_19feec;
        case 0x19fef0u: goto label_19fef0;
        case 0x19fef4u: goto label_19fef4;
        case 0x19fef8u: goto label_19fef8;
        case 0x19fefcu: goto label_19fefc;
        case 0x19ff00u: goto label_19ff00;
        case 0x19ff04u: goto label_19ff04;
        case 0x19ff08u: goto label_19ff08;
        case 0x19ff0cu: goto label_19ff0c;
        case 0x19ff10u: goto label_19ff10;
        case 0x19ff14u: goto label_19ff14;
        case 0x19ff18u: goto label_19ff18;
        case 0x19ff1cu: goto label_19ff1c;
        case 0x19ff20u: goto label_19ff20;
        case 0x19ff24u: goto label_19ff24;
        case 0x19ff28u: goto label_19ff28;
        case 0x19ff2cu: goto label_19ff2c;
        case 0x19ff30u: goto label_19ff30;
        case 0x19ff34u: goto label_19ff34;
        case 0x19ff38u: goto label_19ff38;
        case 0x19ff3cu: goto label_19ff3c;
        case 0x19ff40u: goto label_19ff40;
        case 0x19ff44u: goto label_19ff44;
        case 0x19ff48u: goto label_19ff48;
        case 0x19ff4cu: goto label_19ff4c;
        case 0x19ff50u: goto label_19ff50;
        case 0x19ff54u: goto label_19ff54;
        case 0x19ff58u: goto label_19ff58;
        case 0x19ff5cu: goto label_19ff5c;
        case 0x19ff60u: goto label_19ff60;
        case 0x19ff64u: goto label_19ff64;
        case 0x19ff68u: goto label_19ff68;
        case 0x19ff6cu: goto label_19ff6c;
        case 0x19ff70u: goto label_19ff70;
        case 0x19ff74u: goto label_19ff74;
        case 0x19ff78u: goto label_19ff78;
        case 0x19ff7cu: goto label_19ff7c;
        case 0x19ff80u: goto label_19ff80;
        case 0x19ff84u: goto label_19ff84;
        case 0x19ff88u: goto label_19ff88;
        case 0x19ff8cu: goto label_19ff8c;
        case 0x19ff90u: goto label_19ff90;
        case 0x19ff94u: goto label_19ff94;
        case 0x19ff98u: goto label_19ff98;
        case 0x19ff9cu: goto label_19ff9c;
        case 0x19ffa0u: goto label_19ffa0;
        case 0x19ffa4u: goto label_19ffa4;
        case 0x19ffa8u: goto label_19ffa8;
        case 0x19ffacu: goto label_19ffac;
        case 0x19ffb0u: goto label_19ffb0;
        case 0x19ffb4u: goto label_19ffb4;
        case 0x19ffb8u: goto label_19ffb8;
        case 0x19ffbcu: goto label_19ffbc;
        case 0x19ffc0u: goto label_19ffc0;
        case 0x19ffc4u: goto label_19ffc4;
        case 0x19ffc8u: goto label_19ffc8;
        case 0x19ffccu: goto label_19ffcc;
        case 0x19ffd0u: goto label_19ffd0;
        case 0x19ffd4u: goto label_19ffd4;
        case 0x19ffd8u: goto label_19ffd8;
        case 0x19ffdcu: goto label_19ffdc;
        case 0x19ffe0u: goto label_19ffe0;
        case 0x19ffe4u: goto label_19ffe4;
        case 0x19ffe8u: goto label_19ffe8;
        case 0x19ffecu: goto label_19ffec;
        case 0x19fff0u: goto label_19fff0;
        case 0x19fff4u: goto label_19fff4;
        case 0x19fff8u: goto label_19fff8;
        case 0x19fffcu: goto label_19fffc;
        case 0x1a0000u: goto label_1a0000;
        case 0x1a0004u: goto label_1a0004;
        case 0x1a0008u: goto label_1a0008;
        case 0x1a000cu: goto label_1a000c;
        case 0x1a0010u: goto label_1a0010;
        case 0x1a0014u: goto label_1a0014;
        case 0x1a0018u: goto label_1a0018;
        case 0x1a001cu: goto label_1a001c;
        case 0x1a0020u: goto label_1a0020;
        case 0x1a0024u: goto label_1a0024;
        case 0x1a0028u: goto label_1a0028;
        case 0x1a002cu: goto label_1a002c;
        case 0x1a0030u: goto label_1a0030;
        case 0x1a0034u: goto label_1a0034;
        case 0x1a0038u: goto label_1a0038;
        case 0x1a003cu: goto label_1a003c;
        case 0x1a0040u: goto label_1a0040;
        case 0x1a0044u: goto label_1a0044;
        case 0x1a0048u: goto label_1a0048;
        case 0x1a004cu: goto label_1a004c;
        case 0x1a0050u: goto label_1a0050;
        case 0x1a0054u: goto label_1a0054;
        case 0x1a0058u: goto label_1a0058;
        case 0x1a005cu: goto label_1a005c;
        case 0x1a0060u: goto label_1a0060;
        case 0x1a0064u: goto label_1a0064;
        case 0x1a0068u: goto label_1a0068;
        case 0x1a006cu: goto label_1a006c;
        case 0x1a0070u: goto label_1a0070;
        case 0x1a0074u: goto label_1a0074;
        case 0x1a0078u: goto label_1a0078;
        case 0x1a007cu: goto label_1a007c;
        case 0x1a0080u: goto label_1a0080;
        case 0x1a0084u: goto label_1a0084;
        case 0x1a0088u: goto label_1a0088;
        case 0x1a008cu: goto label_1a008c;
        case 0x1a0090u: goto label_1a0090;
        case 0x1a0094u: goto label_1a0094;
        case 0x1a0098u: goto label_1a0098;
        case 0x1a009cu: goto label_1a009c;
        case 0x1a00a0u: goto label_1a00a0;
        case 0x1a00a4u: goto label_1a00a4;
        case 0x1a00a8u: goto label_1a00a8;
        case 0x1a00acu: goto label_1a00ac;
        case 0x1a00b0u: goto label_1a00b0;
        case 0x1a00b4u: goto label_1a00b4;
        case 0x1a00b8u: goto label_1a00b8;
        case 0x1a00bcu: goto label_1a00bc;
        case 0x1a00c0u: goto label_1a00c0;
        case 0x1a00c4u: goto label_1a00c4;
        case 0x1a00c8u: goto label_1a00c8;
        case 0x1a00ccu: goto label_1a00cc;
        case 0x1a00d0u: goto label_1a00d0;
        case 0x1a00d4u: goto label_1a00d4;
        case 0x1a00d8u: goto label_1a00d8;
        case 0x1a00dcu: goto label_1a00dc;
        case 0x1a00e0u: goto label_1a00e0;
        case 0x1a00e4u: goto label_1a00e4;
        case 0x1a00e8u: goto label_1a00e8;
        case 0x1a00ecu: goto label_1a00ec;
        case 0x1a00f0u: goto label_1a00f0;
        case 0x1a00f4u: goto label_1a00f4;
        case 0x1a00f8u: goto label_1a00f8;
        case 0x1a00fcu: goto label_1a00fc;
        case 0x1a0100u: goto label_1a0100;
        case 0x1a0104u: goto label_1a0104;
        case 0x1a0108u: goto label_1a0108;
        case 0x1a010cu: goto label_1a010c;
        case 0x1a0110u: goto label_1a0110;
        case 0x1a0114u: goto label_1a0114;
        case 0x1a0118u: goto label_1a0118;
        case 0x1a011cu: goto label_1a011c;
        case 0x1a0120u: goto label_1a0120;
        case 0x1a0124u: goto label_1a0124;
        case 0x1a0128u: goto label_1a0128;
        case 0x1a012cu: goto label_1a012c;
        case 0x1a0130u: goto label_1a0130;
        case 0x1a0134u: goto label_1a0134;
        case 0x1a0138u: goto label_1a0138;
        case 0x1a013cu: goto label_1a013c;
        case 0x1a0140u: goto label_1a0140;
        case 0x1a0144u: goto label_1a0144;
        case 0x1a0148u: goto label_1a0148;
        case 0x1a014cu: goto label_1a014c;
        case 0x1a0150u: goto label_1a0150;
        case 0x1a0154u: goto label_1a0154;
        case 0x1a0158u: goto label_1a0158;
        case 0x1a015cu: goto label_1a015c;
        case 0x1a0160u: goto label_1a0160;
        case 0x1a0164u: goto label_1a0164;
        case 0x1a0168u: goto label_1a0168;
        case 0x1a016cu: goto label_1a016c;
        case 0x1a0170u: goto label_1a0170;
        case 0x1a0174u: goto label_1a0174;
        case 0x1a0178u: goto label_1a0178;
        case 0x1a017cu: goto label_1a017c;
        case 0x1a0180u: goto label_1a0180;
        case 0x1a0184u: goto label_1a0184;
        case 0x1a0188u: goto label_1a0188;
        case 0x1a018cu: goto label_1a018c;
        case 0x1a0190u: goto label_1a0190;
        case 0x1a0194u: goto label_1a0194;
        case 0x1a0198u: goto label_1a0198;
        case 0x1a019cu: goto label_1a019c;
        case 0x1a01a0u: goto label_1a01a0;
        case 0x1a01a4u: goto label_1a01a4;
        case 0x1a01a8u: goto label_1a01a8;
        case 0x1a01acu: goto label_1a01ac;
        case 0x1a01b0u: goto label_1a01b0;
        case 0x1a01b4u: goto label_1a01b4;
        case 0x1a01b8u: goto label_1a01b8;
        case 0x1a01bcu: goto label_1a01bc;
        case 0x1a01c0u: goto label_1a01c0;
        case 0x1a01c4u: goto label_1a01c4;
        case 0x1a01c8u: goto label_1a01c8;
        case 0x1a01ccu: goto label_1a01cc;
        case 0x1a01d0u: goto label_1a01d0;
        case 0x1a01d4u: goto label_1a01d4;
        case 0x1a01d8u: goto label_1a01d8;
        case 0x1a01dcu: goto label_1a01dc;
        case 0x1a01e0u: goto label_1a01e0;
        case 0x1a01e4u: goto label_1a01e4;
        case 0x1a01e8u: goto label_1a01e8;
        case 0x1a01ecu: goto label_1a01ec;
        case 0x1a01f0u: goto label_1a01f0;
        case 0x1a01f4u: goto label_1a01f4;
        case 0x1a01f8u: goto label_1a01f8;
        case 0x1a01fcu: goto label_1a01fc;
        case 0x1a0200u: goto label_1a0200;
        case 0x1a0204u: goto label_1a0204;
        case 0x1a0208u: goto label_1a0208;
        case 0x1a020cu: goto label_1a020c;
        case 0x1a0210u: goto label_1a0210;
        case 0x1a0214u: goto label_1a0214;
        case 0x1a0218u: goto label_1a0218;
        case 0x1a021cu: goto label_1a021c;
        case 0x1a0220u: goto label_1a0220;
        case 0x1a0224u: goto label_1a0224;
        case 0x1a0228u: goto label_1a0228;
        case 0x1a022cu: goto label_1a022c;
        case 0x1a0230u: goto label_1a0230;
        case 0x1a0234u: goto label_1a0234;
        case 0x1a0238u: goto label_1a0238;
        case 0x1a023cu: goto label_1a023c;
        case 0x1a0240u: goto label_1a0240;
        case 0x1a0244u: goto label_1a0244;
        case 0x1a0248u: goto label_1a0248;
        case 0x1a024cu: goto label_1a024c;
        case 0x1a0250u: goto label_1a0250;
        case 0x1a0254u: goto label_1a0254;
        case 0x1a0258u: goto label_1a0258;
        case 0x1a025cu: goto label_1a025c;
        case 0x1a0260u: goto label_1a0260;
        case 0x1a0264u: goto label_1a0264;
        case 0x1a0268u: goto label_1a0268;
        case 0x1a026cu: goto label_1a026c;
        case 0x1a0270u: goto label_1a0270;
        case 0x1a0274u: goto label_1a0274;
        case 0x1a0278u: goto label_1a0278;
        case 0x1a027cu: goto label_1a027c;
        case 0x1a0280u: goto label_1a0280;
        case 0x1a0284u: goto label_1a0284;
        case 0x1a0288u: goto label_1a0288;
        case 0x1a028cu: goto label_1a028c;
        case 0x1a0290u: goto label_1a0290;
        case 0x1a0294u: goto label_1a0294;
        case 0x1a0298u: goto label_1a0298;
        case 0x1a029cu: goto label_1a029c;
        case 0x1a02a0u: goto label_1a02a0;
        case 0x1a02a4u: goto label_1a02a4;
        case 0x1a02a8u: goto label_1a02a8;
        case 0x1a02acu: goto label_1a02ac;
        case 0x1a02b0u: goto label_1a02b0;
        case 0x1a02b4u: goto label_1a02b4;
        case 0x1a02b8u: goto label_1a02b8;
        case 0x1a02bcu: goto label_1a02bc;
        case 0x1a02c0u: goto label_1a02c0;
        case 0x1a02c4u: goto label_1a02c4;
        case 0x1a02c8u: goto label_1a02c8;
        case 0x1a02ccu: goto label_1a02cc;
        case 0x1a02d0u: goto label_1a02d0;
        case 0x1a02d4u: goto label_1a02d4;
        case 0x1a02d8u: goto label_1a02d8;
        case 0x1a02dcu: goto label_1a02dc;
        case 0x1a02e0u: goto label_1a02e0;
        case 0x1a02e4u: goto label_1a02e4;
        case 0x1a02e8u: goto label_1a02e8;
        case 0x1a02ecu: goto label_1a02ec;
        case 0x1a02f0u: goto label_1a02f0;
        case 0x1a02f4u: goto label_1a02f4;
        case 0x1a02f8u: goto label_1a02f8;
        case 0x1a02fcu: goto label_1a02fc;
        case 0x1a0300u: goto label_1a0300;
        case 0x1a0304u: goto label_1a0304;
        case 0x1a0308u: goto label_1a0308;
        case 0x1a030cu: goto label_1a030c;
        case 0x1a0310u: goto label_1a0310;
        case 0x1a0314u: goto label_1a0314;
        case 0x1a0318u: goto label_1a0318;
        case 0x1a031cu: goto label_1a031c;
        case 0x1a0320u: goto label_1a0320;
        case 0x1a0324u: goto label_1a0324;
        case 0x1a0328u: goto label_1a0328;
        case 0x1a032cu: goto label_1a032c;
        case 0x1a0330u: goto label_1a0330;
        case 0x1a0334u: goto label_1a0334;
        case 0x1a0338u: goto label_1a0338;
        case 0x1a033cu: goto label_1a033c;
        case 0x1a0340u: goto label_1a0340;
        case 0x1a0344u: goto label_1a0344;
        case 0x1a0348u: goto label_1a0348;
        case 0x1a034cu: goto label_1a034c;
        case 0x1a0350u: goto label_1a0350;
        case 0x1a0354u: goto label_1a0354;
        case 0x1a0358u: goto label_1a0358;
        case 0x1a035cu: goto label_1a035c;
        case 0x1a0360u: goto label_1a0360;
        case 0x1a0364u: goto label_1a0364;
        case 0x1a0368u: goto label_1a0368;
        case 0x1a036cu: goto label_1a036c;
        case 0x1a0370u: goto label_1a0370;
        case 0x1a0374u: goto label_1a0374;
        case 0x1a0378u: goto label_1a0378;
        case 0x1a037cu: goto label_1a037c;
        case 0x1a0380u: goto label_1a0380;
        case 0x1a0384u: goto label_1a0384;
        case 0x1a0388u: goto label_1a0388;
        case 0x1a038cu: goto label_1a038c;
        case 0x1a0390u: goto label_1a0390;
        case 0x1a0394u: goto label_1a0394;
        case 0x1a0398u: goto label_1a0398;
        case 0x1a039cu: goto label_1a039c;
        case 0x1a03a0u: goto label_1a03a0;
        case 0x1a03a4u: goto label_1a03a4;
        case 0x1a03a8u: goto label_1a03a8;
        case 0x1a03acu: goto label_1a03ac;
        case 0x1a03b0u: goto label_1a03b0;
        case 0x1a03b4u: goto label_1a03b4;
        case 0x1a03b8u: goto label_1a03b8;
        case 0x1a03bcu: goto label_1a03bc;
        case 0x1a03c0u: goto label_1a03c0;
        case 0x1a03c4u: goto label_1a03c4;
        case 0x1a03c8u: goto label_1a03c8;
        case 0x1a03ccu: goto label_1a03cc;
        case 0x1a03d0u: goto label_1a03d0;
        case 0x1a03d4u: goto label_1a03d4;
        case 0x1a03d8u: goto label_1a03d8;
        case 0x1a03dcu: goto label_1a03dc;
        case 0x1a03e0u: goto label_1a03e0;
        case 0x1a03e4u: goto label_1a03e4;
        case 0x1a03e8u: goto label_1a03e8;
        case 0x1a03ecu: goto label_1a03ec;
        case 0x1a03f0u: goto label_1a03f0;
        case 0x1a03f4u: goto label_1a03f4;
        case 0x1a03f8u: goto label_1a03f8;
        case 0x1a03fcu: goto label_1a03fc;
        case 0x1a0400u: goto label_1a0400;
        case 0x1a0404u: goto label_1a0404;
        case 0x1a0408u: goto label_1a0408;
        case 0x1a040cu: goto label_1a040c;
        case 0x1a0410u: goto label_1a0410;
        case 0x1a0414u: goto label_1a0414;
        case 0x1a0418u: goto label_1a0418;
        case 0x1a041cu: goto label_1a041c;
        case 0x1a0420u: goto label_1a0420;
        case 0x1a0424u: goto label_1a0424;
        case 0x1a0428u: goto label_1a0428;
        case 0x1a042cu: goto label_1a042c;
        case 0x1a0430u: goto label_1a0430;
        case 0x1a0434u: goto label_1a0434;
        case 0x1a0438u: goto label_1a0438;
        case 0x1a043cu: goto label_1a043c;
        case 0x1a0440u: goto label_1a0440;
        case 0x1a0444u: goto label_1a0444;
        case 0x1a0448u: goto label_1a0448;
        case 0x1a044cu: goto label_1a044c;
        case 0x1a0450u: goto label_1a0450;
        case 0x1a0454u: goto label_1a0454;
        case 0x1a0458u: goto label_1a0458;
        case 0x1a045cu: goto label_1a045c;
        case 0x1a0460u: goto label_1a0460;
        case 0x1a0464u: goto label_1a0464;
        case 0x1a0468u: goto label_1a0468;
        case 0x1a046cu: goto label_1a046c;
        case 0x1a0470u: goto label_1a0470;
        case 0x1a0474u: goto label_1a0474;
        case 0x1a0478u: goto label_1a0478;
        case 0x1a047cu: goto label_1a047c;
        case 0x1a0480u: goto label_1a0480;
        case 0x1a0484u: goto label_1a0484;
        case 0x1a0488u: goto label_1a0488;
        case 0x1a048cu: goto label_1a048c;
        case 0x1a0490u: goto label_1a0490;
        case 0x1a0494u: goto label_1a0494;
        case 0x1a0498u: goto label_1a0498;
        case 0x1a049cu: goto label_1a049c;
        case 0x1a04a0u: goto label_1a04a0;
        case 0x1a04a4u: goto label_1a04a4;
        case 0x1a04a8u: goto label_1a04a8;
        case 0x1a04acu: goto label_1a04ac;
        case 0x1a04b0u: goto label_1a04b0;
        case 0x1a04b4u: goto label_1a04b4;
        case 0x1a04b8u: goto label_1a04b8;
        case 0x1a04bcu: goto label_1a04bc;
        case 0x1a04c0u: goto label_1a04c0;
        case 0x1a04c4u: goto label_1a04c4;
        case 0x1a04c8u: goto label_1a04c8;
        case 0x1a04ccu: goto label_1a04cc;
        case 0x1a04d0u: goto label_1a04d0;
        case 0x1a04d4u: goto label_1a04d4;
        case 0x1a04d8u: goto label_1a04d8;
        case 0x1a04dcu: goto label_1a04dc;
        case 0x1a04e0u: goto label_1a04e0;
        case 0x1a04e4u: goto label_1a04e4;
        case 0x1a04e8u: goto label_1a04e8;
        case 0x1a04ecu: goto label_1a04ec;
        case 0x1a04f0u: goto label_1a04f0;
        case 0x1a04f4u: goto label_1a04f4;
        case 0x1a04f8u: goto label_1a04f8;
        case 0x1a04fcu: goto label_1a04fc;
        case 0x1a0500u: goto label_1a0500;
        case 0x1a0504u: goto label_1a0504;
        case 0x1a0508u: goto label_1a0508;
        case 0x1a050cu: goto label_1a050c;
        case 0x1a0510u: goto label_1a0510;
        case 0x1a0514u: goto label_1a0514;
        case 0x1a0518u: goto label_1a0518;
        case 0x1a051cu: goto label_1a051c;
        case 0x1a0520u: goto label_1a0520;
        case 0x1a0524u: goto label_1a0524;
        case 0x1a0528u: goto label_1a0528;
        case 0x1a052cu: goto label_1a052c;
        case 0x1a0530u: goto label_1a0530;
        case 0x1a0534u: goto label_1a0534;
        case 0x1a0538u: goto label_1a0538;
        case 0x1a053cu: goto label_1a053c;
        case 0x1a0540u: goto label_1a0540;
        case 0x1a0544u: goto label_1a0544;
        case 0x1a0548u: goto label_1a0548;
        case 0x1a054cu: goto label_1a054c;
        case 0x1a0550u: goto label_1a0550;
        case 0x1a0554u: goto label_1a0554;
        case 0x1a0558u: goto label_1a0558;
        case 0x1a055cu: goto label_1a055c;
        case 0x1a0560u: goto label_1a0560;
        case 0x1a0564u: goto label_1a0564;
        case 0x1a0568u: goto label_1a0568;
        case 0x1a056cu: goto label_1a056c;
        case 0x1a0570u: goto label_1a0570;
        case 0x1a0574u: goto label_1a0574;
        case 0x1a0578u: goto label_1a0578;
        case 0x1a057cu: goto label_1a057c;
        case 0x1a0580u: goto label_1a0580;
        case 0x1a0584u: goto label_1a0584;
        case 0x1a0588u: goto label_1a0588;
        case 0x1a058cu: goto label_1a058c;
        case 0x1a0590u: goto label_1a0590;
        case 0x1a0594u: goto label_1a0594;
        case 0x1a0598u: goto label_1a0598;
        case 0x1a059cu: goto label_1a059c;
        case 0x1a05a0u: goto label_1a05a0;
        case 0x1a05a4u: goto label_1a05a4;
        case 0x1a05a8u: goto label_1a05a8;
        case 0x1a05acu: goto label_1a05ac;
        case 0x1a05b0u: goto label_1a05b0;
        case 0x1a05b4u: goto label_1a05b4;
        case 0x1a05b8u: goto label_1a05b8;
        case 0x1a05bcu: goto label_1a05bc;
        case 0x1a05c0u: goto label_1a05c0;
        case 0x1a05c4u: goto label_1a05c4;
        case 0x1a05c8u: goto label_1a05c8;
        case 0x1a05ccu: goto label_1a05cc;
        case 0x1a05d0u: goto label_1a05d0;
        case 0x1a05d4u: goto label_1a05d4;
        case 0x1a05d8u: goto label_1a05d8;
        case 0x1a05dcu: goto label_1a05dc;
        case 0x1a05e0u: goto label_1a05e0;
        case 0x1a05e4u: goto label_1a05e4;
        case 0x1a05e8u: goto label_1a05e8;
        case 0x1a05ecu: goto label_1a05ec;
        case 0x1a05f0u: goto label_1a05f0;
        case 0x1a05f4u: goto label_1a05f4;
        case 0x1a05f8u: goto label_1a05f8;
        case 0x1a05fcu: goto label_1a05fc;
        case 0x1a0600u: goto label_1a0600;
        case 0x1a0604u: goto label_1a0604;
        case 0x1a0608u: goto label_1a0608;
        case 0x1a060cu: goto label_1a060c;
        case 0x1a0610u: goto label_1a0610;
        case 0x1a0614u: goto label_1a0614;
        case 0x1a0618u: goto label_1a0618;
        case 0x1a061cu: goto label_1a061c;
        case 0x1a0620u: goto label_1a0620;
        case 0x1a0624u: goto label_1a0624;
        case 0x1a0628u: goto label_1a0628;
        case 0x1a062cu: goto label_1a062c;
        case 0x1a0630u: goto label_1a0630;
        case 0x1a0634u: goto label_1a0634;
        case 0x1a0638u: goto label_1a0638;
        case 0x1a063cu: goto label_1a063c;
        case 0x1a0640u: goto label_1a0640;
        case 0x1a0644u: goto label_1a0644;
        case 0x1a0648u: goto label_1a0648;
        case 0x1a064cu: goto label_1a064c;
        case 0x1a0650u: goto label_1a0650;
        case 0x1a0654u: goto label_1a0654;
        case 0x1a0658u: goto label_1a0658;
        case 0x1a065cu: goto label_1a065c;
        case 0x1a0660u: goto label_1a0660;
        case 0x1a0664u: goto label_1a0664;
        case 0x1a0668u: goto label_1a0668;
        case 0x1a066cu: goto label_1a066c;
        case 0x1a0670u: goto label_1a0670;
        case 0x1a0674u: goto label_1a0674;
        case 0x1a0678u: goto label_1a0678;
        case 0x1a067cu: goto label_1a067c;
        case 0x1a0680u: goto label_1a0680;
        case 0x1a0684u: goto label_1a0684;
        case 0x1a0688u: goto label_1a0688;
        case 0x1a068cu: goto label_1a068c;
        case 0x1a0690u: goto label_1a0690;
        case 0x1a0694u: goto label_1a0694;
        case 0x1a0698u: goto label_1a0698;
        case 0x1a069cu: goto label_1a069c;
        case 0x1a06a0u: goto label_1a06a0;
        case 0x1a06a4u: goto label_1a06a4;
        case 0x1a06a8u: goto label_1a06a8;
        case 0x1a06acu: goto label_1a06ac;
        case 0x1a06b0u: goto label_1a06b0;
        case 0x1a06b4u: goto label_1a06b4;
        case 0x1a06b8u: goto label_1a06b8;
        case 0x1a06bcu: goto label_1a06bc;
        case 0x1a06c0u: goto label_1a06c0;
        case 0x1a06c4u: goto label_1a06c4;
        case 0x1a06c8u: goto label_1a06c8;
        case 0x1a06ccu: goto label_1a06cc;
        case 0x1a06d0u: goto label_1a06d0;
        case 0x1a06d4u: goto label_1a06d4;
        case 0x1a06d8u: goto label_1a06d8;
        case 0x1a06dcu: goto label_1a06dc;
        case 0x1a06e0u: goto label_1a06e0;
        case 0x1a06e4u: goto label_1a06e4;
        case 0x1a06e8u: goto label_1a06e8;
        case 0x1a06ecu: goto label_1a06ec;
        default: break;
    }

    ctx->pc = 0x19fe80u;

label_19fe80:
    // 0x19fe80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19fe80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_19fe84:
    // 0x19fe84: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x19fe84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_19fe88:
    // 0x19fe88: 0x93838a0c  lbu         $v1, -0x75F4($gp)
    ctx->pc = 0x19fe88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937100)));
label_19fe8c:
    // 0x19fe8c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x19fe8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_19fe90:
    // 0x19fe90: 0x14600140  bnez        $v1, . + 4 + (0x140 << 2)
label_19fe94:
    if (ctx->pc == 0x19FE94u) {
        ctx->pc = 0x19FE98u;
        goto label_19fe98;
    }
    ctx->pc = 0x19FE90u;
    {
        const bool branch_taken_0x19fe90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19fe90) {
            ctx->pc = 0x1A0394u;
            goto label_1a0394;
        }
    }
    ctx->pc = 0x19FE98u;
label_19fe98:
    // 0x19fe98: 0x93838a54  lbu         $v1, -0x75AC($gp)
    ctx->pc = 0x19fe98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937172)));
label_19fe9c:
    // 0x19fe9c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x19fe9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_19fea0:
    // 0x19fea0: 0x2ca1000a  sltiu       $at, $a1, 0xA
    ctx->pc = 0x19fea0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_19fea4:
    // 0x19fea4: 0x1020012e  beqz        $at, . + 4 + (0x12E << 2)
label_19fea8:
    if (ctx->pc == 0x19FEA8u) {
        ctx->pc = 0x19FEACu;
        goto label_19feac;
    }
    ctx->pc = 0x19FEA4u;
    {
        const bool branch_taken_0x19fea4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fea4) {
            ctx->pc = 0x1A0360u;
            goto label_1a0360;
        }
    }
    ctx->pc = 0x19FEACu;
label_19feac:
    // 0x19feac: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x19feacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_19feb0:
    // 0x19feb0: 0x24645e40  addiu       $a0, $v1, 0x5E40
    ctx->pc = 0x19feb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 24128));
label_19feb4:
    // 0x19feb4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x19feb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_19feb8:
    // 0x19feb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x19feb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_19febc:
    // 0x19febc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x19febcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19fec0:
    // 0x19fec0: 0x600008  jr          $v1
label_19fec4:
    if (ctx->pc == 0x19FEC4u) {
        ctx->pc = 0x19FEC8u;
        goto label_19fec8;
    }
    ctx->pc = 0x19FEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FEC0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x19FEC8u;
label_19fec8:
    // 0x19fec8: 0x3c02c280  lui         $v0, 0xC280
    ctx->pc = 0x19fec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49792 << 16));
label_19fecc:
    // 0x19fecc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x19feccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_19fed0:
    // 0x19fed0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x19fed0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_19fed4:
    // 0x19fed4: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x19fed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
label_19fed8:
    // 0x19fed8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x19fed8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_19fedc:
    // 0x19fedc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x19fedcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_19fee0:
    // 0x19fee0: 0xc04e1d8  jal         func_138760
label_19fee4:
    if (ctx->pc == 0x19FEE4u) {
        ctx->pc = 0x19FEE8u;
        goto label_19fee8;
    }
    ctx->pc = 0x19FEE0u;
    SET_GPR_U32(ctx, 31, 0x19FEE8u);
    ctx->pc = 0x138760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138760u, 0x19FEE0u, 0x19FEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FEE8u;
label_19fee8:
    // 0x19fee8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19fee8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19feec:
    // 0x19feec: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x19feecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19fef0:
    // 0x19fef0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x19fef0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19fef4:
    // 0x19fef4: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x19fef4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19fef8:
    // 0x19fef8: 0xc04fc30  jal         func_13F0C0
label_19fefc:
    if (ctx->pc == 0x19FEFCu) {
        ctx->pc = 0x19FF00u;
        goto label_19ff00;
    }
    ctx->pc = 0x19FEF8u;
    SET_GPR_U32(ctx, 31, 0x19FF00u);
    ctx->pc = 0x13F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C0u, 0x19FEF8u, 0x19FF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FF00u;
label_19ff00:
    // 0x19ff00: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19ff00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19ff04:
    // 0x19ff04: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x19ff04u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16472)));
label_19ff08:
    // 0x19ff08: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x19ff08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_19ff0c:
    // 0x19ff0c: 0xc049060  jal         func_124180
label_19ff10:
    if (ctx->pc == 0x19FF10u) {
        ctx->pc = 0x19FF14u;
        goto label_19ff14;
    }
    ctx->pc = 0x19FF0Cu;
    SET_GPR_U32(ctx, 31, 0x19FF14u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x19FF0Cu, 0x19FF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FF14u;
label_19ff14:
    // 0x19ff14: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x19ff14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_19ff18:
    // 0x19ff18: 0x3c02c388  lui         $v0, 0xC388
    ctx->pc = 0x19ff18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50056 << 16));
label_19ff1c:
    // 0x19ff1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19ff1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19ff20:
    // 0x19ff20: 0x0  nop
    ctx->pc = 0x19ff20u;
    // NOP
label_19ff24:
    // 0x19ff24: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x19ff24u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_19ff28:
    // 0x19ff28: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x19ff28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_19ff2c:
    // 0x19ff2c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19ff2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19ff30:
    // 0x19ff30: 0x0  nop
    ctx->pc = 0x19ff30u;
    // NOP
label_19ff34:
    // 0x19ff34: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x19ff34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_19ff38:
    // 0x19ff38: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x19ff38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_19ff3c:
    // 0x19ff3c: 0x3c02c348  lui         $v0, 0xC348
    ctx->pc = 0x19ff3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49992 << 16));
label_19ff40:
    // 0x19ff40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19ff40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19ff44:
    // 0x19ff44: 0x0  nop
    ctx->pc = 0x19ff44u;
    // NOP
label_19ff48:
    // 0x19ff48: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x19ff48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_19ff4c:
    // 0x19ff4c: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x19ff4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_19ff50:
    // 0x19ff50: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x19ff50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_19ff54:
    // 0x19ff54: 0xc04a240  jal         func_128900
label_19ff58:
    if (ctx->pc == 0x19FF58u) {
        ctx->pc = 0x19FF5Cu;
        goto label_19ff5c;
    }
    ctx->pc = 0x19FF54u;
    SET_GPR_U32(ctx, 31, 0x19FF5Cu);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x19FF54u, 0x19FF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FF5Cu;
label_19ff5c:
    // 0x19ff5c: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x19ff5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
label_19ff60:
    // 0x19ff60: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x19ff60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_19ff64:
    // 0x19ff64: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19ff64u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19ff68:
    // 0x19ff68: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x19ff68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_19ff6c:
    // 0x19ff6c: 0xc04df30  jal         func_137CC0
label_19ff70:
    if (ctx->pc == 0x19FF70u) {
        ctx->pc = 0x19FF74u;
        goto label_19ff74;
    }
    ctx->pc = 0x19FF6Cu;
    SET_GPR_U32(ctx, 31, 0x19FF74u);
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x19FF6Cu, 0x19FF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FF74u;
label_19ff74:
    // 0x19ff74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19ff74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19ff78:
    // 0x19ff78: 0xa3838a54  sb          $v1, -0x75AC($gp)
    ctx->pc = 0x19ff78u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937172), (uint8_t)GPR_U32(ctx, 3));
label_19ff7c:
    // 0x19ff7c: 0x100001d8  b           . + 4 + (0x1D8 << 2)
label_19ff80:
    if (ctx->pc == 0x19FF80u) {
        ctx->pc = 0x19FF84u;
        goto label_19ff84;
    }
    ctx->pc = 0x19FF7Cu;
    {
        const bool branch_taken_0x19ff7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ff7c) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x19FF84u;
label_19ff84:
    // 0x19ff84: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19ff84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19ff88:
    // 0x19ff88: 0x8c234450  lw          $v1, 0x4450($at)
    ctx->pc = 0x19ff88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 17488)));
label_19ff8c:
    // 0x19ff8c: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x19ff8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_19ff90:
    // 0x19ff90: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x19ff90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_19ff94:
    // 0x19ff94: 0x108301d2  beq         $a0, $v1, . + 4 + (0x1D2 << 2)
label_19ff98:
    if (ctx->pc == 0x19FF98u) {
        ctx->pc = 0x19FF9Cu;
        goto label_19ff9c;
    }
    ctx->pc = 0x19FF94u;
    {
        const bool branch_taken_0x19ff94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19ff94) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x19FF9Cu;
label_19ff9c:
    // 0x19ff9c: 0x938289b4  lbu         $v0, -0x764C($gp)
    ctx->pc = 0x19ff9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937012)));
label_19ffa0:
    // 0x19ffa0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x19ffa0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19ffa4:
    // 0x19ffa4: 0xc052fc0  jal         func_14BF00
label_19ffa8:
    if (ctx->pc == 0x19FFA8u) {
        ctx->pc = 0x19FFACu;
        goto label_19ffac;
    }
    ctx->pc = 0x19FFA4u;
    SET_GPR_U32(ctx, 31, 0x19FFACu);
    ctx->pc = 0x14BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BF00u, 0x19FFA4u, 0x19FFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FFACu;
label_19ffac:
    // 0x19ffac: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x19ffacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
label_19ffb0:
    // 0x19ffb0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x19ffb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_19ffb4:
    // 0x19ffb4: 0x3c024318  lui         $v0, 0x4318
    ctx->pc = 0x19ffb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17176 << 16));
label_19ffb8:
    // 0x19ffb8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x19ffb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_19ffbc:
    // 0x19ffbc: 0x3c02c280  lui         $v0, 0xC280
    ctx->pc = 0x19ffbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49792 << 16));
label_19ffc0:
    // 0x19ffc0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x19ffc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_19ffc4:
    // 0x19ffc4: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x19ffc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_19ffc8:
    // 0x19ffc8: 0xc04deb8  jal         func_137AE0
label_19ffcc:
    if (ctx->pc == 0x19FFCCu) {
        ctx->pc = 0x19FFD0u;
        goto label_19ffd0;
    }
    ctx->pc = 0x19FFC8u;
    SET_GPR_U32(ctx, 31, 0x19FFD0u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x19FFC8u, 0x19FFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FFD0u;
label_19ffd0:
    // 0x19ffd0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19ffd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19ffd4:
    // 0x19ffd4: 0x8c236750  lw          $v1, 0x6750($at)
    ctx->pc = 0x19ffd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 26448)));
label_19ffd8:
    // 0x19ffd8: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x19ffd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
label_19ffdc:
    // 0x19ffdc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x19ffdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_19ffe0:
    // 0x19ffe0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19ffe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19ffe4:
    // 0x19ffe4: 0xac226750  sw          $v0, 0x6750($at)
    ctx->pc = 0x19ffe4u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 26448), GPR_U32(ctx, 2));
label_19ffe8:
    // 0x19ffe8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19ffe8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19ffec:
    // 0x19ffec: 0x0  nop
    ctx->pc = 0x19ffecu;
    // NOP
label_19fff0:
    // 0x19fff0: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x19fff0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_19fff4:
    // 0x19fff4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19fff4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19fff8:
    // 0x19fff8: 0x0  nop
    ctx->pc = 0x19fff8u;
    // NOP
label_19fffc:
    // 0x19fffc: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x19fffcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_1a0000:
    // 0x1a0000: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1a0000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
label_1a0004:
    // 0x1a0004: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a0004u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a0008:
    // 0x1a0008: 0x0  nop
    ctx->pc = 0x1a0008u;
    // NOP
label_1a000c:
    // 0x1a000c: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1a000cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1a0010:
    // 0x1a0010: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1a0010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
label_1a0014:
    // 0x1a0014: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a0014u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a0018:
    // 0x1a0018: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1a0018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a001c:
    // 0x1a001c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1a001cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1a0020:
    // 0x1a0020: 0xc04df30  jal         func_137CC0
label_1a0024:
    if (ctx->pc == 0x1A0024u) {
        ctx->pc = 0x1A0028u;
        goto label_1a0028;
    }
    ctx->pc = 0x1A0020u;
    SET_GPR_U32(ctx, 31, 0x1A0028u);
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x1A0020u, 0x1A0028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0028u;
label_1a0028:
    // 0x1a0028: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a0028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a002c:
    // 0x1a002c: 0xa3838a54  sb          $v1, -0x75AC($gp)
    ctx->pc = 0x1a002cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937172), (uint8_t)GPR_U32(ctx, 3));
label_1a0030:
    // 0x1a0030: 0x100001ab  b           . + 4 + (0x1AB << 2)
label_1a0034:
    if (ctx->pc == 0x1A0034u) {
        ctx->pc = 0x1A0038u;
        goto label_1a0038;
    }
    ctx->pc = 0x1A0030u;
    {
        const bool branch_taken_0x1a0030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0030) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A0038u;
label_1a0038:
    // 0x1a0038: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1a0038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a003c:
    // 0x1a003c: 0xc04df7c  jal         func_137DF0
label_1a0040:
    if (ctx->pc == 0x1A0040u) {
        ctx->pc = 0x1A0044u;
        goto label_1a0044;
    }
    ctx->pc = 0x1A003Cu;
    SET_GPR_U32(ctx, 31, 0x1A0044u);
    ctx->pc = 0x137DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137DF0u, 0x1A003Cu, 0x1A0044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0044u;
label_1a0044:
    // 0x1a0044: 0x144001a6  bnez        $v0, . + 4 + (0x1A6 << 2)
label_1a0048:
    if (ctx->pc == 0x1A0048u) {
        ctx->pc = 0x1A004Cu;
        goto label_1a004c;
    }
    ctx->pc = 0x1A0044u;
    {
        const bool branch_taken_0x1a0044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0044) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A004Cu;
label_1a004c:
    // 0x1a004c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1a004cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a0050:
    // 0x1a0050: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x1a0050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_1a0054:
    // 0x1a0054: 0xc04e648  jal         func_139920
label_1a0058:
    if (ctx->pc == 0x1A0058u) {
        ctx->pc = 0x1A005Cu;
        goto label_1a005c;
    }
    ctx->pc = 0x1A0054u;
    SET_GPR_U32(ctx, 31, 0x1A005Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1A0054u, 0x1A005Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A005Cu;
label_1a005c:
    // 0x1a005c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1a005cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a0060:
    // 0x1a0060: 0xa3838a54  sb          $v1, -0x75AC($gp)
    ctx->pc = 0x1a0060u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937172), (uint8_t)GPR_U32(ctx, 3));
label_1a0064:
    // 0x1a0064: 0x1000019e  b           . + 4 + (0x19E << 2)
label_1a0068:
    if (ctx->pc == 0x1A0068u) {
        ctx->pc = 0x1A006Cu;
        goto label_1a006c;
    }
    ctx->pc = 0x1A0064u;
    {
        const bool branch_taken_0x1a0064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0064) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A006Cu;
label_1a006c:
    // 0x1a006c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1a006cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a0070:
    // 0x1a0070: 0xc04e8b0  jal         func_13A2C0
label_1a0074:
    if (ctx->pc == 0x1A0074u) {
        ctx->pc = 0x1A0078u;
        goto label_1a0078;
    }
    ctx->pc = 0x1A0070u;
    SET_GPR_U32(ctx, 31, 0x1A0078u);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x1A0070u, 0x1A0078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0078u;
label_1a0078:
    // 0x1a0078: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_1a007c:
    if (ctx->pc == 0x1A007Cu) {
        ctx->pc = 0x1A0080u;
        goto label_1a0080;
    }
    ctx->pc = 0x1A0078u;
    {
        const bool branch_taken_0x1a0078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0078) {
            ctx->pc = 0x1A00C0u;
            goto label_1a00c0;
        }
    }
    ctx->pc = 0x1A0080u;
label_1a0080:
    // 0x1a0080: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a0080u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a0084:
    // 0x1a0084: 0x94244458  lhu         $a0, 0x4458($at)
    ctx->pc = 0x1a0084u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 17496)));
label_1a0088:
    // 0x1a0088: 0xc048f44  jal         func_123D10
label_1a008c:
    if (ctx->pc == 0x1A008Cu) {
        ctx->pc = 0x1A0090u;
        goto label_1a0090;
    }
    ctx->pc = 0x1A0088u;
    SET_GPR_U32(ctx, 31, 0x1A0090u);
    ctx->pc = 0x123D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D10u, 0x1A0088u, 0x1A0090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0090u;
label_1a0090:
    // 0x1a0090: 0x10400193  beqz        $v0, . + 4 + (0x193 << 2)
label_1a0094:
    if (ctx->pc == 0x1A0094u) {
        ctx->pc = 0x1A0098u;
        goto label_1a0098;
    }
    ctx->pc = 0x1A0090u;
    {
        const bool branch_taken_0x1a0090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0090) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A0098u;
label_1a0098:
    // 0x1a0098: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1a0098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a009c:
    // 0x1a009c: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x1a009cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_1a00a0:
    // 0x1a00a0: 0x938689b4  lbu         $a2, -0x764C($gp)
    ctx->pc = 0x1a00a0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937012)));
label_1a00a4:
    // 0x1a00a4: 0xc04ed38  jal         func_13B4E0
label_1a00a8:
    if (ctx->pc == 0x1A00A8u) {
        ctx->pc = 0x1A00ACu;
        goto label_1a00ac;
    }
    ctx->pc = 0x1A00A4u;
    SET_GPR_U32(ctx, 31, 0x1A00ACu);
    ctx->pc = 0x13B4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4E0u, 0x1A00A4u, 0x1A00ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A00ACu;
label_1a00ac:
    // 0x1a00ac: 0x938489b4  lbu         $a0, -0x764C($gp)
    ctx->pc = 0x1a00acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937012)));
label_1a00b0:
    // 0x1a00b0: 0xc04ef9c  jal         func_13BE70
label_1a00b4:
    if (ctx->pc == 0x1A00B4u) {
        ctx->pc = 0x1A00B8u;
        goto label_1a00b8;
    }
    ctx->pc = 0x1A00B0u;
    SET_GPR_U32(ctx, 31, 0x1A00B8u);
    ctx->pc = 0x13BE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BE70u, 0x1A00B0u, 0x1A00B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A00B8u;
label_1a00b8:
    // 0x1a00b8: 0x10000189  b           . + 4 + (0x189 << 2)
label_1a00bc:
    if (ctx->pc == 0x1A00BCu) {
        ctx->pc = 0x1A00C0u;
        goto label_1a00c0;
    }
    ctx->pc = 0x1A00B8u;
    {
        const bool branch_taken_0x1a00b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a00b8) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A00C0u;
label_1a00c0:
    // 0x1a00c0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1a00c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a00c4:
    // 0x1a00c4: 0x3c02c330  lui         $v0, 0xC330
    ctx->pc = 0x1a00c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49968 << 16));
label_1a00c8:
    // 0x1a00c8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a00c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a00cc:
    // 0x1a00cc: 0x3c02c320  lui         $v0, 0xC320
    ctx->pc = 0x1a00ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49952 << 16));
label_1a00d0:
    // 0x1a00d0: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a00d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a00d4:
    // 0x1a00d4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1a00d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a00d8:
    // 0x1a00d8: 0xc04e1d8  jal         func_138760
label_1a00dc:
    if (ctx->pc == 0x1A00DCu) {
        ctx->pc = 0x1A00E0u;
        goto label_1a00e0;
    }
    ctx->pc = 0x1A00D8u;
    SET_GPR_U32(ctx, 31, 0x1A00E0u);
    ctx->pc = 0x138760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138760u, 0x1A00D8u, 0x1A00E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A00E0u;
label_1a00e0:
    // 0x1a00e0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a00e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a00e4:
    // 0x1a00e4: 0xa3838a54  sb          $v1, -0x75AC($gp)
    ctx->pc = 0x1a00e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937172), (uint8_t)GPR_U32(ctx, 3));
label_1a00e8:
    // 0x1a00e8: 0x1000017d  b           . + 4 + (0x17D << 2)
label_1a00ec:
    if (ctx->pc == 0x1A00ECu) {
        ctx->pc = 0x1A00F0u;
        goto label_1a00f0;
    }
    ctx->pc = 0x1A00E8u;
    {
        const bool branch_taken_0x1a00e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a00e8) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A00F0u;
label_1a00f0:
    // 0x1a00f0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a00f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a00f4:
    // 0x1a00f4: 0x8c234450  lw          $v1, 0x4450($at)
    ctx->pc = 0x1a00f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 17488)));
label_1a00f8:
    // 0x1a00f8: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1a00f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_1a00fc:
    // 0x1a00fc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a00fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a0100:
    // 0x1a0100: 0x10830177  beq         $a0, $v1, . + 4 + (0x177 << 2)
label_1a0104:
    if (ctx->pc == 0x1A0104u) {
        ctx->pc = 0x1A0108u;
        goto label_1a0108;
    }
    ctx->pc = 0x1A0100u;
    {
        const bool branch_taken_0x1a0100 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a0100) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A0108u;
label_1a0108:
    // 0x1a0108: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1a0108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a010c:
    // 0x1a010c: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x1a010cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_1a0110:
    // 0x1a0110: 0xc04e648  jal         func_139920
label_1a0114:
    if (ctx->pc == 0x1A0114u) {
        ctx->pc = 0x1A0118u;
        goto label_1a0118;
    }
    ctx->pc = 0x1A0110u;
    SET_GPR_U32(ctx, 31, 0x1A0118u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1A0110u, 0x1A0118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0118u;
label_1a0118:
    // 0x1a0118: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1a0118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1a011c:
    // 0x1a011c: 0xa3838a54  sb          $v1, -0x75AC($gp)
    ctx->pc = 0x1a011cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937172), (uint8_t)GPR_U32(ctx, 3));
label_1a0120:
    // 0x1a0120: 0x1000016f  b           . + 4 + (0x16F << 2)
label_1a0124:
    if (ctx->pc == 0x1A0124u) {
        ctx->pc = 0x1A0128u;
        goto label_1a0128;
    }
    ctx->pc = 0x1A0120u;
    {
        const bool branch_taken_0x1a0120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0120) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A0128u;
label_1a0128:
    // 0x1a0128: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1a0128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a012c:
    // 0x1a012c: 0xc04e8b0  jal         func_13A2C0
label_1a0130:
    if (ctx->pc == 0x1A0130u) {
        ctx->pc = 0x1A0134u;
        goto label_1a0134;
    }
    ctx->pc = 0x1A012Cu;
    SET_GPR_U32(ctx, 31, 0x1A0134u);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x1A012Cu, 0x1A0134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0134u;
label_1a0134:
    // 0x1a0134: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_1a0138:
    if (ctx->pc == 0x1A0138u) {
        ctx->pc = 0x1A013Cu;
        goto label_1a013c;
    }
    ctx->pc = 0x1A0134u;
    {
        const bool branch_taken_0x1a0134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0134) {
            ctx->pc = 0x1A01A4u;
            goto label_1a01a4;
        }
    }
    ctx->pc = 0x1A013Cu;
label_1a013c:
    // 0x1a013c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a013cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a0140:
    // 0x1a0140: 0x94244458  lhu         $a0, 0x4458($at)
    ctx->pc = 0x1a0140u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 17496)));
label_1a0144:
    // 0x1a0144: 0xc048f44  jal         func_123D10
label_1a0148:
    if (ctx->pc == 0x1A0148u) {
        ctx->pc = 0x1A014Cu;
        goto label_1a014c;
    }
    ctx->pc = 0x1A0144u;
    SET_GPR_U32(ctx, 31, 0x1A014Cu);
    ctx->pc = 0x123D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D10u, 0x1A0144u, 0x1A014Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A014Cu;
label_1a014c:
    // 0x1a014c: 0x10400164  beqz        $v0, . + 4 + (0x164 << 2)
label_1a0150:
    if (ctx->pc == 0x1A0150u) {
        ctx->pc = 0x1A0154u;
        goto label_1a0154;
    }
    ctx->pc = 0x1A014Cu;
    {
        const bool branch_taken_0x1a014c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a014c) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A0154u;
label_1a0154:
    // 0x1a0154: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1a0154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a0158:
    // 0x1a0158: 0xc04f018  jal         func_13C060
label_1a015c:
    if (ctx->pc == 0x1A015Cu) {
        ctx->pc = 0x1A0160u;
        goto label_1a0160;
    }
    ctx->pc = 0x1A0158u;
    SET_GPR_U32(ctx, 31, 0x1A0160u);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x1A0158u, 0x1A0160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0160u;
label_1a0160:
    // 0x1a0160: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a0160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a0164:
    // 0x1a0164: 0x8c236750  lw          $v1, 0x6750($at)
    ctx->pc = 0x1a0164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 26448)));
label_1a0168:
    // 0x1a0168: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x1a0168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
label_1a016c:
    // 0x1a016c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1a016cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1a0170:
    // 0x1a0170: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a0170u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a0174:
    // 0x1a0174: 0xac226750  sw          $v0, 0x6750($at)
    ctx->pc = 0x1a0174u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 26448), GPR_U32(ctx, 2));
label_1a0178:
    // 0x1a0178: 0x3c02c388  lui         $v0, 0xC388
    ctx->pc = 0x1a0178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50056 << 16));
label_1a017c:
    // 0x1a017c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a017cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a0180:
    // 0x1a0180: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1a0180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
label_1a0184:
    // 0x1a0184: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a0184u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a0188:
    // 0x1a0188: 0x3c02c348  lui         $v0, 0xC348
    ctx->pc = 0x1a0188u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49992 << 16));
label_1a018c:
    // 0x1a018c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a018cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a0190:
    // 0x1a0190: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1a0190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_1a0194:
    // 0x1a0194: 0xc04deb8  jal         func_137AE0
label_1a0198:
    if (ctx->pc == 0x1A0198u) {
        ctx->pc = 0x1A019Cu;
        goto label_1a019c;
    }
    ctx->pc = 0x1A0194u;
    SET_GPR_U32(ctx, 31, 0x1A019Cu);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x1A0194u, 0x1A019Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A019Cu;
label_1a019c:
    // 0x1a019c: 0x10000150  b           . + 4 + (0x150 << 2)
label_1a01a0:
    if (ctx->pc == 0x1A01A0u) {
        ctx->pc = 0x1A01A4u;
        goto label_1a01a4;
    }
    ctx->pc = 0x1A019Cu;
    {
        const bool branch_taken_0x1a019c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a019c) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A01A4u;
label_1a01a4:
    // 0x1a01a4: 0x3c024220  lui         $v0, 0x4220
    ctx->pc = 0x1a01a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16928 << 16));
label_1a01a8:
    // 0x1a01a8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a01a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a01ac:
    // 0x1a01ac: 0x3c02c300  lui         $v0, 0xC300
    ctx->pc = 0x1a01acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49920 << 16));
label_1a01b0:
    // 0x1a01b0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a01b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a01b4:
    // 0x1a01b4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1a01b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a01b8:
    // 0x1a01b8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1a01b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a01bc:
    // 0x1a01bc: 0xc04e1d8  jal         func_138760
label_1a01c0:
    if (ctx->pc == 0x1A01C0u) {
        ctx->pc = 0x1A01C4u;
        goto label_1a01c4;
    }
    ctx->pc = 0x1A01BCu;
    SET_GPR_U32(ctx, 31, 0x1A01C4u);
    ctx->pc = 0x138760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138760u, 0x1A01BCu, 0x1A01C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A01C4u;
label_1a01c4:
    // 0x1a01c4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a01c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a01c8:
    // 0x1a01c8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1a01c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a01cc:
    // 0x1a01cc: 0xc04e648  jal         func_139920
label_1a01d0:
    if (ctx->pc == 0x1A01D0u) {
        ctx->pc = 0x1A01D4u;
        goto label_1a01d4;
    }
    ctx->pc = 0x1A01CCu;
    SET_GPR_U32(ctx, 31, 0x1A01D4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1A01CCu, 0x1A01D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A01D4u;
label_1a01d4:
    // 0x1a01d4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1a01d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1a01d8:
    // 0x1a01d8: 0xa3838a54  sb          $v1, -0x75AC($gp)
    ctx->pc = 0x1a01d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937172), (uint8_t)GPR_U32(ctx, 3));
label_1a01dc:
    // 0x1a01dc: 0x10000140  b           . + 4 + (0x140 << 2)
label_1a01e0:
    if (ctx->pc == 0x1A01E0u) {
        ctx->pc = 0x1A01E4u;
        goto label_1a01e4;
    }
    ctx->pc = 0x1A01DCu;
    {
        const bool branch_taken_0x1a01dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a01dc) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A01E4u;
label_1a01e4:
    // 0x1a01e4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a01e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a01e8:
    // 0x1a01e8: 0xc04e8b0  jal         func_13A2C0
label_1a01ec:
    if (ctx->pc == 0x1A01ECu) {
        ctx->pc = 0x1A01F0u;
        goto label_1a01f0;
    }
    ctx->pc = 0x1A01E8u;
    SET_GPR_U32(ctx, 31, 0x1A01F0u);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x1A01E8u, 0x1A01F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A01F0u;
label_1a01f0:
    // 0x1a01f0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_1a01f4:
    if (ctx->pc == 0x1A01F4u) {
        ctx->pc = 0x1A01F8u;
        goto label_1a01f8;
    }
    ctx->pc = 0x1A01F0u;
    {
        const bool branch_taken_0x1a01f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a01f0) {
            ctx->pc = 0x1A022Cu;
            goto label_1a022c;
        }
    }
    ctx->pc = 0x1A01F8u;
label_1a01f8:
    // 0x1a01f8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a01f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a01fc:
    // 0x1a01fc: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1a01fcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16472)));
label_1a0200:
    // 0x1a0200: 0xc048f44  jal         func_123D10
label_1a0204:
    if (ctx->pc == 0x1A0204u) {
        ctx->pc = 0x1A0208u;
        goto label_1a0208;
    }
    ctx->pc = 0x1A0200u;
    SET_GPR_U32(ctx, 31, 0x1A0208u);
    ctx->pc = 0x123D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D10u, 0x1A0200u, 0x1A0208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0208u;
label_1a0208:
    // 0x1a0208: 0x10400135  beqz        $v0, . + 4 + (0x135 << 2)
label_1a020c:
    if (ctx->pc == 0x1A020Cu) {
        ctx->pc = 0x1A0210u;
        goto label_1a0210;
    }
    ctx->pc = 0x1A0208u;
    {
        const bool branch_taken_0x1a0208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0208) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A0210u;
label_1a0210:
    // 0x1a0210: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0210u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0214:
    // 0x1a0214: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x1a0214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_1a0218:
    // 0x1a0218: 0x938689b4  lbu         $a2, -0x764C($gp)
    ctx->pc = 0x1a0218u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937012)));
label_1a021c:
    // 0x1a021c: 0xc04ed38  jal         func_13B4E0
label_1a0220:
    if (ctx->pc == 0x1A0220u) {
        ctx->pc = 0x1A0224u;
        goto label_1a0224;
    }
    ctx->pc = 0x1A021Cu;
    SET_GPR_U32(ctx, 31, 0x1A0224u);
    ctx->pc = 0x13B4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4E0u, 0x1A021Cu, 0x1A0224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0224u;
label_1a0224:
    // 0x1a0224: 0x1000012e  b           . + 4 + (0x12E << 2)
label_1a0228:
    if (ctx->pc == 0x1A0228u) {
        ctx->pc = 0x1A022Cu;
        goto label_1a022c;
    }
    ctx->pc = 0x1A0224u;
    {
        const bool branch_taken_0x1a0224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0224) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A022Cu;
label_1a022c:
    // 0x1a022c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a022cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0230:
    // 0x1a0230: 0xc04fa98  jal         func_13EA60
label_1a0234:
    if (ctx->pc == 0x1A0234u) {
        ctx->pc = 0x1A0238u;
        goto label_1a0238;
    }
    ctx->pc = 0x1A0230u;
    SET_GPR_U32(ctx, 31, 0x1A0238u);
    ctx->pc = 0x13EA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EA60u, 0x1A0230u, 0x1A0238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0238u;
label_1a0238:
    // 0x1a0238: 0x938489b4  lbu         $a0, -0x764C($gp)
    ctx->pc = 0x1a0238u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937012)));
label_1a023c:
    // 0x1a023c: 0xc053428  jal         func_14D0A0
label_1a0240:
    if (ctx->pc == 0x1A0240u) {
        ctx->pc = 0x1A0244u;
        goto label_1a0244;
    }
    ctx->pc = 0x1A023Cu;
    SET_GPR_U32(ctx, 31, 0x1A0244u);
    ctx->pc = 0x14D0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D0A0u, 0x1A023Cu, 0x1A0244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0244u;
label_1a0244:
    // 0x1a0244: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_1a0248:
    if (ctx->pc == 0x1A0248u) {
        ctx->pc = 0x1A024Cu;
        goto label_1a024c;
    }
    ctx->pc = 0x1A0244u;
    {
        const bool branch_taken_0x1a0244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0244) {
            ctx->pc = 0x1A0270u;
            goto label_1a0270;
        }
    }
    ctx->pc = 0x1A024Cu;
label_1a024c:
    // 0x1a024c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a024cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0250:
    // 0x1a0250: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1a0250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1a0254:
    // 0x1a0254: 0xc04e648  jal         func_139920
label_1a0258:
    if (ctx->pc == 0x1A0258u) {
        ctx->pc = 0x1A025Cu;
        goto label_1a025c;
    }
    ctx->pc = 0x1A0254u;
    SET_GPR_U32(ctx, 31, 0x1A025Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1A0254u, 0x1A025Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A025Cu;
label_1a025c:
    // 0x1a025c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a025cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0260:
    // 0x1a0260: 0xc04f6e0  jal         func_13DB80
label_1a0264:
    if (ctx->pc == 0x1A0264u) {
        ctx->pc = 0x1A0268u;
        goto label_1a0268;
    }
    ctx->pc = 0x1A0260u;
    SET_GPR_U32(ctx, 31, 0x1A0268u);
    ctx->pc = 0x13DB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB80u, 0x1A0260u, 0x1A0268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0268u;
label_1a0268:
    // 0x1a0268: 0x10000005  b           . + 4 + (0x5 << 2)
label_1a026c:
    if (ctx->pc == 0x1A026Cu) {
        ctx->pc = 0x1A0270u;
        goto label_1a0270;
    }
    ctx->pc = 0x1A0268u;
    {
        const bool branch_taken_0x1a0268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0268) {
            ctx->pc = 0x1A0280u;
            goto label_1a0280;
        }
    }
    ctx->pc = 0x1A0270u;
label_1a0270:
    // 0x1a0270: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0270u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0274:
    // 0x1a0274: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1a0274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_1a0278:
    // 0x1a0278: 0xc04e648  jal         func_139920
label_1a027c:
    if (ctx->pc == 0x1A027Cu) {
        ctx->pc = 0x1A0280u;
        goto label_1a0280;
    }
    ctx->pc = 0x1A0278u;
    SET_GPR_U32(ctx, 31, 0x1A0280u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1A0278u, 0x1A0280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0280u;
label_1a0280:
    // 0x1a0280: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1a0280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1a0284:
    // 0x1a0284: 0xa3838a54  sb          $v1, -0x75AC($gp)
    ctx->pc = 0x1a0284u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937172), (uint8_t)GPR_U32(ctx, 3));
label_1a0288:
    // 0x1a0288: 0x10000115  b           . + 4 + (0x115 << 2)
label_1a028c:
    if (ctx->pc == 0x1A028Cu) {
        ctx->pc = 0x1A0290u;
        goto label_1a0290;
    }
    ctx->pc = 0x1A0288u;
    {
        const bool branch_taken_0x1a0288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0288) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A0290u;
label_1a0290:
    // 0x1a0290: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a0290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a0294:
    // 0x1a0294: 0x8c224450  lw          $v0, 0x4450($at)
    ctx->pc = 0x1a0294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 17488)));
label_1a0298:
    // 0x1a0298: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x1a0298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1a029c:
    // 0x1a029c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1a029cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a02a0:
    // 0x1a02a0: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
label_1a02a4:
    if (ctx->pc == 0x1A02A4u) {
        ctx->pc = 0x1A02A8u;
        goto label_1a02a8;
    }
    ctx->pc = 0x1A02A0u;
    {
        const bool branch_taken_0x1a02a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a02a0) {
            ctx->pc = 0x1A02FCu;
            goto label_1a02fc;
        }
    }
    ctx->pc = 0x1A02A8u;
label_1a02a8:
    // 0x1a02a8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a02a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a02ac:
    // 0x1a02ac: 0x0  nop
    ctx->pc = 0x1a02acu;
    // NOP
label_1a02b0:
    // 0x1a02b0: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1a02b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_1a02b4:
    // 0x1a02b4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a02b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a02b8:
    // 0x1a02b8: 0x0  nop
    ctx->pc = 0x1a02b8u;
    // NOP
label_1a02bc:
    // 0x1a02bc: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1a02bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_1a02c0:
    // 0x1a02c0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a02c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1a02c4:
    // 0x1a02c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a02c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a02c8:
    // 0x1a02c8: 0x0  nop
    ctx->pc = 0x1a02c8u;
    // NOP
label_1a02cc:
    // 0x1a02cc: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1a02ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1a02d0:
    // 0x1a02d0: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1a02d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
label_1a02d4:
    // 0x1a02d4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a02d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a02d8:
    // 0x1a02d8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1a02d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a02dc:
    // 0x1a02dc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1a02dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1a02e0:
    // 0x1a02e0: 0xc04df30  jal         func_137CC0
label_1a02e4:
    if (ctx->pc == 0x1A02E4u) {
        ctx->pc = 0x1A02E8u;
        goto label_1a02e8;
    }
    ctx->pc = 0x1A02E0u;
    SET_GPR_U32(ctx, 31, 0x1A02E8u);
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x1A02E0u, 0x1A02E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A02E8u;
label_1a02e8:
    // 0x1a02e8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1a02e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a02ec:
    // 0x1a02ec: 0xc04e338  jal         func_138CE0
label_1a02f0:
    if (ctx->pc == 0x1A02F0u) {
        ctx->pc = 0x1A02F4u;
        goto label_1a02f4;
    }
    ctx->pc = 0x1A02ECu;
    SET_GPR_U32(ctx, 31, 0x1A02F4u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x1A02ECu, 0x1A02F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A02F4u;
label_1a02f4:
    // 0x1a02f4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1a02f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1a02f8:
    // 0x1a02f8: 0xa3828a54  sb          $v0, -0x75AC($gp)
    ctx->pc = 0x1a02f8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937172), (uint8_t)GPR_U32(ctx, 2));
label_1a02fc:
    // 0x1a02fc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a02fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0300:
    // 0x1a0300: 0xc04e8b0  jal         func_13A2C0
label_1a0304:
    if (ctx->pc == 0x1A0304u) {
        ctx->pc = 0x1A0308u;
        goto label_1a0308;
    }
    ctx->pc = 0x1A0300u;
    SET_GPR_U32(ctx, 31, 0x1A0308u);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x1A0300u, 0x1A0308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0308u;
label_1a0308:
    // 0x1a0308: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_1a030c:
    if (ctx->pc == 0x1A030Cu) {
        ctx->pc = 0x1A0310u;
        goto label_1a0310;
    }
    ctx->pc = 0x1A0308u;
    {
        const bool branch_taken_0x1a0308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0308) {
            ctx->pc = 0x1A0350u;
            goto label_1a0350;
        }
    }
    ctx->pc = 0x1A0310u;
label_1a0310:
    // 0x1a0310: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a0310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a0314:
    // 0x1a0314: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1a0314u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16472)));
label_1a0318:
    // 0x1a0318: 0xc048f44  jal         func_123D10
label_1a031c:
    if (ctx->pc == 0x1A031Cu) {
        ctx->pc = 0x1A0320u;
        goto label_1a0320;
    }
    ctx->pc = 0x1A0318u;
    SET_GPR_U32(ctx, 31, 0x1A0320u);
    ctx->pc = 0x123D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D10u, 0x1A0318u, 0x1A0320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0320u;
label_1a0320:
    // 0x1a0320: 0x104000ef  beqz        $v0, . + 4 + (0xEF << 2)
label_1a0324:
    if (ctx->pc == 0x1A0324u) {
        ctx->pc = 0x1A0328u;
        goto label_1a0328;
    }
    ctx->pc = 0x1A0320u;
    {
        const bool branch_taken_0x1a0320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0320) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A0328u;
label_1a0328:
    // 0x1a0328: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0328u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a032c:
    // 0x1a032c: 0xc04f018  jal         func_13C060
label_1a0330:
    if (ctx->pc == 0x1A0330u) {
        ctx->pc = 0x1A0334u;
        goto label_1a0334;
    }
    ctx->pc = 0x1A032Cu;
    SET_GPR_U32(ctx, 31, 0x1A0334u);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x1A032Cu, 0x1A0334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0334u;
label_1a0334:
    // 0x1a0334: 0xc053030  jal         func_14C0C0
label_1a0338:
    if (ctx->pc == 0x1A0338u) {
        ctx->pc = 0x1A033Cu;
        goto label_1a033c;
    }
    ctx->pc = 0x1A0334u;
    SET_GPR_U32(ctx, 31, 0x1A033Cu);
    ctx->pc = 0x14C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C0C0u, 0x1A0334u, 0x1A033Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A033Cu;
label_1a033c:
    // 0x1a033c: 0x938489b4  lbu         $a0, -0x764C($gp)
    ctx->pc = 0x1a033cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937012)));
label_1a0340:
    // 0x1a0340: 0xc0532ec  jal         func_14CBB0
label_1a0344:
    if (ctx->pc == 0x1A0344u) {
        ctx->pc = 0x1A0348u;
        goto label_1a0348;
    }
    ctx->pc = 0x1A0340u;
    SET_GPR_U32(ctx, 31, 0x1A0348u);
    ctx->pc = 0x14CBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CBB0u, 0x1A0340u, 0x1A0348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0348u;
label_1a0348:
    // 0x1a0348: 0x100000e5  b           . + 4 + (0xE5 << 2)
label_1a034c:
    if (ctx->pc == 0x1A034Cu) {
        ctx->pc = 0x1A0350u;
        goto label_1a0350;
    }
    ctx->pc = 0x1A0348u;
    {
        const bool branch_taken_0x1a0348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0348) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A0350u;
label_1a0350:
    // 0x1a0350: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1a0350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1a0354:
    // 0x1a0354: 0xa3838a54  sb          $v1, -0x75AC($gp)
    ctx->pc = 0x1a0354u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937172), (uint8_t)GPR_U32(ctx, 3));
label_1a0358:
    // 0x1a0358: 0x100000e1  b           . + 4 + (0xE1 << 2)
label_1a035c:
    if (ctx->pc == 0x1A035Cu) {
        ctx->pc = 0x1A0360u;
        goto label_1a0360;
    }
    ctx->pc = 0x1A0358u;
    {
        const bool branch_taken_0x1a0358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0358) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A0360u;
label_1a0360:
    // 0x1a0360: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0360u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0364:
    // 0x1a0364: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1a0364u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0368:
    // 0x1a0368: 0xc04f9c4  jal         func_13E710
label_1a036c:
    if (ctx->pc == 0x1A036Cu) {
        ctx->pc = 0x1A0370u;
        goto label_1a0370;
    }
    ctx->pc = 0x1A0368u;
    SET_GPR_U32(ctx, 31, 0x1A0370u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x1A0368u, 0x1A0370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0370u;
label_1a0370:
    // 0x1a0370: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1a0370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1a0374:
    // 0x1a0374: 0xa38289b4  sb          $v0, -0x764C($gp)
    ctx->pc = 0x1a0374u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937012), (uint8_t)GPR_U32(ctx, 2));
label_1a0378:
    // 0x1a0378: 0xa3808a54  sb          $zero, -0x75AC($gp)
    ctx->pc = 0x1a0378u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937172), (uint8_t)GPR_U32(ctx, 0));
label_1a037c:
    // 0x1a037c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a037cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a0380:
    // 0x1a0380: 0xc06a498  jal         func_1A9260
label_1a0384:
    if (ctx->pc == 0x1A0384u) {
        ctx->pc = 0x1A0388u;
        goto label_1a0388;
    }
    ctx->pc = 0x1A0380u;
    SET_GPR_U32(ctx, 31, 0x1A0388u);
    ctx->pc = 0x1A9260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9260u, 0x1A0380u, 0x1A0388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0388u;
label_1a0388:
    // 0x1a0388: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x1a0388u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_1a038c:
    // 0x1a038c: 0x100000d4  b           . + 4 + (0xD4 << 2)
label_1a0390:
    if (ctx->pc == 0x1A0390u) {
        ctx->pc = 0x1A0394u;
        goto label_1a0394;
    }
    ctx->pc = 0x1A038Cu;
    {
        const bool branch_taken_0x1a038c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a038c) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A0394u;
label_1a0394:
    // 0x1a0394: 0x93838a54  lbu         $v1, -0x75AC($gp)
    ctx->pc = 0x1a0394u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937172)));
label_1a0398:
    // 0x1a0398: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a0398u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a039c:
    // 0x1a039c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1a039cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a03a0:
    // 0x1a03a0: 0x108300ab  beq         $a0, $v1, . + 4 + (0xAB << 2)
label_1a03a4:
    if (ctx->pc == 0x1A03A4u) {
        ctx->pc = 0x1A03A8u;
        goto label_1a03a8;
    }
    ctx->pc = 0x1A03A0u;
    {
        const bool branch_taken_0x1a03a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a03a0) {
            ctx->pc = 0x1A0650u;
            goto label_1a0650;
        }
    }
    ctx->pc = 0x1A03A8u;
label_1a03a8:
    // 0x1a03a8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a03a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a03ac:
    // 0x1a03ac: 0x10830069  beq         $a0, $v1, . + 4 + (0x69 << 2)
label_1a03b0:
    if (ctx->pc == 0x1A03B0u) {
        ctx->pc = 0x1A03B4u;
        goto label_1a03b4;
    }
    ctx->pc = 0x1A03ACu;
    {
        const bool branch_taken_0x1a03ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a03ac) {
            ctx->pc = 0x1A0554u;
            goto label_1a0554;
        }
    }
    ctx->pc = 0x1A03B4u;
label_1a03b4:
    // 0x1a03b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a03b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a03b8:
    // 0x1a03b8: 0x10830042  beq         $a0, $v1, . + 4 + (0x42 << 2)
label_1a03bc:
    if (ctx->pc == 0x1A03BCu) {
        ctx->pc = 0x1A03C0u;
        goto label_1a03c0;
    }
    ctx->pc = 0x1A03B8u;
    {
        const bool branch_taken_0x1a03b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a03b8) {
            ctx->pc = 0x1A04C4u;
            goto label_1a04c4;
        }
    }
    ctx->pc = 0x1A03C0u;
label_1a03c0:
    // 0x1a03c0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_1a03c4:
    if (ctx->pc == 0x1A03C4u) {
        ctx->pc = 0x1A03C8u;
        goto label_1a03c8;
    }
    ctx->pc = 0x1A03C0u;
    {
        const bool branch_taken_0x1a03c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a03c0) {
            ctx->pc = 0x1A03D0u;
            goto label_1a03d0;
        }
    }
    ctx->pc = 0x1A03C8u;
label_1a03c8:
    // 0x1a03c8: 0x100000ba  b           . + 4 + (0xBA << 2)
label_1a03cc:
    if (ctx->pc == 0x1A03CCu) {
        ctx->pc = 0x1A03D0u;
        goto label_1a03d0;
    }
    ctx->pc = 0x1A03C8u;
    {
        const bool branch_taken_0x1a03c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a03c8) {
            ctx->pc = 0x1A06B4u;
            goto label_1a06b4;
        }
    }
    ctx->pc = 0x1A03D0u;
label_1a03d0:
    // 0x1a03d0: 0x3c02bf40  lui         $v0, 0xBF40
    ctx->pc = 0x1a03d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48960 << 16));
label_1a03d4:
    // 0x1a03d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a03d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a03d8:
    // 0x1a03d8: 0x0  nop
    ctx->pc = 0x1a03d8u;
    // NOP
label_1a03dc:
    // 0x1a03dc: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1a03dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_1a03e0:
    // 0x1a03e0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a03e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a03e4:
    // 0x1a03e4: 0x0  nop
    ctx->pc = 0x1a03e4u;
    // NOP
label_1a03e8:
    // 0x1a03e8: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1a03e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_1a03ec:
    // 0x1a03ec: 0x3c023f26  lui         $v0, 0x3F26
    ctx->pc = 0x1a03ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16166 << 16));
label_1a03f0:
    // 0x1a03f0: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x1a03f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
label_1a03f4:
    // 0x1a03f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a03f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a03f8:
    // 0x1a03f8: 0x0  nop
    ctx->pc = 0x1a03f8u;
    // NOP
label_1a03fc:
    // 0x1a03fc: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1a03fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1a0400:
    // 0x1a0400: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1a0400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
label_1a0404:
    // 0x1a0404: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a0404u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a0408:
    // 0x1a0408: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1a0408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1a040c:
    // 0x1a040c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1a040cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1a0410:
    // 0x1a0410: 0xc04df30  jal         func_137CC0
label_1a0414:
    if (ctx->pc == 0x1A0414u) {
        ctx->pc = 0x1A0418u;
        goto label_1a0418;
    }
    ctx->pc = 0x1A0410u;
    SET_GPR_U32(ctx, 31, 0x1A0418u);
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x1A0410u, 0x1A0418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0418u;
label_1a0418:
    // 0x1a0418: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1a0418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1a041c:
    // 0x1a041c: 0x938589b4  lbu         $a1, -0x764C($gp)
    ctx->pc = 0x1a041cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937012)));
label_1a0420:
    // 0x1a0420: 0xc04f1f8  jal         func_13C7E0
label_1a0424:
    if (ctx->pc == 0x1A0424u) {
        ctx->pc = 0x1A0428u;
        goto label_1a0428;
    }
    ctx->pc = 0x1A0420u;
    SET_GPR_U32(ctx, 31, 0x1A0428u);
    ctx->pc = 0x13C7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C7E0u, 0x1A0420u, 0x1A0428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0428u;
label_1a0428:
    // 0x1a0428: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0428u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a042c:
    // 0x1a042c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1a042cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0430:
    // 0x1a0430: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1a0430u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0434:
    // 0x1a0434: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1a0434u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0438:
    // 0x1a0438: 0xc04fc30  jal         func_13F0C0
label_1a043c:
    if (ctx->pc == 0x1A043Cu) {
        ctx->pc = 0x1A0440u;
        goto label_1a0440;
    }
    ctx->pc = 0x1A0438u;
    SET_GPR_U32(ctx, 31, 0x1A0440u);
    ctx->pc = 0x13F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C0u, 0x1A0438u, 0x1A0440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0440u;
label_1a0440:
    // 0x1a0440: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a0440u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a0444:
    // 0x1a0444: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1a0444u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16472)));
label_1a0448:
    // 0x1a0448: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1a0448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1a044c:
    // 0x1a044c: 0xc049060  jal         func_124180
label_1a0450:
    if (ctx->pc == 0x1A0450u) {
        ctx->pc = 0x1A0454u;
        goto label_1a0454;
    }
    ctx->pc = 0x1A044Cu;
    SET_GPR_U32(ctx, 31, 0x1A0454u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1A044Cu, 0x1A0454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0454u;
label_1a0454:
    // 0x1a0454: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x1a0454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1a0458:
    // 0x1a0458: 0x3c0242d0  lui         $v0, 0x42D0
    ctx->pc = 0x1a0458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17104 << 16));
label_1a045c:
    // 0x1a045c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a045cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a0460:
    // 0x1a0460: 0x0  nop
    ctx->pc = 0x1a0460u;
    // NOP
label_1a0464:
    // 0x1a0464: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a0464u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1a0468:
    // 0x1a0468: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1a0468u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_1a046c:
    // 0x1a046c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a046cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a0470:
    // 0x1a0470: 0x0  nop
    ctx->pc = 0x1a0470u;
    // NOP
label_1a0474:
    // 0x1a0474: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1a0474u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_1a0478:
    // 0x1a0478: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x1a0478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1a047c:
    // 0x1a047c: 0x3c024318  lui         $v0, 0x4318
    ctx->pc = 0x1a047cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17176 << 16));
label_1a0480:
    // 0x1a0480: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a0480u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a0484:
    // 0x1a0484: 0x0  nop
    ctx->pc = 0x1a0484u;
    // NOP
label_1a0488:
    // 0x1a0488: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a0488u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1a048c:
    // 0x1a048c: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1a048cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1a0490:
    // 0x1a0490: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1a0490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1a0494:
    // 0x1a0494: 0xc04a240  jal         func_128900
label_1a0498:
    if (ctx->pc == 0x1A0498u) {
        ctx->pc = 0x1A049Cu;
        goto label_1a049c;
    }
    ctx->pc = 0x1A0494u;
    SET_GPR_U32(ctx, 31, 0x1A049Cu);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1A0494u, 0x1A049Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A049Cu;
label_1a049c:
    // 0x1a049c: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1a049cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
label_1a04a0:
    // 0x1a04a0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a04a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a04a4:
    // 0x1a04a4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a04a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a04a8:
    // 0x1a04a8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1a04a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1a04ac:
    // 0x1a04ac: 0xc04df30  jal         func_137CC0
label_1a04b0:
    if (ctx->pc == 0x1A04B0u) {
        ctx->pc = 0x1A04B4u;
        goto label_1a04b4;
    }
    ctx->pc = 0x1A04ACu;
    SET_GPR_U32(ctx, 31, 0x1A04B4u);
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x1A04ACu, 0x1A04B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A04B4u;
label_1a04b4:
    // 0x1a04b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a04b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a04b8:
    // 0x1a04b8: 0xa3838a54  sb          $v1, -0x75AC($gp)
    ctx->pc = 0x1a04b8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937172), (uint8_t)GPR_U32(ctx, 3));
label_1a04bc:
    // 0x1a04bc: 0x10000088  b           . + 4 + (0x88 << 2)
label_1a04c0:
    if (ctx->pc == 0x1A04C0u) {
        ctx->pc = 0x1A04C4u;
        goto label_1a04c4;
    }
    ctx->pc = 0x1A04BCu;
    {
        const bool branch_taken_0x1a04bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a04bc) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A04C4u;
label_1a04c4:
    // 0x1a04c4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a04c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a04c8:
    // 0x1a04c8: 0x8c244b50  lw          $a0, 0x4B50($at)
    ctx->pc = 0x1a04c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 19280)));
label_1a04cc:
    // 0x1a04cc: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x1a04ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
label_1a04d0:
    // 0x1a04d0: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1a04d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_1a04d4:
    // 0x1a04d4: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x1a04d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
label_1a04d8:
    // 0x1a04d8: 0x10830081  beq         $a0, $v1, . + 4 + (0x81 << 2)
label_1a04dc:
    if (ctx->pc == 0x1A04DCu) {
        ctx->pc = 0x1A04E0u;
        goto label_1a04e0;
    }
    ctx->pc = 0x1A04D8u;
    {
        const bool branch_taken_0x1a04d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a04d8) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A04E0u;
label_1a04e0:
    // 0x1a04e0: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1a04e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1a04e4:
    // 0x1a04e4: 0xc04e6d8  jal         func_139B60
label_1a04e8:
    if (ctx->pc == 0x1A04E8u) {
        ctx->pc = 0x1A04ECu;
        goto label_1a04ec;
    }
    ctx->pc = 0x1A04E4u;
    SET_GPR_U32(ctx, 31, 0x1A04ECu);
    ctx->pc = 0x139B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139B60u, 0x1A04E4u, 0x1A04ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A04ECu;
label_1a04ec:
    // 0x1a04ec: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1a04ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1a04f0:
    // 0x1a04f0: 0xc04f018  jal         func_13C060
label_1a04f4:
    if (ctx->pc == 0x1A04F4u) {
        ctx->pc = 0x1A04F8u;
        goto label_1a04f8;
    }
    ctx->pc = 0x1A04F0u;
    SET_GPR_U32(ctx, 31, 0x1A04F8u);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x1A04F0u, 0x1A04F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A04F8u;
label_1a04f8:
    // 0x1a04f8: 0x3c0242d0  lui         $v0, 0x42D0
    ctx->pc = 0x1a04f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17104 << 16));
label_1a04fc:
    // 0x1a04fc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a04fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a0500:
    // 0x1a0500: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1a0500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
label_1a0504:
    // 0x1a0504: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a0504u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a0508:
    // 0x1a0508: 0x3c024318  lui         $v0, 0x4318
    ctx->pc = 0x1a0508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17176 << 16));
label_1a050c:
    // 0x1a050c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a050cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a0510:
    // 0x1a0510: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1a0510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_1a0514:
    // 0x1a0514: 0xc04deb8  jal         func_137AE0
label_1a0518:
    if (ctx->pc == 0x1A0518u) {
        ctx->pc = 0x1A051Cu;
        goto label_1a051c;
    }
    ctx->pc = 0x1A0514u;
    SET_GPR_U32(ctx, 31, 0x1A051Cu);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x1A0514u, 0x1A051Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A051Cu;
label_1a051c:
    // 0x1a051c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a051cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a0520:
    // 0x1a0520: 0x8c236750  lw          $v1, 0x6750($at)
    ctx->pc = 0x1a0520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 26448)));
label_1a0524:
    // 0x1a0524: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x1a0524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
label_1a0528:
    // 0x1a0528: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1a0528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1a052c:
    // 0x1a052c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a052cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a0530:
    // 0x1a0530: 0xac226750  sw          $v0, 0x6750($at)
    ctx->pc = 0x1a0530u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 26448), GPR_U32(ctx, 2));
label_1a0534:
    // 0x1a0534: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0534u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0538:
    // 0x1a0538: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1a0538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a053c:
    // 0x1a053c: 0xc04e648  jal         func_139920
label_1a0540:
    if (ctx->pc == 0x1A0540u) {
        ctx->pc = 0x1A0544u;
        goto label_1a0544;
    }
    ctx->pc = 0x1A053Cu;
    SET_GPR_U32(ctx, 31, 0x1A0544u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1A053Cu, 0x1A0544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0544u;
label_1a0544:
    // 0x1a0544: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a0544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a0548:
    // 0x1a0548: 0xa3838a54  sb          $v1, -0x75AC($gp)
    ctx->pc = 0x1a0548u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937172), (uint8_t)GPR_U32(ctx, 3));
label_1a054c:
    // 0x1a054c: 0x10000064  b           . + 4 + (0x64 << 2)
label_1a0550:
    if (ctx->pc == 0x1A0550u) {
        ctx->pc = 0x1A0554u;
        goto label_1a0554;
    }
    ctx->pc = 0x1A054Cu;
    {
        const bool branch_taken_0x1a054c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a054c) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A0554u;
label_1a0554:
    // 0x1a0554: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0554u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0558:
    // 0x1a0558: 0xc04e8b0  jal         func_13A2C0
label_1a055c:
    if (ctx->pc == 0x1A055Cu) {
        ctx->pc = 0x1A0560u;
        goto label_1a0560;
    }
    ctx->pc = 0x1A0558u;
    SET_GPR_U32(ctx, 31, 0x1A0560u);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x1A0558u, 0x1A0560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0560u;
label_1a0560:
    // 0x1a0560: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_1a0564:
    if (ctx->pc == 0x1A0564u) {
        ctx->pc = 0x1A0568u;
        goto label_1a0568;
    }
    ctx->pc = 0x1A0560u;
    {
        const bool branch_taken_0x1a0560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0560) {
            ctx->pc = 0x1A059Cu;
            goto label_1a059c;
        }
    }
    ctx->pc = 0x1A0568u;
label_1a0568:
    // 0x1a0568: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a0568u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a056c:
    // 0x1a056c: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1a056cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16472)));
label_1a0570:
    // 0x1a0570: 0xc048f44  jal         func_123D10
label_1a0574:
    if (ctx->pc == 0x1A0574u) {
        ctx->pc = 0x1A0578u;
        goto label_1a0578;
    }
    ctx->pc = 0x1A0570u;
    SET_GPR_U32(ctx, 31, 0x1A0578u);
    ctx->pc = 0x123D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D10u, 0x1A0570u, 0x1A0578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0578u;
label_1a0578:
    // 0x1a0578: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
label_1a057c:
    if (ctx->pc == 0x1A057Cu) {
        ctx->pc = 0x1A0580u;
        goto label_1a0580;
    }
    ctx->pc = 0x1A0578u;
    {
        const bool branch_taken_0x1a0578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0578) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A0580u;
label_1a0580:
    // 0x1a0580: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0580u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0584:
    // 0x1a0584: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x1a0584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_1a0588:
    // 0x1a0588: 0x938689b4  lbu         $a2, -0x764C($gp)
    ctx->pc = 0x1a0588u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937012)));
label_1a058c:
    // 0x1a058c: 0xc04ed38  jal         func_13B4E0
label_1a0590:
    if (ctx->pc == 0x1A0590u) {
        ctx->pc = 0x1A0594u;
        goto label_1a0594;
    }
    ctx->pc = 0x1A058Cu;
    SET_GPR_U32(ctx, 31, 0x1A0594u);
    ctx->pc = 0x13B4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4E0u, 0x1A058Cu, 0x1A0594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0594u;
label_1a0594:
    // 0x1a0594: 0x10000052  b           . + 4 + (0x52 << 2)
label_1a0598:
    if (ctx->pc == 0x1A0598u) {
        ctx->pc = 0x1A059Cu;
        goto label_1a059c;
    }
    ctx->pc = 0x1A0594u;
    {
        const bool branch_taken_0x1a0594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0594) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A059Cu;
label_1a059c:
    // 0x1a059c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a059cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a05a0:
    // 0x1a05a0: 0xc04fa98  jal         func_13EA60
label_1a05a4:
    if (ctx->pc == 0x1A05A4u) {
        ctx->pc = 0x1A05A8u;
        goto label_1a05a8;
    }
    ctx->pc = 0x1A05A0u;
    SET_GPR_U32(ctx, 31, 0x1A05A8u);
    ctx->pc = 0x13EA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EA60u, 0x1A05A0u, 0x1A05A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A05A8u;
label_1a05a8:
    // 0x1a05a8: 0x938489b4  lbu         $a0, -0x764C($gp)
    ctx->pc = 0x1a05a8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937012)));
label_1a05ac:
    // 0x1a05ac: 0xc053428  jal         func_14D0A0
label_1a05b0:
    if (ctx->pc == 0x1A05B0u) {
        ctx->pc = 0x1A05B4u;
        goto label_1a05b4;
    }
    ctx->pc = 0x1A05ACu;
    SET_GPR_U32(ctx, 31, 0x1A05B4u);
    ctx->pc = 0x14D0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D0A0u, 0x1A05ACu, 0x1A05B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A05B4u;
label_1a05b4:
    // 0x1a05b4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_1a05b8:
    if (ctx->pc == 0x1A05B8u) {
        ctx->pc = 0x1A05BCu;
        goto label_1a05bc;
    }
    ctx->pc = 0x1A05B4u;
    {
        const bool branch_taken_0x1a05b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a05b4) {
            ctx->pc = 0x1A05E0u;
            goto label_1a05e0;
        }
    }
    ctx->pc = 0x1A05BCu;
label_1a05bc:
    // 0x1a05bc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a05bcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a05c0:
    // 0x1a05c0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1a05c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1a05c4:
    // 0x1a05c4: 0xc04e648  jal         func_139920
label_1a05c8:
    if (ctx->pc == 0x1A05C8u) {
        ctx->pc = 0x1A05CCu;
        goto label_1a05cc;
    }
    ctx->pc = 0x1A05C4u;
    SET_GPR_U32(ctx, 31, 0x1A05CCu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1A05C4u, 0x1A05CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A05CCu;
label_1a05cc:
    // 0x1a05cc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a05ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a05d0:
    // 0x1a05d0: 0xc04f6e0  jal         func_13DB80
label_1a05d4:
    if (ctx->pc == 0x1A05D4u) {
        ctx->pc = 0x1A05D8u;
        goto label_1a05d8;
    }
    ctx->pc = 0x1A05D0u;
    SET_GPR_U32(ctx, 31, 0x1A05D8u);
    ctx->pc = 0x13DB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB80u, 0x1A05D0u, 0x1A05D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A05D8u;
label_1a05d8:
    // 0x1a05d8: 0x10000005  b           . + 4 + (0x5 << 2)
label_1a05dc:
    if (ctx->pc == 0x1A05DCu) {
        ctx->pc = 0x1A05E0u;
        goto label_1a05e0;
    }
    ctx->pc = 0x1A05D8u;
    {
        const bool branch_taken_0x1a05d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a05d8) {
            ctx->pc = 0x1A05F0u;
            goto label_1a05f0;
        }
    }
    ctx->pc = 0x1A05E0u;
label_1a05e0:
    // 0x1a05e0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a05e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a05e4:
    // 0x1a05e4: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1a05e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_1a05e8:
    // 0x1a05e8: 0xc04e648  jal         func_139920
label_1a05ec:
    if (ctx->pc == 0x1A05ECu) {
        ctx->pc = 0x1A05F0u;
        goto label_1a05f0;
    }
    ctx->pc = 0x1A05E8u;
    SET_GPR_U32(ctx, 31, 0x1A05F0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1A05E8u, 0x1A05F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A05F0u;
label_1a05f0:
    // 0x1a05f0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a05f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a05f4:
    // 0x1a05f4: 0x0  nop
    ctx->pc = 0x1a05f4u;
    // NOP
label_1a05f8:
    // 0x1a05f8: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1a05f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_1a05fc:
    // 0x1a05fc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a05fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a0600:
    // 0x1a0600: 0x0  nop
    ctx->pc = 0x1a0600u;
    // NOP
label_1a0604:
    // 0x1a0604: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1a0604u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_1a0608:
    // 0x1a0608: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a0608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1a060c:
    // 0x1a060c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a060cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a0610:
    // 0x1a0610: 0x0  nop
    ctx->pc = 0x1a0610u;
    // NOP
label_1a0614:
    // 0x1a0614: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1a0614u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1a0618:
    // 0x1a0618: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1a0618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
label_1a061c:
    // 0x1a061c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a061cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a0620:
    // 0x1a0620: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1a0620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1a0624:
    // 0x1a0624: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1a0624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1a0628:
    // 0x1a0628: 0xc04df30  jal         func_137CC0
label_1a062c:
    if (ctx->pc == 0x1A062Cu) {
        ctx->pc = 0x1A0630u;
        goto label_1a0630;
    }
    ctx->pc = 0x1A0628u;
    SET_GPR_U32(ctx, 31, 0x1A0630u);
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x1A0628u, 0x1A0630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0630u;
label_1a0630:
    // 0x1a0630: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1a0630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1a0634:
    // 0x1a0634: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1a0634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a0638:
    // 0x1a0638: 0xc04e648  jal         func_139920
label_1a063c:
    if (ctx->pc == 0x1A063Cu) {
        ctx->pc = 0x1A0640u;
        goto label_1a0640;
    }
    ctx->pc = 0x1A0638u;
    SET_GPR_U32(ctx, 31, 0x1A0640u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1A0638u, 0x1A0640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0640u;
label_1a0640:
    // 0x1a0640: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1a0640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a0644:
    // 0x1a0644: 0xa3838a54  sb          $v1, -0x75AC($gp)
    ctx->pc = 0x1a0644u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937172), (uint8_t)GPR_U32(ctx, 3));
label_1a0648:
    // 0x1a0648: 0x10000025  b           . + 4 + (0x25 << 2)
label_1a064c:
    if (ctx->pc == 0x1A064Cu) {
        ctx->pc = 0x1A0650u;
        goto label_1a0650;
    }
    ctx->pc = 0x1A0648u;
    {
        const bool branch_taken_0x1a0648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0648) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A0650u;
label_1a0650:
    // 0x1a0650: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0650u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0654:
    // 0x1a0654: 0xc04e8b0  jal         func_13A2C0
label_1a0658:
    if (ctx->pc == 0x1A0658u) {
        ctx->pc = 0x1A065Cu;
        goto label_1a065c;
    }
    ctx->pc = 0x1A0654u;
    SET_GPR_U32(ctx, 31, 0x1A065Cu);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x1A0654u, 0x1A065Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A065Cu;
label_1a065c:
    // 0x1a065c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_1a0660:
    if (ctx->pc == 0x1A0660u) {
        ctx->pc = 0x1A0664u;
        goto label_1a0664;
    }
    ctx->pc = 0x1A065Cu;
    {
        const bool branch_taken_0x1a065c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a065c) {
            ctx->pc = 0x1A06A4u;
            goto label_1a06a4;
        }
    }
    ctx->pc = 0x1A0664u;
label_1a0664:
    // 0x1a0664: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a0664u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1a0668:
    // 0x1a0668: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1a0668u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16472)));
label_1a066c:
    // 0x1a066c: 0xc048f44  jal         func_123D10
label_1a0670:
    if (ctx->pc == 0x1A0670u) {
        ctx->pc = 0x1A0674u;
        goto label_1a0674;
    }
    ctx->pc = 0x1A066Cu;
    SET_GPR_U32(ctx, 31, 0x1A0674u);
    ctx->pc = 0x123D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D10u, 0x1A066Cu, 0x1A0674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0674u;
label_1a0674:
    // 0x1a0674: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_1a0678:
    if (ctx->pc == 0x1A0678u) {
        ctx->pc = 0x1A067Cu;
        goto label_1a067c;
    }
    ctx->pc = 0x1A0674u;
    {
        const bool branch_taken_0x1a0674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0674) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A067Cu;
label_1a067c:
    // 0x1a067c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a067cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0680:
    // 0x1a0680: 0xc04f018  jal         func_13C060
label_1a0684:
    if (ctx->pc == 0x1A0684u) {
        ctx->pc = 0x1A0688u;
        goto label_1a0688;
    }
    ctx->pc = 0x1A0680u;
    SET_GPR_U32(ctx, 31, 0x1A0688u);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x1A0680u, 0x1A0688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0688u;
label_1a0688:
    // 0x1a0688: 0xc053030  jal         func_14C0C0
label_1a068c:
    if (ctx->pc == 0x1A068Cu) {
        ctx->pc = 0x1A0690u;
        goto label_1a0690;
    }
    ctx->pc = 0x1A0688u;
    SET_GPR_U32(ctx, 31, 0x1A0690u);
    ctx->pc = 0x14C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C0C0u, 0x1A0688u, 0x1A0690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0690u;
label_1a0690:
    // 0x1a0690: 0x938489b4  lbu         $a0, -0x764C($gp)
    ctx->pc = 0x1a0690u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937012)));
label_1a0694:
    // 0x1a0694: 0xc0532ec  jal         func_14CBB0
label_1a0698:
    if (ctx->pc == 0x1A0698u) {
        ctx->pc = 0x1A069Cu;
        goto label_1a069c;
    }
    ctx->pc = 0x1A0694u;
    SET_GPR_U32(ctx, 31, 0x1A069Cu);
    ctx->pc = 0x14CBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CBB0u, 0x1A0694u, 0x1A069Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A069Cu;
label_1a069c:
    // 0x1a069c: 0x10000010  b           . + 4 + (0x10 << 2)
label_1a06a0:
    if (ctx->pc == 0x1A06A0u) {
        ctx->pc = 0x1A06A4u;
        goto label_1a06a4;
    }
    ctx->pc = 0x1A069Cu;
    {
        const bool branch_taken_0x1a069c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a069c) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A06A4u;
label_1a06a4:
    // 0x1a06a4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a06a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a06a8:
    // 0x1a06a8: 0xa3838a54  sb          $v1, -0x75AC($gp)
    ctx->pc = 0x1a06a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937172), (uint8_t)GPR_U32(ctx, 3));
label_1a06ac:
    // 0x1a06ac: 0x1000000c  b           . + 4 + (0xC << 2)
label_1a06b0:
    if (ctx->pc == 0x1A06B0u) {
        ctx->pc = 0x1A06B4u;
        goto label_1a06b4;
    }
    ctx->pc = 0x1A06ACu;
    {
        const bool branch_taken_0x1a06ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a06ac) {
            ctx->pc = 0x1A06E0u;
            goto label_1a06e0;
        }
    }
    ctx->pc = 0x1A06B4u;
label_1a06b4:
    // 0x1a06b4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a06b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a06b8:
    // 0x1a06b8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1a06b8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a06bc:
    // 0x1a06bc: 0xc04f9c4  jal         func_13E710
label_1a06c0:
    if (ctx->pc == 0x1A06C0u) {
        ctx->pc = 0x1A06C4u;
        goto label_1a06c4;
    }
    ctx->pc = 0x1A06BCu;
    SET_GPR_U32(ctx, 31, 0x1A06C4u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x1A06BCu, 0x1A06C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A06C4u;
label_1a06c4:
    // 0x1a06c4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1a06c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1a06c8:
    // 0x1a06c8: 0xa38289b4  sb          $v0, -0x764C($gp)
    ctx->pc = 0x1a06c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937012), (uint8_t)GPR_U32(ctx, 2));
label_1a06cc:
    // 0x1a06cc: 0xa3808a54  sb          $zero, -0x75AC($gp)
    ctx->pc = 0x1a06ccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937172), (uint8_t)GPR_U32(ctx, 0));
label_1a06d0:
    // 0x1a06d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a06d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a06d4:
    // 0x1a06d4: 0xc06a498  jal         func_1A9260
label_1a06d8:
    if (ctx->pc == 0x1A06D8u) {
        ctx->pc = 0x1A06DCu;
        goto label_1a06dc;
    }
    ctx->pc = 0x1A06D4u;
    SET_GPR_U32(ctx, 31, 0x1A06DCu);
    ctx->pc = 0x1A9260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9260u, 0x1A06D4u, 0x1A06DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A06DCu;
label_1a06dc:
    // 0x1a06dc: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x1a06dcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_1a06e0:
    // 0x1a06e0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1a06e0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1a06e4:
    // 0x1a06e4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1a06e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1a06e8:
    // 0x1a06e8: 0x3e00008  jr          $ra
label_1a06ec:
    if (ctx->pc == 0x1A06ECu) {
        ctx->pc = 0x1A06F0u;
        goto label_fallthrough_0x1a06e8;
    }
    ctx->pc = 0x1A06E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A06E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1a06e8:
    ctx->pc = 0x1A06F0u;
}
