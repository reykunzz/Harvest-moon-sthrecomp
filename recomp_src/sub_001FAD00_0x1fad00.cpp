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

// Function: sub_001FAD00
// Address: 0x1fad00 - 0x1fd5d0
void sub_001FAD00_0x1fad00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FAD00_0x1fad00");
#endif

    switch (ctx->pc) {
        case 0x1fad00u: goto label_1fad00;
        case 0x1fad04u: goto label_1fad04;
        case 0x1fad08u: goto label_1fad08;
        case 0x1fad0cu: goto label_1fad0c;
        case 0x1fad10u: goto label_1fad10;
        case 0x1fad14u: goto label_1fad14;
        case 0x1fad18u: goto label_1fad18;
        case 0x1fad1cu: goto label_1fad1c;
        case 0x1fad20u: goto label_1fad20;
        case 0x1fad24u: goto label_1fad24;
        case 0x1fad28u: goto label_1fad28;
        case 0x1fad2cu: goto label_1fad2c;
        case 0x1fad30u: goto label_1fad30;
        case 0x1fad34u: goto label_1fad34;
        case 0x1fad38u: goto label_1fad38;
        case 0x1fad3cu: goto label_1fad3c;
        case 0x1fad40u: goto label_1fad40;
        case 0x1fad44u: goto label_1fad44;
        case 0x1fad48u: goto label_1fad48;
        case 0x1fad4cu: goto label_1fad4c;
        case 0x1fad50u: goto label_1fad50;
        case 0x1fad54u: goto label_1fad54;
        case 0x1fad58u: goto label_1fad58;
        case 0x1fad5cu: goto label_1fad5c;
        case 0x1fad60u: goto label_1fad60;
        case 0x1fad64u: goto label_1fad64;
        case 0x1fad68u: goto label_1fad68;
        case 0x1fad6cu: goto label_1fad6c;
        case 0x1fad70u: goto label_1fad70;
        case 0x1fad74u: goto label_1fad74;
        case 0x1fad78u: goto label_1fad78;
        case 0x1fad7cu: goto label_1fad7c;
        case 0x1fad80u: goto label_1fad80;
        case 0x1fad84u: goto label_1fad84;
        case 0x1fad88u: goto label_1fad88;
        case 0x1fad8cu: goto label_1fad8c;
        case 0x1fad90u: goto label_1fad90;
        case 0x1fad94u: goto label_1fad94;
        case 0x1fad98u: goto label_1fad98;
        case 0x1fad9cu: goto label_1fad9c;
        case 0x1fada0u: goto label_1fada0;
        case 0x1fada4u: goto label_1fada4;
        case 0x1fada8u: goto label_1fada8;
        case 0x1fadacu: goto label_1fadac;
        case 0x1fadb0u: goto label_1fadb0;
        case 0x1fadb4u: goto label_1fadb4;
        case 0x1fadb8u: goto label_1fadb8;
        case 0x1fadbcu: goto label_1fadbc;
        case 0x1fadc0u: goto label_1fadc0;
        case 0x1fadc4u: goto label_1fadc4;
        case 0x1fadc8u: goto label_1fadc8;
        case 0x1fadccu: goto label_1fadcc;
        case 0x1fadd0u: goto label_1fadd0;
        case 0x1fadd4u: goto label_1fadd4;
        case 0x1fadd8u: goto label_1fadd8;
        case 0x1faddcu: goto label_1faddc;
        case 0x1fade0u: goto label_1fade0;
        case 0x1fade4u: goto label_1fade4;
        case 0x1fade8u: goto label_1fade8;
        case 0x1fadecu: goto label_1fadec;
        case 0x1fadf0u: goto label_1fadf0;
        case 0x1fadf4u: goto label_1fadf4;
        case 0x1fadf8u: goto label_1fadf8;
        case 0x1fadfcu: goto label_1fadfc;
        case 0x1fae00u: goto label_1fae00;
        case 0x1fae04u: goto label_1fae04;
        case 0x1fae08u: goto label_1fae08;
        case 0x1fae0cu: goto label_1fae0c;
        case 0x1fae10u: goto label_1fae10;
        case 0x1fae14u: goto label_1fae14;
        case 0x1fae18u: goto label_1fae18;
        case 0x1fae1cu: goto label_1fae1c;
        case 0x1fae20u: goto label_1fae20;
        case 0x1fae24u: goto label_1fae24;
        case 0x1fae28u: goto label_1fae28;
        case 0x1fae2cu: goto label_1fae2c;
        case 0x1fae30u: goto label_1fae30;
        case 0x1fae34u: goto label_1fae34;
        case 0x1fae38u: goto label_1fae38;
        case 0x1fae3cu: goto label_1fae3c;
        case 0x1fae40u: goto label_1fae40;
        case 0x1fae44u: goto label_1fae44;
        case 0x1fae48u: goto label_1fae48;
        case 0x1fae4cu: goto label_1fae4c;
        case 0x1fae50u: goto label_1fae50;
        case 0x1fae54u: goto label_1fae54;
        case 0x1fae58u: goto label_1fae58;
        case 0x1fae5cu: goto label_1fae5c;
        case 0x1fae60u: goto label_1fae60;
        case 0x1fae64u: goto label_1fae64;
        case 0x1fae68u: goto label_1fae68;
        case 0x1fae6cu: goto label_1fae6c;
        case 0x1fae70u: goto label_1fae70;
        case 0x1fae74u: goto label_1fae74;
        case 0x1fae78u: goto label_1fae78;
        case 0x1fae7cu: goto label_1fae7c;
        case 0x1fae80u: goto label_1fae80;
        case 0x1fae84u: goto label_1fae84;
        case 0x1fae88u: goto label_1fae88;
        case 0x1fae8cu: goto label_1fae8c;
        case 0x1fae90u: goto label_1fae90;
        case 0x1fae94u: goto label_1fae94;
        case 0x1fae98u: goto label_1fae98;
        case 0x1fae9cu: goto label_1fae9c;
        case 0x1faea0u: goto label_1faea0;
        case 0x1faea4u: goto label_1faea4;
        case 0x1faea8u: goto label_1faea8;
        case 0x1faeacu: goto label_1faeac;
        case 0x1faeb0u: goto label_1faeb0;
        case 0x1faeb4u: goto label_1faeb4;
        case 0x1faeb8u: goto label_1faeb8;
        case 0x1faebcu: goto label_1faebc;
        case 0x1faec0u: goto label_1faec0;
        case 0x1faec4u: goto label_1faec4;
        case 0x1faec8u: goto label_1faec8;
        case 0x1faeccu: goto label_1faecc;
        case 0x1faed0u: goto label_1faed0;
        case 0x1faed4u: goto label_1faed4;
        case 0x1faed8u: goto label_1faed8;
        case 0x1faedcu: goto label_1faedc;
        case 0x1faee0u: goto label_1faee0;
        case 0x1faee4u: goto label_1faee4;
        case 0x1faee8u: goto label_1faee8;
        case 0x1faeecu: goto label_1faeec;
        case 0x1faef0u: goto label_1faef0;
        case 0x1faef4u: goto label_1faef4;
        case 0x1faef8u: goto label_1faef8;
        case 0x1faefcu: goto label_1faefc;
        case 0x1faf00u: goto label_1faf00;
        case 0x1faf04u: goto label_1faf04;
        case 0x1faf08u: goto label_1faf08;
        case 0x1faf0cu: goto label_1faf0c;
        case 0x1faf10u: goto label_1faf10;
        case 0x1faf14u: goto label_1faf14;
        case 0x1faf18u: goto label_1faf18;
        case 0x1faf1cu: goto label_1faf1c;
        case 0x1faf20u: goto label_1faf20;
        case 0x1faf24u: goto label_1faf24;
        case 0x1faf28u: goto label_1faf28;
        case 0x1faf2cu: goto label_1faf2c;
        case 0x1faf30u: goto label_1faf30;
        case 0x1faf34u: goto label_1faf34;
        case 0x1faf38u: goto label_1faf38;
        case 0x1faf3cu: goto label_1faf3c;
        case 0x1faf40u: goto label_1faf40;
        case 0x1faf44u: goto label_1faf44;
        case 0x1faf48u: goto label_1faf48;
        case 0x1faf4cu: goto label_1faf4c;
        case 0x1faf50u: goto label_1faf50;
        case 0x1faf54u: goto label_1faf54;
        case 0x1faf58u: goto label_1faf58;
        case 0x1faf5cu: goto label_1faf5c;
        case 0x1faf60u: goto label_1faf60;
        case 0x1faf64u: goto label_1faf64;
        case 0x1faf68u: goto label_1faf68;
        case 0x1faf6cu: goto label_1faf6c;
        case 0x1faf70u: goto label_1faf70;
        case 0x1faf74u: goto label_1faf74;
        case 0x1faf78u: goto label_1faf78;
        case 0x1faf7cu: goto label_1faf7c;
        case 0x1faf80u: goto label_1faf80;
        case 0x1faf84u: goto label_1faf84;
        case 0x1faf88u: goto label_1faf88;
        case 0x1faf8cu: goto label_1faf8c;
        case 0x1faf90u: goto label_1faf90;
        case 0x1faf94u: goto label_1faf94;
        case 0x1faf98u: goto label_1faf98;
        case 0x1faf9cu: goto label_1faf9c;
        case 0x1fafa0u: goto label_1fafa0;
        case 0x1fafa4u: goto label_1fafa4;
        case 0x1fafa8u: goto label_1fafa8;
        case 0x1fafacu: goto label_1fafac;
        case 0x1fafb0u: goto label_1fafb0;
        case 0x1fafb4u: goto label_1fafb4;
        case 0x1fafb8u: goto label_1fafb8;
        case 0x1fafbcu: goto label_1fafbc;
        case 0x1fafc0u: goto label_1fafc0;
        case 0x1fafc4u: goto label_1fafc4;
        case 0x1fafc8u: goto label_1fafc8;
        case 0x1fafccu: goto label_1fafcc;
        case 0x1fafd0u: goto label_1fafd0;
        case 0x1fafd4u: goto label_1fafd4;
        case 0x1fafd8u: goto label_1fafd8;
        case 0x1fafdcu: goto label_1fafdc;
        case 0x1fafe0u: goto label_1fafe0;
        case 0x1fafe4u: goto label_1fafe4;
        case 0x1fafe8u: goto label_1fafe8;
        case 0x1fafecu: goto label_1fafec;
        case 0x1faff0u: goto label_1faff0;
        case 0x1faff4u: goto label_1faff4;
        case 0x1faff8u: goto label_1faff8;
        case 0x1faffcu: goto label_1faffc;
        case 0x1fb000u: goto label_1fb000;
        case 0x1fb004u: goto label_1fb004;
        case 0x1fb008u: goto label_1fb008;
        case 0x1fb00cu: goto label_1fb00c;
        case 0x1fb010u: goto label_1fb010;
        case 0x1fb014u: goto label_1fb014;
        case 0x1fb018u: goto label_1fb018;
        case 0x1fb01cu: goto label_1fb01c;
        case 0x1fb020u: goto label_1fb020;
        case 0x1fb024u: goto label_1fb024;
        case 0x1fb028u: goto label_1fb028;
        case 0x1fb02cu: goto label_1fb02c;
        case 0x1fb030u: goto label_1fb030;
        case 0x1fb034u: goto label_1fb034;
        case 0x1fb038u: goto label_1fb038;
        case 0x1fb03cu: goto label_1fb03c;
        case 0x1fb040u: goto label_1fb040;
        case 0x1fb044u: goto label_1fb044;
        case 0x1fb048u: goto label_1fb048;
        case 0x1fb04cu: goto label_1fb04c;
        case 0x1fb050u: goto label_1fb050;
        case 0x1fb054u: goto label_1fb054;
        case 0x1fb058u: goto label_1fb058;
        case 0x1fb05cu: goto label_1fb05c;
        case 0x1fb060u: goto label_1fb060;
        case 0x1fb064u: goto label_1fb064;
        case 0x1fb068u: goto label_1fb068;
        case 0x1fb06cu: goto label_1fb06c;
        case 0x1fb070u: goto label_1fb070;
        case 0x1fb074u: goto label_1fb074;
        case 0x1fb078u: goto label_1fb078;
        case 0x1fb07cu: goto label_1fb07c;
        case 0x1fb080u: goto label_1fb080;
        case 0x1fb084u: goto label_1fb084;
        case 0x1fb088u: goto label_1fb088;
        case 0x1fb08cu: goto label_1fb08c;
        case 0x1fb090u: goto label_1fb090;
        case 0x1fb094u: goto label_1fb094;
        case 0x1fb098u: goto label_1fb098;
        case 0x1fb09cu: goto label_1fb09c;
        case 0x1fb0a0u: goto label_1fb0a0;
        case 0x1fb0a4u: goto label_1fb0a4;
        case 0x1fb0a8u: goto label_1fb0a8;
        case 0x1fb0acu: goto label_1fb0ac;
        case 0x1fb0b0u: goto label_1fb0b0;
        case 0x1fb0b4u: goto label_1fb0b4;
        case 0x1fb0b8u: goto label_1fb0b8;
        case 0x1fb0bcu: goto label_1fb0bc;
        case 0x1fb0c0u: goto label_1fb0c0;
        case 0x1fb0c4u: goto label_1fb0c4;
        case 0x1fb0c8u: goto label_1fb0c8;
        case 0x1fb0ccu: goto label_1fb0cc;
        case 0x1fb0d0u: goto label_1fb0d0;
        case 0x1fb0d4u: goto label_1fb0d4;
        case 0x1fb0d8u: goto label_1fb0d8;
        case 0x1fb0dcu: goto label_1fb0dc;
        case 0x1fb0e0u: goto label_1fb0e0;
        case 0x1fb0e4u: goto label_1fb0e4;
        case 0x1fb0e8u: goto label_1fb0e8;
        case 0x1fb0ecu: goto label_1fb0ec;
        case 0x1fb0f0u: goto label_1fb0f0;
        case 0x1fb0f4u: goto label_1fb0f4;
        case 0x1fb0f8u: goto label_1fb0f8;
        case 0x1fb0fcu: goto label_1fb0fc;
        case 0x1fb100u: goto label_1fb100;
        case 0x1fb104u: goto label_1fb104;
        case 0x1fb108u: goto label_1fb108;
        case 0x1fb10cu: goto label_1fb10c;
        case 0x1fb110u: goto label_1fb110;
        case 0x1fb114u: goto label_1fb114;
        case 0x1fb118u: goto label_1fb118;
        case 0x1fb11cu: goto label_1fb11c;
        case 0x1fb120u: goto label_1fb120;
        case 0x1fb124u: goto label_1fb124;
        case 0x1fb128u: goto label_1fb128;
        case 0x1fb12cu: goto label_1fb12c;
        case 0x1fb130u: goto label_1fb130;
        case 0x1fb134u: goto label_1fb134;
        case 0x1fb138u: goto label_1fb138;
        case 0x1fb13cu: goto label_1fb13c;
        case 0x1fb140u: goto label_1fb140;
        case 0x1fb144u: goto label_1fb144;
        case 0x1fb148u: goto label_1fb148;
        case 0x1fb14cu: goto label_1fb14c;
        case 0x1fb150u: goto label_1fb150;
        case 0x1fb154u: goto label_1fb154;
        case 0x1fb158u: goto label_1fb158;
        case 0x1fb15cu: goto label_1fb15c;
        case 0x1fb160u: goto label_1fb160;
        case 0x1fb164u: goto label_1fb164;
        case 0x1fb168u: goto label_1fb168;
        case 0x1fb16cu: goto label_1fb16c;
        case 0x1fb170u: goto label_1fb170;
        case 0x1fb174u: goto label_1fb174;
        case 0x1fb178u: goto label_1fb178;
        case 0x1fb17cu: goto label_1fb17c;
        case 0x1fb180u: goto label_1fb180;
        case 0x1fb184u: goto label_1fb184;
        case 0x1fb188u: goto label_1fb188;
        case 0x1fb18cu: goto label_1fb18c;
        case 0x1fb190u: goto label_1fb190;
        case 0x1fb194u: goto label_1fb194;
        case 0x1fb198u: goto label_1fb198;
        case 0x1fb19cu: goto label_1fb19c;
        case 0x1fb1a0u: goto label_1fb1a0;
        case 0x1fb1a4u: goto label_1fb1a4;
        case 0x1fb1a8u: goto label_1fb1a8;
        case 0x1fb1acu: goto label_1fb1ac;
        case 0x1fb1b0u: goto label_1fb1b0;
        case 0x1fb1b4u: goto label_1fb1b4;
        case 0x1fb1b8u: goto label_1fb1b8;
        case 0x1fb1bcu: goto label_1fb1bc;
        case 0x1fb1c0u: goto label_1fb1c0;
        case 0x1fb1c4u: goto label_1fb1c4;
        case 0x1fb1c8u: goto label_1fb1c8;
        case 0x1fb1ccu: goto label_1fb1cc;
        case 0x1fb1d0u: goto label_1fb1d0;
        case 0x1fb1d4u: goto label_1fb1d4;
        case 0x1fb1d8u: goto label_1fb1d8;
        case 0x1fb1dcu: goto label_1fb1dc;
        case 0x1fb1e0u: goto label_1fb1e0;
        case 0x1fb1e4u: goto label_1fb1e4;
        case 0x1fb1e8u: goto label_1fb1e8;
        case 0x1fb1ecu: goto label_1fb1ec;
        case 0x1fb1f0u: goto label_1fb1f0;
        case 0x1fb1f4u: goto label_1fb1f4;
        case 0x1fb1f8u: goto label_1fb1f8;
        case 0x1fb1fcu: goto label_1fb1fc;
        case 0x1fb200u: goto label_1fb200;
        case 0x1fb204u: goto label_1fb204;
        case 0x1fb208u: goto label_1fb208;
        case 0x1fb20cu: goto label_1fb20c;
        case 0x1fb210u: goto label_1fb210;
        case 0x1fb214u: goto label_1fb214;
        case 0x1fb218u: goto label_1fb218;
        case 0x1fb21cu: goto label_1fb21c;
        case 0x1fb220u: goto label_1fb220;
        case 0x1fb224u: goto label_1fb224;
        case 0x1fb228u: goto label_1fb228;
        case 0x1fb22cu: goto label_1fb22c;
        case 0x1fb230u: goto label_1fb230;
        case 0x1fb234u: goto label_1fb234;
        case 0x1fb238u: goto label_1fb238;
        case 0x1fb23cu: goto label_1fb23c;
        case 0x1fb240u: goto label_1fb240;
        case 0x1fb244u: goto label_1fb244;
        case 0x1fb248u: goto label_1fb248;
        case 0x1fb24cu: goto label_1fb24c;
        case 0x1fb250u: goto label_1fb250;
        case 0x1fb254u: goto label_1fb254;
        case 0x1fb258u: goto label_1fb258;
        case 0x1fb25cu: goto label_1fb25c;
        case 0x1fb260u: goto label_1fb260;
        case 0x1fb264u: goto label_1fb264;
        case 0x1fb268u: goto label_1fb268;
        case 0x1fb26cu: goto label_1fb26c;
        case 0x1fb270u: goto label_1fb270;
        case 0x1fb274u: goto label_1fb274;
        case 0x1fb278u: goto label_1fb278;
        case 0x1fb27cu: goto label_1fb27c;
        case 0x1fb280u: goto label_1fb280;
        case 0x1fb284u: goto label_1fb284;
        case 0x1fb288u: goto label_1fb288;
        case 0x1fb28cu: goto label_1fb28c;
        case 0x1fb290u: goto label_1fb290;
        case 0x1fb294u: goto label_1fb294;
        case 0x1fb298u: goto label_1fb298;
        case 0x1fb29cu: goto label_1fb29c;
        case 0x1fb2a0u: goto label_1fb2a0;
        case 0x1fb2a4u: goto label_1fb2a4;
        case 0x1fb2a8u: goto label_1fb2a8;
        case 0x1fb2acu: goto label_1fb2ac;
        case 0x1fb2b0u: goto label_1fb2b0;
        case 0x1fb2b4u: goto label_1fb2b4;
        case 0x1fb2b8u: goto label_1fb2b8;
        case 0x1fb2bcu: goto label_1fb2bc;
        case 0x1fb2c0u: goto label_1fb2c0;
        case 0x1fb2c4u: goto label_1fb2c4;
        case 0x1fb2c8u: goto label_1fb2c8;
        case 0x1fb2ccu: goto label_1fb2cc;
        case 0x1fb2d0u: goto label_1fb2d0;
        case 0x1fb2d4u: goto label_1fb2d4;
        case 0x1fb2d8u: goto label_1fb2d8;
        case 0x1fb2dcu: goto label_1fb2dc;
        case 0x1fb2e0u: goto label_1fb2e0;
        case 0x1fb2e4u: goto label_1fb2e4;
        case 0x1fb2e8u: goto label_1fb2e8;
        case 0x1fb2ecu: goto label_1fb2ec;
        case 0x1fb2f0u: goto label_1fb2f0;
        case 0x1fb2f4u: goto label_1fb2f4;
        case 0x1fb2f8u: goto label_1fb2f8;
        case 0x1fb2fcu: goto label_1fb2fc;
        case 0x1fb300u: goto label_1fb300;
        case 0x1fb304u: goto label_1fb304;
        case 0x1fb308u: goto label_1fb308;
        case 0x1fb30cu: goto label_1fb30c;
        case 0x1fb310u: goto label_1fb310;
        case 0x1fb314u: goto label_1fb314;
        case 0x1fb318u: goto label_1fb318;
        case 0x1fb31cu: goto label_1fb31c;
        case 0x1fb320u: goto label_1fb320;
        case 0x1fb324u: goto label_1fb324;
        case 0x1fb328u: goto label_1fb328;
        case 0x1fb32cu: goto label_1fb32c;
        case 0x1fb330u: goto label_1fb330;
        case 0x1fb334u: goto label_1fb334;
        case 0x1fb338u: goto label_1fb338;
        case 0x1fb33cu: goto label_1fb33c;
        case 0x1fb340u: goto label_1fb340;
        case 0x1fb344u: goto label_1fb344;
        case 0x1fb348u: goto label_1fb348;
        case 0x1fb34cu: goto label_1fb34c;
        case 0x1fb350u: goto label_1fb350;
        case 0x1fb354u: goto label_1fb354;
        case 0x1fb358u: goto label_1fb358;
        case 0x1fb35cu: goto label_1fb35c;
        case 0x1fb360u: goto label_1fb360;
        case 0x1fb364u: goto label_1fb364;
        case 0x1fb368u: goto label_1fb368;
        case 0x1fb36cu: goto label_1fb36c;
        case 0x1fb370u: goto label_1fb370;
        case 0x1fb374u: goto label_1fb374;
        case 0x1fb378u: goto label_1fb378;
        case 0x1fb37cu: goto label_1fb37c;
        case 0x1fb380u: goto label_1fb380;
        case 0x1fb384u: goto label_1fb384;
        case 0x1fb388u: goto label_1fb388;
        case 0x1fb38cu: goto label_1fb38c;
        case 0x1fb390u: goto label_1fb390;
        case 0x1fb394u: goto label_1fb394;
        case 0x1fb398u: goto label_1fb398;
        case 0x1fb39cu: goto label_1fb39c;
        case 0x1fb3a0u: goto label_1fb3a0;
        case 0x1fb3a4u: goto label_1fb3a4;
        case 0x1fb3a8u: goto label_1fb3a8;
        case 0x1fb3acu: goto label_1fb3ac;
        case 0x1fb3b0u: goto label_1fb3b0;
        case 0x1fb3b4u: goto label_1fb3b4;
        case 0x1fb3b8u: goto label_1fb3b8;
        case 0x1fb3bcu: goto label_1fb3bc;
        case 0x1fb3c0u: goto label_1fb3c0;
        case 0x1fb3c4u: goto label_1fb3c4;
        case 0x1fb3c8u: goto label_1fb3c8;
        case 0x1fb3ccu: goto label_1fb3cc;
        case 0x1fb3d0u: goto label_1fb3d0;
        case 0x1fb3d4u: goto label_1fb3d4;
        case 0x1fb3d8u: goto label_1fb3d8;
        case 0x1fb3dcu: goto label_1fb3dc;
        case 0x1fb3e0u: goto label_1fb3e0;
        case 0x1fb3e4u: goto label_1fb3e4;
        case 0x1fb3e8u: goto label_1fb3e8;
        case 0x1fb3ecu: goto label_1fb3ec;
        case 0x1fb3f0u: goto label_1fb3f0;
        case 0x1fb3f4u: goto label_1fb3f4;
        case 0x1fb3f8u: goto label_1fb3f8;
        case 0x1fb3fcu: goto label_1fb3fc;
        case 0x1fb400u: goto label_1fb400;
        case 0x1fb404u: goto label_1fb404;
        case 0x1fb408u: goto label_1fb408;
        case 0x1fb40cu: goto label_1fb40c;
        case 0x1fb410u: goto label_1fb410;
        case 0x1fb414u: goto label_1fb414;
        case 0x1fb418u: goto label_1fb418;
        case 0x1fb41cu: goto label_1fb41c;
        case 0x1fb420u: goto label_1fb420;
        case 0x1fb424u: goto label_1fb424;
        case 0x1fb428u: goto label_1fb428;
        case 0x1fb42cu: goto label_1fb42c;
        case 0x1fb430u: goto label_1fb430;
        case 0x1fb434u: goto label_1fb434;
        case 0x1fb438u: goto label_1fb438;
        case 0x1fb43cu: goto label_1fb43c;
        case 0x1fb440u: goto label_1fb440;
        case 0x1fb444u: goto label_1fb444;
        case 0x1fb448u: goto label_1fb448;
        case 0x1fb44cu: goto label_1fb44c;
        case 0x1fb450u: goto label_1fb450;
        case 0x1fb454u: goto label_1fb454;
        case 0x1fb458u: goto label_1fb458;
        case 0x1fb45cu: goto label_1fb45c;
        case 0x1fb460u: goto label_1fb460;
        case 0x1fb464u: goto label_1fb464;
        case 0x1fb468u: goto label_1fb468;
        case 0x1fb46cu: goto label_1fb46c;
        case 0x1fb470u: goto label_1fb470;
        case 0x1fb474u: goto label_1fb474;
        case 0x1fb478u: goto label_1fb478;
        case 0x1fb47cu: goto label_1fb47c;
        case 0x1fb480u: goto label_1fb480;
        case 0x1fb484u: goto label_1fb484;
        case 0x1fb488u: goto label_1fb488;
        case 0x1fb48cu: goto label_1fb48c;
        case 0x1fb490u: goto label_1fb490;
        case 0x1fb494u: goto label_1fb494;
        case 0x1fb498u: goto label_1fb498;
        case 0x1fb49cu: goto label_1fb49c;
        case 0x1fb4a0u: goto label_1fb4a0;
        case 0x1fb4a4u: goto label_1fb4a4;
        case 0x1fb4a8u: goto label_1fb4a8;
        case 0x1fb4acu: goto label_1fb4ac;
        case 0x1fb4b0u: goto label_1fb4b0;
        case 0x1fb4b4u: goto label_1fb4b4;
        case 0x1fb4b8u: goto label_1fb4b8;
        case 0x1fb4bcu: goto label_1fb4bc;
        case 0x1fb4c0u: goto label_1fb4c0;
        case 0x1fb4c4u: goto label_1fb4c4;
        case 0x1fb4c8u: goto label_1fb4c8;
        case 0x1fb4ccu: goto label_1fb4cc;
        case 0x1fb4d0u: goto label_1fb4d0;
        case 0x1fb4d4u: goto label_1fb4d4;
        case 0x1fb4d8u: goto label_1fb4d8;
        case 0x1fb4dcu: goto label_1fb4dc;
        case 0x1fb4e0u: goto label_1fb4e0;
        case 0x1fb4e4u: goto label_1fb4e4;
        case 0x1fb4e8u: goto label_1fb4e8;
        case 0x1fb4ecu: goto label_1fb4ec;
        case 0x1fb4f0u: goto label_1fb4f0;
        case 0x1fb4f4u: goto label_1fb4f4;
        case 0x1fb4f8u: goto label_1fb4f8;
        case 0x1fb4fcu: goto label_1fb4fc;
        case 0x1fb500u: goto label_1fb500;
        case 0x1fb504u: goto label_1fb504;
        case 0x1fb508u: goto label_1fb508;
        case 0x1fb50cu: goto label_1fb50c;
        case 0x1fb510u: goto label_1fb510;
        case 0x1fb514u: goto label_1fb514;
        case 0x1fb518u: goto label_1fb518;
        case 0x1fb51cu: goto label_1fb51c;
        case 0x1fb520u: goto label_1fb520;
        case 0x1fb524u: goto label_1fb524;
        case 0x1fb528u: goto label_1fb528;
        case 0x1fb52cu: goto label_1fb52c;
        case 0x1fb530u: goto label_1fb530;
        case 0x1fb534u: goto label_1fb534;
        case 0x1fb538u: goto label_1fb538;
        case 0x1fb53cu: goto label_1fb53c;
        case 0x1fb540u: goto label_1fb540;
        case 0x1fb544u: goto label_1fb544;
        case 0x1fb548u: goto label_1fb548;
        case 0x1fb54cu: goto label_1fb54c;
        case 0x1fb550u: goto label_1fb550;
        case 0x1fb554u: goto label_1fb554;
        case 0x1fb558u: goto label_1fb558;
        case 0x1fb55cu: goto label_1fb55c;
        case 0x1fb560u: goto label_1fb560;
        case 0x1fb564u: goto label_1fb564;
        case 0x1fb568u: goto label_1fb568;
        case 0x1fb56cu: goto label_1fb56c;
        case 0x1fb570u: goto label_1fb570;
        case 0x1fb574u: goto label_1fb574;
        case 0x1fb578u: goto label_1fb578;
        case 0x1fb57cu: goto label_1fb57c;
        case 0x1fb580u: goto label_1fb580;
        case 0x1fb584u: goto label_1fb584;
        case 0x1fb588u: goto label_1fb588;
        case 0x1fb58cu: goto label_1fb58c;
        case 0x1fb590u: goto label_1fb590;
        case 0x1fb594u: goto label_1fb594;
        case 0x1fb598u: goto label_1fb598;
        case 0x1fb59cu: goto label_1fb59c;
        case 0x1fb5a0u: goto label_1fb5a0;
        case 0x1fb5a4u: goto label_1fb5a4;
        case 0x1fb5a8u: goto label_1fb5a8;
        case 0x1fb5acu: goto label_1fb5ac;
        case 0x1fb5b0u: goto label_1fb5b0;
        case 0x1fb5b4u: goto label_1fb5b4;
        case 0x1fb5b8u: goto label_1fb5b8;
        case 0x1fb5bcu: goto label_1fb5bc;
        case 0x1fb5c0u: goto label_1fb5c0;
        case 0x1fb5c4u: goto label_1fb5c4;
        case 0x1fb5c8u: goto label_1fb5c8;
        case 0x1fb5ccu: goto label_1fb5cc;
        case 0x1fb5d0u: goto label_1fb5d0;
        case 0x1fb5d4u: goto label_1fb5d4;
        case 0x1fb5d8u: goto label_1fb5d8;
        case 0x1fb5dcu: goto label_1fb5dc;
        case 0x1fb5e0u: goto label_1fb5e0;
        case 0x1fb5e4u: goto label_1fb5e4;
        case 0x1fb5e8u: goto label_1fb5e8;
        case 0x1fb5ecu: goto label_1fb5ec;
        case 0x1fb5f0u: goto label_1fb5f0;
        case 0x1fb5f4u: goto label_1fb5f4;
        case 0x1fb5f8u: goto label_1fb5f8;
        case 0x1fb5fcu: goto label_1fb5fc;
        case 0x1fb600u: goto label_1fb600;
        case 0x1fb604u: goto label_1fb604;
        case 0x1fb608u: goto label_1fb608;
        case 0x1fb60cu: goto label_1fb60c;
        case 0x1fb610u: goto label_1fb610;
        case 0x1fb614u: goto label_1fb614;
        case 0x1fb618u: goto label_1fb618;
        case 0x1fb61cu: goto label_1fb61c;
        case 0x1fb620u: goto label_1fb620;
        case 0x1fb624u: goto label_1fb624;
        case 0x1fb628u: goto label_1fb628;
        case 0x1fb62cu: goto label_1fb62c;
        case 0x1fb630u: goto label_1fb630;
        case 0x1fb634u: goto label_1fb634;
        case 0x1fb638u: goto label_1fb638;
        case 0x1fb63cu: goto label_1fb63c;
        case 0x1fb640u: goto label_1fb640;
        case 0x1fb644u: goto label_1fb644;
        case 0x1fb648u: goto label_1fb648;
        case 0x1fb64cu: goto label_1fb64c;
        case 0x1fb650u: goto label_1fb650;
        case 0x1fb654u: goto label_1fb654;
        case 0x1fb658u: goto label_1fb658;
        case 0x1fb65cu: goto label_1fb65c;
        case 0x1fb660u: goto label_1fb660;
        case 0x1fb664u: goto label_1fb664;
        case 0x1fb668u: goto label_1fb668;
        case 0x1fb66cu: goto label_1fb66c;
        case 0x1fb670u: goto label_1fb670;
        case 0x1fb674u: goto label_1fb674;
        case 0x1fb678u: goto label_1fb678;
        case 0x1fb67cu: goto label_1fb67c;
        case 0x1fb680u: goto label_1fb680;
        case 0x1fb684u: goto label_1fb684;
        case 0x1fb688u: goto label_1fb688;
        case 0x1fb68cu: goto label_1fb68c;
        case 0x1fb690u: goto label_1fb690;
        case 0x1fb694u: goto label_1fb694;
        case 0x1fb698u: goto label_1fb698;
        case 0x1fb69cu: goto label_1fb69c;
        case 0x1fb6a0u: goto label_1fb6a0;
        case 0x1fb6a4u: goto label_1fb6a4;
        case 0x1fb6a8u: goto label_1fb6a8;
        case 0x1fb6acu: goto label_1fb6ac;
        case 0x1fb6b0u: goto label_1fb6b0;
        case 0x1fb6b4u: goto label_1fb6b4;
        case 0x1fb6b8u: goto label_1fb6b8;
        case 0x1fb6bcu: goto label_1fb6bc;
        case 0x1fb6c0u: goto label_1fb6c0;
        case 0x1fb6c4u: goto label_1fb6c4;
        case 0x1fb6c8u: goto label_1fb6c8;
        case 0x1fb6ccu: goto label_1fb6cc;
        case 0x1fb6d0u: goto label_1fb6d0;
        case 0x1fb6d4u: goto label_1fb6d4;
        case 0x1fb6d8u: goto label_1fb6d8;
        case 0x1fb6dcu: goto label_1fb6dc;
        case 0x1fb6e0u: goto label_1fb6e0;
        case 0x1fb6e4u: goto label_1fb6e4;
        case 0x1fb6e8u: goto label_1fb6e8;
        case 0x1fb6ecu: goto label_1fb6ec;
        case 0x1fb6f0u: goto label_1fb6f0;
        case 0x1fb6f4u: goto label_1fb6f4;
        case 0x1fb6f8u: goto label_1fb6f8;
        case 0x1fb6fcu: goto label_1fb6fc;
        case 0x1fb700u: goto label_1fb700;
        case 0x1fb704u: goto label_1fb704;
        case 0x1fb708u: goto label_1fb708;
        case 0x1fb70cu: goto label_1fb70c;
        case 0x1fb710u: goto label_1fb710;
        case 0x1fb714u: goto label_1fb714;
        case 0x1fb718u: goto label_1fb718;
        case 0x1fb71cu: goto label_1fb71c;
        case 0x1fb720u: goto label_1fb720;
        case 0x1fb724u: goto label_1fb724;
        case 0x1fb728u: goto label_1fb728;
        case 0x1fb72cu: goto label_1fb72c;
        case 0x1fb730u: goto label_1fb730;
        case 0x1fb734u: goto label_1fb734;
        case 0x1fb738u: goto label_1fb738;
        case 0x1fb73cu: goto label_1fb73c;
        case 0x1fb740u: goto label_1fb740;
        case 0x1fb744u: goto label_1fb744;
        case 0x1fb748u: goto label_1fb748;
        case 0x1fb74cu: goto label_1fb74c;
        case 0x1fb750u: goto label_1fb750;
        case 0x1fb754u: goto label_1fb754;
        case 0x1fb758u: goto label_1fb758;
        case 0x1fb75cu: goto label_1fb75c;
        case 0x1fb760u: goto label_1fb760;
        case 0x1fb764u: goto label_1fb764;
        case 0x1fb768u: goto label_1fb768;
        case 0x1fb76cu: goto label_1fb76c;
        case 0x1fb770u: goto label_1fb770;
        case 0x1fb774u: goto label_1fb774;
        case 0x1fb778u: goto label_1fb778;
        case 0x1fb77cu: goto label_1fb77c;
        case 0x1fb780u: goto label_1fb780;
        case 0x1fb784u: goto label_1fb784;
        case 0x1fb788u: goto label_1fb788;
        case 0x1fb78cu: goto label_1fb78c;
        case 0x1fb790u: goto label_1fb790;
        case 0x1fb794u: goto label_1fb794;
        case 0x1fb798u: goto label_1fb798;
        case 0x1fb79cu: goto label_1fb79c;
        case 0x1fb7a0u: goto label_1fb7a0;
        case 0x1fb7a4u: goto label_1fb7a4;
        case 0x1fb7a8u: goto label_1fb7a8;
        case 0x1fb7acu: goto label_1fb7ac;
        case 0x1fb7b0u: goto label_1fb7b0;
        case 0x1fb7b4u: goto label_1fb7b4;
        case 0x1fb7b8u: goto label_1fb7b8;
        case 0x1fb7bcu: goto label_1fb7bc;
        case 0x1fb7c0u: goto label_1fb7c0;
        case 0x1fb7c4u: goto label_1fb7c4;
        case 0x1fb7c8u: goto label_1fb7c8;
        case 0x1fb7ccu: goto label_1fb7cc;
        case 0x1fb7d0u: goto label_1fb7d0;
        case 0x1fb7d4u: goto label_1fb7d4;
        case 0x1fb7d8u: goto label_1fb7d8;
        case 0x1fb7dcu: goto label_1fb7dc;
        case 0x1fb7e0u: goto label_1fb7e0;
        case 0x1fb7e4u: goto label_1fb7e4;
        case 0x1fb7e8u: goto label_1fb7e8;
        case 0x1fb7ecu: goto label_1fb7ec;
        case 0x1fb7f0u: goto label_1fb7f0;
        case 0x1fb7f4u: goto label_1fb7f4;
        case 0x1fb7f8u: goto label_1fb7f8;
        case 0x1fb7fcu: goto label_1fb7fc;
        case 0x1fb800u: goto label_1fb800;
        case 0x1fb804u: goto label_1fb804;
        case 0x1fb808u: goto label_1fb808;
        case 0x1fb80cu: goto label_1fb80c;
        case 0x1fb810u: goto label_1fb810;
        case 0x1fb814u: goto label_1fb814;
        case 0x1fb818u: goto label_1fb818;
        case 0x1fb81cu: goto label_1fb81c;
        case 0x1fb820u: goto label_1fb820;
        case 0x1fb824u: goto label_1fb824;
        case 0x1fb828u: goto label_1fb828;
        case 0x1fb82cu: goto label_1fb82c;
        case 0x1fb830u: goto label_1fb830;
        case 0x1fb834u: goto label_1fb834;
        case 0x1fb838u: goto label_1fb838;
        case 0x1fb83cu: goto label_1fb83c;
        case 0x1fb840u: goto label_1fb840;
        case 0x1fb844u: goto label_1fb844;
        case 0x1fb848u: goto label_1fb848;
        case 0x1fb84cu: goto label_1fb84c;
        case 0x1fb850u: goto label_1fb850;
        case 0x1fb854u: goto label_1fb854;
        case 0x1fb858u: goto label_1fb858;
        case 0x1fb85cu: goto label_1fb85c;
        case 0x1fb860u: goto label_1fb860;
        case 0x1fb864u: goto label_1fb864;
        case 0x1fb868u: goto label_1fb868;
        case 0x1fb86cu: goto label_1fb86c;
        case 0x1fb870u: goto label_1fb870;
        case 0x1fb874u: goto label_1fb874;
        case 0x1fb878u: goto label_1fb878;
        case 0x1fb87cu: goto label_1fb87c;
        case 0x1fb880u: goto label_1fb880;
        case 0x1fb884u: goto label_1fb884;
        case 0x1fb888u: goto label_1fb888;
        case 0x1fb88cu: goto label_1fb88c;
        case 0x1fb890u: goto label_1fb890;
        case 0x1fb894u: goto label_1fb894;
        case 0x1fb898u: goto label_1fb898;
        case 0x1fb89cu: goto label_1fb89c;
        case 0x1fb8a0u: goto label_1fb8a0;
        case 0x1fb8a4u: goto label_1fb8a4;
        case 0x1fb8a8u: goto label_1fb8a8;
        case 0x1fb8acu: goto label_1fb8ac;
        case 0x1fb8b0u: goto label_1fb8b0;
        case 0x1fb8b4u: goto label_1fb8b4;
        case 0x1fb8b8u: goto label_1fb8b8;
        case 0x1fb8bcu: goto label_1fb8bc;
        case 0x1fb8c0u: goto label_1fb8c0;
        case 0x1fb8c4u: goto label_1fb8c4;
        case 0x1fb8c8u: goto label_1fb8c8;
        case 0x1fb8ccu: goto label_1fb8cc;
        case 0x1fb8d0u: goto label_1fb8d0;
        case 0x1fb8d4u: goto label_1fb8d4;
        case 0x1fb8d8u: goto label_1fb8d8;
        case 0x1fb8dcu: goto label_1fb8dc;
        case 0x1fb8e0u: goto label_1fb8e0;
        case 0x1fb8e4u: goto label_1fb8e4;
        case 0x1fb8e8u: goto label_1fb8e8;
        case 0x1fb8ecu: goto label_1fb8ec;
        case 0x1fb8f0u: goto label_1fb8f0;
        case 0x1fb8f4u: goto label_1fb8f4;
        case 0x1fb8f8u: goto label_1fb8f8;
        case 0x1fb8fcu: goto label_1fb8fc;
        case 0x1fb900u: goto label_1fb900;
        case 0x1fb904u: goto label_1fb904;
        case 0x1fb908u: goto label_1fb908;
        case 0x1fb90cu: goto label_1fb90c;
        case 0x1fb910u: goto label_1fb910;
        case 0x1fb914u: goto label_1fb914;
        case 0x1fb918u: goto label_1fb918;
        case 0x1fb91cu: goto label_1fb91c;
        case 0x1fb920u: goto label_1fb920;
        case 0x1fb924u: goto label_1fb924;
        case 0x1fb928u: goto label_1fb928;
        case 0x1fb92cu: goto label_1fb92c;
        case 0x1fb930u: goto label_1fb930;
        case 0x1fb934u: goto label_1fb934;
        case 0x1fb938u: goto label_1fb938;
        case 0x1fb93cu: goto label_1fb93c;
        case 0x1fb940u: goto label_1fb940;
        case 0x1fb944u: goto label_1fb944;
        case 0x1fb948u: goto label_1fb948;
        case 0x1fb94cu: goto label_1fb94c;
        case 0x1fb950u: goto label_1fb950;
        case 0x1fb954u: goto label_1fb954;
        case 0x1fb958u: goto label_1fb958;
        case 0x1fb95cu: goto label_1fb95c;
        case 0x1fb960u: goto label_1fb960;
        case 0x1fb964u: goto label_1fb964;
        case 0x1fb968u: goto label_1fb968;
        case 0x1fb96cu: goto label_1fb96c;
        case 0x1fb970u: goto label_1fb970;
        case 0x1fb974u: goto label_1fb974;
        case 0x1fb978u: goto label_1fb978;
        case 0x1fb97cu: goto label_1fb97c;
        case 0x1fb980u: goto label_1fb980;
        case 0x1fb984u: goto label_1fb984;
        case 0x1fb988u: goto label_1fb988;
        case 0x1fb98cu: goto label_1fb98c;
        case 0x1fb990u: goto label_1fb990;
        case 0x1fb994u: goto label_1fb994;
        case 0x1fb998u: goto label_1fb998;
        case 0x1fb99cu: goto label_1fb99c;
        case 0x1fb9a0u: goto label_1fb9a0;
        case 0x1fb9a4u: goto label_1fb9a4;
        case 0x1fb9a8u: goto label_1fb9a8;
        case 0x1fb9acu: goto label_1fb9ac;
        case 0x1fb9b0u: goto label_1fb9b0;
        case 0x1fb9b4u: goto label_1fb9b4;
        case 0x1fb9b8u: goto label_1fb9b8;
        case 0x1fb9bcu: goto label_1fb9bc;
        case 0x1fb9c0u: goto label_1fb9c0;
        case 0x1fb9c4u: goto label_1fb9c4;
        case 0x1fb9c8u: goto label_1fb9c8;
        case 0x1fb9ccu: goto label_1fb9cc;
        case 0x1fb9d0u: goto label_1fb9d0;
        case 0x1fb9d4u: goto label_1fb9d4;
        case 0x1fb9d8u: goto label_1fb9d8;
        case 0x1fb9dcu: goto label_1fb9dc;
        case 0x1fb9e0u: goto label_1fb9e0;
        case 0x1fb9e4u: goto label_1fb9e4;
        case 0x1fb9e8u: goto label_1fb9e8;
        case 0x1fb9ecu: goto label_1fb9ec;
        case 0x1fb9f0u: goto label_1fb9f0;
        case 0x1fb9f4u: goto label_1fb9f4;
        case 0x1fb9f8u: goto label_1fb9f8;
        case 0x1fb9fcu: goto label_1fb9fc;
        case 0x1fba00u: goto label_1fba00;
        case 0x1fba04u: goto label_1fba04;
        case 0x1fba08u: goto label_1fba08;
        case 0x1fba0cu: goto label_1fba0c;
        case 0x1fba10u: goto label_1fba10;
        case 0x1fba14u: goto label_1fba14;
        case 0x1fba18u: goto label_1fba18;
        case 0x1fba1cu: goto label_1fba1c;
        case 0x1fba20u: goto label_1fba20;
        case 0x1fba24u: goto label_1fba24;
        case 0x1fba28u: goto label_1fba28;
        case 0x1fba2cu: goto label_1fba2c;
        case 0x1fba30u: goto label_1fba30;
        case 0x1fba34u: goto label_1fba34;
        case 0x1fba38u: goto label_1fba38;
        case 0x1fba3cu: goto label_1fba3c;
        case 0x1fba40u: goto label_1fba40;
        case 0x1fba44u: goto label_1fba44;
        case 0x1fba48u: goto label_1fba48;
        case 0x1fba4cu: goto label_1fba4c;
        case 0x1fba50u: goto label_1fba50;
        case 0x1fba54u: goto label_1fba54;
        case 0x1fba58u: goto label_1fba58;
        case 0x1fba5cu: goto label_1fba5c;
        case 0x1fba60u: goto label_1fba60;
        case 0x1fba64u: goto label_1fba64;
        case 0x1fba68u: goto label_1fba68;
        case 0x1fba6cu: goto label_1fba6c;
        case 0x1fba70u: goto label_1fba70;
        case 0x1fba74u: goto label_1fba74;
        case 0x1fba78u: goto label_1fba78;
        case 0x1fba7cu: goto label_1fba7c;
        case 0x1fba80u: goto label_1fba80;
        case 0x1fba84u: goto label_1fba84;
        case 0x1fba88u: goto label_1fba88;
        case 0x1fba8cu: goto label_1fba8c;
        case 0x1fba90u: goto label_1fba90;
        case 0x1fba94u: goto label_1fba94;
        case 0x1fba98u: goto label_1fba98;
        case 0x1fba9cu: goto label_1fba9c;
        case 0x1fbaa0u: goto label_1fbaa0;
        case 0x1fbaa4u: goto label_1fbaa4;
        case 0x1fbaa8u: goto label_1fbaa8;
        case 0x1fbaacu: goto label_1fbaac;
        case 0x1fbab0u: goto label_1fbab0;
        case 0x1fbab4u: goto label_1fbab4;
        case 0x1fbab8u: goto label_1fbab8;
        case 0x1fbabcu: goto label_1fbabc;
        case 0x1fbac0u: goto label_1fbac0;
        case 0x1fbac4u: goto label_1fbac4;
        case 0x1fbac8u: goto label_1fbac8;
        case 0x1fbaccu: goto label_1fbacc;
        case 0x1fbad0u: goto label_1fbad0;
        case 0x1fbad4u: goto label_1fbad4;
        case 0x1fbad8u: goto label_1fbad8;
        case 0x1fbadcu: goto label_1fbadc;
        case 0x1fbae0u: goto label_1fbae0;
        case 0x1fbae4u: goto label_1fbae4;
        case 0x1fbae8u: goto label_1fbae8;
        case 0x1fbaecu: goto label_1fbaec;
        case 0x1fbaf0u: goto label_1fbaf0;
        case 0x1fbaf4u: goto label_1fbaf4;
        case 0x1fbaf8u: goto label_1fbaf8;
        case 0x1fbafcu: goto label_1fbafc;
        case 0x1fbb00u: goto label_1fbb00;
        case 0x1fbb04u: goto label_1fbb04;
        case 0x1fbb08u: goto label_1fbb08;
        case 0x1fbb0cu: goto label_1fbb0c;
        case 0x1fbb10u: goto label_1fbb10;
        case 0x1fbb14u: goto label_1fbb14;
        case 0x1fbb18u: goto label_1fbb18;
        case 0x1fbb1cu: goto label_1fbb1c;
        case 0x1fbb20u: goto label_1fbb20;
        case 0x1fbb24u: goto label_1fbb24;
        case 0x1fbb28u: goto label_1fbb28;
        case 0x1fbb2cu: goto label_1fbb2c;
        case 0x1fbb30u: goto label_1fbb30;
        case 0x1fbb34u: goto label_1fbb34;
        case 0x1fbb38u: goto label_1fbb38;
        case 0x1fbb3cu: goto label_1fbb3c;
        case 0x1fbb40u: goto label_1fbb40;
        case 0x1fbb44u: goto label_1fbb44;
        case 0x1fbb48u: goto label_1fbb48;
        case 0x1fbb4cu: goto label_1fbb4c;
        case 0x1fbb50u: goto label_1fbb50;
        case 0x1fbb54u: goto label_1fbb54;
        case 0x1fbb58u: goto label_1fbb58;
        case 0x1fbb5cu: goto label_1fbb5c;
        case 0x1fbb60u: goto label_1fbb60;
        case 0x1fbb64u: goto label_1fbb64;
        case 0x1fbb68u: goto label_1fbb68;
        case 0x1fbb6cu: goto label_1fbb6c;
        case 0x1fbb70u: goto label_1fbb70;
        case 0x1fbb74u: goto label_1fbb74;
        case 0x1fbb78u: goto label_1fbb78;
        case 0x1fbb7cu: goto label_1fbb7c;
        case 0x1fbb80u: goto label_1fbb80;
        case 0x1fbb84u: goto label_1fbb84;
        case 0x1fbb88u: goto label_1fbb88;
        case 0x1fbb8cu: goto label_1fbb8c;
        case 0x1fbb90u: goto label_1fbb90;
        case 0x1fbb94u: goto label_1fbb94;
        case 0x1fbb98u: goto label_1fbb98;
        case 0x1fbb9cu: goto label_1fbb9c;
        case 0x1fbba0u: goto label_1fbba0;
        case 0x1fbba4u: goto label_1fbba4;
        case 0x1fbba8u: goto label_1fbba8;
        case 0x1fbbacu: goto label_1fbbac;
        case 0x1fbbb0u: goto label_1fbbb0;
        case 0x1fbbb4u: goto label_1fbbb4;
        case 0x1fbbb8u: goto label_1fbbb8;
        case 0x1fbbbcu: goto label_1fbbbc;
        case 0x1fbbc0u: goto label_1fbbc0;
        case 0x1fbbc4u: goto label_1fbbc4;
        case 0x1fbbc8u: goto label_1fbbc8;
        case 0x1fbbccu: goto label_1fbbcc;
        case 0x1fbbd0u: goto label_1fbbd0;
        case 0x1fbbd4u: goto label_1fbbd4;
        case 0x1fbbd8u: goto label_1fbbd8;
        case 0x1fbbdcu: goto label_1fbbdc;
        case 0x1fbbe0u: goto label_1fbbe0;
        case 0x1fbbe4u: goto label_1fbbe4;
        case 0x1fbbe8u: goto label_1fbbe8;
        case 0x1fbbecu: goto label_1fbbec;
        case 0x1fbbf0u: goto label_1fbbf0;
        case 0x1fbbf4u: goto label_1fbbf4;
        case 0x1fbbf8u: goto label_1fbbf8;
        case 0x1fbbfcu: goto label_1fbbfc;
        case 0x1fbc00u: goto label_1fbc00;
        case 0x1fbc04u: goto label_1fbc04;
        case 0x1fbc08u: goto label_1fbc08;
        case 0x1fbc0cu: goto label_1fbc0c;
        case 0x1fbc10u: goto label_1fbc10;
        case 0x1fbc14u: goto label_1fbc14;
        case 0x1fbc18u: goto label_1fbc18;
        case 0x1fbc1cu: goto label_1fbc1c;
        case 0x1fbc20u: goto label_1fbc20;
        case 0x1fbc24u: goto label_1fbc24;
        case 0x1fbc28u: goto label_1fbc28;
        case 0x1fbc2cu: goto label_1fbc2c;
        case 0x1fbc30u: goto label_1fbc30;
        case 0x1fbc34u: goto label_1fbc34;
        case 0x1fbc38u: goto label_1fbc38;
        case 0x1fbc3cu: goto label_1fbc3c;
        case 0x1fbc40u: goto label_1fbc40;
        case 0x1fbc44u: goto label_1fbc44;
        case 0x1fbc48u: goto label_1fbc48;
        case 0x1fbc4cu: goto label_1fbc4c;
        case 0x1fbc50u: goto label_1fbc50;
        case 0x1fbc54u: goto label_1fbc54;
        case 0x1fbc58u: goto label_1fbc58;
        case 0x1fbc5cu: goto label_1fbc5c;
        case 0x1fbc60u: goto label_1fbc60;
        case 0x1fbc64u: goto label_1fbc64;
        case 0x1fbc68u: goto label_1fbc68;
        case 0x1fbc6cu: goto label_1fbc6c;
        case 0x1fbc70u: goto label_1fbc70;
        case 0x1fbc74u: goto label_1fbc74;
        case 0x1fbc78u: goto label_1fbc78;
        case 0x1fbc7cu: goto label_1fbc7c;
        case 0x1fbc80u: goto label_1fbc80;
        case 0x1fbc84u: goto label_1fbc84;
        case 0x1fbc88u: goto label_1fbc88;
        case 0x1fbc8cu: goto label_1fbc8c;
        case 0x1fbc90u: goto label_1fbc90;
        case 0x1fbc94u: goto label_1fbc94;
        case 0x1fbc98u: goto label_1fbc98;
        case 0x1fbc9cu: goto label_1fbc9c;
        case 0x1fbca0u: goto label_1fbca0;
        case 0x1fbca4u: goto label_1fbca4;
        case 0x1fbca8u: goto label_1fbca8;
        case 0x1fbcacu: goto label_1fbcac;
        case 0x1fbcb0u: goto label_1fbcb0;
        case 0x1fbcb4u: goto label_1fbcb4;
        case 0x1fbcb8u: goto label_1fbcb8;
        case 0x1fbcbcu: goto label_1fbcbc;
        case 0x1fbcc0u: goto label_1fbcc0;
        case 0x1fbcc4u: goto label_1fbcc4;
        case 0x1fbcc8u: goto label_1fbcc8;
        case 0x1fbcccu: goto label_1fbccc;
        case 0x1fbcd0u: goto label_1fbcd0;
        case 0x1fbcd4u: goto label_1fbcd4;
        case 0x1fbcd8u: goto label_1fbcd8;
        case 0x1fbcdcu: goto label_1fbcdc;
        case 0x1fbce0u: goto label_1fbce0;
        case 0x1fbce4u: goto label_1fbce4;
        case 0x1fbce8u: goto label_1fbce8;
        case 0x1fbcecu: goto label_1fbcec;
        case 0x1fbcf0u: goto label_1fbcf0;
        case 0x1fbcf4u: goto label_1fbcf4;
        case 0x1fbcf8u: goto label_1fbcf8;
        case 0x1fbcfcu: goto label_1fbcfc;
        case 0x1fbd00u: goto label_1fbd00;
        case 0x1fbd04u: goto label_1fbd04;
        case 0x1fbd08u: goto label_1fbd08;
        case 0x1fbd0cu: goto label_1fbd0c;
        case 0x1fbd10u: goto label_1fbd10;
        case 0x1fbd14u: goto label_1fbd14;
        case 0x1fbd18u: goto label_1fbd18;
        case 0x1fbd1cu: goto label_1fbd1c;
        case 0x1fbd20u: goto label_1fbd20;
        case 0x1fbd24u: goto label_1fbd24;
        case 0x1fbd28u: goto label_1fbd28;
        case 0x1fbd2cu: goto label_1fbd2c;
        case 0x1fbd30u: goto label_1fbd30;
        case 0x1fbd34u: goto label_1fbd34;
        case 0x1fbd38u: goto label_1fbd38;
        case 0x1fbd3cu: goto label_1fbd3c;
        case 0x1fbd40u: goto label_1fbd40;
        case 0x1fbd44u: goto label_1fbd44;
        case 0x1fbd48u: goto label_1fbd48;
        case 0x1fbd4cu: goto label_1fbd4c;
        case 0x1fbd50u: goto label_1fbd50;
        case 0x1fbd54u: goto label_1fbd54;
        case 0x1fbd58u: goto label_1fbd58;
        case 0x1fbd5cu: goto label_1fbd5c;
        case 0x1fbd60u: goto label_1fbd60;
        case 0x1fbd64u: goto label_1fbd64;
        case 0x1fbd68u: goto label_1fbd68;
        case 0x1fbd6cu: goto label_1fbd6c;
        case 0x1fbd70u: goto label_1fbd70;
        case 0x1fbd74u: goto label_1fbd74;
        case 0x1fbd78u: goto label_1fbd78;
        case 0x1fbd7cu: goto label_1fbd7c;
        case 0x1fbd80u: goto label_1fbd80;
        case 0x1fbd84u: goto label_1fbd84;
        case 0x1fbd88u: goto label_1fbd88;
        case 0x1fbd8cu: goto label_1fbd8c;
        case 0x1fbd90u: goto label_1fbd90;
        case 0x1fbd94u: goto label_1fbd94;
        case 0x1fbd98u: goto label_1fbd98;
        case 0x1fbd9cu: goto label_1fbd9c;
        case 0x1fbda0u: goto label_1fbda0;
        case 0x1fbda4u: goto label_1fbda4;
        case 0x1fbda8u: goto label_1fbda8;
        case 0x1fbdacu: goto label_1fbdac;
        case 0x1fbdb0u: goto label_1fbdb0;
        case 0x1fbdb4u: goto label_1fbdb4;
        case 0x1fbdb8u: goto label_1fbdb8;
        case 0x1fbdbcu: goto label_1fbdbc;
        case 0x1fbdc0u: goto label_1fbdc0;
        case 0x1fbdc4u: goto label_1fbdc4;
        case 0x1fbdc8u: goto label_1fbdc8;
        case 0x1fbdccu: goto label_1fbdcc;
        case 0x1fbdd0u: goto label_1fbdd0;
        case 0x1fbdd4u: goto label_1fbdd4;
        case 0x1fbdd8u: goto label_1fbdd8;
        case 0x1fbddcu: goto label_1fbddc;
        case 0x1fbde0u: goto label_1fbde0;
        case 0x1fbde4u: goto label_1fbde4;
        case 0x1fbde8u: goto label_1fbde8;
        case 0x1fbdecu: goto label_1fbdec;
        case 0x1fbdf0u: goto label_1fbdf0;
        case 0x1fbdf4u: goto label_1fbdf4;
        case 0x1fbdf8u: goto label_1fbdf8;
        case 0x1fbdfcu: goto label_1fbdfc;
        case 0x1fbe00u: goto label_1fbe00;
        case 0x1fbe04u: goto label_1fbe04;
        case 0x1fbe08u: goto label_1fbe08;
        case 0x1fbe0cu: goto label_1fbe0c;
        case 0x1fbe10u: goto label_1fbe10;
        case 0x1fbe14u: goto label_1fbe14;
        case 0x1fbe18u: goto label_1fbe18;
        case 0x1fbe1cu: goto label_1fbe1c;
        case 0x1fbe20u: goto label_1fbe20;
        case 0x1fbe24u: goto label_1fbe24;
        case 0x1fbe28u: goto label_1fbe28;
        case 0x1fbe2cu: goto label_1fbe2c;
        case 0x1fbe30u: goto label_1fbe30;
        case 0x1fbe34u: goto label_1fbe34;
        case 0x1fbe38u: goto label_1fbe38;
        case 0x1fbe3cu: goto label_1fbe3c;
        case 0x1fbe40u: goto label_1fbe40;
        case 0x1fbe44u: goto label_1fbe44;
        case 0x1fbe48u: goto label_1fbe48;
        case 0x1fbe4cu: goto label_1fbe4c;
        case 0x1fbe50u: goto label_1fbe50;
        case 0x1fbe54u: goto label_1fbe54;
        case 0x1fbe58u: goto label_1fbe58;
        case 0x1fbe5cu: goto label_1fbe5c;
        case 0x1fbe60u: goto label_1fbe60;
        case 0x1fbe64u: goto label_1fbe64;
        case 0x1fbe68u: goto label_1fbe68;
        case 0x1fbe6cu: goto label_1fbe6c;
        case 0x1fbe70u: goto label_1fbe70;
        case 0x1fbe74u: goto label_1fbe74;
        case 0x1fbe78u: goto label_1fbe78;
        case 0x1fbe7cu: goto label_1fbe7c;
        case 0x1fbe80u: goto label_1fbe80;
        case 0x1fbe84u: goto label_1fbe84;
        case 0x1fbe88u: goto label_1fbe88;
        case 0x1fbe8cu: goto label_1fbe8c;
        case 0x1fbe90u: goto label_1fbe90;
        case 0x1fbe94u: goto label_1fbe94;
        case 0x1fbe98u: goto label_1fbe98;
        case 0x1fbe9cu: goto label_1fbe9c;
        case 0x1fbea0u: goto label_1fbea0;
        case 0x1fbea4u: goto label_1fbea4;
        case 0x1fbea8u: goto label_1fbea8;
        case 0x1fbeacu: goto label_1fbeac;
        case 0x1fbeb0u: goto label_1fbeb0;
        case 0x1fbeb4u: goto label_1fbeb4;
        case 0x1fbeb8u: goto label_1fbeb8;
        case 0x1fbebcu: goto label_1fbebc;
        case 0x1fbec0u: goto label_1fbec0;
        case 0x1fbec4u: goto label_1fbec4;
        case 0x1fbec8u: goto label_1fbec8;
        case 0x1fbeccu: goto label_1fbecc;
        case 0x1fbed0u: goto label_1fbed0;
        case 0x1fbed4u: goto label_1fbed4;
        case 0x1fbed8u: goto label_1fbed8;
        case 0x1fbedcu: goto label_1fbedc;
        case 0x1fbee0u: goto label_1fbee0;
        case 0x1fbee4u: goto label_1fbee4;
        case 0x1fbee8u: goto label_1fbee8;
        case 0x1fbeecu: goto label_1fbeec;
        case 0x1fbef0u: goto label_1fbef0;
        case 0x1fbef4u: goto label_1fbef4;
        case 0x1fbef8u: goto label_1fbef8;
        case 0x1fbefcu: goto label_1fbefc;
        case 0x1fbf00u: goto label_1fbf00;
        case 0x1fbf04u: goto label_1fbf04;
        case 0x1fbf08u: goto label_1fbf08;
        case 0x1fbf0cu: goto label_1fbf0c;
        case 0x1fbf10u: goto label_1fbf10;
        case 0x1fbf14u: goto label_1fbf14;
        case 0x1fbf18u: goto label_1fbf18;
        case 0x1fbf1cu: goto label_1fbf1c;
        case 0x1fbf20u: goto label_1fbf20;
        case 0x1fbf24u: goto label_1fbf24;
        case 0x1fbf28u: goto label_1fbf28;
        case 0x1fbf2cu: goto label_1fbf2c;
        case 0x1fbf30u: goto label_1fbf30;
        case 0x1fbf34u: goto label_1fbf34;
        case 0x1fbf38u: goto label_1fbf38;
        case 0x1fbf3cu: goto label_1fbf3c;
        case 0x1fbf40u: goto label_1fbf40;
        case 0x1fbf44u: goto label_1fbf44;
        case 0x1fbf48u: goto label_1fbf48;
        case 0x1fbf4cu: goto label_1fbf4c;
        case 0x1fbf50u: goto label_1fbf50;
        case 0x1fbf54u: goto label_1fbf54;
        case 0x1fbf58u: goto label_1fbf58;
        case 0x1fbf5cu: goto label_1fbf5c;
        case 0x1fbf60u: goto label_1fbf60;
        case 0x1fbf64u: goto label_1fbf64;
        case 0x1fbf68u: goto label_1fbf68;
        case 0x1fbf6cu: goto label_1fbf6c;
        case 0x1fbf70u: goto label_1fbf70;
        case 0x1fbf74u: goto label_1fbf74;
        case 0x1fbf78u: goto label_1fbf78;
        case 0x1fbf7cu: goto label_1fbf7c;
        case 0x1fbf80u: goto label_1fbf80;
        case 0x1fbf84u: goto label_1fbf84;
        case 0x1fbf88u: goto label_1fbf88;
        case 0x1fbf8cu: goto label_1fbf8c;
        case 0x1fbf90u: goto label_1fbf90;
        case 0x1fbf94u: goto label_1fbf94;
        case 0x1fbf98u: goto label_1fbf98;
        case 0x1fbf9cu: goto label_1fbf9c;
        case 0x1fbfa0u: goto label_1fbfa0;
        case 0x1fbfa4u: goto label_1fbfa4;
        case 0x1fbfa8u: goto label_1fbfa8;
        case 0x1fbfacu: goto label_1fbfac;
        case 0x1fbfb0u: goto label_1fbfb0;
        case 0x1fbfb4u: goto label_1fbfb4;
        case 0x1fbfb8u: goto label_1fbfb8;
        case 0x1fbfbcu: goto label_1fbfbc;
        case 0x1fbfc0u: goto label_1fbfc0;
        case 0x1fbfc4u: goto label_1fbfc4;
        case 0x1fbfc8u: goto label_1fbfc8;
        case 0x1fbfccu: goto label_1fbfcc;
        case 0x1fbfd0u: goto label_1fbfd0;
        case 0x1fbfd4u: goto label_1fbfd4;
        case 0x1fbfd8u: goto label_1fbfd8;
        case 0x1fbfdcu: goto label_1fbfdc;
        case 0x1fbfe0u: goto label_1fbfe0;
        case 0x1fbfe4u: goto label_1fbfe4;
        case 0x1fbfe8u: goto label_1fbfe8;
        case 0x1fbfecu: goto label_1fbfec;
        case 0x1fbff0u: goto label_1fbff0;
        case 0x1fbff4u: goto label_1fbff4;
        case 0x1fbff8u: goto label_1fbff8;
        case 0x1fbffcu: goto label_1fbffc;
        case 0x1fc000u: goto label_1fc000;
        case 0x1fc004u: goto label_1fc004;
        case 0x1fc008u: goto label_1fc008;
        case 0x1fc00cu: goto label_1fc00c;
        case 0x1fc010u: goto label_1fc010;
        case 0x1fc014u: goto label_1fc014;
        case 0x1fc018u: goto label_1fc018;
        case 0x1fc01cu: goto label_1fc01c;
        case 0x1fc020u: goto label_1fc020;
        case 0x1fc024u: goto label_1fc024;
        case 0x1fc028u: goto label_1fc028;
        case 0x1fc02cu: goto label_1fc02c;
        case 0x1fc030u: goto label_1fc030;
        case 0x1fc034u: goto label_1fc034;
        case 0x1fc038u: goto label_1fc038;
        case 0x1fc03cu: goto label_1fc03c;
        case 0x1fc040u: goto label_1fc040;
        case 0x1fc044u: goto label_1fc044;
        case 0x1fc048u: goto label_1fc048;
        case 0x1fc04cu: goto label_1fc04c;
        case 0x1fc050u: goto label_1fc050;
        case 0x1fc054u: goto label_1fc054;
        case 0x1fc058u: goto label_1fc058;
        case 0x1fc05cu: goto label_1fc05c;
        case 0x1fc060u: goto label_1fc060;
        case 0x1fc064u: goto label_1fc064;
        case 0x1fc068u: goto label_1fc068;
        case 0x1fc06cu: goto label_1fc06c;
        case 0x1fc070u: goto label_1fc070;
        case 0x1fc074u: goto label_1fc074;
        case 0x1fc078u: goto label_1fc078;
        case 0x1fc07cu: goto label_1fc07c;
        case 0x1fc080u: goto label_1fc080;
        case 0x1fc084u: goto label_1fc084;
        case 0x1fc088u: goto label_1fc088;
        case 0x1fc08cu: goto label_1fc08c;
        case 0x1fc090u: goto label_1fc090;
        case 0x1fc094u: goto label_1fc094;
        case 0x1fc098u: goto label_1fc098;
        case 0x1fc09cu: goto label_1fc09c;
        case 0x1fc0a0u: goto label_1fc0a0;
        case 0x1fc0a4u: goto label_1fc0a4;
        case 0x1fc0a8u: goto label_1fc0a8;
        case 0x1fc0acu: goto label_1fc0ac;
        case 0x1fc0b0u: goto label_1fc0b0;
        case 0x1fc0b4u: goto label_1fc0b4;
        case 0x1fc0b8u: goto label_1fc0b8;
        case 0x1fc0bcu: goto label_1fc0bc;
        case 0x1fc0c0u: goto label_1fc0c0;
        case 0x1fc0c4u: goto label_1fc0c4;
        case 0x1fc0c8u: goto label_1fc0c8;
        case 0x1fc0ccu: goto label_1fc0cc;
        case 0x1fc0d0u: goto label_1fc0d0;
        case 0x1fc0d4u: goto label_1fc0d4;
        case 0x1fc0d8u: goto label_1fc0d8;
        case 0x1fc0dcu: goto label_1fc0dc;
        case 0x1fc0e0u: goto label_1fc0e0;
        case 0x1fc0e4u: goto label_1fc0e4;
        case 0x1fc0e8u: goto label_1fc0e8;
        case 0x1fc0ecu: goto label_1fc0ec;
        case 0x1fc0f0u: goto label_1fc0f0;
        case 0x1fc0f4u: goto label_1fc0f4;
        case 0x1fc0f8u: goto label_1fc0f8;
        case 0x1fc0fcu: goto label_1fc0fc;
        case 0x1fc100u: goto label_1fc100;
        case 0x1fc104u: goto label_1fc104;
        case 0x1fc108u: goto label_1fc108;
        case 0x1fc10cu: goto label_1fc10c;
        case 0x1fc110u: goto label_1fc110;
        case 0x1fc114u: goto label_1fc114;
        case 0x1fc118u: goto label_1fc118;
        case 0x1fc11cu: goto label_1fc11c;
        case 0x1fc120u: goto label_1fc120;
        case 0x1fc124u: goto label_1fc124;
        case 0x1fc128u: goto label_1fc128;
        case 0x1fc12cu: goto label_1fc12c;
        case 0x1fc130u: goto label_1fc130;
        case 0x1fc134u: goto label_1fc134;
        case 0x1fc138u: goto label_1fc138;
        case 0x1fc13cu: goto label_1fc13c;
        case 0x1fc140u: goto label_1fc140;
        case 0x1fc144u: goto label_1fc144;
        case 0x1fc148u: goto label_1fc148;
        case 0x1fc14cu: goto label_1fc14c;
        case 0x1fc150u: goto label_1fc150;
        case 0x1fc154u: goto label_1fc154;
        case 0x1fc158u: goto label_1fc158;
        case 0x1fc15cu: goto label_1fc15c;
        case 0x1fc160u: goto label_1fc160;
        case 0x1fc164u: goto label_1fc164;
        case 0x1fc168u: goto label_1fc168;
        case 0x1fc16cu: goto label_1fc16c;
        case 0x1fc170u: goto label_1fc170;
        case 0x1fc174u: goto label_1fc174;
        case 0x1fc178u: goto label_1fc178;
        case 0x1fc17cu: goto label_1fc17c;
        case 0x1fc180u: goto label_1fc180;
        case 0x1fc184u: goto label_1fc184;
        case 0x1fc188u: goto label_1fc188;
        case 0x1fc18cu: goto label_1fc18c;
        case 0x1fc190u: goto label_1fc190;
        case 0x1fc194u: goto label_1fc194;
        case 0x1fc198u: goto label_1fc198;
        case 0x1fc19cu: goto label_1fc19c;
        case 0x1fc1a0u: goto label_1fc1a0;
        case 0x1fc1a4u: goto label_1fc1a4;
        case 0x1fc1a8u: goto label_1fc1a8;
        case 0x1fc1acu: goto label_1fc1ac;
        case 0x1fc1b0u: goto label_1fc1b0;
        case 0x1fc1b4u: goto label_1fc1b4;
        case 0x1fc1b8u: goto label_1fc1b8;
        case 0x1fc1bcu: goto label_1fc1bc;
        case 0x1fc1c0u: goto label_1fc1c0;
        case 0x1fc1c4u: goto label_1fc1c4;
        case 0x1fc1c8u: goto label_1fc1c8;
        case 0x1fc1ccu: goto label_1fc1cc;
        case 0x1fc1d0u: goto label_1fc1d0;
        case 0x1fc1d4u: goto label_1fc1d4;
        case 0x1fc1d8u: goto label_1fc1d8;
        case 0x1fc1dcu: goto label_1fc1dc;
        case 0x1fc1e0u: goto label_1fc1e0;
        case 0x1fc1e4u: goto label_1fc1e4;
        case 0x1fc1e8u: goto label_1fc1e8;
        case 0x1fc1ecu: goto label_1fc1ec;
        case 0x1fc1f0u: goto label_1fc1f0;
        case 0x1fc1f4u: goto label_1fc1f4;
        case 0x1fc1f8u: goto label_1fc1f8;
        case 0x1fc1fcu: goto label_1fc1fc;
        case 0x1fc200u: goto label_1fc200;
        case 0x1fc204u: goto label_1fc204;
        case 0x1fc208u: goto label_1fc208;
        case 0x1fc20cu: goto label_1fc20c;
        case 0x1fc210u: goto label_1fc210;
        case 0x1fc214u: goto label_1fc214;
        case 0x1fc218u: goto label_1fc218;
        case 0x1fc21cu: goto label_1fc21c;
        case 0x1fc220u: goto label_1fc220;
        case 0x1fc224u: goto label_1fc224;
        case 0x1fc228u: goto label_1fc228;
        case 0x1fc22cu: goto label_1fc22c;
        case 0x1fc230u: goto label_1fc230;
        case 0x1fc234u: goto label_1fc234;
        case 0x1fc238u: goto label_1fc238;
        case 0x1fc23cu: goto label_1fc23c;
        case 0x1fc240u: goto label_1fc240;
        case 0x1fc244u: goto label_1fc244;
        case 0x1fc248u: goto label_1fc248;
        case 0x1fc24cu: goto label_1fc24c;
        case 0x1fc250u: goto label_1fc250;
        case 0x1fc254u: goto label_1fc254;
        case 0x1fc258u: goto label_1fc258;
        case 0x1fc25cu: goto label_1fc25c;
        case 0x1fc260u: goto label_1fc260;
        case 0x1fc264u: goto label_1fc264;
        case 0x1fc268u: goto label_1fc268;
        case 0x1fc26cu: goto label_1fc26c;
        case 0x1fc270u: goto label_1fc270;
        case 0x1fc274u: goto label_1fc274;
        case 0x1fc278u: goto label_1fc278;
        case 0x1fc27cu: goto label_1fc27c;
        case 0x1fc280u: goto label_1fc280;
        case 0x1fc284u: goto label_1fc284;
        case 0x1fc288u: goto label_1fc288;
        case 0x1fc28cu: goto label_1fc28c;
        case 0x1fc290u: goto label_1fc290;
        case 0x1fc294u: goto label_1fc294;
        case 0x1fc298u: goto label_1fc298;
        case 0x1fc29cu: goto label_1fc29c;
        case 0x1fc2a0u: goto label_1fc2a0;
        case 0x1fc2a4u: goto label_1fc2a4;
        case 0x1fc2a8u: goto label_1fc2a8;
        case 0x1fc2acu: goto label_1fc2ac;
        case 0x1fc2b0u: goto label_1fc2b0;
        case 0x1fc2b4u: goto label_1fc2b4;
        case 0x1fc2b8u: goto label_1fc2b8;
        case 0x1fc2bcu: goto label_1fc2bc;
        case 0x1fc2c0u: goto label_1fc2c0;
        case 0x1fc2c4u: goto label_1fc2c4;
        case 0x1fc2c8u: goto label_1fc2c8;
        case 0x1fc2ccu: goto label_1fc2cc;
        case 0x1fc2d0u: goto label_1fc2d0;
        case 0x1fc2d4u: goto label_1fc2d4;
        case 0x1fc2d8u: goto label_1fc2d8;
        case 0x1fc2dcu: goto label_1fc2dc;
        case 0x1fc2e0u: goto label_1fc2e0;
        case 0x1fc2e4u: goto label_1fc2e4;
        case 0x1fc2e8u: goto label_1fc2e8;
        case 0x1fc2ecu: goto label_1fc2ec;
        case 0x1fc2f0u: goto label_1fc2f0;
        case 0x1fc2f4u: goto label_1fc2f4;
        case 0x1fc2f8u: goto label_1fc2f8;
        case 0x1fc2fcu: goto label_1fc2fc;
        case 0x1fc300u: goto label_1fc300;
        case 0x1fc304u: goto label_1fc304;
        case 0x1fc308u: goto label_1fc308;
        case 0x1fc30cu: goto label_1fc30c;
        case 0x1fc310u: goto label_1fc310;
        case 0x1fc314u: goto label_1fc314;
        case 0x1fc318u: goto label_1fc318;
        case 0x1fc31cu: goto label_1fc31c;
        case 0x1fc320u: goto label_1fc320;
        case 0x1fc324u: goto label_1fc324;
        case 0x1fc328u: goto label_1fc328;
        case 0x1fc32cu: goto label_1fc32c;
        case 0x1fc330u: goto label_1fc330;
        case 0x1fc334u: goto label_1fc334;
        case 0x1fc338u: goto label_1fc338;
        case 0x1fc33cu: goto label_1fc33c;
        case 0x1fc340u: goto label_1fc340;
        case 0x1fc344u: goto label_1fc344;
        case 0x1fc348u: goto label_1fc348;
        case 0x1fc34cu: goto label_1fc34c;
        case 0x1fc350u: goto label_1fc350;
        case 0x1fc354u: goto label_1fc354;
        case 0x1fc358u: goto label_1fc358;
        case 0x1fc35cu: goto label_1fc35c;
        case 0x1fc360u: goto label_1fc360;
        case 0x1fc364u: goto label_1fc364;
        case 0x1fc368u: goto label_1fc368;
        case 0x1fc36cu: goto label_1fc36c;
        case 0x1fc370u: goto label_1fc370;
        case 0x1fc374u: goto label_1fc374;
        case 0x1fc378u: goto label_1fc378;
        case 0x1fc37cu: goto label_1fc37c;
        case 0x1fc380u: goto label_1fc380;
        case 0x1fc384u: goto label_1fc384;
        case 0x1fc388u: goto label_1fc388;
        case 0x1fc38cu: goto label_1fc38c;
        case 0x1fc390u: goto label_1fc390;
        case 0x1fc394u: goto label_1fc394;
        case 0x1fc398u: goto label_1fc398;
        case 0x1fc39cu: goto label_1fc39c;
        case 0x1fc3a0u: goto label_1fc3a0;
        case 0x1fc3a4u: goto label_1fc3a4;
        case 0x1fc3a8u: goto label_1fc3a8;
        case 0x1fc3acu: goto label_1fc3ac;
        case 0x1fc3b0u: goto label_1fc3b0;
        case 0x1fc3b4u: goto label_1fc3b4;
        case 0x1fc3b8u: goto label_1fc3b8;
        case 0x1fc3bcu: goto label_1fc3bc;
        case 0x1fc3c0u: goto label_1fc3c0;
        case 0x1fc3c4u: goto label_1fc3c4;
        case 0x1fc3c8u: goto label_1fc3c8;
        case 0x1fc3ccu: goto label_1fc3cc;
        case 0x1fc3d0u: goto label_1fc3d0;
        case 0x1fc3d4u: goto label_1fc3d4;
        case 0x1fc3d8u: goto label_1fc3d8;
        case 0x1fc3dcu: goto label_1fc3dc;
        case 0x1fc3e0u: goto label_1fc3e0;
        case 0x1fc3e4u: goto label_1fc3e4;
        case 0x1fc3e8u: goto label_1fc3e8;
        case 0x1fc3ecu: goto label_1fc3ec;
        case 0x1fc3f0u: goto label_1fc3f0;
        case 0x1fc3f4u: goto label_1fc3f4;
        case 0x1fc3f8u: goto label_1fc3f8;
        case 0x1fc3fcu: goto label_1fc3fc;
        case 0x1fc400u: goto label_1fc400;
        case 0x1fc404u: goto label_1fc404;
        case 0x1fc408u: goto label_1fc408;
        case 0x1fc40cu: goto label_1fc40c;
        case 0x1fc410u: goto label_1fc410;
        case 0x1fc414u: goto label_1fc414;
        case 0x1fc418u: goto label_1fc418;
        case 0x1fc41cu: goto label_1fc41c;
        case 0x1fc420u: goto label_1fc420;
        case 0x1fc424u: goto label_1fc424;
        case 0x1fc428u: goto label_1fc428;
        case 0x1fc42cu: goto label_1fc42c;
        case 0x1fc430u: goto label_1fc430;
        case 0x1fc434u: goto label_1fc434;
        case 0x1fc438u: goto label_1fc438;
        case 0x1fc43cu: goto label_1fc43c;
        case 0x1fc440u: goto label_1fc440;
        case 0x1fc444u: goto label_1fc444;
        case 0x1fc448u: goto label_1fc448;
        case 0x1fc44cu: goto label_1fc44c;
        case 0x1fc450u: goto label_1fc450;
        case 0x1fc454u: goto label_1fc454;
        case 0x1fc458u: goto label_1fc458;
        case 0x1fc45cu: goto label_1fc45c;
        case 0x1fc460u: goto label_1fc460;
        case 0x1fc464u: goto label_1fc464;
        case 0x1fc468u: goto label_1fc468;
        case 0x1fc46cu: goto label_1fc46c;
        case 0x1fc470u: goto label_1fc470;
        case 0x1fc474u: goto label_1fc474;
        case 0x1fc478u: goto label_1fc478;
        case 0x1fc47cu: goto label_1fc47c;
        case 0x1fc480u: goto label_1fc480;
        case 0x1fc484u: goto label_1fc484;
        case 0x1fc488u: goto label_1fc488;
        case 0x1fc48cu: goto label_1fc48c;
        case 0x1fc490u: goto label_1fc490;
        case 0x1fc494u: goto label_1fc494;
        case 0x1fc498u: goto label_1fc498;
        case 0x1fc49cu: goto label_1fc49c;
        case 0x1fc4a0u: goto label_1fc4a0;
        case 0x1fc4a4u: goto label_1fc4a4;
        case 0x1fc4a8u: goto label_1fc4a8;
        case 0x1fc4acu: goto label_1fc4ac;
        case 0x1fc4b0u: goto label_1fc4b0;
        case 0x1fc4b4u: goto label_1fc4b4;
        case 0x1fc4b8u: goto label_1fc4b8;
        case 0x1fc4bcu: goto label_1fc4bc;
        case 0x1fc4c0u: goto label_1fc4c0;
        case 0x1fc4c4u: goto label_1fc4c4;
        case 0x1fc4c8u: goto label_1fc4c8;
        case 0x1fc4ccu: goto label_1fc4cc;
        case 0x1fc4d0u: goto label_1fc4d0;
        case 0x1fc4d4u: goto label_1fc4d4;
        case 0x1fc4d8u: goto label_1fc4d8;
        case 0x1fc4dcu: goto label_1fc4dc;
        case 0x1fc4e0u: goto label_1fc4e0;
        case 0x1fc4e4u: goto label_1fc4e4;
        case 0x1fc4e8u: goto label_1fc4e8;
        case 0x1fc4ecu: goto label_1fc4ec;
        case 0x1fc4f0u: goto label_1fc4f0;
        case 0x1fc4f4u: goto label_1fc4f4;
        case 0x1fc4f8u: goto label_1fc4f8;
        case 0x1fc4fcu: goto label_1fc4fc;
        case 0x1fc500u: goto label_1fc500;
        case 0x1fc504u: goto label_1fc504;
        case 0x1fc508u: goto label_1fc508;
        case 0x1fc50cu: goto label_1fc50c;
        case 0x1fc510u: goto label_1fc510;
        case 0x1fc514u: goto label_1fc514;
        case 0x1fc518u: goto label_1fc518;
        case 0x1fc51cu: goto label_1fc51c;
        case 0x1fc520u: goto label_1fc520;
        case 0x1fc524u: goto label_1fc524;
        case 0x1fc528u: goto label_1fc528;
        case 0x1fc52cu: goto label_1fc52c;
        case 0x1fc530u: goto label_1fc530;
        case 0x1fc534u: goto label_1fc534;
        case 0x1fc538u: goto label_1fc538;
        case 0x1fc53cu: goto label_1fc53c;
        case 0x1fc540u: goto label_1fc540;
        case 0x1fc544u: goto label_1fc544;
        case 0x1fc548u: goto label_1fc548;
        case 0x1fc54cu: goto label_1fc54c;
        case 0x1fc550u: goto label_1fc550;
        case 0x1fc554u: goto label_1fc554;
        case 0x1fc558u: goto label_1fc558;
        case 0x1fc55cu: goto label_1fc55c;
        case 0x1fc560u: goto label_1fc560;
        case 0x1fc564u: goto label_1fc564;
        case 0x1fc568u: goto label_1fc568;
        case 0x1fc56cu: goto label_1fc56c;
        case 0x1fc570u: goto label_1fc570;
        case 0x1fc574u: goto label_1fc574;
        case 0x1fc578u: goto label_1fc578;
        case 0x1fc57cu: goto label_1fc57c;
        case 0x1fc580u: goto label_1fc580;
        case 0x1fc584u: goto label_1fc584;
        case 0x1fc588u: goto label_1fc588;
        case 0x1fc58cu: goto label_1fc58c;
        case 0x1fc590u: goto label_1fc590;
        case 0x1fc594u: goto label_1fc594;
        case 0x1fc598u: goto label_1fc598;
        case 0x1fc59cu: goto label_1fc59c;
        case 0x1fc5a0u: goto label_1fc5a0;
        case 0x1fc5a4u: goto label_1fc5a4;
        case 0x1fc5a8u: goto label_1fc5a8;
        case 0x1fc5acu: goto label_1fc5ac;
        case 0x1fc5b0u: goto label_1fc5b0;
        case 0x1fc5b4u: goto label_1fc5b4;
        case 0x1fc5b8u: goto label_1fc5b8;
        case 0x1fc5bcu: goto label_1fc5bc;
        case 0x1fc5c0u: goto label_1fc5c0;
        case 0x1fc5c4u: goto label_1fc5c4;
        case 0x1fc5c8u: goto label_1fc5c8;
        case 0x1fc5ccu: goto label_1fc5cc;
        case 0x1fc5d0u: goto label_1fc5d0;
        case 0x1fc5d4u: goto label_1fc5d4;
        case 0x1fc5d8u: goto label_1fc5d8;
        case 0x1fc5dcu: goto label_1fc5dc;
        case 0x1fc5e0u: goto label_1fc5e0;
        case 0x1fc5e4u: goto label_1fc5e4;
        case 0x1fc5e8u: goto label_1fc5e8;
        case 0x1fc5ecu: goto label_1fc5ec;
        case 0x1fc5f0u: goto label_1fc5f0;
        case 0x1fc5f4u: goto label_1fc5f4;
        case 0x1fc5f8u: goto label_1fc5f8;
        case 0x1fc5fcu: goto label_1fc5fc;
        case 0x1fc600u: goto label_1fc600;
        case 0x1fc604u: goto label_1fc604;
        case 0x1fc608u: goto label_1fc608;
        case 0x1fc60cu: goto label_1fc60c;
        case 0x1fc610u: goto label_1fc610;
        case 0x1fc614u: goto label_1fc614;
        case 0x1fc618u: goto label_1fc618;
        case 0x1fc61cu: goto label_1fc61c;
        case 0x1fc620u: goto label_1fc620;
        case 0x1fc624u: goto label_1fc624;
        case 0x1fc628u: goto label_1fc628;
        case 0x1fc62cu: goto label_1fc62c;
        case 0x1fc630u: goto label_1fc630;
        case 0x1fc634u: goto label_1fc634;
        case 0x1fc638u: goto label_1fc638;
        case 0x1fc63cu: goto label_1fc63c;
        case 0x1fc640u: goto label_1fc640;
        case 0x1fc644u: goto label_1fc644;
        case 0x1fc648u: goto label_1fc648;
        case 0x1fc64cu: goto label_1fc64c;
        case 0x1fc650u: goto label_1fc650;
        case 0x1fc654u: goto label_1fc654;
        case 0x1fc658u: goto label_1fc658;
        case 0x1fc65cu: goto label_1fc65c;
        case 0x1fc660u: goto label_1fc660;
        case 0x1fc664u: goto label_1fc664;
        case 0x1fc668u: goto label_1fc668;
        case 0x1fc66cu: goto label_1fc66c;
        case 0x1fc670u: goto label_1fc670;
        case 0x1fc674u: goto label_1fc674;
        case 0x1fc678u: goto label_1fc678;
        case 0x1fc67cu: goto label_1fc67c;
        case 0x1fc680u: goto label_1fc680;
        case 0x1fc684u: goto label_1fc684;
        case 0x1fc688u: goto label_1fc688;
        case 0x1fc68cu: goto label_1fc68c;
        case 0x1fc690u: goto label_1fc690;
        case 0x1fc694u: goto label_1fc694;
        case 0x1fc698u: goto label_1fc698;
        case 0x1fc69cu: goto label_1fc69c;
        case 0x1fc6a0u: goto label_1fc6a0;
        case 0x1fc6a4u: goto label_1fc6a4;
        case 0x1fc6a8u: goto label_1fc6a8;
        case 0x1fc6acu: goto label_1fc6ac;
        case 0x1fc6b0u: goto label_1fc6b0;
        case 0x1fc6b4u: goto label_1fc6b4;
        case 0x1fc6b8u: goto label_1fc6b8;
        case 0x1fc6bcu: goto label_1fc6bc;
        case 0x1fc6c0u: goto label_1fc6c0;
        case 0x1fc6c4u: goto label_1fc6c4;
        case 0x1fc6c8u: goto label_1fc6c8;
        case 0x1fc6ccu: goto label_1fc6cc;
        case 0x1fc6d0u: goto label_1fc6d0;
        case 0x1fc6d4u: goto label_1fc6d4;
        case 0x1fc6d8u: goto label_1fc6d8;
        case 0x1fc6dcu: goto label_1fc6dc;
        case 0x1fc6e0u: goto label_1fc6e0;
        case 0x1fc6e4u: goto label_1fc6e4;
        case 0x1fc6e8u: goto label_1fc6e8;
        case 0x1fc6ecu: goto label_1fc6ec;
        case 0x1fc6f0u: goto label_1fc6f0;
        case 0x1fc6f4u: goto label_1fc6f4;
        case 0x1fc6f8u: goto label_1fc6f8;
        case 0x1fc6fcu: goto label_1fc6fc;
        case 0x1fc700u: goto label_1fc700;
        case 0x1fc704u: goto label_1fc704;
        case 0x1fc708u: goto label_1fc708;
        case 0x1fc70cu: goto label_1fc70c;
        case 0x1fc710u: goto label_1fc710;
        case 0x1fc714u: goto label_1fc714;
        case 0x1fc718u: goto label_1fc718;
        case 0x1fc71cu: goto label_1fc71c;
        case 0x1fc720u: goto label_1fc720;
        case 0x1fc724u: goto label_1fc724;
        case 0x1fc728u: goto label_1fc728;
        case 0x1fc72cu: goto label_1fc72c;
        case 0x1fc730u: goto label_1fc730;
        case 0x1fc734u: goto label_1fc734;
        case 0x1fc738u: goto label_1fc738;
        case 0x1fc73cu: goto label_1fc73c;
        case 0x1fc740u: goto label_1fc740;
        case 0x1fc744u: goto label_1fc744;
        case 0x1fc748u: goto label_1fc748;
        case 0x1fc74cu: goto label_1fc74c;
        case 0x1fc750u: goto label_1fc750;
        case 0x1fc754u: goto label_1fc754;
        case 0x1fc758u: goto label_1fc758;
        case 0x1fc75cu: goto label_1fc75c;
        case 0x1fc760u: goto label_1fc760;
        case 0x1fc764u: goto label_1fc764;
        case 0x1fc768u: goto label_1fc768;
        case 0x1fc76cu: goto label_1fc76c;
        case 0x1fc770u: goto label_1fc770;
        case 0x1fc774u: goto label_1fc774;
        case 0x1fc778u: goto label_1fc778;
        case 0x1fc77cu: goto label_1fc77c;
        case 0x1fc780u: goto label_1fc780;
        case 0x1fc784u: goto label_1fc784;
        case 0x1fc788u: goto label_1fc788;
        case 0x1fc78cu: goto label_1fc78c;
        case 0x1fc790u: goto label_1fc790;
        case 0x1fc794u: goto label_1fc794;
        case 0x1fc798u: goto label_1fc798;
        case 0x1fc79cu: goto label_1fc79c;
        case 0x1fc7a0u: goto label_1fc7a0;
        case 0x1fc7a4u: goto label_1fc7a4;
        case 0x1fc7a8u: goto label_1fc7a8;
        case 0x1fc7acu: goto label_1fc7ac;
        case 0x1fc7b0u: goto label_1fc7b0;
        case 0x1fc7b4u: goto label_1fc7b4;
        case 0x1fc7b8u: goto label_1fc7b8;
        case 0x1fc7bcu: goto label_1fc7bc;
        case 0x1fc7c0u: goto label_1fc7c0;
        case 0x1fc7c4u: goto label_1fc7c4;
        case 0x1fc7c8u: goto label_1fc7c8;
        case 0x1fc7ccu: goto label_1fc7cc;
        case 0x1fc7d0u: goto label_1fc7d0;
        case 0x1fc7d4u: goto label_1fc7d4;
        case 0x1fc7d8u: goto label_1fc7d8;
        case 0x1fc7dcu: goto label_1fc7dc;
        case 0x1fc7e0u: goto label_1fc7e0;
        case 0x1fc7e4u: goto label_1fc7e4;
        case 0x1fc7e8u: goto label_1fc7e8;
        case 0x1fc7ecu: goto label_1fc7ec;
        case 0x1fc7f0u: goto label_1fc7f0;
        case 0x1fc7f4u: goto label_1fc7f4;
        case 0x1fc7f8u: goto label_1fc7f8;
        case 0x1fc7fcu: goto label_1fc7fc;
        case 0x1fc800u: goto label_1fc800;
        case 0x1fc804u: goto label_1fc804;
        case 0x1fc808u: goto label_1fc808;
        case 0x1fc80cu: goto label_1fc80c;
        case 0x1fc810u: goto label_1fc810;
        case 0x1fc814u: goto label_1fc814;
        case 0x1fc818u: goto label_1fc818;
        case 0x1fc81cu: goto label_1fc81c;
        case 0x1fc820u: goto label_1fc820;
        case 0x1fc824u: goto label_1fc824;
        case 0x1fc828u: goto label_1fc828;
        case 0x1fc82cu: goto label_1fc82c;
        case 0x1fc830u: goto label_1fc830;
        case 0x1fc834u: goto label_1fc834;
        case 0x1fc838u: goto label_1fc838;
        case 0x1fc83cu: goto label_1fc83c;
        case 0x1fc840u: goto label_1fc840;
        case 0x1fc844u: goto label_1fc844;
        case 0x1fc848u: goto label_1fc848;
        case 0x1fc84cu: goto label_1fc84c;
        case 0x1fc850u: goto label_1fc850;
        case 0x1fc854u: goto label_1fc854;
        case 0x1fc858u: goto label_1fc858;
        case 0x1fc85cu: goto label_1fc85c;
        case 0x1fc860u: goto label_1fc860;
        case 0x1fc864u: goto label_1fc864;
        case 0x1fc868u: goto label_1fc868;
        case 0x1fc86cu: goto label_1fc86c;
        case 0x1fc870u: goto label_1fc870;
        case 0x1fc874u: goto label_1fc874;
        case 0x1fc878u: goto label_1fc878;
        case 0x1fc87cu: goto label_1fc87c;
        case 0x1fc880u: goto label_1fc880;
        case 0x1fc884u: goto label_1fc884;
        case 0x1fc888u: goto label_1fc888;
        case 0x1fc88cu: goto label_1fc88c;
        case 0x1fc890u: goto label_1fc890;
        case 0x1fc894u: goto label_1fc894;
        case 0x1fc898u: goto label_1fc898;
        case 0x1fc89cu: goto label_1fc89c;
        case 0x1fc8a0u: goto label_1fc8a0;
        case 0x1fc8a4u: goto label_1fc8a4;
        case 0x1fc8a8u: goto label_1fc8a8;
        case 0x1fc8acu: goto label_1fc8ac;
        case 0x1fc8b0u: goto label_1fc8b0;
        case 0x1fc8b4u: goto label_1fc8b4;
        case 0x1fc8b8u: goto label_1fc8b8;
        case 0x1fc8bcu: goto label_1fc8bc;
        case 0x1fc8c0u: goto label_1fc8c0;
        case 0x1fc8c4u: goto label_1fc8c4;
        case 0x1fc8c8u: goto label_1fc8c8;
        case 0x1fc8ccu: goto label_1fc8cc;
        case 0x1fc8d0u: goto label_1fc8d0;
        case 0x1fc8d4u: goto label_1fc8d4;
        case 0x1fc8d8u: goto label_1fc8d8;
        case 0x1fc8dcu: goto label_1fc8dc;
        case 0x1fc8e0u: goto label_1fc8e0;
        case 0x1fc8e4u: goto label_1fc8e4;
        case 0x1fc8e8u: goto label_1fc8e8;
        case 0x1fc8ecu: goto label_1fc8ec;
        case 0x1fc8f0u: goto label_1fc8f0;
        case 0x1fc8f4u: goto label_1fc8f4;
        case 0x1fc8f8u: goto label_1fc8f8;
        case 0x1fc8fcu: goto label_1fc8fc;
        case 0x1fc900u: goto label_1fc900;
        case 0x1fc904u: goto label_1fc904;
        case 0x1fc908u: goto label_1fc908;
        case 0x1fc90cu: goto label_1fc90c;
        case 0x1fc910u: goto label_1fc910;
        case 0x1fc914u: goto label_1fc914;
        case 0x1fc918u: goto label_1fc918;
        case 0x1fc91cu: goto label_1fc91c;
        case 0x1fc920u: goto label_1fc920;
        case 0x1fc924u: goto label_1fc924;
        case 0x1fc928u: goto label_1fc928;
        case 0x1fc92cu: goto label_1fc92c;
        case 0x1fc930u: goto label_1fc930;
        case 0x1fc934u: goto label_1fc934;
        case 0x1fc938u: goto label_1fc938;
        case 0x1fc93cu: goto label_1fc93c;
        case 0x1fc940u: goto label_1fc940;
        case 0x1fc944u: goto label_1fc944;
        case 0x1fc948u: goto label_1fc948;
        case 0x1fc94cu: goto label_1fc94c;
        case 0x1fc950u: goto label_1fc950;
        case 0x1fc954u: goto label_1fc954;
        case 0x1fc958u: goto label_1fc958;
        case 0x1fc95cu: goto label_1fc95c;
        case 0x1fc960u: goto label_1fc960;
        case 0x1fc964u: goto label_1fc964;
        case 0x1fc968u: goto label_1fc968;
        case 0x1fc96cu: goto label_1fc96c;
        case 0x1fc970u: goto label_1fc970;
        case 0x1fc974u: goto label_1fc974;
        case 0x1fc978u: goto label_1fc978;
        case 0x1fc97cu: goto label_1fc97c;
        case 0x1fc980u: goto label_1fc980;
        case 0x1fc984u: goto label_1fc984;
        case 0x1fc988u: goto label_1fc988;
        case 0x1fc98cu: goto label_1fc98c;
        case 0x1fc990u: goto label_1fc990;
        case 0x1fc994u: goto label_1fc994;
        case 0x1fc998u: goto label_1fc998;
        case 0x1fc99cu: goto label_1fc99c;
        case 0x1fc9a0u: goto label_1fc9a0;
        case 0x1fc9a4u: goto label_1fc9a4;
        case 0x1fc9a8u: goto label_1fc9a8;
        case 0x1fc9acu: goto label_1fc9ac;
        case 0x1fc9b0u: goto label_1fc9b0;
        case 0x1fc9b4u: goto label_1fc9b4;
        case 0x1fc9b8u: goto label_1fc9b8;
        case 0x1fc9bcu: goto label_1fc9bc;
        case 0x1fc9c0u: goto label_1fc9c0;
        case 0x1fc9c4u: goto label_1fc9c4;
        case 0x1fc9c8u: goto label_1fc9c8;
        case 0x1fc9ccu: goto label_1fc9cc;
        case 0x1fc9d0u: goto label_1fc9d0;
        case 0x1fc9d4u: goto label_1fc9d4;
        case 0x1fc9d8u: goto label_1fc9d8;
        case 0x1fc9dcu: goto label_1fc9dc;
        case 0x1fc9e0u: goto label_1fc9e0;
        case 0x1fc9e4u: goto label_1fc9e4;
        case 0x1fc9e8u: goto label_1fc9e8;
        case 0x1fc9ecu: goto label_1fc9ec;
        case 0x1fc9f0u: goto label_1fc9f0;
        case 0x1fc9f4u: goto label_1fc9f4;
        case 0x1fc9f8u: goto label_1fc9f8;
        case 0x1fc9fcu: goto label_1fc9fc;
        case 0x1fca00u: goto label_1fca00;
        case 0x1fca04u: goto label_1fca04;
        case 0x1fca08u: goto label_1fca08;
        case 0x1fca0cu: goto label_1fca0c;
        case 0x1fca10u: goto label_1fca10;
        case 0x1fca14u: goto label_1fca14;
        case 0x1fca18u: goto label_1fca18;
        case 0x1fca1cu: goto label_1fca1c;
        case 0x1fca20u: goto label_1fca20;
        case 0x1fca24u: goto label_1fca24;
        case 0x1fca28u: goto label_1fca28;
        case 0x1fca2cu: goto label_1fca2c;
        case 0x1fca30u: goto label_1fca30;
        case 0x1fca34u: goto label_1fca34;
        case 0x1fca38u: goto label_1fca38;
        case 0x1fca3cu: goto label_1fca3c;
        case 0x1fca40u: goto label_1fca40;
        case 0x1fca44u: goto label_1fca44;
        case 0x1fca48u: goto label_1fca48;
        case 0x1fca4cu: goto label_1fca4c;
        case 0x1fca50u: goto label_1fca50;
        case 0x1fca54u: goto label_1fca54;
        case 0x1fca58u: goto label_1fca58;
        case 0x1fca5cu: goto label_1fca5c;
        case 0x1fca60u: goto label_1fca60;
        case 0x1fca64u: goto label_1fca64;
        case 0x1fca68u: goto label_1fca68;
        case 0x1fca6cu: goto label_1fca6c;
        case 0x1fca70u: goto label_1fca70;
        case 0x1fca74u: goto label_1fca74;
        case 0x1fca78u: goto label_1fca78;
        case 0x1fca7cu: goto label_1fca7c;
        case 0x1fca80u: goto label_1fca80;
        case 0x1fca84u: goto label_1fca84;
        case 0x1fca88u: goto label_1fca88;
        case 0x1fca8cu: goto label_1fca8c;
        case 0x1fca90u: goto label_1fca90;
        case 0x1fca94u: goto label_1fca94;
        case 0x1fca98u: goto label_1fca98;
        case 0x1fca9cu: goto label_1fca9c;
        case 0x1fcaa0u: goto label_1fcaa0;
        case 0x1fcaa4u: goto label_1fcaa4;
        case 0x1fcaa8u: goto label_1fcaa8;
        case 0x1fcaacu: goto label_1fcaac;
        case 0x1fcab0u: goto label_1fcab0;
        case 0x1fcab4u: goto label_1fcab4;
        case 0x1fcab8u: goto label_1fcab8;
        case 0x1fcabcu: goto label_1fcabc;
        case 0x1fcac0u: goto label_1fcac0;
        case 0x1fcac4u: goto label_1fcac4;
        case 0x1fcac8u: goto label_1fcac8;
        case 0x1fcaccu: goto label_1fcacc;
        case 0x1fcad0u: goto label_1fcad0;
        case 0x1fcad4u: goto label_1fcad4;
        case 0x1fcad8u: goto label_1fcad8;
        case 0x1fcadcu: goto label_1fcadc;
        case 0x1fcae0u: goto label_1fcae0;
        case 0x1fcae4u: goto label_1fcae4;
        case 0x1fcae8u: goto label_1fcae8;
        case 0x1fcaecu: goto label_1fcaec;
        case 0x1fcaf0u: goto label_1fcaf0;
        case 0x1fcaf4u: goto label_1fcaf4;
        case 0x1fcaf8u: goto label_1fcaf8;
        case 0x1fcafcu: goto label_1fcafc;
        case 0x1fcb00u: goto label_1fcb00;
        case 0x1fcb04u: goto label_1fcb04;
        case 0x1fcb08u: goto label_1fcb08;
        case 0x1fcb0cu: goto label_1fcb0c;
        case 0x1fcb10u: goto label_1fcb10;
        case 0x1fcb14u: goto label_1fcb14;
        case 0x1fcb18u: goto label_1fcb18;
        case 0x1fcb1cu: goto label_1fcb1c;
        case 0x1fcb20u: goto label_1fcb20;
        case 0x1fcb24u: goto label_1fcb24;
        case 0x1fcb28u: goto label_1fcb28;
        case 0x1fcb2cu: goto label_1fcb2c;
        case 0x1fcb30u: goto label_1fcb30;
        case 0x1fcb34u: goto label_1fcb34;
        case 0x1fcb38u: goto label_1fcb38;
        case 0x1fcb3cu: goto label_1fcb3c;
        case 0x1fcb40u: goto label_1fcb40;
        case 0x1fcb44u: goto label_1fcb44;
        case 0x1fcb48u: goto label_1fcb48;
        case 0x1fcb4cu: goto label_1fcb4c;
        case 0x1fcb50u: goto label_1fcb50;
        case 0x1fcb54u: goto label_1fcb54;
        case 0x1fcb58u: goto label_1fcb58;
        case 0x1fcb5cu: goto label_1fcb5c;
        case 0x1fcb60u: goto label_1fcb60;
        case 0x1fcb64u: goto label_1fcb64;
        case 0x1fcb68u: goto label_1fcb68;
        case 0x1fcb6cu: goto label_1fcb6c;
        case 0x1fcb70u: goto label_1fcb70;
        case 0x1fcb74u: goto label_1fcb74;
        case 0x1fcb78u: goto label_1fcb78;
        case 0x1fcb7cu: goto label_1fcb7c;
        case 0x1fcb80u: goto label_1fcb80;
        case 0x1fcb84u: goto label_1fcb84;
        case 0x1fcb88u: goto label_1fcb88;
        case 0x1fcb8cu: goto label_1fcb8c;
        case 0x1fcb90u: goto label_1fcb90;
        case 0x1fcb94u: goto label_1fcb94;
        case 0x1fcb98u: goto label_1fcb98;
        case 0x1fcb9cu: goto label_1fcb9c;
        case 0x1fcba0u: goto label_1fcba0;
        case 0x1fcba4u: goto label_1fcba4;
        case 0x1fcba8u: goto label_1fcba8;
        case 0x1fcbacu: goto label_1fcbac;
        case 0x1fcbb0u: goto label_1fcbb0;
        case 0x1fcbb4u: goto label_1fcbb4;
        case 0x1fcbb8u: goto label_1fcbb8;
        case 0x1fcbbcu: goto label_1fcbbc;
        case 0x1fcbc0u: goto label_1fcbc0;
        case 0x1fcbc4u: goto label_1fcbc4;
        case 0x1fcbc8u: goto label_1fcbc8;
        case 0x1fcbccu: goto label_1fcbcc;
        case 0x1fcbd0u: goto label_1fcbd0;
        case 0x1fcbd4u: goto label_1fcbd4;
        case 0x1fcbd8u: goto label_1fcbd8;
        case 0x1fcbdcu: goto label_1fcbdc;
        case 0x1fcbe0u: goto label_1fcbe0;
        case 0x1fcbe4u: goto label_1fcbe4;
        case 0x1fcbe8u: goto label_1fcbe8;
        case 0x1fcbecu: goto label_1fcbec;
        case 0x1fcbf0u: goto label_1fcbf0;
        case 0x1fcbf4u: goto label_1fcbf4;
        case 0x1fcbf8u: goto label_1fcbf8;
        case 0x1fcbfcu: goto label_1fcbfc;
        case 0x1fcc00u: goto label_1fcc00;
        case 0x1fcc04u: goto label_1fcc04;
        case 0x1fcc08u: goto label_1fcc08;
        case 0x1fcc0cu: goto label_1fcc0c;
        case 0x1fcc10u: goto label_1fcc10;
        case 0x1fcc14u: goto label_1fcc14;
        case 0x1fcc18u: goto label_1fcc18;
        case 0x1fcc1cu: goto label_1fcc1c;
        case 0x1fcc20u: goto label_1fcc20;
        case 0x1fcc24u: goto label_1fcc24;
        case 0x1fcc28u: goto label_1fcc28;
        case 0x1fcc2cu: goto label_1fcc2c;
        case 0x1fcc30u: goto label_1fcc30;
        case 0x1fcc34u: goto label_1fcc34;
        case 0x1fcc38u: goto label_1fcc38;
        case 0x1fcc3cu: goto label_1fcc3c;
        case 0x1fcc40u: goto label_1fcc40;
        case 0x1fcc44u: goto label_1fcc44;
        case 0x1fcc48u: goto label_1fcc48;
        case 0x1fcc4cu: goto label_1fcc4c;
        case 0x1fcc50u: goto label_1fcc50;
        case 0x1fcc54u: goto label_1fcc54;
        case 0x1fcc58u: goto label_1fcc58;
        case 0x1fcc5cu: goto label_1fcc5c;
        case 0x1fcc60u: goto label_1fcc60;
        case 0x1fcc64u: goto label_1fcc64;
        case 0x1fcc68u: goto label_1fcc68;
        case 0x1fcc6cu: goto label_1fcc6c;
        case 0x1fcc70u: goto label_1fcc70;
        case 0x1fcc74u: goto label_1fcc74;
        case 0x1fcc78u: goto label_1fcc78;
        case 0x1fcc7cu: goto label_1fcc7c;
        case 0x1fcc80u: goto label_1fcc80;
        case 0x1fcc84u: goto label_1fcc84;
        case 0x1fcc88u: goto label_1fcc88;
        case 0x1fcc8cu: goto label_1fcc8c;
        case 0x1fcc90u: goto label_1fcc90;
        case 0x1fcc94u: goto label_1fcc94;
        case 0x1fcc98u: goto label_1fcc98;
        case 0x1fcc9cu: goto label_1fcc9c;
        case 0x1fcca0u: goto label_1fcca0;
        case 0x1fcca4u: goto label_1fcca4;
        case 0x1fcca8u: goto label_1fcca8;
        case 0x1fccacu: goto label_1fccac;
        case 0x1fccb0u: goto label_1fccb0;
        case 0x1fccb4u: goto label_1fccb4;
        case 0x1fccb8u: goto label_1fccb8;
        case 0x1fccbcu: goto label_1fccbc;
        case 0x1fccc0u: goto label_1fccc0;
        case 0x1fccc4u: goto label_1fccc4;
        case 0x1fccc8u: goto label_1fccc8;
        case 0x1fccccu: goto label_1fcccc;
        case 0x1fccd0u: goto label_1fccd0;
        case 0x1fccd4u: goto label_1fccd4;
        case 0x1fccd8u: goto label_1fccd8;
        case 0x1fccdcu: goto label_1fccdc;
        case 0x1fcce0u: goto label_1fcce0;
        case 0x1fcce4u: goto label_1fcce4;
        case 0x1fcce8u: goto label_1fcce8;
        case 0x1fccecu: goto label_1fccec;
        case 0x1fccf0u: goto label_1fccf0;
        case 0x1fccf4u: goto label_1fccf4;
        case 0x1fccf8u: goto label_1fccf8;
        case 0x1fccfcu: goto label_1fccfc;
        case 0x1fcd00u: goto label_1fcd00;
        case 0x1fcd04u: goto label_1fcd04;
        case 0x1fcd08u: goto label_1fcd08;
        case 0x1fcd0cu: goto label_1fcd0c;
        case 0x1fcd10u: goto label_1fcd10;
        case 0x1fcd14u: goto label_1fcd14;
        case 0x1fcd18u: goto label_1fcd18;
        case 0x1fcd1cu: goto label_1fcd1c;
        case 0x1fcd20u: goto label_1fcd20;
        case 0x1fcd24u: goto label_1fcd24;
        case 0x1fcd28u: goto label_1fcd28;
        case 0x1fcd2cu: goto label_1fcd2c;
        case 0x1fcd30u: goto label_1fcd30;
        case 0x1fcd34u: goto label_1fcd34;
        case 0x1fcd38u: goto label_1fcd38;
        case 0x1fcd3cu: goto label_1fcd3c;
        case 0x1fcd40u: goto label_1fcd40;
        case 0x1fcd44u: goto label_1fcd44;
        case 0x1fcd48u: goto label_1fcd48;
        case 0x1fcd4cu: goto label_1fcd4c;
        case 0x1fcd50u: goto label_1fcd50;
        case 0x1fcd54u: goto label_1fcd54;
        case 0x1fcd58u: goto label_1fcd58;
        case 0x1fcd5cu: goto label_1fcd5c;
        case 0x1fcd60u: goto label_1fcd60;
        case 0x1fcd64u: goto label_1fcd64;
        case 0x1fcd68u: goto label_1fcd68;
        case 0x1fcd6cu: goto label_1fcd6c;
        case 0x1fcd70u: goto label_1fcd70;
        case 0x1fcd74u: goto label_1fcd74;
        case 0x1fcd78u: goto label_1fcd78;
        case 0x1fcd7cu: goto label_1fcd7c;
        case 0x1fcd80u: goto label_1fcd80;
        case 0x1fcd84u: goto label_1fcd84;
        case 0x1fcd88u: goto label_1fcd88;
        case 0x1fcd8cu: goto label_1fcd8c;
        case 0x1fcd90u: goto label_1fcd90;
        case 0x1fcd94u: goto label_1fcd94;
        case 0x1fcd98u: goto label_1fcd98;
        case 0x1fcd9cu: goto label_1fcd9c;
        case 0x1fcda0u: goto label_1fcda0;
        case 0x1fcda4u: goto label_1fcda4;
        case 0x1fcda8u: goto label_1fcda8;
        case 0x1fcdacu: goto label_1fcdac;
        case 0x1fcdb0u: goto label_1fcdb0;
        case 0x1fcdb4u: goto label_1fcdb4;
        case 0x1fcdb8u: goto label_1fcdb8;
        case 0x1fcdbcu: goto label_1fcdbc;
        case 0x1fcdc0u: goto label_1fcdc0;
        case 0x1fcdc4u: goto label_1fcdc4;
        case 0x1fcdc8u: goto label_1fcdc8;
        case 0x1fcdccu: goto label_1fcdcc;
        case 0x1fcdd0u: goto label_1fcdd0;
        case 0x1fcdd4u: goto label_1fcdd4;
        case 0x1fcdd8u: goto label_1fcdd8;
        case 0x1fcddcu: goto label_1fcddc;
        case 0x1fcde0u: goto label_1fcde0;
        case 0x1fcde4u: goto label_1fcde4;
        case 0x1fcde8u: goto label_1fcde8;
        case 0x1fcdecu: goto label_1fcdec;
        case 0x1fcdf0u: goto label_1fcdf0;
        case 0x1fcdf4u: goto label_1fcdf4;
        case 0x1fcdf8u: goto label_1fcdf8;
        case 0x1fcdfcu: goto label_1fcdfc;
        case 0x1fce00u: goto label_1fce00;
        case 0x1fce04u: goto label_1fce04;
        case 0x1fce08u: goto label_1fce08;
        case 0x1fce0cu: goto label_1fce0c;
        case 0x1fce10u: goto label_1fce10;
        case 0x1fce14u: goto label_1fce14;
        case 0x1fce18u: goto label_1fce18;
        case 0x1fce1cu: goto label_1fce1c;
        case 0x1fce20u: goto label_1fce20;
        case 0x1fce24u: goto label_1fce24;
        case 0x1fce28u: goto label_1fce28;
        case 0x1fce2cu: goto label_1fce2c;
        case 0x1fce30u: goto label_1fce30;
        case 0x1fce34u: goto label_1fce34;
        case 0x1fce38u: goto label_1fce38;
        case 0x1fce3cu: goto label_1fce3c;
        case 0x1fce40u: goto label_1fce40;
        case 0x1fce44u: goto label_1fce44;
        case 0x1fce48u: goto label_1fce48;
        case 0x1fce4cu: goto label_1fce4c;
        case 0x1fce50u: goto label_1fce50;
        case 0x1fce54u: goto label_1fce54;
        case 0x1fce58u: goto label_1fce58;
        case 0x1fce5cu: goto label_1fce5c;
        case 0x1fce60u: goto label_1fce60;
        case 0x1fce64u: goto label_1fce64;
        case 0x1fce68u: goto label_1fce68;
        case 0x1fce6cu: goto label_1fce6c;
        case 0x1fce70u: goto label_1fce70;
        case 0x1fce74u: goto label_1fce74;
        case 0x1fce78u: goto label_1fce78;
        case 0x1fce7cu: goto label_1fce7c;
        case 0x1fce80u: goto label_1fce80;
        case 0x1fce84u: goto label_1fce84;
        case 0x1fce88u: goto label_1fce88;
        case 0x1fce8cu: goto label_1fce8c;
        case 0x1fce90u: goto label_1fce90;
        case 0x1fce94u: goto label_1fce94;
        case 0x1fce98u: goto label_1fce98;
        case 0x1fce9cu: goto label_1fce9c;
        case 0x1fcea0u: goto label_1fcea0;
        case 0x1fcea4u: goto label_1fcea4;
        case 0x1fcea8u: goto label_1fcea8;
        case 0x1fceacu: goto label_1fceac;
        case 0x1fceb0u: goto label_1fceb0;
        case 0x1fceb4u: goto label_1fceb4;
        case 0x1fceb8u: goto label_1fceb8;
        case 0x1fcebcu: goto label_1fcebc;
        case 0x1fcec0u: goto label_1fcec0;
        case 0x1fcec4u: goto label_1fcec4;
        case 0x1fcec8u: goto label_1fcec8;
        case 0x1fceccu: goto label_1fcecc;
        case 0x1fced0u: goto label_1fced0;
        case 0x1fced4u: goto label_1fced4;
        case 0x1fced8u: goto label_1fced8;
        case 0x1fcedcu: goto label_1fcedc;
        case 0x1fcee0u: goto label_1fcee0;
        case 0x1fcee4u: goto label_1fcee4;
        case 0x1fcee8u: goto label_1fcee8;
        case 0x1fceecu: goto label_1fceec;
        case 0x1fcef0u: goto label_1fcef0;
        case 0x1fcef4u: goto label_1fcef4;
        case 0x1fcef8u: goto label_1fcef8;
        case 0x1fcefcu: goto label_1fcefc;
        case 0x1fcf00u: goto label_1fcf00;
        case 0x1fcf04u: goto label_1fcf04;
        case 0x1fcf08u: goto label_1fcf08;
        case 0x1fcf0cu: goto label_1fcf0c;
        case 0x1fcf10u: goto label_1fcf10;
        case 0x1fcf14u: goto label_1fcf14;
        case 0x1fcf18u: goto label_1fcf18;
        case 0x1fcf1cu: goto label_1fcf1c;
        case 0x1fcf20u: goto label_1fcf20;
        case 0x1fcf24u: goto label_1fcf24;
        case 0x1fcf28u: goto label_1fcf28;
        case 0x1fcf2cu: goto label_1fcf2c;
        case 0x1fcf30u: goto label_1fcf30;
        case 0x1fcf34u: goto label_1fcf34;
        case 0x1fcf38u: goto label_1fcf38;
        case 0x1fcf3cu: goto label_1fcf3c;
        case 0x1fcf40u: goto label_1fcf40;
        case 0x1fcf44u: goto label_1fcf44;
        case 0x1fcf48u: goto label_1fcf48;
        case 0x1fcf4cu: goto label_1fcf4c;
        case 0x1fcf50u: goto label_1fcf50;
        case 0x1fcf54u: goto label_1fcf54;
        case 0x1fcf58u: goto label_1fcf58;
        case 0x1fcf5cu: goto label_1fcf5c;
        case 0x1fcf60u: goto label_1fcf60;
        case 0x1fcf64u: goto label_1fcf64;
        case 0x1fcf68u: goto label_1fcf68;
        case 0x1fcf6cu: goto label_1fcf6c;
        case 0x1fcf70u: goto label_1fcf70;
        case 0x1fcf74u: goto label_1fcf74;
        case 0x1fcf78u: goto label_1fcf78;
        case 0x1fcf7cu: goto label_1fcf7c;
        case 0x1fcf80u: goto label_1fcf80;
        case 0x1fcf84u: goto label_1fcf84;
        case 0x1fcf88u: goto label_1fcf88;
        case 0x1fcf8cu: goto label_1fcf8c;
        case 0x1fcf90u: goto label_1fcf90;
        case 0x1fcf94u: goto label_1fcf94;
        case 0x1fcf98u: goto label_1fcf98;
        case 0x1fcf9cu: goto label_1fcf9c;
        case 0x1fcfa0u: goto label_1fcfa0;
        case 0x1fcfa4u: goto label_1fcfa4;
        case 0x1fcfa8u: goto label_1fcfa8;
        case 0x1fcfacu: goto label_1fcfac;
        case 0x1fcfb0u: goto label_1fcfb0;
        case 0x1fcfb4u: goto label_1fcfb4;
        case 0x1fcfb8u: goto label_1fcfb8;
        case 0x1fcfbcu: goto label_1fcfbc;
        case 0x1fcfc0u: goto label_1fcfc0;
        case 0x1fcfc4u: goto label_1fcfc4;
        case 0x1fcfc8u: goto label_1fcfc8;
        case 0x1fcfccu: goto label_1fcfcc;
        case 0x1fcfd0u: goto label_1fcfd0;
        case 0x1fcfd4u: goto label_1fcfd4;
        case 0x1fcfd8u: goto label_1fcfd8;
        case 0x1fcfdcu: goto label_1fcfdc;
        case 0x1fcfe0u: goto label_1fcfe0;
        case 0x1fcfe4u: goto label_1fcfe4;
        case 0x1fcfe8u: goto label_1fcfe8;
        case 0x1fcfecu: goto label_1fcfec;
        case 0x1fcff0u: goto label_1fcff0;
        case 0x1fcff4u: goto label_1fcff4;
        case 0x1fcff8u: goto label_1fcff8;
        case 0x1fcffcu: goto label_1fcffc;
        case 0x1fd000u: goto label_1fd000;
        case 0x1fd004u: goto label_1fd004;
        case 0x1fd008u: goto label_1fd008;
        case 0x1fd00cu: goto label_1fd00c;
        case 0x1fd010u: goto label_1fd010;
        case 0x1fd014u: goto label_1fd014;
        case 0x1fd018u: goto label_1fd018;
        case 0x1fd01cu: goto label_1fd01c;
        case 0x1fd020u: goto label_1fd020;
        case 0x1fd024u: goto label_1fd024;
        case 0x1fd028u: goto label_1fd028;
        case 0x1fd02cu: goto label_1fd02c;
        case 0x1fd030u: goto label_1fd030;
        case 0x1fd034u: goto label_1fd034;
        case 0x1fd038u: goto label_1fd038;
        case 0x1fd03cu: goto label_1fd03c;
        case 0x1fd040u: goto label_1fd040;
        case 0x1fd044u: goto label_1fd044;
        case 0x1fd048u: goto label_1fd048;
        case 0x1fd04cu: goto label_1fd04c;
        case 0x1fd050u: goto label_1fd050;
        case 0x1fd054u: goto label_1fd054;
        case 0x1fd058u: goto label_1fd058;
        case 0x1fd05cu: goto label_1fd05c;
        case 0x1fd060u: goto label_1fd060;
        case 0x1fd064u: goto label_1fd064;
        case 0x1fd068u: goto label_1fd068;
        case 0x1fd06cu: goto label_1fd06c;
        case 0x1fd070u: goto label_1fd070;
        case 0x1fd074u: goto label_1fd074;
        case 0x1fd078u: goto label_1fd078;
        case 0x1fd07cu: goto label_1fd07c;
        case 0x1fd080u: goto label_1fd080;
        case 0x1fd084u: goto label_1fd084;
        case 0x1fd088u: goto label_1fd088;
        case 0x1fd08cu: goto label_1fd08c;
        case 0x1fd090u: goto label_1fd090;
        case 0x1fd094u: goto label_1fd094;
        case 0x1fd098u: goto label_1fd098;
        case 0x1fd09cu: goto label_1fd09c;
        case 0x1fd0a0u: goto label_1fd0a0;
        case 0x1fd0a4u: goto label_1fd0a4;
        case 0x1fd0a8u: goto label_1fd0a8;
        case 0x1fd0acu: goto label_1fd0ac;
        case 0x1fd0b0u: goto label_1fd0b0;
        case 0x1fd0b4u: goto label_1fd0b4;
        case 0x1fd0b8u: goto label_1fd0b8;
        case 0x1fd0bcu: goto label_1fd0bc;
        case 0x1fd0c0u: goto label_1fd0c0;
        case 0x1fd0c4u: goto label_1fd0c4;
        case 0x1fd0c8u: goto label_1fd0c8;
        case 0x1fd0ccu: goto label_1fd0cc;
        case 0x1fd0d0u: goto label_1fd0d0;
        case 0x1fd0d4u: goto label_1fd0d4;
        case 0x1fd0d8u: goto label_1fd0d8;
        case 0x1fd0dcu: goto label_1fd0dc;
        case 0x1fd0e0u: goto label_1fd0e0;
        case 0x1fd0e4u: goto label_1fd0e4;
        case 0x1fd0e8u: goto label_1fd0e8;
        case 0x1fd0ecu: goto label_1fd0ec;
        case 0x1fd0f0u: goto label_1fd0f0;
        case 0x1fd0f4u: goto label_1fd0f4;
        case 0x1fd0f8u: goto label_1fd0f8;
        case 0x1fd0fcu: goto label_1fd0fc;
        case 0x1fd100u: goto label_1fd100;
        case 0x1fd104u: goto label_1fd104;
        case 0x1fd108u: goto label_1fd108;
        case 0x1fd10cu: goto label_1fd10c;
        case 0x1fd110u: goto label_1fd110;
        case 0x1fd114u: goto label_1fd114;
        case 0x1fd118u: goto label_1fd118;
        case 0x1fd11cu: goto label_1fd11c;
        case 0x1fd120u: goto label_1fd120;
        case 0x1fd124u: goto label_1fd124;
        case 0x1fd128u: goto label_1fd128;
        case 0x1fd12cu: goto label_1fd12c;
        case 0x1fd130u: goto label_1fd130;
        case 0x1fd134u: goto label_1fd134;
        case 0x1fd138u: goto label_1fd138;
        case 0x1fd13cu: goto label_1fd13c;
        case 0x1fd140u: goto label_1fd140;
        case 0x1fd144u: goto label_1fd144;
        case 0x1fd148u: goto label_1fd148;
        case 0x1fd14cu: goto label_1fd14c;
        case 0x1fd150u: goto label_1fd150;
        case 0x1fd154u: goto label_1fd154;
        case 0x1fd158u: goto label_1fd158;
        case 0x1fd15cu: goto label_1fd15c;
        case 0x1fd160u: goto label_1fd160;
        case 0x1fd164u: goto label_1fd164;
        case 0x1fd168u: goto label_1fd168;
        case 0x1fd16cu: goto label_1fd16c;
        case 0x1fd170u: goto label_1fd170;
        case 0x1fd174u: goto label_1fd174;
        case 0x1fd178u: goto label_1fd178;
        case 0x1fd17cu: goto label_1fd17c;
        case 0x1fd180u: goto label_1fd180;
        case 0x1fd184u: goto label_1fd184;
        case 0x1fd188u: goto label_1fd188;
        case 0x1fd18cu: goto label_1fd18c;
        case 0x1fd190u: goto label_1fd190;
        case 0x1fd194u: goto label_1fd194;
        case 0x1fd198u: goto label_1fd198;
        case 0x1fd19cu: goto label_1fd19c;
        case 0x1fd1a0u: goto label_1fd1a0;
        case 0x1fd1a4u: goto label_1fd1a4;
        case 0x1fd1a8u: goto label_1fd1a8;
        case 0x1fd1acu: goto label_1fd1ac;
        case 0x1fd1b0u: goto label_1fd1b0;
        case 0x1fd1b4u: goto label_1fd1b4;
        case 0x1fd1b8u: goto label_1fd1b8;
        case 0x1fd1bcu: goto label_1fd1bc;
        case 0x1fd1c0u: goto label_1fd1c0;
        case 0x1fd1c4u: goto label_1fd1c4;
        case 0x1fd1c8u: goto label_1fd1c8;
        case 0x1fd1ccu: goto label_1fd1cc;
        case 0x1fd1d0u: goto label_1fd1d0;
        case 0x1fd1d4u: goto label_1fd1d4;
        case 0x1fd1d8u: goto label_1fd1d8;
        case 0x1fd1dcu: goto label_1fd1dc;
        case 0x1fd1e0u: goto label_1fd1e0;
        case 0x1fd1e4u: goto label_1fd1e4;
        case 0x1fd1e8u: goto label_1fd1e8;
        case 0x1fd1ecu: goto label_1fd1ec;
        case 0x1fd1f0u: goto label_1fd1f0;
        case 0x1fd1f4u: goto label_1fd1f4;
        case 0x1fd1f8u: goto label_1fd1f8;
        case 0x1fd1fcu: goto label_1fd1fc;
        case 0x1fd200u: goto label_1fd200;
        case 0x1fd204u: goto label_1fd204;
        case 0x1fd208u: goto label_1fd208;
        case 0x1fd20cu: goto label_1fd20c;
        case 0x1fd210u: goto label_1fd210;
        case 0x1fd214u: goto label_1fd214;
        case 0x1fd218u: goto label_1fd218;
        case 0x1fd21cu: goto label_1fd21c;
        case 0x1fd220u: goto label_1fd220;
        case 0x1fd224u: goto label_1fd224;
        case 0x1fd228u: goto label_1fd228;
        case 0x1fd22cu: goto label_1fd22c;
        case 0x1fd230u: goto label_1fd230;
        case 0x1fd234u: goto label_1fd234;
        case 0x1fd238u: goto label_1fd238;
        case 0x1fd23cu: goto label_1fd23c;
        case 0x1fd240u: goto label_1fd240;
        case 0x1fd244u: goto label_1fd244;
        case 0x1fd248u: goto label_1fd248;
        case 0x1fd24cu: goto label_1fd24c;
        case 0x1fd250u: goto label_1fd250;
        case 0x1fd254u: goto label_1fd254;
        case 0x1fd258u: goto label_1fd258;
        case 0x1fd25cu: goto label_1fd25c;
        case 0x1fd260u: goto label_1fd260;
        case 0x1fd264u: goto label_1fd264;
        case 0x1fd268u: goto label_1fd268;
        case 0x1fd26cu: goto label_1fd26c;
        case 0x1fd270u: goto label_1fd270;
        case 0x1fd274u: goto label_1fd274;
        case 0x1fd278u: goto label_1fd278;
        case 0x1fd27cu: goto label_1fd27c;
        case 0x1fd280u: goto label_1fd280;
        case 0x1fd284u: goto label_1fd284;
        case 0x1fd288u: goto label_1fd288;
        case 0x1fd28cu: goto label_1fd28c;
        case 0x1fd290u: goto label_1fd290;
        case 0x1fd294u: goto label_1fd294;
        case 0x1fd298u: goto label_1fd298;
        case 0x1fd29cu: goto label_1fd29c;
        case 0x1fd2a0u: goto label_1fd2a0;
        case 0x1fd2a4u: goto label_1fd2a4;
        case 0x1fd2a8u: goto label_1fd2a8;
        case 0x1fd2acu: goto label_1fd2ac;
        case 0x1fd2b0u: goto label_1fd2b0;
        case 0x1fd2b4u: goto label_1fd2b4;
        case 0x1fd2b8u: goto label_1fd2b8;
        case 0x1fd2bcu: goto label_1fd2bc;
        case 0x1fd2c0u: goto label_1fd2c0;
        case 0x1fd2c4u: goto label_1fd2c4;
        case 0x1fd2c8u: goto label_1fd2c8;
        case 0x1fd2ccu: goto label_1fd2cc;
        case 0x1fd2d0u: goto label_1fd2d0;
        case 0x1fd2d4u: goto label_1fd2d4;
        case 0x1fd2d8u: goto label_1fd2d8;
        case 0x1fd2dcu: goto label_1fd2dc;
        case 0x1fd2e0u: goto label_1fd2e0;
        case 0x1fd2e4u: goto label_1fd2e4;
        case 0x1fd2e8u: goto label_1fd2e8;
        case 0x1fd2ecu: goto label_1fd2ec;
        case 0x1fd2f0u: goto label_1fd2f0;
        case 0x1fd2f4u: goto label_1fd2f4;
        case 0x1fd2f8u: goto label_1fd2f8;
        case 0x1fd2fcu: goto label_1fd2fc;
        case 0x1fd300u: goto label_1fd300;
        case 0x1fd304u: goto label_1fd304;
        case 0x1fd308u: goto label_1fd308;
        case 0x1fd30cu: goto label_1fd30c;
        case 0x1fd310u: goto label_1fd310;
        case 0x1fd314u: goto label_1fd314;
        case 0x1fd318u: goto label_1fd318;
        case 0x1fd31cu: goto label_1fd31c;
        case 0x1fd320u: goto label_1fd320;
        case 0x1fd324u: goto label_1fd324;
        case 0x1fd328u: goto label_1fd328;
        case 0x1fd32cu: goto label_1fd32c;
        case 0x1fd330u: goto label_1fd330;
        case 0x1fd334u: goto label_1fd334;
        case 0x1fd338u: goto label_1fd338;
        case 0x1fd33cu: goto label_1fd33c;
        case 0x1fd340u: goto label_1fd340;
        case 0x1fd344u: goto label_1fd344;
        case 0x1fd348u: goto label_1fd348;
        case 0x1fd34cu: goto label_1fd34c;
        case 0x1fd350u: goto label_1fd350;
        case 0x1fd354u: goto label_1fd354;
        case 0x1fd358u: goto label_1fd358;
        case 0x1fd35cu: goto label_1fd35c;
        case 0x1fd360u: goto label_1fd360;
        case 0x1fd364u: goto label_1fd364;
        case 0x1fd368u: goto label_1fd368;
        case 0x1fd36cu: goto label_1fd36c;
        case 0x1fd370u: goto label_1fd370;
        case 0x1fd374u: goto label_1fd374;
        case 0x1fd378u: goto label_1fd378;
        case 0x1fd37cu: goto label_1fd37c;
        case 0x1fd380u: goto label_1fd380;
        case 0x1fd384u: goto label_1fd384;
        case 0x1fd388u: goto label_1fd388;
        case 0x1fd38cu: goto label_1fd38c;
        case 0x1fd390u: goto label_1fd390;
        case 0x1fd394u: goto label_1fd394;
        case 0x1fd398u: goto label_1fd398;
        case 0x1fd39cu: goto label_1fd39c;
        case 0x1fd3a0u: goto label_1fd3a0;
        case 0x1fd3a4u: goto label_1fd3a4;
        case 0x1fd3a8u: goto label_1fd3a8;
        case 0x1fd3acu: goto label_1fd3ac;
        case 0x1fd3b0u: goto label_1fd3b0;
        case 0x1fd3b4u: goto label_1fd3b4;
        case 0x1fd3b8u: goto label_1fd3b8;
        case 0x1fd3bcu: goto label_1fd3bc;
        case 0x1fd3c0u: goto label_1fd3c0;
        case 0x1fd3c4u: goto label_1fd3c4;
        case 0x1fd3c8u: goto label_1fd3c8;
        case 0x1fd3ccu: goto label_1fd3cc;
        case 0x1fd3d0u: goto label_1fd3d0;
        case 0x1fd3d4u: goto label_1fd3d4;
        case 0x1fd3d8u: goto label_1fd3d8;
        case 0x1fd3dcu: goto label_1fd3dc;
        case 0x1fd3e0u: goto label_1fd3e0;
        case 0x1fd3e4u: goto label_1fd3e4;
        case 0x1fd3e8u: goto label_1fd3e8;
        case 0x1fd3ecu: goto label_1fd3ec;
        case 0x1fd3f0u: goto label_1fd3f0;
        case 0x1fd3f4u: goto label_1fd3f4;
        case 0x1fd3f8u: goto label_1fd3f8;
        case 0x1fd3fcu: goto label_1fd3fc;
        case 0x1fd400u: goto label_1fd400;
        case 0x1fd404u: goto label_1fd404;
        case 0x1fd408u: goto label_1fd408;
        case 0x1fd40cu: goto label_1fd40c;
        case 0x1fd410u: goto label_1fd410;
        case 0x1fd414u: goto label_1fd414;
        case 0x1fd418u: goto label_1fd418;
        case 0x1fd41cu: goto label_1fd41c;
        case 0x1fd420u: goto label_1fd420;
        case 0x1fd424u: goto label_1fd424;
        case 0x1fd428u: goto label_1fd428;
        case 0x1fd42cu: goto label_1fd42c;
        case 0x1fd430u: goto label_1fd430;
        case 0x1fd434u: goto label_1fd434;
        case 0x1fd438u: goto label_1fd438;
        case 0x1fd43cu: goto label_1fd43c;
        case 0x1fd440u: goto label_1fd440;
        case 0x1fd444u: goto label_1fd444;
        case 0x1fd448u: goto label_1fd448;
        case 0x1fd44cu: goto label_1fd44c;
        case 0x1fd450u: goto label_1fd450;
        case 0x1fd454u: goto label_1fd454;
        case 0x1fd458u: goto label_1fd458;
        case 0x1fd45cu: goto label_1fd45c;
        case 0x1fd460u: goto label_1fd460;
        case 0x1fd464u: goto label_1fd464;
        case 0x1fd468u: goto label_1fd468;
        case 0x1fd46cu: goto label_1fd46c;
        case 0x1fd470u: goto label_1fd470;
        case 0x1fd474u: goto label_1fd474;
        case 0x1fd478u: goto label_1fd478;
        case 0x1fd47cu: goto label_1fd47c;
        case 0x1fd480u: goto label_1fd480;
        case 0x1fd484u: goto label_1fd484;
        case 0x1fd488u: goto label_1fd488;
        case 0x1fd48cu: goto label_1fd48c;
        case 0x1fd490u: goto label_1fd490;
        case 0x1fd494u: goto label_1fd494;
        case 0x1fd498u: goto label_1fd498;
        case 0x1fd49cu: goto label_1fd49c;
        case 0x1fd4a0u: goto label_1fd4a0;
        case 0x1fd4a4u: goto label_1fd4a4;
        case 0x1fd4a8u: goto label_1fd4a8;
        case 0x1fd4acu: goto label_1fd4ac;
        case 0x1fd4b0u: goto label_1fd4b0;
        case 0x1fd4b4u: goto label_1fd4b4;
        case 0x1fd4b8u: goto label_1fd4b8;
        case 0x1fd4bcu: goto label_1fd4bc;
        case 0x1fd4c0u: goto label_1fd4c0;
        case 0x1fd4c4u: goto label_1fd4c4;
        case 0x1fd4c8u: goto label_1fd4c8;
        case 0x1fd4ccu: goto label_1fd4cc;
        case 0x1fd4d0u: goto label_1fd4d0;
        case 0x1fd4d4u: goto label_1fd4d4;
        case 0x1fd4d8u: goto label_1fd4d8;
        case 0x1fd4dcu: goto label_1fd4dc;
        case 0x1fd4e0u: goto label_1fd4e0;
        case 0x1fd4e4u: goto label_1fd4e4;
        case 0x1fd4e8u: goto label_1fd4e8;
        case 0x1fd4ecu: goto label_1fd4ec;
        case 0x1fd4f0u: goto label_1fd4f0;
        case 0x1fd4f4u: goto label_1fd4f4;
        case 0x1fd4f8u: goto label_1fd4f8;
        case 0x1fd4fcu: goto label_1fd4fc;
        case 0x1fd500u: goto label_1fd500;
        case 0x1fd504u: goto label_1fd504;
        case 0x1fd508u: goto label_1fd508;
        case 0x1fd50cu: goto label_1fd50c;
        case 0x1fd510u: goto label_1fd510;
        case 0x1fd514u: goto label_1fd514;
        case 0x1fd518u: goto label_1fd518;
        case 0x1fd51cu: goto label_1fd51c;
        case 0x1fd520u: goto label_1fd520;
        case 0x1fd524u: goto label_1fd524;
        case 0x1fd528u: goto label_1fd528;
        case 0x1fd52cu: goto label_1fd52c;
        case 0x1fd530u: goto label_1fd530;
        case 0x1fd534u: goto label_1fd534;
        case 0x1fd538u: goto label_1fd538;
        case 0x1fd53cu: goto label_1fd53c;
        case 0x1fd540u: goto label_1fd540;
        case 0x1fd544u: goto label_1fd544;
        case 0x1fd548u: goto label_1fd548;
        case 0x1fd54cu: goto label_1fd54c;
        case 0x1fd550u: goto label_1fd550;
        case 0x1fd554u: goto label_1fd554;
        case 0x1fd558u: goto label_1fd558;
        case 0x1fd55cu: goto label_1fd55c;
        case 0x1fd560u: goto label_1fd560;
        case 0x1fd564u: goto label_1fd564;
        case 0x1fd568u: goto label_1fd568;
        case 0x1fd56cu: goto label_1fd56c;
        case 0x1fd570u: goto label_1fd570;
        case 0x1fd574u: goto label_1fd574;
        case 0x1fd578u: goto label_1fd578;
        case 0x1fd57cu: goto label_1fd57c;
        case 0x1fd580u: goto label_1fd580;
        case 0x1fd584u: goto label_1fd584;
        case 0x1fd588u: goto label_1fd588;
        case 0x1fd58cu: goto label_1fd58c;
        case 0x1fd590u: goto label_1fd590;
        case 0x1fd594u: goto label_1fd594;
        case 0x1fd598u: goto label_1fd598;
        case 0x1fd59cu: goto label_1fd59c;
        case 0x1fd5a0u: goto label_1fd5a0;
        case 0x1fd5a4u: goto label_1fd5a4;
        case 0x1fd5a8u: goto label_1fd5a8;
        case 0x1fd5acu: goto label_1fd5ac;
        case 0x1fd5b0u: goto label_1fd5b0;
        case 0x1fd5b4u: goto label_1fd5b4;
        case 0x1fd5b8u: goto label_1fd5b8;
        case 0x1fd5bcu: goto label_1fd5bc;
        case 0x1fd5c0u: goto label_1fd5c0;
        case 0x1fd5c4u: goto label_1fd5c4;
        case 0x1fd5c8u: goto label_1fd5c8;
        case 0x1fd5ccu: goto label_1fd5cc;
        default: break;
    }

    ctx->pc = 0x1fad00u;

label_1fad00:
    // 0x1fad00: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1fad00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_1fad04:
    // 0x1fad04: 0x7fbf0090  sq          $ra, 0x90($sp)
    ctx->pc = 0x1fad04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 31));
label_1fad08:
    // 0x1fad08: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1fad08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_1fad0c:
    // 0x1fad0c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1fad0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_1fad10:
    // 0x1fad10: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1fad10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_1fad14:
    // 0x1fad14: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1fad14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_1fad18:
    // 0x1fad18: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1fad18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_1fad1c:
    // 0x1fad1c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1fad1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1fad20:
    // 0x1fad20: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1fad20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1fad24:
    // 0x1fad24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1fad24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1fad28:
    // 0x1fad28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1fad28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1fad2c:
    // 0x1fad2c: 0xa7a400a8  sh          $a0, 0xA8($sp)
    ctx->pc = 0x1fad2cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 168), (uint16_t)GPR_U32(ctx, 4));
label_1fad30:
    // 0x1fad30: 0xa7a500b0  sh          $a1, 0xB0($sp)
    ctx->pc = 0x1fad30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 5));
label_1fad34:
    // 0x1fad34: 0xafa600b8  sw          $a2, 0xB8($sp)
    ctx->pc = 0x1fad34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 6));
label_1fad38:
    // 0x1fad38: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x1fad38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_1fad3c:
    // 0x1fad3c: 0xaf848828  sw          $a0, -0x77D8($gp)
    ctx->pc = 0x1fad3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936616), GPR_U32(ctx, 4));
label_1fad40:
    // 0x1fad40: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fad40u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fad44:
    // 0x1fad44: 0xa7858830  sh          $a1, -0x77D0($gp)
    ctx->pc = 0x1fad44u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936624), (uint16_t)GPR_U32(ctx, 5));
label_1fad48:
    // 0x1fad48: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fad48u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fad4c:
    // 0x1fad4c: 0xa782882c  sh          $v0, -0x77D4($gp)
    ctx->pc = 0x1fad4cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936620), (uint16_t)GPR_U32(ctx, 2));
label_1fad50:
    // 0x1fad50: 0xc07df60  jal         func_1F7D80
label_1fad54:
    if (ctx->pc == 0x1FAD54u) {
        ctx->pc = 0x1FAD58u;
        goto label_1fad58;
    }
    ctx->pc = 0x1FAD50u;
    SET_GPR_U32(ctx, 31, 0x1FAD58u);
    ctx->pc = 0x1F7D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7D80u, 0x1FAD50u, 0x1FAD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAD58u;
label_1fad58:
    // 0x1fad58: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fad58u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fad5c:
    // 0x1fad5c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fad5cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fad60:
    // 0x1fad60: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fad60u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fad64:
    // 0x1fad64: 0xc07e100  jal         func_1F8400
label_1fad68:
    if (ctx->pc == 0x1FAD68u) {
        ctx->pc = 0x1FAD6Cu;
        goto label_1fad6c;
    }
    ctx->pc = 0x1FAD64u;
    SET_GPR_U32(ctx, 31, 0x1FAD6Cu);
    ctx->pc = 0x1F8400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8400u, 0x1FAD64u, 0x1FAD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAD6Cu;
label_1fad6c:
    // 0x1fad6c: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fad6cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fad70:
    // 0x1fad70: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1fad70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1fad74:
    // 0x1fad74: 0x2085fff2  addi        $a1, $a0, -0xE
    ctx->pc = 0x1fad74u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 4), (int32_t)4294967282, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_1fad78:
    // 0x1fad78: 0x2ca1000f  sltiu       $at, $a1, 0xF
    ctx->pc = 0x1fad78u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
label_1fad7c:
    // 0x1fad7c: 0x102009a9  beqz        $at, . + 4 + (0x9A9 << 2)
label_1fad80:
    if (ctx->pc == 0x1FAD80u) {
        ctx->pc = 0x1FAD84u;
        goto label_1fad84;
    }
    ctx->pc = 0x1FAD7Cu;
    {
        const bool branch_taken_0x1fad7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fad7c) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FAD84u;
label_1fad84:
    // 0x1fad84: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1fad84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1fad88:
    // 0x1fad88: 0x246367e0  addiu       $v1, $v1, 0x67E0
    ctx->pc = 0x1fad88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26592));
label_1fad8c:
    // 0x1fad8c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x1fad8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1fad90:
    // 0x1fad90: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x1fad90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1fad94:
    // 0x1fad94: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1fad94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1fad98:
    // 0x1fad98: 0x800008  jr          $a0
label_1fad9c:
    if (ctx->pc == 0x1FAD9Cu) {
        ctx->pc = 0x1FADA0u;
        goto label_1fada0;
    }
    ctx->pc = 0x1FAD98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1FADA0u: goto label_1fada0;
            case 0x1FB0F4u: goto label_1fb0f4;
            case 0x1FB388u: goto label_1fb388;
            case 0x1FB4F8u: goto label_1fb4f8;
            case 0x1FB980u: goto label_1fb980;
            case 0x1FBBE8u: goto label_1fbbe8;
            case 0x1FBDB4u: goto label_1fbdb4;
            case 0x1FBF64u: goto label_1fbf64;
            case 0x1FC0ECu: goto label_1fc0ec;
            case 0x1FC1FCu: goto label_1fc1fc;
            case 0x1FC3B4u: goto label_1fc3b4;
            case 0x1FC42Cu: goto label_1fc42c;
            case 0x1FC4C0u: goto label_1fc4c0;
            case 0x1FC618u: goto label_1fc618;
            case 0x1FC84Cu: goto label_1fc84c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FAD98u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FADA0u;
label_1fada0:
    // 0x1fada0: 0x97a400b0  lhu         $a0, 0xB0($sp)
    ctx->pc = 0x1fada0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fada4:
    // 0x1fada4: 0x3086ffff  andi        $a2, $a0, 0xFFFF
    ctx->pc = 0x1fada4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1fada8:
    // 0x1fada8: 0x2403003a  addiu       $v1, $zero, 0x3A
    ctx->pc = 0x1fada8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
label_1fadac:
    // 0x1fadac: 0x10c300c7  beq         $a2, $v1, . + 4 + (0xC7 << 2)
label_1fadb0:
    if (ctx->pc == 0x1FADB0u) {
        ctx->pc = 0x1FADB4u;
        goto label_1fadb4;
    }
    ctx->pc = 0x1FADACu;
    {
        const bool branch_taken_0x1fadac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fadac) {
            ctx->pc = 0x1FB0CCu;
            goto label_1fb0cc;
        }
    }
    ctx->pc = 0x1FADB4u;
label_1fadb4:
    // 0x1fadb4: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x1fadb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_1fadb8:
    // 0x1fadb8: 0x10c400c4  beq         $a2, $a0, . + 4 + (0xC4 << 2)
label_1fadbc:
    if (ctx->pc == 0x1FADBCu) {
        ctx->pc = 0x1FADC0u;
        goto label_1fadc0;
    }
    ctx->pc = 0x1FADB8u;
    {
        const bool branch_taken_0x1fadb8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fadb8) {
            ctx->pc = 0x1FB0CCu;
            goto label_1fb0cc;
        }
    }
    ctx->pc = 0x1FADC0u;
label_1fadc0:
    // 0x1fadc0: 0x24050034  addiu       $a1, $zero, 0x34
    ctx->pc = 0x1fadc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
label_1fadc4:
    // 0x1fadc4: 0x10c500b6  beq         $a2, $a1, . + 4 + (0xB6 << 2)
label_1fadc8:
    if (ctx->pc == 0x1FADC8u) {
        ctx->pc = 0x1FADCCu;
        goto label_1fadcc;
    }
    ctx->pc = 0x1FADC4u;
    {
        const bool branch_taken_0x1fadc4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fadc4) {
            ctx->pc = 0x1FB0A0u;
            goto label_1fb0a0;
        }
    }
    ctx->pc = 0x1FADCCu;
label_1fadcc:
    // 0x1fadcc: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x1fadccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_1fadd0:
    // 0x1fadd0: 0x10c300b3  beq         $a2, $v1, . + 4 + (0xB3 << 2)
label_1fadd4:
    if (ctx->pc == 0x1FADD4u) {
        ctx->pc = 0x1FADD8u;
        goto label_1fadd8;
    }
    ctx->pc = 0x1FADD0u;
    {
        const bool branch_taken_0x1fadd0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fadd0) {
            ctx->pc = 0x1FB0A0u;
            goto label_1fb0a0;
        }
    }
    ctx->pc = 0x1FADD8u;
label_1fadd8:
    // 0x1fadd8: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x1fadd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_1faddc:
    // 0x1faddc: 0x10c400a5  beq         $a2, $a0, . + 4 + (0xA5 << 2)
label_1fade0:
    if (ctx->pc == 0x1FADE0u) {
        ctx->pc = 0x1FADE4u;
        goto label_1fade4;
    }
    ctx->pc = 0x1FADDCu;
    {
        const bool branch_taken_0x1faddc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x1faddc) {
            ctx->pc = 0x1FB074u;
            goto label_1fb074;
        }
    }
    ctx->pc = 0x1FADE4u;
label_1fade4:
    // 0x1fade4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1fade4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1fade8:
    // 0x1fade8: 0x10c500a2  beq         $a2, $a1, . + 4 + (0xA2 << 2)
label_1fadec:
    if (ctx->pc == 0x1FADECu) {
        ctx->pc = 0x1FADF0u;
        goto label_1fadf0;
    }
    ctx->pc = 0x1FADE8u;
    {
        const bool branch_taken_0x1fade8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fade8) {
            ctx->pc = 0x1FB074u;
            goto label_1fb074;
        }
    }
    ctx->pc = 0x1FADF0u;
label_1fadf0:
    // 0x1fadf0: 0x24050058  addiu       $a1, $zero, 0x58
    ctx->pc = 0x1fadf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_1fadf4:
    // 0x1fadf4: 0x10c50094  beq         $a2, $a1, . + 4 + (0x94 << 2)
label_1fadf8:
    if (ctx->pc == 0x1FADF8u) {
        ctx->pc = 0x1FADFCu;
        goto label_1fadfc;
    }
    ctx->pc = 0x1FADF4u;
    {
        const bool branch_taken_0x1fadf4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fadf4) {
            ctx->pc = 0x1FB048u;
            goto label_1fb048;
        }
    }
    ctx->pc = 0x1FADFCu;
label_1fadfc:
    // 0x1fadfc: 0x24020055  addiu       $v0, $zero, 0x55
    ctx->pc = 0x1fadfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
label_1fae00:
    // 0x1fae00: 0x10c20091  beq         $a2, $v0, . + 4 + (0x91 << 2)
label_1fae04:
    if (ctx->pc == 0x1FAE04u) {
        ctx->pc = 0x1FAE08u;
        goto label_1fae08;
    }
    ctx->pc = 0x1FAE00u;
    {
        const bool branch_taken_0x1fae00 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fae00) {
            ctx->pc = 0x1FB048u;
            goto label_1fb048;
        }
    }
    ctx->pc = 0x1FAE08u;
label_1fae08:
    // 0x1fae08: 0x24020052  addiu       $v0, $zero, 0x52
    ctx->pc = 0x1fae08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
label_1fae0c:
    // 0x1fae0c: 0x10c2008e  beq         $a2, $v0, . + 4 + (0x8E << 2)
label_1fae10:
    if (ctx->pc == 0x1FAE10u) {
        ctx->pc = 0x1FAE14u;
        goto label_1fae14;
    }
    ctx->pc = 0x1FAE0Cu;
    {
        const bool branch_taken_0x1fae0c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fae0c) {
            ctx->pc = 0x1FB048u;
            goto label_1fb048;
        }
    }
    ctx->pc = 0x1FAE14u;
label_1fae14:
    // 0x1fae14: 0x2404004f  addiu       $a0, $zero, 0x4F
    ctx->pc = 0x1fae14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_1fae18:
    // 0x1fae18: 0x10c4008b  beq         $a2, $a0, . + 4 + (0x8B << 2)
label_1fae1c:
    if (ctx->pc == 0x1FAE1Cu) {
        ctx->pc = 0x1FAE20u;
        goto label_1fae20;
    }
    ctx->pc = 0x1FAE18u;
    {
        const bool branch_taken_0x1fae18 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fae18) {
            ctx->pc = 0x1FB048u;
            goto label_1fb048;
        }
    }
    ctx->pc = 0x1FAE20u;
label_1fae20:
    // 0x1fae20: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x1fae20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
label_1fae24:
    // 0x1fae24: 0x10c50088  beq         $a2, $a1, . + 4 + (0x88 << 2)
label_1fae28:
    if (ctx->pc == 0x1FAE28u) {
        ctx->pc = 0x1FAE2Cu;
        goto label_1fae2c;
    }
    ctx->pc = 0x1FAE24u;
    {
        const bool branch_taken_0x1fae24 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fae24) {
            ctx->pc = 0x1FB048u;
            goto label_1fb048;
        }
    }
    ctx->pc = 0x1FAE2Cu;
label_1fae2c:
    // 0x1fae2c: 0x24020049  addiu       $v0, $zero, 0x49
    ctx->pc = 0x1fae2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
label_1fae30:
    // 0x1fae30: 0x10c20085  beq         $a2, $v0, . + 4 + (0x85 << 2)
label_1fae34:
    if (ctx->pc == 0x1FAE34u) {
        ctx->pc = 0x1FAE38u;
        goto label_1fae38;
    }
    ctx->pc = 0x1FAE30u;
    {
        const bool branch_taken_0x1fae30 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fae30) {
            ctx->pc = 0x1FB048u;
            goto label_1fb048;
        }
    }
    ctx->pc = 0x1FAE38u;
label_1fae38:
    // 0x1fae38: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x1fae38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
label_1fae3c:
    // 0x1fae3c: 0x10c20082  beq         $a2, $v0, . + 4 + (0x82 << 2)
label_1fae40:
    if (ctx->pc == 0x1FAE40u) {
        ctx->pc = 0x1FAE44u;
        goto label_1fae44;
    }
    ctx->pc = 0x1FAE3Cu;
    {
        const bool branch_taken_0x1fae3c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fae3c) {
            ctx->pc = 0x1FB048u;
            goto label_1fb048;
        }
    }
    ctx->pc = 0x1FAE44u;
label_1fae44:
    // 0x1fae44: 0x2404003d  addiu       $a0, $zero, 0x3D
    ctx->pc = 0x1fae44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
label_1fae48:
    // 0x1fae48: 0x10c4007f  beq         $a2, $a0, . + 4 + (0x7F << 2)
label_1fae4c:
    if (ctx->pc == 0x1FAE4Cu) {
        ctx->pc = 0x1FAE50u;
        goto label_1fae50;
    }
    ctx->pc = 0x1FAE48u;
    {
        const bool branch_taken_0x1fae48 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fae48) {
            ctx->pc = 0x1FB048u;
            goto label_1fb048;
        }
    }
    ctx->pc = 0x1FAE50u;
label_1fae50:
    // 0x1fae50: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x1fae50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1fae54:
    // 0x1fae54: 0x10c50073  beq         $a2, $a1, . + 4 + (0x73 << 2)
label_1fae58:
    if (ctx->pc == 0x1FAE58u) {
        ctx->pc = 0x1FAE5Cu;
        goto label_1fae5c;
    }
    ctx->pc = 0x1FAE54u;
    {
        const bool branch_taken_0x1fae54 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fae54) {
            ctx->pc = 0x1FB024u;
            goto label_1fb024;
        }
    }
    ctx->pc = 0x1FAE5Cu;
label_1fae5c:
    // 0x1fae5c: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x1fae5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_1fae60:
    // 0x1fae60: 0x10c20067  beq         $a2, $v0, . + 4 + (0x67 << 2)
label_1fae64:
    if (ctx->pc == 0x1FAE64u) {
        ctx->pc = 0x1FAE68u;
        goto label_1fae68;
    }
    ctx->pc = 0x1FAE60u;
    {
        const bool branch_taken_0x1fae60 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fae60) {
            ctx->pc = 0x1FB000u;
            goto label_1fb000;
        }
    }
    ctx->pc = 0x1FAE68u;
label_1fae68:
    // 0x1fae68: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x1fae68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_1fae6c:
    // 0x1fae6c: 0x10c20064  beq         $a2, $v0, . + 4 + (0x64 << 2)
label_1fae70:
    if (ctx->pc == 0x1FAE70u) {
        ctx->pc = 0x1FAE74u;
        goto label_1fae74;
    }
    ctx->pc = 0x1FAE6Cu;
    {
        const bool branch_taken_0x1fae6c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fae6c) {
            ctx->pc = 0x1FB000u;
            goto label_1fb000;
        }
    }
    ctx->pc = 0x1FAE74u;
label_1fae74:
    // 0x1fae74: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x1fae74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_1fae78:
    // 0x1fae78: 0x10c40061  beq         $a2, $a0, . + 4 + (0x61 << 2)
label_1fae7c:
    if (ctx->pc == 0x1FAE7Cu) {
        ctx->pc = 0x1FAE80u;
        goto label_1fae80;
    }
    ctx->pc = 0x1FAE78u;
    {
        const bool branch_taken_0x1fae78 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fae78) {
            ctx->pc = 0x1FB000u;
            goto label_1fb000;
        }
    }
    ctx->pc = 0x1FAE80u;
label_1fae80:
    // 0x1fae80: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1fae80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1fae84:
    // 0x1fae84: 0x10c5005e  beq         $a2, $a1, . + 4 + (0x5E << 2)
label_1fae88:
    if (ctx->pc == 0x1FAE88u) {
        ctx->pc = 0x1FAE8Cu;
        goto label_1fae8c;
    }
    ctx->pc = 0x1FAE84u;
    {
        const bool branch_taken_0x1fae84 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fae84) {
            ctx->pc = 0x1FB000u;
            goto label_1fb000;
        }
    }
    ctx->pc = 0x1FAE8Cu;
label_1fae8c:
    // 0x1fae8c: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x1fae8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_1fae90:
    // 0x1fae90: 0x10c20052  beq         $a2, $v0, . + 4 + (0x52 << 2)
label_1fae94:
    if (ctx->pc == 0x1FAE94u) {
        ctx->pc = 0x1FAE98u;
        goto label_1fae98;
    }
    ctx->pc = 0x1FAE90u;
    {
        const bool branch_taken_0x1fae90 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fae90) {
            ctx->pc = 0x1FAFDCu;
            goto label_1fafdc;
        }
    }
    ctx->pc = 0x1FAE98u;
label_1fae98:
    // 0x1fae98: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1fae98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1fae9c:
    // 0x1fae9c: 0x10c5004f  beq         $a2, $a1, . + 4 + (0x4F << 2)
label_1faea0:
    if (ctx->pc == 0x1FAEA0u) {
        ctx->pc = 0x1FAEA4u;
        goto label_1faea4;
    }
    ctx->pc = 0x1FAE9Cu;
    {
        const bool branch_taken_0x1fae9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fae9c) {
            ctx->pc = 0x1FAFDCu;
            goto label_1fafdc;
        }
    }
    ctx->pc = 0x1FAEA4u;
label_1faea4:
    // 0x1faea4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1faea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1faea8:
    // 0x1faea8: 0x10c20044  beq         $a2, $v0, . + 4 + (0x44 << 2)
label_1faeac:
    if (ctx->pc == 0x1FAEACu) {
        ctx->pc = 0x1FAEB0u;
        goto label_1faeb0;
    }
    ctx->pc = 0x1FAEA8u;
    {
        const bool branch_taken_0x1faea8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1faea8) {
            ctx->pc = 0x1FAFBCu;
            goto label_1fafbc;
        }
    }
    ctx->pc = 0x1FAEB0u;
label_1faeb0:
    // 0x1faeb0: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x1faeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
label_1faeb4:
    // 0x1faeb4: 0x10c20022  beq         $a2, $v0, . + 4 + (0x22 << 2)
label_1faeb8:
    if (ctx->pc == 0x1FAEB8u) {
        ctx->pc = 0x1FAEBCu;
        goto label_1faebc;
    }
    ctx->pc = 0x1FAEB4u;
    {
        const bool branch_taken_0x1faeb4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1faeb4) {
            ctx->pc = 0x1FAF40u;
            goto label_1faf40;
        }
    }
    ctx->pc = 0x1FAEBCu;
label_1faebc:
    // 0x1faebc: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1faebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1faec0:
    // 0x1faec0: 0x10c5001f  beq         $a2, $a1, . + 4 + (0x1F << 2)
label_1faec4:
    if (ctx->pc == 0x1FAEC4u) {
        ctx->pc = 0x1FAEC8u;
        goto label_1faec8;
    }
    ctx->pc = 0x1FAEC0u;
    {
        const bool branch_taken_0x1faec0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x1faec0) {
            ctx->pc = 0x1FAF40u;
            goto label_1faf40;
        }
    }
    ctx->pc = 0x1FAEC8u;
label_1faec8:
    // 0x1faec8: 0x24030037  addiu       $v1, $zero, 0x37
    ctx->pc = 0x1faec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
label_1faecc:
    // 0x1faecc: 0x10c30014  beq         $a2, $v1, . + 4 + (0x14 << 2)
label_1faed0:
    if (ctx->pc == 0x1FAED0u) {
        ctx->pc = 0x1FAED4u;
        goto label_1faed4;
    }
    ctx->pc = 0x1FAECCu;
    {
        const bool branch_taken_0x1faecc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1faecc) {
            ctx->pc = 0x1FAF20u;
            goto label_1faf20;
        }
    }
    ctx->pc = 0x1FAED4u;
label_1faed4:
    // 0x1faed4: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x1faed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_1faed8:
    // 0x1faed8: 0x10c20011  beq         $a2, $v0, . + 4 + (0x11 << 2)
label_1faedc:
    if (ctx->pc == 0x1FAEDCu) {
        ctx->pc = 0x1FAEE0u;
        goto label_1faee0;
    }
    ctx->pc = 0x1FAED8u;
    {
        const bool branch_taken_0x1faed8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1faed8) {
            ctx->pc = 0x1FAF20u;
            goto label_1faf20;
        }
    }
    ctx->pc = 0x1FAEE0u;
label_1faee0:
    // 0x1faee0: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x1faee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
label_1faee4:
    // 0x1faee4: 0x10c4000e  beq         $a2, $a0, . + 4 + (0xE << 2)
label_1faee8:
    if (ctx->pc == 0x1FAEE8u) {
        ctx->pc = 0x1FAEECu;
        goto label_1faeec;
    }
    ctx->pc = 0x1FAEE4u;
    {
        const bool branch_taken_0x1faee4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x1faee4) {
            ctx->pc = 0x1FAF20u;
            goto label_1faf20;
        }
    }
    ctx->pc = 0x1FAEECu;
label_1faeec:
    // 0x1faeec: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x1faeecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_1faef0:
    // 0x1faef0: 0x10c2000b  beq         $a2, $v0, . + 4 + (0xB << 2)
label_1faef4:
    if (ctx->pc == 0x1FAEF4u) {
        ctx->pc = 0x1FAEF8u;
        goto label_1faef8;
    }
    ctx->pc = 0x1FAEF0u;
    {
        const bool branch_taken_0x1faef0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1faef0) {
            ctx->pc = 0x1FAF20u;
            goto label_1faf20;
        }
    }
    ctx->pc = 0x1FAEF8u;
label_1faef8:
    // 0x1faef8: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x1faef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_1faefc:
    // 0x1faefc: 0x10c20008  beq         $a2, $v0, . + 4 + (0x8 << 2)
label_1faf00:
    if (ctx->pc == 0x1FAF00u) {
        ctx->pc = 0x1FAF04u;
        goto label_1faf04;
    }
    ctx->pc = 0x1FAEFCu;
    {
        const bool branch_taken_0x1faefc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1faefc) {
            ctx->pc = 0x1FAF20u;
            goto label_1faf20;
        }
    }
    ctx->pc = 0x1FAF04u;
label_1faf04:
    // 0x1faf04: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1faf04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1faf08:
    // 0x1faf08: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
label_1faf0c:
    if (ctx->pc == 0x1FAF0Cu) {
        ctx->pc = 0x1FAF10u;
        goto label_1faf10;
    }
    ctx->pc = 0x1FAF08u;
    {
        const bool branch_taken_0x1faf08 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1faf08) {
            ctx->pc = 0x1FAF20u;
            goto label_1faf20;
        }
    }
    ctx->pc = 0x1FAF10u;
label_1faf10:
    // 0x1faf10: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
label_1faf14:
    if (ctx->pc == 0x1FAF14u) {
        ctx->pc = 0x1FAF18u;
        goto label_1faf18;
    }
    ctx->pc = 0x1FAF10u;
    {
        const bool branch_taken_0x1faf10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1faf10) {
            ctx->pc = 0x1FAF20u;
            goto label_1faf20;
        }
    }
    ctx->pc = 0x1FAF18u;
label_1faf18:
    // 0x1faf18: 0x10000942  b           . + 4 + (0x942 << 2)
label_1faf1c:
    if (ctx->pc == 0x1FAF1Cu) {
        ctx->pc = 0x1FAF20u;
        goto label_1faf20;
    }
    ctx->pc = 0x1FAF18u;
    {
        const bool branch_taken_0x1faf18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1faf18) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FAF20u;
label_1faf20:
    // 0x1faf20: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1faf20u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1faf24:
    // 0x1faf24: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1faf24u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1faf28:
    // 0x1faf28: 0xc07e4d0  jal         func_1F9340
label_1faf2c:
    if (ctx->pc == 0x1FAF2Cu) {
        ctx->pc = 0x1FAF30u;
        goto label_1faf30;
    }
    ctx->pc = 0x1FAF28u;
    SET_GPR_U32(ctx, 31, 0x1FAF30u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FAF28u, 0x1FAF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAF30u;
label_1faf30:
    // 0x1faf30: 0xc059a74  jal         func_1669D0
label_1faf34:
    if (ctx->pc == 0x1FAF34u) {
        ctx->pc = 0x1FAF38u;
        goto label_1faf38;
    }
    ctx->pc = 0x1FAF30u;
    SET_GPR_U32(ctx, 31, 0x1FAF38u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FAF30u, 0x1FAF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAF38u;
label_1faf38:
    // 0x1faf38: 0x1000093a  b           . + 4 + (0x93A << 2)
label_1faf3c:
    if (ctx->pc == 0x1FAF3Cu) {
        ctx->pc = 0x1FAF40u;
        goto label_1faf40;
    }
    ctx->pc = 0x1FAF38u;
    {
        const bool branch_taken_0x1faf38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1faf38) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FAF40u;
label_1faf40:
    // 0x1faf40: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x1faf40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1faf44:
    // 0x1faf44: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1faf44u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1faf48:
    // 0x1faf48: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1faf48u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1faf4c:
    // 0x1faf4c: 0xc0584f0  jal         func_1613C0
label_1faf50:
    if (ctx->pc == 0x1FAF50u) {
        ctx->pc = 0x1FAF54u;
        goto label_1faf54;
    }
    ctx->pc = 0x1FAF4Cu;
    SET_GPR_U32(ctx, 31, 0x1FAF54u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FAF4Cu, 0x1FAF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAF54u;
label_1faf54:
    // 0x1faf54: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x1faf54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
label_1faf58:
    // 0x1faf58: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1faf58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1faf5c:
    // 0x1faf5c: 0x30440001  andi        $a0, $v0, 0x1
    ctx->pc = 0x1faf5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1faf60:
    // 0x1faf60: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_1faf64:
    if (ctx->pc == 0x1FAF64u) {
        ctx->pc = 0x1FAF68u;
        goto label_1faf68;
    }
    ctx->pc = 0x1FAF60u;
    {
        const bool branch_taken_0x1faf60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1faf60) {
            ctx->pc = 0x1FAF74u;
            goto label_1faf74;
        }
    }
    ctx->pc = 0x1FAF68u;
label_1faf68:
    // 0x1faf68: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1faf68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1faf6c:
    // 0x1faf6c: 0x10000002  b           . + 4 + (0x2 << 2)
label_1faf70:
    if (ctx->pc == 0x1FAF70u) {
        ctx->pc = 0x1FAF74u;
        goto label_1faf74;
    }
    ctx->pc = 0x1FAF6Cu;
    {
        const bool branch_taken_0x1faf6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1faf6c) {
            ctx->pc = 0x1FAF78u;
            goto label_1faf78;
        }
    }
    ctx->pc = 0x1FAF74u;
label_1faf74:
    // 0x1faf74: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1faf74u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1faf78:
    // 0x1faf78: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1faf78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1faf7c:
    // 0x1faf7c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1faf7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1faf80:
    // 0x1faf80: 0xc05345c  jal         func_14D170
label_1faf84:
    if (ctx->pc == 0x1FAF84u) {
        ctx->pc = 0x1FAF88u;
        goto label_1faf88;
    }
    ctx->pc = 0x1FAF80u;
    SET_GPR_U32(ctx, 31, 0x1FAF88u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FAF80u, 0x1FAF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAF88u;
label_1faf88:
    // 0x1faf88: 0xc05f014  jal         func_17C050
label_1faf8c:
    if (ctx->pc == 0x1FAF8Cu) {
        ctx->pc = 0x1FAF90u;
        goto label_1faf90;
    }
    ctx->pc = 0x1FAF88u;
    SET_GPR_U32(ctx, 31, 0x1FAF90u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FAF88u, 0x1FAF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAF90u;
label_1faf90:
    // 0x1faf90: 0xc053914  jal         func_14E450
label_1faf94:
    if (ctx->pc == 0x1FAF94u) {
        ctx->pc = 0x1FAF98u;
        goto label_1faf98;
    }
    ctx->pc = 0x1FAF90u;
    SET_GPR_U32(ctx, 31, 0x1FAF98u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FAF90u, 0x1FAF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAF98u;
label_1faf98:
    // 0x1faf98: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1faf98u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1faf9c:
    // 0x1faf9c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1faf9cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fafa0:
    // 0x1fafa0: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fafa0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fafa4:
    // 0x1fafa4: 0xc07e4d0  jal         func_1F9340
label_1fafa8:
    if (ctx->pc == 0x1FAFA8u) {
        ctx->pc = 0x1FAFACu;
        goto label_1fafac;
    }
    ctx->pc = 0x1FAFA4u;
    SET_GPR_U32(ctx, 31, 0x1FAFACu);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FAFA4u, 0x1FAFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAFACu;
label_1fafac:
    // 0x1fafac: 0xc059a74  jal         func_1669D0
label_1fafb0:
    if (ctx->pc == 0x1FAFB0u) {
        ctx->pc = 0x1FAFB4u;
        goto label_1fafb4;
    }
    ctx->pc = 0x1FAFACu;
    SET_GPR_U32(ctx, 31, 0x1FAFB4u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FAFACu, 0x1FAFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAFB4u;
label_1fafb4:
    // 0x1fafb4: 0x1000091b  b           . + 4 + (0x91B << 2)
label_1fafb8:
    if (ctx->pc == 0x1FAFB8u) {
        ctx->pc = 0x1FAFBCu;
        goto label_1fafbc;
    }
    ctx->pc = 0x1FAFB4u;
    {
        const bool branch_taken_0x1fafb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fafb4) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FAFBCu;
label_1fafbc:
    // 0x1fafbc: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fafbcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fafc0:
    // 0x1fafc0: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fafc0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fafc4:
    // 0x1fafc4: 0xc07e4d0  jal         func_1F9340
label_1fafc8:
    if (ctx->pc == 0x1FAFC8u) {
        ctx->pc = 0x1FAFCCu;
        goto label_1fafcc;
    }
    ctx->pc = 0x1FAFC4u;
    SET_GPR_U32(ctx, 31, 0x1FAFCCu);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FAFC4u, 0x1FAFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAFCCu;
label_1fafcc:
    // 0x1fafcc: 0xc059a74  jal         func_1669D0
label_1fafd0:
    if (ctx->pc == 0x1FAFD0u) {
        ctx->pc = 0x1FAFD4u;
        goto label_1fafd4;
    }
    ctx->pc = 0x1FAFCCu;
    SET_GPR_U32(ctx, 31, 0x1FAFD4u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FAFCCu, 0x1FAFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAFD4u;
label_1fafd4:
    // 0x1fafd4: 0x10000913  b           . + 4 + (0x913 << 2)
label_1fafd8:
    if (ctx->pc == 0x1FAFD8u) {
        ctx->pc = 0x1FAFDCu;
        goto label_1fafdc;
    }
    ctx->pc = 0x1FAFD4u;
    {
        const bool branch_taken_0x1fafd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fafd4) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FAFDCu;
label_1fafdc:
    // 0x1fafdc: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fafdcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fafe0:
    // 0x1fafe0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fafe0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fafe4:
    // 0x1fafe4: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fafe4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fafe8:
    // 0x1fafe8: 0xc07e4d0  jal         func_1F9340
label_1fafec:
    if (ctx->pc == 0x1FAFECu) {
        ctx->pc = 0x1FAFF0u;
        goto label_1faff0;
    }
    ctx->pc = 0x1FAFE8u;
    SET_GPR_U32(ctx, 31, 0x1FAFF0u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FAFE8u, 0x1FAFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAFF0u;
label_1faff0:
    // 0x1faff0: 0xc059a74  jal         func_1669D0
label_1faff4:
    if (ctx->pc == 0x1FAFF4u) {
        ctx->pc = 0x1FAFF8u;
        goto label_1faff8;
    }
    ctx->pc = 0x1FAFF0u;
    SET_GPR_U32(ctx, 31, 0x1FAFF8u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FAFF0u, 0x1FAFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAFF8u;
label_1faff8:
    // 0x1faff8: 0x1000090a  b           . + 4 + (0x90A << 2)
label_1faffc:
    if (ctx->pc == 0x1FAFFCu) {
        ctx->pc = 0x1FB000u;
        goto label_1fb000;
    }
    ctx->pc = 0x1FAFF8u;
    {
        const bool branch_taken_0x1faff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1faff8) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB000u;
label_1fb000:
    // 0x1fb000: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fb000u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb004:
    // 0x1fb004: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fb004u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb008:
    // 0x1fb008: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb008u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb00c:
    // 0x1fb00c: 0xc07e4d0  jal         func_1F9340
label_1fb010:
    if (ctx->pc == 0x1FB010u) {
        ctx->pc = 0x1FB014u;
        goto label_1fb014;
    }
    ctx->pc = 0x1FB00Cu;
    SET_GPR_U32(ctx, 31, 0x1FB014u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB00Cu, 0x1FB014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB014u;
label_1fb014:
    // 0x1fb014: 0xc059a74  jal         func_1669D0
label_1fb018:
    if (ctx->pc == 0x1FB018u) {
        ctx->pc = 0x1FB01Cu;
        goto label_1fb01c;
    }
    ctx->pc = 0x1FB014u;
    SET_GPR_U32(ctx, 31, 0x1FB01Cu);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB014u, 0x1FB01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB01Cu;
label_1fb01c:
    // 0x1fb01c: 0x10000901  b           . + 4 + (0x901 << 2)
label_1fb020:
    if (ctx->pc == 0x1FB020u) {
        ctx->pc = 0x1FB024u;
        goto label_1fb024;
    }
    ctx->pc = 0x1FB01Cu;
    {
        const bool branch_taken_0x1fb01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb01c) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB024u;
label_1fb024:
    // 0x1fb024: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fb024u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb028:
    // 0x1fb028: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fb028u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb02c:
    // 0x1fb02c: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb02cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb030:
    // 0x1fb030: 0xc07e4d0  jal         func_1F9340
label_1fb034:
    if (ctx->pc == 0x1FB034u) {
        ctx->pc = 0x1FB038u;
        goto label_1fb038;
    }
    ctx->pc = 0x1FB030u;
    SET_GPR_U32(ctx, 31, 0x1FB038u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB030u, 0x1FB038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB038u;
label_1fb038:
    // 0x1fb038: 0xc059a74  jal         func_1669D0
label_1fb03c:
    if (ctx->pc == 0x1FB03Cu) {
        ctx->pc = 0x1FB040u;
        goto label_1fb040;
    }
    ctx->pc = 0x1FB038u;
    SET_GPR_U32(ctx, 31, 0x1FB040u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB038u, 0x1FB040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB040u;
label_1fb040:
    // 0x1fb040: 0x100008f8  b           . + 4 + (0x8F8 << 2)
label_1fb044:
    if (ctx->pc == 0x1FB044u) {
        ctx->pc = 0x1FB048u;
        goto label_1fb048;
    }
    ctx->pc = 0x1FB040u;
    {
        const bool branch_taken_0x1fb040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb040) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB048u;
label_1fb048:
    // 0x1fb048: 0x97a500a8  lhu         $a1, 0xA8($sp)
    ctx->pc = 0x1fb048u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb04c:
    // 0x1fb04c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fb04cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fb050:
    // 0x1fb050: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb050u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb054:
    // 0x1fb054: 0xc07e4d0  jal         func_1F9340
label_1fb058:
    if (ctx->pc == 0x1FB058u) {
        ctx->pc = 0x1FB05Cu;
        goto label_1fb05c;
    }
    ctx->pc = 0x1FB054u;
    SET_GPR_U32(ctx, 31, 0x1FB05Cu);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB054u, 0x1FB05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB05Cu;
label_1fb05c:
    // 0x1fb05c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fb05cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb060:
    // 0x1fb060: 0xc059a74  jal         func_1669D0
label_1fb064:
    if (ctx->pc == 0x1FB064u) {
        ctx->pc = 0x1FB068u;
        goto label_1fb068;
    }
    ctx->pc = 0x1FB060u;
    SET_GPR_U32(ctx, 31, 0x1FB068u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB060u, 0x1FB068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB068u;
label_1fb068:
    // 0x1fb068: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fb068u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb06c:
    // 0x1fb06c: 0x100008ed  b           . + 4 + (0x8ED << 2)
label_1fb070:
    if (ctx->pc == 0x1FB070u) {
        ctx->pc = 0x1FB074u;
        goto label_1fb074;
    }
    ctx->pc = 0x1FB06Cu;
    {
        const bool branch_taken_0x1fb06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb06c) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB074u;
label_1fb074:
    // 0x1fb074: 0x97a500a8  lhu         $a1, 0xA8($sp)
    ctx->pc = 0x1fb074u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb078:
    // 0x1fb078: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fb078u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fb07c:
    // 0x1fb07c: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb07cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb080:
    // 0x1fb080: 0xc07e4d0  jal         func_1F9340
label_1fb084:
    if (ctx->pc == 0x1FB084u) {
        ctx->pc = 0x1FB088u;
        goto label_1fb088;
    }
    ctx->pc = 0x1FB080u;
    SET_GPR_U32(ctx, 31, 0x1FB088u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB080u, 0x1FB088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB088u;
label_1fb088:
    // 0x1fb088: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fb088u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb08c:
    // 0x1fb08c: 0xc059a74  jal         func_1669D0
label_1fb090:
    if (ctx->pc == 0x1FB090u) {
        ctx->pc = 0x1FB094u;
        goto label_1fb094;
    }
    ctx->pc = 0x1FB08Cu;
    SET_GPR_U32(ctx, 31, 0x1FB094u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB08Cu, 0x1FB094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB094u;
label_1fb094:
    // 0x1fb094: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fb094u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb098:
    // 0x1fb098: 0x100008e2  b           . + 4 + (0x8E2 << 2)
label_1fb09c:
    if (ctx->pc == 0x1FB09Cu) {
        ctx->pc = 0x1FB0A0u;
        goto label_1fb0a0;
    }
    ctx->pc = 0x1FB098u;
    {
        const bool branch_taken_0x1fb098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb098) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB0A0u;
label_1fb0a0:
    // 0x1fb0a0: 0x97a500a8  lhu         $a1, 0xA8($sp)
    ctx->pc = 0x1fb0a0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb0a4:
    // 0x1fb0a4: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fb0a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fb0a8:
    // 0x1fb0a8: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb0a8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb0ac:
    // 0x1fb0ac: 0xc07e4d0  jal         func_1F9340
label_1fb0b0:
    if (ctx->pc == 0x1FB0B0u) {
        ctx->pc = 0x1FB0B4u;
        goto label_1fb0b4;
    }
    ctx->pc = 0x1FB0ACu;
    SET_GPR_U32(ctx, 31, 0x1FB0B4u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB0ACu, 0x1FB0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB0B4u;
label_1fb0b4:
    // 0x1fb0b4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fb0b4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb0b8:
    // 0x1fb0b8: 0xc059a74  jal         func_1669D0
label_1fb0bc:
    if (ctx->pc == 0x1FB0BCu) {
        ctx->pc = 0x1FB0C0u;
        goto label_1fb0c0;
    }
    ctx->pc = 0x1FB0B8u;
    SET_GPR_U32(ctx, 31, 0x1FB0C0u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB0B8u, 0x1FB0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB0C0u;
label_1fb0c0:
    // 0x1fb0c0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fb0c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb0c4:
    // 0x1fb0c4: 0x100008d7  b           . + 4 + (0x8D7 << 2)
label_1fb0c8:
    if (ctx->pc == 0x1FB0C8u) {
        ctx->pc = 0x1FB0CCu;
        goto label_1fb0cc;
    }
    ctx->pc = 0x1FB0C4u;
    {
        const bool branch_taken_0x1fb0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb0c4) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB0CCu;
label_1fb0cc:
    // 0x1fb0cc: 0x97a500a8  lhu         $a1, 0xA8($sp)
    ctx->pc = 0x1fb0ccu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb0d0:
    // 0x1fb0d0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fb0d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fb0d4:
    // 0x1fb0d4: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb0d4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb0d8:
    // 0x1fb0d8: 0xc07e4d0  jal         func_1F9340
label_1fb0dc:
    if (ctx->pc == 0x1FB0DCu) {
        ctx->pc = 0x1FB0E0u;
        goto label_1fb0e0;
    }
    ctx->pc = 0x1FB0D8u;
    SET_GPR_U32(ctx, 31, 0x1FB0E0u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB0D8u, 0x1FB0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB0E0u;
label_1fb0e0:
    // 0x1fb0e0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fb0e0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb0e4:
    // 0x1fb0e4: 0xc059a74  jal         func_1669D0
label_1fb0e8:
    if (ctx->pc == 0x1FB0E8u) {
        ctx->pc = 0x1FB0ECu;
        goto label_1fb0ec;
    }
    ctx->pc = 0x1FB0E4u;
    SET_GPR_U32(ctx, 31, 0x1FB0ECu);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB0E4u, 0x1FB0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB0ECu;
label_1fb0ec:
    // 0x1fb0ec: 0x100008cd  b           . + 4 + (0x8CD << 2)
label_1fb0f0:
    if (ctx->pc == 0x1FB0F0u) {
        ctx->pc = 0x1FB0F4u;
        goto label_1fb0f4;
    }
    ctx->pc = 0x1FB0ECu;
    {
        const bool branch_taken_0x1fb0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb0ec) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB0F4u;
label_1fb0f4:
    // 0x1fb0f4: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb0f4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb0f8:
    // 0x1fb0f8: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x1fb0f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_1fb0fc:
    // 0x1fb0fc: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x1fb0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_1fb100:
    // 0x1fb100: 0x1044008e  beq         $v0, $a0, . + 4 + (0x8E << 2)
label_1fb104:
    if (ctx->pc == 0x1FB104u) {
        ctx->pc = 0x1FB108u;
        goto label_1fb108;
    }
    ctx->pc = 0x1FB100u;
    {
        const bool branch_taken_0x1fb100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fb100) {
            ctx->pc = 0x1FB33Cu;
            goto label_1fb33c;
        }
    }
    ctx->pc = 0x1FB108u;
label_1fb108:
    // 0x1fb108: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x1fb108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_1fb10c:
    // 0x1fb10c: 0x1045008b  beq         $v0, $a1, . + 4 + (0x8B << 2)
label_1fb110:
    if (ctx->pc == 0x1FB110u) {
        ctx->pc = 0x1FB114u;
        goto label_1fb114;
    }
    ctx->pc = 0x1FB10Cu;
    {
        const bool branch_taken_0x1fb10c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fb10c) {
            ctx->pc = 0x1FB33Cu;
            goto label_1fb33c;
        }
    }
    ctx->pc = 0x1FB114u;
label_1fb114:
    // 0x1fb114: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x1fb114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_1fb118:
    // 0x1fb118: 0x10450088  beq         $v0, $a1, . + 4 + (0x88 << 2)
label_1fb11c:
    if (ctx->pc == 0x1FB11Cu) {
        ctx->pc = 0x1FB120u;
        goto label_1fb120;
    }
    ctx->pc = 0x1FB118u;
    {
        const bool branch_taken_0x1fb118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fb118) {
            ctx->pc = 0x1FB33Cu;
            goto label_1fb33c;
        }
    }
    ctx->pc = 0x1FB120u;
label_1fb120:
    // 0x1fb120: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x1fb120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_1fb124:
    // 0x1fb124: 0x10430078  beq         $v0, $v1, . + 4 + (0x78 << 2)
label_1fb128:
    if (ctx->pc == 0x1FB128u) {
        ctx->pc = 0x1FB12Cu;
        goto label_1fb12c;
    }
    ctx->pc = 0x1FB124u;
    {
        const bool branch_taken_0x1fb124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fb124) {
            ctx->pc = 0x1FB308u;
            goto label_1fb308;
        }
    }
    ctx->pc = 0x1FB12Cu;
label_1fb12c:
    // 0x1fb12c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x1fb12cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_1fb130:
    // 0x1fb130: 0x1043006c  beq         $v0, $v1, . + 4 + (0x6C << 2)
label_1fb134:
    if (ctx->pc == 0x1FB134u) {
        ctx->pc = 0x1FB138u;
        goto label_1fb138;
    }
    ctx->pc = 0x1FB130u;
    {
        const bool branch_taken_0x1fb130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fb130) {
            ctx->pc = 0x1FB2E4u;
            goto label_1fb2e4;
        }
    }
    ctx->pc = 0x1FB138u;
label_1fb138:
    // 0x1fb138: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x1fb138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_1fb13c:
    // 0x1fb13c: 0x10440045  beq         $v0, $a0, . + 4 + (0x45 << 2)
label_1fb140:
    if (ctx->pc == 0x1FB140u) {
        ctx->pc = 0x1FB144u;
        goto label_1fb144;
    }
    ctx->pc = 0x1FB13Cu;
    {
        const bool branch_taken_0x1fb13c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fb13c) {
            ctx->pc = 0x1FB254u;
            goto label_1fb254;
        }
    }
    ctx->pc = 0x1FB144u;
label_1fb144:
    // 0x1fb144: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x1fb144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_1fb148:
    // 0x1fb148: 0x1043003a  beq         $v0, $v1, . + 4 + (0x3A << 2)
label_1fb14c:
    if (ctx->pc == 0x1FB14Cu) {
        ctx->pc = 0x1FB150u;
        goto label_1fb150;
    }
    ctx->pc = 0x1FB148u;
    {
        const bool branch_taken_0x1fb148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fb148) {
            ctx->pc = 0x1FB234u;
            goto label_1fb234;
        }
    }
    ctx->pc = 0x1FB150u;
label_1fb150:
    // 0x1fb150: 0x2415001e  addiu       $s5, $zero, 0x1E
    ctx->pc = 0x1fb150u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_1fb154:
    // 0x1fb154: 0x10550037  beq         $v0, $s5, . + 4 + (0x37 << 2)
label_1fb158:
    if (ctx->pc == 0x1FB158u) {
        ctx->pc = 0x1FB15Cu;
        goto label_1fb15c;
    }
    ctx->pc = 0x1FB154u;
    {
        const bool branch_taken_0x1fb154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x1fb154) {
            ctx->pc = 0x1FB234u;
            goto label_1fb234;
        }
    }
    ctx->pc = 0x1FB15Cu;
label_1fb15c:
    // 0x1fb15c: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x1fb15cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1fb160:
    // 0x1fb160: 0x10440034  beq         $v0, $a0, . + 4 + (0x34 << 2)
label_1fb164:
    if (ctx->pc == 0x1FB164u) {
        ctx->pc = 0x1FB168u;
        goto label_1fb168;
    }
    ctx->pc = 0x1FB160u;
    {
        const bool branch_taken_0x1fb160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fb160) {
            ctx->pc = 0x1FB234u;
            goto label_1fb234;
        }
    }
    ctx->pc = 0x1FB168u;
label_1fb168:
    // 0x1fb168: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1fb168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1fb16c:
    // 0x1fb16c: 0x10450029  beq         $v0, $a1, . + 4 + (0x29 << 2)
label_1fb170:
    if (ctx->pc == 0x1FB170u) {
        ctx->pc = 0x1FB174u;
        goto label_1fb174;
    }
    ctx->pc = 0x1FB16Cu;
    {
        const bool branch_taken_0x1fb16c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fb16c) {
            ctx->pc = 0x1FB214u;
            goto label_1fb214;
        }
    }
    ctx->pc = 0x1FB174u;
label_1fb174:
    // 0x1fb174: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
label_1fb178:
    if (ctx->pc == 0x1FB178u) {
        ctx->pc = 0x1FB17Cu;
        goto label_1fb17c;
    }
    ctx->pc = 0x1FB174u;
    {
        const bool branch_taken_0x1fb174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb174) {
            ctx->pc = 0x1FB214u;
            goto label_1fb214;
        }
    }
    ctx->pc = 0x1FB17Cu;
label_1fb17c:
    // 0x1fb17c: 0x24110024  addiu       $s1, $zero, 0x24
    ctx->pc = 0x1fb17cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_1fb180:
    // 0x1fb180: 0x1051001b  beq         $v0, $s1, . + 4 + (0x1B << 2)
label_1fb184:
    if (ctx->pc == 0x1FB184u) {
        ctx->pc = 0x1FB188u;
        goto label_1fb188;
    }
    ctx->pc = 0x1FB180u;
    {
        const bool branch_taken_0x1fb180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x1fb180) {
            ctx->pc = 0x1FB1F0u;
            goto label_1fb1f0;
        }
    }
    ctx->pc = 0x1FB188u;
label_1fb188:
    // 0x1fb188: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x1fb188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1fb18c:
    // 0x1fb18c: 0x10440018  beq         $v0, $a0, . + 4 + (0x18 << 2)
label_1fb190:
    if (ctx->pc == 0x1FB190u) {
        ctx->pc = 0x1FB194u;
        goto label_1fb194;
    }
    ctx->pc = 0x1FB18Cu;
    {
        const bool branch_taken_0x1fb18c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fb18c) {
            ctx->pc = 0x1FB1F0u;
            goto label_1fb1f0;
        }
    }
    ctx->pc = 0x1FB194u;
label_1fb194:
    // 0x1fb194: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1fb194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fb198:
    // 0x1fb198: 0x10450015  beq         $v0, $a1, . + 4 + (0x15 << 2)
label_1fb19c:
    if (ctx->pc == 0x1FB19Cu) {
        ctx->pc = 0x1FB1A0u;
        goto label_1fb1a0;
    }
    ctx->pc = 0x1FB198u;
    {
        const bool branch_taken_0x1fb198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fb198) {
            ctx->pc = 0x1FB1F0u;
            goto label_1fb1f0;
        }
    }
    ctx->pc = 0x1FB1A0u;
label_1fb1a0:
    // 0x1fb1a0: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1fb1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1fb1a4:
    // 0x1fb1a4: 0x10450012  beq         $v0, $a1, . + 4 + (0x12 << 2)
label_1fb1a8:
    if (ctx->pc == 0x1FB1A8u) {
        ctx->pc = 0x1FB1ACu;
        goto label_1fb1ac;
    }
    ctx->pc = 0x1FB1A4u;
    {
        const bool branch_taken_0x1fb1a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fb1a4) {
            ctx->pc = 0x1FB1F0u;
            goto label_1fb1f0;
        }
    }
    ctx->pc = 0x1FB1ACu;
label_1fb1ac:
    // 0x1fb1ac: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1fb1acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1fb1b0:
    // 0x1fb1b0: 0x1044000f  beq         $v0, $a0, . + 4 + (0xF << 2)
label_1fb1b4:
    if (ctx->pc == 0x1FB1B4u) {
        ctx->pc = 0x1FB1B8u;
        goto label_1fb1b8;
    }
    ctx->pc = 0x1FB1B0u;
    {
        const bool branch_taken_0x1fb1b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fb1b0) {
            ctx->pc = 0x1FB1F0u;
            goto label_1fb1f0;
        }
    }
    ctx->pc = 0x1FB1B8u;
label_1fb1b8:
    // 0x1fb1b8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1fb1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1fb1bc:
    // 0x1fb1bc: 0x10440003  beq         $v0, $a0, . + 4 + (0x3 << 2)
label_1fb1c0:
    if (ctx->pc == 0x1FB1C0u) {
        ctx->pc = 0x1FB1C4u;
        goto label_1fb1c4;
    }
    ctx->pc = 0x1FB1BCu;
    {
        const bool branch_taken_0x1fb1bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fb1bc) {
            ctx->pc = 0x1FB1CCu;
            goto label_1fb1cc;
        }
    }
    ctx->pc = 0x1FB1C4u;
label_1fb1c4:
    // 0x1fb1c4: 0x10000897  b           . + 4 + (0x897 << 2)
label_1fb1c8:
    if (ctx->pc == 0x1FB1C8u) {
        ctx->pc = 0x1FB1CCu;
        goto label_1fb1cc;
    }
    ctx->pc = 0x1FB1C4u;
    {
        const bool branch_taken_0x1fb1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb1c4) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB1CCu;
label_1fb1cc:
    // 0x1fb1cc: 0x97a500a8  lhu         $a1, 0xA8($sp)
    ctx->pc = 0x1fb1ccu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb1d0:
    // 0x1fb1d0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fb1d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fb1d4:
    // 0x1fb1d4: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb1d4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb1d8:
    // 0x1fb1d8: 0xc07e4d0  jal         func_1F9340
label_1fb1dc:
    if (ctx->pc == 0x1FB1DCu) {
        ctx->pc = 0x1FB1E0u;
        goto label_1fb1e0;
    }
    ctx->pc = 0x1FB1D8u;
    SET_GPR_U32(ctx, 31, 0x1FB1E0u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB1D8u, 0x1FB1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB1E0u;
label_1fb1e0:
    // 0x1fb1e0: 0xc059a74  jal         func_1669D0
label_1fb1e4:
    if (ctx->pc == 0x1FB1E4u) {
        ctx->pc = 0x1FB1E8u;
        goto label_1fb1e8;
    }
    ctx->pc = 0x1FB1E0u;
    SET_GPR_U32(ctx, 31, 0x1FB1E8u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB1E0u, 0x1FB1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB1E8u;
label_1fb1e8:
    // 0x1fb1e8: 0x1000088e  b           . + 4 + (0x88E << 2)
label_1fb1ec:
    if (ctx->pc == 0x1FB1ECu) {
        ctx->pc = 0x1FB1F0u;
        goto label_1fb1f0;
    }
    ctx->pc = 0x1FB1E8u;
    {
        const bool branch_taken_0x1fb1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb1e8) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB1F0u;
label_1fb1f0:
    // 0x1fb1f0: 0x97a500a8  lhu         $a1, 0xA8($sp)
    ctx->pc = 0x1fb1f0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb1f4:
    // 0x1fb1f4: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fb1f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fb1f8:
    // 0x1fb1f8: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb1f8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb1fc:
    // 0x1fb1fc: 0xc07e4d0  jal         func_1F9340
label_1fb200:
    if (ctx->pc == 0x1FB200u) {
        ctx->pc = 0x1FB204u;
        goto label_1fb204;
    }
    ctx->pc = 0x1FB1FCu;
    SET_GPR_U32(ctx, 31, 0x1FB204u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB1FCu, 0x1FB204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB204u;
label_1fb204:
    // 0x1fb204: 0xc059a74  jal         func_1669D0
label_1fb208:
    if (ctx->pc == 0x1FB208u) {
        ctx->pc = 0x1FB20Cu;
        goto label_1fb20c;
    }
    ctx->pc = 0x1FB204u;
    SET_GPR_U32(ctx, 31, 0x1FB20Cu);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB204u, 0x1FB20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB20Cu;
label_1fb20c:
    // 0x1fb20c: 0x10000885  b           . + 4 + (0x885 << 2)
label_1fb210:
    if (ctx->pc == 0x1FB210u) {
        ctx->pc = 0x1FB214u;
        goto label_1fb214;
    }
    ctx->pc = 0x1FB20Cu;
    {
        const bool branch_taken_0x1fb20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb20c) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB214u;
label_1fb214:
    // 0x1fb214: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fb214u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb218:
    // 0x1fb218: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb218u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb21c:
    // 0x1fb21c: 0xc07e4d0  jal         func_1F9340
label_1fb220:
    if (ctx->pc == 0x1FB220u) {
        ctx->pc = 0x1FB224u;
        goto label_1fb224;
    }
    ctx->pc = 0x1FB21Cu;
    SET_GPR_U32(ctx, 31, 0x1FB224u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB21Cu, 0x1FB224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB224u;
label_1fb224:
    // 0x1fb224: 0xc059a74  jal         func_1669D0
label_1fb228:
    if (ctx->pc == 0x1FB228u) {
        ctx->pc = 0x1FB22Cu;
        goto label_1fb22c;
    }
    ctx->pc = 0x1FB224u;
    SET_GPR_U32(ctx, 31, 0x1FB22Cu);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB224u, 0x1FB22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB22Cu;
label_1fb22c:
    // 0x1fb22c: 0x1000087d  b           . + 4 + (0x87D << 2)
label_1fb230:
    if (ctx->pc == 0x1FB230u) {
        ctx->pc = 0x1FB234u;
        goto label_1fb234;
    }
    ctx->pc = 0x1FB22Cu;
    {
        const bool branch_taken_0x1fb22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb22c) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB234u;
label_1fb234:
    // 0x1fb234: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fb234u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb238:
    // 0x1fb238: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb238u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb23c:
    // 0x1fb23c: 0xc07e4d0  jal         func_1F9340
label_1fb240:
    if (ctx->pc == 0x1FB240u) {
        ctx->pc = 0x1FB244u;
        goto label_1fb244;
    }
    ctx->pc = 0x1FB23Cu;
    SET_GPR_U32(ctx, 31, 0x1FB244u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB23Cu, 0x1FB244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB244u;
label_1fb244:
    // 0x1fb244: 0xc059a74  jal         func_1669D0
label_1fb248:
    if (ctx->pc == 0x1FB248u) {
        ctx->pc = 0x1FB24Cu;
        goto label_1fb24c;
    }
    ctx->pc = 0x1FB244u;
    SET_GPR_U32(ctx, 31, 0x1FB24Cu);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB244u, 0x1FB24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB24Cu;
label_1fb24c:
    // 0x1fb24c: 0x10000875  b           . + 4 + (0x875 << 2)
label_1fb250:
    if (ctx->pc == 0x1FB250u) {
        ctx->pc = 0x1FB254u;
        goto label_1fb254;
    }
    ctx->pc = 0x1FB24Cu;
    {
        const bool branch_taken_0x1fb24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb24c) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB254u;
label_1fb254:
    // 0x1fb254: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1fb254u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1fb258:
    // 0x1fb258: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1fb258u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
label_1fb25c:
    // 0x1fb25c: 0x44846800  mtc1        $a0, $f13
    ctx->pc = 0x1fb25cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1fb260:
    // 0x1fb260: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1fb260u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1fb264:
    // 0x1fb264: 0xc052e10  jal         func_14B840
label_1fb268:
    if (ctx->pc == 0x1FB268u) {
        ctx->pc = 0x1FB26Cu;
        goto label_1fb26c;
    }
    ctx->pc = 0x1FB264u;
    SET_GPR_U32(ctx, 31, 0x1FB26Cu);
    ctx->pc = 0x14B840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B840u, 0x1FB264u, 0x1FB26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB26Cu;
label_1fb26c:
    // 0x1fb26c: 0x3c040084  lui         $a0, 0x84
    ctx->pc = 0x1fb26cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)132 << 16));
label_1fb270:
    // 0x1fb270: 0x2484c290  addiu       $a0, $a0, -0x3D70
    ctx->pc = 0x1fb270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951568));
label_1fb274:
    // 0x1fb274: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fb274u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_1fb278:
    // 0x1fb278: 0xc42cc540  lwc1        $f12, -0x3AC0($at)
    ctx->pc = 0x1fb278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294952256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1fb27c:
    // 0x1fb27c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fb27cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_1fb280:
    // 0x1fb280: 0xc42dc544  lwc1        $f13, -0x3ABC($at)
    ctx->pc = 0x1fb280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294952260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_1fb284:
    // 0x1fb284: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fb284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_1fb288:
    // 0x1fb288: 0xc42ec548  lwc1        $f14, -0x3AB8($at)
    ctx->pc = 0x1fb288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294952264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_1fb28c:
    // 0x1fb28c: 0xc052dfc  jal         func_14B7F0
label_1fb290:
    if (ctx->pc == 0x1FB290u) {
        ctx->pc = 0x1FB294u;
        goto label_1fb294;
    }
    ctx->pc = 0x1FB28Cu;
    SET_GPR_U32(ctx, 31, 0x1FB294u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x1FB28Cu, 0x1FB294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB294u;
label_1fb294:
    // 0x1fb294: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fb294u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb298:
    // 0x1fb298: 0x3c050084  lui         $a1, 0x84
    ctx->pc = 0x1fb298u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)132 << 16));
label_1fb29c:
    // 0x1fb29c: 0x24a5c250  addiu       $a1, $a1, -0x3DB0
    ctx->pc = 0x1fb29cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951504));
label_1fb2a0:
    // 0x1fb2a0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fb2a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fb2a4:
    // 0x1fb2a4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fb2a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_1fb2a8:
    // 0x1fb2a8: 0xc42cc500  lwc1        $f12, -0x3B00($at)
    ctx->pc = 0x1fb2a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294952192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1fb2ac:
    // 0x1fb2ac: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fb2acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_1fb2b0:
    // 0x1fb2b0: 0xc42dc504  lwc1        $f13, -0x3AFC($at)
    ctx->pc = 0x1fb2b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294952196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_1fb2b4:
    // 0x1fb2b4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fb2b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_1fb2b8:
    // 0x1fb2b8: 0xc42ec508  lwc1        $f14, -0x3AF8($at)
    ctx->pc = 0x1fb2b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294952200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_1fb2bc:
    // 0x1fb2bc: 0xc052dfc  jal         func_14B7F0
label_1fb2c0:
    if (ctx->pc == 0x1FB2C0u) {
        ctx->pc = 0x1FB2C4u;
        goto label_1fb2c4;
    }
    ctx->pc = 0x1FB2BCu;
    SET_GPR_U32(ctx, 31, 0x1FB2C4u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x1FB2BCu, 0x1FB2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB2C4u;
label_1fb2c4:
    // 0x1fb2c4: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fb2c4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb2c8:
    // 0x1fb2c8: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb2c8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb2cc:
    // 0x1fb2cc: 0xc07e4d0  jal         func_1F9340
label_1fb2d0:
    if (ctx->pc == 0x1FB2D0u) {
        ctx->pc = 0x1FB2D4u;
        goto label_1fb2d4;
    }
    ctx->pc = 0x1FB2CCu;
    SET_GPR_U32(ctx, 31, 0x1FB2D4u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB2CCu, 0x1FB2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB2D4u;
label_1fb2d4:
    // 0x1fb2d4: 0xc059a74  jal         func_1669D0
label_1fb2d8:
    if (ctx->pc == 0x1FB2D8u) {
        ctx->pc = 0x1FB2DCu;
        goto label_1fb2dc;
    }
    ctx->pc = 0x1FB2D4u;
    SET_GPR_U32(ctx, 31, 0x1FB2DCu);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB2D4u, 0x1FB2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB2DCu;
label_1fb2dc:
    // 0x1fb2dc: 0x10000851  b           . + 4 + (0x851 << 2)
label_1fb2e0:
    if (ctx->pc == 0x1FB2E0u) {
        ctx->pc = 0x1FB2E4u;
        goto label_1fb2e4;
    }
    ctx->pc = 0x1FB2DCu;
    {
        const bool branch_taken_0x1fb2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb2dc) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB2E4u;
label_1fb2e4:
    // 0x1fb2e4: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fb2e4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb2e8:
    // 0x1fb2e8: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fb2e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb2ec:
    // 0x1fb2ec: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fb2ecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb2f0:
    // 0x1fb2f0: 0xc07e4d0  jal         func_1F9340
label_1fb2f4:
    if (ctx->pc == 0x1FB2F4u) {
        ctx->pc = 0x1FB2F8u;
        goto label_1fb2f8;
    }
    ctx->pc = 0x1FB2F0u;
    SET_GPR_U32(ctx, 31, 0x1FB2F8u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB2F0u, 0x1FB2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB2F8u;
label_1fb2f8:
    // 0x1fb2f8: 0xc059a74  jal         func_1669D0
label_1fb2fc:
    if (ctx->pc == 0x1FB2FCu) {
        ctx->pc = 0x1FB300u;
        goto label_1fb300;
    }
    ctx->pc = 0x1FB2F8u;
    SET_GPR_U32(ctx, 31, 0x1FB300u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB2F8u, 0x1FB300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB300u;
label_1fb300:
    // 0x1fb300: 0x10000848  b           . + 4 + (0x848 << 2)
label_1fb304:
    if (ctx->pc == 0x1FB304u) {
        ctx->pc = 0x1FB308u;
        goto label_1fb308;
    }
    ctx->pc = 0x1FB300u;
    {
        const bool branch_taken_0x1fb300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb300) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB308u;
label_1fb308:
    // 0x1fb308: 0x938488c8  lbu         $a0, -0x7738($gp)
    ctx->pc = 0x1fb308u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936776)));
label_1fb30c:
    // 0x1fb30c: 0x34820008  ori         $v0, $a0, 0x8
    ctx->pc = 0x1fb30cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
label_1fb310:
    // 0x1fb310: 0xa38288c8  sb          $v0, -0x7738($gp)
    ctx->pc = 0x1fb310u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936776), (uint8_t)GPR_U32(ctx, 2));
label_1fb314:
    // 0x1fb314: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1fb314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1fb318:
    // 0x1fb318: 0xa38288ca  sb          $v0, -0x7736($gp)
    ctx->pc = 0x1fb318u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936778), (uint8_t)GPR_U32(ctx, 2));
label_1fb31c:
    // 0x1fb31c: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fb31cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb320:
    // 0x1fb320: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb320u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb324:
    // 0x1fb324: 0xc07e4d0  jal         func_1F9340
label_1fb328:
    if (ctx->pc == 0x1FB328u) {
        ctx->pc = 0x1FB32Cu;
        goto label_1fb32c;
    }
    ctx->pc = 0x1FB324u;
    SET_GPR_U32(ctx, 31, 0x1FB32Cu);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB324u, 0x1FB32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB32Cu;
label_1fb32c:
    // 0x1fb32c: 0xc059a74  jal         func_1669D0
label_1fb330:
    if (ctx->pc == 0x1FB330u) {
        ctx->pc = 0x1FB334u;
        goto label_1fb334;
    }
    ctx->pc = 0x1FB32Cu;
    SET_GPR_U32(ctx, 31, 0x1FB334u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB32Cu, 0x1FB334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB334u;
label_1fb334:
    // 0x1fb334: 0x1000083b  b           . + 4 + (0x83B << 2)
label_1fb338:
    if (ctx->pc == 0x1FB338u) {
        ctx->pc = 0x1FB33Cu;
        goto label_1fb33c;
    }
    ctx->pc = 0x1FB334u;
    {
        const bool branch_taken_0x1fb334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb334) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB33Cu;
label_1fb33c:
    // 0x1fb33c: 0x938288c8  lbu         $v0, -0x7738($gp)
    ctx->pc = 0x1fb33cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936776)));
label_1fb340:
    // 0x1fb340: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x1fb340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_1fb344:
    // 0x1fb344: 0xa38288c8  sb          $v0, -0x7738($gp)
    ctx->pc = 0x1fb344u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936776), (uint8_t)GPR_U32(ctx, 2));
label_1fb348:
    // 0x1fb348: 0xa38088ca  sb          $zero, -0x7736($gp)
    ctx->pc = 0x1fb348u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936778), (uint8_t)GPR_U32(ctx, 0));
label_1fb34c:
    // 0x1fb34c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1fb34cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1fb350:
    // 0x1fb350: 0xc05345c  jal         func_14D170
label_1fb354:
    if (ctx->pc == 0x1FB354u) {
        ctx->pc = 0x1FB358u;
        goto label_1fb358;
    }
    ctx->pc = 0x1FB350u;
    SET_GPR_U32(ctx, 31, 0x1FB358u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FB350u, 0x1FB358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB358u;
label_1fb358:
    // 0x1fb358: 0xc05f014  jal         func_17C050
label_1fb35c:
    if (ctx->pc == 0x1FB35Cu) {
        ctx->pc = 0x1FB360u;
        goto label_1fb360;
    }
    ctx->pc = 0x1FB358u;
    SET_GPR_U32(ctx, 31, 0x1FB360u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FB358u, 0x1FB360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB360u;
label_1fb360:
    // 0x1fb360: 0xc053914  jal         func_14E450
label_1fb364:
    if (ctx->pc == 0x1FB364u) {
        ctx->pc = 0x1FB368u;
        goto label_1fb368;
    }
    ctx->pc = 0x1FB360u;
    SET_GPR_U32(ctx, 31, 0x1FB368u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FB360u, 0x1FB368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB368u;
label_1fb368:
    // 0x1fb368: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fb368u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb36c:
    // 0x1fb36c: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb36cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb370:
    // 0x1fb370: 0xc07e4d0  jal         func_1F9340
label_1fb374:
    if (ctx->pc == 0x1FB374u) {
        ctx->pc = 0x1FB378u;
        goto label_1fb378;
    }
    ctx->pc = 0x1FB370u;
    SET_GPR_U32(ctx, 31, 0x1FB378u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB370u, 0x1FB378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB378u;
label_1fb378:
    // 0x1fb378: 0xc059a74  jal         func_1669D0
label_1fb37c:
    if (ctx->pc == 0x1FB37Cu) {
        ctx->pc = 0x1FB380u;
        goto label_1fb380;
    }
    ctx->pc = 0x1FB378u;
    SET_GPR_U32(ctx, 31, 0x1FB380u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB378u, 0x1FB380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB380u;
label_1fb380:
    // 0x1fb380: 0x10000828  b           . + 4 + (0x828 << 2)
label_1fb384:
    if (ctx->pc == 0x1FB384u) {
        ctx->pc = 0x1FB388u;
        goto label_1fb388;
    }
    ctx->pc = 0x1FB380u;
    {
        const bool branch_taken_0x1fb380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb380) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB388u;
label_1fb388:
    // 0x1fb388: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb388u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb38c:
    // 0x1fb38c: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1fb38cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_1fb390:
    // 0x1fb390: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x1fb390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1fb394:
    // 0x1fb394: 0x10620047  beq         $v1, $v0, . + 4 + (0x47 << 2)
label_1fb398:
    if (ctx->pc == 0x1FB398u) {
        ctx->pc = 0x1FB39Cu;
        goto label_1fb39c;
    }
    ctx->pc = 0x1FB394u;
    {
        const bool branch_taken_0x1fb394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fb394) {
            ctx->pc = 0x1FB4B4u;
            goto label_1fb4b4;
        }
    }
    ctx->pc = 0x1FB39Cu;
label_1fb39c:
    // 0x1fb39c: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x1fb39cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_1fb3a0:
    // 0x1fb3a0: 0x1064003c  beq         $v1, $a0, . + 4 + (0x3C << 2)
label_1fb3a4:
    if (ctx->pc == 0x1FB3A4u) {
        ctx->pc = 0x1FB3A8u;
        goto label_1fb3a8;
    }
    ctx->pc = 0x1FB3A0u;
    {
        const bool branch_taken_0x1fb3a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fb3a0) {
            ctx->pc = 0x1FB494u;
            goto label_1fb494;
        }
    }
    ctx->pc = 0x1FB3A8u;
label_1fb3a8:
    // 0x1fb3a8: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x1fb3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_1fb3ac:
    // 0x1fb3ac: 0x10620039  beq         $v1, $v0, . + 4 + (0x39 << 2)
label_1fb3b0:
    if (ctx->pc == 0x1FB3B0u) {
        ctx->pc = 0x1FB3B4u;
        goto label_1fb3b4;
    }
    ctx->pc = 0x1FB3ACu;
    {
        const bool branch_taken_0x1fb3ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fb3ac) {
            ctx->pc = 0x1FB494u;
            goto label_1fb494;
        }
    }
    ctx->pc = 0x1FB3B4u;
label_1fb3b4:
    // 0x1fb3b4: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x1fb3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1fb3b8:
    // 0x1fb3b8: 0x10640036  beq         $v1, $a0, . + 4 + (0x36 << 2)
label_1fb3bc:
    if (ctx->pc == 0x1FB3BCu) {
        ctx->pc = 0x1FB3C0u;
        goto label_1fb3c0;
    }
    ctx->pc = 0x1FB3B8u;
    {
        const bool branch_taken_0x1fb3b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fb3b8) {
            ctx->pc = 0x1FB494u;
            goto label_1fb494;
        }
    }
    ctx->pc = 0x1FB3C0u;
label_1fb3c0:
    // 0x1fb3c0: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1fb3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1fb3c4:
    // 0x1fb3c4: 0x10650033  beq         $v1, $a1, . + 4 + (0x33 << 2)
label_1fb3c8:
    if (ctx->pc == 0x1FB3C8u) {
        ctx->pc = 0x1FB3CCu;
        goto label_1fb3cc;
    }
    ctx->pc = 0x1FB3C4u;
    {
        const bool branch_taken_0x1fb3c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fb3c4) {
            ctx->pc = 0x1FB494u;
            goto label_1fb494;
        }
    }
    ctx->pc = 0x1FB3CCu;
label_1fb3cc:
    // 0x1fb3cc: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1fb3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1fb3d0:
    // 0x1fb3d0: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
label_1fb3d4:
    if (ctx->pc == 0x1FB3D4u) {
        ctx->pc = 0x1FB3D8u;
        goto label_1fb3d8;
    }
    ctx->pc = 0x1FB3D0u;
    {
        const bool branch_taken_0x1fb3d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fb3d0) {
            ctx->pc = 0x1FB494u;
            goto label_1fb494;
        }
    }
    ctx->pc = 0x1FB3D8u;
label_1fb3d8:
    // 0x1fb3d8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1fb3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1fb3dc:
    // 0x1fb3dc: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
label_1fb3e0:
    if (ctx->pc == 0x1FB3E0u) {
        ctx->pc = 0x1FB3E4u;
        goto label_1fb3e4;
    }
    ctx->pc = 0x1FB3DCu;
    {
        const bool branch_taken_0x1fb3dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fb3dc) {
            ctx->pc = 0x1FB474u;
            goto label_1fb474;
        }
    }
    ctx->pc = 0x1FB3E4u;
label_1fb3e4:
    // 0x1fb3e4: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x1fb3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_1fb3e8:
    // 0x1fb3e8: 0x1065001a  beq         $v1, $a1, . + 4 + (0x1A << 2)
label_1fb3ec:
    if (ctx->pc == 0x1FB3ECu) {
        ctx->pc = 0x1FB3F0u;
        goto label_1fb3f0;
    }
    ctx->pc = 0x1FB3E8u;
    {
        const bool branch_taken_0x1fb3e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fb3e8) {
            ctx->pc = 0x1FB454u;
            goto label_1fb454;
        }
    }
    ctx->pc = 0x1FB3F0u;
label_1fb3f0:
    // 0x1fb3f0: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x1fb3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_1fb3f4:
    // 0x1fb3f4: 0x10650017  beq         $v1, $a1, . + 4 + (0x17 << 2)
label_1fb3f8:
    if (ctx->pc == 0x1FB3F8u) {
        ctx->pc = 0x1FB3FCu;
        goto label_1fb3fc;
    }
    ctx->pc = 0x1FB3F4u;
    {
        const bool branch_taken_0x1fb3f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fb3f4) {
            ctx->pc = 0x1FB454u;
            goto label_1fb454;
        }
    }
    ctx->pc = 0x1FB3FCu;
label_1fb3fc:
    // 0x1fb3fc: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x1fb3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_1fb400:
    // 0x1fb400: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
label_1fb404:
    if (ctx->pc == 0x1FB404u) {
        ctx->pc = 0x1FB408u;
        goto label_1fb408;
    }
    ctx->pc = 0x1FB400u;
    {
        const bool branch_taken_0x1fb400 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fb400) {
            ctx->pc = 0x1FB454u;
            goto label_1fb454;
        }
    }
    ctx->pc = 0x1FB408u;
label_1fb408:
    // 0x1fb408: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x1fb408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_1fb40c:
    // 0x1fb40c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
label_1fb410:
    if (ctx->pc == 0x1FB410u) {
        ctx->pc = 0x1FB414u;
        goto label_1fb414;
    }
    ctx->pc = 0x1FB40Cu;
    {
        const bool branch_taken_0x1fb40c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fb40c) {
            ctx->pc = 0x1FB454u;
            goto label_1fb454;
        }
    }
    ctx->pc = 0x1FB414u;
label_1fb414:
    // 0x1fb414: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x1fb414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_1fb418:
    // 0x1fb418: 0x1064000e  beq         $v1, $a0, . + 4 + (0xE << 2)
label_1fb41c:
    if (ctx->pc == 0x1FB41Cu) {
        ctx->pc = 0x1FB420u;
        goto label_1fb420;
    }
    ctx->pc = 0x1FB418u;
    {
        const bool branch_taken_0x1fb418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fb418) {
            ctx->pc = 0x1FB454u;
            goto label_1fb454;
        }
    }
    ctx->pc = 0x1FB420u;
label_1fb420:
    // 0x1fb420: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1fb420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fb424:
    // 0x1fb424: 0x1065000b  beq         $v1, $a1, . + 4 + (0xB << 2)
label_1fb428:
    if (ctx->pc == 0x1FB428u) {
        ctx->pc = 0x1FB42Cu;
        goto label_1fb42c;
    }
    ctx->pc = 0x1FB424u;
    {
        const bool branch_taken_0x1fb424 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fb424) {
            ctx->pc = 0x1FB454u;
            goto label_1fb454;
        }
    }
    ctx->pc = 0x1FB42Cu;
label_1fb42c:
    // 0x1fb42c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1fb42cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1fb430:
    // 0x1fb430: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_1fb434:
    if (ctx->pc == 0x1FB434u) {
        ctx->pc = 0x1FB438u;
        goto label_1fb438;
    }
    ctx->pc = 0x1FB430u;
    {
        const bool branch_taken_0x1fb430 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fb430) {
            ctx->pc = 0x1FB454u;
            goto label_1fb454;
        }
    }
    ctx->pc = 0x1FB438u;
label_1fb438:
    // 0x1fb438: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1fb438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1fb43c:
    // 0x1fb43c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_1fb440:
    if (ctx->pc == 0x1FB440u) {
        ctx->pc = 0x1FB444u;
        goto label_1fb444;
    }
    ctx->pc = 0x1FB43Cu;
    {
        const bool branch_taken_0x1fb43c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fb43c) {
            ctx->pc = 0x1FB454u;
            goto label_1fb454;
        }
    }
    ctx->pc = 0x1FB444u;
label_1fb444:
    // 0x1fb444: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_1fb448:
    if (ctx->pc == 0x1FB448u) {
        ctx->pc = 0x1FB44Cu;
        goto label_1fb44c;
    }
    ctx->pc = 0x1FB444u;
    {
        const bool branch_taken_0x1fb444 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb444) {
            ctx->pc = 0x1FB454u;
            goto label_1fb454;
        }
    }
    ctx->pc = 0x1FB44Cu;
label_1fb44c:
    // 0x1fb44c: 0x100007f5  b           . + 4 + (0x7F5 << 2)
label_1fb450:
    if (ctx->pc == 0x1FB450u) {
        ctx->pc = 0x1FB454u;
        goto label_1fb454;
    }
    ctx->pc = 0x1FB44Cu;
    {
        const bool branch_taken_0x1fb44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb44c) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB454u;
label_1fb454:
    // 0x1fb454: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fb454u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb458:
    // 0x1fb458: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb458u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb45c:
    // 0x1fb45c: 0xc07e4d0  jal         func_1F9340
label_1fb460:
    if (ctx->pc == 0x1FB460u) {
        ctx->pc = 0x1FB464u;
        goto label_1fb464;
    }
    ctx->pc = 0x1FB45Cu;
    SET_GPR_U32(ctx, 31, 0x1FB464u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB45Cu, 0x1FB464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB464u;
label_1fb464:
    // 0x1fb464: 0xc059a74  jal         func_1669D0
label_1fb468:
    if (ctx->pc == 0x1FB468u) {
        ctx->pc = 0x1FB46Cu;
        goto label_1fb46c;
    }
    ctx->pc = 0x1FB464u;
    SET_GPR_U32(ctx, 31, 0x1FB46Cu);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB464u, 0x1FB46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB46Cu;
label_1fb46c:
    // 0x1fb46c: 0x100007ed  b           . + 4 + (0x7ED << 2)
label_1fb470:
    if (ctx->pc == 0x1FB470u) {
        ctx->pc = 0x1FB474u;
        goto label_1fb474;
    }
    ctx->pc = 0x1FB46Cu;
    {
        const bool branch_taken_0x1fb46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb46c) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB474u;
label_1fb474:
    // 0x1fb474: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fb474u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb478:
    // 0x1fb478: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb478u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb47c:
    // 0x1fb47c: 0xc07e4d0  jal         func_1F9340
label_1fb480:
    if (ctx->pc == 0x1FB480u) {
        ctx->pc = 0x1FB484u;
        goto label_1fb484;
    }
    ctx->pc = 0x1FB47Cu;
    SET_GPR_U32(ctx, 31, 0x1FB484u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB47Cu, 0x1FB484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB484u;
label_1fb484:
    // 0x1fb484: 0xc059a74  jal         func_1669D0
label_1fb488:
    if (ctx->pc == 0x1FB488u) {
        ctx->pc = 0x1FB48Cu;
        goto label_1fb48c;
    }
    ctx->pc = 0x1FB484u;
    SET_GPR_U32(ctx, 31, 0x1FB48Cu);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB484u, 0x1FB48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB48Cu;
label_1fb48c:
    // 0x1fb48c: 0x100007e5  b           . + 4 + (0x7E5 << 2)
label_1fb490:
    if (ctx->pc == 0x1FB490u) {
        ctx->pc = 0x1FB494u;
        goto label_1fb494;
    }
    ctx->pc = 0x1FB48Cu;
    {
        const bool branch_taken_0x1fb48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb48c) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB494u;
label_1fb494:
    // 0x1fb494: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fb494u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb498:
    // 0x1fb498: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb498u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb49c:
    // 0x1fb49c: 0xc07e4d0  jal         func_1F9340
label_1fb4a0:
    if (ctx->pc == 0x1FB4A0u) {
        ctx->pc = 0x1FB4A4u;
        goto label_1fb4a4;
    }
    ctx->pc = 0x1FB49Cu;
    SET_GPR_U32(ctx, 31, 0x1FB4A4u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB49Cu, 0x1FB4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB4A4u;
label_1fb4a4:
    // 0x1fb4a4: 0xc059a74  jal         func_1669D0
label_1fb4a8:
    if (ctx->pc == 0x1FB4A8u) {
        ctx->pc = 0x1FB4ACu;
        goto label_1fb4ac;
    }
    ctx->pc = 0x1FB4A4u;
    SET_GPR_U32(ctx, 31, 0x1FB4ACu);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB4A4u, 0x1FB4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB4ACu;
label_1fb4ac:
    // 0x1fb4ac: 0x100007dd  b           . + 4 + (0x7DD << 2)
label_1fb4b0:
    if (ctx->pc == 0x1FB4B0u) {
        ctx->pc = 0x1FB4B4u;
        goto label_1fb4b4;
    }
    ctx->pc = 0x1FB4ACu;
    {
        const bool branch_taken_0x1fb4ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb4ac) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB4B4u;
label_1fb4b4:
    // 0x1fb4b4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1fb4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1fb4b8:
    // 0x1fb4b8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fb4b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb4bc:
    // 0x1fb4bc: 0xc05345c  jal         func_14D170
label_1fb4c0:
    if (ctx->pc == 0x1FB4C0u) {
        ctx->pc = 0x1FB4C4u;
        goto label_1fb4c4;
    }
    ctx->pc = 0x1FB4BCu;
    SET_GPR_U32(ctx, 31, 0x1FB4C4u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FB4BCu, 0x1FB4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB4C4u;
label_1fb4c4:
    // 0x1fb4c4: 0xc05f014  jal         func_17C050
label_1fb4c8:
    if (ctx->pc == 0x1FB4C8u) {
        ctx->pc = 0x1FB4CCu;
        goto label_1fb4cc;
    }
    ctx->pc = 0x1FB4C4u;
    SET_GPR_U32(ctx, 31, 0x1FB4CCu);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FB4C4u, 0x1FB4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB4CCu;
label_1fb4cc:
    // 0x1fb4cc: 0xc053914  jal         func_14E450
label_1fb4d0:
    if (ctx->pc == 0x1FB4D0u) {
        ctx->pc = 0x1FB4D4u;
        goto label_1fb4d4;
    }
    ctx->pc = 0x1FB4CCu;
    SET_GPR_U32(ctx, 31, 0x1FB4D4u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FB4CCu, 0x1FB4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB4D4u;
label_1fb4d4:
    // 0x1fb4d4: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fb4d4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb4d8:
    // 0x1fb4d8: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fb4d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb4dc:
    // 0x1fb4dc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fb4dcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb4e0:
    // 0x1fb4e0: 0xc07e4d0  jal         func_1F9340
label_1fb4e4:
    if (ctx->pc == 0x1FB4E4u) {
        ctx->pc = 0x1FB4E8u;
        goto label_1fb4e8;
    }
    ctx->pc = 0x1FB4E0u;
    SET_GPR_U32(ctx, 31, 0x1FB4E8u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB4E0u, 0x1FB4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB4E8u;
label_1fb4e8:
    // 0x1fb4e8: 0xc059a74  jal         func_1669D0
label_1fb4ec:
    if (ctx->pc == 0x1FB4ECu) {
        ctx->pc = 0x1FB4F0u;
        goto label_1fb4f0;
    }
    ctx->pc = 0x1FB4E8u;
    SET_GPR_U32(ctx, 31, 0x1FB4F0u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB4E8u, 0x1FB4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB4F0u;
label_1fb4f0:
    // 0x1fb4f0: 0x100007cc  b           . + 4 + (0x7CC << 2)
label_1fb4f4:
    if (ctx->pc == 0x1FB4F4u) {
        ctx->pc = 0x1FB4F8u;
        goto label_1fb4f8;
    }
    ctx->pc = 0x1FB4F0u;
    {
        const bool branch_taken_0x1fb4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb4f0) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB4F8u;
label_1fb4f8:
    // 0x1fb4f8: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb4f8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb4fc:
    // 0x1fb4fc: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x1fb4fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_1fb500:
    // 0x1fb500: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1fb500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_1fb504:
    // 0x1fb504: 0x10440113  beq         $v0, $a0, . + 4 + (0x113 << 2)
label_1fb508:
    if (ctx->pc == 0x1FB508u) {
        ctx->pc = 0x1FB50Cu;
        goto label_1fb50c;
    }
    ctx->pc = 0x1FB504u;
    {
        const bool branch_taken_0x1fb504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fb504) {
            ctx->pc = 0x1FB954u;
            goto label_1fb954;
        }
    }
    ctx->pc = 0x1FB50Cu;
label_1fb50c:
    // 0x1fb50c: 0x24040039  addiu       $a0, $zero, 0x39
    ctx->pc = 0x1fb50cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
label_1fb510:
    // 0x1fb510: 0x10440105  beq         $v0, $a0, . + 4 + (0x105 << 2)
label_1fb514:
    if (ctx->pc == 0x1FB514u) {
        ctx->pc = 0x1FB518u;
        goto label_1fb518;
    }
    ctx->pc = 0x1FB510u;
    {
        const bool branch_taken_0x1fb510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fb510) {
            ctx->pc = 0x1FB928u;
            goto label_1fb928;
        }
    }
    ctx->pc = 0x1FB518u;
label_1fb518:
    // 0x1fb518: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x1fb518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_1fb51c:
    // 0x1fb51c: 0x104500f7  beq         $v0, $a1, . + 4 + (0xF7 << 2)
label_1fb520:
    if (ctx->pc == 0x1FB520u) {
        ctx->pc = 0x1FB524u;
        goto label_1fb524;
    }
    ctx->pc = 0x1FB51Cu;
    {
        const bool branch_taken_0x1fb51c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fb51c) {
            ctx->pc = 0x1FB8FCu;
            goto label_1fb8fc;
        }
    }
    ctx->pc = 0x1FB524u;
label_1fb524:
    // 0x1fb524: 0x24050033  addiu       $a1, $zero, 0x33
    ctx->pc = 0x1fb524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
label_1fb528:
    // 0x1fb528: 0x104500e8  beq         $v0, $a1, . + 4 + (0xE8 << 2)
label_1fb52c:
    if (ctx->pc == 0x1FB52Cu) {
        ctx->pc = 0x1FB530u;
        goto label_1fb530;
    }
    ctx->pc = 0x1FB528u;
    {
        const bool branch_taken_0x1fb528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fb528) {
            ctx->pc = 0x1FB8CCu;
            goto label_1fb8cc;
        }
    }
    ctx->pc = 0x1FB530u;
label_1fb530:
    // 0x1fb530: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x1fb530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_1fb534:
    // 0x1fb534: 0x104300da  beq         $v0, $v1, . + 4 + (0xDA << 2)
label_1fb538:
    if (ctx->pc == 0x1FB538u) {
        ctx->pc = 0x1FB53Cu;
        goto label_1fb53c;
    }
    ctx->pc = 0x1FB534u;
    {
        const bool branch_taken_0x1fb534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fb534) {
            ctx->pc = 0x1FB8A0u;
            goto label_1fb8a0;
        }
    }
    ctx->pc = 0x1FB53Cu;
label_1fb53c:
    // 0x1fb53c: 0x24040045  addiu       $a0, $zero, 0x45
    ctx->pc = 0x1fb53cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
label_1fb540:
    // 0x1fb540: 0x104400ce  beq         $v0, $a0, . + 4 + (0xCE << 2)
label_1fb544:
    if (ctx->pc == 0x1FB544u) {
        ctx->pc = 0x1FB548u;
        goto label_1fb548;
    }
    ctx->pc = 0x1FB540u;
    {
        const bool branch_taken_0x1fb540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fb540) {
            ctx->pc = 0x1FB87Cu;
            goto label_1fb87c;
        }
    }
    ctx->pc = 0x1FB548u;
label_1fb548:
    // 0x1fb548: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x1fb548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_1fb54c:
    // 0x1fb54c: 0x104500cb  beq         $v0, $a1, . + 4 + (0xCB << 2)
label_1fb550:
    if (ctx->pc == 0x1FB550u) {
        ctx->pc = 0x1FB554u;
        goto label_1fb554;
    }
    ctx->pc = 0x1FB54Cu;
    {
        const bool branch_taken_0x1fb54c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fb54c) {
            ctx->pc = 0x1FB87Cu;
            goto label_1fb87c;
        }
    }
    ctx->pc = 0x1FB554u;
label_1fb554:
    // 0x1fb554: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x1fb554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
label_1fb558:
    // 0x1fb558: 0x1044009f  beq         $v0, $a0, . + 4 + (0x9F << 2)
label_1fb55c:
    if (ctx->pc == 0x1FB55Cu) {
        ctx->pc = 0x1FB560u;
        goto label_1fb560;
    }
    ctx->pc = 0x1FB558u;
    {
        const bool branch_taken_0x1fb558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fb558) {
            ctx->pc = 0x1FB7D8u;
            goto label_1fb7d8;
        }
    }
    ctx->pc = 0x1FB560u;
label_1fb560:
    // 0x1fb560: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x1fb560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_1fb564:
    // 0x1fb564: 0x1043009c  beq         $v0, $v1, . + 4 + (0x9C << 2)
label_1fb568:
    if (ctx->pc == 0x1FB568u) {
        ctx->pc = 0x1FB56Cu;
        goto label_1fb56c;
    }
    ctx->pc = 0x1FB564u;
    {
        const bool branch_taken_0x1fb564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fb564) {
            ctx->pc = 0x1FB7D8u;
            goto label_1fb7d8;
        }
    }
    ctx->pc = 0x1FB56Cu;
label_1fb56c:
    // 0x1fb56c: 0x24040036  addiu       $a0, $zero, 0x36
    ctx->pc = 0x1fb56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
label_1fb570:
    // 0x1fb570: 0x10440099  beq         $v0, $a0, . + 4 + (0x99 << 2)
label_1fb574:
    if (ctx->pc == 0x1FB574u) {
        ctx->pc = 0x1FB578u;
        goto label_1fb578;
    }
    ctx->pc = 0x1FB570u;
    {
        const bool branch_taken_0x1fb570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fb570) {
            ctx->pc = 0x1FB7D8u;
            goto label_1fb7d8;
        }
    }
    ctx->pc = 0x1FB578u;
label_1fb578:
    // 0x1fb578: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1fb578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1fb57c:
    // 0x1fb57c: 0x10450096  beq         $v0, $a1, . + 4 + (0x96 << 2)
label_1fb580:
    if (ctx->pc == 0x1FB580u) {
        ctx->pc = 0x1FB584u;
        goto label_1fb584;
    }
    ctx->pc = 0x1FB57Cu;
    {
        const bool branch_taken_0x1fb57c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fb57c) {
            ctx->pc = 0x1FB7D8u;
            goto label_1fb7d8;
        }
    }
    ctx->pc = 0x1FB584u;
label_1fb584:
    // 0x1fb584: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x1fb584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_1fb588:
    // 0x1fb588: 0x10440093  beq         $v0, $a0, . + 4 + (0x93 << 2)
label_1fb58c:
    if (ctx->pc == 0x1FB58Cu) {
        ctx->pc = 0x1FB590u;
        goto label_1fb590;
    }
    ctx->pc = 0x1FB588u;
    {
        const bool branch_taken_0x1fb588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fb588) {
            ctx->pc = 0x1FB7D8u;
            goto label_1fb7d8;
        }
    }
    ctx->pc = 0x1FB590u;
label_1fb590:
    // 0x1fb590: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x1fb590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_1fb594:
    // 0x1fb594: 0x10450088  beq         $v0, $a1, . + 4 + (0x88 << 2)
label_1fb598:
    if (ctx->pc == 0x1FB598u) {
        ctx->pc = 0x1FB59Cu;
        goto label_1fb59c;
    }
    ctx->pc = 0x1FB594u;
    {
        const bool branch_taken_0x1fb594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fb594) {
            ctx->pc = 0x1FB7B8u;
            goto label_1fb7b8;
        }
    }
    ctx->pc = 0x1FB59Cu;
label_1fb59c:
    // 0x1fb59c: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x1fb59cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_1fb5a0:
    // 0x1fb5a0: 0x1044007d  beq         $v0, $a0, . + 4 + (0x7D << 2)
label_1fb5a4:
    if (ctx->pc == 0x1FB5A4u) {
        ctx->pc = 0x1FB5A8u;
        goto label_1fb5a8;
    }
    ctx->pc = 0x1FB5A0u;
    {
        const bool branch_taken_0x1fb5a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fb5a0) {
            ctx->pc = 0x1FB798u;
            goto label_1fb798;
        }
    }
    ctx->pc = 0x1FB5A8u;
label_1fb5a8:
    // 0x1fb5a8: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x1fb5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_1fb5ac:
    // 0x1fb5ac: 0x10430071  beq         $v0, $v1, . + 4 + (0x71 << 2)
label_1fb5b0:
    if (ctx->pc == 0x1FB5B0u) {
        ctx->pc = 0x1FB5B4u;
        goto label_1fb5b4;
    }
    ctx->pc = 0x1FB5ACu;
    {
        const bool branch_taken_0x1fb5ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fb5ac) {
            ctx->pc = 0x1FB774u;
            goto label_1fb774;
        }
    }
    ctx->pc = 0x1FB5B4u;
label_1fb5b4:
    // 0x1fb5b4: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x1fb5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_1fb5b8:
    // 0x1fb5b8: 0x10440054  beq         $v0, $a0, . + 4 + (0x54 << 2)
label_1fb5bc:
    if (ctx->pc == 0x1FB5BCu) {
        ctx->pc = 0x1FB5C0u;
        goto label_1fb5c0;
    }
    ctx->pc = 0x1FB5B8u;
    {
        const bool branch_taken_0x1fb5b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fb5b8) {
            ctx->pc = 0x1FB70Cu;
            goto label_1fb70c;
        }
    }
    ctx->pc = 0x1FB5C0u;
label_1fb5c0:
    // 0x1fb5c0: 0x2403005d  addiu       $v1, $zero, 0x5D
    ctx->pc = 0x1fb5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
label_1fb5c4:
    // 0x1fb5c4: 0x10430047  beq         $v0, $v1, . + 4 + (0x47 << 2)
label_1fb5c8:
    if (ctx->pc == 0x1FB5C8u) {
        ctx->pc = 0x1FB5CCu;
        goto label_1fb5cc;
    }
    ctx->pc = 0x1FB5C4u;
    {
        const bool branch_taken_0x1fb5c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fb5c4) {
            ctx->pc = 0x1FB6E4u;
            goto label_1fb6e4;
        }
    }
    ctx->pc = 0x1FB5CCu;
label_1fb5cc:
    // 0x1fb5cc: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x1fb5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1fb5d0:
    // 0x1fb5d0: 0x10440044  beq         $v0, $a0, . + 4 + (0x44 << 2)
label_1fb5d4:
    if (ctx->pc == 0x1FB5D4u) {
        ctx->pc = 0x1FB5D8u;
        goto label_1fb5d8;
    }
    ctx->pc = 0x1FB5D0u;
    {
        const bool branch_taken_0x1fb5d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fb5d0) {
            ctx->pc = 0x1FB6E4u;
            goto label_1fb6e4;
        }
    }
    ctx->pc = 0x1FB5D8u;
label_1fb5d8:
    // 0x1fb5d8: 0x24120012  addiu       $s2, $zero, 0x12
    ctx->pc = 0x1fb5d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1fb5dc:
    // 0x1fb5dc: 0x10520041  beq         $v0, $s2, . + 4 + (0x41 << 2)
label_1fb5e0:
    if (ctx->pc == 0x1FB5E0u) {
        ctx->pc = 0x1FB5E4u;
        goto label_1fb5e4;
    }
    ctx->pc = 0x1FB5DCu;
    {
        const bool branch_taken_0x1fb5dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x1fb5dc) {
            ctx->pc = 0x1FB6E4u;
            goto label_1fb6e4;
        }
    }
    ctx->pc = 0x1FB5E4u;
label_1fb5e4:
    // 0x1fb5e4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1fb5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1fb5e8:
    // 0x1fb5e8: 0x1044003e  beq         $v0, $a0, . + 4 + (0x3E << 2)
label_1fb5ec:
    if (ctx->pc == 0x1FB5ECu) {
        ctx->pc = 0x1FB5F0u;
        goto label_1fb5f0;
    }
    ctx->pc = 0x1FB5E8u;
    {
        const bool branch_taken_0x1fb5e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fb5e8) {
            ctx->pc = 0x1FB6E4u;
            goto label_1fb6e4;
        }
    }
    ctx->pc = 0x1FB5F0u;
label_1fb5f0:
    // 0x1fb5f0: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x1fb5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
label_1fb5f4:
    // 0x1fb5f4: 0x10450031  beq         $v0, $a1, . + 4 + (0x31 << 2)
label_1fb5f8:
    if (ctx->pc == 0x1FB5F8u) {
        ctx->pc = 0x1FB5FCu;
        goto label_1fb5fc;
    }
    ctx->pc = 0x1FB5F4u;
    {
        const bool branch_taken_0x1fb5f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fb5f4) {
            ctx->pc = 0x1FB6BCu;
            goto label_1fb6bc;
        }
    }
    ctx->pc = 0x1FB5FCu;
label_1fb5fc:
    // 0x1fb5fc: 0x24030057  addiu       $v1, $zero, 0x57
    ctx->pc = 0x1fb5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
label_1fb600:
    // 0x1fb600: 0x1043002e  beq         $v0, $v1, . + 4 + (0x2E << 2)
label_1fb604:
    if (ctx->pc == 0x1FB604u) {
        ctx->pc = 0x1FB608u;
        goto label_1fb608;
    }
    ctx->pc = 0x1FB600u;
    {
        const bool branch_taken_0x1fb600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fb600) {
            ctx->pc = 0x1FB6BCu;
            goto label_1fb6bc;
        }
    }
    ctx->pc = 0x1FB608u;
label_1fb608:
    // 0x1fb608: 0x24040054  addiu       $a0, $zero, 0x54
    ctx->pc = 0x1fb608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
label_1fb60c:
    // 0x1fb60c: 0x1044002b  beq         $v0, $a0, . + 4 + (0x2B << 2)
label_1fb610:
    if (ctx->pc == 0x1FB610u) {
        ctx->pc = 0x1FB614u;
        goto label_1fb614;
    }
    ctx->pc = 0x1FB60Cu;
    {
        const bool branch_taken_0x1fb60c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fb60c) {
            ctx->pc = 0x1FB6BCu;
            goto label_1fb6bc;
        }
    }
    ctx->pc = 0x1FB614u;
label_1fb614:
    // 0x1fb614: 0x24030051  addiu       $v1, $zero, 0x51
    ctx->pc = 0x1fb614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
label_1fb618:
    // 0x1fb618: 0x10430028  beq         $v0, $v1, . + 4 + (0x28 << 2)
label_1fb61c:
    if (ctx->pc == 0x1FB61Cu) {
        ctx->pc = 0x1FB620u;
        goto label_1fb620;
    }
    ctx->pc = 0x1FB618u;
    {
        const bool branch_taken_0x1fb618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fb618) {
            ctx->pc = 0x1FB6BCu;
            goto label_1fb6bc;
        }
    }
    ctx->pc = 0x1FB620u;
label_1fb620:
    // 0x1fb620: 0x2403004e  addiu       $v1, $zero, 0x4E
    ctx->pc = 0x1fb620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
label_1fb624:
    // 0x1fb624: 0x10430025  beq         $v0, $v1, . + 4 + (0x25 << 2)
label_1fb628:
    if (ctx->pc == 0x1FB628u) {
        ctx->pc = 0x1FB62Cu;
        goto label_1fb62c;
    }
    ctx->pc = 0x1FB624u;
    {
        const bool branch_taken_0x1fb624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fb624) {
            ctx->pc = 0x1FB6BCu;
            goto label_1fb6bc;
        }
    }
    ctx->pc = 0x1FB62Cu;
label_1fb62c:
    // 0x1fb62c: 0x2403004b  addiu       $v1, $zero, 0x4B
    ctx->pc = 0x1fb62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
label_1fb630:
    // 0x1fb630: 0x10430022  beq         $v0, $v1, . + 4 + (0x22 << 2)
label_1fb634:
    if (ctx->pc == 0x1FB634u) {
        ctx->pc = 0x1FB638u;
        goto label_1fb638;
    }
    ctx->pc = 0x1FB630u;
    {
        const bool branch_taken_0x1fb630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fb630) {
            ctx->pc = 0x1FB6BCu;
            goto label_1fb6bc;
        }
    }
    ctx->pc = 0x1FB638u;
label_1fb638:
    // 0x1fb638: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x1fb638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_1fb63c:
    // 0x1fb63c: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
label_1fb640:
    if (ctx->pc == 0x1FB640u) {
        ctx->pc = 0x1FB644u;
        goto label_1fb644;
    }
    ctx->pc = 0x1FB63Cu;
    {
        const bool branch_taken_0x1fb63c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fb63c) {
            ctx->pc = 0x1FB6BCu;
            goto label_1fb6bc;
        }
    }
    ctx->pc = 0x1FB644u;
label_1fb644:
    // 0x1fb644: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x1fb644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_1fb648:
    // 0x1fb648: 0x1043001c  beq         $v0, $v1, . + 4 + (0x1C << 2)
label_1fb64c:
    if (ctx->pc == 0x1FB64Cu) {
        ctx->pc = 0x1FB650u;
        goto label_1fb650;
    }
    ctx->pc = 0x1FB648u;
    {
        const bool branch_taken_0x1fb648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fb648) {
            ctx->pc = 0x1FB6BCu;
            goto label_1fb6bc;
        }
    }
    ctx->pc = 0x1FB650u;
label_1fb650:
    // 0x1fb650: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1fb650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1fb654:
    // 0x1fb654: 0x10430019  beq         $v0, $v1, . + 4 + (0x19 << 2)
label_1fb658:
    if (ctx->pc == 0x1FB658u) {
        ctx->pc = 0x1FB65Cu;
        goto label_1fb65c;
    }
    ctx->pc = 0x1FB654u;
    {
        const bool branch_taken_0x1fb654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fb654) {
            ctx->pc = 0x1FB6BCu;
            goto label_1fb6bc;
        }
    }
    ctx->pc = 0x1FB65Cu;
label_1fb65c:
    // 0x1fb65c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1fb65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fb660:
    // 0x1fb660: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
label_1fb664:
    if (ctx->pc == 0x1FB664u) {
        ctx->pc = 0x1FB668u;
        goto label_1fb668;
    }
    ctx->pc = 0x1FB660u;
    {
        const bool branch_taken_0x1fb660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fb660) {
            ctx->pc = 0x1FB6BCu;
            goto label_1fb6bc;
        }
    }
    ctx->pc = 0x1FB668u;
label_1fb668:
    // 0x1fb668: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1fb668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1fb66c:
    // 0x1fb66c: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
label_1fb670:
    if (ctx->pc == 0x1FB670u) {
        ctx->pc = 0x1FB674u;
        goto label_1fb674;
    }
    ctx->pc = 0x1FB66Cu;
    {
        const bool branch_taken_0x1fb66c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fb66c) {
            ctx->pc = 0x1FB6BCu;
            goto label_1fb6bc;
        }
    }
    ctx->pc = 0x1FB674u;
label_1fb674:
    // 0x1fb674: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1fb674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1fb678:
    // 0x1fb678: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
label_1fb67c:
    if (ctx->pc == 0x1FB67Cu) {
        ctx->pc = 0x1FB680u;
        goto label_1fb680;
    }
    ctx->pc = 0x1FB678u;
    {
        const bool branch_taken_0x1fb678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fb678) {
            ctx->pc = 0x1FB6BCu;
            goto label_1fb6bc;
        }
    }
    ctx->pc = 0x1FB680u;
label_1fb680:
    // 0x1fb680: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_1fb684:
    if (ctx->pc == 0x1FB684u) {
        ctx->pc = 0x1FB688u;
        goto label_1fb688;
    }
    ctx->pc = 0x1FB680u;
    {
        const bool branch_taken_0x1fb680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb680) {
            ctx->pc = 0x1FB6BCu;
            goto label_1fb6bc;
        }
    }
    ctx->pc = 0x1FB688u;
label_1fb688:
    // 0x1fb688: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x1fb688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_1fb68c:
    // 0x1fb68c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
label_1fb690:
    if (ctx->pc == 0x1FB690u) {
        ctx->pc = 0x1FB694u;
        goto label_1fb694;
    }
    ctx->pc = 0x1FB68Cu;
    {
        const bool branch_taken_0x1fb68c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fb68c) {
            ctx->pc = 0x1FB69Cu;
            goto label_1fb69c;
        }
    }
    ctx->pc = 0x1FB694u;
label_1fb694:
    // 0x1fb694: 0x10000763  b           . + 4 + (0x763 << 2)
label_1fb698:
    if (ctx->pc == 0x1FB698u) {
        ctx->pc = 0x1FB69Cu;
        goto label_1fb69c;
    }
    ctx->pc = 0x1FB694u;
    {
        const bool branch_taken_0x1fb694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb694) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB69Cu;
label_1fb69c:
    // 0x1fb69c: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fb69cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb6a0:
    // 0x1fb6a0: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb6a0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb6a4:
    // 0x1fb6a4: 0xc07e4d0  jal         func_1F9340
label_1fb6a8:
    if (ctx->pc == 0x1FB6A8u) {
        ctx->pc = 0x1FB6ACu;
        goto label_1fb6ac;
    }
    ctx->pc = 0x1FB6A4u;
    SET_GPR_U32(ctx, 31, 0x1FB6ACu);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB6A4u, 0x1FB6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB6ACu;
label_1fb6ac:
    // 0x1fb6ac: 0xc059a74  jal         func_1669D0
label_1fb6b0:
    if (ctx->pc == 0x1FB6B0u) {
        ctx->pc = 0x1FB6B4u;
        goto label_1fb6b4;
    }
    ctx->pc = 0x1FB6ACu;
    SET_GPR_U32(ctx, 31, 0x1FB6B4u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB6ACu, 0x1FB6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB6B4u;
label_1fb6b4:
    // 0x1fb6b4: 0x1000075b  b           . + 4 + (0x75B << 2)
label_1fb6b8:
    if (ctx->pc == 0x1FB6B8u) {
        ctx->pc = 0x1FB6BCu;
        goto label_1fb6bc;
    }
    ctx->pc = 0x1FB6B4u;
    {
        const bool branch_taken_0x1fb6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb6b4) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB6BCu;
label_1fb6bc:
    // 0x1fb6bc: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fb6bcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb6c0:
    // 0x1fb6c0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fb6c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb6c4:
    // 0x1fb6c4: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb6c4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb6c8:
    // 0x1fb6c8: 0xc07e4d0  jal         func_1F9340
label_1fb6cc:
    if (ctx->pc == 0x1FB6CCu) {
        ctx->pc = 0x1FB6D0u;
        goto label_1fb6d0;
    }
    ctx->pc = 0x1FB6C8u;
    SET_GPR_U32(ctx, 31, 0x1FB6D0u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB6C8u, 0x1FB6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB6D0u;
label_1fb6d0:
    // 0x1fb6d0: 0xc059a74  jal         func_1669D0
label_1fb6d4:
    if (ctx->pc == 0x1FB6D4u) {
        ctx->pc = 0x1FB6D8u;
        goto label_1fb6d8;
    }
    ctx->pc = 0x1FB6D0u;
    SET_GPR_U32(ctx, 31, 0x1FB6D8u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB6D0u, 0x1FB6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB6D8u;
label_1fb6d8:
    // 0x1fb6d8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fb6d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb6dc:
    // 0x1fb6dc: 0x10000751  b           . + 4 + (0x751 << 2)
label_1fb6e0:
    if (ctx->pc == 0x1FB6E0u) {
        ctx->pc = 0x1FB6E4u;
        goto label_1fb6e4;
    }
    ctx->pc = 0x1FB6DCu;
    {
        const bool branch_taken_0x1fb6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb6dc) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB6E4u;
label_1fb6e4:
    // 0x1fb6e4: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fb6e4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb6e8:
    // 0x1fb6e8: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb6e8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb6ec:
    // 0x1fb6ec: 0xc07e4d0  jal         func_1F9340
label_1fb6f0:
    if (ctx->pc == 0x1FB6F0u) {
        ctx->pc = 0x1FB6F4u;
        goto label_1fb6f4;
    }
    ctx->pc = 0x1FB6ECu;
    SET_GPR_U32(ctx, 31, 0x1FB6F4u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB6ECu, 0x1FB6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB6F4u;
label_1fb6f4:
    // 0x1fb6f4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fb6f4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb6f8:
    // 0x1fb6f8: 0xc059a74  jal         func_1669D0
label_1fb6fc:
    if (ctx->pc == 0x1FB6FCu) {
        ctx->pc = 0x1FB700u;
        goto label_1fb700;
    }
    ctx->pc = 0x1FB6F8u;
    SET_GPR_U32(ctx, 31, 0x1FB700u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB6F8u, 0x1FB700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB700u;
label_1fb700:
    // 0x1fb700: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fb700u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb704:
    // 0x1fb704: 0x10000747  b           . + 4 + (0x747 << 2)
label_1fb708:
    if (ctx->pc == 0x1FB708u) {
        ctx->pc = 0x1FB70Cu;
        goto label_1fb70c;
    }
    ctx->pc = 0x1FB704u;
    {
        const bool branch_taken_0x1fb704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb704) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB70Cu;
label_1fb70c:
    // 0x1fb70c: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x1fb70cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1fb710:
    // 0x1fb710: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fb710u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fb714:
    // 0x1fb714: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fb714u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fb718:
    // 0x1fb718: 0xc0584f0  jal         func_1613C0
label_1fb71c:
    if (ctx->pc == 0x1FB71Cu) {
        ctx->pc = 0x1FB720u;
        goto label_1fb720;
    }
    ctx->pc = 0x1FB718u;
    SET_GPR_U32(ctx, 31, 0x1FB720u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FB718u, 0x1FB720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB720u;
label_1fb720:
    // 0x1fb720: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fb720u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb724:
    // 0x1fb724: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1fb724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1fb728:
    // 0x1fb728: 0xc05345c  jal         func_14D170
label_1fb72c:
    if (ctx->pc == 0x1FB72Cu) {
        ctx->pc = 0x1FB730u;
        goto label_1fb730;
    }
    ctx->pc = 0x1FB728u;
    SET_GPR_U32(ctx, 31, 0x1FB730u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FB728u, 0x1FB730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB730u;
label_1fb730:
    // 0x1fb730: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fb730u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb734:
    // 0x1fb734: 0xc05f014  jal         func_17C050
label_1fb738:
    if (ctx->pc == 0x1FB738u) {
        ctx->pc = 0x1FB73Cu;
        goto label_1fb73c;
    }
    ctx->pc = 0x1FB734u;
    SET_GPR_U32(ctx, 31, 0x1FB73Cu);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FB734u, 0x1FB73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB73Cu;
label_1fb73c:
    // 0x1fb73c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1fb73cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb740:
    // 0x1fb740: 0xc053914  jal         func_14E450
label_1fb744:
    if (ctx->pc == 0x1FB744u) {
        ctx->pc = 0x1FB748u;
        goto label_1fb748;
    }
    ctx->pc = 0x1FB740u;
    SET_GPR_U32(ctx, 31, 0x1FB748u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FB740u, 0x1FB748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB748u;
label_1fb748:
    // 0x1fb748: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fb748u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb74c:
    // 0x1fb74c: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fb74cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb750:
    // 0x1fb750: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb750u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb754:
    // 0x1fb754: 0xc07e4d0  jal         func_1F9340
label_1fb758:
    if (ctx->pc == 0x1FB758u) {
        ctx->pc = 0x1FB75Cu;
        goto label_1fb75c;
    }
    ctx->pc = 0x1FB754u;
    SET_GPR_U32(ctx, 31, 0x1FB75Cu);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB754u, 0x1FB75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB75Cu;
label_1fb75c:
    // 0x1fb75c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fb75cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb760:
    // 0x1fb760: 0xc059a74  jal         func_1669D0
label_1fb764:
    if (ctx->pc == 0x1FB764u) {
        ctx->pc = 0x1FB768u;
        goto label_1fb768;
    }
    ctx->pc = 0x1FB760u;
    SET_GPR_U32(ctx, 31, 0x1FB768u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB760u, 0x1FB768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB768u;
label_1fb768:
    // 0x1fb768: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fb768u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb76c:
    // 0x1fb76c: 0x1000072d  b           . + 4 + (0x72D << 2)
label_1fb770:
    if (ctx->pc == 0x1FB770u) {
        ctx->pc = 0x1FB774u;
        goto label_1fb774;
    }
    ctx->pc = 0x1FB76Cu;
    {
        const bool branch_taken_0x1fb76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb76c) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB774u;
label_1fb774:
    // 0x1fb774: 0x97a500a8  lhu         $a1, 0xA8($sp)
    ctx->pc = 0x1fb774u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb778:
    // 0x1fb778: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fb778u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fb77c:
    // 0x1fb77c: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb77cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb780:
    // 0x1fb780: 0xc07e4d0  jal         func_1F9340
label_1fb784:
    if (ctx->pc == 0x1FB784u) {
        ctx->pc = 0x1FB788u;
        goto label_1fb788;
    }
    ctx->pc = 0x1FB780u;
    SET_GPR_U32(ctx, 31, 0x1FB788u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB780u, 0x1FB788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB788u;
label_1fb788:
    // 0x1fb788: 0xc059a74  jal         func_1669D0
label_1fb78c:
    if (ctx->pc == 0x1FB78Cu) {
        ctx->pc = 0x1FB790u;
        goto label_1fb790;
    }
    ctx->pc = 0x1FB788u;
    SET_GPR_U32(ctx, 31, 0x1FB790u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB788u, 0x1FB790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB790u;
label_1fb790:
    // 0x1fb790: 0x10000724  b           . + 4 + (0x724 << 2)
label_1fb794:
    if (ctx->pc == 0x1FB794u) {
        ctx->pc = 0x1FB798u;
        goto label_1fb798;
    }
    ctx->pc = 0x1FB790u;
    {
        const bool branch_taken_0x1fb790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb790) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB798u;
label_1fb798:
    // 0x1fb798: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fb798u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb79c:
    // 0x1fb79c: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb79cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb7a0:
    // 0x1fb7a0: 0xc07e4d0  jal         func_1F9340
label_1fb7a4:
    if (ctx->pc == 0x1FB7A4u) {
        ctx->pc = 0x1FB7A8u;
        goto label_1fb7a8;
    }
    ctx->pc = 0x1FB7A0u;
    SET_GPR_U32(ctx, 31, 0x1FB7A8u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB7A0u, 0x1FB7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB7A8u;
label_1fb7a8:
    // 0x1fb7a8: 0xc059a74  jal         func_1669D0
label_1fb7ac:
    if (ctx->pc == 0x1FB7ACu) {
        ctx->pc = 0x1FB7B0u;
        goto label_1fb7b0;
    }
    ctx->pc = 0x1FB7A8u;
    SET_GPR_U32(ctx, 31, 0x1FB7B0u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB7A8u, 0x1FB7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB7B0u;
label_1fb7b0:
    // 0x1fb7b0: 0x1000071c  b           . + 4 + (0x71C << 2)
label_1fb7b4:
    if (ctx->pc == 0x1FB7B4u) {
        ctx->pc = 0x1FB7B8u;
        goto label_1fb7b8;
    }
    ctx->pc = 0x1FB7B0u;
    {
        const bool branch_taken_0x1fb7b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb7b0) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB7B8u;
label_1fb7b8:
    // 0x1fb7b8: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fb7b8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb7bc:
    // 0x1fb7bc: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fb7bcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb7c0:
    // 0x1fb7c0: 0xc07e4d0  jal         func_1F9340
label_1fb7c4:
    if (ctx->pc == 0x1FB7C4u) {
        ctx->pc = 0x1FB7C8u;
        goto label_1fb7c8;
    }
    ctx->pc = 0x1FB7C0u;
    SET_GPR_U32(ctx, 31, 0x1FB7C8u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB7C0u, 0x1FB7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB7C8u;
label_1fb7c8:
    // 0x1fb7c8: 0xc059a74  jal         func_1669D0
label_1fb7cc:
    if (ctx->pc == 0x1FB7CCu) {
        ctx->pc = 0x1FB7D0u;
        goto label_1fb7d0;
    }
    ctx->pc = 0x1FB7C8u;
    SET_GPR_U32(ctx, 31, 0x1FB7D0u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB7C8u, 0x1FB7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB7D0u;
label_1fb7d0:
    // 0x1fb7d0: 0x10000714  b           . + 4 + (0x714 << 2)
label_1fb7d4:
    if (ctx->pc == 0x1FB7D4u) {
        ctx->pc = 0x1FB7D8u;
        goto label_1fb7d8;
    }
    ctx->pc = 0x1FB7D0u;
    {
        const bool branch_taken_0x1fb7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb7d0) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB7D8u;
label_1fb7d8:
    // 0x1fb7d8: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x1fb7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1fb7dc:
    // 0x1fb7dc: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1fb7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1fb7e0:
    // 0x1fb7e0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fb7e0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fb7e4:
    // 0x1fb7e4: 0xc0584f0  jal         func_1613C0
label_1fb7e8:
    if (ctx->pc == 0x1FB7E8u) {
        ctx->pc = 0x1FB7ECu;
        goto label_1fb7ec;
    }
    ctx->pc = 0x1FB7E4u;
    SET_GPR_U32(ctx, 31, 0x1FB7ECu);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FB7E4u, 0x1FB7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB7ECu;
label_1fb7ec:
    // 0x1fb7ec: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1fb7ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1fb7f0:
    // 0x1fb7f0: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x1fb7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
label_1fb7f4:
    // 0x1fb7f4: 0x44856800  mtc1        $a1, $f13
    ctx->pc = 0x1fb7f4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1fb7f8:
    // 0x1fb7f8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1fb7f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1fb7fc:
    // 0x1fb7fc: 0xc052e10  jal         func_14B840
label_1fb800:
    if (ctx->pc == 0x1FB800u) {
        ctx->pc = 0x1FB804u;
        goto label_1fb804;
    }
    ctx->pc = 0x1FB7FCu;
    SET_GPR_U32(ctx, 31, 0x1FB804u);
    ctx->pc = 0x14B840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B840u, 0x1FB7FCu, 0x1FB804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB804u;
label_1fb804:
    // 0x1fb804: 0x3c0242c0  lui         $v0, 0x42C0
    ctx->pc = 0x1fb804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17088 << 16));
label_1fb808:
    // 0x1fb808: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fb808u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1fb80c:
    // 0x1fb80c: 0x3c0542c0  lui         $a1, 0x42C0
    ctx->pc = 0x1fb80cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17088 << 16));
label_1fb810:
    // 0x1fb810: 0x44856800  mtc1        $a1, $f13
    ctx->pc = 0x1fb810u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1fb814:
    // 0x1fb814: 0x3c0342c0  lui         $v1, 0x42C0
    ctx->pc = 0x1fb814u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17088 << 16));
label_1fb818:
    // 0x1fb818: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x1fb818u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1fb81c:
    // 0x1fb81c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1fb81cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
label_1fb820:
    // 0x1fb820: 0x2444c290  addiu       $a0, $v0, -0x3D70
    ctx->pc = 0x1fb820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951568));
label_1fb824:
    // 0x1fb824: 0xc052dfc  jal         func_14B7F0
label_1fb828:
    if (ctx->pc == 0x1FB828u) {
        ctx->pc = 0x1FB82Cu;
        goto label_1fb82c;
    }
    ctx->pc = 0x1FB824u;
    SET_GPR_U32(ctx, 31, 0x1FB82Cu);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x1FB824u, 0x1FB82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB82Cu;
label_1fb82c:
    // 0x1fb82c: 0x3c0242c0  lui         $v0, 0x42C0
    ctx->pc = 0x1fb82cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17088 << 16));
label_1fb830:
    // 0x1fb830: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fb830u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1fb834:
    // 0x1fb834: 0x3c0242c0  lui         $v0, 0x42C0
    ctx->pc = 0x1fb834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17088 << 16));
label_1fb838:
    // 0x1fb838: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fb838u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1fb83c:
    // 0x1fb83c: 0x3c0442c0  lui         $a0, 0x42C0
    ctx->pc = 0x1fb83cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17088 << 16));
label_1fb840:
    // 0x1fb840: 0x44847000  mtc1        $a0, $f14
    ctx->pc = 0x1fb840u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1fb844:
    // 0x1fb844: 0x3c050084  lui         $a1, 0x84
    ctx->pc = 0x1fb844u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)132 << 16));
label_1fb848:
    // 0x1fb848: 0x24a2c250  addiu       $v0, $a1, -0x3DB0
    ctx->pc = 0x1fb848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951504));
label_1fb84c:
    // 0x1fb84c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fb84cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb850:
    // 0x1fb850: 0xc052dfc  jal         func_14B7F0
label_1fb854:
    if (ctx->pc == 0x1FB854u) {
        ctx->pc = 0x1FB858u;
        goto label_1fb858;
    }
    ctx->pc = 0x1FB850u;
    SET_GPR_U32(ctx, 31, 0x1FB858u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x1FB850u, 0x1FB858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB858u;
label_1fb858:
    // 0x1fb858: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fb858u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb85c:
    // 0x1fb85c: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fb85cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb860:
    // 0x1fb860: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fb860u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb864:
    // 0x1fb864: 0xc07e4d0  jal         func_1F9340
label_1fb868:
    if (ctx->pc == 0x1FB868u) {
        ctx->pc = 0x1FB86Cu;
        goto label_1fb86c;
    }
    ctx->pc = 0x1FB864u;
    SET_GPR_U32(ctx, 31, 0x1FB86Cu);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB864u, 0x1FB86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB86Cu;
label_1fb86c:
    // 0x1fb86c: 0xc059a74  jal         func_1669D0
label_1fb870:
    if (ctx->pc == 0x1FB870u) {
        ctx->pc = 0x1FB874u;
        goto label_1fb874;
    }
    ctx->pc = 0x1FB86Cu;
    SET_GPR_U32(ctx, 31, 0x1FB874u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB86Cu, 0x1FB874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB874u;
label_1fb874:
    // 0x1fb874: 0x100006eb  b           . + 4 + (0x6EB << 2)
label_1fb878:
    if (ctx->pc == 0x1FB878u) {
        ctx->pc = 0x1FB87Cu;
        goto label_1fb87c;
    }
    ctx->pc = 0x1FB874u;
    {
        const bool branch_taken_0x1fb874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb874) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB87Cu;
label_1fb87c:
    // 0x1fb87c: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fb87cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb880:
    // 0x1fb880: 0x97b000b0  lhu         $s0, 0xB0($sp)
    ctx->pc = 0x1fb880u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb884:
    // 0x1fb884: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x1fb884u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1fb888:
    // 0x1fb888: 0xc07e4d0  jal         func_1F9340
label_1fb88c:
    if (ctx->pc == 0x1FB88Cu) {
        ctx->pc = 0x1FB890u;
        goto label_1fb890;
    }
    ctx->pc = 0x1FB888u;
    SET_GPR_U32(ctx, 31, 0x1FB890u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB888u, 0x1FB890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB890u;
label_1fb890:
    // 0x1fb890: 0xc059a74  jal         func_1669D0
label_1fb894:
    if (ctx->pc == 0x1FB894u) {
        ctx->pc = 0x1FB898u;
        goto label_1fb898;
    }
    ctx->pc = 0x1FB890u;
    SET_GPR_U32(ctx, 31, 0x1FB898u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB890u, 0x1FB898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB898u;
label_1fb898:
    // 0x1fb898: 0x100006e2  b           . + 4 + (0x6E2 << 2)
label_1fb89c:
    if (ctx->pc == 0x1FB89Cu) {
        ctx->pc = 0x1FB8A0u;
        goto label_1fb8a0;
    }
    ctx->pc = 0x1FB898u;
    {
        const bool branch_taken_0x1fb898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb898) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB8A0u;
label_1fb8a0:
    // 0x1fb8a0: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fb8a0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb8a4:
    // 0x1fb8a4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fb8a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb8a8:
    // 0x1fb8a8: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fb8a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb8ac:
    // 0x1fb8ac: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fb8acu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb8b0:
    // 0x1fb8b0: 0xc07e4d0  jal         func_1F9340
label_1fb8b4:
    if (ctx->pc == 0x1FB8B4u) {
        ctx->pc = 0x1FB8B8u;
        goto label_1fb8b8;
    }
    ctx->pc = 0x1FB8B0u;
    SET_GPR_U32(ctx, 31, 0x1FB8B8u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB8B0u, 0x1FB8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB8B8u;
label_1fb8b8:
    // 0x1fb8b8: 0xc059a74  jal         func_1669D0
label_1fb8bc:
    if (ctx->pc == 0x1FB8BCu) {
        ctx->pc = 0x1FB8C0u;
        goto label_1fb8c0;
    }
    ctx->pc = 0x1FB8B8u;
    SET_GPR_U32(ctx, 31, 0x1FB8C0u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB8B8u, 0x1FB8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB8C0u;
label_1fb8c0:
    // 0x1fb8c0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fb8c0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb8c4:
    // 0x1fb8c4: 0x100006d7  b           . + 4 + (0x6D7 << 2)
label_1fb8c8:
    if (ctx->pc == 0x1FB8C8u) {
        ctx->pc = 0x1FB8CCu;
        goto label_1fb8cc;
    }
    ctx->pc = 0x1FB8C4u;
    {
        const bool branch_taken_0x1fb8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb8c4) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB8CCu;
label_1fb8cc:
    // 0x1fb8cc: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fb8ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb8d0:
    // 0x1fb8d0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fb8d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb8d4:
    // 0x1fb8d4: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fb8d4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb8d8:
    // 0x1fb8d8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fb8d8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb8dc:
    // 0x1fb8dc: 0xc07e4d0  jal         func_1F9340
label_1fb8e0:
    if (ctx->pc == 0x1FB8E0u) {
        ctx->pc = 0x1FB8E4u;
        goto label_1fb8e4;
    }
    ctx->pc = 0x1FB8DCu;
    SET_GPR_U32(ctx, 31, 0x1FB8E4u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB8DCu, 0x1FB8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB8E4u;
label_1fb8e4:
    // 0x1fb8e4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fb8e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb8e8:
    // 0x1fb8e8: 0xc059a74  jal         func_1669D0
label_1fb8ec:
    if (ctx->pc == 0x1FB8ECu) {
        ctx->pc = 0x1FB8F0u;
        goto label_1fb8f0;
    }
    ctx->pc = 0x1FB8E8u;
    SET_GPR_U32(ctx, 31, 0x1FB8F0u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB8E8u, 0x1FB8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB8F0u;
label_1fb8f0:
    // 0x1fb8f0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fb8f0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb8f4:
    // 0x1fb8f4: 0x100006cb  b           . + 4 + (0x6CB << 2)
label_1fb8f8:
    if (ctx->pc == 0x1FB8F8u) {
        ctx->pc = 0x1FB8FCu;
        goto label_1fb8fc;
    }
    ctx->pc = 0x1FB8F4u;
    {
        const bool branch_taken_0x1fb8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb8f4) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB8FCu;
label_1fb8fc:
    // 0x1fb8fc: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fb8fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb900:
    // 0x1fb900: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fb900u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb904:
    // 0x1fb904: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fb904u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb908:
    // 0x1fb908: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fb908u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb90c:
    // 0x1fb90c: 0xc07e4d0  jal         func_1F9340
label_1fb910:
    if (ctx->pc == 0x1FB910u) {
        ctx->pc = 0x1FB914u;
        goto label_1fb914;
    }
    ctx->pc = 0x1FB90Cu;
    SET_GPR_U32(ctx, 31, 0x1FB914u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB90Cu, 0x1FB914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB914u;
label_1fb914:
    // 0x1fb914: 0xc059a74  jal         func_1669D0
label_1fb918:
    if (ctx->pc == 0x1FB918u) {
        ctx->pc = 0x1FB91Cu;
        goto label_1fb91c;
    }
    ctx->pc = 0x1FB914u;
    SET_GPR_U32(ctx, 31, 0x1FB91Cu);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB914u, 0x1FB91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB91Cu;
label_1fb91c:
    // 0x1fb91c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fb91cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb920:
    // 0x1fb920: 0x100006c0  b           . + 4 + (0x6C0 << 2)
label_1fb924:
    if (ctx->pc == 0x1FB924u) {
        ctx->pc = 0x1FB928u;
        goto label_1fb928;
    }
    ctx->pc = 0x1FB920u;
    {
        const bool branch_taken_0x1fb920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb920) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB928u;
label_1fb928:
    // 0x1fb928: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fb928u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb92c:
    // 0x1fb92c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fb92cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb930:
    // 0x1fb930: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fb930u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb934:
    // 0x1fb934: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fb934u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb938:
    // 0x1fb938: 0xc07e4d0  jal         func_1F9340
label_1fb93c:
    if (ctx->pc == 0x1FB93Cu) {
        ctx->pc = 0x1FB940u;
        goto label_1fb940;
    }
    ctx->pc = 0x1FB938u;
    SET_GPR_U32(ctx, 31, 0x1FB940u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB938u, 0x1FB940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB940u;
label_1fb940:
    // 0x1fb940: 0xc059a74  jal         func_1669D0
label_1fb944:
    if (ctx->pc == 0x1FB944u) {
        ctx->pc = 0x1FB948u;
        goto label_1fb948;
    }
    ctx->pc = 0x1FB940u;
    SET_GPR_U32(ctx, 31, 0x1FB948u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB940u, 0x1FB948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB948u;
label_1fb948:
    // 0x1fb948: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fb948u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb94c:
    // 0x1fb94c: 0x100006b5  b           . + 4 + (0x6B5 << 2)
label_1fb950:
    if (ctx->pc == 0x1FB950u) {
        ctx->pc = 0x1FB954u;
        goto label_1fb954;
    }
    ctx->pc = 0x1FB94Cu;
    {
        const bool branch_taken_0x1fb94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb94c) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB954u;
label_1fb954:
    // 0x1fb954: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fb954u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fb958:
    // 0x1fb958: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fb958u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb95c:
    // 0x1fb95c: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fb95cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb960:
    // 0x1fb960: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fb960u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb964:
    // 0x1fb964: 0xc07e4d0  jal         func_1F9340
label_1fb968:
    if (ctx->pc == 0x1FB968u) {
        ctx->pc = 0x1FB96Cu;
        goto label_1fb96c;
    }
    ctx->pc = 0x1FB964u;
    SET_GPR_U32(ctx, 31, 0x1FB96Cu);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FB964u, 0x1FB96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB96Cu;
label_1fb96c:
    // 0x1fb96c: 0xc059a74  jal         func_1669D0
label_1fb970:
    if (ctx->pc == 0x1FB970u) {
        ctx->pc = 0x1FB974u;
        goto label_1fb974;
    }
    ctx->pc = 0x1FB96Cu;
    SET_GPR_U32(ctx, 31, 0x1FB974u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FB96Cu, 0x1FB974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB974u;
label_1fb974:
    // 0x1fb974: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fb974u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fb978:
    // 0x1fb978: 0x100006aa  b           . + 4 + (0x6AA << 2)
label_1fb97c:
    if (ctx->pc == 0x1FB97Cu) {
        ctx->pc = 0x1FB980u;
        goto label_1fb980;
    }
    ctx->pc = 0x1FB978u;
    {
        const bool branch_taken_0x1fb978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb978) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FB980u;
label_1fb980:
    // 0x1fb980: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fb980u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fb984:
    // 0x1fb984: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1fb984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1fb988:
    // 0x1fb988: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1fb988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1fb98c:
    // 0x1fb98c: 0x1045008d  beq         $v0, $a1, . + 4 + (0x8D << 2)
label_1fb990:
    if (ctx->pc == 0x1FB990u) {
        ctx->pc = 0x1FB994u;
        goto label_1fb994;
    }
    ctx->pc = 0x1FB98Cu;
    {
        const bool branch_taken_0x1fb98c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fb98c) {
            ctx->pc = 0x1FBBC4u;
            goto label_1fbbc4;
        }
    }
    ctx->pc = 0x1FB994u;
label_1fb994:
    // 0x1fb994: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1fb994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fb998:
    // 0x1fb998: 0x1045007f  beq         $v0, $a1, . + 4 + (0x7F << 2)
label_1fb99c:
    if (ctx->pc == 0x1FB99Cu) {
        ctx->pc = 0x1FB9A0u;
        goto label_1fb9a0;
    }
    ctx->pc = 0x1FB998u;
    {
        const bool branch_taken_0x1fb998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fb998) {
            ctx->pc = 0x1FBB98u;
            goto label_1fbb98;
        }
    }
    ctx->pc = 0x1FB9A0u;
label_1fb9a0:
    // 0x1fb9a0: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1fb9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1fb9a4:
    // 0x1fb9a4: 0x1043007c  beq         $v0, $v1, . + 4 + (0x7C << 2)
label_1fb9a8:
    if (ctx->pc == 0x1FB9A8u) {
        ctx->pc = 0x1FB9ACu;
        goto label_1fb9ac;
    }
    ctx->pc = 0x1FB9A4u;
    {
        const bool branch_taken_0x1fb9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fb9a4) {
            ctx->pc = 0x1FBB98u;
            goto label_1fbb98;
        }
    }
    ctx->pc = 0x1FB9ACu;
label_1fb9ac:
    // 0x1fb9ac: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x1fb9acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_1fb9b0:
    // 0x1fb9b0: 0x10440071  beq         $v0, $a0, . + 4 + (0x71 << 2)
label_1fb9b4:
    if (ctx->pc == 0x1FB9B4u) {
        ctx->pc = 0x1FB9B8u;
        goto label_1fb9b8;
    }
    ctx->pc = 0x1FB9B0u;
    {
        const bool branch_taken_0x1fb9b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fb9b0) {
            ctx->pc = 0x1FBB78u;
            goto label_1fbb78;
        }
    }
    ctx->pc = 0x1FB9B8u;
label_1fb9b8:
    // 0x1fb9b8: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x1fb9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_1fb9bc:
    // 0x1fb9bc: 0x1045006e  beq         $v0, $a1, . + 4 + (0x6E << 2)
label_1fb9c0:
    if (ctx->pc == 0x1FB9C0u) {
        ctx->pc = 0x1FB9C4u;
        goto label_1fb9c4;
    }
    ctx->pc = 0x1FB9BCu;
    {
        const bool branch_taken_0x1fb9bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fb9bc) {
            ctx->pc = 0x1FBB78u;
            goto label_1fbb78;
        }
    }
    ctx->pc = 0x1FB9C4u;
label_1fb9c4:
    // 0x1fb9c4: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x1fb9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_1fb9c8:
    // 0x1fb9c8: 0x1045006b  beq         $v0, $a1, . + 4 + (0x6B << 2)
label_1fb9cc:
    if (ctx->pc == 0x1FB9CCu) {
        ctx->pc = 0x1FB9D0u;
        goto label_1fb9d0;
    }
    ctx->pc = 0x1FB9C8u;
    {
        const bool branch_taken_0x1fb9c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fb9c8) {
            ctx->pc = 0x1FBB78u;
            goto label_1fbb78;
        }
    }
    ctx->pc = 0x1FB9D0u;
label_1fb9d0:
    // 0x1fb9d0: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x1fb9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_1fb9d4:
    // 0x1fb9d4: 0x10430068  beq         $v0, $v1, . + 4 + (0x68 << 2)
label_1fb9d8:
    if (ctx->pc == 0x1FB9D8u) {
        ctx->pc = 0x1FB9DCu;
        goto label_1fb9dc;
    }
    ctx->pc = 0x1FB9D4u;
    {
        const bool branch_taken_0x1fb9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fb9d4) {
            ctx->pc = 0x1FBB78u;
            goto label_1fbb78;
        }
    }
    ctx->pc = 0x1FB9DCu;
label_1fb9dc:
    // 0x1fb9dc: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x1fb9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1fb9e0:
    // 0x1fb9e0: 0x10440065  beq         $v0, $a0, . + 4 + (0x65 << 2)
label_1fb9e4:
    if (ctx->pc == 0x1FB9E4u) {
        ctx->pc = 0x1FB9E8u;
        goto label_1fb9e8;
    }
    ctx->pc = 0x1FB9E0u;
    {
        const bool branch_taken_0x1fb9e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fb9e0) {
            ctx->pc = 0x1FBB78u;
            goto label_1fbb78;
        }
    }
    ctx->pc = 0x1FB9E8u;
label_1fb9e8:
    // 0x1fb9e8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1fb9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1fb9ec:
    // 0x1fb9ec: 0x10450062  beq         $v0, $a1, . + 4 + (0x62 << 2)
label_1fb9f0:
    if (ctx->pc == 0x1FB9F0u) {
        ctx->pc = 0x1FB9F4u;
        goto label_1fb9f4;
    }
    ctx->pc = 0x1FB9ECu;
    {
        const bool branch_taken_0x1fb9ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fb9ec) {
            ctx->pc = 0x1FBB78u;
            goto label_1fbb78;
        }
    }
    ctx->pc = 0x1FB9F4u;
label_1fb9f4:
    // 0x1fb9f4: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1fb9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1fb9f8:
    // 0x1fb9f8: 0x10450057  beq         $v0, $a1, . + 4 + (0x57 << 2)
label_1fb9fc:
    if (ctx->pc == 0x1FB9FCu) {
        ctx->pc = 0x1FBA00u;
        goto label_1fba00;
    }
    ctx->pc = 0x1FB9F8u;
    {
        const bool branch_taken_0x1fb9f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fb9f8) {
            ctx->pc = 0x1FBB58u;
            goto label_1fbb58;
        }
    }
    ctx->pc = 0x1FBA00u;
label_1fba00:
    // 0x1fba00: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x1fba00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_1fba04:
    // 0x1fba04: 0x10430048  beq         $v0, $v1, . + 4 + (0x48 << 2)
label_1fba08:
    if (ctx->pc == 0x1FBA08u) {
        ctx->pc = 0x1FBA0Cu;
        goto label_1fba0c;
    }
    ctx->pc = 0x1FBA04u;
    {
        const bool branch_taken_0x1fba04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fba04) {
            ctx->pc = 0x1FBB28u;
            goto label_1fbb28;
        }
    }
    ctx->pc = 0x1FBA0Cu;
label_1fba0c:
    // 0x1fba0c: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1fba0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_1fba10:
    // 0x1fba10: 0x10440023  beq         $v0, $a0, . + 4 + (0x23 << 2)
label_1fba14:
    if (ctx->pc == 0x1FBA14u) {
        ctx->pc = 0x1FBA18u;
        goto label_1fba18;
    }
    ctx->pc = 0x1FBA10u;
    {
        const bool branch_taken_0x1fba10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fba10) {
            ctx->pc = 0x1FBAA0u;
            goto label_1fbaa0;
        }
    }
    ctx->pc = 0x1FBA18u;
label_1fba18:
    // 0x1fba18: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x1fba18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_1fba1c:
    // 0x1fba1c: 0x10450015  beq         $v0, $a1, . + 4 + (0x15 << 2)
label_1fba20:
    if (ctx->pc == 0x1FBA20u) {
        ctx->pc = 0x1FBA24u;
        goto label_1fba24;
    }
    ctx->pc = 0x1FBA1Cu;
    {
        const bool branch_taken_0x1fba1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fba1c) {
            ctx->pc = 0x1FBA74u;
            goto label_1fba74;
        }
    }
    ctx->pc = 0x1FBA24u;
label_1fba24:
    // 0x1fba24: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1fba24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1fba28:
    // 0x1fba28: 0x10450012  beq         $v0, $a1, . + 4 + (0x12 << 2)
label_1fba2c:
    if (ctx->pc == 0x1FBA2Cu) {
        ctx->pc = 0x1FBA30u;
        goto label_1fba30;
    }
    ctx->pc = 0x1FBA28u;
    {
        const bool branch_taken_0x1fba28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fba28) {
            ctx->pc = 0x1FBA74u;
            goto label_1fba74;
        }
    }
    ctx->pc = 0x1FBA30u;
label_1fba30:
    // 0x1fba30: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_1fba34:
    if (ctx->pc == 0x1FBA34u) {
        ctx->pc = 0x1FBA38u;
        goto label_1fba38;
    }
    ctx->pc = 0x1FBA30u;
    {
        const bool branch_taken_0x1fba30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fba30) {
            ctx->pc = 0x1FBA74u;
            goto label_1fba74;
        }
    }
    ctx->pc = 0x1FBA38u;
label_1fba38:
    // 0x1fba38: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x1fba38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_1fba3c:
    // 0x1fba3c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
label_1fba40:
    if (ctx->pc == 0x1FBA40u) {
        ctx->pc = 0x1FBA44u;
        goto label_1fba44;
    }
    ctx->pc = 0x1FBA3Cu;
    {
        const bool branch_taken_0x1fba3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fba3c) {
            ctx->pc = 0x1FBA4Cu;
            goto label_1fba4c;
        }
    }
    ctx->pc = 0x1FBA44u;
label_1fba44:
    // 0x1fba44: 0x10000677  b           . + 4 + (0x677 << 2)
label_1fba48:
    if (ctx->pc == 0x1FBA48u) {
        ctx->pc = 0x1FBA4Cu;
        goto label_1fba4c;
    }
    ctx->pc = 0x1FBA44u;
    {
        const bool branch_taken_0x1fba44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fba44) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FBA4Cu;
label_1fba4c:
    // 0x1fba4c: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fba4cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fba50:
    // 0x1fba50: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fba50u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fba54:
    // 0x1fba54: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fba54u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fba58:
    // 0x1fba58: 0xc07e4d0  jal         func_1F9340
label_1fba5c:
    if (ctx->pc == 0x1FBA5Cu) {
        ctx->pc = 0x1FBA60u;
        goto label_1fba60;
    }
    ctx->pc = 0x1FBA58u;
    SET_GPR_U32(ctx, 31, 0x1FBA60u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FBA58u, 0x1FBA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBA60u;
label_1fba60:
    // 0x1fba60: 0xc059a74  jal         func_1669D0
label_1fba64:
    if (ctx->pc == 0x1FBA64u) {
        ctx->pc = 0x1FBA68u;
        goto label_1fba68;
    }
    ctx->pc = 0x1FBA60u;
    SET_GPR_U32(ctx, 31, 0x1FBA68u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FBA60u, 0x1FBA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBA68u;
label_1fba68:
    // 0x1fba68: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fba68u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fba6c:
    // 0x1fba6c: 0x1000066d  b           . + 4 + (0x66D << 2)
label_1fba70:
    if (ctx->pc == 0x1FBA70u) {
        ctx->pc = 0x1FBA74u;
        goto label_1fba74;
    }
    ctx->pc = 0x1FBA6Cu;
    {
        const bool branch_taken_0x1fba6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fba6c) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FBA74u;
label_1fba74:
    // 0x1fba74: 0x97a500a8  lhu         $a1, 0xA8($sp)
    ctx->pc = 0x1fba74u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fba78:
    // 0x1fba78: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fba78u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fba7c:
    // 0x1fba7c: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fba7cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fba80:
    // 0x1fba80: 0xc07e4d0  jal         func_1F9340
label_1fba84:
    if (ctx->pc == 0x1FBA84u) {
        ctx->pc = 0x1FBA88u;
        goto label_1fba88;
    }
    ctx->pc = 0x1FBA80u;
    SET_GPR_U32(ctx, 31, 0x1FBA88u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FBA80u, 0x1FBA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBA88u;
label_1fba88:
    // 0x1fba88: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fba88u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fba8c:
    // 0x1fba8c: 0xc059a74  jal         func_1669D0
label_1fba90:
    if (ctx->pc == 0x1FBA90u) {
        ctx->pc = 0x1FBA94u;
        goto label_1fba94;
    }
    ctx->pc = 0x1FBA8Cu;
    SET_GPR_U32(ctx, 31, 0x1FBA94u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FBA8Cu, 0x1FBA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBA94u;
label_1fba94:
    // 0x1fba94: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fba94u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fba98:
    // 0x1fba98: 0x10000662  b           . + 4 + (0x662 << 2)
label_1fba9c:
    if (ctx->pc == 0x1FBA9Cu) {
        ctx->pc = 0x1FBAA0u;
        goto label_1fbaa0;
    }
    ctx->pc = 0x1FBA98u;
    {
        const bool branch_taken_0x1fba98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fba98) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FBAA0u;
label_1fbaa0:
    // 0x1fbaa0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1fbaa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fbaa4:
    // 0x1fbaa4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fbaa4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fbaa8:
    // 0x1fbaa8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fbaa8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fbaac:
    // 0x1fbaac: 0xc0584f0  jal         func_1613C0
label_1fbab0:
    if (ctx->pc == 0x1FBAB0u) {
        ctx->pc = 0x1FBAB4u;
        goto label_1fbab4;
    }
    ctx->pc = 0x1FBAACu;
    SET_GPR_U32(ctx, 31, 0x1FBAB4u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FBAACu, 0x1FBAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBAB4u;
label_1fbab4:
    // 0x1fbab4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fbab4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbab8:
    // 0x1fbab8: 0x939589d8  lbu         $s5, -0x7628($gp)
    ctx->pc = 0x1fbab8u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
label_1fbabc:
    // 0x1fbabc: 0x32a400ff  andi        $a0, $s5, 0xFF
    ctx->pc = 0x1fbabcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
label_1fbac0:
    // 0x1fbac0: 0x30850001  andi        $a1, $a0, 0x1
    ctx->pc = 0x1fbac0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_1fbac4:
    // 0x1fbac4: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_1fbac8:
    if (ctx->pc == 0x1FBAC8u) {
        ctx->pc = 0x1FBACCu;
        goto label_1fbacc;
    }
    ctx->pc = 0x1FBAC4u;
    {
        const bool branch_taken_0x1fbac4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbac4) {
            ctx->pc = 0x1FBAD8u;
            goto label_1fbad8;
        }
    }
    ctx->pc = 0x1FBACCu;
label_1fbacc:
    // 0x1fbacc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1fbaccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fbad0:
    // 0x1fbad0: 0x10000002  b           . + 4 + (0x2 << 2)
label_1fbad4:
    if (ctx->pc == 0x1FBAD4u) {
        ctx->pc = 0x1FBAD8u;
        goto label_1fbad8;
    }
    ctx->pc = 0x1FBAD0u;
    {
        const bool branch_taken_0x1fbad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbad0) {
            ctx->pc = 0x1FBADCu;
            goto label_1fbadc;
        }
    }
    ctx->pc = 0x1FBAD8u;
label_1fbad8:
    // 0x1fbad8: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1fbad8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fbadc:
    // 0x1fbadc: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1fbadcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1fbae0:
    // 0x1fbae0: 0xc05345c  jal         func_14D170
label_1fbae4:
    if (ctx->pc == 0x1FBAE4u) {
        ctx->pc = 0x1FBAE8u;
        goto label_1fbae8;
    }
    ctx->pc = 0x1FBAE0u;
    SET_GPR_U32(ctx, 31, 0x1FBAE8u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FBAE0u, 0x1FBAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBAE8u;
label_1fbae8:
    // 0x1fbae8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fbae8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbaec:
    // 0x1fbaec: 0xc05f014  jal         func_17C050
label_1fbaf0:
    if (ctx->pc == 0x1FBAF0u) {
        ctx->pc = 0x1FBAF4u;
        goto label_1fbaf4;
    }
    ctx->pc = 0x1FBAECu;
    SET_GPR_U32(ctx, 31, 0x1FBAF4u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FBAECu, 0x1FBAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBAF4u;
label_1fbaf4:
    // 0x1fbaf4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fbaf4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbaf8:
    // 0x1fbaf8: 0xc053914  jal         func_14E450
label_1fbafc:
    if (ctx->pc == 0x1FBAFCu) {
        ctx->pc = 0x1FBB00u;
        goto label_1fbb00;
    }
    ctx->pc = 0x1FBAF8u;
    SET_GPR_U32(ctx, 31, 0x1FBB00u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FBAF8u, 0x1FBB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBB00u;
label_1fbb00:
    // 0x1fbb00: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fbb00u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbb04:
    // 0x1fbb04: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fbb04u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fbb08:
    // 0x1fbb08: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fbb08u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fbb0c:
    // 0x1fbb0c: 0xc07e4d0  jal         func_1F9340
label_1fbb10:
    if (ctx->pc == 0x1FBB10u) {
        ctx->pc = 0x1FBB14u;
        goto label_1fbb14;
    }
    ctx->pc = 0x1FBB0Cu;
    SET_GPR_U32(ctx, 31, 0x1FBB14u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FBB0Cu, 0x1FBB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBB14u;
label_1fbb14:
    // 0x1fbb14: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fbb14u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbb18:
    // 0x1fbb18: 0xc059a74  jal         func_1669D0
label_1fbb1c:
    if (ctx->pc == 0x1FBB1Cu) {
        ctx->pc = 0x1FBB20u;
        goto label_1fbb20;
    }
    ctx->pc = 0x1FBB18u;
    SET_GPR_U32(ctx, 31, 0x1FBB20u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FBB18u, 0x1FBB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBB20u;
label_1fbb20:
    // 0x1fbb20: 0x10000640  b           . + 4 + (0x640 << 2)
label_1fbb24:
    if (ctx->pc == 0x1FBB24u) {
        ctx->pc = 0x1FBB28u;
        goto label_1fbb28;
    }
    ctx->pc = 0x1FBB20u;
    {
        const bool branch_taken_0x1fbb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbb20) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FBB28u;
label_1fbb28:
    // 0x1fbb28: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fbb28u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fbb2c:
    // 0x1fbb2c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fbb2cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbb30:
    // 0x1fbb30: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fbb30u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fbb34:
    // 0x1fbb34: 0xc07e4d0  jal         func_1F9340
label_1fbb38:
    if (ctx->pc == 0x1FBB38u) {
        ctx->pc = 0x1FBB3Cu;
        goto label_1fbb3c;
    }
    ctx->pc = 0x1FBB34u;
    SET_GPR_U32(ctx, 31, 0x1FBB3Cu);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FBB34u, 0x1FBB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBB3Cu;
label_1fbb3c:
    // 0x1fbb3c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fbb3cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbb40:
    // 0x1fbb40: 0xc04f9b0  jal         func_13E6C0
label_1fbb44:
    if (ctx->pc == 0x1FBB44u) {
        ctx->pc = 0x1FBB48u;
        goto label_1fbb48;
    }
    ctx->pc = 0x1FBB40u;
    SET_GPR_U32(ctx, 31, 0x1FBB48u);
    ctx->pc = 0x13E6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E6C0u, 0x1FBB40u, 0x1FBB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBB48u;
label_1fbb48:
    // 0x1fbb48: 0xc059a74  jal         func_1669D0
label_1fbb4c:
    if (ctx->pc == 0x1FBB4Cu) {
        ctx->pc = 0x1FBB50u;
        goto label_1fbb50;
    }
    ctx->pc = 0x1FBB48u;
    SET_GPR_U32(ctx, 31, 0x1FBB50u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FBB48u, 0x1FBB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBB50u;
label_1fbb50:
    // 0x1fbb50: 0x10000634  b           . + 4 + (0x634 << 2)
label_1fbb54:
    if (ctx->pc == 0x1FBB54u) {
        ctx->pc = 0x1FBB58u;
        goto label_1fbb58;
    }
    ctx->pc = 0x1FBB50u;
    {
        const bool branch_taken_0x1fbb50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbb50) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FBB58u;
label_1fbb58:
    // 0x1fbb58: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fbb58u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fbb5c:
    // 0x1fbb5c: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fbb5cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fbb60:
    // 0x1fbb60: 0xc07e4d0  jal         func_1F9340
label_1fbb64:
    if (ctx->pc == 0x1FBB64u) {
        ctx->pc = 0x1FBB68u;
        goto label_1fbb68;
    }
    ctx->pc = 0x1FBB60u;
    SET_GPR_U32(ctx, 31, 0x1FBB68u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FBB60u, 0x1FBB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBB68u;
label_1fbb68:
    // 0x1fbb68: 0xc059a74  jal         func_1669D0
label_1fbb6c:
    if (ctx->pc == 0x1FBB6Cu) {
        ctx->pc = 0x1FBB70u;
        goto label_1fbb70;
    }
    ctx->pc = 0x1FBB68u;
    SET_GPR_U32(ctx, 31, 0x1FBB70u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FBB68u, 0x1FBB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBB70u;
label_1fbb70:
    // 0x1fbb70: 0x1000062c  b           . + 4 + (0x62C << 2)
label_1fbb74:
    if (ctx->pc == 0x1FBB74u) {
        ctx->pc = 0x1FBB78u;
        goto label_1fbb78;
    }
    ctx->pc = 0x1FBB70u;
    {
        const bool branch_taken_0x1fbb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbb70) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FBB78u;
label_1fbb78:
    // 0x1fbb78: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fbb78u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fbb7c:
    // 0x1fbb7c: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fbb7cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fbb80:
    // 0x1fbb80: 0xc07e4d0  jal         func_1F9340
label_1fbb84:
    if (ctx->pc == 0x1FBB84u) {
        ctx->pc = 0x1FBB88u;
        goto label_1fbb88;
    }
    ctx->pc = 0x1FBB80u;
    SET_GPR_U32(ctx, 31, 0x1FBB88u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FBB80u, 0x1FBB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBB88u;
label_1fbb88:
    // 0x1fbb88: 0xc059a74  jal         func_1669D0
label_1fbb8c:
    if (ctx->pc == 0x1FBB8Cu) {
        ctx->pc = 0x1FBB90u;
        goto label_1fbb90;
    }
    ctx->pc = 0x1FBB88u;
    SET_GPR_U32(ctx, 31, 0x1FBB90u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FBB88u, 0x1FBB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBB90u;
label_1fbb90:
    // 0x1fbb90: 0x10000624  b           . + 4 + (0x624 << 2)
label_1fbb94:
    if (ctx->pc == 0x1FBB94u) {
        ctx->pc = 0x1FBB98u;
        goto label_1fbb98;
    }
    ctx->pc = 0x1FBB90u;
    {
        const bool branch_taken_0x1fbb90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbb90) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FBB98u;
label_1fbb98:
    // 0x1fbb98: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fbb98u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fbb9c:
    // 0x1fbb9c: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fbb9cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fbba0:
    // 0x1fbba0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fbba0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbba4:
    // 0x1fbba4: 0xc07e4d0  jal         func_1F9340
label_1fbba8:
    if (ctx->pc == 0x1FBBA8u) {
        ctx->pc = 0x1FBBACu;
        goto label_1fbbac;
    }
    ctx->pc = 0x1FBBA4u;
    SET_GPR_U32(ctx, 31, 0x1FBBACu);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FBBA4u, 0x1FBBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBBACu;
label_1fbbac:
    // 0x1fbbac: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fbbacu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbbb0:
    // 0x1fbbb0: 0xc059a74  jal         func_1669D0
label_1fbbb4:
    if (ctx->pc == 0x1FBBB4u) {
        ctx->pc = 0x1FBBB8u;
        goto label_1fbbb8;
    }
    ctx->pc = 0x1FBBB0u;
    SET_GPR_U32(ctx, 31, 0x1FBBB8u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FBBB0u, 0x1FBBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBBB8u;
label_1fbbb8:
    // 0x1fbbb8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fbbb8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbbbc:
    // 0x1fbbbc: 0x10000619  b           . + 4 + (0x619 << 2)
label_1fbbc0:
    if (ctx->pc == 0x1FBBC0u) {
        ctx->pc = 0x1FBBC4u;
        goto label_1fbbc4;
    }
    ctx->pc = 0x1FBBBCu;
    {
        const bool branch_taken_0x1fbbbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbbbc) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FBBC4u;
label_1fbbc4:
    // 0x1fbbc4: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fbbc4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fbbc8:
    // 0x1fbbc8: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fbbc8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fbbcc:
    // 0x1fbbcc: 0xc07e4d0  jal         func_1F9340
label_1fbbd0:
    if (ctx->pc == 0x1FBBD0u) {
        ctx->pc = 0x1FBBD4u;
        goto label_1fbbd4;
    }
    ctx->pc = 0x1FBBCCu;
    SET_GPR_U32(ctx, 31, 0x1FBBD4u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FBBCCu, 0x1FBBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBBD4u;
label_1fbbd4:
    // 0x1fbbd4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fbbd4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbbd8:
    // 0x1fbbd8: 0xc059a74  jal         func_1669D0
label_1fbbdc:
    if (ctx->pc == 0x1FBBDCu) {
        ctx->pc = 0x1FBBE0u;
        goto label_1fbbe0;
    }
    ctx->pc = 0x1FBBD8u;
    SET_GPR_U32(ctx, 31, 0x1FBBE0u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FBBD8u, 0x1FBBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBBE0u;
label_1fbbe0:
    // 0x1fbbe0: 0x10000610  b           . + 4 + (0x610 << 2)
label_1fbbe4:
    if (ctx->pc == 0x1FBBE4u) {
        ctx->pc = 0x1FBBE8u;
        goto label_1fbbe8;
    }
    ctx->pc = 0x1FBBE0u;
    {
        const bool branch_taken_0x1fbbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbbe0) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FBBE8u;
label_1fbbe8:
    // 0x1fbbe8: 0x97a400b0  lhu         $a0, 0xB0($sp)
    ctx->pc = 0x1fbbe8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fbbec:
    // 0x1fbbec: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x1fbbecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1fbbf0:
    // 0x1fbbf0: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x1fbbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_1fbbf4:
    // 0x1fbbf4: 0x10a2005f  beq         $a1, $v0, . + 4 + (0x5F << 2)
label_1fbbf8:
    if (ctx->pc == 0x1FBBF8u) {
        ctx->pc = 0x1FBBFCu;
        goto label_1fbbfc;
    }
    ctx->pc = 0x1FBBF4u;
    {
        const bool branch_taken_0x1fbbf4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fbbf4) {
            ctx->pc = 0x1FBD74u;
            goto label_1fbd74;
        }
    }
    ctx->pc = 0x1FBBFCu;
label_1fbbfc:
    // 0x1fbbfc: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x1fbbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_1fbc00:
    // 0x1fbc00: 0x10a20054  beq         $a1, $v0, . + 4 + (0x54 << 2)
label_1fbc04:
    if (ctx->pc == 0x1FBC04u) {
        ctx->pc = 0x1FBC08u;
        goto label_1fbc08;
    }
    ctx->pc = 0x1FBC00u;
    {
        const bool branch_taken_0x1fbc00 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fbc00) {
            ctx->pc = 0x1FBD54u;
            goto label_1fbd54;
        }
    }
    ctx->pc = 0x1FBC08u;
label_1fbc08:
    // 0x1fbc08: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x1fbc08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1fbc0c:
    // 0x1fbc0c: 0x10a40051  beq         $a1, $a0, . + 4 + (0x51 << 2)
label_1fbc10:
    if (ctx->pc == 0x1FBC10u) {
        ctx->pc = 0x1FBC14u;
        goto label_1fbc14;
    }
    ctx->pc = 0x1FBC0Cu;
    {
        const bool branch_taken_0x1fbc0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fbc0c) {
            ctx->pc = 0x1FBD54u;
            goto label_1fbd54;
        }
    }
    ctx->pc = 0x1FBC14u;
label_1fbc14:
    // 0x1fbc14: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1fbc14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1fbc18:
    // 0x1fbc18: 0x10a2004e  beq         $a1, $v0, . + 4 + (0x4E << 2)
label_1fbc1c:
    if (ctx->pc == 0x1FBC1Cu) {
        ctx->pc = 0x1FBC20u;
        goto label_1fbc20;
    }
    ctx->pc = 0x1FBC18u;
    {
        const bool branch_taken_0x1fbc18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fbc18) {
            ctx->pc = 0x1FBD54u;
            goto label_1fbd54;
        }
    }
    ctx->pc = 0x1FBC20u;
label_1fbc20:
    // 0x1fbc20: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1fbc20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1fbc24:
    // 0x1fbc24: 0x10a20042  beq         $a1, $v0, . + 4 + (0x42 << 2)
label_1fbc28:
    if (ctx->pc == 0x1FBC28u) {
        ctx->pc = 0x1FBC2Cu;
        goto label_1fbc2c;
    }
    ctx->pc = 0x1FBC24u;
    {
        const bool branch_taken_0x1fbc24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fbc24) {
            ctx->pc = 0x1FBD30u;
            goto label_1fbd30;
        }
    }
    ctx->pc = 0x1FBC2Cu;
label_1fbc2c:
    // 0x1fbc2c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x1fbc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_1fbc30:
    // 0x1fbc30: 0x10a2001b  beq         $a1, $v0, . + 4 + (0x1B << 2)
label_1fbc34:
    if (ctx->pc == 0x1FBC34u) {
        ctx->pc = 0x1FBC38u;
        goto label_1fbc38;
    }
    ctx->pc = 0x1FBC30u;
    {
        const bool branch_taken_0x1fbc30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fbc30) {
            ctx->pc = 0x1FBCA0u;
            goto label_1fbca0;
        }
    }
    ctx->pc = 0x1FBC38u;
label_1fbc38:
    // 0x1fbc38: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1fbc38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1fbc3c:
    // 0x1fbc3c: 0x10a40018  beq         $a1, $a0, . + 4 + (0x18 << 2)
label_1fbc40:
    if (ctx->pc == 0x1FBC40u) {
        ctx->pc = 0x1FBC44u;
        goto label_1fbc44;
    }
    ctx->pc = 0x1FBC3Cu;
    {
        const bool branch_taken_0x1fbc3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fbc3c) {
            ctx->pc = 0x1FBCA0u;
            goto label_1fbca0;
        }
    }
    ctx->pc = 0x1FBC44u;
label_1fbc44:
    // 0x1fbc44: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1fbc44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fbc48:
    // 0x1fbc48: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
label_1fbc4c:
    if (ctx->pc == 0x1FBC4Cu) {
        ctx->pc = 0x1FBC50u;
        goto label_1fbc50;
    }
    ctx->pc = 0x1FBC48u;
    {
        const bool branch_taken_0x1fbc48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fbc48) {
            ctx->pc = 0x1FBC78u;
            goto label_1fbc78;
        }
    }
    ctx->pc = 0x1FBC50u;
label_1fbc50:
    // 0x1fbc50: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x1fbc50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1fbc54:
    // 0x1fbc54: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
label_1fbc58:
    if (ctx->pc == 0x1FBC58u) {
        ctx->pc = 0x1FBC5Cu;
        goto label_1fbc5c;
    }
    ctx->pc = 0x1FBC54u;
    {
        const bool branch_taken_0x1fbc54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fbc54) {
            ctx->pc = 0x1FBC78u;
            goto label_1fbc78;
        }
    }
    ctx->pc = 0x1FBC5Cu;
label_1fbc5c:
    // 0x1fbc5c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1fbc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1fbc60:
    // 0x1fbc60: 0x10a40005  beq         $a1, $a0, . + 4 + (0x5 << 2)
label_1fbc64:
    if (ctx->pc == 0x1FBC64u) {
        ctx->pc = 0x1FBC68u;
        goto label_1fbc68;
    }
    ctx->pc = 0x1FBC60u;
    {
        const bool branch_taken_0x1fbc60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fbc60) {
            ctx->pc = 0x1FBC78u;
            goto label_1fbc78;
        }
    }
    ctx->pc = 0x1FBC68u;
label_1fbc68:
    // 0x1fbc68: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_1fbc6c:
    if (ctx->pc == 0x1FBC6Cu) {
        ctx->pc = 0x1FBC70u;
        goto label_1fbc70;
    }
    ctx->pc = 0x1FBC68u;
    {
        const bool branch_taken_0x1fbc68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbc68) {
            ctx->pc = 0x1FBC78u;
            goto label_1fbc78;
        }
    }
    ctx->pc = 0x1FBC70u;
label_1fbc70:
    // 0x1fbc70: 0x100005ec  b           . + 4 + (0x5EC << 2)
label_1fbc74:
    if (ctx->pc == 0x1FBC74u) {
        ctx->pc = 0x1FBC78u;
        goto label_1fbc78;
    }
    ctx->pc = 0x1FBC70u;
    {
        const bool branch_taken_0x1fbc70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbc70) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FBC78u;
label_1fbc78:
    // 0x1fbc78: 0x97a500a8  lhu         $a1, 0xA8($sp)
    ctx->pc = 0x1fbc78u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fbc7c:
    // 0x1fbc7c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fbc7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fbc80:
    // 0x1fbc80: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fbc80u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fbc84:
    // 0x1fbc84: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fbc84u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbc88:
    // 0x1fbc88: 0xc07e4d0  jal         func_1F9340
label_1fbc8c:
    if (ctx->pc == 0x1FBC8Cu) {
        ctx->pc = 0x1FBC90u;
        goto label_1fbc90;
    }
    ctx->pc = 0x1FBC88u;
    SET_GPR_U32(ctx, 31, 0x1FBC90u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FBC88u, 0x1FBC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBC90u;
label_1fbc90:
    // 0x1fbc90: 0xc059a74  jal         func_1669D0
label_1fbc94:
    if (ctx->pc == 0x1FBC94u) {
        ctx->pc = 0x1FBC98u;
        goto label_1fbc98;
    }
    ctx->pc = 0x1FBC90u;
    SET_GPR_U32(ctx, 31, 0x1FBC98u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FBC90u, 0x1FBC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBC98u;
label_1fbc98:
    // 0x1fbc98: 0x100005e2  b           . + 4 + (0x5E2 << 2)
label_1fbc9c:
    if (ctx->pc == 0x1FBC9Cu) {
        ctx->pc = 0x1FBCA0u;
        goto label_1fbca0;
    }
    ctx->pc = 0x1FBC98u;
    {
        const bool branch_taken_0x1fbc98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbc98) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FBCA0u;
label_1fbca0:
    // 0x1fbca0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1fbca0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1fbca4:
    // 0x1fbca4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1fbca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1fbca8:
    // 0x1fbca8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fbca8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1fbcac:
    // 0x1fbcac: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1fbcacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1fbcb0:
    // 0x1fbcb0: 0xc052e10  jal         func_14B840
label_1fbcb4:
    if (ctx->pc == 0x1FBCB4u) {
        ctx->pc = 0x1FBCB8u;
        goto label_1fbcb8;
    }
    ctx->pc = 0x1FBCB0u;
    SET_GPR_U32(ctx, 31, 0x1FBCB8u);
    ctx->pc = 0x14B840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B840u, 0x1FBCB0u, 0x1FBCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBCB8u;
label_1fbcb8:
    // 0x1fbcb8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fbcb8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbcbc:
    // 0x1fbcbc: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1fbcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
label_1fbcc0:
    // 0x1fbcc0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fbcc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1fbcc4:
    // 0x1fbcc4: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1fbcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
label_1fbcc8:
    // 0x1fbcc8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fbcc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1fbccc:
    // 0x1fbccc: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1fbcccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
label_1fbcd0:
    // 0x1fbcd0: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1fbcd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1fbcd4:
    // 0x1fbcd4: 0x3c040084  lui         $a0, 0x84
    ctx->pc = 0x1fbcd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)132 << 16));
label_1fbcd8:
    // 0x1fbcd8: 0x2485c290  addiu       $a1, $a0, -0x3D70
    ctx->pc = 0x1fbcd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951568));
label_1fbcdc:
    // 0x1fbcdc: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fbcdcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fbce0:
    // 0x1fbce0: 0xc052dfc  jal         func_14B7F0
label_1fbce4:
    if (ctx->pc == 0x1FBCE4u) {
        ctx->pc = 0x1FBCE8u;
        goto label_1fbce8;
    }
    ctx->pc = 0x1FBCE0u;
    SET_GPR_U32(ctx, 31, 0x1FBCE8u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x1FBCE0u, 0x1FBCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBCE8u;
label_1fbce8:
    // 0x1fbce8: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1fbce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
label_1fbcec:
    // 0x1fbcec: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fbcecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1fbcf0:
    // 0x1fbcf0: 0x3c054300  lui         $a1, 0x4300
    ctx->pc = 0x1fbcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17152 << 16));
label_1fbcf4:
    // 0x1fbcf4: 0x44856800  mtc1        $a1, $f13
    ctx->pc = 0x1fbcf4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1fbcf8:
    // 0x1fbcf8: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1fbcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
label_1fbcfc:
    // 0x1fbcfc: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x1fbcfcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1fbd00:
    // 0x1fbd00: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1fbd00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
label_1fbd04:
    // 0x1fbd04: 0x2444c250  addiu       $a0, $v0, -0x3DB0
    ctx->pc = 0x1fbd04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951504));
label_1fbd08:
    // 0x1fbd08: 0xc052dfc  jal         func_14B7F0
label_1fbd0c:
    if (ctx->pc == 0x1FBD0Cu) {
        ctx->pc = 0x1FBD10u;
        goto label_1fbd10;
    }
    ctx->pc = 0x1FBD08u;
    SET_GPR_U32(ctx, 31, 0x1FBD10u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x1FBD08u, 0x1FBD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBD10u;
label_1fbd10:
    // 0x1fbd10: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fbd10u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fbd14:
    // 0x1fbd14: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fbd14u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fbd18:
    // 0x1fbd18: 0xc07e4d0  jal         func_1F9340
label_1fbd1c:
    if (ctx->pc == 0x1FBD1Cu) {
        ctx->pc = 0x1FBD20u;
        goto label_1fbd20;
    }
    ctx->pc = 0x1FBD18u;
    SET_GPR_U32(ctx, 31, 0x1FBD20u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FBD18u, 0x1FBD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBD20u;
label_1fbd20:
    // 0x1fbd20: 0xc059a74  jal         func_1669D0
label_1fbd24:
    if (ctx->pc == 0x1FBD24u) {
        ctx->pc = 0x1FBD28u;
        goto label_1fbd28;
    }
    ctx->pc = 0x1FBD20u;
    SET_GPR_U32(ctx, 31, 0x1FBD28u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FBD20u, 0x1FBD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBD28u;
label_1fbd28:
    // 0x1fbd28: 0x100005be  b           . + 4 + (0x5BE << 2)
label_1fbd2c:
    if (ctx->pc == 0x1FBD2Cu) {
        ctx->pc = 0x1FBD30u;
        goto label_1fbd30;
    }
    ctx->pc = 0x1FBD28u;
    {
        const bool branch_taken_0x1fbd28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbd28) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FBD30u;
label_1fbd30:
    // 0x1fbd30: 0x97a500a8  lhu         $a1, 0xA8($sp)
    ctx->pc = 0x1fbd30u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fbd34:
    // 0x1fbd34: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fbd34u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fbd38:
    // 0x1fbd38: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fbd38u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fbd3c:
    // 0x1fbd3c: 0xc07e4d0  jal         func_1F9340
label_1fbd40:
    if (ctx->pc == 0x1FBD40u) {
        ctx->pc = 0x1FBD44u;
        goto label_1fbd44;
    }
    ctx->pc = 0x1FBD3Cu;
    SET_GPR_U32(ctx, 31, 0x1FBD44u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FBD3Cu, 0x1FBD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBD44u;
label_1fbd44:
    // 0x1fbd44: 0xc059a74  jal         func_1669D0
label_1fbd48:
    if (ctx->pc == 0x1FBD48u) {
        ctx->pc = 0x1FBD4Cu;
        goto label_1fbd4c;
    }
    ctx->pc = 0x1FBD44u;
    SET_GPR_U32(ctx, 31, 0x1FBD4Cu);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FBD44u, 0x1FBD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBD4Cu;
label_1fbd4c:
    // 0x1fbd4c: 0x100005b5  b           . + 4 + (0x5B5 << 2)
label_1fbd50:
    if (ctx->pc == 0x1FBD50u) {
        ctx->pc = 0x1FBD54u;
        goto label_1fbd54;
    }
    ctx->pc = 0x1FBD4Cu;
    {
        const bool branch_taken_0x1fbd4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbd4c) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FBD54u;
label_1fbd54:
    // 0x1fbd54: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fbd54u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fbd58:
    // 0x1fbd58: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fbd58u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fbd5c:
    // 0x1fbd5c: 0xc07e4d0  jal         func_1F9340
label_1fbd60:
    if (ctx->pc == 0x1FBD60u) {
        ctx->pc = 0x1FBD64u;
        goto label_1fbd64;
    }
    ctx->pc = 0x1FBD5Cu;
    SET_GPR_U32(ctx, 31, 0x1FBD64u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FBD5Cu, 0x1FBD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBD64u;
label_1fbd64:
    // 0x1fbd64: 0xc059a74  jal         func_1669D0
label_1fbd68:
    if (ctx->pc == 0x1FBD68u) {
        ctx->pc = 0x1FBD6Cu;
        goto label_1fbd6c;
    }
    ctx->pc = 0x1FBD64u;
    SET_GPR_U32(ctx, 31, 0x1FBD6Cu);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FBD64u, 0x1FBD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBD6Cu;
label_1fbd6c:
    // 0x1fbd6c: 0x100005ad  b           . + 4 + (0x5AD << 2)
label_1fbd70:
    if (ctx->pc == 0x1FBD70u) {
        ctx->pc = 0x1FBD74u;
        goto label_1fbd74;
    }
    ctx->pc = 0x1FBD6Cu;
    {
        const bool branch_taken_0x1fbd6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbd6c) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FBD74u;
label_1fbd74:
    // 0x1fbd74: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1fbd74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1fbd78:
    // 0x1fbd78: 0xc05345c  jal         func_14D170
label_1fbd7c:
    if (ctx->pc == 0x1FBD7Cu) {
        ctx->pc = 0x1FBD80u;
        goto label_1fbd80;
    }
    ctx->pc = 0x1FBD78u;
    SET_GPR_U32(ctx, 31, 0x1FBD80u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FBD78u, 0x1FBD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBD80u;
label_1fbd80:
    // 0x1fbd80: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fbd80u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbd84:
    // 0x1fbd84: 0xc05f014  jal         func_17C050
label_1fbd88:
    if (ctx->pc == 0x1FBD88u) {
        ctx->pc = 0x1FBD8Cu;
        goto label_1fbd8c;
    }
    ctx->pc = 0x1FBD84u;
    SET_GPR_U32(ctx, 31, 0x1FBD8Cu);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FBD84u, 0x1FBD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBD8Cu;
label_1fbd8c:
    // 0x1fbd8c: 0xc053914  jal         func_14E450
label_1fbd90:
    if (ctx->pc == 0x1FBD90u) {
        ctx->pc = 0x1FBD94u;
        goto label_1fbd94;
    }
    ctx->pc = 0x1FBD8Cu;
    SET_GPR_U32(ctx, 31, 0x1FBD94u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FBD8Cu, 0x1FBD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBD94u;
label_1fbd94:
    // 0x1fbd94: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fbd94u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fbd98:
    // 0x1fbd98: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fbd98u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fbd9c:
    // 0x1fbd9c: 0xc07e4d0  jal         func_1F9340
label_1fbda0:
    if (ctx->pc == 0x1FBDA0u) {
        ctx->pc = 0x1FBDA4u;
        goto label_1fbda4;
    }
    ctx->pc = 0x1FBD9Cu;
    SET_GPR_U32(ctx, 31, 0x1FBDA4u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FBD9Cu, 0x1FBDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBDA4u;
label_1fbda4:
    // 0x1fbda4: 0xc059a74  jal         func_1669D0
label_1fbda8:
    if (ctx->pc == 0x1FBDA8u) {
        ctx->pc = 0x1FBDACu;
        goto label_1fbdac;
    }
    ctx->pc = 0x1FBDA4u;
    SET_GPR_U32(ctx, 31, 0x1FBDACu);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FBDA4u, 0x1FBDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBDACu;
label_1fbdac:
    // 0x1fbdac: 0x1000059d  b           . + 4 + (0x59D << 2)
label_1fbdb0:
    if (ctx->pc == 0x1FBDB0u) {
        ctx->pc = 0x1FBDB4u;
        goto label_1fbdb4;
    }
    ctx->pc = 0x1FBDACu;
    {
        const bool branch_taken_0x1fbdac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbdac) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FBDB4u;
label_1fbdb4:
    // 0x1fbdb4: 0x97a400b0  lhu         $a0, 0xB0($sp)
    ctx->pc = 0x1fbdb4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fbdb8:
    // 0x1fbdb8: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x1fbdb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1fbdbc:
    // 0x1fbdbc: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x1fbdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_1fbdc0:
    // 0x1fbdc0: 0x10a20045  beq         $a1, $v0, . + 4 + (0x45 << 2)
label_1fbdc4:
    if (ctx->pc == 0x1FBDC4u) {
        ctx->pc = 0x1FBDC8u;
        goto label_1fbdc8;
    }
    ctx->pc = 0x1FBDC0u;
    {
        const bool branch_taken_0x1fbdc0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fbdc0) {
            ctx->pc = 0x1FBED8u;
            goto label_1fbed8;
        }
    }
    ctx->pc = 0x1FBDC8u;
label_1fbdc8:
    // 0x1fbdc8: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x1fbdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_1fbdcc:
    // 0x1fbdcc: 0x10a20038  beq         $a1, $v0, . + 4 + (0x38 << 2)
label_1fbdd0:
    if (ctx->pc == 0x1FBDD0u) {
        ctx->pc = 0x1FBDD4u;
        goto label_1fbdd4;
    }
    ctx->pc = 0x1FBDCCu;
    {
        const bool branch_taken_0x1fbdcc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fbdcc) {
            ctx->pc = 0x1FBEB0u;
            goto label_1fbeb0;
        }
    }
    ctx->pc = 0x1FBDD4u;
label_1fbdd4:
    // 0x1fbdd4: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x1fbdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1fbdd8:
    // 0x1fbdd8: 0x10a20035  beq         $a1, $v0, . + 4 + (0x35 << 2)
label_1fbddc:
    if (ctx->pc == 0x1FBDDCu) {
        ctx->pc = 0x1FBDE0u;
        goto label_1fbde0;
    }
    ctx->pc = 0x1FBDD8u;
    {
        const bool branch_taken_0x1fbdd8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fbdd8) {
            ctx->pc = 0x1FBEB0u;
            goto label_1fbeb0;
        }
    }
    ctx->pc = 0x1FBDE0u;
label_1fbde0:
    // 0x1fbde0: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1fbde0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1fbde4:
    // 0x1fbde4: 0x10a20032  beq         $a1, $v0, . + 4 + (0x32 << 2)
label_1fbde8:
    if (ctx->pc == 0x1FBDE8u) {
        ctx->pc = 0x1FBDECu;
        goto label_1fbdec;
    }
    ctx->pc = 0x1FBDE4u;
    {
        const bool branch_taken_0x1fbde4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fbde4) {
            ctx->pc = 0x1FBEB0u;
            goto label_1fbeb0;
        }
    }
    ctx->pc = 0x1FBDECu;
label_1fbdec:
    // 0x1fbdec: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1fbdecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1fbdf0:
    // 0x1fbdf0: 0x10a2002f  beq         $a1, $v0, . + 4 + (0x2F << 2)
label_1fbdf4:
    if (ctx->pc == 0x1FBDF4u) {
        ctx->pc = 0x1FBDF8u;
        goto label_1fbdf8;
    }
    ctx->pc = 0x1FBDF0u;
    {
        const bool branch_taken_0x1fbdf0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fbdf0) {
            ctx->pc = 0x1FBEB0u;
            goto label_1fbeb0;
        }
    }
    ctx->pc = 0x1FBDF8u;
label_1fbdf8:
    // 0x1fbdf8: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x1fbdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1fbdfc:
    // 0x1fbdfc: 0x10a20022  beq         $a1, $v0, . + 4 + (0x22 << 2)
label_1fbe00:
    if (ctx->pc == 0x1FBE00u) {
        ctx->pc = 0x1FBE04u;
        goto label_1fbe04;
    }
    ctx->pc = 0x1FBDFCu;
    {
        const bool branch_taken_0x1fbdfc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fbdfc) {
            ctx->pc = 0x1FBE88u;
            goto label_1fbe88;
        }
    }
    ctx->pc = 0x1FBE04u;
label_1fbe04:
    // 0x1fbe04: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1fbe04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fbe08:
    // 0x1fbe08: 0x10a4001f  beq         $a1, $a0, . + 4 + (0x1F << 2)
label_1fbe0c:
    if (ctx->pc == 0x1FBE0Cu) {
        ctx->pc = 0x1FBE10u;
        goto label_1fbe10;
    }
    ctx->pc = 0x1FBE08u;
    {
        const bool branch_taken_0x1fbe08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fbe08) {
            ctx->pc = 0x1FBE88u;
            goto label_1fbe88;
        }
    }
    ctx->pc = 0x1FBE10u;
label_1fbe10:
    // 0x1fbe10: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1fbe10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1fbe14:
    // 0x1fbe14: 0x10a2001c  beq         $a1, $v0, . + 4 + (0x1C << 2)
label_1fbe18:
    if (ctx->pc == 0x1FBE18u) {
        ctx->pc = 0x1FBE1Cu;
        goto label_1fbe1c;
    }
    ctx->pc = 0x1FBE14u;
    {
        const bool branch_taken_0x1fbe14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fbe14) {
            ctx->pc = 0x1FBE88u;
            goto label_1fbe88;
        }
    }
    ctx->pc = 0x1FBE1Cu;
label_1fbe1c:
    // 0x1fbe1c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1fbe1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1fbe20:
    // 0x1fbe20: 0x10a2000f  beq         $a1, $v0, . + 4 + (0xF << 2)
label_1fbe24:
    if (ctx->pc == 0x1FBE24u) {
        ctx->pc = 0x1FBE28u;
        goto label_1fbe28;
    }
    ctx->pc = 0x1FBE20u;
    {
        const bool branch_taken_0x1fbe20 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fbe20) {
            ctx->pc = 0x1FBE60u;
            goto label_1fbe60;
        }
    }
    ctx->pc = 0x1FBE28u;
label_1fbe28:
    // 0x1fbe28: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_1fbe2c:
    if (ctx->pc == 0x1FBE2Cu) {
        ctx->pc = 0x1FBE30u;
        goto label_1fbe30;
    }
    ctx->pc = 0x1FBE28u;
    {
        const bool branch_taken_0x1fbe28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbe28) {
            ctx->pc = 0x1FBE38u;
            goto label_1fbe38;
        }
    }
    ctx->pc = 0x1FBE30u;
label_1fbe30:
    // 0x1fbe30: 0x1000057c  b           . + 4 + (0x57C << 2)
label_1fbe34:
    if (ctx->pc == 0x1FBE34u) {
        ctx->pc = 0x1FBE38u;
        goto label_1fbe38;
    }
    ctx->pc = 0x1FBE30u;
    {
        const bool branch_taken_0x1fbe30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbe30) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FBE38u;
label_1fbe38:
    // 0x1fbe38: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fbe38u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fbe3c:
    // 0x1fbe3c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fbe3cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbe40:
    // 0x1fbe40: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fbe40u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fbe44:
    // 0x1fbe44: 0xc07e4d0  jal         func_1F9340
label_1fbe48:
    if (ctx->pc == 0x1FBE48u) {
        ctx->pc = 0x1FBE4Cu;
        goto label_1fbe4c;
    }
    ctx->pc = 0x1FBE44u;
    SET_GPR_U32(ctx, 31, 0x1FBE4Cu);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FBE44u, 0x1FBE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBE4Cu;
label_1fbe4c:
    // 0x1fbe4c: 0xc059a74  jal         func_1669D0
label_1fbe50:
    if (ctx->pc == 0x1FBE50u) {
        ctx->pc = 0x1FBE54u;
        goto label_1fbe54;
    }
    ctx->pc = 0x1FBE4Cu;
    SET_GPR_U32(ctx, 31, 0x1FBE54u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FBE4Cu, 0x1FBE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBE54u;
label_1fbe54:
    // 0x1fbe54: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fbe54u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbe58:
    // 0x1fbe58: 0x10000572  b           . + 4 + (0x572 << 2)
label_1fbe5c:
    if (ctx->pc == 0x1FBE5Cu) {
        ctx->pc = 0x1FBE60u;
        goto label_1fbe60;
    }
    ctx->pc = 0x1FBE58u;
    {
        const bool branch_taken_0x1fbe58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbe58) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FBE60u;
label_1fbe60:
    // 0x1fbe60: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fbe60u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fbe64:
    // 0x1fbe64: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fbe64u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fbe68:
    // 0x1fbe68: 0xc07e4d0  jal         func_1F9340
label_1fbe6c:
    if (ctx->pc == 0x1FBE6Cu) {
        ctx->pc = 0x1FBE70u;
        goto label_1fbe70;
    }
    ctx->pc = 0x1FBE68u;
    SET_GPR_U32(ctx, 31, 0x1FBE70u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FBE68u, 0x1FBE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBE70u;
label_1fbe70:
    // 0x1fbe70: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fbe70u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbe74:
    // 0x1fbe74: 0xc059a74  jal         func_1669D0
label_1fbe78:
    if (ctx->pc == 0x1FBE78u) {
        ctx->pc = 0x1FBE7Cu;
        goto label_1fbe7c;
    }
    ctx->pc = 0x1FBE74u;
    SET_GPR_U32(ctx, 31, 0x1FBE7Cu);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FBE74u, 0x1FBE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBE7Cu;
label_1fbe7c:
    // 0x1fbe7c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fbe7cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbe80:
    // 0x1fbe80: 0x10000568  b           . + 4 + (0x568 << 2)
label_1fbe84:
    if (ctx->pc == 0x1FBE84u) {
        ctx->pc = 0x1FBE88u;
        goto label_1fbe88;
    }
    ctx->pc = 0x1FBE80u;
    {
        const bool branch_taken_0x1fbe80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbe80) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FBE88u;
label_1fbe88:
    // 0x1fbe88: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fbe88u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fbe8c:
    // 0x1fbe8c: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fbe8cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fbe90:
    // 0x1fbe90: 0xc07e4d0  jal         func_1F9340
label_1fbe94:
    if (ctx->pc == 0x1FBE94u) {
        ctx->pc = 0x1FBE98u;
        goto label_1fbe98;
    }
    ctx->pc = 0x1FBE90u;
    SET_GPR_U32(ctx, 31, 0x1FBE98u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FBE90u, 0x1FBE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBE98u;
label_1fbe98:
    // 0x1fbe98: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fbe98u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbe9c:
    // 0x1fbe9c: 0xc059a74  jal         func_1669D0
label_1fbea0:
    if (ctx->pc == 0x1FBEA0u) {
        ctx->pc = 0x1FBEA4u;
        goto label_1fbea4;
    }
    ctx->pc = 0x1FBE9Cu;
    SET_GPR_U32(ctx, 31, 0x1FBEA4u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FBE9Cu, 0x1FBEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBEA4u;
label_1fbea4:
    // 0x1fbea4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fbea4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbea8:
    // 0x1fbea8: 0x1000055e  b           . + 4 + (0x55E << 2)
label_1fbeac:
    if (ctx->pc == 0x1FBEACu) {
        ctx->pc = 0x1FBEB0u;
        goto label_1fbeb0;
    }
    ctx->pc = 0x1FBEA8u;
    {
        const bool branch_taken_0x1fbea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbea8) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FBEB0u;
label_1fbeb0:
    // 0x1fbeb0: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fbeb0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fbeb4:
    // 0x1fbeb4: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fbeb4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fbeb8:
    // 0x1fbeb8: 0xc07e4d0  jal         func_1F9340
label_1fbebc:
    if (ctx->pc == 0x1FBEBCu) {
        ctx->pc = 0x1FBEC0u;
        goto label_1fbec0;
    }
    ctx->pc = 0x1FBEB8u;
    SET_GPR_U32(ctx, 31, 0x1FBEC0u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FBEB8u, 0x1FBEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBEC0u;
label_1fbec0:
    // 0x1fbec0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fbec0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbec4:
    // 0x1fbec4: 0xc059a74  jal         func_1669D0
label_1fbec8:
    if (ctx->pc == 0x1FBEC8u) {
        ctx->pc = 0x1FBECCu;
        goto label_1fbecc;
    }
    ctx->pc = 0x1FBEC4u;
    SET_GPR_U32(ctx, 31, 0x1FBECCu);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FBEC4u, 0x1FBECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBECCu;
label_1fbecc:
    // 0x1fbecc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fbeccu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbed0:
    // 0x1fbed0: 0x10000554  b           . + 4 + (0x554 << 2)
label_1fbed4:
    if (ctx->pc == 0x1FBED4u) {
        ctx->pc = 0x1FBED8u;
        goto label_1fbed8;
    }
    ctx->pc = 0x1FBED0u;
    {
        const bool branch_taken_0x1fbed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbed0) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FBED8u;
label_1fbed8:
    // 0x1fbed8: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x1fbed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1fbedc:
    // 0x1fbedc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fbedcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fbee0:
    // 0x1fbee0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fbee0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fbee4:
    // 0x1fbee4: 0xc0584f0  jal         func_1613C0
label_1fbee8:
    if (ctx->pc == 0x1FBEE8u) {
        ctx->pc = 0x1FBEECu;
        goto label_1fbeec;
    }
    ctx->pc = 0x1FBEE4u;
    SET_GPR_U32(ctx, 31, 0x1FBEECu);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FBEE4u, 0x1FBEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBEECu;
label_1fbeec:
    // 0x1fbeec: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fbeecu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbef0:
    // 0x1fbef0: 0x938489d8  lbu         $a0, -0x7628($gp)
    ctx->pc = 0x1fbef0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
label_1fbef4:
    // 0x1fbef4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1fbef4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1fbef8:
    // 0x1fbef8: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1fbef8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_1fbefc:
    // 0x1fbefc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_1fbf00:
    if (ctx->pc == 0x1FBF00u) {
        ctx->pc = 0x1FBF04u;
        goto label_1fbf04;
    }
    ctx->pc = 0x1FBEFCu;
    {
        const bool branch_taken_0x1fbefc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbefc) {
            ctx->pc = 0x1FBF10u;
            goto label_1fbf10;
        }
    }
    ctx->pc = 0x1FBF04u;
label_1fbf04:
    // 0x1fbf04: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1fbf04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fbf08:
    // 0x1fbf08: 0x10000002  b           . + 4 + (0x2 << 2)
label_1fbf0c:
    if (ctx->pc == 0x1FBF0Cu) {
        ctx->pc = 0x1FBF10u;
        goto label_1fbf10;
    }
    ctx->pc = 0x1FBF08u;
    {
        const bool branch_taken_0x1fbf08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbf08) {
            ctx->pc = 0x1FBF14u;
            goto label_1fbf14;
        }
    }
    ctx->pc = 0x1FBF10u;
label_1fbf10:
    // 0x1fbf10: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1fbf10u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fbf14:
    // 0x1fbf14: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x1fbf14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1fbf18:
    // 0x1fbf18: 0xc05345c  jal         func_14D170
label_1fbf1c:
    if (ctx->pc == 0x1FBF1Cu) {
        ctx->pc = 0x1FBF20u;
        goto label_1fbf20;
    }
    ctx->pc = 0x1FBF18u;
    SET_GPR_U32(ctx, 31, 0x1FBF20u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FBF18u, 0x1FBF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBF20u;
label_1fbf20:
    // 0x1fbf20: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fbf20u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbf24:
    // 0x1fbf24: 0xc05f014  jal         func_17C050
label_1fbf28:
    if (ctx->pc == 0x1FBF28u) {
        ctx->pc = 0x1FBF2Cu;
        goto label_1fbf2c;
    }
    ctx->pc = 0x1FBF24u;
    SET_GPR_U32(ctx, 31, 0x1FBF2Cu);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FBF24u, 0x1FBF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBF2Cu;
label_1fbf2c:
    // 0x1fbf2c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fbf2cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbf30:
    // 0x1fbf30: 0xc053914  jal         func_14E450
label_1fbf34:
    if (ctx->pc == 0x1FBF34u) {
        ctx->pc = 0x1FBF38u;
        goto label_1fbf38;
    }
    ctx->pc = 0x1FBF30u;
    SET_GPR_U32(ctx, 31, 0x1FBF38u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FBF30u, 0x1FBF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBF38u;
label_1fbf38:
    // 0x1fbf38: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fbf38u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbf3c:
    // 0x1fbf3c: 0x97a500a8  lhu         $a1, 0xA8($sp)
    ctx->pc = 0x1fbf3cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fbf40:
    // 0x1fbf40: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fbf40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fbf44:
    // 0x1fbf44: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fbf44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fbf48:
    // 0x1fbf48: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fbf48u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fbf4c:
    // 0x1fbf4c: 0xc07e4d0  jal         func_1F9340
label_1fbf50:
    if (ctx->pc == 0x1FBF50u) {
        ctx->pc = 0x1FBF54u;
        goto label_1fbf54;
    }
    ctx->pc = 0x1FBF4Cu;
    SET_GPR_U32(ctx, 31, 0x1FBF54u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FBF4Cu, 0x1FBF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBF54u;
label_1fbf54:
    // 0x1fbf54: 0xc059a74  jal         func_1669D0
label_1fbf58:
    if (ctx->pc == 0x1FBF58u) {
        ctx->pc = 0x1FBF5Cu;
        goto label_1fbf5c;
    }
    ctx->pc = 0x1FBF54u;
    SET_GPR_U32(ctx, 31, 0x1FBF5Cu);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FBF54u, 0x1FBF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBF5Cu;
label_1fbf5c:
    // 0x1fbf5c: 0x10000531  b           . + 4 + (0x531 << 2)
label_1fbf60:
    if (ctx->pc == 0x1FBF60u) {
        ctx->pc = 0x1FBF64u;
        goto label_1fbf64;
    }
    ctx->pc = 0x1FBF5Cu;
    {
        const bool branch_taken_0x1fbf5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbf5c) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FBF64u;
label_1fbf64:
    // 0x1fbf64: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fbf64u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fbf68:
    // 0x1fbf68: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x1fbf68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_1fbf6c:
    // 0x1fbf6c: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x1fbf6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_1fbf70:
    // 0x1fbf70: 0x1044004b  beq         $v0, $a0, . + 4 + (0x4B << 2)
label_1fbf74:
    if (ctx->pc == 0x1FBF74u) {
        ctx->pc = 0x1FBF78u;
        goto label_1fbf78;
    }
    ctx->pc = 0x1FBF70u;
    {
        const bool branch_taken_0x1fbf70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fbf70) {
            ctx->pc = 0x1FC0A0u;
            goto label_1fc0a0;
        }
    }
    ctx->pc = 0x1FBF78u;
label_1fbf78:
    // 0x1fbf78: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x1fbf78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_1fbf7c:
    // 0x1fbf7c: 0x10440048  beq         $v0, $a0, . + 4 + (0x48 << 2)
label_1fbf80:
    if (ctx->pc == 0x1FBF80u) {
        ctx->pc = 0x1FBF84u;
        goto label_1fbf84;
    }
    ctx->pc = 0x1FBF7Cu;
    {
        const bool branch_taken_0x1fbf7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fbf7c) {
            ctx->pc = 0x1FC0A0u;
            goto label_1fc0a0;
        }
    }
    ctx->pc = 0x1FBF84u;
label_1fbf84:
    // 0x1fbf84: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x1fbf84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_1fbf88:
    // 0x1fbf88: 0x10450045  beq         $v0, $a1, . + 4 + (0x45 << 2)
label_1fbf8c:
    if (ctx->pc == 0x1FBF8Cu) {
        ctx->pc = 0x1FBF90u;
        goto label_1fbf90;
    }
    ctx->pc = 0x1FBF88u;
    {
        const bool branch_taken_0x1fbf88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fbf88) {
            ctx->pc = 0x1FC0A0u;
            goto label_1fc0a0;
        }
    }
    ctx->pc = 0x1FBF90u;
label_1fbf90:
    // 0x1fbf90: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x1fbf90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_1fbf94:
    // 0x1fbf94: 0x10430042  beq         $v0, $v1, . + 4 + (0x42 << 2)
label_1fbf98:
    if (ctx->pc == 0x1FBF98u) {
        ctx->pc = 0x1FBF9Cu;
        goto label_1fbf9c;
    }
    ctx->pc = 0x1FBF94u;
    {
        const bool branch_taken_0x1fbf94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fbf94) {
            ctx->pc = 0x1FC0A0u;
            goto label_1fc0a0;
        }
    }
    ctx->pc = 0x1FBF9Cu;
label_1fbf9c:
    // 0x1fbf9c: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x1fbf9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_1fbfa0:
    // 0x1fbfa0: 0x1043003f  beq         $v0, $v1, . + 4 + (0x3F << 2)
label_1fbfa4:
    if (ctx->pc == 0x1FBFA4u) {
        ctx->pc = 0x1FBFA8u;
        goto label_1fbfa8;
    }
    ctx->pc = 0x1FBFA0u;
    {
        const bool branch_taken_0x1fbfa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fbfa0) {
            ctx->pc = 0x1FC0A0u;
            goto label_1fc0a0;
        }
    }
    ctx->pc = 0x1FBFA8u;
label_1fbfa8:
    // 0x1fbfa8: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x1fbfa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_1fbfac:
    // 0x1fbfac: 0x1044003c  beq         $v0, $a0, . + 4 + (0x3C << 2)
label_1fbfb0:
    if (ctx->pc == 0x1FBFB0u) {
        ctx->pc = 0x1FBFB4u;
        goto label_1fbfb4;
    }
    ctx->pc = 0x1FBFACu;
    {
        const bool branch_taken_0x1fbfac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fbfac) {
            ctx->pc = 0x1FC0A0u;
            goto label_1fc0a0;
        }
    }
    ctx->pc = 0x1FBFB4u;
label_1fbfb4:
    // 0x1fbfb4: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x1fbfb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_1fbfb8:
    // 0x1fbfb8: 0x10450039  beq         $v0, $a1, . + 4 + (0x39 << 2)
label_1fbfbc:
    if (ctx->pc == 0x1FBFBCu) {
        ctx->pc = 0x1FBFC0u;
        goto label_1fbfc0;
    }
    ctx->pc = 0x1FBFB8u;
    {
        const bool branch_taken_0x1fbfb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fbfb8) {
            ctx->pc = 0x1FC0A0u;
            goto label_1fc0a0;
        }
    }
    ctx->pc = 0x1FBFC0u;
label_1fbfc0:
    // 0x1fbfc0: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x1fbfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_1fbfc4:
    // 0x1fbfc4: 0x10440033  beq         $v0, $a0, . + 4 + (0x33 << 2)
label_1fbfc8:
    if (ctx->pc == 0x1FBFC8u) {
        ctx->pc = 0x1FBFCCu;
        goto label_1fbfcc;
    }
    ctx->pc = 0x1FBFC4u;
    {
        const bool branch_taken_0x1fbfc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fbfc4) {
            ctx->pc = 0x1FC094u;
            goto label_1fc094;
        }
    }
    ctx->pc = 0x1FBFCCu;
label_1fbfcc:
    // 0x1fbfcc: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x1fbfccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_1fbfd0:
    // 0x1fbfd0: 0x10440025  beq         $v0, $a0, . + 4 + (0x25 << 2)
label_1fbfd4:
    if (ctx->pc == 0x1FBFD4u) {
        ctx->pc = 0x1FBFD8u;
        goto label_1fbfd8;
    }
    ctx->pc = 0x1FBFD0u;
    {
        const bool branch_taken_0x1fbfd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fbfd0) {
            ctx->pc = 0x1FC068u;
            goto label_1fc068;
        }
    }
    ctx->pc = 0x1FBFD8u;
label_1fbfd8:
    // 0x1fbfd8: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x1fbfd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1fbfdc:
    // 0x1fbfdc: 0x10460022  beq         $v0, $a2, . + 4 + (0x22 << 2)
label_1fbfe0:
    if (ctx->pc == 0x1FBFE0u) {
        ctx->pc = 0x1FBFE4u;
        goto label_1fbfe4;
    }
    ctx->pc = 0x1FBFDCu;
    {
        const bool branch_taken_0x1fbfdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x1fbfdc) {
            ctx->pc = 0x1FC068u;
            goto label_1fc068;
        }
    }
    ctx->pc = 0x1FBFE4u;
label_1fbfe4:
    // 0x1fbfe4: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x1fbfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1fbfe8:
    // 0x1fbfe8: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
label_1fbfec:
    if (ctx->pc == 0x1FBFECu) {
        ctx->pc = 0x1FBFF0u;
        goto label_1fbff0;
    }
    ctx->pc = 0x1FBFE8u;
    {
        const bool branch_taken_0x1fbfe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fbfe8) {
            ctx->pc = 0x1FC068u;
            goto label_1fc068;
        }
    }
    ctx->pc = 0x1FBFF0u;
label_1fbff0:
    // 0x1fbff0: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1fbff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1fbff4:
    // 0x1fbff4: 0x1044001c  beq         $v0, $a0, . + 4 + (0x1C << 2)
label_1fbff8:
    if (ctx->pc == 0x1FBFF8u) {
        ctx->pc = 0x1FBFFCu;
        goto label_1fbffc;
    }
    ctx->pc = 0x1FBFF4u;
    {
        const bool branch_taken_0x1fbff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fbff4) {
            ctx->pc = 0x1FC068u;
            goto label_1fc068;
        }
    }
    ctx->pc = 0x1FBFFCu;
label_1fbffc:
    // 0x1fbffc: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1fbffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fc000:
    // 0x1fc000: 0x10450019  beq         $v0, $a1, . + 4 + (0x19 << 2)
label_1fc004:
    if (ctx->pc == 0x1FC004u) {
        ctx->pc = 0x1FC008u;
        goto label_1fc008;
    }
    ctx->pc = 0x1FC000u;
    {
        const bool branch_taken_0x1fc000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fc000) {
            ctx->pc = 0x1FC068u;
            goto label_1fc068;
        }
    }
    ctx->pc = 0x1FC008u;
label_1fc008:
    // 0x1fc008: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1fc008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1fc00c:
    // 0x1fc00c: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
label_1fc010:
    if (ctx->pc == 0x1FC010u) {
        ctx->pc = 0x1FC014u;
        goto label_1fc014;
    }
    ctx->pc = 0x1FC00Cu;
    {
        const bool branch_taken_0x1fc00c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fc00c) {
            ctx->pc = 0x1FC068u;
            goto label_1fc068;
        }
    }
    ctx->pc = 0x1FC014u;
label_1fc014:
    // 0x1fc014: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1fc014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1fc018:
    // 0x1fc018: 0x10440013  beq         $v0, $a0, . + 4 + (0x13 << 2)
label_1fc01c:
    if (ctx->pc == 0x1FC01Cu) {
        ctx->pc = 0x1FC020u;
        goto label_1fc020;
    }
    ctx->pc = 0x1FC018u;
    {
        const bool branch_taken_0x1fc018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fc018) {
            ctx->pc = 0x1FC068u;
            goto label_1fc068;
        }
    }
    ctx->pc = 0x1FC020u;
label_1fc020:
    // 0x1fc020: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_1fc024:
    if (ctx->pc == 0x1FC024u) {
        ctx->pc = 0x1FC028u;
        goto label_1fc028;
    }
    ctx->pc = 0x1FC020u;
    {
        const bool branch_taken_0x1fc020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc020) {
            ctx->pc = 0x1FC068u;
            goto label_1fc068;
        }
    }
    ctx->pc = 0x1FC028u;
label_1fc028:
    // 0x1fc028: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1fc028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1fc02c:
    // 0x1fc02c: 0x10450003  beq         $v0, $a1, . + 4 + (0x3 << 2)
label_1fc030:
    if (ctx->pc == 0x1FC030u) {
        ctx->pc = 0x1FC034u;
        goto label_1fc034;
    }
    ctx->pc = 0x1FC02Cu;
    {
        const bool branch_taken_0x1fc02c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fc02c) {
            ctx->pc = 0x1FC03Cu;
            goto label_1fc03c;
        }
    }
    ctx->pc = 0x1FC034u;
label_1fc034:
    // 0x1fc034: 0x100004fb  b           . + 4 + (0x4FB << 2)
label_1fc038:
    if (ctx->pc == 0x1FC038u) {
        ctx->pc = 0x1FC03Cu;
        goto label_1fc03c;
    }
    ctx->pc = 0x1FC034u;
    {
        const bool branch_taken_0x1fc034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc034) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC03Cu;
label_1fc03c:
    // 0x1fc03c: 0x97a500a8  lhu         $a1, 0xA8($sp)
    ctx->pc = 0x1fc03cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc040:
    // 0x1fc040: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fc040u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fc044:
    // 0x1fc044: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fc044u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc048:
    // 0x1fc048: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc048u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc04c:
    // 0x1fc04c: 0xc07e4d0  jal         func_1F9340
label_1fc050:
    if (ctx->pc == 0x1FC050u) {
        ctx->pc = 0x1FC054u;
        goto label_1fc054;
    }
    ctx->pc = 0x1FC04Cu;
    SET_GPR_U32(ctx, 31, 0x1FC054u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC04Cu, 0x1FC054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC054u;
label_1fc054:
    // 0x1fc054: 0xc059a74  jal         func_1669D0
label_1fc058:
    if (ctx->pc == 0x1FC058u) {
        ctx->pc = 0x1FC05Cu;
        goto label_1fc05c;
    }
    ctx->pc = 0x1FC054u;
    SET_GPR_U32(ctx, 31, 0x1FC05Cu);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FC054u, 0x1FC05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC05Cu;
label_1fc05c:
    // 0x1fc05c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc05cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc060:
    // 0x1fc060: 0x100004f0  b           . + 4 + (0x4F0 << 2)
label_1fc064:
    if (ctx->pc == 0x1FC064u) {
        ctx->pc = 0x1FC068u;
        goto label_1fc068;
    }
    ctx->pc = 0x1FC060u;
    {
        const bool branch_taken_0x1fc060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc060) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC068u;
label_1fc068:
    // 0x1fc068: 0x97a500a8  lhu         $a1, 0xA8($sp)
    ctx->pc = 0x1fc068u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc06c:
    // 0x1fc06c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fc06cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fc070:
    // 0x1fc070: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fc070u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc074:
    // 0x1fc074: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc074u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc078:
    // 0x1fc078: 0xc07e4d0  jal         func_1F9340
label_1fc07c:
    if (ctx->pc == 0x1FC07Cu) {
        ctx->pc = 0x1FC080u;
        goto label_1fc080;
    }
    ctx->pc = 0x1FC078u;
    SET_GPR_U32(ctx, 31, 0x1FC080u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC078u, 0x1FC080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC080u;
label_1fc080:
    // 0x1fc080: 0xc059a74  jal         func_1669D0
label_1fc084:
    if (ctx->pc == 0x1FC084u) {
        ctx->pc = 0x1FC088u;
        goto label_1fc088;
    }
    ctx->pc = 0x1FC080u;
    SET_GPR_U32(ctx, 31, 0x1FC088u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FC080u, 0x1FC088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC088u;
label_1fc088:
    // 0x1fc088: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc088u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc08c:
    // 0x1fc08c: 0x100004e5  b           . + 4 + (0x4E5 << 2)
label_1fc090:
    if (ctx->pc == 0x1FC090u) {
        ctx->pc = 0x1FC094u;
        goto label_1fc094;
    }
    ctx->pc = 0x1FC08Cu;
    {
        const bool branch_taken_0x1fc08c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc08c) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC094u;
label_1fc094:
    // 0x1fc094: 0xc062bb0  jal         func_18AEC0
label_1fc098:
    if (ctx->pc == 0x1FC098u) {
        ctx->pc = 0x1FC09Cu;
        goto label_1fc09c;
    }
    ctx->pc = 0x1FC094u;
    SET_GPR_U32(ctx, 31, 0x1FC09Cu);
    ctx->pc = 0x18AEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AEC0u, 0x1FC094u, 0x1FC09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC09Cu;
label_1fc09c:
    // 0x1fc09c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc09cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc0a0:
    // 0x1fc0a0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1fc0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1fc0a4:
    // 0x1fc0a4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc0a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc0a8:
    // 0x1fc0a8: 0xc05345c  jal         func_14D170
label_1fc0ac:
    if (ctx->pc == 0x1FC0ACu) {
        ctx->pc = 0x1FC0B0u;
        goto label_1fc0b0;
    }
    ctx->pc = 0x1FC0A8u;
    SET_GPR_U32(ctx, 31, 0x1FC0B0u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FC0A8u, 0x1FC0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC0B0u;
label_1fc0b0:
    // 0x1fc0b0: 0xc05f014  jal         func_17C050
label_1fc0b4:
    if (ctx->pc == 0x1FC0B4u) {
        ctx->pc = 0x1FC0B8u;
        goto label_1fc0b8;
    }
    ctx->pc = 0x1FC0B0u;
    SET_GPR_U32(ctx, 31, 0x1FC0B8u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FC0B0u, 0x1FC0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC0B8u;
label_1fc0b8:
    // 0x1fc0b8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc0b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc0bc:
    // 0x1fc0bc: 0xc053914  jal         func_14E450
label_1fc0c0:
    if (ctx->pc == 0x1FC0C0u) {
        ctx->pc = 0x1FC0C4u;
        goto label_1fc0c4;
    }
    ctx->pc = 0x1FC0BCu;
    SET_GPR_U32(ctx, 31, 0x1FC0C4u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FC0BCu, 0x1FC0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC0C4u;
label_1fc0c4:
    // 0x1fc0c4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc0c4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc0c8:
    // 0x1fc0c8: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fc0c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc0cc:
    // 0x1fc0cc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc0ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc0d0:
    // 0x1fc0d0: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fc0d0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc0d4:
    // 0x1fc0d4: 0xc07e4d0  jal         func_1F9340
label_1fc0d8:
    if (ctx->pc == 0x1FC0D8u) {
        ctx->pc = 0x1FC0DCu;
        goto label_1fc0dc;
    }
    ctx->pc = 0x1FC0D4u;
    SET_GPR_U32(ctx, 31, 0x1FC0DCu);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC0D4u, 0x1FC0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC0DCu;
label_1fc0dc:
    // 0x1fc0dc: 0xc059a74  jal         func_1669D0
label_1fc0e0:
    if (ctx->pc == 0x1FC0E0u) {
        ctx->pc = 0x1FC0E4u;
        goto label_1fc0e4;
    }
    ctx->pc = 0x1FC0DCu;
    SET_GPR_U32(ctx, 31, 0x1FC0E4u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FC0DCu, 0x1FC0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC0E4u;
label_1fc0e4:
    // 0x1fc0e4: 0x100004cf  b           . + 4 + (0x4CF << 2)
label_1fc0e8:
    if (ctx->pc == 0x1FC0E8u) {
        ctx->pc = 0x1FC0ECu;
        goto label_1fc0ec;
    }
    ctx->pc = 0x1FC0E4u;
    {
        const bool branch_taken_0x1fc0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc0e4) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC0ECu;
label_1fc0ec:
    // 0x1fc0ec: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fc0ecu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc0f0:
    // 0x1fc0f0: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1fc0f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_1fc0f4:
    // 0x1fc0f4: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x1fc0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_1fc0f8:
    // 0x1fc0f8: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
label_1fc0fc:
    if (ctx->pc == 0x1FC0FCu) {
        ctx->pc = 0x1FC100u;
        goto label_1fc100;
    }
    ctx->pc = 0x1FC0F8u;
    {
        const bool branch_taken_0x1fc0f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fc0f8) {
            ctx->pc = 0x1FC1D0u;
            goto label_1fc1d0;
        }
    }
    ctx->pc = 0x1FC100u;
label_1fc100:
    // 0x1fc100: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x1fc100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_1fc104:
    // 0x1fc104: 0x10640028  beq         $v1, $a0, . + 4 + (0x28 << 2)
label_1fc108:
    if (ctx->pc == 0x1FC108u) {
        ctx->pc = 0x1FC10Cu;
        goto label_1fc10c;
    }
    ctx->pc = 0x1FC104u;
    {
        const bool branch_taken_0x1fc104 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fc104) {
            ctx->pc = 0x1FC1A8u;
            goto label_1fc1a8;
        }
    }
    ctx->pc = 0x1FC10Cu;
label_1fc10c:
    // 0x1fc10c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x1fc10cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_1fc110:
    // 0x1fc110: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
label_1fc114:
    if (ctx->pc == 0x1FC114u) {
        ctx->pc = 0x1FC118u;
        goto label_1fc118;
    }
    ctx->pc = 0x1FC110u;
    {
        const bool branch_taken_0x1fc110 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fc110) {
            ctx->pc = 0x1FC1A8u;
            goto label_1fc1a8;
        }
    }
    ctx->pc = 0x1FC118u;
label_1fc118:
    // 0x1fc118: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x1fc118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1fc11c:
    // 0x1fc11c: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
label_1fc120:
    if (ctx->pc == 0x1FC120u) {
        ctx->pc = 0x1FC124u;
        goto label_1fc124;
    }
    ctx->pc = 0x1FC11Cu;
    {
        const bool branch_taken_0x1fc11c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fc11c) {
            ctx->pc = 0x1FC1A8u;
            goto label_1fc1a8;
        }
    }
    ctx->pc = 0x1FC124u;
label_1fc124:
    // 0x1fc124: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x1fc124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1fc128:
    // 0x1fc128: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
label_1fc12c:
    if (ctx->pc == 0x1FC12Cu) {
        ctx->pc = 0x1FC130u;
        goto label_1fc130;
    }
    ctx->pc = 0x1FC128u;
    {
        const bool branch_taken_0x1fc128 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fc128) {
            ctx->pc = 0x1FC1A8u;
            goto label_1fc1a8;
        }
    }
    ctx->pc = 0x1FC130u;
label_1fc130:
    // 0x1fc130: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1fc130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1fc134:
    // 0x1fc134: 0x1064001c  beq         $v1, $a0, . + 4 + (0x1C << 2)
label_1fc138:
    if (ctx->pc == 0x1FC138u) {
        ctx->pc = 0x1FC13Cu;
        goto label_1fc13c;
    }
    ctx->pc = 0x1FC134u;
    {
        const bool branch_taken_0x1fc134 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fc134) {
            ctx->pc = 0x1FC1A8u;
            goto label_1fc1a8;
        }
    }
    ctx->pc = 0x1FC13Cu;
label_1fc13c:
    // 0x1fc13c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1fc13cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fc140:
    // 0x1fc140: 0x1065000e  beq         $v1, $a1, . + 4 + (0xE << 2)
label_1fc144:
    if (ctx->pc == 0x1FC144u) {
        ctx->pc = 0x1FC148u;
        goto label_1fc148;
    }
    ctx->pc = 0x1FC140u;
    {
        const bool branch_taken_0x1fc140 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fc140) {
            ctx->pc = 0x1FC17Cu;
            goto label_1fc17c;
        }
    }
    ctx->pc = 0x1FC148u;
label_1fc148:
    // 0x1fc148: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1fc148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1fc14c:
    // 0x1fc14c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_1fc150:
    if (ctx->pc == 0x1FC150u) {
        ctx->pc = 0x1FC154u;
        goto label_1fc154;
    }
    ctx->pc = 0x1FC14Cu;
    {
        const bool branch_taken_0x1fc14c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fc14c) {
            ctx->pc = 0x1FC17Cu;
            goto label_1fc17c;
        }
    }
    ctx->pc = 0x1FC154u;
label_1fc154:
    // 0x1fc154: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1fc154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1fc158:
    // 0x1fc158: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_1fc15c:
    if (ctx->pc == 0x1FC15Cu) {
        ctx->pc = 0x1FC160u;
        goto label_1fc160;
    }
    ctx->pc = 0x1FC158u;
    {
        const bool branch_taken_0x1fc158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fc158) {
            ctx->pc = 0x1FC17Cu;
            goto label_1fc17c;
        }
    }
    ctx->pc = 0x1FC160u;
label_1fc160:
    // 0x1fc160: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1fc160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1fc164:
    // 0x1fc164: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
label_1fc168:
    if (ctx->pc == 0x1FC168u) {
        ctx->pc = 0x1FC16Cu;
        goto label_1fc16c;
    }
    ctx->pc = 0x1FC164u;
    {
        const bool branch_taken_0x1fc164 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fc164) {
            ctx->pc = 0x1FC17Cu;
            goto label_1fc17c;
        }
    }
    ctx->pc = 0x1FC16Cu;
label_1fc16c:
    // 0x1fc16c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_1fc170:
    if (ctx->pc == 0x1FC170u) {
        ctx->pc = 0x1FC174u;
        goto label_1fc174;
    }
    ctx->pc = 0x1FC16Cu;
    {
        const bool branch_taken_0x1fc16c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc16c) {
            ctx->pc = 0x1FC17Cu;
            goto label_1fc17c;
        }
    }
    ctx->pc = 0x1FC174u;
label_1fc174:
    // 0x1fc174: 0x100004ab  b           . + 4 + (0x4AB << 2)
label_1fc178:
    if (ctx->pc == 0x1FC178u) {
        ctx->pc = 0x1FC17Cu;
        goto label_1fc17c;
    }
    ctx->pc = 0x1FC174u;
    {
        const bool branch_taken_0x1fc174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc174) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC17Cu;
label_1fc17c:
    // 0x1fc17c: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fc17cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc180:
    // 0x1fc180: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc180u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc184:
    // 0x1fc184: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fc184u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc188:
    // 0x1fc188: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc188u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc18c:
    // 0x1fc18c: 0xc07e4d0  jal         func_1F9340
label_1fc190:
    if (ctx->pc == 0x1FC190u) {
        ctx->pc = 0x1FC194u;
        goto label_1fc194;
    }
    ctx->pc = 0x1FC18Cu;
    SET_GPR_U32(ctx, 31, 0x1FC194u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC18Cu, 0x1FC194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC194u;
label_1fc194:
    // 0x1fc194: 0xc059a74  jal         func_1669D0
label_1fc198:
    if (ctx->pc == 0x1FC198u) {
        ctx->pc = 0x1FC19Cu;
        goto label_1fc19c;
    }
    ctx->pc = 0x1FC194u;
    SET_GPR_U32(ctx, 31, 0x1FC19Cu);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FC194u, 0x1FC19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC19Cu;
label_1fc19c:
    // 0x1fc19c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc19cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc1a0:
    // 0x1fc1a0: 0x100004a0  b           . + 4 + (0x4A0 << 2)
label_1fc1a4:
    if (ctx->pc == 0x1FC1A4u) {
        ctx->pc = 0x1FC1A8u;
        goto label_1fc1a8;
    }
    ctx->pc = 0x1FC1A0u;
    {
        const bool branch_taken_0x1fc1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc1a0) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC1A8u;
label_1fc1a8:
    // 0x1fc1a8: 0x97b000a8  lhu         $s0, 0xA8($sp)
    ctx->pc = 0x1fc1a8u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc1ac:
    // 0x1fc1ac: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1fc1acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1fc1b0:
    // 0x1fc1b0: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fc1b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc1b4:
    // 0x1fc1b4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc1b4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc1b8:
    // 0x1fc1b8: 0xc07e4d0  jal         func_1F9340
label_1fc1bc:
    if (ctx->pc == 0x1FC1BCu) {
        ctx->pc = 0x1FC1C0u;
        goto label_1fc1c0;
    }
    ctx->pc = 0x1FC1B8u;
    SET_GPR_U32(ctx, 31, 0x1FC1C0u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC1B8u, 0x1FC1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC1C0u;
label_1fc1c0:
    // 0x1fc1c0: 0xc059a74  jal         func_1669D0
label_1fc1c4:
    if (ctx->pc == 0x1FC1C4u) {
        ctx->pc = 0x1FC1C8u;
        goto label_1fc1c8;
    }
    ctx->pc = 0x1FC1C0u;
    SET_GPR_U32(ctx, 31, 0x1FC1C8u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FC1C0u, 0x1FC1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC1C8u;
label_1fc1c8:
    // 0x1fc1c8: 0x10000496  b           . + 4 + (0x496 << 2)
label_1fc1cc:
    if (ctx->pc == 0x1FC1CCu) {
        ctx->pc = 0x1FC1D0u;
        goto label_1fc1d0;
    }
    ctx->pc = 0x1FC1C8u;
    {
        const bool branch_taken_0x1fc1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc1c8) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC1D0u;
label_1fc1d0:
    // 0x1fc1d0: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fc1d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc1d4:
    // 0x1fc1d4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc1d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc1d8:
    // 0x1fc1d8: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fc1d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc1dc:
    // 0x1fc1dc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc1dcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc1e0:
    // 0x1fc1e0: 0xc07e4d0  jal         func_1F9340
label_1fc1e4:
    if (ctx->pc == 0x1FC1E4u) {
        ctx->pc = 0x1FC1E8u;
        goto label_1fc1e8;
    }
    ctx->pc = 0x1FC1E0u;
    SET_GPR_U32(ctx, 31, 0x1FC1E8u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC1E0u, 0x1FC1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC1E8u;
label_1fc1e8:
    // 0x1fc1e8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc1e8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc1ec:
    // 0x1fc1ec: 0xc059a74  jal         func_1669D0
label_1fc1f0:
    if (ctx->pc == 0x1FC1F0u) {
        ctx->pc = 0x1FC1F4u;
        goto label_1fc1f4;
    }
    ctx->pc = 0x1FC1ECu;
    SET_GPR_U32(ctx, 31, 0x1FC1F4u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FC1ECu, 0x1FC1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC1F4u;
label_1fc1f4:
    // 0x1fc1f4: 0x1000048b  b           . + 4 + (0x48B << 2)
label_1fc1f8:
    if (ctx->pc == 0x1FC1F8u) {
        ctx->pc = 0x1FC1FCu;
        goto label_1fc1fc;
    }
    ctx->pc = 0x1FC1F4u;
    {
        const bool branch_taken_0x1fc1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc1f4) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC1FCu;
label_1fc1fc:
    // 0x1fc1fc: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fc1fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc200:
    // 0x1fc200: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1fc200u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1fc204:
    // 0x1fc204: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x1fc204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_1fc208:
    // 0x1fc208: 0x1085005f  beq         $a0, $a1, . + 4 + (0x5F << 2)
label_1fc20c:
    if (ctx->pc == 0x1FC20Cu) {
        ctx->pc = 0x1FC210u;
        goto label_1fc210;
    }
    ctx->pc = 0x1FC208u;
    {
        const bool branch_taken_0x1fc208 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fc208) {
            ctx->pc = 0x1FC388u;
            goto label_1fc388;
        }
    }
    ctx->pc = 0x1FC210u;
label_1fc210:
    // 0x1fc210: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x1fc210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1fc214:
    // 0x1fc214: 0x1082005c  beq         $a0, $v0, . + 4 + (0x5C << 2)
label_1fc218:
    if (ctx->pc == 0x1FC218u) {
        ctx->pc = 0x1FC21Cu;
        goto label_1fc21c;
    }
    ctx->pc = 0x1FC214u;
    {
        const bool branch_taken_0x1fc214 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fc214) {
            ctx->pc = 0x1FC388u;
            goto label_1fc388;
        }
    }
    ctx->pc = 0x1FC21Cu;
label_1fc21c:
    // 0x1fc21c: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x1fc21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1fc220:
    // 0x1fc220: 0x10820059  beq         $a0, $v0, . + 4 + (0x59 << 2)
label_1fc224:
    if (ctx->pc == 0x1FC224u) {
        ctx->pc = 0x1FC228u;
        goto label_1fc228;
    }
    ctx->pc = 0x1FC220u;
    {
        const bool branch_taken_0x1fc220 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fc220) {
            ctx->pc = 0x1FC388u;
            goto label_1fc388;
        }
    }
    ctx->pc = 0x1FC228u;
label_1fc228:
    // 0x1fc228: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1fc228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1fc22c:
    // 0x1fc22c: 0x10820056  beq         $a0, $v0, . + 4 + (0x56 << 2)
label_1fc230:
    if (ctx->pc == 0x1FC230u) {
        ctx->pc = 0x1FC234u;
        goto label_1fc234;
    }
    ctx->pc = 0x1FC22Cu;
    {
        const bool branch_taken_0x1fc22c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fc22c) {
            ctx->pc = 0x1FC388u;
            goto label_1fc388;
        }
    }
    ctx->pc = 0x1FC234u;
label_1fc234:
    // 0x1fc234: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1fc234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1fc238:
    // 0x1fc238: 0x10850053  beq         $a0, $a1, . + 4 + (0x53 << 2)
label_1fc23c:
    if (ctx->pc == 0x1FC23Cu) {
        ctx->pc = 0x1FC240u;
        goto label_1fc240;
    }
    ctx->pc = 0x1FC238u;
    {
        const bool branch_taken_0x1fc238 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fc238) {
            ctx->pc = 0x1FC388u;
            goto label_1fc388;
        }
    }
    ctx->pc = 0x1FC240u;
label_1fc240:
    // 0x1fc240: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x1fc240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_1fc244:
    // 0x1fc244: 0x10820046  beq         $a0, $v0, . + 4 + (0x46 << 2)
label_1fc248:
    if (ctx->pc == 0x1FC248u) {
        ctx->pc = 0x1FC24Cu;
        goto label_1fc24c;
    }
    ctx->pc = 0x1FC244u;
    {
        const bool branch_taken_0x1fc244 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fc244) {
            ctx->pc = 0x1FC360u;
            goto label_1fc360;
        }
    }
    ctx->pc = 0x1FC24Cu;
label_1fc24c:
    // 0x1fc24c: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x1fc24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_1fc250:
    // 0x1fc250: 0x10820039  beq         $a0, $v0, . + 4 + (0x39 << 2)
label_1fc254:
    if (ctx->pc == 0x1FC254u) {
        ctx->pc = 0x1FC258u;
        goto label_1fc258;
    }
    ctx->pc = 0x1FC250u;
    {
        const bool branch_taken_0x1fc250 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fc250) {
            ctx->pc = 0x1FC338u;
            goto label_1fc338;
        }
    }
    ctx->pc = 0x1FC258u;
label_1fc258:
    // 0x1fc258: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x1fc258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_1fc25c:
    // 0x1fc25c: 0x1082002c  beq         $a0, $v0, . + 4 + (0x2C << 2)
label_1fc260:
    if (ctx->pc == 0x1FC260u) {
        ctx->pc = 0x1FC264u;
        goto label_1fc264;
    }
    ctx->pc = 0x1FC25Cu;
    {
        const bool branch_taken_0x1fc25c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fc25c) {
            ctx->pc = 0x1FC310u;
            goto label_1fc310;
        }
    }
    ctx->pc = 0x1FC264u;
label_1fc264:
    // 0x1fc264: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x1fc264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_1fc268:
    // 0x1fc268: 0x10850029  beq         $a0, $a1, . + 4 + (0x29 << 2)
label_1fc26c:
    if (ctx->pc == 0x1FC26Cu) {
        ctx->pc = 0x1FC270u;
        goto label_1fc270;
    }
    ctx->pc = 0x1FC268u;
    {
        const bool branch_taken_0x1fc268 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fc268) {
            ctx->pc = 0x1FC310u;
            goto label_1fc310;
        }
    }
    ctx->pc = 0x1FC270u;
label_1fc270:
    // 0x1fc270: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x1fc270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_1fc274:
    // 0x1fc274: 0x10820026  beq         $a0, $v0, . + 4 + (0x26 << 2)
label_1fc278:
    if (ctx->pc == 0x1FC278u) {
        ctx->pc = 0x1FC27Cu;
        goto label_1fc27c;
    }
    ctx->pc = 0x1FC274u;
    {
        const bool branch_taken_0x1fc274 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fc274) {
            ctx->pc = 0x1FC310u;
            goto label_1fc310;
        }
    }
    ctx->pc = 0x1FC27Cu;
label_1fc27c:
    // 0x1fc27c: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x1fc27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_1fc280:
    // 0x1fc280: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
label_1fc284:
    if (ctx->pc == 0x1FC284u) {
        ctx->pc = 0x1FC288u;
        goto label_1fc288;
    }
    ctx->pc = 0x1FC280u;
    {
        const bool branch_taken_0x1fc280 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fc280) {
            ctx->pc = 0x1FC2E8u;
            goto label_1fc2e8;
        }
    }
    ctx->pc = 0x1FC288u;
label_1fc288:
    // 0x1fc288: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1fc288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fc28c:
    // 0x1fc28c: 0x10820016  beq         $a0, $v0, . + 4 + (0x16 << 2)
label_1fc290:
    if (ctx->pc == 0x1FC290u) {
        ctx->pc = 0x1FC294u;
        goto label_1fc294;
    }
    ctx->pc = 0x1FC28Cu;
    {
        const bool branch_taken_0x1fc28c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fc28c) {
            ctx->pc = 0x1FC2E8u;
            goto label_1fc2e8;
        }
    }
    ctx->pc = 0x1FC294u;
label_1fc294:
    // 0x1fc294: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1fc294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1fc298:
    // 0x1fc298: 0x10850013  beq         $a0, $a1, . + 4 + (0x13 << 2)
label_1fc29c:
    if (ctx->pc == 0x1FC29Cu) {
        ctx->pc = 0x1FC2A0u;
        goto label_1fc2a0;
    }
    ctx->pc = 0x1FC298u;
    {
        const bool branch_taken_0x1fc298 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fc298) {
            ctx->pc = 0x1FC2E8u;
            goto label_1fc2e8;
        }
    }
    ctx->pc = 0x1FC2A0u;
label_1fc2a0:
    // 0x1fc2a0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1fc2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1fc2a4:
    // 0x1fc2a4: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
label_1fc2a8:
    if (ctx->pc == 0x1FC2A8u) {
        ctx->pc = 0x1FC2ACu;
        goto label_1fc2ac;
    }
    ctx->pc = 0x1FC2A4u;
    {
        const bool branch_taken_0x1fc2a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fc2a4) {
            ctx->pc = 0x1FC2E8u;
            goto label_1fc2e8;
        }
    }
    ctx->pc = 0x1FC2ACu;
label_1fc2ac:
    // 0x1fc2ac: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_1fc2b0:
    if (ctx->pc == 0x1FC2B0u) {
        ctx->pc = 0x1FC2B4u;
        goto label_1fc2b4;
    }
    ctx->pc = 0x1FC2ACu;
    {
        const bool branch_taken_0x1fc2ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc2ac) {
            ctx->pc = 0x1FC2BCu;
            goto label_1fc2bc;
        }
    }
    ctx->pc = 0x1FC2B4u;
label_1fc2b4:
    // 0x1fc2b4: 0x1000045b  b           . + 4 + (0x45B << 2)
label_1fc2b8:
    if (ctx->pc == 0x1FC2B8u) {
        ctx->pc = 0x1FC2BCu;
        goto label_1fc2bc;
    }
    ctx->pc = 0x1FC2B4u;
    {
        const bool branch_taken_0x1fc2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc2b4) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC2BCu;
label_1fc2bc:
    // 0x1fc2bc: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fc2bcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc2c0:
    // 0x1fc2c0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc2c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc2c4:
    // 0x1fc2c4: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fc2c4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc2c8:
    // 0x1fc2c8: 0xc07e4d0  jal         func_1F9340
label_1fc2cc:
    if (ctx->pc == 0x1FC2CCu) {
        ctx->pc = 0x1FC2D0u;
        goto label_1fc2d0;
    }
    ctx->pc = 0x1FC2C8u;
    SET_GPR_U32(ctx, 31, 0x1FC2D0u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC2C8u, 0x1FC2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC2D0u;
label_1fc2d0:
    // 0x1fc2d0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc2d0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc2d4:
    // 0x1fc2d4: 0xc059a74  jal         func_1669D0
label_1fc2d8:
    if (ctx->pc == 0x1FC2D8u) {
        ctx->pc = 0x1FC2DCu;
        goto label_1fc2dc;
    }
    ctx->pc = 0x1FC2D4u;
    SET_GPR_U32(ctx, 31, 0x1FC2DCu);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FC2D4u, 0x1FC2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC2DCu;
label_1fc2dc:
    // 0x1fc2dc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fc2dcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc2e0:
    // 0x1fc2e0: 0x10000450  b           . + 4 + (0x450 << 2)
label_1fc2e4:
    if (ctx->pc == 0x1FC2E4u) {
        ctx->pc = 0x1FC2E8u;
        goto label_1fc2e8;
    }
    ctx->pc = 0x1FC2E0u;
    {
        const bool branch_taken_0x1fc2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc2e0) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC2E8u;
label_1fc2e8:
    // 0x1fc2e8: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fc2e8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc2ec:
    // 0x1fc2ec: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fc2ecu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc2f0:
    // 0x1fc2f0: 0xc07e4d0  jal         func_1F9340
label_1fc2f4:
    if (ctx->pc == 0x1FC2F4u) {
        ctx->pc = 0x1FC2F8u;
        goto label_1fc2f8;
    }
    ctx->pc = 0x1FC2F0u;
    SET_GPR_U32(ctx, 31, 0x1FC2F8u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC2F0u, 0x1FC2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC2F8u;
label_1fc2f8:
    // 0x1fc2f8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc2f8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc2fc:
    // 0x1fc2fc: 0xc059a74  jal         func_1669D0
label_1fc300:
    if (ctx->pc == 0x1FC300u) {
        ctx->pc = 0x1FC304u;
        goto label_1fc304;
    }
    ctx->pc = 0x1FC2FCu;
    SET_GPR_U32(ctx, 31, 0x1FC304u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FC2FCu, 0x1FC304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC304u;
label_1fc304:
    // 0x1fc304: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fc304u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc308:
    // 0x1fc308: 0x10000446  b           . + 4 + (0x446 << 2)
label_1fc30c:
    if (ctx->pc == 0x1FC30Cu) {
        ctx->pc = 0x1FC310u;
        goto label_1fc310;
    }
    ctx->pc = 0x1FC308u;
    {
        const bool branch_taken_0x1fc308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc308) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC310u;
label_1fc310:
    // 0x1fc310: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fc310u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc314:
    // 0x1fc314: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fc314u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc318:
    // 0x1fc318: 0xc07e4d0  jal         func_1F9340
label_1fc31c:
    if (ctx->pc == 0x1FC31Cu) {
        ctx->pc = 0x1FC320u;
        goto label_1fc320;
    }
    ctx->pc = 0x1FC318u;
    SET_GPR_U32(ctx, 31, 0x1FC320u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC318u, 0x1FC320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC320u;
label_1fc320:
    // 0x1fc320: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc320u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc324:
    // 0x1fc324: 0xc059a74  jal         func_1669D0
label_1fc328:
    if (ctx->pc == 0x1FC328u) {
        ctx->pc = 0x1FC32Cu;
        goto label_1fc32c;
    }
    ctx->pc = 0x1FC324u;
    SET_GPR_U32(ctx, 31, 0x1FC32Cu);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FC324u, 0x1FC32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC32Cu;
label_1fc32c:
    // 0x1fc32c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fc32cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc330:
    // 0x1fc330: 0x1000043c  b           . + 4 + (0x43C << 2)
label_1fc334:
    if (ctx->pc == 0x1FC334u) {
        ctx->pc = 0x1FC338u;
        goto label_1fc338;
    }
    ctx->pc = 0x1FC330u;
    {
        const bool branch_taken_0x1fc330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc330) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC338u;
label_1fc338:
    // 0x1fc338: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fc338u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc33c:
    // 0x1fc33c: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fc33cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc340:
    // 0x1fc340: 0xc07e4d0  jal         func_1F9340
label_1fc344:
    if (ctx->pc == 0x1FC344u) {
        ctx->pc = 0x1FC348u;
        goto label_1fc348;
    }
    ctx->pc = 0x1FC340u;
    SET_GPR_U32(ctx, 31, 0x1FC348u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC340u, 0x1FC348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC348u;
label_1fc348:
    // 0x1fc348: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc348u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc34c:
    // 0x1fc34c: 0xc059a74  jal         func_1669D0
label_1fc350:
    if (ctx->pc == 0x1FC350u) {
        ctx->pc = 0x1FC354u;
        goto label_1fc354;
    }
    ctx->pc = 0x1FC34Cu;
    SET_GPR_U32(ctx, 31, 0x1FC354u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FC34Cu, 0x1FC354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC354u;
label_1fc354:
    // 0x1fc354: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fc354u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc358:
    // 0x1fc358: 0x10000432  b           . + 4 + (0x432 << 2)
label_1fc35c:
    if (ctx->pc == 0x1FC35Cu) {
        ctx->pc = 0x1FC360u;
        goto label_1fc360;
    }
    ctx->pc = 0x1FC358u;
    {
        const bool branch_taken_0x1fc358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc358) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC360u;
label_1fc360:
    // 0x1fc360: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fc360u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc364:
    // 0x1fc364: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc364u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc368:
    // 0x1fc368: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fc368u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc36c:
    // 0x1fc36c: 0xc07e4d0  jal         func_1F9340
label_1fc370:
    if (ctx->pc == 0x1FC370u) {
        ctx->pc = 0x1FC374u;
        goto label_1fc374;
    }
    ctx->pc = 0x1FC36Cu;
    SET_GPR_U32(ctx, 31, 0x1FC374u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC36Cu, 0x1FC374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC374u;
label_1fc374:
    // 0x1fc374: 0xc059a74  jal         func_1669D0
label_1fc378:
    if (ctx->pc == 0x1FC378u) {
        ctx->pc = 0x1FC37Cu;
        goto label_1fc37c;
    }
    ctx->pc = 0x1FC374u;
    SET_GPR_U32(ctx, 31, 0x1FC37Cu);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FC374u, 0x1FC37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC37Cu;
label_1fc37c:
    // 0x1fc37c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc37cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc380:
    // 0x1fc380: 0x10000428  b           . + 4 + (0x428 << 2)
label_1fc384:
    if (ctx->pc == 0x1FC384u) {
        ctx->pc = 0x1FC388u;
        goto label_1fc388;
    }
    ctx->pc = 0x1FC380u;
    {
        const bool branch_taken_0x1fc380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc380) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC388u;
label_1fc388:
    // 0x1fc388: 0x97a500a8  lhu         $a1, 0xA8($sp)
    ctx->pc = 0x1fc388u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc38c:
    // 0x1fc38c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fc38cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fc390:
    // 0x1fc390: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fc390u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc394:
    // 0x1fc394: 0xc07e4d0  jal         func_1F9340
label_1fc398:
    if (ctx->pc == 0x1FC398u) {
        ctx->pc = 0x1FC39Cu;
        goto label_1fc39c;
    }
    ctx->pc = 0x1FC394u;
    SET_GPR_U32(ctx, 31, 0x1FC39Cu);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC394u, 0x1FC39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC39Cu;
label_1fc39c:
    // 0x1fc39c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fc39cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc3a0:
    // 0x1fc3a0: 0xc059a74  jal         func_1669D0
label_1fc3a4:
    if (ctx->pc == 0x1FC3A4u) {
        ctx->pc = 0x1FC3A8u;
        goto label_1fc3a8;
    }
    ctx->pc = 0x1FC3A0u;
    SET_GPR_U32(ctx, 31, 0x1FC3A8u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FC3A0u, 0x1FC3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC3A8u;
label_1fc3a8:
    // 0x1fc3a8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fc3a8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc3ac:
    // 0x1fc3ac: 0x1000041d  b           . + 4 + (0x41D << 2)
label_1fc3b0:
    if (ctx->pc == 0x1FC3B0u) {
        ctx->pc = 0x1FC3B4u;
        goto label_1fc3b4;
    }
    ctx->pc = 0x1FC3ACu;
    {
        const bool branch_taken_0x1fc3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc3ac) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC3B4u;
label_1fc3b4:
    // 0x1fc3b4: 0x97a400b0  lhu         $a0, 0xB0($sp)
    ctx->pc = 0x1fc3b4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc3b8:
    // 0x1fc3b8: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x1fc3b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1fc3bc:
    // 0x1fc3bc: 0x24150003  addiu       $s5, $zero, 0x3
    ctx->pc = 0x1fc3bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1fc3c0:
    // 0x1fc3c0: 0x1075000f  beq         $v1, $s5, . + 4 + (0xF << 2)
label_1fc3c4:
    if (ctx->pc == 0x1FC3C4u) {
        ctx->pc = 0x1FC3C8u;
        goto label_1fc3c8;
    }
    ctx->pc = 0x1FC3C0u;
    {
        const bool branch_taken_0x1fc3c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        if (branch_taken_0x1fc3c0) {
            ctx->pc = 0x1FC400u;
            goto label_1fc400;
        }
    }
    ctx->pc = 0x1FC3C8u;
label_1fc3c8:
    // 0x1fc3c8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_1fc3cc:
    if (ctx->pc == 0x1FC3CCu) {
        ctx->pc = 0x1FC3D0u;
        goto label_1fc3d0;
    }
    ctx->pc = 0x1FC3C8u;
    {
        const bool branch_taken_0x1fc3c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc3c8) {
            ctx->pc = 0x1FC3D8u;
            goto label_1fc3d8;
        }
    }
    ctx->pc = 0x1FC3D0u;
label_1fc3d0:
    // 0x1fc3d0: 0x10000414  b           . + 4 + (0x414 << 2)
label_1fc3d4:
    if (ctx->pc == 0x1FC3D4u) {
        ctx->pc = 0x1FC3D8u;
        goto label_1fc3d8;
    }
    ctx->pc = 0x1FC3D0u;
    {
        const bool branch_taken_0x1fc3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc3d0) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC3D8u;
label_1fc3d8:
    // 0x1fc3d8: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fc3d8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc3dc:
    // 0x1fc3dc: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fc3dcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc3e0:
    // 0x1fc3e0: 0xc07e4d0  jal         func_1F9340
label_1fc3e4:
    if (ctx->pc == 0x1FC3E4u) {
        ctx->pc = 0x1FC3E8u;
        goto label_1fc3e8;
    }
    ctx->pc = 0x1FC3E0u;
    SET_GPR_U32(ctx, 31, 0x1FC3E8u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC3E0u, 0x1FC3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC3E8u;
label_1fc3e8:
    // 0x1fc3e8: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1fc3e8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc3ec:
    // 0x1fc3ec: 0xc059a74  jal         func_1669D0
label_1fc3f0:
    if (ctx->pc == 0x1FC3F0u) {
        ctx->pc = 0x1FC3F4u;
        goto label_1fc3f4;
    }
    ctx->pc = 0x1FC3ECu;
    SET_GPR_U32(ctx, 31, 0x1FC3F4u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FC3ECu, 0x1FC3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC3F4u;
label_1fc3f4:
    // 0x1fc3f4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc3f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc3f8:
    // 0x1fc3f8: 0x1000040a  b           . + 4 + (0x40A << 2)
label_1fc3fc:
    if (ctx->pc == 0x1FC3FCu) {
        ctx->pc = 0x1FC400u;
        goto label_1fc400;
    }
    ctx->pc = 0x1FC3F8u;
    {
        const bool branch_taken_0x1fc3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc3f8) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC400u;
label_1fc400:
    // 0x1fc400: 0x97a500a8  lhu         $a1, 0xA8($sp)
    ctx->pc = 0x1fc400u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc404:
    // 0x1fc404: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fc404u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fc408:
    // 0x1fc408: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fc408u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc40c:
    // 0x1fc40c: 0xc07e4d0  jal         func_1F9340
label_1fc410:
    if (ctx->pc == 0x1FC410u) {
        ctx->pc = 0x1FC414u;
        goto label_1fc414;
    }
    ctx->pc = 0x1FC40Cu;
    SET_GPR_U32(ctx, 31, 0x1FC414u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC40Cu, 0x1FC414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC414u;
label_1fc414:
    // 0x1fc414: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc414u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc418:
    // 0x1fc418: 0xc059a74  jal         func_1669D0
label_1fc41c:
    if (ctx->pc == 0x1FC41Cu) {
        ctx->pc = 0x1FC420u;
        goto label_1fc420;
    }
    ctx->pc = 0x1FC418u;
    SET_GPR_U32(ctx, 31, 0x1FC420u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FC418u, 0x1FC420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC420u;
label_1fc420:
    // 0x1fc420: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc420u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc424:
    // 0x1fc424: 0x100003ff  b           . + 4 + (0x3FF << 2)
label_1fc428:
    if (ctx->pc == 0x1FC428u) {
        ctx->pc = 0x1FC42Cu;
        goto label_1fc42c;
    }
    ctx->pc = 0x1FC424u;
    {
        const bool branch_taken_0x1fc424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc424) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC42Cu;
label_1fc42c:
    // 0x1fc42c: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fc42cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc430:
    // 0x1fc430: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1fc430u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_1fc434:
    // 0x1fc434: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1fc434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1fc438:
    // 0x1fc438: 0x10a20019  beq         $a1, $v0, . + 4 + (0x19 << 2)
label_1fc43c:
    if (ctx->pc == 0x1FC43Cu) {
        ctx->pc = 0x1FC440u;
        goto label_1fc440;
    }
    ctx->pc = 0x1FC438u;
    {
        const bool branch_taken_0x1fc438 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fc438) {
            ctx->pc = 0x1FC4A0u;
            goto label_1fc4a0;
        }
    }
    ctx->pc = 0x1FC440u;
label_1fc440:
    // 0x1fc440: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1fc440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1fc444:
    // 0x1fc444: 0x10a2000e  beq         $a1, $v0, . + 4 + (0xE << 2)
label_1fc448:
    if (ctx->pc == 0x1FC448u) {
        ctx->pc = 0x1FC44Cu;
        goto label_1fc44c;
    }
    ctx->pc = 0x1FC444u;
    {
        const bool branch_taken_0x1fc444 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fc444) {
            ctx->pc = 0x1FC480u;
            goto label_1fc480;
        }
    }
    ctx->pc = 0x1FC44Cu;
label_1fc44c:
    // 0x1fc44c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_1fc450:
    if (ctx->pc == 0x1FC450u) {
        ctx->pc = 0x1FC454u;
        goto label_1fc454;
    }
    ctx->pc = 0x1FC44Cu;
    {
        const bool branch_taken_0x1fc44c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc44c) {
            ctx->pc = 0x1FC45Cu;
            goto label_1fc45c;
        }
    }
    ctx->pc = 0x1FC454u;
label_1fc454:
    // 0x1fc454: 0x100003f3  b           . + 4 + (0x3F3 << 2)
label_1fc458:
    if (ctx->pc == 0x1FC458u) {
        ctx->pc = 0x1FC45Cu;
        goto label_1fc45c;
    }
    ctx->pc = 0x1FC454u;
    {
        const bool branch_taken_0x1fc454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc454) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC45Cu;
label_1fc45c:
    // 0x1fc45c: 0x97a500a8  lhu         $a1, 0xA8($sp)
    ctx->pc = 0x1fc45cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc460:
    // 0x1fc460: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fc460u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fc464:
    // 0x1fc464: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fc464u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc468:
    // 0x1fc468: 0xc07e4d0  jal         func_1F9340
label_1fc46c:
    if (ctx->pc == 0x1FC46Cu) {
        ctx->pc = 0x1FC470u;
        goto label_1fc470;
    }
    ctx->pc = 0x1FC468u;
    SET_GPR_U32(ctx, 31, 0x1FC470u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC468u, 0x1FC470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC470u;
label_1fc470:
    // 0x1fc470: 0xc059a74  jal         func_1669D0
label_1fc474:
    if (ctx->pc == 0x1FC474u) {
        ctx->pc = 0x1FC478u;
        goto label_1fc478;
    }
    ctx->pc = 0x1FC470u;
    SET_GPR_U32(ctx, 31, 0x1FC478u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FC470u, 0x1FC478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC478u;
label_1fc478:
    // 0x1fc478: 0x100003ea  b           . + 4 + (0x3EA << 2)
label_1fc47c:
    if (ctx->pc == 0x1FC47Cu) {
        ctx->pc = 0x1FC480u;
        goto label_1fc480;
    }
    ctx->pc = 0x1FC478u;
    {
        const bool branch_taken_0x1fc478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc478) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC480u;
label_1fc480:
    // 0x1fc480: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fc480u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc484:
    // 0x1fc484: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fc484u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc488:
    // 0x1fc488: 0xc07e4d0  jal         func_1F9340
label_1fc48c:
    if (ctx->pc == 0x1FC48Cu) {
        ctx->pc = 0x1FC490u;
        goto label_1fc490;
    }
    ctx->pc = 0x1FC488u;
    SET_GPR_U32(ctx, 31, 0x1FC490u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC488u, 0x1FC490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC490u;
label_1fc490:
    // 0x1fc490: 0xc059a74  jal         func_1669D0
label_1fc494:
    if (ctx->pc == 0x1FC494u) {
        ctx->pc = 0x1FC498u;
        goto label_1fc498;
    }
    ctx->pc = 0x1FC490u;
    SET_GPR_U32(ctx, 31, 0x1FC498u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FC490u, 0x1FC498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC498u;
label_1fc498:
    // 0x1fc498: 0x100003e2  b           . + 4 + (0x3E2 << 2)
label_1fc49c:
    if (ctx->pc == 0x1FC49Cu) {
        ctx->pc = 0x1FC4A0u;
        goto label_1fc4a0;
    }
    ctx->pc = 0x1FC498u;
    {
        const bool branch_taken_0x1fc498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc498) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC4A0u;
label_1fc4a0:
    // 0x1fc4a0: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fc4a0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc4a4:
    // 0x1fc4a4: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fc4a4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc4a8:
    // 0x1fc4a8: 0xc07e4d0  jal         func_1F9340
label_1fc4ac:
    if (ctx->pc == 0x1FC4ACu) {
        ctx->pc = 0x1FC4B0u;
        goto label_1fc4b0;
    }
    ctx->pc = 0x1FC4A8u;
    SET_GPR_U32(ctx, 31, 0x1FC4B0u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC4A8u, 0x1FC4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC4B0u;
label_1fc4b0:
    // 0x1fc4b0: 0xc059a74  jal         func_1669D0
label_1fc4b4:
    if (ctx->pc == 0x1FC4B4u) {
        ctx->pc = 0x1FC4B8u;
        goto label_1fc4b8;
    }
    ctx->pc = 0x1FC4B0u;
    SET_GPR_U32(ctx, 31, 0x1FC4B8u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FC4B0u, 0x1FC4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC4B8u;
label_1fc4b8:
    // 0x1fc4b8: 0x100003da  b           . + 4 + (0x3DA << 2)
label_1fc4bc:
    if (ctx->pc == 0x1FC4BCu) {
        ctx->pc = 0x1FC4C0u;
        goto label_1fc4c0;
    }
    ctx->pc = 0x1FC4B8u;
    {
        const bool branch_taken_0x1fc4b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc4b8) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC4C0u;
label_1fc4c0:
    // 0x1fc4c0: 0x97a400b0  lhu         $a0, 0xB0($sp)
    ctx->pc = 0x1fc4c0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc4c4:
    // 0x1fc4c4: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x1fc4c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1fc4c8:
    // 0x1fc4c8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1fc4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1fc4cc:
    // 0x1fc4cc: 0x10440044  beq         $v0, $a0, . + 4 + (0x44 << 2)
label_1fc4d0:
    if (ctx->pc == 0x1FC4D0u) {
        ctx->pc = 0x1FC4D4u;
        goto label_1fc4d4;
    }
    ctx->pc = 0x1FC4CCu;
    {
        const bool branch_taken_0x1fc4cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fc4cc) {
            ctx->pc = 0x1FC5E0u;
            goto label_1fc5e0;
        }
    }
    ctx->pc = 0x1FC4D4u;
label_1fc4d4:
    // 0x1fc4d4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1fc4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1fc4d8:
    // 0x1fc4d8: 0x10440030  beq         $v0, $a0, . + 4 + (0x30 << 2)
label_1fc4dc:
    if (ctx->pc == 0x1FC4DCu) {
        ctx->pc = 0x1FC4E0u;
        goto label_1fc4e0;
    }
    ctx->pc = 0x1FC4D8u;
    {
        const bool branch_taken_0x1fc4d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fc4d8) {
            ctx->pc = 0x1FC59Cu;
            goto label_1fc59c;
        }
    }
    ctx->pc = 0x1FC4E0u;
label_1fc4e0:
    // 0x1fc4e0: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1fc4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1fc4e4:
    // 0x1fc4e4: 0x10440023  beq         $v0, $a0, . + 4 + (0x23 << 2)
label_1fc4e8:
    if (ctx->pc == 0x1FC4E8u) {
        ctx->pc = 0x1FC4ECu;
        goto label_1fc4ec;
    }
    ctx->pc = 0x1FC4E4u;
    {
        const bool branch_taken_0x1fc4e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fc4e4) {
            ctx->pc = 0x1FC574u;
            goto label_1fc574;
        }
    }
    ctx->pc = 0x1FC4ECu;
label_1fc4ec:
    // 0x1fc4ec: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1fc4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fc4f0:
    // 0x1fc4f0: 0x10450020  beq         $v0, $a1, . + 4 + (0x20 << 2)
label_1fc4f4:
    if (ctx->pc == 0x1FC4F4u) {
        ctx->pc = 0x1FC4F8u;
        goto label_1fc4f8;
    }
    ctx->pc = 0x1FC4F0u;
    {
        const bool branch_taken_0x1fc4f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fc4f0) {
            ctx->pc = 0x1FC574u;
            goto label_1fc574;
        }
    }
    ctx->pc = 0x1FC4F8u;
label_1fc4f8:
    // 0x1fc4f8: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1fc4f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1fc4fc:
    // 0x1fc4fc: 0x10450018  beq         $v0, $a1, . + 4 + (0x18 << 2)
label_1fc500:
    if (ctx->pc == 0x1FC500u) {
        ctx->pc = 0x1FC504u;
        goto label_1fc504;
    }
    ctx->pc = 0x1FC4FCu;
    {
        const bool branch_taken_0x1fc4fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fc4fc) {
            ctx->pc = 0x1FC560u;
            goto label_1fc560;
        }
    }
    ctx->pc = 0x1FC504u;
label_1fc504:
    // 0x1fc504: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1fc508:
    if (ctx->pc == 0x1FC508u) {
        ctx->pc = 0x1FC50Cu;
        goto label_1fc50c;
    }
    ctx->pc = 0x1FC504u;
    {
        const bool branch_taken_0x1fc504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc504) {
            ctx->pc = 0x1FC514u;
            goto label_1fc514;
        }
    }
    ctx->pc = 0x1FC50Cu;
label_1fc50c:
    // 0x1fc50c: 0x100003c5  b           . + 4 + (0x3C5 << 2)
label_1fc510:
    if (ctx->pc == 0x1FC510u) {
        ctx->pc = 0x1FC514u;
        goto label_1fc514;
    }
    ctx->pc = 0x1FC50Cu;
    {
        const bool branch_taken_0x1fc50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc50c) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC514u;
label_1fc514:
    // 0x1fc514: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1fc514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1fc518:
    // 0x1fc518: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc518u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc51c:
    // 0x1fc51c: 0xc05345c  jal         func_14D170
label_1fc520:
    if (ctx->pc == 0x1FC520u) {
        ctx->pc = 0x1FC524u;
        goto label_1fc524;
    }
    ctx->pc = 0x1FC51Cu;
    SET_GPR_U32(ctx, 31, 0x1FC524u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FC51Cu, 0x1FC524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC524u;
label_1fc524:
    // 0x1fc524: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc524u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc528:
    // 0x1fc528: 0xc053914  jal         func_14E450
label_1fc52c:
    if (ctx->pc == 0x1FC52Cu) {
        ctx->pc = 0x1FC530u;
        goto label_1fc530;
    }
    ctx->pc = 0x1FC528u;
    SET_GPR_U32(ctx, 31, 0x1FC530u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FC528u, 0x1FC530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC530u;
label_1fc530:
    // 0x1fc530: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc530u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc534:
    // 0x1fc534: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fc534u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc538:
    // 0x1fc538: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc538u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc53c:
    // 0x1fc53c: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fc53cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc540:
    // 0x1fc540: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc540u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc544:
    // 0x1fc544: 0xc07e4d0  jal         func_1F9340
label_1fc548:
    if (ctx->pc == 0x1FC548u) {
        ctx->pc = 0x1FC54Cu;
        goto label_1fc54c;
    }
    ctx->pc = 0x1FC544u;
    SET_GPR_U32(ctx, 31, 0x1FC54Cu);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC544u, 0x1FC54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC54Cu;
label_1fc54c:
    // 0x1fc54c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc54cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc550:
    // 0x1fc550: 0xc059a74  jal         func_1669D0
label_1fc554:
    if (ctx->pc == 0x1FC554u) {
        ctx->pc = 0x1FC558u;
        goto label_1fc558;
    }
    ctx->pc = 0x1FC550u;
    SET_GPR_U32(ctx, 31, 0x1FC558u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FC550u, 0x1FC558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC558u;
label_1fc558:
    // 0x1fc558: 0x100003b2  b           . + 4 + (0x3B2 << 2)
label_1fc55c:
    if (ctx->pc == 0x1FC55Cu) {
        ctx->pc = 0x1FC560u;
        goto label_1fc560;
    }
    ctx->pc = 0x1FC558u;
    {
        const bool branch_taken_0x1fc558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc558) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC560u;
label_1fc560:
    // 0x1fc560: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fc560u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fc564:
    // 0x1fc564: 0xc05345c  jal         func_14D170
label_1fc568:
    if (ctx->pc == 0x1FC568u) {
        ctx->pc = 0x1FC56Cu;
        goto label_1fc56c;
    }
    ctx->pc = 0x1FC564u;
    SET_GPR_U32(ctx, 31, 0x1FC56Cu);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FC564u, 0x1FC56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC56Cu;
label_1fc56c:
    // 0x1fc56c: 0xc053914  jal         func_14E450
label_1fc570:
    if (ctx->pc == 0x1FC570u) {
        ctx->pc = 0x1FC574u;
        goto label_1fc574;
    }
    ctx->pc = 0x1FC56Cu;
    SET_GPR_U32(ctx, 31, 0x1FC574u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FC56Cu, 0x1FC574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC574u;
label_1fc574:
    // 0x1fc574: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fc574u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc578:
    // 0x1fc578: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fc578u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc57c:
    // 0x1fc57c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc57cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc580:
    // 0x1fc580: 0xc07e4d0  jal         func_1F9340
label_1fc584:
    if (ctx->pc == 0x1FC584u) {
        ctx->pc = 0x1FC588u;
        goto label_1fc588;
    }
    ctx->pc = 0x1FC580u;
    SET_GPR_U32(ctx, 31, 0x1FC588u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC580u, 0x1FC588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC588u;
label_1fc588:
    // 0x1fc588: 0xc059a74  jal         func_1669D0
label_1fc58c:
    if (ctx->pc == 0x1FC58Cu) {
        ctx->pc = 0x1FC590u;
        goto label_1fc590;
    }
    ctx->pc = 0x1FC588u;
    SET_GPR_U32(ctx, 31, 0x1FC590u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FC588u, 0x1FC590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC590u;
label_1fc590:
    // 0x1fc590: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc590u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc594:
    // 0x1fc594: 0x100003a3  b           . + 4 + (0x3A3 << 2)
label_1fc598:
    if (ctx->pc == 0x1FC598u) {
        ctx->pc = 0x1FC59Cu;
        goto label_1fc59c;
    }
    ctx->pc = 0x1FC594u;
    {
        const bool branch_taken_0x1fc594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc594) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC59Cu;
label_1fc59c:
    // 0x1fc59c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fc59cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fc5a0:
    // 0x1fc5a0: 0xc05345c  jal         func_14D170
label_1fc5a4:
    if (ctx->pc == 0x1FC5A4u) {
        ctx->pc = 0x1FC5A8u;
        goto label_1fc5a8;
    }
    ctx->pc = 0x1FC5A0u;
    SET_GPR_U32(ctx, 31, 0x1FC5A8u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FC5A0u, 0x1FC5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC5A8u;
label_1fc5a8:
    // 0x1fc5a8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc5a8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc5ac:
    // 0x1fc5ac: 0xc053914  jal         func_14E450
label_1fc5b0:
    if (ctx->pc == 0x1FC5B0u) {
        ctx->pc = 0x1FC5B4u;
        goto label_1fc5b4;
    }
    ctx->pc = 0x1FC5ACu;
    SET_GPR_U32(ctx, 31, 0x1FC5B4u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FC5ACu, 0x1FC5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC5B4u;
label_1fc5b4:
    // 0x1fc5b4: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fc5b4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc5b8:
    // 0x1fc5b8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc5b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc5bc:
    // 0x1fc5bc: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fc5bcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc5c0:
    // 0x1fc5c0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc5c0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc5c4:
    // 0x1fc5c4: 0xc07e4d0  jal         func_1F9340
label_1fc5c8:
    if (ctx->pc == 0x1FC5C8u) {
        ctx->pc = 0x1FC5CCu;
        goto label_1fc5cc;
    }
    ctx->pc = 0x1FC5C4u;
    SET_GPR_U32(ctx, 31, 0x1FC5CCu);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC5C4u, 0x1FC5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC5CCu;
label_1fc5cc:
    // 0x1fc5cc: 0xc059a74  jal         func_1669D0
label_1fc5d0:
    if (ctx->pc == 0x1FC5D0u) {
        ctx->pc = 0x1FC5D4u;
        goto label_1fc5d4;
    }
    ctx->pc = 0x1FC5CCu;
    SET_GPR_U32(ctx, 31, 0x1FC5D4u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FC5CCu, 0x1FC5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC5D4u;
label_1fc5d4:
    // 0x1fc5d4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc5d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc5d8:
    // 0x1fc5d8: 0x10000392  b           . + 4 + (0x392 << 2)
label_1fc5dc:
    if (ctx->pc == 0x1FC5DCu) {
        ctx->pc = 0x1FC5E0u;
        goto label_1fc5e0;
    }
    ctx->pc = 0x1FC5D8u;
    {
        const bool branch_taken_0x1fc5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc5d8) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC5E0u;
label_1fc5e0:
    // 0x1fc5e0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1fc5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1fc5e4:
    // 0x1fc5e4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc5e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc5e8:
    // 0x1fc5e8: 0xc05345c  jal         func_14D170
label_1fc5ec:
    if (ctx->pc == 0x1FC5ECu) {
        ctx->pc = 0x1FC5F0u;
        goto label_1fc5f0;
    }
    ctx->pc = 0x1FC5E8u;
    SET_GPR_U32(ctx, 31, 0x1FC5F0u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FC5E8u, 0x1FC5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC5F0u;
label_1fc5f0:
    // 0x1fc5f0: 0xc053914  jal         func_14E450
label_1fc5f4:
    if (ctx->pc == 0x1FC5F4u) {
        ctx->pc = 0x1FC5F8u;
        goto label_1fc5f8;
    }
    ctx->pc = 0x1FC5F0u;
    SET_GPR_U32(ctx, 31, 0x1FC5F8u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FC5F0u, 0x1FC5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC5F8u;
label_1fc5f8:
    // 0x1fc5f8: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fc5f8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc5fc:
    // 0x1fc5fc: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fc5fcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc600:
    // 0x1fc600: 0xc07e4d0  jal         func_1F9340
label_1fc604:
    if (ctx->pc == 0x1FC604u) {
        ctx->pc = 0x1FC608u;
        goto label_1fc608;
    }
    ctx->pc = 0x1FC600u;
    SET_GPR_U32(ctx, 31, 0x1FC608u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC600u, 0x1FC608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC608u;
label_1fc608:
    // 0x1fc608: 0xc059a74  jal         func_1669D0
label_1fc60c:
    if (ctx->pc == 0x1FC60Cu) {
        ctx->pc = 0x1FC610u;
        goto label_1fc610;
    }
    ctx->pc = 0x1FC608u;
    SET_GPR_U32(ctx, 31, 0x1FC610u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FC608u, 0x1FC610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC610u;
label_1fc610:
    // 0x1fc610: 0x10000384  b           . + 4 + (0x384 << 2)
label_1fc614:
    if (ctx->pc == 0x1FC614u) {
        ctx->pc = 0x1FC618u;
        goto label_1fc618;
    }
    ctx->pc = 0x1FC610u;
    {
        const bool branch_taken_0x1fc610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc610) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC618u;
label_1fc618:
    // 0x1fc618: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fc618u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc61c:
    // 0x1fc61c: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1fc61cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_1fc620:
    // 0x1fc620: 0x2c610006  sltiu       $at, $v1, 0x6
    ctx->pc = 0x1fc620u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_1fc624:
    // 0x1fc624: 0x1020037f  beqz        $at, . + 4 + (0x37F << 2)
label_1fc628:
    if (ctx->pc == 0x1FC628u) {
        ctx->pc = 0x1FC62Cu;
        goto label_1fc62c;
    }
    ctx->pc = 0x1FC624u;
    {
        const bool branch_taken_0x1fc624 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc624) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC62Cu;
label_1fc62c:
    // 0x1fc62c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1fc62cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_1fc630:
    // 0x1fc630: 0x244467c0  addiu       $a0, $v0, 0x67C0
    ctx->pc = 0x1fc630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 26560));
label_1fc634:
    // 0x1fc634: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1fc634u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1fc638:
    // 0x1fc638: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x1fc638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1fc63c:
    // 0x1fc63c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1fc63cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1fc640:
    // 0x1fc640: 0xa00008  jr          $a1
label_1fc644:
    if (ctx->pc == 0x1FC644u) {
        ctx->pc = 0x1FC648u;
        goto label_1fc648;
    }
    ctx->pc = 0x1FC640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FC640u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FC648u;
label_1fc648:
    // 0x1fc648: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fc648u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fc64c:
    // 0x1fc64c: 0xc0855ec  jal         func_2157B0
label_1fc650:
    if (ctx->pc == 0x1FC650u) {
        ctx->pc = 0x1FC654u;
        goto label_1fc654;
    }
    ctx->pc = 0x1FC64Cu;
    SET_GPR_U32(ctx, 31, 0x1FC654u);
    ctx->pc = 0x2157B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2157B0u, 0x1FC64Cu, 0x1FC654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC654u;
label_1fc654:
    // 0x1fc654: 0xc053914  jal         func_14E450
label_1fc658:
    if (ctx->pc == 0x1FC658u) {
        ctx->pc = 0x1FC65Cu;
        goto label_1fc65c;
    }
    ctx->pc = 0x1FC654u;
    SET_GPR_U32(ctx, 31, 0x1FC65Cu);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FC654u, 0x1FC65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC65Cu;
label_1fc65c:
    // 0x1fc65c: 0x97a500a8  lhu         $a1, 0xA8($sp)
    ctx->pc = 0x1fc65cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc660:
    // 0x1fc660: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fc660u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fc664:
    // 0x1fc664: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fc664u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc668:
    // 0x1fc668: 0xc07e4d0  jal         func_1F9340
label_1fc66c:
    if (ctx->pc == 0x1FC66Cu) {
        ctx->pc = 0x1FC670u;
        goto label_1fc670;
    }
    ctx->pc = 0x1FC668u;
    SET_GPR_U32(ctx, 31, 0x1FC670u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC668u, 0x1FC670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC670u;
label_1fc670:
    // 0x1fc670: 0xc059a74  jal         func_1669D0
label_1fc674:
    if (ctx->pc == 0x1FC674u) {
        ctx->pc = 0x1FC678u;
        goto label_1fc678;
    }
    ctx->pc = 0x1FC670u;
    SET_GPR_U32(ctx, 31, 0x1FC678u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FC670u, 0x1FC678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC678u;
label_1fc678:
    // 0x1fc678: 0x1000036a  b           . + 4 + (0x36A << 2)
label_1fc67c:
    if (ctx->pc == 0x1FC67Cu) {
        ctx->pc = 0x1FC680u;
        goto label_1fc680;
    }
    ctx->pc = 0x1FC678u;
    {
        const bool branch_taken_0x1fc678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc678) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC680u;
label_1fc680:
    // 0x1fc680: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1fc680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fc684:
    // 0x1fc684: 0xc0855ec  jal         func_2157B0
label_1fc688:
    if (ctx->pc == 0x1FC688u) {
        ctx->pc = 0x1FC68Cu;
        goto label_1fc68c;
    }
    ctx->pc = 0x1FC684u;
    SET_GPR_U32(ctx, 31, 0x1FC68Cu);
    ctx->pc = 0x2157B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2157B0u, 0x1FC684u, 0x1FC68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC68Cu;
label_1fc68c:
    // 0x1fc68c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc68cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc690:
    // 0x1fc690: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fc690u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fc694:
    // 0x1fc694: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fc694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fc698:
    // 0x1fc698: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc698u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc69c:
    // 0x1fc69c: 0xc0584cc  jal         func_161330
label_1fc6a0:
    if (ctx->pc == 0x1FC6A0u) {
        ctx->pc = 0x1FC6A4u;
        goto label_1fc6a4;
    }
    ctx->pc = 0x1FC69Cu;
    SET_GPR_U32(ctx, 31, 0x1FC6A4u);
    ctx->pc = 0x161330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161330u, 0x1FC69Cu, 0x1FC6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC6A4u;
label_1fc6a4:
    // 0x1fc6a4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1fc6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fc6a8:
    // 0x1fc6a8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fc6a8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fc6ac:
    // 0x1fc6ac: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fc6acu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fc6b0:
    // 0x1fc6b0: 0xc0584f0  jal         func_1613C0
label_1fc6b4:
    if (ctx->pc == 0x1FC6B4u) {
        ctx->pc = 0x1FC6B8u;
        goto label_1fc6b8;
    }
    ctx->pc = 0x1FC6B0u;
    SET_GPR_U32(ctx, 31, 0x1FC6B8u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FC6B0u, 0x1FC6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC6B8u;
label_1fc6b8:
    // 0x1fc6b8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc6b8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc6bc:
    // 0x1fc6bc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fc6bcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fc6c0:
    // 0x1fc6c0: 0xc05345c  jal         func_14D170
label_1fc6c4:
    if (ctx->pc == 0x1FC6C4u) {
        ctx->pc = 0x1FC6C8u;
        goto label_1fc6c8;
    }
    ctx->pc = 0x1FC6C0u;
    SET_GPR_U32(ctx, 31, 0x1FC6C8u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FC6C0u, 0x1FC6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC6C8u;
label_1fc6c8:
    // 0x1fc6c8: 0xc05f014  jal         func_17C050
label_1fc6cc:
    if (ctx->pc == 0x1FC6CCu) {
        ctx->pc = 0x1FC6D0u;
        goto label_1fc6d0;
    }
    ctx->pc = 0x1FC6C8u;
    SET_GPR_U32(ctx, 31, 0x1FC6D0u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FC6C8u, 0x1FC6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC6D0u;
label_1fc6d0:
    // 0x1fc6d0: 0xc053914  jal         func_14E450
label_1fc6d4:
    if (ctx->pc == 0x1FC6D4u) {
        ctx->pc = 0x1FC6D8u;
        goto label_1fc6d8;
    }
    ctx->pc = 0x1FC6D0u;
    SET_GPR_U32(ctx, 31, 0x1FC6D8u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FC6D0u, 0x1FC6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC6D8u;
label_1fc6d8:
    // 0x1fc6d8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc6d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc6dc:
    // 0x1fc6dc: 0x97a500a8  lhu         $a1, 0xA8($sp)
    ctx->pc = 0x1fc6dcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc6e0:
    // 0x1fc6e0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fc6e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fc6e4:
    // 0x1fc6e4: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fc6e4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc6e8:
    // 0x1fc6e8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc6e8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc6ec:
    // 0x1fc6ec: 0xc07e4d0  jal         func_1F9340
label_1fc6f0:
    if (ctx->pc == 0x1FC6F0u) {
        ctx->pc = 0x1FC6F4u;
        goto label_1fc6f4;
    }
    ctx->pc = 0x1FC6ECu;
    SET_GPR_U32(ctx, 31, 0x1FC6F4u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC6ECu, 0x1FC6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC6F4u;
label_1fc6f4:
    // 0x1fc6f4: 0xc059a74  jal         func_1669D0
label_1fc6f8:
    if (ctx->pc == 0x1FC6F8u) {
        ctx->pc = 0x1FC6FCu;
        goto label_1fc6fc;
    }
    ctx->pc = 0x1FC6F4u;
    SET_GPR_U32(ctx, 31, 0x1FC6FCu);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FC6F4u, 0x1FC6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC6FCu;
label_1fc6fc:
    // 0x1fc6fc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc6fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc700:
    // 0x1fc700: 0x10000348  b           . + 4 + (0x348 << 2)
label_1fc704:
    if (ctx->pc == 0x1FC704u) {
        ctx->pc = 0x1FC708u;
        goto label_1fc708;
    }
    ctx->pc = 0x1FC700u;
    {
        const bool branch_taken_0x1fc700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc700) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC708u;
label_1fc708:
    // 0x1fc708: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1fc708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1fc70c:
    // 0x1fc70c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fc70cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fc710:
    // 0x1fc710: 0xc0855ec  jal         func_2157B0
label_1fc714:
    if (ctx->pc == 0x1FC714u) {
        ctx->pc = 0x1FC718u;
        goto label_1fc718;
    }
    ctx->pc = 0x1FC710u;
    SET_GPR_U32(ctx, 31, 0x1FC718u);
    ctx->pc = 0x2157B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2157B0u, 0x1FC710u, 0x1FC718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC718u;
label_1fc718:
    // 0x1fc718: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fc718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fc71c:
    // 0x1fc71c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc71cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc720:
    // 0x1fc720: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fc720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fc724:
    // 0x1fc724: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc724u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc728:
    // 0x1fc728: 0xc0584cc  jal         func_161330
label_1fc72c:
    if (ctx->pc == 0x1FC72Cu) {
        ctx->pc = 0x1FC730u;
        goto label_1fc730;
    }
    ctx->pc = 0x1FC728u;
    SET_GPR_U32(ctx, 31, 0x1FC730u);
    ctx->pc = 0x161330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161330u, 0x1FC728u, 0x1FC730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC730u;
label_1fc730:
    // 0x1fc730: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1fc730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fc734:
    // 0x1fc734: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc734u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc738:
    // 0x1fc738: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fc738u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fc73c:
    // 0x1fc73c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fc73cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fc740:
    // 0x1fc740: 0xc0584f0  jal         func_1613C0
label_1fc744:
    if (ctx->pc == 0x1FC744u) {
        ctx->pc = 0x1FC748u;
        goto label_1fc748;
    }
    ctx->pc = 0x1FC740u;
    SET_GPR_U32(ctx, 31, 0x1FC748u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FC740u, 0x1FC748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC748u;
label_1fc748:
    // 0x1fc748: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fc748u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fc74c:
    // 0x1fc74c: 0xc05345c  jal         func_14D170
label_1fc750:
    if (ctx->pc == 0x1FC750u) {
        ctx->pc = 0x1FC754u;
        goto label_1fc754;
    }
    ctx->pc = 0x1FC74Cu;
    SET_GPR_U32(ctx, 31, 0x1FC754u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FC74Cu, 0x1FC754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC754u;
label_1fc754:
    // 0x1fc754: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc754u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc758:
    // 0x1fc758: 0xc053914  jal         func_14E450
label_1fc75c:
    if (ctx->pc == 0x1FC75Cu) {
        ctx->pc = 0x1FC760u;
        goto label_1fc760;
    }
    ctx->pc = 0x1FC758u;
    SET_GPR_U32(ctx, 31, 0x1FC760u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FC758u, 0x1FC760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC760u;
label_1fc760:
    // 0x1fc760: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fc760u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc764:
    // 0x1fc764: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc764u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc768:
    // 0x1fc768: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fc768u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc76c:
    // 0x1fc76c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc76cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc770:
    // 0x1fc770: 0xc07e4d0  jal         func_1F9340
label_1fc774:
    if (ctx->pc == 0x1FC774u) {
        ctx->pc = 0x1FC778u;
        goto label_1fc778;
    }
    ctx->pc = 0x1FC770u;
    SET_GPR_U32(ctx, 31, 0x1FC778u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC770u, 0x1FC778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC778u;
label_1fc778:
    // 0x1fc778: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc778u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc77c:
    // 0x1fc77c: 0xc059a74  jal         func_1669D0
label_1fc780:
    if (ctx->pc == 0x1FC780u) {
        ctx->pc = 0x1FC784u;
        goto label_1fc784;
    }
    ctx->pc = 0x1FC77Cu;
    SET_GPR_U32(ctx, 31, 0x1FC784u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FC77Cu, 0x1FC784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC784u;
label_1fc784:
    // 0x1fc784: 0x10000327  b           . + 4 + (0x327 << 2)
label_1fc788:
    if (ctx->pc == 0x1FC788u) {
        ctx->pc = 0x1FC78Cu;
        goto label_1fc78c;
    }
    ctx->pc = 0x1FC784u;
    {
        const bool branch_taken_0x1fc784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc784) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC78Cu;
label_1fc78c:
    // 0x1fc78c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1fc78cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1fc790:
    // 0x1fc790: 0xc0855ec  jal         func_2157B0
label_1fc794:
    if (ctx->pc == 0x1FC794u) {
        ctx->pc = 0x1FC798u;
        goto label_1fc798;
    }
    ctx->pc = 0x1FC790u;
    SET_GPR_U32(ctx, 31, 0x1FC798u);
    ctx->pc = 0x2157B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2157B0u, 0x1FC790u, 0x1FC798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC798u;
label_1fc798:
    // 0x1fc798: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc798u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc79c:
    // 0x1fc79c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1fc79cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1fc7a0:
    // 0x1fc7a0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fc7a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fc7a4:
    // 0x1fc7a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1fc7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fc7a8:
    // 0x1fc7a8: 0xc0584cc  jal         func_161330
label_1fc7ac:
    if (ctx->pc == 0x1FC7ACu) {
        ctx->pc = 0x1FC7B0u;
        goto label_1fc7b0;
    }
    ctx->pc = 0x1FC7A8u;
    SET_GPR_U32(ctx, 31, 0x1FC7B0u);
    ctx->pc = 0x161330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161330u, 0x1FC7A8u, 0x1FC7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC7B0u;
label_1fc7b0:
    // 0x1fc7b0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fc7b0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc7b4:
    // 0x1fc7b4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1fc7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fc7b8:
    // 0x1fc7b8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fc7b8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fc7bc:
    // 0x1fc7bc: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fc7bcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fc7c0:
    // 0x1fc7c0: 0xc0584f0  jal         func_1613C0
label_1fc7c4:
    if (ctx->pc == 0x1FC7C4u) {
        ctx->pc = 0x1FC7C8u;
        goto label_1fc7c8;
    }
    ctx->pc = 0x1FC7C0u;
    SET_GPR_U32(ctx, 31, 0x1FC7C8u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FC7C0u, 0x1FC7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC7C8u;
label_1fc7c8:
    // 0x1fc7c8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc7c8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc7cc:
    // 0x1fc7cc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1fc7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1fc7d0:
    // 0x1fc7d0: 0xc05345c  jal         func_14D170
label_1fc7d4:
    if (ctx->pc == 0x1FC7D4u) {
        ctx->pc = 0x1FC7D8u;
        goto label_1fc7d8;
    }
    ctx->pc = 0x1FC7D0u;
    SET_GPR_U32(ctx, 31, 0x1FC7D8u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FC7D0u, 0x1FC7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC7D8u;
label_1fc7d8:
    // 0x1fc7d8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fc7d8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc7dc:
    // 0x1fc7dc: 0xc05f014  jal         func_17C050
label_1fc7e0:
    if (ctx->pc == 0x1FC7E0u) {
        ctx->pc = 0x1FC7E4u;
        goto label_1fc7e4;
    }
    ctx->pc = 0x1FC7DCu;
    SET_GPR_U32(ctx, 31, 0x1FC7E4u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FC7DCu, 0x1FC7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC7E4u;
label_1fc7e4:
    // 0x1fc7e4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc7e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc7e8:
    // 0x1fc7e8: 0xc053914  jal         func_14E450
label_1fc7ec:
    if (ctx->pc == 0x1FC7ECu) {
        ctx->pc = 0x1FC7F0u;
        goto label_1fc7f0;
    }
    ctx->pc = 0x1FC7E8u;
    SET_GPR_U32(ctx, 31, 0x1FC7F0u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FC7E8u, 0x1FC7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC7F0u;
label_1fc7f0:
    // 0x1fc7f0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc7f0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc7f4:
    // 0x1fc7f4: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fc7f4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc7f8:
    // 0x1fc7f8: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fc7f8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc7fc:
    // 0x1fc7fc: 0xc07e4d0  jal         func_1F9340
label_1fc800:
    if (ctx->pc == 0x1FC800u) {
        ctx->pc = 0x1FC804u;
        goto label_1fc804;
    }
    ctx->pc = 0x1FC7FCu;
    SET_GPR_U32(ctx, 31, 0x1FC804u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC7FCu, 0x1FC804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC804u;
label_1fc804:
    // 0x1fc804: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc804u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc808:
    // 0x1fc808: 0xc059a74  jal         func_1669D0
label_1fc80c:
    if (ctx->pc == 0x1FC80Cu) {
        ctx->pc = 0x1FC810u;
        goto label_1fc810;
    }
    ctx->pc = 0x1FC808u;
    SET_GPR_U32(ctx, 31, 0x1FC810u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x1FC808u, 0x1FC810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC810u;
label_1fc810:
    // 0x1fc810: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fc810u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc814:
    // 0x1fc814: 0x10000303  b           . + 4 + (0x303 << 2)
label_1fc818:
    if (ctx->pc == 0x1FC818u) {
        ctx->pc = 0x1FC81Cu;
        goto label_1fc81c;
    }
    ctx->pc = 0x1FC814u;
    {
        const bool branch_taken_0x1fc814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc814) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC81Cu;
label_1fc81c:
    // 0x1fc81c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1fc81cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1fc820:
    // 0x1fc820: 0xc0855ec  jal         func_2157B0
label_1fc824:
    if (ctx->pc == 0x1FC824u) {
        ctx->pc = 0x1FC828u;
        goto label_1fc828;
    }
    ctx->pc = 0x1FC820u;
    SET_GPR_U32(ctx, 31, 0x1FC828u);
    ctx->pc = 0x2157B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2157B0u, 0x1FC820u, 0x1FC828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC828u;
label_1fc828:
    // 0x1fc828: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fc828u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc82c:
    // 0x1fc82c: 0x100002fd  b           . + 4 + (0x2FD << 2)
label_1fc830:
    if (ctx->pc == 0x1FC830u) {
        ctx->pc = 0x1FC834u;
        goto label_1fc834;
    }
    ctx->pc = 0x1FC82Cu;
    {
        const bool branch_taken_0x1fc82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc82c) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC834u;
label_1fc834:
    // 0x1fc834: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1fc834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1fc838:
    // 0x1fc838: 0xc0855ec  jal         func_2157B0
label_1fc83c:
    if (ctx->pc == 0x1FC83Cu) {
        ctx->pc = 0x1FC840u;
        goto label_1fc840;
    }
    ctx->pc = 0x1FC838u;
    SET_GPR_U32(ctx, 31, 0x1FC840u);
    ctx->pc = 0x2157B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2157B0u, 0x1FC838u, 0x1FC840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC840u;
label_1fc840:
    // 0x1fc840: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x1fc840u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc844:
    // 0x1fc844: 0x100002f7  b           . + 4 + (0x2F7 << 2)
label_1fc848:
    if (ctx->pc == 0x1FC848u) {
        ctx->pc = 0x1FC84Cu;
        goto label_1fc84c;
    }
    ctx->pc = 0x1FC844u;
    {
        const bool branch_taken_0x1fc844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc844) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC84Cu;
label_1fc84c:
    // 0x1fc84c: 0x97a400b0  lhu         $a0, 0xB0($sp)
    ctx->pc = 0x1fc84cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc850:
    // 0x1fc850: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x1fc850u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1fc854:
    // 0x1fc854: 0x2ca1001c  sltiu       $at, $a1, 0x1C
    ctx->pc = 0x1fc854u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
label_1fc858:
    // 0x1fc858: 0x102002f2  beqz        $at, . + 4 + (0x2F2 << 2)
label_1fc85c:
    if (ctx->pc == 0x1FC85Cu) {
        ctx->pc = 0x1FC860u;
        goto label_1fc860;
    }
    ctx->pc = 0x1FC858u;
    {
        const bool branch_taken_0x1fc858 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc858) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC860u;
label_1fc860:
    // 0x1fc860: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1fc860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1fc864:
    // 0x1fc864: 0x24646750  addiu       $a0, $v1, 0x6750
    ctx->pc = 0x1fc864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 26448));
label_1fc868:
    // 0x1fc868: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1fc868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1fc86c:
    // 0x1fc86c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1fc86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1fc870:
    // 0x1fc870: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1fc870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1fc874:
    // 0x1fc874: 0x600008  jr          $v1
label_1fc878:
    if (ctx->pc == 0x1FC878u) {
        ctx->pc = 0x1FC87Cu;
        goto label_1fc87c;
    }
    ctx->pc = 0x1FC874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FC874u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FC87Cu;
label_1fc87c:
    // 0x1fc87c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1fc87cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fc880:
    // 0x1fc880: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fc880u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fc884:
    // 0x1fc884: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fc884u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fc888:
    // 0x1fc888: 0xc0584f0  jal         func_1613C0
label_1fc88c:
    if (ctx->pc == 0x1FC88Cu) {
        ctx->pc = 0x1FC890u;
        goto label_1fc890;
    }
    ctx->pc = 0x1FC888u;
    SET_GPR_U32(ctx, 31, 0x1FC890u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FC888u, 0x1FC890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC890u;
label_1fc890:
    // 0x1fc890: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc890u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc894:
    // 0x1fc894: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x1fc894u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
label_1fc898:
    // 0x1fc898: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1fc898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1fc89c:
    // 0x1fc89c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1fc89cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1fc8a0:
    // 0x1fc8a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1fc8a4:
    if (ctx->pc == 0x1FC8A4u) {
        ctx->pc = 0x1FC8A8u;
        goto label_1fc8a8;
    }
    ctx->pc = 0x1FC8A0u;
    {
        const bool branch_taken_0x1fc8a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc8a0) {
            ctx->pc = 0x1FC8B8u;
            goto label_1fc8b8;
        }
    }
    ctx->pc = 0x1FC8A8u;
label_1fc8a8:
    // 0x1fc8a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1fc8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fc8ac:
    // 0x1fc8ac: 0x70a09e28  paddub      $s3, $a1, $zero
    ctx->pc = 0x1fc8acu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fc8b0:
    // 0x1fc8b0: 0x10000002  b           . + 4 + (0x2 << 2)
label_1fc8b4:
    if (ctx->pc == 0x1FC8B4u) {
        ctx->pc = 0x1FC8B8u;
        goto label_1fc8b8;
    }
    ctx->pc = 0x1FC8B0u;
    {
        const bool branch_taken_0x1fc8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc8b0) {
            ctx->pc = 0x1FC8BCu;
            goto label_1fc8bc;
        }
    }
    ctx->pc = 0x1FC8B8u;
label_1fc8b8:
    // 0x1fc8b8: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1fc8b8u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fc8bc:
    // 0x1fc8bc: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x1fc8bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_1fc8c0:
    // 0x1fc8c0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc8c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc8c4:
    // 0x1fc8c4: 0xc05345c  jal         func_14D170
label_1fc8c8:
    if (ctx->pc == 0x1FC8C8u) {
        ctx->pc = 0x1FC8CCu;
        goto label_1fc8cc;
    }
    ctx->pc = 0x1FC8C4u;
    SET_GPR_U32(ctx, 31, 0x1FC8CCu);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FC8C4u, 0x1FC8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC8CCu;
label_1fc8cc:
    // 0x1fc8cc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc8ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc8d0:
    // 0x1fc8d0: 0xc053914  jal         func_14E450
label_1fc8d4:
    if (ctx->pc == 0x1FC8D4u) {
        ctx->pc = 0x1FC8D8u;
        goto label_1fc8d8;
    }
    ctx->pc = 0x1FC8D0u;
    SET_GPR_U32(ctx, 31, 0x1FC8D8u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FC8D0u, 0x1FC8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC8D8u;
label_1fc8d8:
    // 0x1fc8d8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc8d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc8dc:
    // 0x1fc8dc: 0x97a500a8  lhu         $a1, 0xA8($sp)
    ctx->pc = 0x1fc8dcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc8e0:
    // 0x1fc8e0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fc8e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fc8e4:
    // 0x1fc8e4: 0x97a300b0  lhu         $v1, 0xB0($sp)
    ctx->pc = 0x1fc8e4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc8e8:
    // 0x1fc8e8: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x1fc8e8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1fc8ec:
    // 0x1fc8ec: 0xc07e4d0  jal         func_1F9340
label_1fc8f0:
    if (ctx->pc == 0x1FC8F0u) {
        ctx->pc = 0x1FC8F4u;
        goto label_1fc8f4;
    }
    ctx->pc = 0x1FC8ECu;
    SET_GPR_U32(ctx, 31, 0x1FC8F4u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC8ECu, 0x1FC8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC8F4u;
label_1fc8f4:
    // 0x1fc8f4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fc8f4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc8f8:
    // 0x1fc8f8: 0xc05f014  jal         func_17C050
label_1fc8fc:
    if (ctx->pc == 0x1FC8FCu) {
        ctx->pc = 0x1FC900u;
        goto label_1fc900;
    }
    ctx->pc = 0x1FC8F8u;
    SET_GPR_U32(ctx, 31, 0x1FC900u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FC8F8u, 0x1FC900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC900u;
label_1fc900:
    // 0x1fc900: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc900u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc904:
    // 0x1fc904: 0x100002c7  b           . + 4 + (0x2C7 << 2)
label_1fc908:
    if (ctx->pc == 0x1FC908u) {
        ctx->pc = 0x1FC90Cu;
        goto label_1fc90c;
    }
    ctx->pc = 0x1FC904u;
    {
        const bool branch_taken_0x1fc904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc904) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC90Cu;
label_1fc90c:
    // 0x1fc90c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1fc90cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fc910:
    // 0x1fc910: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fc910u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fc914:
    // 0x1fc914: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fc914u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fc918:
    // 0x1fc918: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fc918u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fc91c:
    // 0x1fc91c: 0xc0584f0  jal         func_1613C0
label_1fc920:
    if (ctx->pc == 0x1FC920u) {
        ctx->pc = 0x1FC924u;
        goto label_1fc924;
    }
    ctx->pc = 0x1FC91Cu;
    SET_GPR_U32(ctx, 31, 0x1FC924u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FC91Cu, 0x1FC924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC924u;
label_1fc924:
    // 0x1fc924: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc924u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc928:
    // 0x1fc928: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1fc928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1fc92c:
    // 0x1fc92c: 0xc05345c  jal         func_14D170
label_1fc930:
    if (ctx->pc == 0x1FC930u) {
        ctx->pc = 0x1FC934u;
        goto label_1fc934;
    }
    ctx->pc = 0x1FC92Cu;
    SET_GPR_U32(ctx, 31, 0x1FC934u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FC92Cu, 0x1FC934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC934u;
label_1fc934:
    // 0x1fc934: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1fc934u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc938:
    // 0x1fc938: 0xc053914  jal         func_14E450
label_1fc93c:
    if (ctx->pc == 0x1FC93Cu) {
        ctx->pc = 0x1FC940u;
        goto label_1fc940;
    }
    ctx->pc = 0x1FC938u;
    SET_GPR_U32(ctx, 31, 0x1FC940u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FC938u, 0x1FC940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC940u;
label_1fc940:
    // 0x1fc940: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fc940u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc944:
    // 0x1fc944: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fc944u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc948:
    // 0x1fc948: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fc948u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc94c:
    // 0x1fc94c: 0xc07e4d0  jal         func_1F9340
label_1fc950:
    if (ctx->pc == 0x1FC950u) {
        ctx->pc = 0x1FC954u;
        goto label_1fc954;
    }
    ctx->pc = 0x1FC94Cu;
    SET_GPR_U32(ctx, 31, 0x1FC954u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC94Cu, 0x1FC954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC954u;
label_1fc954:
    // 0x1fc954: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fc954u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc958:
    // 0x1fc958: 0xc05f014  jal         func_17C050
label_1fc95c:
    if (ctx->pc == 0x1FC95Cu) {
        ctx->pc = 0x1FC960u;
        goto label_1fc960;
    }
    ctx->pc = 0x1FC958u;
    SET_GPR_U32(ctx, 31, 0x1FC960u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FC958u, 0x1FC960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC960u;
label_1fc960:
    // 0x1fc960: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc960u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc964:
    // 0x1fc964: 0x100002af  b           . + 4 + (0x2AF << 2)
label_1fc968:
    if (ctx->pc == 0x1FC968u) {
        ctx->pc = 0x1FC96Cu;
        goto label_1fc96c;
    }
    ctx->pc = 0x1FC964u;
    {
        const bool branch_taken_0x1fc964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc964) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC96Cu;
label_1fc96c:
    // 0x1fc96c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1fc96cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fc970:
    // 0x1fc970: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fc970u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fc974:
    // 0x1fc974: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fc974u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fc978:
    // 0x1fc978: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fc978u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fc97c:
    // 0x1fc97c: 0xc0584f0  jal         func_1613C0
label_1fc980:
    if (ctx->pc == 0x1FC980u) {
        ctx->pc = 0x1FC984u;
        goto label_1fc984;
    }
    ctx->pc = 0x1FC97Cu;
    SET_GPR_U32(ctx, 31, 0x1FC984u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FC97Cu, 0x1FC984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC984u;
label_1fc984:
    // 0x1fc984: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc984u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc988:
    // 0x1fc988: 0x938288d0  lbu         $v0, -0x7730($gp)
    ctx->pc = 0x1fc988u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936784)));
label_1fc98c:
    // 0x1fc98c: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x1fc98cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_1fc990:
    // 0x1fc990: 0xa38288d0  sb          $v0, -0x7730($gp)
    ctx->pc = 0x1fc990u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936784), (uint8_t)GPR_U32(ctx, 2));
label_1fc994:
    // 0x1fc994: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1fc994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1fc998:
    // 0x1fc998: 0xa38488d2  sb          $a0, -0x772E($gp)
    ctx->pc = 0x1fc998u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936786), (uint8_t)GPR_U32(ctx, 4));
label_1fc99c:
    // 0x1fc99c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1fc99cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1fc9a0:
    // 0x1fc9a0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fc9a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fc9a4:
    // 0x1fc9a4: 0xc05345c  jal         func_14D170
label_1fc9a8:
    if (ctx->pc == 0x1FC9A8u) {
        ctx->pc = 0x1FC9ACu;
        goto label_1fc9ac;
    }
    ctx->pc = 0x1FC9A4u;
    SET_GPR_U32(ctx, 31, 0x1FC9ACu);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FC9A4u, 0x1FC9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC9ACu;
label_1fc9ac:
    // 0x1fc9ac: 0xc053914  jal         func_14E450
label_1fc9b0:
    if (ctx->pc == 0x1FC9B0u) {
        ctx->pc = 0x1FC9B4u;
        goto label_1fc9b4;
    }
    ctx->pc = 0x1FC9ACu;
    SET_GPR_U32(ctx, 31, 0x1FC9B4u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FC9ACu, 0x1FC9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC9B4u;
label_1fc9b4:
    // 0x1fc9b4: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fc9b4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fc9b8:
    // 0x1fc9b8: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fc9b8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fc9bc:
    // 0x1fc9bc: 0xc07e4d0  jal         func_1F9340
label_1fc9c0:
    if (ctx->pc == 0x1FC9C0u) {
        ctx->pc = 0x1FC9C4u;
        goto label_1fc9c4;
    }
    ctx->pc = 0x1FC9BCu;
    SET_GPR_U32(ctx, 31, 0x1FC9C4u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FC9BCu, 0x1FC9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC9C4u;
label_1fc9c4:
    // 0x1fc9c4: 0xc05f014  jal         func_17C050
label_1fc9c8:
    if (ctx->pc == 0x1FC9C8u) {
        ctx->pc = 0x1FC9CCu;
        goto label_1fc9cc;
    }
    ctx->pc = 0x1FC9C4u;
    SET_GPR_U32(ctx, 31, 0x1FC9CCu);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FC9C4u, 0x1FC9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC9CCu;
label_1fc9cc:
    // 0x1fc9cc: 0x10000295  b           . + 4 + (0x295 << 2)
label_1fc9d0:
    if (ctx->pc == 0x1FC9D0u) {
        ctx->pc = 0x1FC9D4u;
        goto label_1fc9d4;
    }
    ctx->pc = 0x1FC9CCu;
    {
        const bool branch_taken_0x1fc9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc9cc) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FC9D4u;
label_1fc9d4:
    // 0x1fc9d4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1fc9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fc9d8:
    // 0x1fc9d8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fc9d8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fc9dc:
    // 0x1fc9dc: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fc9dcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fc9e0:
    // 0x1fc9e0: 0xc0584f0  jal         func_1613C0
label_1fc9e4:
    if (ctx->pc == 0x1FC9E4u) {
        ctx->pc = 0x1FC9E8u;
        goto label_1fc9e8;
    }
    ctx->pc = 0x1FC9E0u;
    SET_GPR_U32(ctx, 31, 0x1FC9E8u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FC9E0u, 0x1FC9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC9E8u;
label_1fc9e8:
    // 0x1fc9e8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc9e8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc9ec:
    // 0x1fc9ec: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1fc9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1fc9f0:
    // 0x1fc9f0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fc9f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fc9f4:
    // 0x1fc9f4: 0xc05345c  jal         func_14D170
label_1fc9f8:
    if (ctx->pc == 0x1FC9F8u) {
        ctx->pc = 0x1FC9FCu;
        goto label_1fc9fc;
    }
    ctx->pc = 0x1FC9F4u;
    SET_GPR_U32(ctx, 31, 0x1FC9FCu);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FC9F4u, 0x1FC9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC9FCu;
label_1fc9fc:
    // 0x1fc9fc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fc9fcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fca00:
    // 0x1fca00: 0xc053914  jal         func_14E450
label_1fca04:
    if (ctx->pc == 0x1FCA04u) {
        ctx->pc = 0x1FCA08u;
        goto label_1fca08;
    }
    ctx->pc = 0x1FCA00u;
    SET_GPR_U32(ctx, 31, 0x1FCA08u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FCA00u, 0x1FCA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCA08u;
label_1fca08:
    // 0x1fca08: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fca08u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fca0c:
    // 0x1fca0c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fca0cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fca10:
    // 0x1fca10: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fca10u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fca14:
    // 0x1fca14: 0xc07e4d0  jal         func_1F9340
label_1fca18:
    if (ctx->pc == 0x1FCA18u) {
        ctx->pc = 0x1FCA1Cu;
        goto label_1fca1c;
    }
    ctx->pc = 0x1FCA14u;
    SET_GPR_U32(ctx, 31, 0x1FCA1Cu);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FCA14u, 0x1FCA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCA1Cu;
label_1fca1c:
    // 0x1fca1c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fca1cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fca20:
    // 0x1fca20: 0xc05f014  jal         func_17C050
label_1fca24:
    if (ctx->pc == 0x1FCA24u) {
        ctx->pc = 0x1FCA28u;
        goto label_1fca28;
    }
    ctx->pc = 0x1FCA20u;
    SET_GPR_U32(ctx, 31, 0x1FCA28u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FCA20u, 0x1FCA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCA28u;
label_1fca28:
    // 0x1fca28: 0x1000027e  b           . + 4 + (0x27E << 2)
label_1fca2c:
    if (ctx->pc == 0x1FCA2Cu) {
        ctx->pc = 0x1FCA30u;
        goto label_1fca30;
    }
    ctx->pc = 0x1FCA28u;
    {
        const bool branch_taken_0x1fca28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fca28) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FCA30u;
label_1fca30:
    // 0x1fca30: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1fca30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fca34:
    // 0x1fca34: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fca34u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fca38:
    // 0x1fca38: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fca38u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fca3c:
    // 0x1fca3c: 0xc0584f0  jal         func_1613C0
label_1fca40:
    if (ctx->pc == 0x1FCA40u) {
        ctx->pc = 0x1FCA44u;
        goto label_1fca44;
    }
    ctx->pc = 0x1FCA3Cu;
    SET_GPR_U32(ctx, 31, 0x1FCA44u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FCA3Cu, 0x1FCA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCA44u;
label_1fca44:
    // 0x1fca44: 0x938288d0  lbu         $v0, -0x7730($gp)
    ctx->pc = 0x1fca44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936784)));
label_1fca48:
    // 0x1fca48: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x1fca48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_1fca4c:
    // 0x1fca4c: 0xa38288d0  sb          $v0, -0x7730($gp)
    ctx->pc = 0x1fca4cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936784), (uint8_t)GPR_U32(ctx, 2));
label_1fca50:
    // 0x1fca50: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1fca50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1fca54:
    // 0x1fca54: 0xa38488d2  sb          $a0, -0x772E($gp)
    ctx->pc = 0x1fca54u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936786), (uint8_t)GPR_U32(ctx, 4));
label_1fca58:
    // 0x1fca58: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1fca58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1fca5c:
    // 0x1fca5c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fca5cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fca60:
    // 0x1fca60: 0xc05345c  jal         func_14D170
label_1fca64:
    if (ctx->pc == 0x1FCA64u) {
        ctx->pc = 0x1FCA68u;
        goto label_1fca68;
    }
    ctx->pc = 0x1FCA60u;
    SET_GPR_U32(ctx, 31, 0x1FCA68u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FCA60u, 0x1FCA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCA68u;
label_1fca68:
    // 0x1fca68: 0xc053914  jal         func_14E450
label_1fca6c:
    if (ctx->pc == 0x1FCA6Cu) {
        ctx->pc = 0x1FCA70u;
        goto label_1fca70;
    }
    ctx->pc = 0x1FCA68u;
    SET_GPR_U32(ctx, 31, 0x1FCA70u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FCA68u, 0x1FCA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCA70u;
label_1fca70:
    // 0x1fca70: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fca70u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fca74:
    // 0x1fca74: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fca74u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fca78:
    // 0x1fca78: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fca78u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fca7c:
    // 0x1fca7c: 0xc07e4d0  jal         func_1F9340
label_1fca80:
    if (ctx->pc == 0x1FCA80u) {
        ctx->pc = 0x1FCA84u;
        goto label_1fca84;
    }
    ctx->pc = 0x1FCA7Cu;
    SET_GPR_U32(ctx, 31, 0x1FCA84u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FCA7Cu, 0x1FCA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCA84u;
label_1fca84:
    // 0x1fca84: 0xc05f014  jal         func_17C050
label_1fca88:
    if (ctx->pc == 0x1FCA88u) {
        ctx->pc = 0x1FCA8Cu;
        goto label_1fca8c;
    }
    ctx->pc = 0x1FCA84u;
    SET_GPR_U32(ctx, 31, 0x1FCA8Cu);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FCA84u, 0x1FCA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCA8Cu;
label_1fca8c:
    // 0x1fca8c: 0x10000265  b           . + 4 + (0x265 << 2)
label_1fca90:
    if (ctx->pc == 0x1FCA90u) {
        ctx->pc = 0x1FCA94u;
        goto label_1fca94;
    }
    ctx->pc = 0x1FCA8Cu;
    {
        const bool branch_taken_0x1fca8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fca8c) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FCA94u;
label_1fca94:
    // 0x1fca94: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1fca94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fca98:
    // 0x1fca98: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fca98u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fca9c:
    // 0x1fca9c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fca9cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fcaa0:
    // 0x1fcaa0: 0xc0584f0  jal         func_1613C0
label_1fcaa4:
    if (ctx->pc == 0x1FCAA4u) {
        ctx->pc = 0x1FCAA8u;
        goto label_1fcaa8;
    }
    ctx->pc = 0x1FCAA0u;
    SET_GPR_U32(ctx, 31, 0x1FCAA8u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FCAA0u, 0x1FCAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCAA8u;
label_1fcaa8:
    // 0x1fcaa8: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1fcaa8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcaac:
    // 0x1fcaac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1fcaacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1fcab0:
    // 0x1fcab0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fcab0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcab4:
    // 0x1fcab4: 0xc05345c  jal         func_14D170
label_1fcab8:
    if (ctx->pc == 0x1FCAB8u) {
        ctx->pc = 0x1FCABCu;
        goto label_1fcabc;
    }
    ctx->pc = 0x1FCAB4u;
    SET_GPR_U32(ctx, 31, 0x1FCABCu);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FCAB4u, 0x1FCABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCABCu;
label_1fcabc:
    // 0x1fcabc: 0xc053914  jal         func_14E450
label_1fcac0:
    if (ctx->pc == 0x1FCAC0u) {
        ctx->pc = 0x1FCAC4u;
        goto label_1fcac4;
    }
    ctx->pc = 0x1FCABCu;
    SET_GPR_U32(ctx, 31, 0x1FCAC4u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FCABCu, 0x1FCAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCAC4u;
label_1fcac4:
    // 0x1fcac4: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fcac4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fcac8:
    // 0x1fcac8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fcac8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcacc:
    // 0x1fcacc: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fcaccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fcad0:
    // 0x1fcad0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fcad0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcad4:
    // 0x1fcad4: 0xc07e4d0  jal         func_1F9340
label_1fcad8:
    if (ctx->pc == 0x1FCAD8u) {
        ctx->pc = 0x1FCADCu;
        goto label_1fcadc;
    }
    ctx->pc = 0x1FCAD4u;
    SET_GPR_U32(ctx, 31, 0x1FCADCu);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FCAD4u, 0x1FCADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCADCu;
label_1fcadc:
    // 0x1fcadc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fcadcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcae0:
    // 0x1fcae0: 0xc05f014  jal         func_17C050
label_1fcae4:
    if (ctx->pc == 0x1FCAE4u) {
        ctx->pc = 0x1FCAE8u;
        goto label_1fcae8;
    }
    ctx->pc = 0x1FCAE0u;
    SET_GPR_U32(ctx, 31, 0x1FCAE8u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FCAE0u, 0x1FCAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCAE8u;
label_1fcae8:
    // 0x1fcae8: 0x1000024e  b           . + 4 + (0x24E << 2)
label_1fcaec:
    if (ctx->pc == 0x1FCAECu) {
        ctx->pc = 0x1FCAF0u;
        goto label_1fcaf0;
    }
    ctx->pc = 0x1FCAE8u;
    {
        const bool branch_taken_0x1fcae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcae8) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FCAF0u;
label_1fcaf0:
    // 0x1fcaf0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1fcaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fcaf4:
    // 0x1fcaf4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fcaf4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcaf8:
    // 0x1fcaf8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fcaf8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fcafc:
    // 0x1fcafc: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fcafcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fcb00:
    // 0x1fcb00: 0xc0584f0  jal         func_1613C0
label_1fcb04:
    if (ctx->pc == 0x1FCB04u) {
        ctx->pc = 0x1FCB08u;
        goto label_1fcb08;
    }
    ctx->pc = 0x1FCB00u;
    SET_GPR_U32(ctx, 31, 0x1FCB08u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FCB00u, 0x1FCB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCB08u;
label_1fcb08:
    // 0x1fcb08: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fcb08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcb0c:
    // 0x1fcb0c: 0x938589d8  lbu         $a1, -0x7628($gp)
    ctx->pc = 0x1fcb0cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
label_1fcb10:
    // 0x1fcb10: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1fcb10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1fcb14:
    // 0x1fcb14: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1fcb14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1fcb18:
    // 0x1fcb18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1fcb1c:
    if (ctx->pc == 0x1FCB1Cu) {
        ctx->pc = 0x1FCB20u;
        goto label_1fcb20;
    }
    ctx->pc = 0x1FCB18u;
    {
        const bool branch_taken_0x1fcb18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcb18) {
            ctx->pc = 0x1FCB30u;
            goto label_1fcb30;
        }
    }
    ctx->pc = 0x1FCB20u;
label_1fcb20:
    // 0x1fcb20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fcb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fcb24:
    // 0x1fcb24: 0x7040a628  paddub      $s4, $v0, $zero
    ctx->pc = 0x1fcb24u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcb28:
    // 0x1fcb28: 0x10000002  b           . + 4 + (0x2 << 2)
label_1fcb2c:
    if (ctx->pc == 0x1FCB2Cu) {
        ctx->pc = 0x1FCB30u;
        goto label_1fcb30;
    }
    ctx->pc = 0x1FCB28u;
    {
        const bool branch_taken_0x1fcb28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcb28) {
            ctx->pc = 0x1FCB34u;
            goto label_1fcb34;
        }
    }
    ctx->pc = 0x1FCB30u;
label_1fcb30:
    // 0x1fcb30: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x1fcb30u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fcb34:
    // 0x1fcb34: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x1fcb34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
label_1fcb38:
    // 0x1fcb38: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fcb38u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fcb3c:
    // 0x1fcb3c: 0xc05345c  jal         func_14D170
label_1fcb40:
    if (ctx->pc == 0x1FCB40u) {
        ctx->pc = 0x1FCB44u;
        goto label_1fcb44;
    }
    ctx->pc = 0x1FCB3Cu;
    SET_GPR_U32(ctx, 31, 0x1FCB44u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FCB3Cu, 0x1FCB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCB44u;
label_1fcb44:
    // 0x1fcb44: 0xc053914  jal         func_14E450
label_1fcb48:
    if (ctx->pc == 0x1FCB48u) {
        ctx->pc = 0x1FCB4Cu;
        goto label_1fcb4c;
    }
    ctx->pc = 0x1FCB44u;
    SET_GPR_U32(ctx, 31, 0x1FCB4Cu);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FCB44u, 0x1FCB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCB4Cu;
label_1fcb4c:
    // 0x1fcb4c: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fcb4cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fcb50:
    // 0x1fcb50: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fcb50u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcb54:
    // 0x1fcb54: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fcb54u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fcb58:
    // 0x1fcb58: 0xc07e4d0  jal         func_1F9340
label_1fcb5c:
    if (ctx->pc == 0x1FCB5Cu) {
        ctx->pc = 0x1FCB60u;
        goto label_1fcb60;
    }
    ctx->pc = 0x1FCB58u;
    SET_GPR_U32(ctx, 31, 0x1FCB60u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FCB58u, 0x1FCB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCB60u;
label_1fcb60:
    // 0x1fcb60: 0xc05f014  jal         func_17C050
label_1fcb64:
    if (ctx->pc == 0x1FCB64u) {
        ctx->pc = 0x1FCB68u;
        goto label_1fcb68;
    }
    ctx->pc = 0x1FCB60u;
    SET_GPR_U32(ctx, 31, 0x1FCB68u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FCB60u, 0x1FCB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCB68u;
label_1fcb68:
    // 0x1fcb68: 0x1000022e  b           . + 4 + (0x22E << 2)
label_1fcb6c:
    if (ctx->pc == 0x1FCB6Cu) {
        ctx->pc = 0x1FCB70u;
        goto label_1fcb70;
    }
    ctx->pc = 0x1FCB68u;
    {
        const bool branch_taken_0x1fcb68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcb68) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FCB70u;
label_1fcb70:
    // 0x1fcb70: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1fcb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fcb74:
    // 0x1fcb74: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fcb74u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcb78:
    // 0x1fcb78: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fcb78u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fcb7c:
    // 0x1fcb7c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fcb7cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fcb80:
    // 0x1fcb80: 0xc0584f0  jal         func_1613C0
label_1fcb84:
    if (ctx->pc == 0x1FCB84u) {
        ctx->pc = 0x1FCB88u;
        goto label_1fcb88;
    }
    ctx->pc = 0x1FCB80u;
    SET_GPR_U32(ctx, 31, 0x1FCB88u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FCB80u, 0x1FCB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCB88u;
label_1fcb88:
    // 0x1fcb88: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fcb88u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcb8c:
    // 0x1fcb8c: 0x938288c8  lbu         $v0, -0x7738($gp)
    ctx->pc = 0x1fcb8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936776)));
label_1fcb90:
    // 0x1fcb90: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x1fcb90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_1fcb94:
    // 0x1fcb94: 0xa38288c8  sb          $v0, -0x7738($gp)
    ctx->pc = 0x1fcb94u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936776), (uint8_t)GPR_U32(ctx, 2));
label_1fcb98:
    // 0x1fcb98: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1fcb98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1fcb9c:
    // 0x1fcb9c: 0xa38588ca  sb          $a1, -0x7736($gp)
    ctx->pc = 0x1fcb9cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936778), (uint8_t)GPR_U32(ctx, 5));
label_1fcba0:
    // 0x1fcba0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1fcba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1fcba4:
    // 0x1fcba4: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fcba4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fcba8:
    // 0x1fcba8: 0xc05345c  jal         func_14D170
label_1fcbac:
    if (ctx->pc == 0x1FCBACu) {
        ctx->pc = 0x1FCBB0u;
        goto label_1fcbb0;
    }
    ctx->pc = 0x1FCBA8u;
    SET_GPR_U32(ctx, 31, 0x1FCBB0u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FCBA8u, 0x1FCBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCBB0u;
label_1fcbb0:
    // 0x1fcbb0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fcbb0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcbb4:
    // 0x1fcbb4: 0xc053914  jal         func_14E450
label_1fcbb8:
    if (ctx->pc == 0x1FCBB8u) {
        ctx->pc = 0x1FCBBCu;
        goto label_1fcbbc;
    }
    ctx->pc = 0x1FCBB4u;
    SET_GPR_U32(ctx, 31, 0x1FCBBCu);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FCBB4u, 0x1FCBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCBBCu;
label_1fcbbc:
    // 0x1fcbbc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fcbbcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcbc0:
    // 0x1fcbc0: 0x97a500a8  lhu         $a1, 0xA8($sp)
    ctx->pc = 0x1fcbc0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fcbc4:
    // 0x1fcbc4: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fcbc4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fcbc8:
    // 0x1fcbc8: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fcbc8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fcbcc:
    // 0x1fcbcc: 0xc07e4d0  jal         func_1F9340
label_1fcbd0:
    if (ctx->pc == 0x1FCBD0u) {
        ctx->pc = 0x1FCBD4u;
        goto label_1fcbd4;
    }
    ctx->pc = 0x1FCBCCu;
    SET_GPR_U32(ctx, 31, 0x1FCBD4u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FCBCCu, 0x1FCBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCBD4u;
label_1fcbd4:
    // 0x1fcbd4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fcbd4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcbd8:
    // 0x1fcbd8: 0xc05f014  jal         func_17C050
label_1fcbdc:
    if (ctx->pc == 0x1FCBDCu) {
        ctx->pc = 0x1FCBE0u;
        goto label_1fcbe0;
    }
    ctx->pc = 0x1FCBD8u;
    SET_GPR_U32(ctx, 31, 0x1FCBE0u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FCBD8u, 0x1FCBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCBE0u;
label_1fcbe0:
    // 0x1fcbe0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fcbe0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcbe4:
    // 0x1fcbe4: 0x1000020f  b           . + 4 + (0x20F << 2)
label_1fcbe8:
    if (ctx->pc == 0x1FCBE8u) {
        ctx->pc = 0x1FCBECu;
        goto label_1fcbec;
    }
    ctx->pc = 0x1FCBE4u;
    {
        const bool branch_taken_0x1fcbe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcbe4) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FCBECu;
label_1fcbec:
    // 0x1fcbec: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1fcbecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fcbf0:
    // 0x1fcbf0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fcbf0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fcbf4:
    // 0x1fcbf4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fcbf4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fcbf8:
    // 0x1fcbf8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fcbf8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fcbfc:
    // 0x1fcbfc: 0xc0584f0  jal         func_1613C0
label_1fcc00:
    if (ctx->pc == 0x1FCC00u) {
        ctx->pc = 0x1FCC04u;
        goto label_1fcc04;
    }
    ctx->pc = 0x1FCBFCu;
    SET_GPR_U32(ctx, 31, 0x1FCC04u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FCBFCu, 0x1FCC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCC04u;
label_1fcc04:
    // 0x1fcc04: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fcc04u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcc08:
    // 0x1fcc08: 0x938388c8  lbu         $v1, -0x7738($gp)
    ctx->pc = 0x1fcc08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936776)));
label_1fcc0c:
    // 0x1fcc0c: 0x34640008  ori         $a0, $v1, 0x8
    ctx->pc = 0x1fcc0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
label_1fcc10:
    // 0x1fcc10: 0xa38488c8  sb          $a0, -0x7738($gp)
    ctx->pc = 0x1fcc10u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936776), (uint8_t)GPR_U32(ctx, 4));
label_1fcc14:
    // 0x1fcc14: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1fcc14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1fcc18:
    // 0x1fcc18: 0xa38588ca  sb          $a1, -0x7736($gp)
    ctx->pc = 0x1fcc18u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936778), (uint8_t)GPR_U32(ctx, 5));
label_1fcc1c:
    // 0x1fcc1c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1fcc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1fcc20:
    // 0x1fcc20: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fcc20u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fcc24:
    // 0x1fcc24: 0xc05345c  jal         func_14D170
label_1fcc28:
    if (ctx->pc == 0x1FCC28u) {
        ctx->pc = 0x1FCC2Cu;
        goto label_1fcc2c;
    }
    ctx->pc = 0x1FCC24u;
    SET_GPR_U32(ctx, 31, 0x1FCC2Cu);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FCC24u, 0x1FCC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCC2Cu;
label_1fcc2c:
    // 0x1fcc2c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fcc2cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcc30:
    // 0x1fcc30: 0xc053914  jal         func_14E450
label_1fcc34:
    if (ctx->pc == 0x1FCC34u) {
        ctx->pc = 0x1FCC38u;
        goto label_1fcc38;
    }
    ctx->pc = 0x1FCC30u;
    SET_GPR_U32(ctx, 31, 0x1FCC38u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FCC30u, 0x1FCC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCC38u;
label_1fcc38:
    // 0x1fcc38: 0x97a500a8  lhu         $a1, 0xA8($sp)
    ctx->pc = 0x1fcc38u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fcc3c:
    // 0x1fcc3c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fcc3cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fcc40:
    // 0x1fcc40: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fcc40u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fcc44:
    // 0x1fcc44: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fcc44u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcc48:
    // 0x1fcc48: 0xc07e4d0  jal         func_1F9340
label_1fcc4c:
    if (ctx->pc == 0x1FCC4Cu) {
        ctx->pc = 0x1FCC50u;
        goto label_1fcc50;
    }
    ctx->pc = 0x1FCC48u;
    SET_GPR_U32(ctx, 31, 0x1FCC50u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FCC48u, 0x1FCC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCC50u;
label_1fcc50:
    // 0x1fcc50: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fcc50u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcc54:
    // 0x1fcc54: 0xc05f014  jal         func_17C050
label_1fcc58:
    if (ctx->pc == 0x1FCC58u) {
        ctx->pc = 0x1FCC5Cu;
        goto label_1fcc5c;
    }
    ctx->pc = 0x1FCC54u;
    SET_GPR_U32(ctx, 31, 0x1FCC5Cu);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FCC54u, 0x1FCC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCC5Cu;
label_1fcc5c:
    // 0x1fcc5c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fcc5cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcc60:
    // 0x1fcc60: 0x100001f0  b           . + 4 + (0x1F0 << 2)
label_1fcc64:
    if (ctx->pc == 0x1FCC64u) {
        ctx->pc = 0x1FCC68u;
        goto label_1fcc68;
    }
    ctx->pc = 0x1FCC60u;
    {
        const bool branch_taken_0x1fcc60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcc60) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FCC68u;
label_1fcc68:
    // 0x1fcc68: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1fcc68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fcc6c:
    // 0x1fcc6c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fcc6cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fcc70:
    // 0x1fcc70: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fcc70u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fcc74:
    // 0x1fcc74: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fcc74u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fcc78:
    // 0x1fcc78: 0xc0584f0  jal         func_1613C0
label_1fcc7c:
    if (ctx->pc == 0x1FCC7Cu) {
        ctx->pc = 0x1FCC80u;
        goto label_1fcc80;
    }
    ctx->pc = 0x1FCC78u;
    SET_GPR_U32(ctx, 31, 0x1FCC80u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FCC78u, 0x1FCC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCC80u;
label_1fcc80:
    // 0x1fcc80: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fcc80u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcc84:
    // 0x1fcc84: 0x938389d8  lbu         $v1, -0x7628($gp)
    ctx->pc = 0x1fcc84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
label_1fcc88:
    // 0x1fcc88: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1fcc88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1fcc8c:
    // 0x1fcc8c: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x1fcc8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_1fcc90:
    // 0x1fcc90: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_1fcc94:
    if (ctx->pc == 0x1FCC94u) {
        ctx->pc = 0x1FCC98u;
        goto label_1fcc98;
    }
    ctx->pc = 0x1FCC90u;
    {
        const bool branch_taken_0x1fcc90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcc90) {
            ctx->pc = 0x1FCCA4u;
            goto label_1fcca4;
        }
    }
    ctx->pc = 0x1FCC98u;
label_1fcc98:
    // 0x1fcc98: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1fcc98u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fcc9c:
    // 0x1fcc9c: 0x10000002  b           . + 4 + (0x2 << 2)
label_1fcca0:
    if (ctx->pc == 0x1FCCA0u) {
        ctx->pc = 0x1FCCA4u;
        goto label_1fcca4;
    }
    ctx->pc = 0x1FCC9Cu;
    {
        const bool branch_taken_0x1fcc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcc9c) {
            ctx->pc = 0x1FCCA8u;
            goto label_1fcca8;
        }
    }
    ctx->pc = 0x1FCCA4u;
label_1fcca4:
    // 0x1fcca4: 0x7000ae28  paddub      $s5, $zero, $zero
    ctx->pc = 0x1fcca4u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fcca8:
    // 0x1fcca8: 0x32a400ff  andi        $a0, $s5, 0xFF
    ctx->pc = 0x1fcca8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
label_1fccac:
    // 0x1fccac: 0xc05345c  jal         func_14D170
label_1fccb0:
    if (ctx->pc == 0x1FCCB0u) {
        ctx->pc = 0x1FCCB4u;
        goto label_1fccb4;
    }
    ctx->pc = 0x1FCCACu;
    SET_GPR_U32(ctx, 31, 0x1FCCB4u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FCCACu, 0x1FCCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCCB4u;
label_1fccb4:
    // 0x1fccb4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fccb4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fccb8:
    // 0x1fccb8: 0xc053914  jal         func_14E450
label_1fccbc:
    if (ctx->pc == 0x1FCCBCu) {
        ctx->pc = 0x1FCCC0u;
        goto label_1fccc0;
    }
    ctx->pc = 0x1FCCB8u;
    SET_GPR_U32(ctx, 31, 0x1FCCC0u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FCCB8u, 0x1FCCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCCC0u;
label_1fccc0:
    // 0x1fccc0: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1fccc0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fccc4:
    // 0x1fccc4: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fccc4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fccc8:
    // 0x1fccc8: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fccc8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fcccc:
    // 0x1fcccc: 0xc07e4d0  jal         func_1F9340
label_1fccd0:
    if (ctx->pc == 0x1FCCD0u) {
        ctx->pc = 0x1FCCD4u;
        goto label_1fccd4;
    }
    ctx->pc = 0x1FCCCCu;
    SET_GPR_U32(ctx, 31, 0x1FCCD4u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FCCCCu, 0x1FCCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCCD4u;
label_1fccd4:
    // 0x1fccd4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fccd4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fccd8:
    // 0x1fccd8: 0x100001d2  b           . + 4 + (0x1D2 << 2)
label_1fccdc:
    if (ctx->pc == 0x1FCCDCu) {
        ctx->pc = 0x1FCCE0u;
        goto label_1fcce0;
    }
    ctx->pc = 0x1FCCD8u;
    {
        const bool branch_taken_0x1fccd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fccd8) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FCCE0u;
label_1fcce0:
    // 0x1fcce0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1fcce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fcce4:
    // 0x1fcce4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fcce4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fcce8:
    // 0x1fcce8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fcce8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fccec:
    // 0x1fccec: 0xc0584f0  jal         func_1613C0
label_1fccf0:
    if (ctx->pc == 0x1FCCF0u) {
        ctx->pc = 0x1FCCF4u;
        goto label_1fccf4;
    }
    ctx->pc = 0x1FCCECu;
    SET_GPR_U32(ctx, 31, 0x1FCCF4u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FCCECu, 0x1FCCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCCF4u;
label_1fccf4:
    // 0x1fccf4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fccf4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fccf8:
    // 0x1fccf8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1fccf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1fccfc:
    // 0x1fccfc: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fccfcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fcd00:
    // 0x1fcd00: 0xc05345c  jal         func_14D170
label_1fcd04:
    if (ctx->pc == 0x1FCD04u) {
        ctx->pc = 0x1FCD08u;
        goto label_1fcd08;
    }
    ctx->pc = 0x1FCD00u;
    SET_GPR_U32(ctx, 31, 0x1FCD08u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FCD00u, 0x1FCD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCD08u;
label_1fcd08:
    // 0x1fcd08: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fcd08u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcd0c:
    // 0x1fcd0c: 0xc053914  jal         func_14E450
label_1fcd10:
    if (ctx->pc == 0x1FCD10u) {
        ctx->pc = 0x1FCD14u;
        goto label_1fcd14;
    }
    ctx->pc = 0x1FCD0Cu;
    SET_GPR_U32(ctx, 31, 0x1FCD14u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FCD0Cu, 0x1FCD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCD14u;
label_1fcd14:
    // 0x1fcd14: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fcd14u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fcd18:
    // 0x1fcd18: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fcd18u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcd1c:
    // 0x1fcd1c: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fcd1cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fcd20:
    // 0x1fcd20: 0xc07e4d0  jal         func_1F9340
label_1fcd24:
    if (ctx->pc == 0x1FCD24u) {
        ctx->pc = 0x1FCD28u;
        goto label_1fcd28;
    }
    ctx->pc = 0x1FCD20u;
    SET_GPR_U32(ctx, 31, 0x1FCD28u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FCD20u, 0x1FCD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCD28u;
label_1fcd28:
    // 0x1fcd28: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fcd28u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcd2c:
    // 0x1fcd2c: 0xc05f014  jal         func_17C050
label_1fcd30:
    if (ctx->pc == 0x1FCD30u) {
        ctx->pc = 0x1FCD34u;
        goto label_1fcd34;
    }
    ctx->pc = 0x1FCD2Cu;
    SET_GPR_U32(ctx, 31, 0x1FCD34u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FCD2Cu, 0x1FCD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCD34u;
label_1fcd34:
    // 0x1fcd34: 0x100001bb  b           . + 4 + (0x1BB << 2)
label_1fcd38:
    if (ctx->pc == 0x1FCD38u) {
        ctx->pc = 0x1FCD3Cu;
        goto label_1fcd3c;
    }
    ctx->pc = 0x1FCD34u;
    {
        const bool branch_taken_0x1fcd34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcd34) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FCD3Cu;
label_1fcd3c:
    // 0x1fcd3c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1fcd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fcd40:
    // 0x1fcd40: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fcd40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcd44:
    // 0x1fcd44: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fcd44u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fcd48:
    // 0x1fcd48: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fcd48u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fcd4c:
    // 0x1fcd4c: 0xc0584f0  jal         func_1613C0
label_1fcd50:
    if (ctx->pc == 0x1FCD50u) {
        ctx->pc = 0x1FCD54u;
        goto label_1fcd54;
    }
    ctx->pc = 0x1FCD4Cu;
    SET_GPR_U32(ctx, 31, 0x1FCD54u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FCD4Cu, 0x1FCD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCD54u;
label_1fcd54:
    // 0x1fcd54: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fcd54u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcd58:
    // 0x1fcd58: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1fcd58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1fcd5c:
    // 0x1fcd5c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fcd5cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fcd60:
    // 0x1fcd60: 0xc05345c  jal         func_14D170
label_1fcd64:
    if (ctx->pc == 0x1FCD64u) {
        ctx->pc = 0x1FCD68u;
        goto label_1fcd68;
    }
    ctx->pc = 0x1FCD60u;
    SET_GPR_U32(ctx, 31, 0x1FCD68u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FCD60u, 0x1FCD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCD68u;
label_1fcd68:
    // 0x1fcd68: 0xc053914  jal         func_14E450
label_1fcd6c:
    if (ctx->pc == 0x1FCD6Cu) {
        ctx->pc = 0x1FCD70u;
        goto label_1fcd70;
    }
    ctx->pc = 0x1FCD68u;
    SET_GPR_U32(ctx, 31, 0x1FCD70u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FCD68u, 0x1FCD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCD70u;
label_1fcd70:
    // 0x1fcd70: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fcd70u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fcd74:
    // 0x1fcd74: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fcd74u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fcd78:
    // 0x1fcd78: 0xc07e4d0  jal         func_1F9340
label_1fcd7c:
    if (ctx->pc == 0x1FCD7Cu) {
        ctx->pc = 0x1FCD80u;
        goto label_1fcd80;
    }
    ctx->pc = 0x1FCD78u;
    SET_GPR_U32(ctx, 31, 0x1FCD80u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FCD78u, 0x1FCD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCD80u;
label_1fcd80:
    // 0x1fcd80: 0xc05f014  jal         func_17C050
label_1fcd84:
    if (ctx->pc == 0x1FCD84u) {
        ctx->pc = 0x1FCD88u;
        goto label_1fcd88;
    }
    ctx->pc = 0x1FCD80u;
    SET_GPR_U32(ctx, 31, 0x1FCD88u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FCD80u, 0x1FCD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCD88u;
label_1fcd88:
    // 0x1fcd88: 0x100001a6  b           . + 4 + (0x1A6 << 2)
label_1fcd8c:
    if (ctx->pc == 0x1FCD8Cu) {
        ctx->pc = 0x1FCD90u;
        goto label_1fcd90;
    }
    ctx->pc = 0x1FCD88u;
    {
        const bool branch_taken_0x1fcd88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcd88) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FCD90u;
label_1fcd90:
    // 0x1fcd90: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1fcd90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fcd94:
    // 0x1fcd94: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fcd94u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fcd98:
    // 0x1fcd98: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fcd98u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fcd9c:
    // 0x1fcd9c: 0xc0584f0  jal         func_1613C0
label_1fcda0:
    if (ctx->pc == 0x1FCDA0u) {
        ctx->pc = 0x1FCDA4u;
        goto label_1fcda4;
    }
    ctx->pc = 0x1FCD9Cu;
    SET_GPR_U32(ctx, 31, 0x1FCDA4u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FCD9Cu, 0x1FCDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCDA4u;
label_1fcda4:
    // 0x1fcda4: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1fcda4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1fcda8:
    // 0x1fcda8: 0xc05345c  jal         func_14D170
label_1fcdac:
    if (ctx->pc == 0x1FCDACu) {
        ctx->pc = 0x1FCDB0u;
        goto label_1fcdb0;
    }
    ctx->pc = 0x1FCDA8u;
    SET_GPR_U32(ctx, 31, 0x1FCDB0u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FCDA8u, 0x1FCDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCDB0u;
label_1fcdb0:
    // 0x1fcdb0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fcdb0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcdb4:
    // 0x1fcdb4: 0xc053914  jal         func_14E450
label_1fcdb8:
    if (ctx->pc == 0x1FCDB8u) {
        ctx->pc = 0x1FCDBCu;
        goto label_1fcdbc;
    }
    ctx->pc = 0x1FCDB4u;
    SET_GPR_U32(ctx, 31, 0x1FCDBCu);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FCDB4u, 0x1FCDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCDBCu;
label_1fcdbc:
    // 0x1fcdbc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fcdbcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcdc0:
    // 0x1fcdc0: 0x97a500a8  lhu         $a1, 0xA8($sp)
    ctx->pc = 0x1fcdc0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fcdc4:
    // 0x1fcdc4: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fcdc4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fcdc8:
    // 0x1fcdc8: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fcdc8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fcdcc:
    // 0x1fcdcc: 0xc07e4d0  jal         func_1F9340
label_1fcdd0:
    if (ctx->pc == 0x1FCDD0u) {
        ctx->pc = 0x1FCDD4u;
        goto label_1fcdd4;
    }
    ctx->pc = 0x1FCDCCu;
    SET_GPR_U32(ctx, 31, 0x1FCDD4u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FCDCCu, 0x1FCDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCDD4u;
label_1fcdd4:
    // 0x1fcdd4: 0xc05f014  jal         func_17C050
label_1fcdd8:
    if (ctx->pc == 0x1FCDD8u) {
        ctx->pc = 0x1FCDDCu;
        goto label_1fcddc;
    }
    ctx->pc = 0x1FCDD4u;
    SET_GPR_U32(ctx, 31, 0x1FCDDCu);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FCDD4u, 0x1FCDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCDDCu;
label_1fcddc:
    // 0x1fcddc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fcddcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcde0:
    // 0x1fcde0: 0x10000190  b           . + 4 + (0x190 << 2)
label_1fcde4:
    if (ctx->pc == 0x1FCDE4u) {
        ctx->pc = 0x1FCDE8u;
        goto label_1fcde8;
    }
    ctx->pc = 0x1FCDE0u;
    {
        const bool branch_taken_0x1fcde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcde0) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FCDE8u;
label_1fcde8:
    // 0x1fcde8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1fcde8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fcdec:
    // 0x1fcdec: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fcdecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fcdf0:
    // 0x1fcdf0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fcdf0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fcdf4:
    // 0x1fcdf4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fcdf4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fcdf8:
    // 0x1fcdf8: 0xc0584f0  jal         func_1613C0
label_1fcdfc:
    if (ctx->pc == 0x1FCDFCu) {
        ctx->pc = 0x1FCE00u;
        goto label_1fce00;
    }
    ctx->pc = 0x1FCDF8u;
    SET_GPR_U32(ctx, 31, 0x1FCE00u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FCDF8u, 0x1FCE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCE00u;
label_1fce00:
    // 0x1fce00: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1fce00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1fce04:
    // 0x1fce04: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fce04u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fce08:
    // 0x1fce08: 0xc05345c  jal         func_14D170
label_1fce0c:
    if (ctx->pc == 0x1FCE0Cu) {
        ctx->pc = 0x1FCE10u;
        goto label_1fce10;
    }
    ctx->pc = 0x1FCE08u;
    SET_GPR_U32(ctx, 31, 0x1FCE10u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FCE08u, 0x1FCE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCE10u;
label_1fce10:
    // 0x1fce10: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fce10u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fce14:
    // 0x1fce14: 0xc053914  jal         func_14E450
label_1fce18:
    if (ctx->pc == 0x1FCE18u) {
        ctx->pc = 0x1FCE1Cu;
        goto label_1fce1c;
    }
    ctx->pc = 0x1FCE14u;
    SET_GPR_U32(ctx, 31, 0x1FCE1Cu);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FCE14u, 0x1FCE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCE1Cu;
label_1fce1c:
    // 0x1fce1c: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fce1cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fce20:
    // 0x1fce20: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fce20u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fce24:
    // 0x1fce24: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fce24u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fce28:
    // 0x1fce28: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fce28u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fce2c:
    // 0x1fce2c: 0xc07e4d0  jal         func_1F9340
label_1fce30:
    if (ctx->pc == 0x1FCE30u) {
        ctx->pc = 0x1FCE34u;
        goto label_1fce34;
    }
    ctx->pc = 0x1FCE2Cu;
    SET_GPR_U32(ctx, 31, 0x1FCE34u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FCE2Cu, 0x1FCE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCE34u;
label_1fce34:
    // 0x1fce34: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fce34u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fce38:
    // 0x1fce38: 0xc05f014  jal         func_17C050
label_1fce3c:
    if (ctx->pc == 0x1FCE3Cu) {
        ctx->pc = 0x1FCE40u;
        goto label_1fce40;
    }
    ctx->pc = 0x1FCE38u;
    SET_GPR_U32(ctx, 31, 0x1FCE40u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FCE38u, 0x1FCE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCE40u;
label_1fce40:
    // 0x1fce40: 0x10000178  b           . + 4 + (0x178 << 2)
label_1fce44:
    if (ctx->pc == 0x1FCE44u) {
        ctx->pc = 0x1FCE48u;
        goto label_1fce48;
    }
    ctx->pc = 0x1FCE40u;
    {
        const bool branch_taken_0x1fce40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fce40) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FCE48u;
label_1fce48:
    // 0x1fce48: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1fce48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fce4c:
    // 0x1fce4c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fce4cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fce50:
    // 0x1fce50: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fce50u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fce54:
    // 0x1fce54: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fce54u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fce58:
    // 0x1fce58: 0xc0584f0  jal         func_1613C0
label_1fce5c:
    if (ctx->pc == 0x1FCE5Cu) {
        ctx->pc = 0x1FCE60u;
        goto label_1fce60;
    }
    ctx->pc = 0x1FCE58u;
    SET_GPR_U32(ctx, 31, 0x1FCE60u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FCE58u, 0x1FCE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCE60u;
label_1fce60:
    // 0x1fce60: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fce60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fce64:
    // 0x1fce64: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x1fce64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1fce68:
    // 0x1fce68: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fce68u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fce6c:
    // 0x1fce6c: 0xc05345c  jal         func_14D170
label_1fce70:
    if (ctx->pc == 0x1FCE70u) {
        ctx->pc = 0x1FCE74u;
        goto label_1fce74;
    }
    ctx->pc = 0x1FCE6Cu;
    SET_GPR_U32(ctx, 31, 0x1FCE74u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FCE6Cu, 0x1FCE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCE74u;
label_1fce74:
    // 0x1fce74: 0xc053914  jal         func_14E450
label_1fce78:
    if (ctx->pc == 0x1FCE78u) {
        ctx->pc = 0x1FCE7Cu;
        goto label_1fce7c;
    }
    ctx->pc = 0x1FCE74u;
    SET_GPR_U32(ctx, 31, 0x1FCE7Cu);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FCE74u, 0x1FCE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCE7Cu;
label_1fce7c:
    // 0x1fce7c: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fce7cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fce80:
    // 0x1fce80: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fce80u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fce84:
    // 0x1fce84: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fce84u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fce88:
    // 0x1fce88: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fce88u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fce8c:
    // 0x1fce8c: 0xc07e4d0  jal         func_1F9340
label_1fce90:
    if (ctx->pc == 0x1FCE90u) {
        ctx->pc = 0x1FCE94u;
        goto label_1fce94;
    }
    ctx->pc = 0x1FCE8Cu;
    SET_GPR_U32(ctx, 31, 0x1FCE94u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FCE8Cu, 0x1FCE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCE94u;
label_1fce94:
    // 0x1fce94: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fce94u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fce98:
    // 0x1fce98: 0xc05f014  jal         func_17C050
label_1fce9c:
    if (ctx->pc == 0x1FCE9Cu) {
        ctx->pc = 0x1FCEA0u;
        goto label_1fcea0;
    }
    ctx->pc = 0x1FCE98u;
    SET_GPR_U32(ctx, 31, 0x1FCEA0u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FCE98u, 0x1FCEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCEA0u;
label_1fcea0:
    // 0x1fcea0: 0x10000160  b           . + 4 + (0x160 << 2)
label_1fcea4:
    if (ctx->pc == 0x1FCEA4u) {
        ctx->pc = 0x1FCEA8u;
        goto label_1fcea8;
    }
    ctx->pc = 0x1FCEA0u;
    {
        const bool branch_taken_0x1fcea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcea0) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FCEA8u;
label_1fcea8:
    // 0x1fcea8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1fcea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fceac:
    // 0x1fceac: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fceacu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fceb0:
    // 0x1fceb0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fceb0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fceb4:
    // 0x1fceb4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fceb4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fceb8:
    // 0x1fceb8: 0xc0584f0  jal         func_1613C0
label_1fcebc:
    if (ctx->pc == 0x1FCEBCu) {
        ctx->pc = 0x1FCEC0u;
        goto label_1fcec0;
    }
    ctx->pc = 0x1FCEB8u;
    SET_GPR_U32(ctx, 31, 0x1FCEC0u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FCEB8u, 0x1FCEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCEC0u;
label_1fcec0:
    // 0x1fcec0: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1fcec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1fcec4:
    // 0x1fcec4: 0xc05345c  jal         func_14D170
label_1fcec8:
    if (ctx->pc == 0x1FCEC8u) {
        ctx->pc = 0x1FCECCu;
        goto label_1fcecc;
    }
    ctx->pc = 0x1FCEC4u;
    SET_GPR_U32(ctx, 31, 0x1FCECCu);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FCEC4u, 0x1FCECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCECCu;
label_1fcecc:
    // 0x1fcecc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fceccu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fced0:
    // 0x1fced0: 0xc053914  jal         func_14E450
label_1fced4:
    if (ctx->pc == 0x1FCED4u) {
        ctx->pc = 0x1FCED8u;
        goto label_1fced8;
    }
    ctx->pc = 0x1FCED0u;
    SET_GPR_U32(ctx, 31, 0x1FCED8u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FCED0u, 0x1FCED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCED8u;
label_1fced8:
    // 0x1fced8: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fced8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fcedc:
    // 0x1fcedc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fcedcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcee0:
    // 0x1fcee0: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fcee0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fcee4:
    // 0x1fcee4: 0xc07e4d0  jal         func_1F9340
label_1fcee8:
    if (ctx->pc == 0x1FCEE8u) {
        ctx->pc = 0x1FCEECu;
        goto label_1fceec;
    }
    ctx->pc = 0x1FCEE4u;
    SET_GPR_U32(ctx, 31, 0x1FCEECu);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FCEE4u, 0x1FCEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCEECu;
label_1fceec:
    // 0x1fceec: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fceecu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcef0:
    // 0x1fcef0: 0xc05f014  jal         func_17C050
label_1fcef4:
    if (ctx->pc == 0x1FCEF4u) {
        ctx->pc = 0x1FCEF8u;
        goto label_1fcef8;
    }
    ctx->pc = 0x1FCEF0u;
    SET_GPR_U32(ctx, 31, 0x1FCEF8u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FCEF0u, 0x1FCEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCEF8u;
label_1fcef8:
    // 0x1fcef8: 0x1000014a  b           . + 4 + (0x14A << 2)
label_1fcefc:
    if (ctx->pc == 0x1FCEFCu) {
        ctx->pc = 0x1FCF00u;
        goto label_1fcf00;
    }
    ctx->pc = 0x1FCEF8u;
    {
        const bool branch_taken_0x1fcef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcef8) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FCF00u;
label_1fcf00:
    // 0x1fcf00: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1fcf00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fcf04:
    // 0x1fcf04: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fcf04u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fcf08:
    // 0x1fcf08: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fcf08u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fcf0c:
    // 0x1fcf0c: 0xc0584f0  jal         func_1613C0
label_1fcf10:
    if (ctx->pc == 0x1FCF10u) {
        ctx->pc = 0x1FCF14u;
        goto label_1fcf14;
    }
    ctx->pc = 0x1FCF0Cu;
    SET_GPR_U32(ctx, 31, 0x1FCF14u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FCF0Cu, 0x1FCF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCF14u;
label_1fcf14:
    // 0x1fcf14: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1fcf14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1fcf18:
    // 0x1fcf18: 0xc05345c  jal         func_14D170
label_1fcf1c:
    if (ctx->pc == 0x1FCF1Cu) {
        ctx->pc = 0x1FCF20u;
        goto label_1fcf20;
    }
    ctx->pc = 0x1FCF18u;
    SET_GPR_U32(ctx, 31, 0x1FCF20u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FCF18u, 0x1FCF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCF20u;
label_1fcf20:
    // 0x1fcf20: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fcf20u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcf24:
    // 0x1fcf24: 0xc053914  jal         func_14E450
label_1fcf28:
    if (ctx->pc == 0x1FCF28u) {
        ctx->pc = 0x1FCF2Cu;
        goto label_1fcf2c;
    }
    ctx->pc = 0x1FCF24u;
    SET_GPR_U32(ctx, 31, 0x1FCF2Cu);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FCF24u, 0x1FCF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCF2Cu;
label_1fcf2c:
    // 0x1fcf2c: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fcf2cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fcf30:
    // 0x1fcf30: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fcf30u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcf34:
    // 0x1fcf34: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fcf34u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fcf38:
    // 0x1fcf38: 0xc07e4d0  jal         func_1F9340
label_1fcf3c:
    if (ctx->pc == 0x1FCF3Cu) {
        ctx->pc = 0x1FCF40u;
        goto label_1fcf40;
    }
    ctx->pc = 0x1FCF38u;
    SET_GPR_U32(ctx, 31, 0x1FCF40u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FCF38u, 0x1FCF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCF40u;
label_1fcf40:
    // 0x1fcf40: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fcf40u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcf44:
    // 0x1fcf44: 0xc05f014  jal         func_17C050
label_1fcf48:
    if (ctx->pc == 0x1FCF48u) {
        ctx->pc = 0x1FCF4Cu;
        goto label_1fcf4c;
    }
    ctx->pc = 0x1FCF44u;
    SET_GPR_U32(ctx, 31, 0x1FCF4Cu);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FCF44u, 0x1FCF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCF4Cu;
label_1fcf4c:
    // 0x1fcf4c: 0x10000135  b           . + 4 + (0x135 << 2)
label_1fcf50:
    if (ctx->pc == 0x1FCF50u) {
        ctx->pc = 0x1FCF54u;
        goto label_1fcf54;
    }
    ctx->pc = 0x1FCF4Cu;
    {
        const bool branch_taken_0x1fcf4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcf4c) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FCF54u;
label_1fcf54:
    // 0x1fcf54: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1fcf54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fcf58:
    // 0x1fcf58: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fcf58u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcf5c:
    // 0x1fcf5c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fcf5cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fcf60:
    // 0x1fcf60: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fcf60u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fcf64:
    // 0x1fcf64: 0xc0584f0  jal         func_1613C0
label_1fcf68:
    if (ctx->pc == 0x1FCF68u) {
        ctx->pc = 0x1FCF6Cu;
        goto label_1fcf6c;
    }
    ctx->pc = 0x1FCF64u;
    SET_GPR_U32(ctx, 31, 0x1FCF6Cu);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FCF64u, 0x1FCF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCF6Cu;
label_1fcf6c:
    // 0x1fcf6c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fcf6cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcf70:
    // 0x1fcf70: 0x938589d8  lbu         $a1, -0x7628($gp)
    ctx->pc = 0x1fcf70u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
label_1fcf74:
    // 0x1fcf74: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1fcf74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1fcf78:
    // 0x1fcf78: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1fcf78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1fcf7c:
    // 0x1fcf7c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1fcf80:
    if (ctx->pc == 0x1FCF80u) {
        ctx->pc = 0x1FCF84u;
        goto label_1fcf84;
    }
    ctx->pc = 0x1FCF7Cu;
    {
        const bool branch_taken_0x1fcf7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcf7c) {
            ctx->pc = 0x1FCF94u;
            goto label_1fcf94;
        }
    }
    ctx->pc = 0x1FCF84u;
label_1fcf84:
    // 0x1fcf84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1fcf84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fcf88:
    // 0x1fcf88: 0x7080b628  paddub      $s6, $a0, $zero
    ctx->pc = 0x1fcf88u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_1fcf8c:
    // 0x1fcf8c: 0x10000002  b           . + 4 + (0x2 << 2)
label_1fcf90:
    if (ctx->pc == 0x1FCF90u) {
        ctx->pc = 0x1FCF94u;
        goto label_1fcf94;
    }
    ctx->pc = 0x1FCF8Cu;
    {
        const bool branch_taken_0x1fcf8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcf8c) {
            ctx->pc = 0x1FCF98u;
            goto label_1fcf98;
        }
    }
    ctx->pc = 0x1FCF94u;
label_1fcf94:
    // 0x1fcf94: 0x7000b628  paddub      $s6, $zero, $zero
    ctx->pc = 0x1fcf94u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fcf98:
    // 0x1fcf98: 0x32c500ff  andi        $a1, $s6, 0xFF
    ctx->pc = 0x1fcf98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
label_1fcf9c:
    // 0x1fcf9c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fcf9cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fcfa0:
    // 0x1fcfa0: 0xc05345c  jal         func_14D170
label_1fcfa4:
    if (ctx->pc == 0x1FCFA4u) {
        ctx->pc = 0x1FCFA8u;
        goto label_1fcfa8;
    }
    ctx->pc = 0x1FCFA0u;
    SET_GPR_U32(ctx, 31, 0x1FCFA8u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FCFA0u, 0x1FCFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCFA8u;
label_1fcfa8:
    // 0x1fcfa8: 0xc053914  jal         func_14E450
label_1fcfac:
    if (ctx->pc == 0x1FCFACu) {
        ctx->pc = 0x1FCFB0u;
        goto label_1fcfb0;
    }
    ctx->pc = 0x1FCFA8u;
    SET_GPR_U32(ctx, 31, 0x1FCFB0u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FCFA8u, 0x1FCFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCFB0u;
label_1fcfb0:
    // 0x1fcfb0: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fcfb0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fcfb4:
    // 0x1fcfb4: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fcfb4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fcfb8:
    // 0x1fcfb8: 0xc07e4d0  jal         func_1F9340
label_1fcfbc:
    if (ctx->pc == 0x1FCFBCu) {
        ctx->pc = 0x1FCFC0u;
        goto label_1fcfc0;
    }
    ctx->pc = 0x1FCFB8u;
    SET_GPR_U32(ctx, 31, 0x1FCFC0u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FCFB8u, 0x1FCFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCFC0u;
label_1fcfc0:
    // 0x1fcfc0: 0xc04f9b0  jal         func_13E6C0
label_1fcfc4:
    if (ctx->pc == 0x1FCFC4u) {
        ctx->pc = 0x1FCFC8u;
        goto label_1fcfc8;
    }
    ctx->pc = 0x1FCFC0u;
    SET_GPR_U32(ctx, 31, 0x1FCFC8u);
    ctx->pc = 0x13E6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E6C0u, 0x1FCFC0u, 0x1FCFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCFC8u;
label_1fcfc8:
    // 0x1fcfc8: 0xc05f014  jal         func_17C050
label_1fcfcc:
    if (ctx->pc == 0x1FCFCCu) {
        ctx->pc = 0x1FCFD0u;
        goto label_1fcfd0;
    }
    ctx->pc = 0x1FCFC8u;
    SET_GPR_U32(ctx, 31, 0x1FCFD0u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FCFC8u, 0x1FCFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCFD0u;
label_1fcfd0:
    // 0x1fcfd0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fcfd0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcfd4:
    // 0x1fcfd4: 0x10000113  b           . + 4 + (0x113 << 2)
label_1fcfd8:
    if (ctx->pc == 0x1FCFD8u) {
        ctx->pc = 0x1FCFDCu;
        goto label_1fcfdc;
    }
    ctx->pc = 0x1FCFD4u;
    {
        const bool branch_taken_0x1fcfd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcfd4) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FCFDCu;
label_1fcfdc:
    // 0x1fcfdc: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1fcfdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fcfe0:
    // 0x1fcfe0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fcfe0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fcfe4:
    // 0x1fcfe4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fcfe4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fcfe8:
    // 0x1fcfe8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fcfe8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fcfec:
    // 0x1fcfec: 0xc0584f0  jal         func_1613C0
label_1fcff0:
    if (ctx->pc == 0x1FCFF0u) {
        ctx->pc = 0x1FCFF4u;
        goto label_1fcff4;
    }
    ctx->pc = 0x1FCFECu;
    SET_GPR_U32(ctx, 31, 0x1FCFF4u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FCFECu, 0x1FCFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCFF4u;
label_1fcff4:
    // 0x1fcff4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1fcff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1fcff8:
    // 0x1fcff8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fcff8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fcffc:
    // 0x1fcffc: 0xc05345c  jal         func_14D170
label_1fd000:
    if (ctx->pc == 0x1FD000u) {
        ctx->pc = 0x1FD004u;
        goto label_1fd004;
    }
    ctx->pc = 0x1FCFFCu;
    SET_GPR_U32(ctx, 31, 0x1FD004u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FCFFCu, 0x1FD004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD004u;
label_1fd004:
    // 0x1fd004: 0xc053914  jal         func_14E450
label_1fd008:
    if (ctx->pc == 0x1FD008u) {
        ctx->pc = 0x1FD00Cu;
        goto label_1fd00c;
    }
    ctx->pc = 0x1FD004u;
    SET_GPR_U32(ctx, 31, 0x1FD00Cu);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FD004u, 0x1FD00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD00Cu;
label_1fd00c:
    // 0x1fd00c: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fd00cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fd010:
    // 0x1fd010: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fd010u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd014:
    // 0x1fd014: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fd014u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fd018:
    // 0x1fd018: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fd018u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd01c:
    // 0x1fd01c: 0xc07e4d0  jal         func_1F9340
label_1fd020:
    if (ctx->pc == 0x1FD020u) {
        ctx->pc = 0x1FD024u;
        goto label_1fd024;
    }
    ctx->pc = 0x1FD01Cu;
    SET_GPR_U32(ctx, 31, 0x1FD024u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FD01Cu, 0x1FD024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD024u;
label_1fd024:
    // 0x1fd024: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fd024u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd028:
    // 0x1fd028: 0xc05f014  jal         func_17C050
label_1fd02c:
    if (ctx->pc == 0x1FD02Cu) {
        ctx->pc = 0x1FD030u;
        goto label_1fd030;
    }
    ctx->pc = 0x1FD028u;
    SET_GPR_U32(ctx, 31, 0x1FD030u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FD028u, 0x1FD030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD030u;
label_1fd030:
    // 0x1fd030: 0x100000fc  b           . + 4 + (0xFC << 2)
label_1fd034:
    if (ctx->pc == 0x1FD034u) {
        ctx->pc = 0x1FD038u;
        goto label_1fd038;
    }
    ctx->pc = 0x1FD030u;
    {
        const bool branch_taken_0x1fd030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd030) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FD038u;
label_1fd038:
    // 0x1fd038: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1fd038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fd03c:
    // 0x1fd03c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fd03cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd040:
    // 0x1fd040: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fd040u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fd044:
    // 0x1fd044: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fd044u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fd048:
    // 0x1fd048: 0xc0584f0  jal         func_1613C0
label_1fd04c:
    if (ctx->pc == 0x1FD04Cu) {
        ctx->pc = 0x1FD050u;
        goto label_1fd050;
    }
    ctx->pc = 0x1FD048u;
    SET_GPR_U32(ctx, 31, 0x1FD050u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FD048u, 0x1FD050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD050u;
label_1fd050:
    // 0x1fd050: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1fd050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1fd054:
    // 0x1fd054: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fd054u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fd058:
    // 0x1fd058: 0xc05345c  jal         func_14D170
label_1fd05c:
    if (ctx->pc == 0x1FD05Cu) {
        ctx->pc = 0x1FD060u;
        goto label_1fd060;
    }
    ctx->pc = 0x1FD058u;
    SET_GPR_U32(ctx, 31, 0x1FD060u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FD058u, 0x1FD060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD060u;
label_1fd060:
    // 0x1fd060: 0xc053914  jal         func_14E450
label_1fd064:
    if (ctx->pc == 0x1FD064u) {
        ctx->pc = 0x1FD068u;
        goto label_1fd068;
    }
    ctx->pc = 0x1FD060u;
    SET_GPR_U32(ctx, 31, 0x1FD068u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FD060u, 0x1FD068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD068u;
label_1fd068:
    // 0x1fd068: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fd068u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd06c:
    // 0x1fd06c: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fd06cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fd070:
    // 0x1fd070: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fd070u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fd074:
    // 0x1fd074: 0xc07e4d0  jal         func_1F9340
label_1fd078:
    if (ctx->pc == 0x1FD078u) {
        ctx->pc = 0x1FD07Cu;
        goto label_1fd07c;
    }
    ctx->pc = 0x1FD074u;
    SET_GPR_U32(ctx, 31, 0x1FD07Cu);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FD074u, 0x1FD07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD07Cu;
label_1fd07c:
    // 0x1fd07c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fd07cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd080:
    // 0x1fd080: 0xc05f014  jal         func_17C050
label_1fd084:
    if (ctx->pc == 0x1FD084u) {
        ctx->pc = 0x1FD088u;
        goto label_1fd088;
    }
    ctx->pc = 0x1FD080u;
    SET_GPR_U32(ctx, 31, 0x1FD088u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FD080u, 0x1FD088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD088u;
label_1fd088:
    // 0x1fd088: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fd088u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd08c:
    // 0x1fd08c: 0x100000e5  b           . + 4 + (0xE5 << 2)
label_1fd090:
    if (ctx->pc == 0x1FD090u) {
        ctx->pc = 0x1FD094u;
        goto label_1fd094;
    }
    ctx->pc = 0x1FD08Cu;
    {
        const bool branch_taken_0x1fd08c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd08c) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FD094u;
label_1fd094:
    // 0x1fd094: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1fd094u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1fd098:
    // 0x1fd098: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1fd098u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
label_1fd09c:
    // 0x1fd09c: 0x44846800  mtc1        $a0, $f13
    ctx->pc = 0x1fd09cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1fd0a0:
    // 0x1fd0a0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1fd0a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1fd0a4:
    // 0x1fd0a4: 0xc052e10  jal         func_14B840
label_1fd0a8:
    if (ctx->pc == 0x1FD0A8u) {
        ctx->pc = 0x1FD0ACu;
        goto label_1fd0ac;
    }
    ctx->pc = 0x1FD0A4u;
    SET_GPR_U32(ctx, 31, 0x1FD0ACu);
    ctx->pc = 0x14B840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B840u, 0x1FD0A4u, 0x1FD0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD0ACu;
label_1fd0ac:
    // 0x1fd0ac: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fd0acu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd0b0:
    // 0x1fd0b0: 0x3c044258  lui         $a0, 0x4258
    ctx->pc = 0x1fd0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16984 << 16));
label_1fd0b4:
    // 0x1fd0b4: 0x44846800  mtc1        $a0, $f13
    ctx->pc = 0x1fd0b4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1fd0b8:
    // 0x1fd0b8: 0x3c0342a8  lui         $v1, 0x42A8
    ctx->pc = 0x1fd0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17064 << 16));
label_1fd0bc:
    // 0x1fd0bc: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1fd0bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1fd0c0:
    // 0x1fd0c0: 0x3c044204  lui         $a0, 0x4204
    ctx->pc = 0x1fd0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16900 << 16));
label_1fd0c4:
    // 0x1fd0c4: 0x44847000  mtc1        $a0, $f14
    ctx->pc = 0x1fd0c4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1fd0c8:
    // 0x1fd0c8: 0x3c050084  lui         $a1, 0x84
    ctx->pc = 0x1fd0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)132 << 16));
label_1fd0cc:
    // 0x1fd0cc: 0x24a4c290  addiu       $a0, $a1, -0x3D70
    ctx->pc = 0x1fd0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951568));
label_1fd0d0:
    // 0x1fd0d0: 0xc052dfc  jal         func_14B7F0
label_1fd0d4:
    if (ctx->pc == 0x1FD0D4u) {
        ctx->pc = 0x1FD0D8u;
        goto label_1fd0d8;
    }
    ctx->pc = 0x1FD0D0u;
    SET_GPR_U32(ctx, 31, 0x1FD0D8u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x1FD0D0u, 0x1FD0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD0D8u;
label_1fd0d8:
    // 0x1fd0d8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fd0d8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd0dc:
    // 0x1fd0dc: 0x3c0442a8  lui         $a0, 0x42A8
    ctx->pc = 0x1fd0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17064 << 16));
label_1fd0e0:
    // 0x1fd0e0: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x1fd0e0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1fd0e4:
    // 0x1fd0e4: 0x3c034258  lui         $v1, 0x4258
    ctx->pc = 0x1fd0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16984 << 16));
label_1fd0e8:
    // 0x1fd0e8: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x1fd0e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1fd0ec:
    // 0x1fd0ec: 0x3c044204  lui         $a0, 0x4204
    ctx->pc = 0x1fd0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16900 << 16));
label_1fd0f0:
    // 0x1fd0f0: 0x44847000  mtc1        $a0, $f14
    ctx->pc = 0x1fd0f0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1fd0f4:
    // 0x1fd0f4: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x1fd0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
label_1fd0f8:
    // 0x1fd0f8: 0x2464c250  addiu       $a0, $v1, -0x3DB0
    ctx->pc = 0x1fd0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951504));
label_1fd0fc:
    // 0x1fd0fc: 0xc052dfc  jal         func_14B7F0
label_1fd100:
    if (ctx->pc == 0x1FD100u) {
        ctx->pc = 0x1FD104u;
        goto label_1fd104;
    }
    ctx->pc = 0x1FD0FCu;
    SET_GPR_U32(ctx, 31, 0x1FD104u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x1FD0FCu, 0x1FD104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD104u;
label_1fd104:
    // 0x1fd104: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x1fd104u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd108:
    // 0x1fd108: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x1fd108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1fd10c:
    // 0x1fd10c: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1fd10cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1fd110:
    // 0x1fd110: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fd110u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fd114:
    // 0x1fd114: 0xc0584f0  jal         func_1613C0
label_1fd118:
    if (ctx->pc == 0x1FD118u) {
        ctx->pc = 0x1FD11Cu;
        goto label_1fd11c;
    }
    ctx->pc = 0x1FD114u;
    SET_GPR_U32(ctx, 31, 0x1FD11Cu);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FD114u, 0x1FD11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD11Cu;
label_1fd11c:
    // 0x1fd11c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fd11cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd120:
    // 0x1fd120: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1fd120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1fd124:
    // 0x1fd124: 0xc05345c  jal         func_14D170
label_1fd128:
    if (ctx->pc == 0x1FD128u) {
        ctx->pc = 0x1FD12Cu;
        goto label_1fd12c;
    }
    ctx->pc = 0x1FD124u;
    SET_GPR_U32(ctx, 31, 0x1FD12Cu);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FD124u, 0x1FD12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD12Cu;
label_1fd12c:
    // 0x1fd12c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fd12cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd130:
    // 0x1fd130: 0xc053914  jal         func_14E450
label_1fd134:
    if (ctx->pc == 0x1FD134u) {
        ctx->pc = 0x1FD138u;
        goto label_1fd138;
    }
    ctx->pc = 0x1FD130u;
    SET_GPR_U32(ctx, 31, 0x1FD138u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FD130u, 0x1FD138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD138u;
label_1fd138:
    // 0x1fd138: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fd138u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fd13c:
    // 0x1fd13c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fd13cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd140:
    // 0x1fd140: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fd140u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fd144:
    // 0x1fd144: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fd144u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd148:
    // 0x1fd148: 0xc07e4d0  jal         func_1F9340
label_1fd14c:
    if (ctx->pc == 0x1FD14Cu) {
        ctx->pc = 0x1FD150u;
        goto label_1fd150;
    }
    ctx->pc = 0x1FD148u;
    SET_GPR_U32(ctx, 31, 0x1FD150u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FD148u, 0x1FD150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD150u;
label_1fd150:
    // 0x1fd150: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fd150u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd154:
    // 0x1fd154: 0xc05f014  jal         func_17C050
label_1fd158:
    if (ctx->pc == 0x1FD158u) {
        ctx->pc = 0x1FD15Cu;
        goto label_1fd15c;
    }
    ctx->pc = 0x1FD154u;
    SET_GPR_U32(ctx, 31, 0x1FD15Cu);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FD154u, 0x1FD15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD15Cu;
label_1fd15c:
    // 0x1fd15c: 0x100000b1  b           . + 4 + (0xB1 << 2)
label_1fd160:
    if (ctx->pc == 0x1FD160u) {
        ctx->pc = 0x1FD164u;
        goto label_1fd164;
    }
    ctx->pc = 0x1FD15Cu;
    {
        const bool branch_taken_0x1fd15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd15c) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FD164u;
label_1fd164:
    // 0x1fd164: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x1fd164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1fd168:
    // 0x1fd168: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fd168u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fd16c:
    // 0x1fd16c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fd16cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fd170:
    // 0x1fd170: 0xc0584f0  jal         func_1613C0
label_1fd174:
    if (ctx->pc == 0x1FD174u) {
        ctx->pc = 0x1FD178u;
        goto label_1fd178;
    }
    ctx->pc = 0x1FD170u;
    SET_GPR_U32(ctx, 31, 0x1FD178u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FD170u, 0x1FD178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD178u;
label_1fd178:
    // 0x1fd178: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fd178u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd17c:
    // 0x1fd17c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1fd17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1fd180:
    // 0x1fd180: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fd180u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fd184:
    // 0x1fd184: 0xc05345c  jal         func_14D170
label_1fd188:
    if (ctx->pc == 0x1FD188u) {
        ctx->pc = 0x1FD18Cu;
        goto label_1fd18c;
    }
    ctx->pc = 0x1FD184u;
    SET_GPR_U32(ctx, 31, 0x1FD18Cu);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FD184u, 0x1FD18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD18Cu;
label_1fd18c:
    // 0x1fd18c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fd18cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd190:
    // 0x1fd190: 0xc053914  jal         func_14E450
label_1fd194:
    if (ctx->pc == 0x1FD194u) {
        ctx->pc = 0x1FD198u;
        goto label_1fd198;
    }
    ctx->pc = 0x1FD190u;
    SET_GPR_U32(ctx, 31, 0x1FD198u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FD190u, 0x1FD198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD198u;
label_1fd198:
    // 0x1fd198: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fd198u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd19c:
    // 0x1fd19c: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fd19cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fd1a0:
    // 0x1fd1a0: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fd1a0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fd1a4:
    // 0x1fd1a4: 0xc07e4d0  jal         func_1F9340
label_1fd1a8:
    if (ctx->pc == 0x1FD1A8u) {
        ctx->pc = 0x1FD1ACu;
        goto label_1fd1ac;
    }
    ctx->pc = 0x1FD1A4u;
    SET_GPR_U32(ctx, 31, 0x1FD1ACu);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FD1A4u, 0x1FD1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD1ACu;
label_1fd1ac:
    // 0x1fd1ac: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fd1acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd1b0:
    // 0x1fd1b0: 0xc05f014  jal         func_17C050
label_1fd1b4:
    if (ctx->pc == 0x1FD1B4u) {
        ctx->pc = 0x1FD1B8u;
        goto label_1fd1b8;
    }
    ctx->pc = 0x1FD1B0u;
    SET_GPR_U32(ctx, 31, 0x1FD1B8u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FD1B0u, 0x1FD1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD1B8u;
label_1fd1b8:
    // 0x1fd1b8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fd1b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd1bc:
    // 0x1fd1bc: 0x10000099  b           . + 4 + (0x99 << 2)
label_1fd1c0:
    if (ctx->pc == 0x1FD1C0u) {
        ctx->pc = 0x1FD1C4u;
        goto label_1fd1c4;
    }
    ctx->pc = 0x1FD1BCu;
    {
        const bool branch_taken_0x1fd1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd1bc) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FD1C4u;
label_1fd1c4:
    // 0x1fd1c4: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x1fd1c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1fd1c8:
    // 0x1fd1c8: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x1fd1c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1fd1cc:
    // 0x1fd1cc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fd1ccu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fd1d0:
    // 0x1fd1d0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fd1d0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fd1d4:
    // 0x1fd1d4: 0xc0584f0  jal         func_1613C0
label_1fd1d8:
    if (ctx->pc == 0x1FD1D8u) {
        ctx->pc = 0x1FD1DCu;
        goto label_1fd1dc;
    }
    ctx->pc = 0x1FD1D4u;
    SET_GPR_U32(ctx, 31, 0x1FD1DCu);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FD1D4u, 0x1FD1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD1DCu;
label_1fd1dc:
    // 0x1fd1dc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fd1dcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd1e0:
    // 0x1fd1e0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1fd1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1fd1e4:
    // 0x1fd1e4: 0xc05345c  jal         func_14D170
label_1fd1e8:
    if (ctx->pc == 0x1FD1E8u) {
        ctx->pc = 0x1FD1ECu;
        goto label_1fd1ec;
    }
    ctx->pc = 0x1FD1E4u;
    SET_GPR_U32(ctx, 31, 0x1FD1ECu);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FD1E4u, 0x1FD1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD1ECu;
label_1fd1ec:
    // 0x1fd1ec: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fd1ecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd1f0:
    // 0x1fd1f0: 0xc053914  jal         func_14E450
label_1fd1f4:
    if (ctx->pc == 0x1FD1F4u) {
        ctx->pc = 0x1FD1F8u;
        goto label_1fd1f8;
    }
    ctx->pc = 0x1FD1F0u;
    SET_GPR_U32(ctx, 31, 0x1FD1F8u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FD1F0u, 0x1FD1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD1F8u;
label_1fd1f8:
    // 0x1fd1f8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fd1f8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd1fc:
    // 0x1fd1fc: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fd1fcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fd200:
    // 0x1fd200: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fd200u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fd204:
    // 0x1fd204: 0xc07e4d0  jal         func_1F9340
label_1fd208:
    if (ctx->pc == 0x1FD208u) {
        ctx->pc = 0x1FD20Cu;
        goto label_1fd20c;
    }
    ctx->pc = 0x1FD204u;
    SET_GPR_U32(ctx, 31, 0x1FD20Cu);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FD204u, 0x1FD20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD20Cu;
label_1fd20c:
    // 0x1fd20c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fd20cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd210:
    // 0x1fd210: 0xc05f014  jal         func_17C050
label_1fd214:
    if (ctx->pc == 0x1FD214u) {
        ctx->pc = 0x1FD218u;
        goto label_1fd218;
    }
    ctx->pc = 0x1FD210u;
    SET_GPR_U32(ctx, 31, 0x1FD218u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FD210u, 0x1FD218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD218u;
label_1fd218:
    // 0x1fd218: 0x10000082  b           . + 4 + (0x82 << 2)
label_1fd21c:
    if (ctx->pc == 0x1FD21Cu) {
        ctx->pc = 0x1FD220u;
        goto label_1fd220;
    }
    ctx->pc = 0x1FD218u;
    {
        const bool branch_taken_0x1fd218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd218) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FD220u;
label_1fd220:
    // 0x1fd220: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1fd220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fd224:
    // 0x1fd224: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fd224u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd228:
    // 0x1fd228: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fd228u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fd22c:
    // 0x1fd22c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fd22cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fd230:
    // 0x1fd230: 0xc0584f0  jal         func_1613C0
label_1fd234:
    if (ctx->pc == 0x1FD234u) {
        ctx->pc = 0x1FD238u;
        goto label_1fd238;
    }
    ctx->pc = 0x1FD230u;
    SET_GPR_U32(ctx, 31, 0x1FD238u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FD230u, 0x1FD238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD238u;
label_1fd238:
    // 0x1fd238: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fd238u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd23c:
    // 0x1fd23c: 0x938589d8  lbu         $a1, -0x7628($gp)
    ctx->pc = 0x1fd23cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
label_1fd240:
    // 0x1fd240: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1fd240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1fd244:
    // 0x1fd244: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1fd244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1fd248:
    // 0x1fd248: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1fd24c:
    if (ctx->pc == 0x1FD24Cu) {
        ctx->pc = 0x1FD250u;
        goto label_1fd250;
    }
    ctx->pc = 0x1FD248u;
    {
        const bool branch_taken_0x1fd248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd248) {
            ctx->pc = 0x1FD260u;
            goto label_1fd260;
        }
    }
    ctx->pc = 0x1FD250u;
label_1fd250:
    // 0x1fd250: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1fd250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fd254:
    // 0x1fd254: 0x7080be28  paddub      $s7, $a0, $zero
    ctx->pc = 0x1fd254u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_1fd258:
    // 0x1fd258: 0x10000002  b           . + 4 + (0x2 << 2)
label_1fd25c:
    if (ctx->pc == 0x1FD25Cu) {
        ctx->pc = 0x1FD260u;
        goto label_1fd260;
    }
    ctx->pc = 0x1FD258u;
    {
        const bool branch_taken_0x1fd258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd258) {
            ctx->pc = 0x1FD264u;
            goto label_1fd264;
        }
    }
    ctx->pc = 0x1FD260u;
label_1fd260:
    // 0x1fd260: 0x7000be28  paddub      $s7, $zero, $zero
    ctx->pc = 0x1fd260u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fd264:
    // 0x1fd264: 0x32e500ff  andi        $a1, $s7, 0xFF
    ctx->pc = 0x1fd264u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
label_1fd268:
    // 0x1fd268: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fd268u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fd26c:
    // 0x1fd26c: 0xc05345c  jal         func_14D170
label_1fd270:
    if (ctx->pc == 0x1FD270u) {
        ctx->pc = 0x1FD274u;
        goto label_1fd274;
    }
    ctx->pc = 0x1FD26Cu;
    SET_GPR_U32(ctx, 31, 0x1FD274u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FD26Cu, 0x1FD274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD274u;
label_1fd274:
    // 0x1fd274: 0xc053914  jal         func_14E450
label_1fd278:
    if (ctx->pc == 0x1FD278u) {
        ctx->pc = 0x1FD27Cu;
        goto label_1fd27c;
    }
    ctx->pc = 0x1FD274u;
    SET_GPR_U32(ctx, 31, 0x1FD27Cu);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FD274u, 0x1FD27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD27Cu;
label_1fd27c:
    // 0x1fd27c: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fd27cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fd280:
    // 0x1fd280: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fd280u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fd284:
    // 0x1fd284: 0xc07e4d0  jal         func_1F9340
label_1fd288:
    if (ctx->pc == 0x1FD288u) {
        ctx->pc = 0x1FD28Cu;
        goto label_1fd28c;
    }
    ctx->pc = 0x1FD284u;
    SET_GPR_U32(ctx, 31, 0x1FD28Cu);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FD284u, 0x1FD28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD28Cu;
label_1fd28c:
    // 0x1fd28c: 0xc05f014  jal         func_17C050
label_1fd290:
    if (ctx->pc == 0x1FD290u) {
        ctx->pc = 0x1FD294u;
        goto label_1fd294;
    }
    ctx->pc = 0x1FD28Cu;
    SET_GPR_U32(ctx, 31, 0x1FD294u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FD28Cu, 0x1FD294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD294u;
label_1fd294:
    // 0x1fd294: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fd294u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd298:
    // 0x1fd298: 0x10000062  b           . + 4 + (0x62 << 2)
label_1fd29c:
    if (ctx->pc == 0x1FD29Cu) {
        ctx->pc = 0x1FD2A0u;
        goto label_1fd2a0;
    }
    ctx->pc = 0x1FD298u;
    {
        const bool branch_taken_0x1fd298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd298) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FD2A0u;
label_1fd2a0:
    // 0x1fd2a0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1fd2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fd2a4:
    // 0x1fd2a4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fd2a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd2a8:
    // 0x1fd2a8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fd2a8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fd2ac:
    // 0x1fd2ac: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fd2acu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fd2b0:
    // 0x1fd2b0: 0xc0584f0  jal         func_1613C0
label_1fd2b4:
    if (ctx->pc == 0x1FD2B4u) {
        ctx->pc = 0x1FD2B8u;
        goto label_1fd2b8;
    }
    ctx->pc = 0x1FD2B0u;
    SET_GPR_U32(ctx, 31, 0x1FD2B8u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FD2B0u, 0x1FD2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD2B8u;
label_1fd2b8:
    // 0x1fd2b8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1fd2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1fd2bc:
    // 0x1fd2bc: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fd2bcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fd2c0:
    // 0x1fd2c0: 0xc05345c  jal         func_14D170
label_1fd2c4:
    if (ctx->pc == 0x1FD2C4u) {
        ctx->pc = 0x1FD2C8u;
        goto label_1fd2c8;
    }
    ctx->pc = 0x1FD2C0u;
    SET_GPR_U32(ctx, 31, 0x1FD2C8u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FD2C0u, 0x1FD2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD2C8u;
label_1fd2c8:
    // 0x1fd2c8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fd2c8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd2cc:
    // 0x1fd2cc: 0xc053914  jal         func_14E450
label_1fd2d0:
    if (ctx->pc == 0x1FD2D0u) {
        ctx->pc = 0x1FD2D4u;
        goto label_1fd2d4;
    }
    ctx->pc = 0x1FD2CCu;
    SET_GPR_U32(ctx, 31, 0x1FD2D4u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FD2CCu, 0x1FD2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD2D4u;
label_1fd2d4:
    // 0x1fd2d4: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fd2d4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fd2d8:
    // 0x1fd2d8: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fd2d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fd2dc:
    // 0x1fd2dc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fd2dcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd2e0:
    // 0x1fd2e0: 0xc07e4d0  jal         func_1F9340
label_1fd2e4:
    if (ctx->pc == 0x1FD2E4u) {
        ctx->pc = 0x1FD2E8u;
        goto label_1fd2e8;
    }
    ctx->pc = 0x1FD2E0u;
    SET_GPR_U32(ctx, 31, 0x1FD2E8u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FD2E0u, 0x1FD2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD2E8u;
label_1fd2e8:
    // 0x1fd2e8: 0xc05f014  jal         func_17C050
label_1fd2ec:
    if (ctx->pc == 0x1FD2ECu) {
        ctx->pc = 0x1FD2F0u;
        goto label_1fd2f0;
    }
    ctx->pc = 0x1FD2E8u;
    SET_GPR_U32(ctx, 31, 0x1FD2F0u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FD2E8u, 0x1FD2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD2F0u;
label_1fd2f0:
    // 0x1fd2f0: 0x1000004c  b           . + 4 + (0x4C << 2)
label_1fd2f4:
    if (ctx->pc == 0x1FD2F4u) {
        ctx->pc = 0x1FD2F8u;
        goto label_1fd2f8;
    }
    ctx->pc = 0x1FD2F0u;
    {
        const bool branch_taken_0x1fd2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd2f0) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FD2F8u;
label_1fd2f8:
    // 0x1fd2f8: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1fd2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fd2fc:
    // 0x1fd2fc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fd2fcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fd300:
    // 0x1fd300: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fd300u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fd304:
    // 0x1fd304: 0xc0584f0  jal         func_1613C0
label_1fd308:
    if (ctx->pc == 0x1FD308u) {
        ctx->pc = 0x1FD30Cu;
        goto label_1fd30c;
    }
    ctx->pc = 0x1FD304u;
    SET_GPR_U32(ctx, 31, 0x1FD30Cu);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FD304u, 0x1FD30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD30Cu;
label_1fd30c:
    // 0x1fd30c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fd30cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd310:
    // 0x1fd310: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1fd310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1fd314:
    // 0x1fd314: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fd314u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd318:
    // 0x1fd318: 0xc05345c  jal         func_14D170
label_1fd31c:
    if (ctx->pc == 0x1FD31Cu) {
        ctx->pc = 0x1FD320u;
        goto label_1fd320;
    }
    ctx->pc = 0x1FD318u;
    SET_GPR_U32(ctx, 31, 0x1FD320u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FD318u, 0x1FD320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD320u;
label_1fd320:
    // 0x1fd320: 0xc053914  jal         func_14E450
label_1fd324:
    if (ctx->pc == 0x1FD324u) {
        ctx->pc = 0x1FD328u;
        goto label_1fd328;
    }
    ctx->pc = 0x1FD320u;
    SET_GPR_U32(ctx, 31, 0x1FD328u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FD320u, 0x1FD328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD328u;
label_1fd328:
    // 0x1fd328: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fd328u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd32c:
    // 0x1fd32c: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fd32cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fd330:
    // 0x1fd330: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fd330u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd334:
    // 0x1fd334: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fd334u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fd338:
    // 0x1fd338: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fd338u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd33c:
    // 0x1fd33c: 0xc07e4d0  jal         func_1F9340
label_1fd340:
    if (ctx->pc == 0x1FD340u) {
        ctx->pc = 0x1FD344u;
        goto label_1fd344;
    }
    ctx->pc = 0x1FD33Cu;
    SET_GPR_U32(ctx, 31, 0x1FD344u);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FD33Cu, 0x1FD344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD344u;
label_1fd344:
    // 0x1fd344: 0xc05f014  jal         func_17C050
label_1fd348:
    if (ctx->pc == 0x1FD348u) {
        ctx->pc = 0x1FD34Cu;
        goto label_1fd34c;
    }
    ctx->pc = 0x1FD344u;
    SET_GPR_U32(ctx, 31, 0x1FD34Cu);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FD344u, 0x1FD34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD34Cu;
label_1fd34c:
    // 0x1fd34c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fd34cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd350:
    // 0x1fd350: 0x10000034  b           . + 4 + (0x34 << 2)
label_1fd354:
    if (ctx->pc == 0x1FD354u) {
        ctx->pc = 0x1FD358u;
        goto label_1fd358;
    }
    ctx->pc = 0x1FD350u;
    {
        const bool branch_taken_0x1fd350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd350) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FD358u;
label_1fd358:
    // 0x1fd358: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x1fd358u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fd35c:
    // 0x1fd35c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1fd35cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1fd360:
    // 0x1fd360: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fd360u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fd364:
    // 0x1fd364: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fd364u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fd368:
    // 0x1fd368: 0xc0584f0  jal         func_1613C0
label_1fd36c:
    if (ctx->pc == 0x1FD36Cu) {
        ctx->pc = 0x1FD370u;
        goto label_1fd370;
    }
    ctx->pc = 0x1FD368u;
    SET_GPR_U32(ctx, 31, 0x1FD370u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FD368u, 0x1FD370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD370u;
label_1fd370:
    // 0x1fd370: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1fd370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1fd374:
    // 0x1fd374: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fd374u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd378:
    // 0x1fd378: 0xc05345c  jal         func_14D170
label_1fd37c:
    if (ctx->pc == 0x1FD37Cu) {
        ctx->pc = 0x1FD380u;
        goto label_1fd380;
    }
    ctx->pc = 0x1FD378u;
    SET_GPR_U32(ctx, 31, 0x1FD380u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FD378u, 0x1FD380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD380u;
label_1fd380:
    // 0x1fd380: 0xc053914  jal         func_14E450
label_1fd384:
    if (ctx->pc == 0x1FD384u) {
        ctx->pc = 0x1FD388u;
        goto label_1fd388;
    }
    ctx->pc = 0x1FD380u;
    SET_GPR_U32(ctx, 31, 0x1FD388u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FD380u, 0x1FD388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD388u;
label_1fd388:
    // 0x1fd388: 0x97a200a8  lhu         $v0, 0xA8($sp)
    ctx->pc = 0x1fd388u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fd38c:
    // 0x1fd38c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fd38cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd390:
    // 0x1fd390: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fd390u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fd394:
    // 0x1fd394: 0xc07e4d0  jal         func_1F9340
label_1fd398:
    if (ctx->pc == 0x1FD398u) {
        ctx->pc = 0x1FD39Cu;
        goto label_1fd39c;
    }
    ctx->pc = 0x1FD394u;
    SET_GPR_U32(ctx, 31, 0x1FD39Cu);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FD394u, 0x1FD39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD39Cu;
label_1fd39c:
    // 0x1fd39c: 0xc05f014  jal         func_17C050
label_1fd3a0:
    if (ctx->pc == 0x1FD3A0u) {
        ctx->pc = 0x1FD3A4u;
        goto label_1fd3a4;
    }
    ctx->pc = 0x1FD39Cu;
    SET_GPR_U32(ctx, 31, 0x1FD3A4u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FD39Cu, 0x1FD3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD3A4u;
label_1fd3a4:
    // 0x1fd3a4: 0x1000001f  b           . + 4 + (0x1F << 2)
label_1fd3a8:
    if (ctx->pc == 0x1FD3A8u) {
        ctx->pc = 0x1FD3ACu;
        goto label_1fd3ac;
    }
    ctx->pc = 0x1FD3A4u;
    {
        const bool branch_taken_0x1fd3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd3a4) {
            ctx->pc = 0x1FD424u;
            goto label_1fd424;
        }
    }
    ctx->pc = 0x1FD3ACu;
label_1fd3ac:
    // 0x1fd3ac: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1fd3acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fd3b0:
    // 0x1fd3b0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1fd3b0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fd3b4:
    // 0x1fd3b4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1fd3b4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fd3b8:
    // 0x1fd3b8: 0xc0584f0  jal         func_1613C0
label_1fd3bc:
    if (ctx->pc == 0x1FD3BCu) {
        ctx->pc = 0x1FD3C0u;
        goto label_1fd3c0;
    }
    ctx->pc = 0x1FD3B8u;
    SET_GPR_U32(ctx, 31, 0x1FD3C0u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1FD3B8u, 0x1FD3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD3C0u;
label_1fd3c0:
    // 0x1fd3c0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fd3c0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd3c4:
    // 0x1fd3c4: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x1fd3c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
label_1fd3c8:
    // 0x1fd3c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1fd3c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1fd3cc:
    // 0x1fd3cc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1fd3ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1fd3d0:
    // 0x1fd3d0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1fd3d4:
    if (ctx->pc == 0x1FD3D4u) {
        ctx->pc = 0x1FD3D8u;
        goto label_1fd3d8;
    }
    ctx->pc = 0x1FD3D0u;
    {
        const bool branch_taken_0x1fd3d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd3d0) {
            ctx->pc = 0x1FD3E8u;
            goto label_1fd3e8;
        }
    }
    ctx->pc = 0x1FD3D8u;
label_1fd3d8:
    // 0x1fd3d8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1fd3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fd3dc:
    // 0x1fd3dc: 0x70a0f628  paddub      $fp, $a1, $zero
    ctx->pc = 0x1fd3dcu;
    SET_GPR_VEC(ctx, 30, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fd3e0:
    // 0x1fd3e0: 0x10000002  b           . + 4 + (0x2 << 2)
label_1fd3e4:
    if (ctx->pc == 0x1FD3E4u) {
        ctx->pc = 0x1FD3E8u;
        goto label_1fd3e8;
    }
    ctx->pc = 0x1FD3E0u;
    {
        const bool branch_taken_0x1fd3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd3e0) {
            ctx->pc = 0x1FD3ECu;
            goto label_1fd3ec;
        }
    }
    ctx->pc = 0x1FD3E8u;
label_1fd3e8:
    // 0x1fd3e8: 0x7000f628  paddub      $fp, $zero, $zero
    ctx->pc = 0x1fd3e8u;
    SET_GPR_VEC(ctx, 30, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fd3ec:
    // 0x1fd3ec: 0x33c200ff  andi        $v0, $fp, 0xFF
    ctx->pc = 0x1fd3ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
label_1fd3f0:
    // 0x1fd3f0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fd3f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd3f4:
    // 0x1fd3f4: 0xc05345c  jal         func_14D170
label_1fd3f8:
    if (ctx->pc == 0x1FD3F8u) {
        ctx->pc = 0x1FD3FCu;
        goto label_1fd3fc;
    }
    ctx->pc = 0x1FD3F4u;
    SET_GPR_U32(ctx, 31, 0x1FD3FCu);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1FD3F4u, 0x1FD3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD3FCu;
label_1fd3fc:
    // 0x1fd3fc: 0xc053914  jal         func_14E450
label_1fd400:
    if (ctx->pc == 0x1FD400u) {
        ctx->pc = 0x1FD404u;
        goto label_1fd404;
    }
    ctx->pc = 0x1FD3FCu;
    SET_GPR_U32(ctx, 31, 0x1FD404u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1FD3FCu, 0x1FD404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD404u;
label_1fd404:
    // 0x1fd404: 0x97a500a8  lhu         $a1, 0xA8($sp)
    ctx->pc = 0x1fd404u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fd408:
    // 0x1fd408: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fd408u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fd40c:
    // 0x1fd40c: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x1fd40cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fd410:
    // 0x1fd410: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fd410u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd414:
    // 0x1fd414: 0xc07e4d0  jal         func_1F9340
label_1fd418:
    if (ctx->pc == 0x1FD418u) {
        ctx->pc = 0x1FD41Cu;
        goto label_1fd41c;
    }
    ctx->pc = 0x1FD414u;
    SET_GPR_U32(ctx, 31, 0x1FD41Cu);
    ctx->pc = 0x1F9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9340u, 0x1FD414u, 0x1FD41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD41Cu;
label_1fd41c:
    // 0x1fd41c: 0xc05f014  jal         func_17C050
label_1fd420:
    if (ctx->pc == 0x1FD420u) {
        ctx->pc = 0x1FD424u;
        goto label_1fd424;
    }
    ctx->pc = 0x1FD41Cu;
    SET_GPR_U32(ctx, 31, 0x1FD424u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1FD41Cu, 0x1FD424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD424u;
label_1fd424:
    // 0x1fd424: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fd424u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fd428:
    // 0x1fd428: 0xc049ba8  jal         func_126EA0
label_1fd42c:
    if (ctx->pc == 0x1FD42Cu) {
        ctx->pc = 0x1FD430u;
        goto label_1fd430;
    }
    ctx->pc = 0x1FD428u;
    SET_GPR_U32(ctx, 31, 0x1FD430u);
    ctx->pc = 0x126EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126EA0u, 0x1FD428u, 0x1FD430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD430u;
label_1fd430:
    // 0x1fd430: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fd430u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd434:
    // 0x1fd434: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd434u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_1fd438:
    // 0x1fd438: 0xc421d000  lwc1        $f1, -0x3000($at)
    ctx->pc = 0x1fd438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294955008)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1fd43c:
    // 0x1fd43c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd43cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_1fd440:
    // 0x1fd440: 0xc420d010  lwc1        $f0, -0x2FF0($at)
    ctx->pc = 0x1fd440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294955024)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1fd444:
    // 0x1fd444: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x1fd444u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1fd448:
    // 0x1fd448: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_1fd44c:
    // 0x1fd44c: 0xc421d004  lwc1        $f1, -0x2FFC($at)
    ctx->pc = 0x1fd44cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294955012)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1fd450:
    // 0x1fd450: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd450u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_1fd454:
    // 0x1fd454: 0xc420d014  lwc1        $f0, -0x2FEC($at)
    ctx->pc = 0x1fd454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294955028)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1fd458:
    // 0x1fd458: 0x46000b40  add.s       $f13, $f1, $f0
    ctx->pc = 0x1fd458u;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1fd45c:
    // 0x1fd45c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd45cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_1fd460:
    // 0x1fd460: 0xc421d008  lwc1        $f1, -0x2FF8($at)
    ctx->pc = 0x1fd460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294955016)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1fd464:
    // 0x1fd464: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd464u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_1fd468:
    // 0x1fd468: 0xc420d018  lwc1        $f0, -0x2FE8($at)
    ctx->pc = 0x1fd468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294955032)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1fd46c:
    // 0x1fd46c: 0x46000b80  add.s       $f14, $f1, $f0
    ctx->pc = 0x1fd46cu;
    ctx->f[14] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1fd470:
    // 0x1fd470: 0xc04996c  jal         func_1265B0
label_1fd474:
    if (ctx->pc == 0x1FD474u) {
        ctx->pc = 0x1FD478u;
        goto label_1fd478;
    }
    ctx->pc = 0x1FD470u;
    SET_GPR_U32(ctx, 31, 0x1FD478u);
    ctx->pc = 0x1265B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1265B0u, 0x1FD470u, 0x1FD478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD478u;
label_1fd478:
    // 0x1fd478: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd478u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_1fd47c:
    // 0x1fd47c: 0xc421d030  lwc1        $f1, -0x2FD0($at)
    ctx->pc = 0x1fd47cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294955056)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1fd480:
    // 0x1fd480: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd480u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_1fd484:
    // 0x1fd484: 0xc420d040  lwc1        $f0, -0x2FC0($at)
    ctx->pc = 0x1fd484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294955072)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1fd488:
    // 0x1fd488: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x1fd488u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1fd48c:
    // 0x1fd48c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd48cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_1fd490:
    // 0x1fd490: 0xc421d034  lwc1        $f1, -0x2FCC($at)
    ctx->pc = 0x1fd490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294955060)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1fd494:
    // 0x1fd494: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd494u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_1fd498:
    // 0x1fd498: 0xc420d044  lwc1        $f0, -0x2FBC($at)
    ctx->pc = 0x1fd498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294955076)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1fd49c:
    // 0x1fd49c: 0x46000b40  add.s       $f13, $f1, $f0
    ctx->pc = 0x1fd49cu;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1fd4a0:
    // 0x1fd4a0: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd4a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_1fd4a4:
    // 0x1fd4a4: 0xc421d038  lwc1        $f1, -0x2FC8($at)
    ctx->pc = 0x1fd4a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294955064)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1fd4a8:
    // 0x1fd4a8: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd4a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_1fd4ac:
    // 0x1fd4ac: 0xc420d048  lwc1        $f0, -0x2FB8($at)
    ctx->pc = 0x1fd4acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294955080)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1fd4b0:
    // 0x1fd4b0: 0x46000b80  add.s       $f14, $f1, $f0
    ctx->pc = 0x1fd4b0u;
    ctx->f[14] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1fd4b4:
    // 0x1fd4b4: 0xc049978  jal         func_1265E0
label_1fd4b8:
    if (ctx->pc == 0x1FD4B8u) {
        ctx->pc = 0x1FD4BCu;
        goto label_1fd4bc;
    }
    ctx->pc = 0x1FD4B4u;
    SET_GPR_U32(ctx, 31, 0x1FD4BCu);
    ctx->pc = 0x1265E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1265E0u, 0x1FD4B4u, 0x1FD4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD4BCu;
label_1fd4bc:
    // 0x1fd4bc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1fd4bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1fd4c0:
    // 0x1fd4c0: 0x3c054320  lui         $a1, 0x4320
    ctx->pc = 0x1fd4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17184 << 16));
label_1fd4c4:
    // 0x1fd4c4: 0x44856800  mtc1        $a1, $f13
    ctx->pc = 0x1fd4c4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1fd4c8:
    // 0x1fd4c8: 0x3c054440  lui         $a1, 0x4440
    ctx->pc = 0x1fd4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17472 << 16));
label_1fd4cc:
    // 0x1fd4cc: 0x44857000  mtc1        $a1, $f14
    ctx->pc = 0x1fd4ccu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1fd4d0:
    // 0x1fd4d0: 0xc049984  jal         func_126610
label_1fd4d4:
    if (ctx->pc == 0x1FD4D4u) {
        ctx->pc = 0x1FD4D8u;
        goto label_1fd4d8;
    }
    ctx->pc = 0x1FD4D0u;
    SET_GPR_U32(ctx, 31, 0x1FD4D8u);
    ctx->pc = 0x126610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126610u, 0x1FD4D0u, 0x1FD4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD4D8u;
label_1fd4d8:
    // 0x1fd4d8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fd4d8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd4dc:
    // 0x1fd4dc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fd4dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fd4e0:
    // 0x1fd4e0: 0xc049a34  jal         func_1268D0
label_1fd4e4:
    if (ctx->pc == 0x1FD4E4u) {
        ctx->pc = 0x1FD4E8u;
        goto label_1fd4e8;
    }
    ctx->pc = 0x1FD4E0u;
    SET_GPR_U32(ctx, 31, 0x1FD4E8u);
    ctx->pc = 0x1268D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1268D0u, 0x1FD4E0u, 0x1FD4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD4E8u;
label_1fd4e8:
    // 0x1fd4e8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fd4e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd4ec:
    // 0x1fd4ec: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1fd4ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1fd4f0:
    // 0x1fd4f0: 0xc0499bc  jal         func_1266F0
label_1fd4f4:
    if (ctx->pc == 0x1FD4F4u) {
        ctx->pc = 0x1FD4F8u;
        goto label_1fd4f8;
    }
    ctx->pc = 0x1FD4F0u;
    SET_GPR_U32(ctx, 31, 0x1FD4F8u);
    ctx->pc = 0x1266F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266F0u, 0x1FD4F0u, 0x1FD4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD4F8u;
label_1fd4f8:
    // 0x1fd4f8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fd4f8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd4fc:
    // 0x1fd4fc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1fd4fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1fd500:
    // 0x1fd500: 0xc0499d4  jal         func_126750
label_1fd504:
    if (ctx->pc == 0x1FD504u) {
        ctx->pc = 0x1FD508u;
        goto label_1fd508;
    }
    ctx->pc = 0x1FD500u;
    SET_GPR_U32(ctx, 31, 0x1FD508u);
    ctx->pc = 0x126750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126750u, 0x1FD500u, 0x1FD508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD508u;
label_1fd508:
    // 0x1fd508: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fd508u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd50c:
    // 0x1fd50c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1fd50cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1fd510:
    // 0x1fd510: 0xc049a04  jal         func_126810
label_1fd514:
    if (ctx->pc == 0x1FD514u) {
        ctx->pc = 0x1FD518u;
        goto label_1fd518;
    }
    ctx->pc = 0x1FD510u;
    SET_GPR_U32(ctx, 31, 0x1FD518u);
    ctx->pc = 0x126810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126810u, 0x1FD510u, 0x1FD518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD518u;
label_1fd518:
    // 0x1fd518: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fd518u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd51c:
    // 0x1fd51c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fd51cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fd520:
    // 0x1fd520: 0xc049994  jal         func_126650
label_1fd524:
    if (ctx->pc == 0x1FD524u) {
        ctx->pc = 0x1FD528u;
        goto label_1fd528;
    }
    ctx->pc = 0x1FD520u;
    SET_GPR_U32(ctx, 31, 0x1FD528u);
    ctx->pc = 0x126650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126650u, 0x1FD520u, 0x1FD528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD528u;
label_1fd528:
    // 0x1fd528: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fd528u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd52c:
    // 0x1fd52c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fd52cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1fd530:
    // 0x1fd530: 0xc0499a8  jal         func_1266A0
label_1fd534:
    if (ctx->pc == 0x1FD534u) {
        ctx->pc = 0x1FD538u;
        goto label_1fd538;
    }
    ctx->pc = 0x1FD530u;
    SET_GPR_U32(ctx, 31, 0x1FD538u);
    ctx->pc = 0x1266A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266A0u, 0x1FD530u, 0x1FD538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD538u;
label_1fd538:
    // 0x1fd538: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fd538u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd53c:
    // 0x1fd53c: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x1fd53cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
label_1fd540:
    // 0x1fd540: 0x44857800  mtc1        $a1, $f15
    ctx->pc = 0x1fd540u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_1fd544:
    // 0x1fd544: 0x3c034500  lui         $v1, 0x4500
    ctx->pc = 0x1fd544u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17664 << 16));
label_1fd548:
    // 0x1fd548: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1fd548u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1fd54c:
    // 0x1fd54c: 0x3c044500  lui         $a0, 0x4500
    ctx->pc = 0x1fd54cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17664 << 16));
label_1fd550:
    // 0x1fd550: 0x44846800  mtc1        $a0, $f13
    ctx->pc = 0x1fd550u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1fd554:
    // 0x1fd554: 0x3c054440  lui         $a1, 0x4440
    ctx->pc = 0x1fd554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17472 << 16));
label_1fd558:
    // 0x1fd558: 0x44857000  mtc1        $a1, $f14
    ctx->pc = 0x1fd558u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1fd55c:
    // 0x1fd55c: 0x3c034b7f  lui         $v1, 0x4B7F
    ctx->pc = 0x1fd55cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19327 << 16));
label_1fd560:
    // 0x1fd560: 0x3465ffff  ori         $a1, $v1, 0xFFFF
    ctx->pc = 0x1fd560u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1fd564:
    // 0x1fd564: 0x44858000  mtc1        $a1, $f16
    ctx->pc = 0x1fd564u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
label_1fd568:
    // 0x1fd568: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1fd568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
label_1fd56c:
    // 0x1fd56c: 0x2445cfb0  addiu       $a1, $v0, -0x3050
    ctx->pc = 0x1fd56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954928));
label_1fd570:
    // 0x1fd570: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1fd570u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1fd574:
    // 0x1fd574: 0xc04a4f8  jal         func_1293E0
label_1fd578:
    if (ctx->pc == 0x1FD578u) {
        ctx->pc = 0x1FD57Cu;
        goto label_1fd57c;
    }
    ctx->pc = 0x1FD574u;
    SET_GPR_U32(ctx, 31, 0x1FD57Cu);
    ctx->pc = 0x1293E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1293E0u, 0x1FD574u, 0x1FD57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD57Cu;
label_1fd57c:
    // 0x1fd57c: 0x97a400a8  lhu         $a0, 0xA8($sp)
    ctx->pc = 0x1fd57cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
label_1fd580:
    // 0x1fd580: 0x97a500b0  lhu         $a1, 0xB0($sp)
    ctx->pc = 0x1fd580u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
label_1fd584:
    // 0x1fd584: 0xc07dfe4  jal         func_1F7F90
label_1fd588:
    if (ctx->pc == 0x1FD588u) {
        ctx->pc = 0x1FD58Cu;
        goto label_1fd58c;
    }
    ctx->pc = 0x1FD584u;
    SET_GPR_U32(ctx, 31, 0x1FD58Cu);
    ctx->pc = 0x1F7F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7F90u, 0x1FD584u, 0x1FD58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD58Cu;
label_1fd58c:
    // 0x1fd58c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fd58cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1fd590:
    // 0x1fd590: 0x97838834  lhu         $v1, -0x77CC($gp)
    ctx->pc = 0x1fd590u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936628)));
label_1fd594:
    // 0x1fd594: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1fd594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
label_1fd598:
    // 0x1fd598: 0xa7838834  sh          $v1, -0x77CC($gp)
    ctx->pc = 0x1fd598u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936628), (uint16_t)GPR_U32(ctx, 3));
label_1fd59c:
    // 0x1fd59c: 0x7bbf0090  lq          $ra, 0x90($sp)
    ctx->pc = 0x1fd59cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1fd5a0:
    // 0x1fd5a0: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1fd5a0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1fd5a4:
    // 0x1fd5a4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1fd5a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1fd5a8:
    // 0x1fd5a8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1fd5a8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1fd5ac:
    // 0x1fd5ac: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1fd5acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1fd5b0:
    // 0x1fd5b0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1fd5b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1fd5b4:
    // 0x1fd5b4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1fd5b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1fd5b8:
    // 0x1fd5b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1fd5b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1fd5bc:
    // 0x1fd5bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1fd5bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1fd5c0:
    // 0x1fd5c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1fd5c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1fd5c4:
    // 0x1fd5c4: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x1fd5c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_1fd5c8:
    // 0x1fd5c8: 0x3e00008  jr          $ra
label_1fd5cc:
    if (ctx->pc == 0x1FD5CCu) {
        ctx->pc = 0x1FD5D0u;
        goto label_fallthrough_0x1fd5c8;
    }
    ctx->pc = 0x1FD5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD5C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1fd5c8:
    ctx->pc = 0x1FD5D0u;
}
