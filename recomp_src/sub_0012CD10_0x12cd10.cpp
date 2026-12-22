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

// Function: sub_0012CD10
// Address: 0x12cd10 - 0x12e120
void sub_0012CD10_0x12cd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012CD10_0x12cd10");
#endif

    switch (ctx->pc) {
        case 0x12cd10u: goto label_12cd10;
        case 0x12cd14u: goto label_12cd14;
        case 0x12cd18u: goto label_12cd18;
        case 0x12cd1cu: goto label_12cd1c;
        case 0x12cd20u: goto label_12cd20;
        case 0x12cd24u: goto label_12cd24;
        case 0x12cd28u: goto label_12cd28;
        case 0x12cd2cu: goto label_12cd2c;
        case 0x12cd30u: goto label_12cd30;
        case 0x12cd34u: goto label_12cd34;
        case 0x12cd38u: goto label_12cd38;
        case 0x12cd3cu: goto label_12cd3c;
        case 0x12cd40u: goto label_12cd40;
        case 0x12cd44u: goto label_12cd44;
        case 0x12cd48u: goto label_12cd48;
        case 0x12cd4cu: goto label_12cd4c;
        case 0x12cd50u: goto label_12cd50;
        case 0x12cd54u: goto label_12cd54;
        case 0x12cd58u: goto label_12cd58;
        case 0x12cd5cu: goto label_12cd5c;
        case 0x12cd60u: goto label_12cd60;
        case 0x12cd64u: goto label_12cd64;
        case 0x12cd68u: goto label_12cd68;
        case 0x12cd6cu: goto label_12cd6c;
        case 0x12cd70u: goto label_12cd70;
        case 0x12cd74u: goto label_12cd74;
        case 0x12cd78u: goto label_12cd78;
        case 0x12cd7cu: goto label_12cd7c;
        case 0x12cd80u: goto label_12cd80;
        case 0x12cd84u: goto label_12cd84;
        case 0x12cd88u: goto label_12cd88;
        case 0x12cd8cu: goto label_12cd8c;
        case 0x12cd90u: goto label_12cd90;
        case 0x12cd94u: goto label_12cd94;
        case 0x12cd98u: goto label_12cd98;
        case 0x12cd9cu: goto label_12cd9c;
        case 0x12cda0u: goto label_12cda0;
        case 0x12cda4u: goto label_12cda4;
        case 0x12cda8u: goto label_12cda8;
        case 0x12cdacu: goto label_12cdac;
        case 0x12cdb0u: goto label_12cdb0;
        case 0x12cdb4u: goto label_12cdb4;
        case 0x12cdb8u: goto label_12cdb8;
        case 0x12cdbcu: goto label_12cdbc;
        case 0x12cdc0u: goto label_12cdc0;
        case 0x12cdc4u: goto label_12cdc4;
        case 0x12cdc8u: goto label_12cdc8;
        case 0x12cdccu: goto label_12cdcc;
        case 0x12cdd0u: goto label_12cdd0;
        case 0x12cdd4u: goto label_12cdd4;
        case 0x12cdd8u: goto label_12cdd8;
        case 0x12cddcu: goto label_12cddc;
        case 0x12cde0u: goto label_12cde0;
        case 0x12cde4u: goto label_12cde4;
        case 0x12cde8u: goto label_12cde8;
        case 0x12cdecu: goto label_12cdec;
        case 0x12cdf0u: goto label_12cdf0;
        case 0x12cdf4u: goto label_12cdf4;
        case 0x12cdf8u: goto label_12cdf8;
        case 0x12cdfcu: goto label_12cdfc;
        case 0x12ce00u: goto label_12ce00;
        case 0x12ce04u: goto label_12ce04;
        case 0x12ce08u: goto label_12ce08;
        case 0x12ce0cu: goto label_12ce0c;
        case 0x12ce10u: goto label_12ce10;
        case 0x12ce14u: goto label_12ce14;
        case 0x12ce18u: goto label_12ce18;
        case 0x12ce1cu: goto label_12ce1c;
        case 0x12ce20u: goto label_12ce20;
        case 0x12ce24u: goto label_12ce24;
        case 0x12ce28u: goto label_12ce28;
        case 0x12ce2cu: goto label_12ce2c;
        case 0x12ce30u: goto label_12ce30;
        case 0x12ce34u: goto label_12ce34;
        case 0x12ce38u: goto label_12ce38;
        case 0x12ce3cu: goto label_12ce3c;
        case 0x12ce40u: goto label_12ce40;
        case 0x12ce44u: goto label_12ce44;
        case 0x12ce48u: goto label_12ce48;
        case 0x12ce4cu: goto label_12ce4c;
        case 0x12ce50u: goto label_12ce50;
        case 0x12ce54u: goto label_12ce54;
        case 0x12ce58u: goto label_12ce58;
        case 0x12ce5cu: goto label_12ce5c;
        case 0x12ce60u: goto label_12ce60;
        case 0x12ce64u: goto label_12ce64;
        case 0x12ce68u: goto label_12ce68;
        case 0x12ce6cu: goto label_12ce6c;
        case 0x12ce70u: goto label_12ce70;
        case 0x12ce74u: goto label_12ce74;
        case 0x12ce78u: goto label_12ce78;
        case 0x12ce7cu: goto label_12ce7c;
        case 0x12ce80u: goto label_12ce80;
        case 0x12ce84u: goto label_12ce84;
        case 0x12ce88u: goto label_12ce88;
        case 0x12ce8cu: goto label_12ce8c;
        case 0x12ce90u: goto label_12ce90;
        case 0x12ce94u: goto label_12ce94;
        case 0x12ce98u: goto label_12ce98;
        case 0x12ce9cu: goto label_12ce9c;
        case 0x12cea0u: goto label_12cea0;
        case 0x12cea4u: goto label_12cea4;
        case 0x12cea8u: goto label_12cea8;
        case 0x12ceacu: goto label_12ceac;
        case 0x12ceb0u: goto label_12ceb0;
        case 0x12ceb4u: goto label_12ceb4;
        case 0x12ceb8u: goto label_12ceb8;
        case 0x12cebcu: goto label_12cebc;
        case 0x12cec0u: goto label_12cec0;
        case 0x12cec4u: goto label_12cec4;
        case 0x12cec8u: goto label_12cec8;
        case 0x12ceccu: goto label_12cecc;
        case 0x12ced0u: goto label_12ced0;
        case 0x12ced4u: goto label_12ced4;
        case 0x12ced8u: goto label_12ced8;
        case 0x12cedcu: goto label_12cedc;
        case 0x12cee0u: goto label_12cee0;
        case 0x12cee4u: goto label_12cee4;
        case 0x12cee8u: goto label_12cee8;
        case 0x12ceecu: goto label_12ceec;
        case 0x12cef0u: goto label_12cef0;
        case 0x12cef4u: goto label_12cef4;
        case 0x12cef8u: goto label_12cef8;
        case 0x12cefcu: goto label_12cefc;
        case 0x12cf00u: goto label_12cf00;
        case 0x12cf04u: goto label_12cf04;
        case 0x12cf08u: goto label_12cf08;
        case 0x12cf0cu: goto label_12cf0c;
        case 0x12cf10u: goto label_12cf10;
        case 0x12cf14u: goto label_12cf14;
        case 0x12cf18u: goto label_12cf18;
        case 0x12cf1cu: goto label_12cf1c;
        case 0x12cf20u: goto label_12cf20;
        case 0x12cf24u: goto label_12cf24;
        case 0x12cf28u: goto label_12cf28;
        case 0x12cf2cu: goto label_12cf2c;
        case 0x12cf30u: goto label_12cf30;
        case 0x12cf34u: goto label_12cf34;
        case 0x12cf38u: goto label_12cf38;
        case 0x12cf3cu: goto label_12cf3c;
        case 0x12cf40u: goto label_12cf40;
        case 0x12cf44u: goto label_12cf44;
        case 0x12cf48u: goto label_12cf48;
        case 0x12cf4cu: goto label_12cf4c;
        case 0x12cf50u: goto label_12cf50;
        case 0x12cf54u: goto label_12cf54;
        case 0x12cf58u: goto label_12cf58;
        case 0x12cf5cu: goto label_12cf5c;
        case 0x12cf60u: goto label_12cf60;
        case 0x12cf64u: goto label_12cf64;
        case 0x12cf68u: goto label_12cf68;
        case 0x12cf6cu: goto label_12cf6c;
        case 0x12cf70u: goto label_12cf70;
        case 0x12cf74u: goto label_12cf74;
        case 0x12cf78u: goto label_12cf78;
        case 0x12cf7cu: goto label_12cf7c;
        case 0x12cf80u: goto label_12cf80;
        case 0x12cf84u: goto label_12cf84;
        case 0x12cf88u: goto label_12cf88;
        case 0x12cf8cu: goto label_12cf8c;
        case 0x12cf90u: goto label_12cf90;
        case 0x12cf94u: goto label_12cf94;
        case 0x12cf98u: goto label_12cf98;
        case 0x12cf9cu: goto label_12cf9c;
        case 0x12cfa0u: goto label_12cfa0;
        case 0x12cfa4u: goto label_12cfa4;
        case 0x12cfa8u: goto label_12cfa8;
        case 0x12cfacu: goto label_12cfac;
        case 0x12cfb0u: goto label_12cfb0;
        case 0x12cfb4u: goto label_12cfb4;
        case 0x12cfb8u: goto label_12cfb8;
        case 0x12cfbcu: goto label_12cfbc;
        case 0x12cfc0u: goto label_12cfc0;
        case 0x12cfc4u: goto label_12cfc4;
        case 0x12cfc8u: goto label_12cfc8;
        case 0x12cfccu: goto label_12cfcc;
        case 0x12cfd0u: goto label_12cfd0;
        case 0x12cfd4u: goto label_12cfd4;
        case 0x12cfd8u: goto label_12cfd8;
        case 0x12cfdcu: goto label_12cfdc;
        case 0x12cfe0u: goto label_12cfe0;
        case 0x12cfe4u: goto label_12cfe4;
        case 0x12cfe8u: goto label_12cfe8;
        case 0x12cfecu: goto label_12cfec;
        case 0x12cff0u: goto label_12cff0;
        case 0x12cff4u: goto label_12cff4;
        case 0x12cff8u: goto label_12cff8;
        case 0x12cffcu: goto label_12cffc;
        case 0x12d000u: goto label_12d000;
        case 0x12d004u: goto label_12d004;
        case 0x12d008u: goto label_12d008;
        case 0x12d00cu: goto label_12d00c;
        case 0x12d010u: goto label_12d010;
        case 0x12d014u: goto label_12d014;
        case 0x12d018u: goto label_12d018;
        case 0x12d01cu: goto label_12d01c;
        case 0x12d020u: goto label_12d020;
        case 0x12d024u: goto label_12d024;
        case 0x12d028u: goto label_12d028;
        case 0x12d02cu: goto label_12d02c;
        case 0x12d030u: goto label_12d030;
        case 0x12d034u: goto label_12d034;
        case 0x12d038u: goto label_12d038;
        case 0x12d03cu: goto label_12d03c;
        case 0x12d040u: goto label_12d040;
        case 0x12d044u: goto label_12d044;
        case 0x12d048u: goto label_12d048;
        case 0x12d04cu: goto label_12d04c;
        case 0x12d050u: goto label_12d050;
        case 0x12d054u: goto label_12d054;
        case 0x12d058u: goto label_12d058;
        case 0x12d05cu: goto label_12d05c;
        case 0x12d060u: goto label_12d060;
        case 0x12d064u: goto label_12d064;
        case 0x12d068u: goto label_12d068;
        case 0x12d06cu: goto label_12d06c;
        case 0x12d070u: goto label_12d070;
        case 0x12d074u: goto label_12d074;
        case 0x12d078u: goto label_12d078;
        case 0x12d07cu: goto label_12d07c;
        case 0x12d080u: goto label_12d080;
        case 0x12d084u: goto label_12d084;
        case 0x12d088u: goto label_12d088;
        case 0x12d08cu: goto label_12d08c;
        case 0x12d090u: goto label_12d090;
        case 0x12d094u: goto label_12d094;
        case 0x12d098u: goto label_12d098;
        case 0x12d09cu: goto label_12d09c;
        case 0x12d0a0u: goto label_12d0a0;
        case 0x12d0a4u: goto label_12d0a4;
        case 0x12d0a8u: goto label_12d0a8;
        case 0x12d0acu: goto label_12d0ac;
        case 0x12d0b0u: goto label_12d0b0;
        case 0x12d0b4u: goto label_12d0b4;
        case 0x12d0b8u: goto label_12d0b8;
        case 0x12d0bcu: goto label_12d0bc;
        case 0x12d0c0u: goto label_12d0c0;
        case 0x12d0c4u: goto label_12d0c4;
        case 0x12d0c8u: goto label_12d0c8;
        case 0x12d0ccu: goto label_12d0cc;
        case 0x12d0d0u: goto label_12d0d0;
        case 0x12d0d4u: goto label_12d0d4;
        case 0x12d0d8u: goto label_12d0d8;
        case 0x12d0dcu: goto label_12d0dc;
        case 0x12d0e0u: goto label_12d0e0;
        case 0x12d0e4u: goto label_12d0e4;
        case 0x12d0e8u: goto label_12d0e8;
        case 0x12d0ecu: goto label_12d0ec;
        case 0x12d0f0u: goto label_12d0f0;
        case 0x12d0f4u: goto label_12d0f4;
        case 0x12d0f8u: goto label_12d0f8;
        case 0x12d0fcu: goto label_12d0fc;
        case 0x12d100u: goto label_12d100;
        case 0x12d104u: goto label_12d104;
        case 0x12d108u: goto label_12d108;
        case 0x12d10cu: goto label_12d10c;
        case 0x12d110u: goto label_12d110;
        case 0x12d114u: goto label_12d114;
        case 0x12d118u: goto label_12d118;
        case 0x12d11cu: goto label_12d11c;
        case 0x12d120u: goto label_12d120;
        case 0x12d124u: goto label_12d124;
        case 0x12d128u: goto label_12d128;
        case 0x12d12cu: goto label_12d12c;
        case 0x12d130u: goto label_12d130;
        case 0x12d134u: goto label_12d134;
        case 0x12d138u: goto label_12d138;
        case 0x12d13cu: goto label_12d13c;
        case 0x12d140u: goto label_12d140;
        case 0x12d144u: goto label_12d144;
        case 0x12d148u: goto label_12d148;
        case 0x12d14cu: goto label_12d14c;
        case 0x12d150u: goto label_12d150;
        case 0x12d154u: goto label_12d154;
        case 0x12d158u: goto label_12d158;
        case 0x12d15cu: goto label_12d15c;
        case 0x12d160u: goto label_12d160;
        case 0x12d164u: goto label_12d164;
        case 0x12d168u: goto label_12d168;
        case 0x12d16cu: goto label_12d16c;
        case 0x12d170u: goto label_12d170;
        case 0x12d174u: goto label_12d174;
        case 0x12d178u: goto label_12d178;
        case 0x12d17cu: goto label_12d17c;
        case 0x12d180u: goto label_12d180;
        case 0x12d184u: goto label_12d184;
        case 0x12d188u: goto label_12d188;
        case 0x12d18cu: goto label_12d18c;
        case 0x12d190u: goto label_12d190;
        case 0x12d194u: goto label_12d194;
        case 0x12d198u: goto label_12d198;
        case 0x12d19cu: goto label_12d19c;
        case 0x12d1a0u: goto label_12d1a0;
        case 0x12d1a4u: goto label_12d1a4;
        case 0x12d1a8u: goto label_12d1a8;
        case 0x12d1acu: goto label_12d1ac;
        case 0x12d1b0u: goto label_12d1b0;
        case 0x12d1b4u: goto label_12d1b4;
        case 0x12d1b8u: goto label_12d1b8;
        case 0x12d1bcu: goto label_12d1bc;
        case 0x12d1c0u: goto label_12d1c0;
        case 0x12d1c4u: goto label_12d1c4;
        case 0x12d1c8u: goto label_12d1c8;
        case 0x12d1ccu: goto label_12d1cc;
        case 0x12d1d0u: goto label_12d1d0;
        case 0x12d1d4u: goto label_12d1d4;
        case 0x12d1d8u: goto label_12d1d8;
        case 0x12d1dcu: goto label_12d1dc;
        case 0x12d1e0u: goto label_12d1e0;
        case 0x12d1e4u: goto label_12d1e4;
        case 0x12d1e8u: goto label_12d1e8;
        case 0x12d1ecu: goto label_12d1ec;
        case 0x12d1f0u: goto label_12d1f0;
        case 0x12d1f4u: goto label_12d1f4;
        case 0x12d1f8u: goto label_12d1f8;
        case 0x12d1fcu: goto label_12d1fc;
        case 0x12d200u: goto label_12d200;
        case 0x12d204u: goto label_12d204;
        case 0x12d208u: goto label_12d208;
        case 0x12d20cu: goto label_12d20c;
        case 0x12d210u: goto label_12d210;
        case 0x12d214u: goto label_12d214;
        case 0x12d218u: goto label_12d218;
        case 0x12d21cu: goto label_12d21c;
        case 0x12d220u: goto label_12d220;
        case 0x12d224u: goto label_12d224;
        case 0x12d228u: goto label_12d228;
        case 0x12d22cu: goto label_12d22c;
        case 0x12d230u: goto label_12d230;
        case 0x12d234u: goto label_12d234;
        case 0x12d238u: goto label_12d238;
        case 0x12d23cu: goto label_12d23c;
        case 0x12d240u: goto label_12d240;
        case 0x12d244u: goto label_12d244;
        case 0x12d248u: goto label_12d248;
        case 0x12d24cu: goto label_12d24c;
        case 0x12d250u: goto label_12d250;
        case 0x12d254u: goto label_12d254;
        case 0x12d258u: goto label_12d258;
        case 0x12d25cu: goto label_12d25c;
        case 0x12d260u: goto label_12d260;
        case 0x12d264u: goto label_12d264;
        case 0x12d268u: goto label_12d268;
        case 0x12d26cu: goto label_12d26c;
        case 0x12d270u: goto label_12d270;
        case 0x12d274u: goto label_12d274;
        case 0x12d278u: goto label_12d278;
        case 0x12d27cu: goto label_12d27c;
        case 0x12d280u: goto label_12d280;
        case 0x12d284u: goto label_12d284;
        case 0x12d288u: goto label_12d288;
        case 0x12d28cu: goto label_12d28c;
        case 0x12d290u: goto label_12d290;
        case 0x12d294u: goto label_12d294;
        case 0x12d298u: goto label_12d298;
        case 0x12d29cu: goto label_12d29c;
        case 0x12d2a0u: goto label_12d2a0;
        case 0x12d2a4u: goto label_12d2a4;
        case 0x12d2a8u: goto label_12d2a8;
        case 0x12d2acu: goto label_12d2ac;
        case 0x12d2b0u: goto label_12d2b0;
        case 0x12d2b4u: goto label_12d2b4;
        case 0x12d2b8u: goto label_12d2b8;
        case 0x12d2bcu: goto label_12d2bc;
        case 0x12d2c0u: goto label_12d2c0;
        case 0x12d2c4u: goto label_12d2c4;
        case 0x12d2c8u: goto label_12d2c8;
        case 0x12d2ccu: goto label_12d2cc;
        case 0x12d2d0u: goto label_12d2d0;
        case 0x12d2d4u: goto label_12d2d4;
        case 0x12d2d8u: goto label_12d2d8;
        case 0x12d2dcu: goto label_12d2dc;
        case 0x12d2e0u: goto label_12d2e0;
        case 0x12d2e4u: goto label_12d2e4;
        case 0x12d2e8u: goto label_12d2e8;
        case 0x12d2ecu: goto label_12d2ec;
        case 0x12d2f0u: goto label_12d2f0;
        case 0x12d2f4u: goto label_12d2f4;
        case 0x12d2f8u: goto label_12d2f8;
        case 0x12d2fcu: goto label_12d2fc;
        case 0x12d300u: goto label_12d300;
        case 0x12d304u: goto label_12d304;
        case 0x12d308u: goto label_12d308;
        case 0x12d30cu: goto label_12d30c;
        case 0x12d310u: goto label_12d310;
        case 0x12d314u: goto label_12d314;
        case 0x12d318u: goto label_12d318;
        case 0x12d31cu: goto label_12d31c;
        case 0x12d320u: goto label_12d320;
        case 0x12d324u: goto label_12d324;
        case 0x12d328u: goto label_12d328;
        case 0x12d32cu: goto label_12d32c;
        case 0x12d330u: goto label_12d330;
        case 0x12d334u: goto label_12d334;
        case 0x12d338u: goto label_12d338;
        case 0x12d33cu: goto label_12d33c;
        case 0x12d340u: goto label_12d340;
        case 0x12d344u: goto label_12d344;
        case 0x12d348u: goto label_12d348;
        case 0x12d34cu: goto label_12d34c;
        case 0x12d350u: goto label_12d350;
        case 0x12d354u: goto label_12d354;
        case 0x12d358u: goto label_12d358;
        case 0x12d35cu: goto label_12d35c;
        case 0x12d360u: goto label_12d360;
        case 0x12d364u: goto label_12d364;
        case 0x12d368u: goto label_12d368;
        case 0x12d36cu: goto label_12d36c;
        case 0x12d370u: goto label_12d370;
        case 0x12d374u: goto label_12d374;
        case 0x12d378u: goto label_12d378;
        case 0x12d37cu: goto label_12d37c;
        case 0x12d380u: goto label_12d380;
        case 0x12d384u: goto label_12d384;
        case 0x12d388u: goto label_12d388;
        case 0x12d38cu: goto label_12d38c;
        case 0x12d390u: goto label_12d390;
        case 0x12d394u: goto label_12d394;
        case 0x12d398u: goto label_12d398;
        case 0x12d39cu: goto label_12d39c;
        case 0x12d3a0u: goto label_12d3a0;
        case 0x12d3a4u: goto label_12d3a4;
        case 0x12d3a8u: goto label_12d3a8;
        case 0x12d3acu: goto label_12d3ac;
        case 0x12d3b0u: goto label_12d3b0;
        case 0x12d3b4u: goto label_12d3b4;
        case 0x12d3b8u: goto label_12d3b8;
        case 0x12d3bcu: goto label_12d3bc;
        case 0x12d3c0u: goto label_12d3c0;
        case 0x12d3c4u: goto label_12d3c4;
        case 0x12d3c8u: goto label_12d3c8;
        case 0x12d3ccu: goto label_12d3cc;
        case 0x12d3d0u: goto label_12d3d0;
        case 0x12d3d4u: goto label_12d3d4;
        case 0x12d3d8u: goto label_12d3d8;
        case 0x12d3dcu: goto label_12d3dc;
        case 0x12d3e0u: goto label_12d3e0;
        case 0x12d3e4u: goto label_12d3e4;
        case 0x12d3e8u: goto label_12d3e8;
        case 0x12d3ecu: goto label_12d3ec;
        case 0x12d3f0u: goto label_12d3f0;
        case 0x12d3f4u: goto label_12d3f4;
        case 0x12d3f8u: goto label_12d3f8;
        case 0x12d3fcu: goto label_12d3fc;
        case 0x12d400u: goto label_12d400;
        case 0x12d404u: goto label_12d404;
        case 0x12d408u: goto label_12d408;
        case 0x12d40cu: goto label_12d40c;
        case 0x12d410u: goto label_12d410;
        case 0x12d414u: goto label_12d414;
        case 0x12d418u: goto label_12d418;
        case 0x12d41cu: goto label_12d41c;
        case 0x12d420u: goto label_12d420;
        case 0x12d424u: goto label_12d424;
        case 0x12d428u: goto label_12d428;
        case 0x12d42cu: goto label_12d42c;
        case 0x12d430u: goto label_12d430;
        case 0x12d434u: goto label_12d434;
        case 0x12d438u: goto label_12d438;
        case 0x12d43cu: goto label_12d43c;
        case 0x12d440u: goto label_12d440;
        case 0x12d444u: goto label_12d444;
        case 0x12d448u: goto label_12d448;
        case 0x12d44cu: goto label_12d44c;
        case 0x12d450u: goto label_12d450;
        case 0x12d454u: goto label_12d454;
        case 0x12d458u: goto label_12d458;
        case 0x12d45cu: goto label_12d45c;
        case 0x12d460u: goto label_12d460;
        case 0x12d464u: goto label_12d464;
        case 0x12d468u: goto label_12d468;
        case 0x12d46cu: goto label_12d46c;
        case 0x12d470u: goto label_12d470;
        case 0x12d474u: goto label_12d474;
        case 0x12d478u: goto label_12d478;
        case 0x12d47cu: goto label_12d47c;
        case 0x12d480u: goto label_12d480;
        case 0x12d484u: goto label_12d484;
        case 0x12d488u: goto label_12d488;
        case 0x12d48cu: goto label_12d48c;
        case 0x12d490u: goto label_12d490;
        case 0x12d494u: goto label_12d494;
        case 0x12d498u: goto label_12d498;
        case 0x12d49cu: goto label_12d49c;
        case 0x12d4a0u: goto label_12d4a0;
        case 0x12d4a4u: goto label_12d4a4;
        case 0x12d4a8u: goto label_12d4a8;
        case 0x12d4acu: goto label_12d4ac;
        case 0x12d4b0u: goto label_12d4b0;
        case 0x12d4b4u: goto label_12d4b4;
        case 0x12d4b8u: goto label_12d4b8;
        case 0x12d4bcu: goto label_12d4bc;
        case 0x12d4c0u: goto label_12d4c0;
        case 0x12d4c4u: goto label_12d4c4;
        case 0x12d4c8u: goto label_12d4c8;
        case 0x12d4ccu: goto label_12d4cc;
        case 0x12d4d0u: goto label_12d4d0;
        case 0x12d4d4u: goto label_12d4d4;
        case 0x12d4d8u: goto label_12d4d8;
        case 0x12d4dcu: goto label_12d4dc;
        case 0x12d4e0u: goto label_12d4e0;
        case 0x12d4e4u: goto label_12d4e4;
        case 0x12d4e8u: goto label_12d4e8;
        case 0x12d4ecu: goto label_12d4ec;
        case 0x12d4f0u: goto label_12d4f0;
        case 0x12d4f4u: goto label_12d4f4;
        case 0x12d4f8u: goto label_12d4f8;
        case 0x12d4fcu: goto label_12d4fc;
        case 0x12d500u: goto label_12d500;
        case 0x12d504u: goto label_12d504;
        case 0x12d508u: goto label_12d508;
        case 0x12d50cu: goto label_12d50c;
        case 0x12d510u: goto label_12d510;
        case 0x12d514u: goto label_12d514;
        case 0x12d518u: goto label_12d518;
        case 0x12d51cu: goto label_12d51c;
        case 0x12d520u: goto label_12d520;
        case 0x12d524u: goto label_12d524;
        case 0x12d528u: goto label_12d528;
        case 0x12d52cu: goto label_12d52c;
        case 0x12d530u: goto label_12d530;
        case 0x12d534u: goto label_12d534;
        case 0x12d538u: goto label_12d538;
        case 0x12d53cu: goto label_12d53c;
        case 0x12d540u: goto label_12d540;
        case 0x12d544u: goto label_12d544;
        case 0x12d548u: goto label_12d548;
        case 0x12d54cu: goto label_12d54c;
        case 0x12d550u: goto label_12d550;
        case 0x12d554u: goto label_12d554;
        case 0x12d558u: goto label_12d558;
        case 0x12d55cu: goto label_12d55c;
        case 0x12d560u: goto label_12d560;
        case 0x12d564u: goto label_12d564;
        case 0x12d568u: goto label_12d568;
        case 0x12d56cu: goto label_12d56c;
        case 0x12d570u: goto label_12d570;
        case 0x12d574u: goto label_12d574;
        case 0x12d578u: goto label_12d578;
        case 0x12d57cu: goto label_12d57c;
        case 0x12d580u: goto label_12d580;
        case 0x12d584u: goto label_12d584;
        case 0x12d588u: goto label_12d588;
        case 0x12d58cu: goto label_12d58c;
        case 0x12d590u: goto label_12d590;
        case 0x12d594u: goto label_12d594;
        case 0x12d598u: goto label_12d598;
        case 0x12d59cu: goto label_12d59c;
        case 0x12d5a0u: goto label_12d5a0;
        case 0x12d5a4u: goto label_12d5a4;
        case 0x12d5a8u: goto label_12d5a8;
        case 0x12d5acu: goto label_12d5ac;
        case 0x12d5b0u: goto label_12d5b0;
        case 0x12d5b4u: goto label_12d5b4;
        case 0x12d5b8u: goto label_12d5b8;
        case 0x12d5bcu: goto label_12d5bc;
        case 0x12d5c0u: goto label_12d5c0;
        case 0x12d5c4u: goto label_12d5c4;
        case 0x12d5c8u: goto label_12d5c8;
        case 0x12d5ccu: goto label_12d5cc;
        case 0x12d5d0u: goto label_12d5d0;
        case 0x12d5d4u: goto label_12d5d4;
        case 0x12d5d8u: goto label_12d5d8;
        case 0x12d5dcu: goto label_12d5dc;
        case 0x12d5e0u: goto label_12d5e0;
        case 0x12d5e4u: goto label_12d5e4;
        case 0x12d5e8u: goto label_12d5e8;
        case 0x12d5ecu: goto label_12d5ec;
        case 0x12d5f0u: goto label_12d5f0;
        case 0x12d5f4u: goto label_12d5f4;
        case 0x12d5f8u: goto label_12d5f8;
        case 0x12d5fcu: goto label_12d5fc;
        case 0x12d600u: goto label_12d600;
        case 0x12d604u: goto label_12d604;
        case 0x12d608u: goto label_12d608;
        case 0x12d60cu: goto label_12d60c;
        case 0x12d610u: goto label_12d610;
        case 0x12d614u: goto label_12d614;
        case 0x12d618u: goto label_12d618;
        case 0x12d61cu: goto label_12d61c;
        case 0x12d620u: goto label_12d620;
        case 0x12d624u: goto label_12d624;
        case 0x12d628u: goto label_12d628;
        case 0x12d62cu: goto label_12d62c;
        case 0x12d630u: goto label_12d630;
        case 0x12d634u: goto label_12d634;
        case 0x12d638u: goto label_12d638;
        case 0x12d63cu: goto label_12d63c;
        case 0x12d640u: goto label_12d640;
        case 0x12d644u: goto label_12d644;
        case 0x12d648u: goto label_12d648;
        case 0x12d64cu: goto label_12d64c;
        case 0x12d650u: goto label_12d650;
        case 0x12d654u: goto label_12d654;
        case 0x12d658u: goto label_12d658;
        case 0x12d65cu: goto label_12d65c;
        case 0x12d660u: goto label_12d660;
        case 0x12d664u: goto label_12d664;
        case 0x12d668u: goto label_12d668;
        case 0x12d66cu: goto label_12d66c;
        case 0x12d670u: goto label_12d670;
        case 0x12d674u: goto label_12d674;
        case 0x12d678u: goto label_12d678;
        case 0x12d67cu: goto label_12d67c;
        case 0x12d680u: goto label_12d680;
        case 0x12d684u: goto label_12d684;
        case 0x12d688u: goto label_12d688;
        case 0x12d68cu: goto label_12d68c;
        case 0x12d690u: goto label_12d690;
        case 0x12d694u: goto label_12d694;
        case 0x12d698u: goto label_12d698;
        case 0x12d69cu: goto label_12d69c;
        case 0x12d6a0u: goto label_12d6a0;
        case 0x12d6a4u: goto label_12d6a4;
        case 0x12d6a8u: goto label_12d6a8;
        case 0x12d6acu: goto label_12d6ac;
        case 0x12d6b0u: goto label_12d6b0;
        case 0x12d6b4u: goto label_12d6b4;
        case 0x12d6b8u: goto label_12d6b8;
        case 0x12d6bcu: goto label_12d6bc;
        case 0x12d6c0u: goto label_12d6c0;
        case 0x12d6c4u: goto label_12d6c4;
        case 0x12d6c8u: goto label_12d6c8;
        case 0x12d6ccu: goto label_12d6cc;
        case 0x12d6d0u: goto label_12d6d0;
        case 0x12d6d4u: goto label_12d6d4;
        case 0x12d6d8u: goto label_12d6d8;
        case 0x12d6dcu: goto label_12d6dc;
        case 0x12d6e0u: goto label_12d6e0;
        case 0x12d6e4u: goto label_12d6e4;
        case 0x12d6e8u: goto label_12d6e8;
        case 0x12d6ecu: goto label_12d6ec;
        case 0x12d6f0u: goto label_12d6f0;
        case 0x12d6f4u: goto label_12d6f4;
        case 0x12d6f8u: goto label_12d6f8;
        case 0x12d6fcu: goto label_12d6fc;
        case 0x12d700u: goto label_12d700;
        case 0x12d704u: goto label_12d704;
        case 0x12d708u: goto label_12d708;
        case 0x12d70cu: goto label_12d70c;
        case 0x12d710u: goto label_12d710;
        case 0x12d714u: goto label_12d714;
        case 0x12d718u: goto label_12d718;
        case 0x12d71cu: goto label_12d71c;
        case 0x12d720u: goto label_12d720;
        case 0x12d724u: goto label_12d724;
        case 0x12d728u: goto label_12d728;
        case 0x12d72cu: goto label_12d72c;
        case 0x12d730u: goto label_12d730;
        case 0x12d734u: goto label_12d734;
        case 0x12d738u: goto label_12d738;
        case 0x12d73cu: goto label_12d73c;
        case 0x12d740u: goto label_12d740;
        case 0x12d744u: goto label_12d744;
        case 0x12d748u: goto label_12d748;
        case 0x12d74cu: goto label_12d74c;
        case 0x12d750u: goto label_12d750;
        case 0x12d754u: goto label_12d754;
        case 0x12d758u: goto label_12d758;
        case 0x12d75cu: goto label_12d75c;
        case 0x12d760u: goto label_12d760;
        case 0x12d764u: goto label_12d764;
        case 0x12d768u: goto label_12d768;
        case 0x12d76cu: goto label_12d76c;
        case 0x12d770u: goto label_12d770;
        case 0x12d774u: goto label_12d774;
        case 0x12d778u: goto label_12d778;
        case 0x12d77cu: goto label_12d77c;
        case 0x12d780u: goto label_12d780;
        case 0x12d784u: goto label_12d784;
        case 0x12d788u: goto label_12d788;
        case 0x12d78cu: goto label_12d78c;
        case 0x12d790u: goto label_12d790;
        case 0x12d794u: goto label_12d794;
        case 0x12d798u: goto label_12d798;
        case 0x12d79cu: goto label_12d79c;
        case 0x12d7a0u: goto label_12d7a0;
        case 0x12d7a4u: goto label_12d7a4;
        case 0x12d7a8u: goto label_12d7a8;
        case 0x12d7acu: goto label_12d7ac;
        case 0x12d7b0u: goto label_12d7b0;
        case 0x12d7b4u: goto label_12d7b4;
        case 0x12d7b8u: goto label_12d7b8;
        case 0x12d7bcu: goto label_12d7bc;
        case 0x12d7c0u: goto label_12d7c0;
        case 0x12d7c4u: goto label_12d7c4;
        case 0x12d7c8u: goto label_12d7c8;
        case 0x12d7ccu: goto label_12d7cc;
        case 0x12d7d0u: goto label_12d7d0;
        case 0x12d7d4u: goto label_12d7d4;
        case 0x12d7d8u: goto label_12d7d8;
        case 0x12d7dcu: goto label_12d7dc;
        case 0x12d7e0u: goto label_12d7e0;
        case 0x12d7e4u: goto label_12d7e4;
        case 0x12d7e8u: goto label_12d7e8;
        case 0x12d7ecu: goto label_12d7ec;
        case 0x12d7f0u: goto label_12d7f0;
        case 0x12d7f4u: goto label_12d7f4;
        case 0x12d7f8u: goto label_12d7f8;
        case 0x12d7fcu: goto label_12d7fc;
        case 0x12d800u: goto label_12d800;
        case 0x12d804u: goto label_12d804;
        case 0x12d808u: goto label_12d808;
        case 0x12d80cu: goto label_12d80c;
        case 0x12d810u: goto label_12d810;
        case 0x12d814u: goto label_12d814;
        case 0x12d818u: goto label_12d818;
        case 0x12d81cu: goto label_12d81c;
        case 0x12d820u: goto label_12d820;
        case 0x12d824u: goto label_12d824;
        case 0x12d828u: goto label_12d828;
        case 0x12d82cu: goto label_12d82c;
        case 0x12d830u: goto label_12d830;
        case 0x12d834u: goto label_12d834;
        case 0x12d838u: goto label_12d838;
        case 0x12d83cu: goto label_12d83c;
        case 0x12d840u: goto label_12d840;
        case 0x12d844u: goto label_12d844;
        case 0x12d848u: goto label_12d848;
        case 0x12d84cu: goto label_12d84c;
        case 0x12d850u: goto label_12d850;
        case 0x12d854u: goto label_12d854;
        case 0x12d858u: goto label_12d858;
        case 0x12d85cu: goto label_12d85c;
        case 0x12d860u: goto label_12d860;
        case 0x12d864u: goto label_12d864;
        case 0x12d868u: goto label_12d868;
        case 0x12d86cu: goto label_12d86c;
        case 0x12d870u: goto label_12d870;
        case 0x12d874u: goto label_12d874;
        case 0x12d878u: goto label_12d878;
        case 0x12d87cu: goto label_12d87c;
        case 0x12d880u: goto label_12d880;
        case 0x12d884u: goto label_12d884;
        case 0x12d888u: goto label_12d888;
        case 0x12d88cu: goto label_12d88c;
        case 0x12d890u: goto label_12d890;
        case 0x12d894u: goto label_12d894;
        case 0x12d898u: goto label_12d898;
        case 0x12d89cu: goto label_12d89c;
        case 0x12d8a0u: goto label_12d8a0;
        case 0x12d8a4u: goto label_12d8a4;
        case 0x12d8a8u: goto label_12d8a8;
        case 0x12d8acu: goto label_12d8ac;
        case 0x12d8b0u: goto label_12d8b0;
        case 0x12d8b4u: goto label_12d8b4;
        case 0x12d8b8u: goto label_12d8b8;
        case 0x12d8bcu: goto label_12d8bc;
        case 0x12d8c0u: goto label_12d8c0;
        case 0x12d8c4u: goto label_12d8c4;
        case 0x12d8c8u: goto label_12d8c8;
        case 0x12d8ccu: goto label_12d8cc;
        case 0x12d8d0u: goto label_12d8d0;
        case 0x12d8d4u: goto label_12d8d4;
        case 0x12d8d8u: goto label_12d8d8;
        case 0x12d8dcu: goto label_12d8dc;
        case 0x12d8e0u: goto label_12d8e0;
        case 0x12d8e4u: goto label_12d8e4;
        case 0x12d8e8u: goto label_12d8e8;
        case 0x12d8ecu: goto label_12d8ec;
        case 0x12d8f0u: goto label_12d8f0;
        case 0x12d8f4u: goto label_12d8f4;
        case 0x12d8f8u: goto label_12d8f8;
        case 0x12d8fcu: goto label_12d8fc;
        case 0x12d900u: goto label_12d900;
        case 0x12d904u: goto label_12d904;
        case 0x12d908u: goto label_12d908;
        case 0x12d90cu: goto label_12d90c;
        case 0x12d910u: goto label_12d910;
        case 0x12d914u: goto label_12d914;
        case 0x12d918u: goto label_12d918;
        case 0x12d91cu: goto label_12d91c;
        case 0x12d920u: goto label_12d920;
        case 0x12d924u: goto label_12d924;
        case 0x12d928u: goto label_12d928;
        case 0x12d92cu: goto label_12d92c;
        case 0x12d930u: goto label_12d930;
        case 0x12d934u: goto label_12d934;
        case 0x12d938u: goto label_12d938;
        case 0x12d93cu: goto label_12d93c;
        case 0x12d940u: goto label_12d940;
        case 0x12d944u: goto label_12d944;
        case 0x12d948u: goto label_12d948;
        case 0x12d94cu: goto label_12d94c;
        case 0x12d950u: goto label_12d950;
        case 0x12d954u: goto label_12d954;
        case 0x12d958u: goto label_12d958;
        case 0x12d95cu: goto label_12d95c;
        case 0x12d960u: goto label_12d960;
        case 0x12d964u: goto label_12d964;
        case 0x12d968u: goto label_12d968;
        case 0x12d96cu: goto label_12d96c;
        case 0x12d970u: goto label_12d970;
        case 0x12d974u: goto label_12d974;
        case 0x12d978u: goto label_12d978;
        case 0x12d97cu: goto label_12d97c;
        case 0x12d980u: goto label_12d980;
        case 0x12d984u: goto label_12d984;
        case 0x12d988u: goto label_12d988;
        case 0x12d98cu: goto label_12d98c;
        case 0x12d990u: goto label_12d990;
        case 0x12d994u: goto label_12d994;
        case 0x12d998u: goto label_12d998;
        case 0x12d99cu: goto label_12d99c;
        case 0x12d9a0u: goto label_12d9a0;
        case 0x12d9a4u: goto label_12d9a4;
        case 0x12d9a8u: goto label_12d9a8;
        case 0x12d9acu: goto label_12d9ac;
        case 0x12d9b0u: goto label_12d9b0;
        case 0x12d9b4u: goto label_12d9b4;
        case 0x12d9b8u: goto label_12d9b8;
        case 0x12d9bcu: goto label_12d9bc;
        case 0x12d9c0u: goto label_12d9c0;
        case 0x12d9c4u: goto label_12d9c4;
        case 0x12d9c8u: goto label_12d9c8;
        case 0x12d9ccu: goto label_12d9cc;
        case 0x12d9d0u: goto label_12d9d0;
        case 0x12d9d4u: goto label_12d9d4;
        case 0x12d9d8u: goto label_12d9d8;
        case 0x12d9dcu: goto label_12d9dc;
        case 0x12d9e0u: goto label_12d9e0;
        case 0x12d9e4u: goto label_12d9e4;
        case 0x12d9e8u: goto label_12d9e8;
        case 0x12d9ecu: goto label_12d9ec;
        case 0x12d9f0u: goto label_12d9f0;
        case 0x12d9f4u: goto label_12d9f4;
        case 0x12d9f8u: goto label_12d9f8;
        case 0x12d9fcu: goto label_12d9fc;
        case 0x12da00u: goto label_12da00;
        case 0x12da04u: goto label_12da04;
        case 0x12da08u: goto label_12da08;
        case 0x12da0cu: goto label_12da0c;
        case 0x12da10u: goto label_12da10;
        case 0x12da14u: goto label_12da14;
        case 0x12da18u: goto label_12da18;
        case 0x12da1cu: goto label_12da1c;
        case 0x12da20u: goto label_12da20;
        case 0x12da24u: goto label_12da24;
        case 0x12da28u: goto label_12da28;
        case 0x12da2cu: goto label_12da2c;
        case 0x12da30u: goto label_12da30;
        case 0x12da34u: goto label_12da34;
        case 0x12da38u: goto label_12da38;
        case 0x12da3cu: goto label_12da3c;
        case 0x12da40u: goto label_12da40;
        case 0x12da44u: goto label_12da44;
        case 0x12da48u: goto label_12da48;
        case 0x12da4cu: goto label_12da4c;
        case 0x12da50u: goto label_12da50;
        case 0x12da54u: goto label_12da54;
        case 0x12da58u: goto label_12da58;
        case 0x12da5cu: goto label_12da5c;
        case 0x12da60u: goto label_12da60;
        case 0x12da64u: goto label_12da64;
        case 0x12da68u: goto label_12da68;
        case 0x12da6cu: goto label_12da6c;
        case 0x12da70u: goto label_12da70;
        case 0x12da74u: goto label_12da74;
        case 0x12da78u: goto label_12da78;
        case 0x12da7cu: goto label_12da7c;
        case 0x12da80u: goto label_12da80;
        case 0x12da84u: goto label_12da84;
        case 0x12da88u: goto label_12da88;
        case 0x12da8cu: goto label_12da8c;
        case 0x12da90u: goto label_12da90;
        case 0x12da94u: goto label_12da94;
        case 0x12da98u: goto label_12da98;
        case 0x12da9cu: goto label_12da9c;
        case 0x12daa0u: goto label_12daa0;
        case 0x12daa4u: goto label_12daa4;
        case 0x12daa8u: goto label_12daa8;
        case 0x12daacu: goto label_12daac;
        case 0x12dab0u: goto label_12dab0;
        case 0x12dab4u: goto label_12dab4;
        case 0x12dab8u: goto label_12dab8;
        case 0x12dabcu: goto label_12dabc;
        case 0x12dac0u: goto label_12dac0;
        case 0x12dac4u: goto label_12dac4;
        case 0x12dac8u: goto label_12dac8;
        case 0x12daccu: goto label_12dacc;
        case 0x12dad0u: goto label_12dad0;
        case 0x12dad4u: goto label_12dad4;
        case 0x12dad8u: goto label_12dad8;
        case 0x12dadcu: goto label_12dadc;
        case 0x12dae0u: goto label_12dae0;
        case 0x12dae4u: goto label_12dae4;
        case 0x12dae8u: goto label_12dae8;
        case 0x12daecu: goto label_12daec;
        case 0x12daf0u: goto label_12daf0;
        case 0x12daf4u: goto label_12daf4;
        case 0x12daf8u: goto label_12daf8;
        case 0x12dafcu: goto label_12dafc;
        case 0x12db00u: goto label_12db00;
        case 0x12db04u: goto label_12db04;
        case 0x12db08u: goto label_12db08;
        case 0x12db0cu: goto label_12db0c;
        case 0x12db10u: goto label_12db10;
        case 0x12db14u: goto label_12db14;
        case 0x12db18u: goto label_12db18;
        case 0x12db1cu: goto label_12db1c;
        case 0x12db20u: goto label_12db20;
        case 0x12db24u: goto label_12db24;
        case 0x12db28u: goto label_12db28;
        case 0x12db2cu: goto label_12db2c;
        case 0x12db30u: goto label_12db30;
        case 0x12db34u: goto label_12db34;
        case 0x12db38u: goto label_12db38;
        case 0x12db3cu: goto label_12db3c;
        case 0x12db40u: goto label_12db40;
        case 0x12db44u: goto label_12db44;
        case 0x12db48u: goto label_12db48;
        case 0x12db4cu: goto label_12db4c;
        case 0x12db50u: goto label_12db50;
        case 0x12db54u: goto label_12db54;
        case 0x12db58u: goto label_12db58;
        case 0x12db5cu: goto label_12db5c;
        case 0x12db60u: goto label_12db60;
        case 0x12db64u: goto label_12db64;
        case 0x12db68u: goto label_12db68;
        case 0x12db6cu: goto label_12db6c;
        case 0x12db70u: goto label_12db70;
        case 0x12db74u: goto label_12db74;
        case 0x12db78u: goto label_12db78;
        case 0x12db7cu: goto label_12db7c;
        case 0x12db80u: goto label_12db80;
        case 0x12db84u: goto label_12db84;
        case 0x12db88u: goto label_12db88;
        case 0x12db8cu: goto label_12db8c;
        case 0x12db90u: goto label_12db90;
        case 0x12db94u: goto label_12db94;
        case 0x12db98u: goto label_12db98;
        case 0x12db9cu: goto label_12db9c;
        case 0x12dba0u: goto label_12dba0;
        case 0x12dba4u: goto label_12dba4;
        case 0x12dba8u: goto label_12dba8;
        case 0x12dbacu: goto label_12dbac;
        case 0x12dbb0u: goto label_12dbb0;
        case 0x12dbb4u: goto label_12dbb4;
        case 0x12dbb8u: goto label_12dbb8;
        case 0x12dbbcu: goto label_12dbbc;
        case 0x12dbc0u: goto label_12dbc0;
        case 0x12dbc4u: goto label_12dbc4;
        case 0x12dbc8u: goto label_12dbc8;
        case 0x12dbccu: goto label_12dbcc;
        case 0x12dbd0u: goto label_12dbd0;
        case 0x12dbd4u: goto label_12dbd4;
        case 0x12dbd8u: goto label_12dbd8;
        case 0x12dbdcu: goto label_12dbdc;
        case 0x12dbe0u: goto label_12dbe0;
        case 0x12dbe4u: goto label_12dbe4;
        case 0x12dbe8u: goto label_12dbe8;
        case 0x12dbecu: goto label_12dbec;
        case 0x12dbf0u: goto label_12dbf0;
        case 0x12dbf4u: goto label_12dbf4;
        case 0x12dbf8u: goto label_12dbf8;
        case 0x12dbfcu: goto label_12dbfc;
        case 0x12dc00u: goto label_12dc00;
        case 0x12dc04u: goto label_12dc04;
        case 0x12dc08u: goto label_12dc08;
        case 0x12dc0cu: goto label_12dc0c;
        case 0x12dc10u: goto label_12dc10;
        case 0x12dc14u: goto label_12dc14;
        case 0x12dc18u: goto label_12dc18;
        case 0x12dc1cu: goto label_12dc1c;
        case 0x12dc20u: goto label_12dc20;
        case 0x12dc24u: goto label_12dc24;
        case 0x12dc28u: goto label_12dc28;
        case 0x12dc2cu: goto label_12dc2c;
        case 0x12dc30u: goto label_12dc30;
        case 0x12dc34u: goto label_12dc34;
        case 0x12dc38u: goto label_12dc38;
        case 0x12dc3cu: goto label_12dc3c;
        case 0x12dc40u: goto label_12dc40;
        case 0x12dc44u: goto label_12dc44;
        case 0x12dc48u: goto label_12dc48;
        case 0x12dc4cu: goto label_12dc4c;
        case 0x12dc50u: goto label_12dc50;
        case 0x12dc54u: goto label_12dc54;
        case 0x12dc58u: goto label_12dc58;
        case 0x12dc5cu: goto label_12dc5c;
        case 0x12dc60u: goto label_12dc60;
        case 0x12dc64u: goto label_12dc64;
        case 0x12dc68u: goto label_12dc68;
        case 0x12dc6cu: goto label_12dc6c;
        case 0x12dc70u: goto label_12dc70;
        case 0x12dc74u: goto label_12dc74;
        case 0x12dc78u: goto label_12dc78;
        case 0x12dc7cu: goto label_12dc7c;
        case 0x12dc80u: goto label_12dc80;
        case 0x12dc84u: goto label_12dc84;
        case 0x12dc88u: goto label_12dc88;
        case 0x12dc8cu: goto label_12dc8c;
        case 0x12dc90u: goto label_12dc90;
        case 0x12dc94u: goto label_12dc94;
        case 0x12dc98u: goto label_12dc98;
        case 0x12dc9cu: goto label_12dc9c;
        case 0x12dca0u: goto label_12dca0;
        case 0x12dca4u: goto label_12dca4;
        case 0x12dca8u: goto label_12dca8;
        case 0x12dcacu: goto label_12dcac;
        case 0x12dcb0u: goto label_12dcb0;
        case 0x12dcb4u: goto label_12dcb4;
        case 0x12dcb8u: goto label_12dcb8;
        case 0x12dcbcu: goto label_12dcbc;
        case 0x12dcc0u: goto label_12dcc0;
        case 0x12dcc4u: goto label_12dcc4;
        case 0x12dcc8u: goto label_12dcc8;
        case 0x12dcccu: goto label_12dccc;
        case 0x12dcd0u: goto label_12dcd0;
        case 0x12dcd4u: goto label_12dcd4;
        case 0x12dcd8u: goto label_12dcd8;
        case 0x12dcdcu: goto label_12dcdc;
        case 0x12dce0u: goto label_12dce0;
        case 0x12dce4u: goto label_12dce4;
        case 0x12dce8u: goto label_12dce8;
        case 0x12dcecu: goto label_12dcec;
        case 0x12dcf0u: goto label_12dcf0;
        case 0x12dcf4u: goto label_12dcf4;
        case 0x12dcf8u: goto label_12dcf8;
        case 0x12dcfcu: goto label_12dcfc;
        case 0x12dd00u: goto label_12dd00;
        case 0x12dd04u: goto label_12dd04;
        case 0x12dd08u: goto label_12dd08;
        case 0x12dd0cu: goto label_12dd0c;
        case 0x12dd10u: goto label_12dd10;
        case 0x12dd14u: goto label_12dd14;
        case 0x12dd18u: goto label_12dd18;
        case 0x12dd1cu: goto label_12dd1c;
        case 0x12dd20u: goto label_12dd20;
        case 0x12dd24u: goto label_12dd24;
        case 0x12dd28u: goto label_12dd28;
        case 0x12dd2cu: goto label_12dd2c;
        case 0x12dd30u: goto label_12dd30;
        case 0x12dd34u: goto label_12dd34;
        case 0x12dd38u: goto label_12dd38;
        case 0x12dd3cu: goto label_12dd3c;
        case 0x12dd40u: goto label_12dd40;
        case 0x12dd44u: goto label_12dd44;
        case 0x12dd48u: goto label_12dd48;
        case 0x12dd4cu: goto label_12dd4c;
        case 0x12dd50u: goto label_12dd50;
        case 0x12dd54u: goto label_12dd54;
        case 0x12dd58u: goto label_12dd58;
        case 0x12dd5cu: goto label_12dd5c;
        case 0x12dd60u: goto label_12dd60;
        case 0x12dd64u: goto label_12dd64;
        case 0x12dd68u: goto label_12dd68;
        case 0x12dd6cu: goto label_12dd6c;
        case 0x12dd70u: goto label_12dd70;
        case 0x12dd74u: goto label_12dd74;
        case 0x12dd78u: goto label_12dd78;
        case 0x12dd7cu: goto label_12dd7c;
        case 0x12dd80u: goto label_12dd80;
        case 0x12dd84u: goto label_12dd84;
        case 0x12dd88u: goto label_12dd88;
        case 0x12dd8cu: goto label_12dd8c;
        case 0x12dd90u: goto label_12dd90;
        case 0x12dd94u: goto label_12dd94;
        case 0x12dd98u: goto label_12dd98;
        case 0x12dd9cu: goto label_12dd9c;
        case 0x12dda0u: goto label_12dda0;
        case 0x12dda4u: goto label_12dda4;
        case 0x12dda8u: goto label_12dda8;
        case 0x12ddacu: goto label_12ddac;
        case 0x12ddb0u: goto label_12ddb0;
        case 0x12ddb4u: goto label_12ddb4;
        case 0x12ddb8u: goto label_12ddb8;
        case 0x12ddbcu: goto label_12ddbc;
        case 0x12ddc0u: goto label_12ddc0;
        case 0x12ddc4u: goto label_12ddc4;
        case 0x12ddc8u: goto label_12ddc8;
        case 0x12ddccu: goto label_12ddcc;
        case 0x12ddd0u: goto label_12ddd0;
        case 0x12ddd4u: goto label_12ddd4;
        case 0x12ddd8u: goto label_12ddd8;
        case 0x12dddcu: goto label_12dddc;
        case 0x12dde0u: goto label_12dde0;
        case 0x12dde4u: goto label_12dde4;
        case 0x12dde8u: goto label_12dde8;
        case 0x12ddecu: goto label_12ddec;
        case 0x12ddf0u: goto label_12ddf0;
        case 0x12ddf4u: goto label_12ddf4;
        case 0x12ddf8u: goto label_12ddf8;
        case 0x12ddfcu: goto label_12ddfc;
        case 0x12de00u: goto label_12de00;
        case 0x12de04u: goto label_12de04;
        case 0x12de08u: goto label_12de08;
        case 0x12de0cu: goto label_12de0c;
        case 0x12de10u: goto label_12de10;
        case 0x12de14u: goto label_12de14;
        case 0x12de18u: goto label_12de18;
        case 0x12de1cu: goto label_12de1c;
        case 0x12de20u: goto label_12de20;
        case 0x12de24u: goto label_12de24;
        case 0x12de28u: goto label_12de28;
        case 0x12de2cu: goto label_12de2c;
        case 0x12de30u: goto label_12de30;
        case 0x12de34u: goto label_12de34;
        case 0x12de38u: goto label_12de38;
        case 0x12de3cu: goto label_12de3c;
        case 0x12de40u: goto label_12de40;
        case 0x12de44u: goto label_12de44;
        case 0x12de48u: goto label_12de48;
        case 0x12de4cu: goto label_12de4c;
        case 0x12de50u: goto label_12de50;
        case 0x12de54u: goto label_12de54;
        case 0x12de58u: goto label_12de58;
        case 0x12de5cu: goto label_12de5c;
        case 0x12de60u: goto label_12de60;
        case 0x12de64u: goto label_12de64;
        case 0x12de68u: goto label_12de68;
        case 0x12de6cu: goto label_12de6c;
        case 0x12de70u: goto label_12de70;
        case 0x12de74u: goto label_12de74;
        case 0x12de78u: goto label_12de78;
        case 0x12de7cu: goto label_12de7c;
        case 0x12de80u: goto label_12de80;
        case 0x12de84u: goto label_12de84;
        case 0x12de88u: goto label_12de88;
        case 0x12de8cu: goto label_12de8c;
        case 0x12de90u: goto label_12de90;
        case 0x12de94u: goto label_12de94;
        case 0x12de98u: goto label_12de98;
        case 0x12de9cu: goto label_12de9c;
        case 0x12dea0u: goto label_12dea0;
        case 0x12dea4u: goto label_12dea4;
        case 0x12dea8u: goto label_12dea8;
        case 0x12deacu: goto label_12deac;
        case 0x12deb0u: goto label_12deb0;
        case 0x12deb4u: goto label_12deb4;
        case 0x12deb8u: goto label_12deb8;
        case 0x12debcu: goto label_12debc;
        case 0x12dec0u: goto label_12dec0;
        case 0x12dec4u: goto label_12dec4;
        case 0x12dec8u: goto label_12dec8;
        case 0x12deccu: goto label_12decc;
        case 0x12ded0u: goto label_12ded0;
        case 0x12ded4u: goto label_12ded4;
        case 0x12ded8u: goto label_12ded8;
        case 0x12dedcu: goto label_12dedc;
        case 0x12dee0u: goto label_12dee0;
        case 0x12dee4u: goto label_12dee4;
        case 0x12dee8u: goto label_12dee8;
        case 0x12deecu: goto label_12deec;
        case 0x12def0u: goto label_12def0;
        case 0x12def4u: goto label_12def4;
        case 0x12def8u: goto label_12def8;
        case 0x12defcu: goto label_12defc;
        case 0x12df00u: goto label_12df00;
        case 0x12df04u: goto label_12df04;
        case 0x12df08u: goto label_12df08;
        case 0x12df0cu: goto label_12df0c;
        case 0x12df10u: goto label_12df10;
        case 0x12df14u: goto label_12df14;
        case 0x12df18u: goto label_12df18;
        case 0x12df1cu: goto label_12df1c;
        case 0x12df20u: goto label_12df20;
        case 0x12df24u: goto label_12df24;
        case 0x12df28u: goto label_12df28;
        case 0x12df2cu: goto label_12df2c;
        case 0x12df30u: goto label_12df30;
        case 0x12df34u: goto label_12df34;
        case 0x12df38u: goto label_12df38;
        case 0x12df3cu: goto label_12df3c;
        case 0x12df40u: goto label_12df40;
        case 0x12df44u: goto label_12df44;
        case 0x12df48u: goto label_12df48;
        case 0x12df4cu: goto label_12df4c;
        case 0x12df50u: goto label_12df50;
        case 0x12df54u: goto label_12df54;
        case 0x12df58u: goto label_12df58;
        case 0x12df5cu: goto label_12df5c;
        case 0x12df60u: goto label_12df60;
        case 0x12df64u: goto label_12df64;
        case 0x12df68u: goto label_12df68;
        case 0x12df6cu: goto label_12df6c;
        case 0x12df70u: goto label_12df70;
        case 0x12df74u: goto label_12df74;
        case 0x12df78u: goto label_12df78;
        case 0x12df7cu: goto label_12df7c;
        case 0x12df80u: goto label_12df80;
        case 0x12df84u: goto label_12df84;
        case 0x12df88u: goto label_12df88;
        case 0x12df8cu: goto label_12df8c;
        case 0x12df90u: goto label_12df90;
        case 0x12df94u: goto label_12df94;
        case 0x12df98u: goto label_12df98;
        case 0x12df9cu: goto label_12df9c;
        case 0x12dfa0u: goto label_12dfa0;
        case 0x12dfa4u: goto label_12dfa4;
        case 0x12dfa8u: goto label_12dfa8;
        case 0x12dfacu: goto label_12dfac;
        case 0x12dfb0u: goto label_12dfb0;
        case 0x12dfb4u: goto label_12dfb4;
        case 0x12dfb8u: goto label_12dfb8;
        case 0x12dfbcu: goto label_12dfbc;
        case 0x12dfc0u: goto label_12dfc0;
        case 0x12dfc4u: goto label_12dfc4;
        case 0x12dfc8u: goto label_12dfc8;
        case 0x12dfccu: goto label_12dfcc;
        case 0x12dfd0u: goto label_12dfd0;
        case 0x12dfd4u: goto label_12dfd4;
        case 0x12dfd8u: goto label_12dfd8;
        case 0x12dfdcu: goto label_12dfdc;
        case 0x12dfe0u: goto label_12dfe0;
        case 0x12dfe4u: goto label_12dfe4;
        case 0x12dfe8u: goto label_12dfe8;
        case 0x12dfecu: goto label_12dfec;
        case 0x12dff0u: goto label_12dff0;
        case 0x12dff4u: goto label_12dff4;
        case 0x12dff8u: goto label_12dff8;
        case 0x12dffcu: goto label_12dffc;
        case 0x12e000u: goto label_12e000;
        case 0x12e004u: goto label_12e004;
        case 0x12e008u: goto label_12e008;
        case 0x12e00cu: goto label_12e00c;
        case 0x12e010u: goto label_12e010;
        case 0x12e014u: goto label_12e014;
        case 0x12e018u: goto label_12e018;
        case 0x12e01cu: goto label_12e01c;
        case 0x12e020u: goto label_12e020;
        case 0x12e024u: goto label_12e024;
        case 0x12e028u: goto label_12e028;
        case 0x12e02cu: goto label_12e02c;
        case 0x12e030u: goto label_12e030;
        case 0x12e034u: goto label_12e034;
        case 0x12e038u: goto label_12e038;
        case 0x12e03cu: goto label_12e03c;
        case 0x12e040u: goto label_12e040;
        case 0x12e044u: goto label_12e044;
        case 0x12e048u: goto label_12e048;
        case 0x12e04cu: goto label_12e04c;
        case 0x12e050u: goto label_12e050;
        case 0x12e054u: goto label_12e054;
        case 0x12e058u: goto label_12e058;
        case 0x12e05cu: goto label_12e05c;
        case 0x12e060u: goto label_12e060;
        case 0x12e064u: goto label_12e064;
        case 0x12e068u: goto label_12e068;
        case 0x12e06cu: goto label_12e06c;
        case 0x12e070u: goto label_12e070;
        case 0x12e074u: goto label_12e074;
        case 0x12e078u: goto label_12e078;
        case 0x12e07cu: goto label_12e07c;
        case 0x12e080u: goto label_12e080;
        case 0x12e084u: goto label_12e084;
        case 0x12e088u: goto label_12e088;
        case 0x12e08cu: goto label_12e08c;
        case 0x12e090u: goto label_12e090;
        case 0x12e094u: goto label_12e094;
        case 0x12e098u: goto label_12e098;
        case 0x12e09cu: goto label_12e09c;
        case 0x12e0a0u: goto label_12e0a0;
        case 0x12e0a4u: goto label_12e0a4;
        case 0x12e0a8u: goto label_12e0a8;
        case 0x12e0acu: goto label_12e0ac;
        case 0x12e0b0u: goto label_12e0b0;
        case 0x12e0b4u: goto label_12e0b4;
        case 0x12e0b8u: goto label_12e0b8;
        case 0x12e0bcu: goto label_12e0bc;
        case 0x12e0c0u: goto label_12e0c0;
        case 0x12e0c4u: goto label_12e0c4;
        case 0x12e0c8u: goto label_12e0c8;
        case 0x12e0ccu: goto label_12e0cc;
        case 0x12e0d0u: goto label_12e0d0;
        case 0x12e0d4u: goto label_12e0d4;
        case 0x12e0d8u: goto label_12e0d8;
        case 0x12e0dcu: goto label_12e0dc;
        case 0x12e0e0u: goto label_12e0e0;
        case 0x12e0e4u: goto label_12e0e4;
        case 0x12e0e8u: goto label_12e0e8;
        case 0x12e0ecu: goto label_12e0ec;
        case 0x12e0f0u: goto label_12e0f0;
        case 0x12e0f4u: goto label_12e0f4;
        case 0x12e0f8u: goto label_12e0f8;
        case 0x12e0fcu: goto label_12e0fc;
        case 0x12e100u: goto label_12e100;
        case 0x12e104u: goto label_12e104;
        case 0x12e108u: goto label_12e108;
        case 0x12e10cu: goto label_12e10c;
        case 0x12e110u: goto label_12e110;
        case 0x12e114u: goto label_12e114;
        case 0x12e118u: goto label_12e118;
        case 0x12e11cu: goto label_12e11c;
        default: break;
    }

    ctx->pc = 0x12cd10u;

label_12cd10:
    // 0x12cd10: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x12cd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_12cd14:
    // 0x12cd14: 0x7fbf0090  sq          $ra, 0x90($sp)
    ctx->pc = 0x12cd14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 31));
label_12cd18:
    // 0x12cd18: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x12cd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_12cd1c:
    // 0x12cd1c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x12cd1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_12cd20:
    // 0x12cd20: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x12cd20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_12cd24:
    // 0x12cd24: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x12cd24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_12cd28:
    // 0x12cd28: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x12cd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_12cd2c:
    // 0x12cd2c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12cd2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_12cd30:
    // 0x12cd30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12cd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_12cd34:
    // 0x12cd34: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12cd34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_12cd38:
    // 0x12cd38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12cd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_12cd3c:
    // 0x12cd3c: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x12cd3cu;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_12cd40:
    // 0x12cd40: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x12cd40u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_12cd44:
    // 0x12cd44: 0x100004e4  b           . + 4 + (0x4E4 << 2)
label_12cd48:
    if (ctx->pc == 0x12CD48u) {
        ctx->pc = 0x12CD4Cu;
        goto label_12cd4c;
    }
    ctx->pc = 0x12CD44u;
    {
        const bool branch_taken_0x12cd44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12cd44) {
            ctx->pc = 0x12E0D8u;
            goto label_12e0d8;
        }
    }
    ctx->pc = 0x12CD4Cu;
label_12cd4c:
    // 0x12cd4c: 0x7000b628  paddub      $s6, $zero, $zero
    ctx->pc = 0x12cd4cu;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_12cd50:
    // 0x12cd50: 0x7000be28  paddub      $s7, $zero, $zero
    ctx->pc = 0x12cd50u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_12cd54:
    // 0x12cd54: 0x7000f628  paddub      $fp, $zero, $zero
    ctx->pc = 0x12cd54u;
    SET_GPR_VEC(ctx, 30, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_12cd58:
    // 0x12cd58: 0xa3a000af  sb          $zero, 0xAF($sp)
    ctx->pc = 0x12cd58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 175), (uint8_t)GPR_U32(ctx, 0));
label_12cd5c:
    // 0x12cd5c: 0x7000ae28  paddub      $s5, $zero, $zero
    ctx->pc = 0x12cd5cu;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_12cd60:
    // 0x12cd60: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x12cd60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12cd64:
    // 0x12cd64: 0x709021  addu        $s2, $v1, $s0
    ctx->pc = 0x12cd64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12cd68:
    // 0x12cd68: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x12cd68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_12cd6c:
    // 0x12cd6c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x12cd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12cd70:
    // 0x12cd70: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x12cd70u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12cd74:
    // 0x12cd74: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12cd74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_12cd78:
    // 0x12cd78: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12cd78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
label_12cd7c:
    // 0x12cd7c: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x12cd7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_12cd80:
    // 0x12cd80: 0x90a40056  lbu         $a0, 0x56($a1)
    ctx->pc = 0x12cd80u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 86)));
label_12cd84:
    // 0x12cd84: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x12cd84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_12cd88:
    // 0x12cd88: 0x30c50001  andi        $a1, $a2, 0x1
    ctx->pc = 0x12cd88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
label_12cd8c:
    // 0x12cd8c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12cd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12cd90:
    // 0x12cd90: 0x14a404cf  bne         $a1, $a0, . + 4 + (0x4CF << 2)
label_12cd94:
    if (ctx->pc == 0x12CD94u) {
        ctx->pc = 0x12CD98u;
        goto label_12cd98;
    }
    ctx->pc = 0x12CD90u;
    {
        const bool branch_taken_0x12cd90 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x12cd90) {
            ctx->pc = 0x12E0D0u;
            goto label_12e0d0;
        }
    }
    ctx->pc = 0x12CD98u;
label_12cd98:
    // 0x12cd98: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x12cd98u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_12cd9c:
    // 0x12cd9c: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x12cd9cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_12cda0:
    // 0x12cda0: 0xc04291c  jal         func_10A470
label_12cda4:
    if (ctx->pc == 0x12CDA4u) {
        ctx->pc = 0x12CDA8u;
        goto label_12cda8;
    }
    ctx->pc = 0x12CDA0u;
    SET_GPR_U32(ctx, 31, 0x12CDA8u);
    ctx->pc = 0x10A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A470u, 0x12CDA0u, 0x12CDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CDA8u;
label_12cda8:
    // 0x12cda8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x12cda8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_12cdac:
    // 0x12cdac: 0x108880  sll         $s1, $s0, 2
    ctx->pc = 0x12cdacu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12cdb0:
    // 0x12cdb0: 0x2302021  addu        $a0, $s1, $s0
    ctx->pc = 0x12cdb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
label_12cdb4:
    // 0x12cdb4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x12cdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_12cdb8:
    // 0x12cdb8: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x12cdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12cdbc:
    // 0x12cdbc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x12cdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_12cdc0:
    // 0x12cdc0: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x12cdc0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_12cdc4:
    // 0x12cdc4: 0x24c6f520  addiu       $a2, $a2, -0xAE0
    ctx->pc = 0x12cdc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964512));
label_12cdc8:
    // 0x12cdc8: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x12cdc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_12cdcc:
    // 0x12cdcc: 0xacc50004  sw          $a1, 0x4($a2)
    ctx->pc = 0x12cdccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 5));
label_12cdd0:
    // 0x12cdd0: 0x103880  sll         $a3, $s0, 2
    ctx->pc = 0x12cdd0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12cdd4:
    // 0x12cdd4: 0xf03021  addu        $a2, $a3, $s0
    ctx->pc = 0x12cdd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
label_12cdd8:
    // 0x12cdd8: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x12cdd8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_12cddc:
    // 0x12cddc: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x12cddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12cde0:
    // 0x12cde0: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x12cde0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_12cde4:
    // 0x12cde4: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12cde4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12cde8:
    // 0x12cde8: 0x2483f520  addiu       $v1, $a0, -0xAE0
    ctx->pc = 0x12cde8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12cdec:
    // 0x12cdec: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x12cdecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_12cdf0:
    // 0x12cdf0: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x12cdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_12cdf4:
    // 0x12cdf4: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
label_12cdf8:
    if (ctx->pc == 0x12CDF8u) {
        ctx->pc = 0x12CDFCu;
        goto label_12cdfc;
    }
    ctx->pc = 0x12CDF4u;
    {
        const bool branch_taken_0x12cdf4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x12cdf4) {
            ctx->pc = 0x12CE20u;
            goto label_12ce20;
        }
    }
    ctx->pc = 0x12CDFCu;
label_12cdfc:
    // 0x12cdfc: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x12cdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12ce00:
    // 0x12ce00: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x12ce00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12ce04:
    // 0x12ce04: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x12ce04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_12ce08:
    // 0x12ce08: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x12ce08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12ce0c:
    // 0x12ce0c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12ce0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12ce10:
    // 0x12ce10: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12ce10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_12ce14:
    // 0x12ce14: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12ce14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
label_12ce18:
    // 0x12ce18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ce18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_12ce1c:
    // 0x12ce1c: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x12ce1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
label_12ce20:
    // 0x12ce20: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x12ce20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12ce24:
    // 0x12ce24: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x12ce24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12ce28:
    // 0x12ce28: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x12ce28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_12ce2c:
    // 0x12ce2c: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x12ce2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12ce30:
    // 0x12ce30: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x12ce30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_12ce34:
    // 0x12ce34: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12ce34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_12ce38:
    // 0x12ce38: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12ce38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
label_12ce3c:
    // 0x12ce3c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x12ce3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_12ce40:
    // 0x12ce40: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x12ce40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_12ce44:
    // 0x12ce44: 0x2c610007  sltiu       $at, $v1, 0x7
    ctx->pc = 0x12ce44u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_12ce48:
    // 0x12ce48: 0x1020028b  beqz        $at, . + 4 + (0x28B << 2)
label_12ce4c:
    if (ctx->pc == 0x12CE4Cu) {
        ctx->pc = 0x12CE50u;
        goto label_12ce50;
    }
    ctx->pc = 0x12CE48u;
    {
        const bool branch_taken_0x12ce48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ce48) {
            ctx->pc = 0x12D878u;
            goto label_12d878;
        }
    }
    ctx->pc = 0x12CE50u;
label_12ce50:
    // 0x12ce50: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x12ce50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
label_12ce54:
    // 0x12ce54: 0x24c44ef0  addiu       $a0, $a2, 0x4EF0
    ctx->pc = 0x12ce54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 20208));
label_12ce58:
    // 0x12ce58: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x12ce58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_12ce5c:
    // 0x12ce5c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ce5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_12ce60:
    // 0x12ce60: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x12ce60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_12ce64:
    // 0x12ce64: 0x600008  jr          $v1
label_12ce68:
    if (ctx->pc == 0x12CE68u) {
        ctx->pc = 0x12CE6Cu;
        goto label_12ce6c;
    }
    ctx->pc = 0x12CE64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12CE64u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x12CE6Cu;
label_12ce6c:
    // 0x12ce6c: 0x0  nop
    ctx->pc = 0x12ce6cu;
    // NOP
label_12ce70:
    // 0x12ce70: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x12ce70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12ce74:
    // 0x12ce74: 0x902821  addu        $a1, $a0, $s0
    ctx->pc = 0x12ce74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12ce78:
    // 0x12ce78: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x12ce78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_12ce7c:
    // 0x12ce7c: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x12ce7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12ce80:
    // 0x12ce80: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x12ce80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_12ce84:
    // 0x12ce84: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12ce84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12ce88:
    // 0x12ce88: 0x2484f520  addiu       $a0, $a0, -0xAE0
    ctx->pc = 0x12ce88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12ce8c:
    // 0x12ce8c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x12ce8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_12ce90:
    // 0x12ce90: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x12ce90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_12ce94:
    // 0x12ce94: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x12ce94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_12ce98:
    // 0x12ce98: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
label_12ce9c:
    if (ctx->pc == 0x12CE9Cu) {
        ctx->pc = 0x12CEA0u;
        goto label_12cea0;
    }
    ctx->pc = 0x12CE98u;
    {
        const bool branch_taken_0x12ce98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12ce98) {
            ctx->pc = 0x12CED0u;
            goto label_12ced0;
        }
    }
    ctx->pc = 0x12CEA0u;
label_12cea0:
    // 0x12cea0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x12cea0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12cea4:
    // 0x12cea4: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x12cea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12cea8:
    // 0x12cea8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x12cea8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_12ceac:
    // 0x12ceac: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x12ceacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12ceb0:
    // 0x12ceb0: 0x398c0  sll         $s3, $v1, 3
    ctx->pc = 0x12ceb0u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12ceb4:
    // 0x12ceb4: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x12ceb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_12ceb8:
    // 0x12ceb8: 0x24c4f520  addiu       $a0, $a2, -0xAE0
    ctx->pc = 0x12ceb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964512));
label_12cebc:
    // 0x12cebc: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x12cebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
label_12cec0:
    // 0x12cec0: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x12cec0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_12cec4:
    // 0x12cec4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x12cec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_12cec8:
    // 0x12cec8: 0x14a4026b  bne         $a1, $a0, . + 4 + (0x26B << 2)
label_12cecc:
    if (ctx->pc == 0x12CECCu) {
        ctx->pc = 0x12CED0u;
        goto label_12ced0;
    }
    ctx->pc = 0x12CEC8u;
    {
        const bool branch_taken_0x12cec8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x12cec8) {
            ctx->pc = 0x12D878u;
            goto label_12d878;
        }
    }
    ctx->pc = 0x12CED0u;
label_12ced0:
    // 0x12ced0: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x12ced0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_12ced4:
    // 0x12ced4: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x12ced4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_12ced8:
    // 0x12ced8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x12ced8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12cedc:
    // 0x12cedc: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x12cedcu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_12cee0:
    // 0x12cee0: 0xc042a14  jal         func_10A850
label_12cee4:
    if (ctx->pc == 0x12CEE4u) {
        ctx->pc = 0x12CEE8u;
        goto label_12cee8;
    }
    ctx->pc = 0x12CEE0u;
    SET_GPR_U32(ctx, 31, 0x12CEE8u);
    ctx->pc = 0x10A850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A850u, 0x12CEE0u, 0x12CEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CEE8u;
label_12cee8:
    // 0x12cee8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x12cee8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_12ceec:
    // 0x12ceec: 0x109880  sll         $s3, $s0, 2
    ctx->pc = 0x12ceecu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12cef0:
    // 0x12cef0: 0x2702821  addu        $a1, $s3, $s0
    ctx->pc = 0x12cef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_12cef4:
    // 0x12cef4: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x12cef4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_12cef8:
    // 0x12cef8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x12cef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12cefc:
    // 0x12cefc: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x12cefcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12cf00:
    // 0x12cf00: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12cf00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_12cf04:
    // 0x12cf04: 0x2466f520  addiu       $a2, $v1, -0xAE0
    ctx->pc = 0x12cf04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
label_12cf08:
    // 0x12cf08: 0xc59821  addu        $s3, $a2, $a1
    ctx->pc = 0x12cf08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_12cf0c:
    // 0x12cf0c: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x12cf0cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
label_12cf10:
    // 0x12cf10: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x12cf10u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12cf14:
    // 0x12cf14: 0xb02021  addu        $a0, $a1, $s0
    ctx->pc = 0x12cf14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12cf18:
    // 0x12cf18: 0x43040  sll         $a2, $a0, 1
    ctx->pc = 0x12cf18u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_12cf1c:
    // 0x12cf1c: 0xd02021  addu        $a0, $a2, $s0
    ctx->pc = 0x12cf1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_12cf20:
    // 0x12cf20: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x12cf20u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_12cf24:
    // 0x12cf24: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12cf24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12cf28:
    // 0x12cf28: 0x2483f520  addiu       $v1, $a0, -0xAE0
    ctx->pc = 0x12cf28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12cf2c:
    // 0x12cf2c: 0x659821  addu        $s3, $v1, $a1
    ctx->pc = 0x12cf2cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_12cf30:
    // 0x12cf30: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x12cf30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_12cf34:
    // 0x12cf34: 0x10600250  beqz        $v1, . + 4 + (0x250 << 2)
label_12cf38:
    if (ctx->pc == 0x12CF38u) {
        ctx->pc = 0x12CF3Cu;
        goto label_12cf3c;
    }
    ctx->pc = 0x12CF34u;
    {
        const bool branch_taken_0x12cf34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12cf34) {
            ctx->pc = 0x12D878u;
            goto label_12d878;
        }
    }
    ctx->pc = 0x12CF3Cu;
label_12cf3c:
    // 0x12cf3c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x12cf3cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_12cf40:
    // 0x12cf40: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x12cf40u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_12cf44:
    // 0x12cf44: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x12cf44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_12cf48:
    // 0x12cf48: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x12cf48u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_12cf4c:
    // 0x12cf4c: 0xc042a14  jal         func_10A850
label_12cf50:
    if (ctx->pc == 0x12CF50u) {
        ctx->pc = 0x12CF54u;
        goto label_12cf54;
    }
    ctx->pc = 0x12CF4Cu;
    SET_GPR_U32(ctx, 31, 0x12CF54u);
    ctx->pc = 0x10A850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A850u, 0x12CF4Cu, 0x12CF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CF54u;
label_12cf54:
    // 0x12cf54: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x12cf54u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_12cf58:
    // 0x12cf58: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x12cf58u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12cf5c:
    // 0x12cf5c: 0xb01821  addu        $v1, $a1, $s0
    ctx->pc = 0x12cf5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12cf60:
    // 0x12cf60: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12cf60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_12cf64:
    // 0x12cf64: 0x709821  addu        $s3, $v1, $s0
    ctx->pc = 0x12cf64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12cf68:
    // 0x12cf68: 0x1330c0  sll         $a2, $s3, 3
    ctx->pc = 0x12cf68u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
label_12cf6c:
    // 0x12cf6c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12cf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_12cf70:
    // 0x12cf70: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12cf70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
label_12cf74:
    // 0x12cf74: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x12cf74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_12cf78:
    // 0x12cf78: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x12cf78u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
label_12cf7c:
    // 0x12cf7c: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x12cf7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12cf80:
    // 0x12cf80: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x12cf80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12cf84:
    // 0x12cf84: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x12cf84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_12cf88:
    // 0x12cf88: 0x909821  addu        $s3, $a0, $s0
    ctx->pc = 0x12cf88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12cf8c:
    // 0x12cf8c: 0x1320c0  sll         $a0, $s3, 3
    ctx->pc = 0x12cf8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
label_12cf90:
    // 0x12cf90: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x12cf90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_12cf94:
    // 0x12cf94: 0x24c5f520  addiu       $a1, $a2, -0xAE0
    ctx->pc = 0x12cf94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964512));
label_12cf98:
    // 0x12cf98: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x12cf98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_12cf9c:
    // 0x12cf9c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x12cf9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_12cfa0:
    // 0x12cfa0: 0x18600013  blez        $v1, . + 4 + (0x13 << 2)
label_12cfa4:
    if (ctx->pc == 0x12CFA4u) {
        ctx->pc = 0x12CFA8u;
        goto label_12cfa8;
    }
    ctx->pc = 0x12CFA0u;
    {
        const bool branch_taken_0x12cfa0 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x12cfa0) {
            ctx->pc = 0x12CFF0u;
            goto label_12cff0;
        }
    }
    ctx->pc = 0x12CFA8u;
label_12cfa8:
    // 0x12cfa8: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x12cfa8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12cfac:
    // 0x12cfac: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x12cfacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12cfb0:
    // 0x12cfb0: 0x39840  sll         $s3, $v1, 1
    ctx->pc = 0x12cfb0u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_12cfb4:
    // 0x12cfb4: 0x2702821  addu        $a1, $s3, $s0
    ctx->pc = 0x12cfb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_12cfb8:
    // 0x12cfb8: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x12cfb8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_12cfbc:
    // 0x12cfbc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12cfbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_12cfc0:
    // 0x12cfc0: 0x2464f520  addiu       $a0, $v1, -0xAE0
    ctx->pc = 0x12cfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
label_12cfc4:
    // 0x12cfc4: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x12cfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_12cfc8:
    // 0x12cfc8: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x12cfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_12cfcc:
    // 0x12cfcc: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x12cfccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12cfd0:
    // 0x12cfd0: 0xd03021  addu        $a2, $a2, $s0
    ctx->pc = 0x12cfd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_12cfd4:
    // 0x12cfd4: 0x69840  sll         $s3, $a2, 1
    ctx->pc = 0x12cfd4u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_12cfd8:
    // 0x12cfd8: 0x2703021  addu        $a2, $s3, $s0
    ctx->pc = 0x12cfd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_12cfdc:
    // 0x12cfdc: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x12cfdcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_12cfe0:
    // 0x12cfe0: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x12cfe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_12cfe4:
    // 0x12cfe4: 0x24a5f520  addiu       $a1, $a1, -0xAE0
    ctx->pc = 0x12cfe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964512));
label_12cfe8:
    // 0x12cfe8: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x12cfe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_12cfec:
    // 0x12cfec: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x12cfecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_12cff0:
    // 0x12cff0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x12cff0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12cff4:
    // 0x12cff4: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x12cff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12cff8:
    // 0x12cff8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x12cff8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_12cffc:
    // 0x12cffc: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x12cffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12d000:
    // 0x12d000: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x12d000u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_12d004:
    // 0x12d004: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12d004u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_12d008:
    // 0x12d008: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12d008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
label_12d00c:
    // 0x12d00c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x12d00cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_12d010:
    // 0x12d010: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x12d010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_12d014:
    // 0x12d014: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x12d014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_12d018:
    // 0x12d018: 0x10a30012  beq         $a1, $v1, . + 4 + (0x12 << 2)
label_12d01c:
    if (ctx->pc == 0x12D01Cu) {
        ctx->pc = 0x12D020u;
        goto label_12d020;
    }
    ctx->pc = 0x12D018u;
    {
        const bool branch_taken_0x12d018 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x12d018) {
            ctx->pc = 0x12D064u;
            goto label_12d064;
        }
    }
    ctx->pc = 0x12D020u;
label_12d020:
    // 0x12d020: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x12d020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_12d024:
    // 0x12d024: 0x10a40003  beq         $a1, $a0, . + 4 + (0x3 << 2)
label_12d028:
    if (ctx->pc == 0x12D028u) {
        ctx->pc = 0x12D02Cu;
        goto label_12d02c;
    }
    ctx->pc = 0x12D024u;
    {
        const bool branch_taken_0x12d024 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x12d024) {
            ctx->pc = 0x12D034u;
            goto label_12d034;
        }
    }
    ctx->pc = 0x12D02Cu;
label_12d02c:
    // 0x12d02c: 0x10000019  b           . + 4 + (0x19 << 2)
label_12d030:
    if (ctx->pc == 0x12D030u) {
        ctx->pc = 0x12D034u;
        goto label_12d034;
    }
    ctx->pc = 0x12D02Cu;
    {
        const bool branch_taken_0x12d02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d02c) {
            ctx->pc = 0x12D094u;
            goto label_12d094;
        }
    }
    ctx->pc = 0x12D034u;
label_12d034:
    // 0x12d034: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12d034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12d038:
    // 0x12d038: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x12d038u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d03c:
    // 0x12d03c: 0xb04021  addu        $t0, $a1, $s0
    ctx->pc = 0x12d03cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12d040:
    // 0x12d040: 0x83040  sll         $a2, $t0, 1
    ctx->pc = 0x12d040u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
label_12d044:
    // 0x12d044: 0xd03821  addu        $a3, $a2, $s0
    ctx->pc = 0x12d044u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_12d048:
    // 0x12d048: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x12d048u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_12d04c:
    // 0x12d04c: 0x3c080027  lui         $t0, 0x27
    ctx->pc = 0x12d04cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)39 << 16));
label_12d050:
    // 0x12d050: 0x2507f520  addiu       $a3, $t0, -0xAE0
    ctx->pc = 0x12d050u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 4294964512));
label_12d054:
    // 0x12d054: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x12d054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
label_12d058:
    // 0x12d058: 0xacc3000c  sw          $v1, 0xC($a2)
    ctx->pc = 0x12d058u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 3));
label_12d05c:
    // 0x12d05c: 0x10000206  b           . + 4 + (0x206 << 2)
label_12d060:
    if (ctx->pc == 0x12D060u) {
        ctx->pc = 0x12D064u;
        goto label_12d064;
    }
    ctx->pc = 0x12D05Cu;
    {
        const bool branch_taken_0x12d05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d05c) {
            ctx->pc = 0x12D878u;
            goto label_12d878;
        }
    }
    ctx->pc = 0x12D064u;
label_12d064:
    // 0x12d064: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x12d064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_12d068:
    // 0x12d068: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x12d068u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d06c:
    // 0x12d06c: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x12d06cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12d070:
    // 0x12d070: 0x53040  sll         $a2, $a1, 1
    ctx->pc = 0x12d070u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_12d074:
    // 0x12d074: 0xd02821  addu        $a1, $a2, $s0
    ctx->pc = 0x12d074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_12d078:
    // 0x12d078: 0x538c0  sll         $a3, $a1, 3
    ctx->pc = 0x12d078u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_12d07c:
    // 0x12d07c: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x12d07cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_12d080:
    // 0x12d080: 0x24a6f520  addiu       $a2, $a1, -0xAE0
    ctx->pc = 0x12d080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964512));
label_12d084:
    // 0x12d084: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x12d084u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_12d088:
    // 0x12d088: 0xacc4000c  sw          $a0, 0xC($a2)
    ctx->pc = 0x12d088u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 4));
label_12d08c:
    // 0x12d08c: 0x100001fa  b           . + 4 + (0x1FA << 2)
label_12d090:
    if (ctx->pc == 0x12D090u) {
        ctx->pc = 0x12D094u;
        goto label_12d094;
    }
    ctx->pc = 0x12D08Cu;
    {
        const bool branch_taken_0x12d08c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d08c) {
            ctx->pc = 0x12D878u;
            goto label_12d878;
        }
    }
    ctx->pc = 0x12D094u;
label_12d094:
    // 0x12d094: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x12d094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_12d098:
    // 0x12d098: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x12d098u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d09c:
    // 0x12d09c: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x12d09cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_12d0a0:
    // 0x12d0a0: 0x34040  sll         $t0, $v1, 1
    ctx->pc = 0x12d0a0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_12d0a4:
    // 0x12d0a4: 0x1103021  addu        $a2, $t0, $s0
    ctx->pc = 0x12d0a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 16)));
label_12d0a8:
    // 0x12d0a8: 0x638c0  sll         $a3, $a2, 3
    ctx->pc = 0x12d0a8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_12d0ac:
    // 0x12d0ac: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x12d0acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_12d0b0:
    // 0x12d0b0: 0x24c5f520  addiu       $a1, $a2, -0xAE0
    ctx->pc = 0x12d0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964512));
label_12d0b4:
    // 0x12d0b4: 0xa73021  addu        $a2, $a1, $a3
    ctx->pc = 0x12d0b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
label_12d0b8:
    // 0x12d0b8: 0xacc4000c  sw          $a0, 0xC($a2)
    ctx->pc = 0x12d0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 4));
label_12d0bc:
    // 0x12d0bc: 0x100001ee  b           . + 4 + (0x1EE << 2)
label_12d0c0:
    if (ctx->pc == 0x12D0C0u) {
        ctx->pc = 0x12D0C4u;
        goto label_12d0c4;
    }
    ctx->pc = 0x12D0BCu;
    {
        const bool branch_taken_0x12d0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d0bc) {
            ctx->pc = 0x12D878u;
            goto label_12d878;
        }
    }
    ctx->pc = 0x12D0C4u;
label_12d0c4:
    // 0x12d0c4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x12d0c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_12d0c8:
    // 0x12d0c8: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x12d0c8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_12d0cc:
    // 0x12d0cc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x12d0ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_12d0d0:
    // 0x12d0d0: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x12d0d0u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_12d0d4:
    // 0x12d0d4: 0xc042a14  jal         func_10A850
label_12d0d8:
    if (ctx->pc == 0x12D0D8u) {
        ctx->pc = 0x12D0DCu;
        goto label_12d0dc;
    }
    ctx->pc = 0x12D0D4u;
    SET_GPR_U32(ctx, 31, 0x12D0DCu);
    ctx->pc = 0x10A850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A850u, 0x12D0D4u, 0x12D0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D0DCu;
label_12d0dc:
    // 0x12d0dc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x12d0dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_12d0e0:
    // 0x12d0e0: 0x1480000d  bnez        $a0, . + 4 + (0xD << 2)
label_12d0e4:
    if (ctx->pc == 0x12D0E4u) {
        ctx->pc = 0x12D0E8u;
        goto label_12d0e8;
    }
    ctx->pc = 0x12D0E0u;
    {
        const bool branch_taken_0x12d0e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d0e0) {
            ctx->pc = 0x12D118u;
            goto label_12d118;
        }
    }
    ctx->pc = 0x12D0E8u;
label_12d0e8:
    // 0x12d0e8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x12d0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_12d0ec:
    // 0x12d0ec: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x12d0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d0f0:
    // 0x12d0f0: 0xb02021  addu        $a0, $a1, $s0
    ctx->pc = 0x12d0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12d0f4:
    // 0x12d0f4: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x12d0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_12d0f8:
    // 0x12d0f8: 0x903021  addu        $a2, $a0, $s0
    ctx->pc = 0x12d0f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12d0fc:
    // 0x12d0fc: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x12d0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_12d100:
    // 0x12d100: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12d100u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12d104:
    // 0x12d104: 0x2484f520  addiu       $a0, $a0, -0xAE0
    ctx->pc = 0x12d104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12d108:
    // 0x12d108: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x12d108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_12d10c:
    // 0x12d10c: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x12d10cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
label_12d110:
    // 0x12d110: 0x100001d9  b           . + 4 + (0x1D9 << 2)
label_12d114:
    if (ctx->pc == 0x12D114u) {
        ctx->pc = 0x12D118u;
        goto label_12d118;
    }
    ctx->pc = 0x12D110u;
    {
        const bool branch_taken_0x12d110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d110) {
            ctx->pc = 0x12D878u;
            goto label_12d878;
        }
    }
    ctx->pc = 0x12D118u;
label_12d118:
    // 0x12d118: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x12d118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_12d11c:
    // 0x12d11c: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x12d11cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d120:
    // 0x12d120: 0xb03821  addu        $a3, $a1, $s0
    ctx->pc = 0x12d120u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12d124:
    // 0x12d124: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x12d124u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
label_12d128:
    // 0x12d128: 0xd02821  addu        $a1, $a2, $s0
    ctx->pc = 0x12d128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_12d12c:
    // 0x12d12c: 0x538c0  sll         $a3, $a1, 3
    ctx->pc = 0x12d12cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_12d130:
    // 0x12d130: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x12d130u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_12d134:
    // 0x12d134: 0x24c5f520  addiu       $a1, $a2, -0xAE0
    ctx->pc = 0x12d134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964512));
label_12d138:
    // 0x12d138: 0xa72021  addu        $a0, $a1, $a3
    ctx->pc = 0x12d138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
label_12d13c:
    // 0x12d13c: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x12d13cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
label_12d140:
    // 0x12d140: 0x100001cd  b           . + 4 + (0x1CD << 2)
label_12d144:
    if (ctx->pc == 0x12D144u) {
        ctx->pc = 0x12D148u;
        goto label_12d148;
    }
    ctx->pc = 0x12D140u;
    {
        const bool branch_taken_0x12d140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d140) {
            ctx->pc = 0x12D878u;
            goto label_12d878;
        }
    }
    ctx->pc = 0x12D148u;
label_12d148:
    // 0x12d148: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x12d148u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_12d14c:
    // 0x12d14c: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x12d14cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_12d150:
    // 0x12d150: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x12d150u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12d154:
    // 0x12d154: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x12d154u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_12d158:
    // 0x12d158: 0xc042a62  jal         func_10A988
label_12d15c:
    if (ctx->pc == 0x12D15Cu) {
        ctx->pc = 0x12D160u;
        goto label_12d160;
    }
    ctx->pc = 0x12D158u;
    SET_GPR_U32(ctx, 31, 0x12D160u);
    ctx->pc = 0x10A988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A988u, 0x12D158u, 0x12D160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D160u;
label_12d160:
    // 0x12d160: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x12d160u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_12d164:
    // 0x12d164: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12d164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12d168:
    // 0x12d168: 0x148301c3  bne         $a0, $v1, . + 4 + (0x1C3 << 2)
label_12d16c:
    if (ctx->pc == 0x12D16Cu) {
        ctx->pc = 0x12D170u;
        goto label_12d170;
    }
    ctx->pc = 0x12D168u;
    {
        const bool branch_taken_0x12d168 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x12d168) {
            ctx->pc = 0x12D878u;
            goto label_12d878;
        }
    }
    ctx->pc = 0x12D170u;
label_12d170:
    // 0x12d170: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x12d170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_12d174:
    // 0x12d174: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x12d174u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d178:
    // 0x12d178: 0xb02021  addu        $a0, $a1, $s0
    ctx->pc = 0x12d178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12d17c:
    // 0x12d17c: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x12d17cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_12d180:
    // 0x12d180: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x12d180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12d184:
    // 0x12d184: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x12d184u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_12d188:
    // 0x12d188: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12d188u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12d18c:
    // 0x12d18c: 0x2487f520  addiu       $a3, $a0, -0xAE0
    ctx->pc = 0x12d18cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12d190:
    // 0x12d190: 0xe53021  addu        $a2, $a3, $a1
    ctx->pc = 0x12d190u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_12d194:
    // 0x12d194: 0xacc3000c  sw          $v1, 0xC($a2)
    ctx->pc = 0x12d194u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 3));
label_12d198:
    // 0x12d198: 0x100001b7  b           . + 4 + (0x1B7 << 2)
label_12d19c:
    if (ctx->pc == 0x12D19Cu) {
        ctx->pc = 0x12D1A0u;
        goto label_12d1a0;
    }
    ctx->pc = 0x12D198u;
    {
        const bool branch_taken_0x12d198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d198) {
            ctx->pc = 0x12D878u;
            goto label_12d878;
        }
    }
    ctx->pc = 0x12D1A0u;
label_12d1a0:
    // 0x12d1a0: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x12d1a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_12d1a4:
    // 0x12d1a4: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x12d1a4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_12d1a8:
    // 0x12d1a8: 0xc04291c  jal         func_10A470
label_12d1ac:
    if (ctx->pc == 0x12D1ACu) {
        ctx->pc = 0x12D1B0u;
        goto label_12d1b0;
    }
    ctx->pc = 0x12D1A8u;
    SET_GPR_U32(ctx, 31, 0x12D1B0u);
    ctx->pc = 0x10A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A470u, 0x12D1A8u, 0x12D1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D1B0u;
label_12d1b0:
    // 0x12d1b0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x12d1b0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_12d1b4:
    // 0x12d1b4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x12d1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_12d1b8:
    // 0x12d1b8: 0x10a301af  beq         $a1, $v1, . + 4 + (0x1AF << 2)
label_12d1bc:
    if (ctx->pc == 0x12D1BCu) {
        ctx->pc = 0x12D1C0u;
        goto label_12d1c0;
    }
    ctx->pc = 0x12D1B8u;
    {
        const bool branch_taken_0x12d1b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x12d1b8) {
            ctx->pc = 0x12D878u;
            goto label_12d878;
        }
    }
    ctx->pc = 0x12D1C0u;
label_12d1c0:
    // 0x12d1c0: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x12d1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d1c4:
    // 0x12d1c4: 0xb01821  addu        $v1, $a1, $s0
    ctx->pc = 0x12d1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12d1c8:
    // 0x12d1c8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12d1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_12d1cc:
    // 0x12d1cc: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x12d1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12d1d0:
    // 0x12d1d0: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x12d1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_12d1d4:
    // 0x12d1d4: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x12d1d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_12d1d8:
    // 0x12d1d8: 0x24c4f520  addiu       $a0, $a2, -0xAE0
    ctx->pc = 0x12d1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964512));
label_12d1dc:
    // 0x12d1dc: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x12d1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_12d1e0:
    // 0x12d1e0: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x12d1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
label_12d1e4:
    // 0x12d1e4: 0x100001a4  b           . + 4 + (0x1A4 << 2)
label_12d1e8:
    if (ctx->pc == 0x12D1E8u) {
        ctx->pc = 0x12D1ECu;
        goto label_12d1ec;
    }
    ctx->pc = 0x12D1E4u;
    {
        const bool branch_taken_0x12d1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d1e4) {
            ctx->pc = 0x12D878u;
            goto label_12d878;
        }
    }
    ctx->pc = 0x12D1ECu;
label_12d1ec:
    // 0x12d1ec: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x12d1ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_12d1f0:
    // 0x12d1f0: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x12d1f0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_12d1f4:
    // 0x12d1f4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x12d1f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_12d1f8:
    // 0x12d1f8: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x12d1f8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_12d1fc:
    // 0x12d1fc: 0xc042984  jal         func_10A610
label_12d200:
    if (ctx->pc == 0x12D200u) {
        ctx->pc = 0x12D204u;
        goto label_12d204;
    }
    ctx->pc = 0x12D1FCu;
    SET_GPR_U32(ctx, 31, 0x12D204u);
    ctx->pc = 0x10A610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A610u, 0x12D1FCu, 0x12D204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D204u;
label_12d204:
    // 0x12d204: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x12d204u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_12d208:
    // 0x12d208: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
label_12d20c:
    if (ctx->pc == 0x12D20Cu) {
        ctx->pc = 0x12D210u;
        goto label_12d210;
    }
    ctx->pc = 0x12D208u;
    {
        const bool branch_taken_0x12d208 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d208) {
            ctx->pc = 0x12D238u;
            goto label_12d238;
        }
    }
    ctx->pc = 0x12D210u;
label_12d210:
    // 0x12d210: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x12d210u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_12d214:
    // 0x12d214: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x12d214u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d218:
    // 0x12d218: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x12d218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12d21c:
    // 0x12d21c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x12d21cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_12d220:
    // 0x12d220: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x12d220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12d224:
    // 0x12d224: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x12d224u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_12d228:
    // 0x12d228: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x12d228u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_12d22c:
    // 0x12d22c: 0x24a6f520  addiu       $a2, $a1, -0xAE0
    ctx->pc = 0x12d22cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964512));
label_12d230:
    // 0x12d230: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x12d230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_12d234:
    // 0x12d234: 0xac87000c  sw          $a3, 0xC($a0)
    ctx->pc = 0x12d234u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 7));
label_12d238:
    // 0x12d238: 0xa38087a0  sb          $zero, -0x7860($gp)
    ctx->pc = 0x12d238u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936480), (uint8_t)GPR_U32(ctx, 0));
label_12d23c:
    // 0x12d23c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x12d23cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12d240:
    // 0x12d240: 0xa38587a1  sb          $a1, -0x785F($gp)
    ctx->pc = 0x12d240u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936481), (uint8_t)GPR_U32(ctx, 5));
label_12d244:
    // 0x12d244: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x12d244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_12d248:
    // 0x12d248: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x12d248u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_12d24c:
    // 0x12d24c: 0x10000008  b           . + 4 + (0x8 << 2)
label_12d250:
    if (ctx->pc == 0x12D250u) {
        ctx->pc = 0x12D254u;
        goto label_12d254;
    }
    ctx->pc = 0x12D24Cu;
    {
        const bool branch_taken_0x12d24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d24c) {
            ctx->pc = 0x12D270u;
            goto label_12d270;
        }
    }
    ctx->pc = 0x12D254u;
label_12d254:
    // 0x12d254: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x12d254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_12d258:
    // 0x12d258: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x12d258u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_12d25c:
    // 0x12d25c: 0x278387a0  addiu       $v1, $gp, -0x7860
    ctx->pc = 0x12d25cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936480));
label_12d260:
    // 0x12d260: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x12d260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_12d264:
    // 0x12d264: 0xa0a60000  sb          $a2, 0x0($a1)
    ctx->pc = 0x12d264u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6));
label_12d268:
    // 0x12d268: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x12d268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_12d26c:
    // 0x12d26c: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x12d26cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_12d270:
    // 0x12d270: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x12d270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_12d274:
    // 0x12d274: 0x28630006  slti        $v1, $v1, 0x6
    ctx->pc = 0x12d274u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
label_12d278:
    // 0x12d278: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
label_12d27c:
    if (ctx->pc == 0x12D27Cu) {
        ctx->pc = 0x12D280u;
        goto label_12d280;
    }
    ctx->pc = 0x12D278u;
    {
        const bool branch_taken_0x12d278 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d278) {
            ctx->pc = 0x12D254u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d254;
        }
    }
    ctx->pc = 0x12D280u;
label_12d280:
    // 0x12d280: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x12d280u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_12d284:
    // 0x12d284: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x12d284u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_12d288:
    // 0x12d288: 0x278687a0  addiu       $a2, $gp, -0x7860
    ctx->pc = 0x12d288u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936480));
label_12d28c:
    // 0x12d28c: 0xc042abe  jal         func_10AAF8
label_12d290:
    if (ctx->pc == 0x12D290u) {
        ctx->pc = 0x12D294u;
        goto label_12d294;
    }
    ctx->pc = 0x12D28Cu;
    SET_GPR_U32(ctx, 31, 0x12D294u);
    ctx->pc = 0x10AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AAF8u, 0x12D28Cu, 0x12D294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D294u;
label_12d294:
    // 0x12d294: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x12d294u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_12d298:
    // 0x12d298: 0x10600177  beqz        $v1, . + 4 + (0x177 << 2)
label_12d29c:
    if (ctx->pc == 0x12D29Cu) {
        ctx->pc = 0x12D2A0u;
        goto label_12d2a0;
    }
    ctx->pc = 0x12D298u;
    {
        const bool branch_taken_0x12d298 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d298) {
            ctx->pc = 0x12D878u;
            goto label_12d878;
        }
    }
    ctx->pc = 0x12D2A0u;
label_12d2a0:
    // 0x12d2a0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x12d2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_12d2a4:
    // 0x12d2a4: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x12d2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d2a8:
    // 0x12d2a8: 0xb02021  addu        $a0, $a1, $s0
    ctx->pc = 0x12d2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12d2ac:
    // 0x12d2ac: 0x43040  sll         $a2, $a0, 1
    ctx->pc = 0x12d2acu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_12d2b0:
    // 0x12d2b0: 0xd02821  addu        $a1, $a2, $s0
    ctx->pc = 0x12d2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_12d2b4:
    // 0x12d2b4: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x12d2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_12d2b8:
    // 0x12d2b8: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x12d2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_12d2bc:
    // 0x12d2bc: 0x24b1f520  addiu       $s1, $a1, -0xAE0
    ctx->pc = 0x12d2bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964512));
label_12d2c0:
    // 0x12d2c0: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x12d2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_12d2c4:
    // 0x12d2c4: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x12d2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
label_12d2c8:
    // 0x12d2c8: 0x1000016b  b           . + 4 + (0x16B << 2)
label_12d2cc:
    if (ctx->pc == 0x12D2CCu) {
        ctx->pc = 0x12D2D0u;
        goto label_12d2d0;
    }
    ctx->pc = 0x12D2C8u;
    {
        const bool branch_taken_0x12d2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d2c8) {
            ctx->pc = 0x12D878u;
            goto label_12d878;
        }
    }
    ctx->pc = 0x12D2D0u;
label_12d2d0:
    // 0x12d2d0: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x12d2d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_12d2d4:
    // 0x12d2d4: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x12d2d4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_12d2d8:
    // 0x12d2d8: 0xc04291c  jal         func_10A470
label_12d2dc:
    if (ctx->pc == 0x12D2DCu) {
        ctx->pc = 0x12D2E0u;
        goto label_12d2e0;
    }
    ctx->pc = 0x12D2D8u;
    SET_GPR_U32(ctx, 31, 0x12D2E0u);
    ctx->pc = 0x10A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A470u, 0x12D2D8u, 0x12D2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D2E0u;
label_12d2e0:
    // 0x12d2e0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x12d2e0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_12d2e4:
    // 0x12d2e4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x12d2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_12d2e8:
    // 0x12d2e8: 0x10640163  beq         $v1, $a0, . + 4 + (0x163 << 2)
label_12d2ec:
    if (ctx->pc == 0x12D2ECu) {
        ctx->pc = 0x12D2F0u;
        goto label_12d2f0;
    }
    ctx->pc = 0x12D2E8u;
    {
        const bool branch_taken_0x12d2e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x12d2e8) {
            ctx->pc = 0x12D878u;
            goto label_12d878;
        }
    }
    ctx->pc = 0x12D2F0u;
label_12d2f0:
    // 0x12d2f0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x12d2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_12d2f4:
    // 0x12d2f4: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x12d2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d2f8:
    // 0x12d2f8: 0xd03021  addu        $a2, $a2, $s0
    ctx->pc = 0x12d2f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_12d2fc:
    // 0x12d2fc: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x12d2fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_12d300:
    // 0x12d300: 0xd03821  addu        $a3, $a2, $s0
    ctx->pc = 0x12d300u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_12d304:
    // 0x12d304: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x12d304u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_12d308:
    // 0x12d308: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x12d308u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_12d30c:
    // 0x12d30c: 0x24a5f520  addiu       $a1, $a1, -0xAE0
    ctx->pc = 0x12d30cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964512));
label_12d310:
    // 0x12d310: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x12d310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_12d314:
    // 0x12d314: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x12d314u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
label_12d318:
    // 0x12d318: 0x10000157  b           . + 4 + (0x157 << 2)
label_12d31c:
    if (ctx->pc == 0x12D31Cu) {
        ctx->pc = 0x12D320u;
        goto label_12d320;
    }
    ctx->pc = 0x12D318u;
    {
        const bool branch_taken_0x12d318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d318) {
            ctx->pc = 0x12D878u;
            goto label_12d878;
        }
    }
    ctx->pc = 0x12D320u;
label_12d320:
    // 0x12d320: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x12d320u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d324:
    // 0x12d324: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x12d324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12d328:
    // 0x12d328: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12d328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_12d32c:
    // 0x12d32c: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x12d32cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12d330:
    // 0x12d330: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x12d330u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_12d334:
    // 0x12d334: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x12d334u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_12d338:
    // 0x12d338: 0x24a4f520  addiu       $a0, $a1, -0xAE0
    ctx->pc = 0x12d338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964512));
label_12d33c:
    // 0x12d33c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x12d33cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_12d340:
    // 0x12d340: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x12d340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_12d344:
    // 0x12d344: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x12d344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_12d348:
    // 0x12d348: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
label_12d34c:
    if (ctx->pc == 0x12D34Cu) {
        ctx->pc = 0x12D350u;
        goto label_12d350;
    }
    ctx->pc = 0x12D348u;
    {
        const bool branch_taken_0x12d348 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12d348) {
            ctx->pc = 0x12D380u;
            goto label_12d380;
        }
    }
    ctx->pc = 0x12D350u;
label_12d350:
    // 0x12d350: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x12d350u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d354:
    // 0x12d354: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x12d354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12d358:
    // 0x12d358: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12d358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_12d35c:
    // 0x12d35c: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x12d35cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12d360:
    // 0x12d360: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x12d360u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_12d364:
    // 0x12d364: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x12d364u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_12d368:
    // 0x12d368: 0x24a4f520  addiu       $a0, $a1, -0xAE0
    ctx->pc = 0x12d368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964512));
label_12d36c:
    // 0x12d36c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x12d36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_12d370:
    // 0x12d370: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x12d370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_12d374:
    // 0x12d374: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x12d374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_12d378:
    // 0x12d378: 0x1464013f  bne         $v1, $a0, . + 4 + (0x13F << 2)
label_12d37c:
    if (ctx->pc == 0x12D37Cu) {
        ctx->pc = 0x12D380u;
        goto label_12d380;
    }
    ctx->pc = 0x12D378u;
    {
        const bool branch_taken_0x12d378 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x12d378) {
            ctx->pc = 0x12D878u;
            goto label_12d878;
        }
    }
    ctx->pc = 0x12D380u;
label_12d380:
    // 0x12d380: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x12d380u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_12d384:
    // 0x12d384: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x12d384u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_12d388:
    // 0x12d388: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12d388u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_12d38c:
    // 0x12d38c: 0x2466f500  addiu       $a2, $v1, -0xB00
    ctx->pc = 0x12d38cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964480));
label_12d390:
    // 0x12d390: 0xc0428fc  jal         func_10A3F0
label_12d394:
    if (ctx->pc == 0x12D394u) {
        ctx->pc = 0x12D398u;
        goto label_12d398;
    }
    ctx->pc = 0x12D390u;
    SET_GPR_U32(ctx, 31, 0x12D398u);
    ctx->pc = 0x10A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A3F0u, 0x12D390u, 0x12D398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D398u;
label_12d398:
    // 0x12d398: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x12d398u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_12d39c:
    // 0x12d39c: 0x10800136  beqz        $a0, . + 4 + (0x136 << 2)
label_12d3a0:
    if (ctx->pc == 0x12D3A0u) {
        ctx->pc = 0x12D3A4u;
        goto label_12d3a4;
    }
    ctx->pc = 0x12D39Cu;
    {
        const bool branch_taken_0x12d39c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d39c) {
            ctx->pc = 0x12D878u;
            goto label_12d878;
        }
    }
    ctx->pc = 0x12D3A4u;
label_12d3a4:
    // 0x12d3a4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12d3a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
label_12d3a8:
    // 0x12d3a8: 0x9023f500  lbu         $v1, -0xB00($at)
    ctx->pc = 0x12d3a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294964480)));
label_12d3ac:
    // 0x12d3ac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x12d3acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_12d3b0:
    // 0x12d3b0: 0x1460003c  bnez        $v1, . + 4 + (0x3C << 2)
label_12d3b4:
    if (ctx->pc == 0x12D3B4u) {
        ctx->pc = 0x12D3B8u;
        goto label_12d3b8;
    }
    ctx->pc = 0x12D3B0u;
    {
        const bool branch_taken_0x12d3b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d3b0) {
            ctx->pc = 0x12D4A4u;
            goto label_12d4a4;
        }
    }
    ctx->pc = 0x12D3B8u;
label_12d3b8:
    // 0x12d3b8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12d3b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
label_12d3bc:
    // 0x12d3bc: 0x9023f502  lbu         $v1, -0xAFE($at)
    ctx->pc = 0x12d3bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294964482)));
label_12d3c0:
    // 0x12d3c0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x12d3c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_12d3c4:
    // 0x12d3c4: 0x42a00  sll         $a1, $a0, 8
    ctx->pc = 0x12d3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
label_12d3c8:
    // 0x12d3c8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12d3c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
label_12d3cc:
    // 0x12d3cc: 0x9024f503  lbu         $a0, -0xAFD($at)
    ctx->pc = 0x12d3ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294964483)));
label_12d3d0:
    // 0x12d3d0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x12d3d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_12d3d4:
    // 0x12d3d4: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x12d3d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_12d3d8:
    // 0x12d3d8: 0x38a4ffff  xori        $a0, $a1, 0xFFFF
    ctx->pc = 0x12d3d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)65535);
label_12d3dc:
    // 0x12d3dc: 0x7080ae28  paddub      $s5, $a0, $zero
    ctx->pc = 0x12d3dcu;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_12d3e0:
    // 0x12d3e0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12d3e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
label_12d3e4:
    // 0x12d3e4: 0x9024f506  lbu         $a0, -0xAFA($at)
    ctx->pc = 0x12d3e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294964486)));
label_12d3e8:
    // 0x12d3e8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x12d3e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_12d3ec:
    // 0x12d3ec: 0x2484ff80  addiu       $a0, $a0, -0x80
    ctx->pc = 0x12d3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967168));
label_12d3f0:
    // 0x12d3f0: 0x41e3c  dsll32      $v1, $a0, 24
    ctx->pc = 0x12d3f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 24));
label_12d3f4:
    // 0x12d3f4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x12d3f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
label_12d3f8:
    // 0x12d3f8: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x12d3f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
label_12d3fc:
    // 0x12d3fc: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x12d3fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
label_12d400:
    // 0x12d400: 0x7060b628  paddub      $s6, $v1, $zero
    ctx->pc = 0x12d400u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_12d404:
    // 0x12d404: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12d404u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
label_12d408:
    // 0x12d408: 0x9024f507  lbu         $a0, -0xAF9($at)
    ctx->pc = 0x12d408u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294964487)));
label_12d40c:
    // 0x12d40c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x12d40cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_12d410:
    // 0x12d410: 0x2463ff80  addiu       $v1, $v1, -0x80
    ctx->pc = 0x12d410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967168));
label_12d414:
    // 0x12d414: 0x39e3c  dsll32      $s3, $v1, 24
    ctx->pc = 0x12d414u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 24));
label_12d418:
    // 0x12d418: 0x139e3f  dsra32      $s3, $s3, 24
    ctx->pc = 0x12d418u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 24));
label_12d41c:
    // 0x12d41c: 0x13363c  dsll32      $a2, $s3, 24
    ctx->pc = 0x12d41cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) << (32 + 24));
label_12d420:
    // 0x12d420: 0x6363f  dsra32      $a2, $a2, 24
    ctx->pc = 0x12d420u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 24));
label_12d424:
    // 0x12d424: 0x70c0be28  paddub      $s7, $a2, $zero
    ctx->pc = 0x12d424u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_12d428:
    // 0x12d428: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12d428u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
label_12d42c:
    // 0x12d42c: 0x9024f504  lbu         $a0, -0xAFC($at)
    ctx->pc = 0x12d42cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294964484)));
label_12d430:
    // 0x12d430: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x12d430u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_12d434:
    // 0x12d434: 0x2485ff80  addiu       $a1, $a0, -0x80
    ctx->pc = 0x12d434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967168));
label_12d438:
    // 0x12d438: 0x5263c  dsll32      $a0, $a1, 24
    ctx->pc = 0x12d438u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 24));
label_12d43c:
    // 0x12d43c: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x12d43cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
label_12d440:
    // 0x12d440: 0x4363c  dsll32      $a2, $a0, 24
    ctx->pc = 0x12d440u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 24));
label_12d444:
    // 0x12d444: 0x6363f  dsra32      $a2, $a2, 24
    ctx->pc = 0x12d444u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 24));
label_12d448:
    // 0x12d448: 0x70c0f628  paddub      $fp, $a2, $zero
    ctx->pc = 0x12d448u;
    SET_GPR_VEC(ctx, 30, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_12d44c:
    // 0x12d44c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12d44cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
label_12d450:
    // 0x12d450: 0x9024f505  lbu         $a0, -0xAFB($at)
    ctx->pc = 0x12d450u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294964485)));
label_12d454:
    // 0x12d454: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x12d454u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_12d458:
    // 0x12d458: 0x2665ff80  addiu       $a1, $s3, -0x80
    ctx->pc = 0x12d458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967168));
label_12d45c:
    // 0x12d45c: 0x51e3c  dsll32      $v1, $a1, 24
    ctx->pc = 0x12d45cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 24));
label_12d460:
    // 0x12d460: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x12d460u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
label_12d464:
    // 0x12d464: 0xa3a300af  sb          $v1, 0xAF($sp)
    ctx->pc = 0x12d464u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 175), (uint8_t)GPR_U32(ctx, 3));
label_12d468:
    // 0x12d468: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12d468u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
label_12d46c:
    // 0x12d46c: 0x9023f501  lbu         $v1, -0xAFF($at)
    ctx->pc = 0x12d46cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294964481)));
label_12d470:
    // 0x12d470: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x12d470u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_12d474:
    // 0x12d474: 0x51903  sra         $v1, $a1, 4
    ctx->pc = 0x12d474u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 4));
label_12d478:
    // 0x12d478: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x12d478u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d47c:
    // 0x12d47c: 0xd09821  addu        $s3, $a2, $s0
    ctx->pc = 0x12d47cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_12d480:
    // 0x12d480: 0x132840  sll         $a1, $s3, 1
    ctx->pc = 0x12d480u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
label_12d484:
    // 0x12d484: 0xb02021  addu        $a0, $a1, $s0
    ctx->pc = 0x12d484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12d488:
    // 0x12d488: 0x430c0  sll         $a2, $a0, 3
    ctx->pc = 0x12d488u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_12d48c:
    // 0x12d48c: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12d48cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12d490:
    // 0x12d490: 0x2485f520  addiu       $a1, $a0, -0xAE0
    ctx->pc = 0x12d490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12d494:
    // 0x12d494: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x12d494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_12d498:
    // 0x12d498: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x12d498u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
label_12d49c:
    // 0x12d49c: 0x1000000e  b           . + 4 + (0xE << 2)
label_12d4a0:
    if (ctx->pc == 0x12D4A0u) {
        ctx->pc = 0x12D4A4u;
        goto label_12d4a4;
    }
    ctx->pc = 0x12D49Cu;
    {
        const bool branch_taken_0x12d49c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d49c) {
            ctx->pc = 0x12D4D8u;
            goto label_12d4d8;
        }
    }
    ctx->pc = 0x12D4A4u;
label_12d4a4:
    // 0x12d4a4: 0x7000b628  paddub      $s6, $zero, $zero
    ctx->pc = 0x12d4a4u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_12d4a8:
    // 0x12d4a8: 0x7000be28  paddub      $s7, $zero, $zero
    ctx->pc = 0x12d4a8u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_12d4ac:
    // 0x12d4ac: 0x7000f628  paddub      $fp, $zero, $zero
    ctx->pc = 0x12d4acu;
    SET_GPR_VEC(ctx, 30, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_12d4b0:
    // 0x12d4b0: 0xa3a000af  sb          $zero, 0xAF($sp)
    ctx->pc = 0x12d4b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 175), (uint8_t)GPR_U32(ctx, 0));
label_12d4b4:
    // 0x12d4b4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x12d4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d4b8:
    // 0x12d4b8: 0x709821  addu        $s3, $v1, $s0
    ctx->pc = 0x12d4b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12d4bc:
    // 0x12d4bc: 0x131840  sll         $v1, $s3, 1
    ctx->pc = 0x12d4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
label_12d4c0:
    // 0x12d4c0: 0x703021  addu        $a2, $v1, $s0
    ctx->pc = 0x12d4c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12d4c4:
    // 0x12d4c4: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x12d4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_12d4c8:
    // 0x12d4c8: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x12d4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_12d4cc:
    // 0x12d4cc: 0x24a3f520  addiu       $v1, $a1, -0xAE0
    ctx->pc = 0x12d4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964512));
label_12d4d0:
    // 0x12d4d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12d4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_12d4d4:
    // 0x12d4d4: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x12d4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
label_12d4d8:
    // 0x12d4d8: 0x109880  sll         $s3, $s0, 2
    ctx->pc = 0x12d4d8u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d4dc:
    // 0x12d4dc: 0x2703021  addu        $a2, $s3, $s0
    ctx->pc = 0x12d4dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_12d4e0:
    // 0x12d4e0: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x12d4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_12d4e4:
    // 0x12d4e4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x12d4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12d4e8:
    // 0x12d4e8: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x12d4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12d4ec:
    // 0x12d4ec: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12d4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12d4f0:
    // 0x12d4f0: 0x2484f520  addiu       $a0, $a0, -0xAE0
    ctx->pc = 0x12d4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12d4f4:
    // 0x12d4f4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x12d4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_12d4f8:
    // 0x12d4f8: 0x90930056  lbu         $s3, 0x56($a0)
    ctx->pc = 0x12d4f8u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 86)));
label_12d4fc:
    // 0x12d4fc: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x12d4fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_12d500:
    // 0x12d500: 0x30860002  andi        $a2, $a0, 0x2
    ctx->pc = 0x12d500u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
label_12d504:
    // 0x12d504: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x12d504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_12d508:
    // 0x12d508: 0x14c5008d  bne         $a2, $a1, . + 4 + (0x8D << 2)
label_12d50c:
    if (ctx->pc == 0x12D50Cu) {
        ctx->pc = 0x12D510u;
        goto label_12d510;
    }
    ctx->pc = 0x12D508u;
    {
        const bool branch_taken_0x12d508 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x12d508) {
            ctx->pc = 0x12D740u;
            goto label_12d740;
        }
    }
    ctx->pc = 0x12D510u;
label_12d510:
    // 0x12d510: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x12d510u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d514:
    // 0x12d514: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x12d514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12d518:
    // 0x12d518: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x12d518u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_12d51c:
    // 0x12d51c: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x12d51cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12d520:
    // 0x12d520: 0x398c0  sll         $s3, $v1, 3
    ctx->pc = 0x12d520u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12d524:
    // 0x12d524: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x12d524u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_12d528:
    // 0x12d528: 0x24a6f520  addiu       $a2, $a1, -0xAE0
    ctx->pc = 0x12d528u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964512));
label_12d52c:
    // 0x12d52c: 0xd31821  addu        $v1, $a2, $s3
    ctx->pc = 0x12d52cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
label_12d530:
    // 0x12d530: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x12d530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_12d534:
    // 0x12d534: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x12d534u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d538:
    // 0x12d538: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x12d538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12d53c:
    // 0x12d53c: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x12d53cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_12d540:
    // 0x12d540: 0xd03021  addu        $a2, $a2, $s0
    ctx->pc = 0x12d540u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_12d544:
    // 0x12d544: 0x698c0  sll         $s3, $a2, 3
    ctx->pc = 0x12d544u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_12d548:
    // 0x12d548: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x12d548u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_12d54c:
    // 0x12d54c: 0x24c6f520  addiu       $a2, $a2, -0xAE0
    ctx->pc = 0x12d54cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964512));
label_12d550:
    // 0x12d550: 0xd32821  addu        $a1, $a2, $s3
    ctx->pc = 0x12d550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
label_12d554:
    // 0x12d554: 0x8ca50030  lw          $a1, 0x30($a1)
    ctx->pc = 0x12d554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
label_12d558:
    // 0x12d558: 0x85082b  sltu        $at, $a0, $a1
    ctx->pc = 0x12d558u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_12d55c:
    // 0x12d55c: 0x10200034  beqz        $at, . + 4 + (0x34 << 2)
label_12d560:
    if (ctx->pc == 0x12D560u) {
        ctx->pc = 0x12D564u;
        goto label_12d564;
    }
    ctx->pc = 0x12D55Cu;
    {
        const bool branch_taken_0x12d55c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d55c) {
            ctx->pc = 0x12D630u;
            goto label_12d630;
        }
    }
    ctx->pc = 0x12D564u;
label_12d564:
    // 0x12d564: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x12d564u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d568:
    // 0x12d568: 0xb01821  addu        $v1, $a1, $s0
    ctx->pc = 0x12d568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12d56c:
    // 0x12d56c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x12d56cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_12d570:
    // 0x12d570: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x12d570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12d574:
    // 0x12d574: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x12d574u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12d578:
    // 0x12d578: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12d578u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12d57c:
    // 0x12d57c: 0x2483f520  addiu       $v1, $a0, -0xAE0
    ctx->pc = 0x12d57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12d580:
    // 0x12d580: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x12d580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_12d584:
    // 0x12d584: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x12d584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_12d588:
    // 0x12d588: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x12d588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_12d58c:
    // 0x12d58c: 0xac650034  sw          $a1, 0x34($v1)
    ctx->pc = 0x12d58cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 5));
label_12d590:
    // 0x12d590: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x12d590u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d594:
    // 0x12d594: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x12d594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12d598:
    // 0x12d598: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x12d598u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_12d59c:
    // 0x12d59c: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x12d59cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12d5a0:
    // 0x12d5a0: 0x540c0  sll         $t0, $a1, 3
    ctx->pc = 0x12d5a0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_12d5a4:
    // 0x12d5a4: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x12d5a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_12d5a8:
    // 0x12d5a8: 0x24c7f520  addiu       $a3, $a2, -0xAE0
    ctx->pc = 0x12d5a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964512));
label_12d5ac:
    // 0x12d5ac: 0xe83021  addu        $a2, $a3, $t0
    ctx->pc = 0x12d5acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_12d5b0:
    // 0x12d5b0: 0x8cc80010  lw          $t0, 0x10($a2)
    ctx->pc = 0x12d5b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_12d5b4:
    // 0x12d5b4: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x12d5b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_12d5b8:
    // 0x12d5b8: 0x15070061  bne         $t0, $a3, . + 4 + (0x61 << 2)
label_12d5bc:
    if (ctx->pc == 0x12D5BCu) {
        ctx->pc = 0x12D5C0u;
        goto label_12d5c0;
    }
    ctx->pc = 0x12D5B8u;
    {
        const bool branch_taken_0x12d5b8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 7));
        if (branch_taken_0x12d5b8) {
            ctx->pc = 0x12D740u;
            goto label_12d740;
        }
    }
    ctx->pc = 0x12D5C0u;
label_12d5c0:
    // 0x12d5c0: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x12d5c0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d5c4:
    // 0x12d5c4: 0xd02021  addu        $a0, $a2, $s0
    ctx->pc = 0x12d5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_12d5c8:
    // 0x12d5c8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x12d5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_12d5cc:
    // 0x12d5cc: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x12d5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12d5d0:
    // 0x12d5d0: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x12d5d0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_12d5d4:
    // 0x12d5d4: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x12d5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_12d5d8:
    // 0x12d5d8: 0x24a7f520  addiu       $a3, $a1, -0xAE0
    ctx->pc = 0x12d5d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964512));
label_12d5dc:
    // 0x12d5dc: 0xe62821  addu        $a1, $a3, $a2
    ctx->pc = 0x12d5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
label_12d5e0:
    // 0x12d5e0: 0x90a60038  lbu         $a2, 0x38($a1)
    ctx->pc = 0x12d5e0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 56)));
label_12d5e4:
    // 0x12d5e4: 0xa3868798  sb          $a2, -0x7868($gp)
    ctx->pc = 0x12d5e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936472), (uint8_t)GPR_U32(ctx, 6));
label_12d5e8:
    // 0x12d5e8: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x12d5e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d5ec:
    // 0x12d5ec: 0xd02021  addu        $a0, $a2, $s0
    ctx->pc = 0x12d5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_12d5f0:
    // 0x12d5f0: 0x43040  sll         $a2, $a0, 1
    ctx->pc = 0x12d5f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_12d5f4:
    // 0x12d5f4: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x12d5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_12d5f8:
    // 0x12d5f8: 0x340c0  sll         $t0, $v1, 3
    ctx->pc = 0x12d5f8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12d5fc:
    // 0x12d5fc: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x12d5fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_12d600:
    // 0x12d600: 0x24c7f520  addiu       $a3, $a2, -0xAE0
    ctx->pc = 0x12d600u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964512));
label_12d604:
    // 0x12d604: 0xe83021  addu        $a2, $a3, $t0
    ctx->pc = 0x12d604u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_12d608:
    // 0x12d608: 0x90c50039  lbu         $a1, 0x39($a2)
    ctx->pc = 0x12d608u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 57)));
label_12d60c:
    // 0x12d60c: 0xa3858799  sb          $a1, -0x7867($gp)
    ctx->pc = 0x12d60cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936473), (uint8_t)GPR_U32(ctx, 5));
label_12d610:
    // 0x12d610: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x12d610u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_12d614:
    // 0x12d614: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x12d614u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_12d618:
    // 0x12d618: 0x27868798  addiu       $a2, $gp, -0x7868
    ctx->pc = 0x12d618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936472));
label_12d61c:
    // 0x12d61c: 0xc042a90  jal         func_10AA40
label_12d620:
    if (ctx->pc == 0x12D620u) {
        ctx->pc = 0x12D624u;
        goto label_12d624;
    }
    ctx->pc = 0x12D61Cu;
    SET_GPR_U32(ctx, 31, 0x12D624u);
    ctx->pc = 0x10AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AA40u, 0x12D61Cu, 0x12D624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D624u;
label_12d624:
    // 0x12d624: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x12d624u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_12d628:
    // 0x12d628: 0x10000045  b           . + 4 + (0x45 << 2)
label_12d62c:
    if (ctx->pc == 0x12D62Cu) {
        ctx->pc = 0x12D630u;
        goto label_12d630;
    }
    ctx->pc = 0x12D628u;
    {
        const bool branch_taken_0x12d628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d628) {
            ctx->pc = 0x12D740u;
            goto label_12d740;
        }
    }
    ctx->pc = 0x12D630u;
label_12d630:
    // 0x12d630: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x12d630u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d634:
    // 0x12d634: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x12d634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12d638:
    // 0x12d638: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x12d638u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_12d63c:
    // 0x12d63c: 0xb02021  addu        $a0, $a1, $s0
    ctx->pc = 0x12d63cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12d640:
    // 0x12d640: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x12d640u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_12d644:
    // 0x12d644: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x12d644u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_12d648:
    // 0x12d648: 0x24c5f520  addiu       $a1, $a2, -0xAE0
    ctx->pc = 0x12d648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964512));
label_12d64c:
    // 0x12d64c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x12d64cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_12d650:
    // 0x12d650: 0xa0800038  sb          $zero, 0x38($a0)
    ctx->pc = 0x12d650u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 56), (uint8_t)GPR_U32(ctx, 0));
label_12d654:
    // 0x12d654: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x12d654u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d658:
    // 0x12d658: 0x902821  addu        $a1, $a0, $s0
    ctx->pc = 0x12d658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12d65c:
    // 0x12d65c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x12d65cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_12d660:
    // 0x12d660: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x12d660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12d664:
    // 0x12d664: 0x538c0  sll         $a3, $a1, 3
    ctx->pc = 0x12d664u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_12d668:
    // 0x12d668: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x12d668u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_12d66c:
    // 0x12d66c: 0x24c5f520  addiu       $a1, $a2, -0xAE0
    ctx->pc = 0x12d66cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964512));
label_12d670:
    // 0x12d670: 0xa73821  addu        $a3, $a1, $a3
    ctx->pc = 0x12d670u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
label_12d674:
    // 0x12d674: 0xa0e00039  sb          $zero, 0x39($a3)
    ctx->pc = 0x12d674u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 57), (uint8_t)GPR_U32(ctx, 0));
label_12d678:
    // 0x12d678: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x12d678u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d67c:
    // 0x12d67c: 0xd02821  addu        $a1, $a2, $s0
    ctx->pc = 0x12d67cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_12d680:
    // 0x12d680: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x12d680u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_12d684:
    // 0x12d684: 0x903021  addu        $a2, $a0, $s0
    ctx->pc = 0x12d684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12d688:
    // 0x12d688: 0x638c0  sll         $a3, $a2, 3
    ctx->pc = 0x12d688u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_12d68c:
    // 0x12d68c: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12d68cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12d690:
    // 0x12d690: 0x2483f520  addiu       $v1, $a0, -0xAE0
    ctx->pc = 0x12d690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12d694:
    // 0x12d694: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x12d694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_12d698:
    // 0x12d698: 0x8c650010  lw          $a1, 0x10($v1)
    ctx->pc = 0x12d698u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_12d69c:
    // 0x12d69c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x12d69cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_12d6a0:
    // 0x12d6a0: 0x14a40027  bne         $a1, $a0, . + 4 + (0x27 << 2)
label_12d6a4:
    if (ctx->pc == 0x12D6A4u) {
        ctx->pc = 0x12D6A8u;
        goto label_12d6a8;
    }
    ctx->pc = 0x12D6A0u;
    {
        const bool branch_taken_0x12d6a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x12d6a0) {
            ctx->pc = 0x12D740u;
            goto label_12d740;
        }
    }
    ctx->pc = 0x12D6A8u;
label_12d6a8:
    // 0x12d6a8: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x12d6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d6ac:
    // 0x12d6ac: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x12d6acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12d6b0:
    // 0x12d6b0: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x12d6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_12d6b4:
    // 0x12d6b4: 0xb02021  addu        $a0, $a1, $s0
    ctx->pc = 0x12d6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12d6b8:
    // 0x12d6b8: 0x438c0  sll         $a3, $a0, 3
    ctx->pc = 0x12d6b8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_12d6bc:
    // 0x12d6bc: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x12d6bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_12d6c0:
    // 0x12d6c0: 0x24c5f520  addiu       $a1, $a2, -0xAE0
    ctx->pc = 0x12d6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964512));
label_12d6c4:
    // 0x12d6c4: 0xa71821  addu        $v1, $a1, $a3
    ctx->pc = 0x12d6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
label_12d6c8:
    // 0x12d6c8: 0x90650038  lbu         $a1, 0x38($v1)
    ctx->pc = 0x12d6c8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 56)));
label_12d6cc:
    // 0x12d6cc: 0xa3858798  sb          $a1, -0x7868($gp)
    ctx->pc = 0x12d6ccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936472), (uint8_t)GPR_U32(ctx, 5));
label_12d6d0:
    // 0x12d6d0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x12d6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d6d4:
    // 0x12d6d4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x12d6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12d6d8:
    // 0x12d6d8: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x12d6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_12d6dc:
    // 0x12d6dc: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x12d6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12d6e0:
    // 0x12d6e0: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x12d6e0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_12d6e4:
    // 0x12d6e4: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12d6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12d6e8:
    // 0x12d6e8: 0x2485f520  addiu       $a1, $a0, -0xAE0
    ctx->pc = 0x12d6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12d6ec:
    // 0x12d6ec: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x12d6ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_12d6f0:
    // 0x12d6f0: 0x90c40039  lbu         $a0, 0x39($a2)
    ctx->pc = 0x12d6f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 57)));
label_12d6f4:
    // 0x12d6f4: 0xa3848799  sb          $a0, -0x7867($gp)
    ctx->pc = 0x12d6f4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936473), (uint8_t)GPR_U32(ctx, 4));
label_12d6f8:
    // 0x12d6f8: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x12d6f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_12d6fc:
    // 0x12d6fc: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x12d6fcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_12d700:
    // 0x12d700: 0x27878798  addiu       $a3, $gp, -0x7868
    ctx->pc = 0x12d700u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936472));
label_12d704:
    // 0x12d704: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x12d704u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_12d708:
    // 0x12d708: 0xc042a90  jal         func_10AA40
label_12d70c:
    if (ctx->pc == 0x12D70Cu) {
        ctx->pc = 0x12D710u;
        goto label_12d710;
    }
    ctx->pc = 0x12D708u;
    SET_GPR_U32(ctx, 31, 0x12D710u);
    ctx->pc = 0x10AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AA40u, 0x12D708u, 0x12D710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D710u;
label_12d710:
    // 0x12d710: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x12d710u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_12d714:
    // 0x12d714: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x12d714u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d718:
    // 0x12d718: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x12d718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12d71c:
    // 0x12d71c: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x12d71cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_12d720:
    // 0x12d720: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x12d720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12d724:
    // 0x12d724: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x12d724u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_12d728:
    // 0x12d728: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x12d728u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_12d72c:
    // 0x12d72c: 0x24c4f520  addiu       $a0, $a2, -0xAE0
    ctx->pc = 0x12d72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964512));
label_12d730:
    // 0x12d730: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x12d730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_12d734:
    // 0x12d734: 0x90a40056  lbu         $a0, 0x56($a1)
    ctx->pc = 0x12d734u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 86)));
label_12d738:
    // 0x12d738: 0x309200fd  andi        $s2, $a0, 0xFD
    ctx->pc = 0x12d738u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)253);
label_12d73c:
    // 0x12d73c: 0xa0b20056  sb          $s2, 0x56($a1)
    ctx->pc = 0x12d73cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 86), (uint8_t)GPR_U32(ctx, 18));
label_12d740:
    // 0x12d740: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x12d740u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d744:
    // 0x12d744: 0xd02021  addu        $a0, $a2, $s0
    ctx->pc = 0x12d744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_12d748:
    // 0x12d748: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x12d748u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_12d74c:
    // 0x12d74c: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x12d74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12d750:
    // 0x12d750: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x12d750u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_12d754:
    // 0x12d754: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12d754u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12d758:
    // 0x12d758: 0x2484f520  addiu       $a0, $a0, -0xAE0
    ctx->pc = 0x12d758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12d75c:
    // 0x12d75c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x12d75cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_12d760:
    // 0x12d760: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x12d760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_12d764:
    // 0x12d764: 0x10800044  beqz        $a0, . + 4 + (0x44 << 2)
label_12d768:
    if (ctx->pc == 0x12D768u) {
        ctx->pc = 0x12D76Cu;
        goto label_12d76c;
    }
    ctx->pc = 0x12D764u;
    {
        const bool branch_taken_0x12d764 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d764) {
            ctx->pc = 0x12D878u;
            goto label_12d878;
        }
    }
    ctx->pc = 0x12D76Cu;
label_12d76c:
    // 0x12d76c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x12d76cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d770:
    // 0x12d770: 0x709021  addu        $s2, $v1, $s0
    ctx->pc = 0x12d770u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12d774:
    // 0x12d774: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x12d774u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_12d778:
    // 0x12d778: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x12d778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12d77c:
    // 0x12d77c: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x12d77cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12d780:
    // 0x12d780: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12d780u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_12d784:
    // 0x12d784: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12d784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
label_12d788:
    // 0x12d788: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x12d788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_12d78c:
    // 0x12d78c: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x12d78cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_12d790:
    // 0x12d790: 0x10800027  beqz        $a0, . + 4 + (0x27 << 2)
label_12d794:
    if (ctx->pc == 0x12D794u) {
        ctx->pc = 0x12D798u;
        goto label_12d798;
    }
    ctx->pc = 0x12D790u;
    {
        const bool branch_taken_0x12d790 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d790) {
            ctx->pc = 0x12D830u;
            goto label_12d830;
        }
    }
    ctx->pc = 0x12D798u;
label_12d798:
    // 0x12d798: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x12d798u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d79c:
    // 0x12d79c: 0xd02821  addu        $a1, $a2, $s0
    ctx->pc = 0x12d79cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_12d7a0:
    // 0x12d7a0: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x12d7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_12d7a4:
    // 0x12d7a4: 0x902821  addu        $a1, $a0, $s0
    ctx->pc = 0x12d7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12d7a8:
    // 0x12d7a8: 0x588c0  sll         $s1, $a1, 3
    ctx->pc = 0x12d7a8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_12d7ac:
    // 0x12d7ac: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12d7acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12d7b0:
    // 0x12d7b0: 0x2483f520  addiu       $v1, $a0, -0xAE0
    ctx->pc = 0x12d7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12d7b4:
    // 0x12d7b4: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x12d7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_12d7b8:
    // 0x12d7b8: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x12d7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_12d7bc:
    // 0x12d7bc: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x12d7bcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d7c0:
    // 0x12d7c0: 0xd03021  addu        $a2, $a2, $s0
    ctx->pc = 0x12d7c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_12d7c4:
    // 0x12d7c4: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x12d7c4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_12d7c8:
    // 0x12d7c8: 0xd03821  addu        $a3, $a2, $s0
    ctx->pc = 0x12d7c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_12d7cc:
    // 0x12d7cc: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x12d7ccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_12d7d0:
    // 0x12d7d0: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x12d7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_12d7d4:
    // 0x12d7d4: 0x24a5f520  addiu       $a1, $a1, -0xAE0
    ctx->pc = 0x12d7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964512));
label_12d7d8:
    // 0x12d7d8: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x12d7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_12d7dc:
    // 0x12d7dc: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x12d7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_12d7e0:
    // 0x12d7e0: 0x10640013  beq         $v1, $a0, . + 4 + (0x13 << 2)
label_12d7e4:
    if (ctx->pc == 0x12D7E4u) {
        ctx->pc = 0x12D7E8u;
        goto label_12d7e8;
    }
    ctx->pc = 0x12D7E0u;
    {
        const bool branch_taken_0x12d7e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x12d7e0) {
            ctx->pc = 0x12D830u;
            goto label_12d830;
        }
    }
    ctx->pc = 0x12D7E8u;
label_12d7e8:
    // 0x12d7e8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x12d7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d7ec:
    // 0x12d7ec: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x12d7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12d7f0:
    // 0x12d7f0: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x12d7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_12d7f4:
    // 0x12d7f4: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x12d7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12d7f8:
    // 0x12d7f8: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x12d7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12d7fc:
    // 0x12d7fc: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12d7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12d800:
    // 0x12d800: 0x2483f520  addiu       $v1, $a0, -0xAE0
    ctx->pc = 0x12d800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12d804:
    // 0x12d804: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x12d804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_12d808:
    // 0x12d808: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x12d808u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
label_12d80c:
    // 0x12d80c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x12d80cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d810:
    // 0x12d810: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x12d810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12d814:
    // 0x12d814: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12d814u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_12d818:
    // 0x12d818: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x12d818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12d81c:
    // 0x12d81c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12d81cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12d820:
    // 0x12d820: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12d820u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_12d824:
    // 0x12d824: 0x2465f520  addiu       $a1, $v1, -0xAE0
    ctx->pc = 0x12d824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
label_12d828:
    // 0x12d828: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x12d828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_12d82c:
    // 0x12d82c: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x12d82cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_12d830:
    // 0x12d830: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x12d830u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d834:
    // 0x12d834: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x12d834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12d838:
    // 0x12d838: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x12d838u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_12d83c:
    // 0x12d83c: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x12d83cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12d840:
    // 0x12d840: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x12d840u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12d844:
    // 0x12d844: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12d844u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12d848:
    // 0x12d848: 0x2483f520  addiu       $v1, $a0, -0xAE0
    ctx->pc = 0x12d848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12d84c:
    // 0x12d84c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x12d84cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_12d850:
    // 0x12d850: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x12d850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_12d854:
    // 0x12d854: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x12d854u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12d858:
    // 0x12d858: 0x902821  addu        $a1, $a0, $s0
    ctx->pc = 0x12d858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12d85c:
    // 0x12d85c: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x12d85cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_12d860:
    // 0x12d860: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x12d860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12d864:
    // 0x12d864: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x12d864u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_12d868:
    // 0x12d868: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12d868u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12d86c:
    // 0x12d86c: 0x2484f520  addiu       $a0, $a0, -0xAE0
    ctx->pc = 0x12d86cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12d870:
    // 0x12d870: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x12d870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_12d874:
    // 0x12d874: 0xac830014  sw          $v1, 0x14($a0)
    ctx->pc = 0x12d874u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
label_12d878:
    // 0x12d878: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x12d878u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_12d87c:
    // 0x12d87c: 0x16263c  dsll32      $a0, $s6, 24
    ctx->pc = 0x12d87cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) << (32 + 24));
label_12d880:
    // 0x12d880: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x12d880u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
label_12d884:
    // 0x12d884: 0x938387b0  lbu         $v1, -0x7850($gp)
    ctx->pc = 0x12d884u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936496)));
label_12d888:
    // 0x12d888: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x12d888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_12d88c:
    // 0x12d88c: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x12d88cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_12d890:
    // 0x12d890: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
label_12d894:
    if (ctx->pc == 0x12D894u) {
        ctx->pc = 0x12D898u;
        goto label_12d898;
    }
    ctx->pc = 0x12D890u;
    {
        const bool branch_taken_0x12d890 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d890) {
            ctx->pc = 0x12D8B8u;
            goto label_12d8b8;
        }
    }
    ctx->pc = 0x12D898u;
label_12d898:
    // 0x12d898: 0x16600007  bnez        $s3, . + 4 + (0x7 << 2)
label_12d89c:
    if (ctx->pc == 0x12D89Cu) {
        ctx->pc = 0x12D8A0u;
        goto label_12d8a0;
    }
    ctx->pc = 0x12D898u;
    {
        const bool branch_taken_0x12d898 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d898) {
            ctx->pc = 0x12D8B8u;
            goto label_12d8b8;
        }
    }
    ctx->pc = 0x12D8A0u;
label_12d8a0:
    // 0x12d8a0: 0x3c040008  lui         $a0, 0x8
    ctx->pc = 0x12d8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8 << 16));
label_12d8a4:
    // 0x12d8a4: 0x2a41825  or          $v1, $s5, $a0
    ctx->pc = 0x12d8a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) | GPR_U64(ctx, 4));
label_12d8a8:
    // 0x12d8a8: 0x7060ae28  paddub      $s5, $v1, $zero
    ctx->pc = 0x12d8a8u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_12d8ac:
    // 0x12d8ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12d8acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12d8b0:
    // 0x12d8b0: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x12d8b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_12d8b4:
    // 0x12d8b4: 0x0  nop
    ctx->pc = 0x12d8b4u;
    // NOP
label_12d8b8:
    // 0x12d8b8: 0x16363c  dsll32      $a2, $s6, 24
    ctx->pc = 0x12d8b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) << (32 + 24));
label_12d8bc:
    // 0x12d8bc: 0x6363f  dsra32      $a2, $a2, 24
    ctx->pc = 0x12d8bcu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 24));
label_12d8c0:
    // 0x12d8c0: 0x938487b0  lbu         $a0, -0x7850($gp)
    ctx->pc = 0x12d8c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936496)));
label_12d8c4:
    // 0x12d8c4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x12d8c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_12d8c8:
    // 0x12d8c8: 0x42823  negu        $a1, $a0
    ctx->pc = 0x12d8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_12d8cc:
    // 0x12d8cc: 0xc5082a  slt         $at, $a2, $a1
    ctx->pc = 0x12d8ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_12d8d0:
    // 0x12d8d0: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
label_12d8d4:
    if (ctx->pc == 0x12D8D4u) {
        ctx->pc = 0x12D8D8u;
        goto label_12d8d8;
    }
    ctx->pc = 0x12D8D0u;
    {
        const bool branch_taken_0x12d8d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d8d0) {
            ctx->pc = 0x12D8F8u;
            goto label_12d8f8;
        }
    }
    ctx->pc = 0x12D8D8u;
label_12d8d8:
    // 0x12d8d8: 0x16600007  bnez        $s3, . + 4 + (0x7 << 2)
label_12d8dc:
    if (ctx->pc == 0x12D8DCu) {
        ctx->pc = 0x12D8E0u;
        goto label_12d8e0;
    }
    ctx->pc = 0x12D8D8u;
    {
        const bool branch_taken_0x12d8d8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d8d8) {
            ctx->pc = 0x12D8F8u;
            goto label_12d8f8;
        }
    }
    ctx->pc = 0x12D8E0u;
label_12d8e0:
    // 0x12d8e0: 0x3c040004  lui         $a0, 0x4
    ctx->pc = 0x12d8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4 << 16));
label_12d8e4:
    // 0x12d8e4: 0x2a43025  or          $a2, $s5, $a0
    ctx->pc = 0x12d8e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 21) | GPR_U64(ctx, 4));
label_12d8e8:
    // 0x12d8e8: 0x70c0ae28  paddub      $s5, $a2, $zero
    ctx->pc = 0x12d8e8u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_12d8ec:
    // 0x12d8ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12d8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12d8f0:
    // 0x12d8f0: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x12d8f0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_12d8f4:
    // 0x12d8f4: 0x0  nop
    ctx->pc = 0x12d8f4u;
    // NOP
label_12d8f8:
    // 0x12d8f8: 0x172e3c  dsll32      $a1, $s7, 24
    ctx->pc = 0x12d8f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) << (32 + 24));
label_12d8fc:
    // 0x12d8fc: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x12d8fcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
label_12d900:
    // 0x12d900: 0x938387b0  lbu         $v1, -0x7850($gp)
    ctx->pc = 0x12d900u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936496)));
label_12d904:
    // 0x12d904: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x12d904u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_12d908:
    // 0x12d908: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x12d908u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_12d90c:
    // 0x12d90c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
label_12d910:
    if (ctx->pc == 0x12D910u) {
        ctx->pc = 0x12D914u;
        goto label_12d914;
    }
    ctx->pc = 0x12D90Cu;
    {
        const bool branch_taken_0x12d90c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d90c) {
            ctx->pc = 0x12D930u;
            goto label_12d930;
        }
    }
    ctx->pc = 0x12D914u;
label_12d914:
    // 0x12d914: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
label_12d918:
    if (ctx->pc == 0x12D918u) {
        ctx->pc = 0x12D91Cu;
        goto label_12d91c;
    }
    ctx->pc = 0x12D914u;
    {
        const bool branch_taken_0x12d914 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d914) {
            ctx->pc = 0x12D930u;
            goto label_12d930;
        }
    }
    ctx->pc = 0x12D91Cu;
label_12d91c:
    // 0x12d91c: 0x3c050002  lui         $a1, 0x2
    ctx->pc = 0x12d91cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2 << 16));
label_12d920:
    // 0x12d920: 0x2a51825  or          $v1, $s5, $a1
    ctx->pc = 0x12d920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) | GPR_U64(ctx, 5));
label_12d924:
    // 0x12d924: 0x7060ae28  paddub      $s5, $v1, $zero
    ctx->pc = 0x12d924u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_12d928:
    // 0x12d928: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x12d928u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12d92c:
    // 0x12d92c: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x12d92cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_12d930:
    // 0x12d930: 0x172e3c  dsll32      $a1, $s7, 24
    ctx->pc = 0x12d930u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) << (32 + 24));
label_12d934:
    // 0x12d934: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x12d934u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
label_12d938:
    // 0x12d938: 0x938487b0  lbu         $a0, -0x7850($gp)
    ctx->pc = 0x12d938u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936496)));
label_12d93c:
    // 0x12d93c: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x12d93cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_12d940:
    // 0x12d940: 0x62023  negu        $a0, $a2
    ctx->pc = 0x12d940u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
label_12d944:
    // 0x12d944: 0xa4082a  slt         $at, $a1, $a0
    ctx->pc = 0x12d944u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_12d948:
    // 0x12d948: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
label_12d94c:
    if (ctx->pc == 0x12D94Cu) {
        ctx->pc = 0x12D950u;
        goto label_12d950;
    }
    ctx->pc = 0x12D948u;
    {
        const bool branch_taken_0x12d948 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d948) {
            ctx->pc = 0x12D970u;
            goto label_12d970;
        }
    }
    ctx->pc = 0x12D950u;
label_12d950:
    // 0x12d950: 0x16600007  bnez        $s3, . + 4 + (0x7 << 2)
label_12d954:
    if (ctx->pc == 0x12D954u) {
        ctx->pc = 0x12D958u;
        goto label_12d958;
    }
    ctx->pc = 0x12D950u;
    {
        const bool branch_taken_0x12d950 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d950) {
            ctx->pc = 0x12D970u;
            goto label_12d970;
        }
    }
    ctx->pc = 0x12D958u;
label_12d958:
    // 0x12d958: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x12d958u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
label_12d95c:
    // 0x12d95c: 0x2a52025  or          $a0, $s5, $a1
    ctx->pc = 0x12d95cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) | GPR_U64(ctx, 5));
label_12d960:
    // 0x12d960: 0x7080ae28  paddub      $s5, $a0, $zero
    ctx->pc = 0x12d960u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_12d964:
    // 0x12d964: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12d964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12d968:
    // 0x12d968: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x12d968u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_12d96c:
    // 0x12d96c: 0x0  nop
    ctx->pc = 0x12d96cu;
    // NOP
label_12d970:
    // 0x12d970: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x12d970u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_12d974:
    // 0x12d974: 0x1e1e3c  dsll32      $v1, $fp, 24
    ctx->pc = 0x12d974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) << (32 + 24));
label_12d978:
    // 0x12d978: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x12d978u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
label_12d97c:
    // 0x12d97c: 0x938687b0  lbu         $a2, -0x7850($gp)
    ctx->pc = 0x12d97cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936496)));
label_12d980:
    // 0x12d980: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x12d980u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_12d984:
    // 0x12d984: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x12d984u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_12d988:
    // 0x12d988: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
label_12d98c:
    if (ctx->pc == 0x12D98Cu) {
        ctx->pc = 0x12D990u;
        goto label_12d990;
    }
    ctx->pc = 0x12D988u;
    {
        const bool branch_taken_0x12d988 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d988) {
            ctx->pc = 0x12D9B0u;
            goto label_12d9b0;
        }
    }
    ctx->pc = 0x12D990u;
label_12d990:
    // 0x12d990: 0x16600007  bnez        $s3, . + 4 + (0x7 << 2)
label_12d994:
    if (ctx->pc == 0x12D994u) {
        ctx->pc = 0x12D998u;
        goto label_12d998;
    }
    ctx->pc = 0x12D990u;
    {
        const bool branch_taken_0x12d990 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d990) {
            ctx->pc = 0x12D9B0u;
            goto label_12d9b0;
        }
    }
    ctx->pc = 0x12D998u;
label_12d998:
    // 0x12d998: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x12d998u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
label_12d99c:
    // 0x12d99c: 0x2a51825  or          $v1, $s5, $a1
    ctx->pc = 0x12d99cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) | GPR_U64(ctx, 5));
label_12d9a0:
    // 0x12d9a0: 0x7060ae28  paddub      $s5, $v1, $zero
    ctx->pc = 0x12d9a0u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_12d9a4:
    // 0x12d9a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12d9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12d9a8:
    // 0x12d9a8: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x12d9a8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_12d9ac:
    // 0x12d9ac: 0x0  nop
    ctx->pc = 0x12d9acu;
    // NOP
label_12d9b0:
    // 0x12d9b0: 0x1e363c  dsll32      $a2, $fp, 24
    ctx->pc = 0x12d9b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 30) << (32 + 24));
label_12d9b4:
    // 0x12d9b4: 0x6363f  dsra32      $a2, $a2, 24
    ctx->pc = 0x12d9b4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 24));
label_12d9b8:
    // 0x12d9b8: 0x938387b0  lbu         $v1, -0x7850($gp)
    ctx->pc = 0x12d9b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936496)));
label_12d9bc:
    // 0x12d9bc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x12d9bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_12d9c0:
    // 0x12d9c0: 0x32823  negu        $a1, $v1
    ctx->pc = 0x12d9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
label_12d9c4:
    // 0x12d9c4: 0xc5082a  slt         $at, $a2, $a1
    ctx->pc = 0x12d9c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_12d9c8:
    // 0x12d9c8: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
label_12d9cc:
    if (ctx->pc == 0x12D9CCu) {
        ctx->pc = 0x12D9D0u;
        goto label_12d9d0;
    }
    ctx->pc = 0x12D9C8u;
    {
        const bool branch_taken_0x12d9c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d9c8) {
            ctx->pc = 0x12D9F0u;
            goto label_12d9f0;
        }
    }
    ctx->pc = 0x12D9D0u;
label_12d9d0:
    // 0x12d9d0: 0x16600007  bnez        $s3, . + 4 + (0x7 << 2)
label_12d9d4:
    if (ctx->pc == 0x12D9D4u) {
        ctx->pc = 0x12D9D8u;
        goto label_12d9d8;
    }
    ctx->pc = 0x12D9D0u;
    {
        const bool branch_taken_0x12d9d0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d9d0) {
            ctx->pc = 0x12D9F0u;
            goto label_12d9f0;
        }
    }
    ctx->pc = 0x12D9D8u;
label_12d9d8:
    // 0x12d9d8: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x12d9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
label_12d9dc:
    // 0x12d9dc: 0x2a42025  or          $a0, $s5, $a0
    ctx->pc = 0x12d9dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) | GPR_U64(ctx, 4));
label_12d9e0:
    // 0x12d9e0: 0x7080ae28  paddub      $s5, $a0, $zero
    ctx->pc = 0x12d9e0u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_12d9e4:
    // 0x12d9e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12d9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12d9e8:
    // 0x12d9e8: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x12d9e8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_12d9ec:
    // 0x12d9ec: 0x0  nop
    ctx->pc = 0x12d9ecu;
    // NOP
label_12d9f0:
    // 0x12d9f0: 0x83a400af  lb          $a0, 0xAF($sp)
    ctx->pc = 0x12d9f0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
label_12d9f4:
    // 0x12d9f4: 0x4363c  dsll32      $a2, $a0, 24
    ctx->pc = 0x12d9f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 24));
label_12d9f8:
    // 0x12d9f8: 0x6363f  dsra32      $a2, $a2, 24
    ctx->pc = 0x12d9f8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 24));
label_12d9fc:
    // 0x12d9fc: 0x938587b0  lbu         $a1, -0x7850($gp)
    ctx->pc = 0x12d9fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936496)));
label_12da00:
    // 0x12da00: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x12da00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_12da04:
    // 0x12da04: 0x86082a  slt         $at, $a0, $a2
    ctx->pc = 0x12da04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_12da08:
    // 0x12da08: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
label_12da0c:
    if (ctx->pc == 0x12DA0Cu) {
        ctx->pc = 0x12DA10u;
        goto label_12da10;
    }
    ctx->pc = 0x12DA08u;
    {
        const bool branch_taken_0x12da08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12da08) {
            ctx->pc = 0x12DA30u;
            goto label_12da30;
        }
    }
    ctx->pc = 0x12DA10u;
label_12da10:
    // 0x12da10: 0x16600007  bnez        $s3, . + 4 + (0x7 << 2)
label_12da14:
    if (ctx->pc == 0x12DA14u) {
        ctx->pc = 0x12DA18u;
        goto label_12da18;
    }
    ctx->pc = 0x12DA10u;
    {
        const bool branch_taken_0x12da10 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x12da10) {
            ctx->pc = 0x12DA30u;
            goto label_12da30;
        }
    }
    ctx->pc = 0x12DA18u;
label_12da18:
    // 0x12da18: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x12da18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
label_12da1c:
    // 0x12da1c: 0x2a32025  or          $a0, $s5, $v1
    ctx->pc = 0x12da1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) | GPR_U64(ctx, 3));
label_12da20:
    // 0x12da20: 0x7080ae28  paddub      $s5, $a0, $zero
    ctx->pc = 0x12da20u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_12da24:
    // 0x12da24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12da24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12da28:
    // 0x12da28: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x12da28u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_12da2c:
    // 0x12da2c: 0x0  nop
    ctx->pc = 0x12da2cu;
    // NOP
label_12da30:
    // 0x12da30: 0x83a500af  lb          $a1, 0xAF($sp)
    ctx->pc = 0x12da30u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
label_12da34:
    // 0x12da34: 0x5363c  dsll32      $a2, $a1, 24
    ctx->pc = 0x12da34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 24));
label_12da38:
    // 0x12da38: 0x6363f  dsra32      $a2, $a2, 24
    ctx->pc = 0x12da38u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 24));
label_12da3c:
    // 0x12da3c: 0x938387b0  lbu         $v1, -0x7850($gp)
    ctx->pc = 0x12da3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936496)));
label_12da40:
    // 0x12da40: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x12da40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_12da44:
    // 0x12da44: 0x41823  negu        $v1, $a0
    ctx->pc = 0x12da44u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_12da48:
    // 0x12da48: 0xc3082a  slt         $at, $a2, $v1
    ctx->pc = 0x12da48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_12da4c:
    // 0x12da4c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
label_12da50:
    if (ctx->pc == 0x12DA50u) {
        ctx->pc = 0x12DA54u;
        goto label_12da54;
    }
    ctx->pc = 0x12DA4Cu;
    {
        const bool branch_taken_0x12da4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12da4c) {
            ctx->pc = 0x12DA70u;
            goto label_12da70;
        }
    }
    ctx->pc = 0x12DA54u;
label_12da54:
    // 0x12da54: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
label_12da58:
    if (ctx->pc == 0x12DA58u) {
        ctx->pc = 0x12DA5Cu;
        goto label_12da5c;
    }
    ctx->pc = 0x12DA54u;
    {
        const bool branch_taken_0x12da54 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x12da54) {
            ctx->pc = 0x12DA70u;
            goto label_12da70;
        }
    }
    ctx->pc = 0x12DA5Cu;
label_12da5c:
    // 0x12da5c: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x12da5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
label_12da60:
    // 0x12da60: 0x2a33025  or          $a2, $s5, $v1
    ctx->pc = 0x12da60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 21) | GPR_U64(ctx, 3));
label_12da64:
    // 0x12da64: 0x70c0ae28  paddub      $s5, $a2, $zero
    ctx->pc = 0x12da64u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_12da68:
    // 0x12da68: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x12da68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12da6c:
    // 0x12da6c: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x12da6cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_12da70:
    // 0x12da70: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x12da70u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12da74:
    // 0x12da74: 0xd03021  addu        $a2, $a2, $s0
    ctx->pc = 0x12da74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_12da78:
    // 0x12da78: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x12da78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_12da7c:
    // 0x12da7c: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x12da7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12da80:
    // 0x12da80: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x12da80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_12da84:
    // 0x12da84: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12da84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_12da88:
    // 0x12da88: 0x2464f520  addiu       $a0, $v1, -0xAE0
    ctx->pc = 0x12da88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
label_12da8c:
    // 0x12da8c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x12da8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_12da90:
    // 0x12da90: 0xac750018  sw          $s5, 0x18($v1)
    ctx->pc = 0x12da90u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 21));
label_12da94:
    // 0x12da94: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x12da94u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12da98:
    // 0x12da98: 0xb02021  addu        $a0, $a1, $s0
    ctx->pc = 0x12da98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12da9c:
    // 0x12da9c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x12da9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_12daa0:
    // 0x12daa0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x12daa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12daa4:
    // 0x12daa4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12daa4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12daa8:
    // 0x12daa8: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x12daa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_12daac:
    // 0x12daac: 0x24a3f520  addiu       $v1, $a1, -0xAE0
    ctx->pc = 0x12daacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964512));
label_12dab0:
    // 0x12dab0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x12dab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_12dab4:
    // 0x12dab4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x12dab4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12dab8:
    // 0x12dab8: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x12dab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12dabc:
    // 0x12dabc: 0x54040  sll         $t0, $a1, 1
    ctx->pc = 0x12dabcu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_12dac0:
    // 0x12dac0: 0x1103021  addu        $a2, $t0, $s0
    ctx->pc = 0x12dac0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 16)));
label_12dac4:
    // 0x12dac4: 0x638c0  sll         $a3, $a2, 3
    ctx->pc = 0x12dac4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_12dac8:
    // 0x12dac8: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x12dac8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_12dacc:
    // 0x12dacc: 0x24c8f520  addiu       $t0, $a2, -0xAE0
    ctx->pc = 0x12daccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964512));
label_12dad0:
    // 0x12dad0: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x12dad0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
label_12dad4:
    // 0x12dad4: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x12dad4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_12dad8:
    // 0x12dad8: 0x8ce4001c  lw          $a0, 0x1C($a3)
    ctx->pc = 0x12dad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
label_12dadc:
    // 0x12dadc: 0xc41826  xor         $v1, $a2, $a0
    ctx->pc = 0x12dadcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 4));
label_12dae0:
    // 0x12dae0: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x12dae0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12dae4:
    // 0x12dae4: 0xb03021  addu        $a2, $a1, $s0
    ctx->pc = 0x12dae4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12dae8:
    // 0x12dae8: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x12dae8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_12daec:
    // 0x12daec: 0xb03821  addu        $a3, $a1, $s0
    ctx->pc = 0x12daecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12daf0:
    // 0x12daf0: 0x728c0  sll         $a1, $a3, 3
    ctx->pc = 0x12daf0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_12daf4:
    // 0x12daf4: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x12daf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_12daf8:
    // 0x12daf8: 0x24c6f520  addiu       $a2, $a2, -0xAE0
    ctx->pc = 0x12daf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964512));
label_12dafc:
    // 0x12dafc: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x12dafcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_12db00:
    // 0x12db00: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x12db00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_12db04:
    // 0x12db04: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x12db04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
label_12db08:
    // 0x12db08: 0x104080  sll         $t0, $s0, 2
    ctx->pc = 0x12db08u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12db0c:
    // 0x12db0c: 0x1103021  addu        $a2, $t0, $s0
    ctx->pc = 0x12db0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 16)));
label_12db10:
    // 0x12db10: 0x63840  sll         $a3, $a2, 1
    ctx->pc = 0x12db10u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_12db14:
    // 0x12db14: 0xf03021  addu        $a2, $a3, $s0
    ctx->pc = 0x12db14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
label_12db18:
    // 0x12db18: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x12db18u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_12db1c:
    // 0x12db1c: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x12db1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_12db20:
    // 0x12db20: 0x24c6f520  addiu       $a2, $a2, -0xAE0
    ctx->pc = 0x12db20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964512));
label_12db24:
    // 0x12db24: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x12db24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_12db28:
    // 0x12db28: 0xac830020  sw          $v1, 0x20($a0)
    ctx->pc = 0x12db28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 3));
label_12db2c:
    // 0x12db2c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x12db2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12db30:
    // 0x12db30: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x12db30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12db34:
    // 0x12db34: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x12db34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_12db38:
    // 0x12db38: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x12db38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12db3c:
    // 0x12db3c: 0x430c0  sll         $a2, $a0, 3
    ctx->pc = 0x12db3cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_12db40:
    // 0x12db40: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x12db40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_12db44:
    // 0x12db44: 0x24a4f520  addiu       $a0, $a1, -0xAE0
    ctx->pc = 0x12db44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964512));
label_12db48:
    // 0x12db48: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x12db48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_12db4c:
    // 0x12db4c: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x12db4cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12db50:
    // 0x12db50: 0xb01821  addu        $v1, $a1, $s0
    ctx->pc = 0x12db50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12db54:
    // 0x12db54: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x12db54u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_12db58:
    // 0x12db58: 0xb03821  addu        $a3, $a1, $s0
    ctx->pc = 0x12db58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12db5c:
    // 0x12db5c: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x12db5cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_12db60:
    // 0x12db60: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x12db60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_12db64:
    // 0x12db64: 0x24a7f520  addiu       $a3, $a1, -0xAE0
    ctx->pc = 0x12db64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964512));
label_12db68:
    // 0x12db68: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x12db68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
label_12db6c:
    // 0x12db6c: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x12db6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_12db70:
    // 0x12db70: 0x8cc4001c  lw          $a0, 0x1C($a2)
    ctx->pc = 0x12db70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
label_12db74:
    // 0x12db74: 0xa43026  xor         $a2, $a1, $a0
    ctx->pc = 0x12db74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 4));
label_12db78:
    // 0x12db78: 0x103880  sll         $a3, $s0, 2
    ctx->pc = 0x12db78u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12db7c:
    // 0x12db7c: 0xf02021  addu        $a0, $a3, $s0
    ctx->pc = 0x12db7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
label_12db80:
    // 0x12db80: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x12db80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_12db84:
    // 0x12db84: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x12db84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12db88:
    // 0x12db88: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x12db88u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12db8c:
    // 0x12db8c: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12db8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12db90:
    // 0x12db90: 0x2484f520  addiu       $a0, $a0, -0xAE0
    ctx->pc = 0x12db90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12db94:
    // 0x12db94: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x12db94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_12db98:
    // 0x12db98: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x12db98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_12db9c:
    // 0x12db9c: 0xa62024  and         $a0, $a1, $a2
    ctx->pc = 0x12db9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 6));
label_12dba0:
    // 0x12dba0: 0x103880  sll         $a3, $s0, 2
    ctx->pc = 0x12dba0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12dba4:
    // 0x12dba4: 0xf03021  addu        $a2, $a3, $s0
    ctx->pc = 0x12dba4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
label_12dba8:
    // 0x12dba8: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x12dba8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_12dbac:
    // 0x12dbac: 0xb01821  addu        $v1, $a1, $s0
    ctx->pc = 0x12dbacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12dbb0:
    // 0x12dbb0: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x12dbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12dbb4:
    // 0x12dbb4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12dbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_12dbb8:
    // 0x12dbb8: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12dbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
label_12dbbc:
    // 0x12dbbc: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x12dbbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_12dbc0:
    // 0x12dbc0: 0xaca40024  sw          $a0, 0x24($a1)
    ctx->pc = 0x12dbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 4));
label_12dbc4:
    // 0x12dbc4: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x12dbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12dbc8:
    // 0x12dbc8: 0xb03021  addu        $a2, $a1, $s0
    ctx->pc = 0x12dbc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12dbcc:
    // 0x12dbcc: 0x62040  sll         $a0, $a2, 1
    ctx->pc = 0x12dbccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_12dbd0:
    // 0x12dbd0: 0x902821  addu        $a1, $a0, $s0
    ctx->pc = 0x12dbd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12dbd4:
    // 0x12dbd4: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x12dbd4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_12dbd8:
    // 0x12dbd8: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12dbd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12dbdc:
    // 0x12dbdc: 0x2487f520  addiu       $a3, $a0, -0xAE0
    ctx->pc = 0x12dbdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12dbe0:
    // 0x12dbe0: 0xe62021  addu        $a0, $a3, $a2
    ctx->pc = 0x12dbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
label_12dbe4:
    // 0x12dbe4: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x12dbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_12dbe8:
    // 0x12dbe8: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x12dbe8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12dbec:
    // 0x12dbec: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x12dbecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12dbf0:
    // 0x12dbf0: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x12dbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_12dbf4:
    // 0x12dbf4: 0x902821  addu        $a1, $a0, $s0
    ctx->pc = 0x12dbf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12dbf8:
    // 0x12dbf8: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x12dbf8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_12dbfc:
    // 0x12dbfc: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12dbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12dc00:
    // 0x12dc00: 0x2485f520  addiu       $a1, $a0, -0xAE0
    ctx->pc = 0x12dc00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12dc04:
    // 0x12dc04: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x12dc04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_12dc08:
    // 0x12dc08: 0xac83001c  sw          $v1, 0x1C($a0)
    ctx->pc = 0x12dc08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
label_12dc0c:
    // 0x12dc0c: 0x109080  sll         $s2, $s0, 2
    ctx->pc = 0x12dc0cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12dc10:
    // 0x12dc10: 0x2503021  addu        $a2, $s2, $s0
    ctx->pc = 0x12dc10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_12dc14:
    // 0x12dc14: 0x62040  sll         $a0, $a2, 1
    ctx->pc = 0x12dc14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_12dc18:
    // 0x12dc18: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x12dc18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12dc1c:
    // 0x12dc1c: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x12dc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12dc20:
    // 0x12dc20: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12dc20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_12dc24:
    // 0x12dc24: 0x2464f520  addiu       $a0, $v1, -0xAE0
    ctx->pc = 0x12dc24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
label_12dc28:
    // 0x12dc28: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x12dc28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_12dc2c:
    // 0x12dc2c: 0xa096003a  sb          $s6, 0x3A($a0)
    ctx->pc = 0x12dc2cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 58), (uint8_t)GPR_U32(ctx, 22));
label_12dc30:
    // 0x12dc30: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x12dc30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12dc34:
    // 0x12dc34: 0x709021  addu        $s2, $v1, $s0
    ctx->pc = 0x12dc34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12dc38:
    // 0x12dc38: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x12dc38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_12dc3c:
    // 0x12dc3c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x12dc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12dc40:
    // 0x12dc40: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x12dc40u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12dc44:
    // 0x12dc44: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12dc44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_12dc48:
    // 0x12dc48: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12dc48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
label_12dc4c:
    // 0x12dc4c: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x12dc4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_12dc50:
    // 0x12dc50: 0xa0b7003b  sb          $s7, 0x3B($a1)
    ctx->pc = 0x12dc50u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 59), (uint8_t)GPR_U32(ctx, 23));
label_12dc54:
    // 0x12dc54: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x12dc54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12dc58:
    // 0x12dc58: 0x903021  addu        $a2, $a0, $s0
    ctx->pc = 0x12dc58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12dc5c:
    // 0x12dc5c: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x12dc5cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_12dc60:
    // 0x12dc60: 0xb02021  addu        $a0, $a1, $s0
    ctx->pc = 0x12dc60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12dc64:
    // 0x12dc64: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x12dc64u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_12dc68:
    // 0x12dc68: 0x3c110027  lui         $s1, 0x27
    ctx->pc = 0x12dc68u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)39 << 16));
label_12dc6c:
    // 0x12dc6c: 0x2624f520  addiu       $a0, $s1, -0xAE0
    ctx->pc = 0x12dc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294964512));
label_12dc70:
    // 0x12dc70: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x12dc70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_12dc74:
    // 0x12dc74: 0xa07e003c  sb          $fp, 0x3C($v1)
    ctx->pc = 0x12dc74u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 60), (uint8_t)GPR_U32(ctx, 30));
label_12dc78:
    // 0x12dc78: 0x83a400af  lb          $a0, 0xAF($sp)
    ctx->pc = 0x12dc78u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
label_12dc7c:
    // 0x12dc7c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x12dc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12dc80:
    // 0x12dc80: 0x703021  addu        $a2, $v1, $s0
    ctx->pc = 0x12dc80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12dc84:
    // 0x12dc84: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x12dc84u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_12dc88:
    // 0x12dc88: 0xd03021  addu        $a2, $a2, $s0
    ctx->pc = 0x12dc88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_12dc8c:
    // 0x12dc8c: 0x638c0  sll         $a3, $a2, 3
    ctx->pc = 0x12dc8cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_12dc90:
    // 0x12dc90: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x12dc90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_12dc94:
    // 0x12dc94: 0x24c5f520  addiu       $a1, $a2, -0xAE0
    ctx->pc = 0x12dc94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964512));
label_12dc98:
    // 0x12dc98: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x12dc98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
label_12dc9c:
    // 0x12dc9c: 0xa0a4003d  sb          $a0, 0x3D($a1)
    ctx->pc = 0x12dc9cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 61), (uint8_t)GPR_U32(ctx, 4));
label_12dca0:
    // 0x12dca0: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x12dca0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_12dca4:
    // 0x12dca4: 0x10000106  b           . + 4 + (0x106 << 2)
label_12dca8:
    if (ctx->pc == 0x12DCA8u) {
        ctx->pc = 0x12DCACu;
        goto label_12dcac;
    }
    ctx->pc = 0x12DCA4u;
    {
        const bool branch_taken_0x12dca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12dca4) {
            ctx->pc = 0x12E0C0u;
            goto label_12e0c0;
        }
    }
    ctx->pc = 0x12DCACu;
label_12dcac:
    // 0x12dcac: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x12dcacu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12dcb0:
    // 0x12dcb0: 0xb02021  addu        $a0, $a1, $s0
    ctx->pc = 0x12dcb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12dcb4:
    // 0x12dcb4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x12dcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_12dcb8:
    // 0x12dcb8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x12dcb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12dcbc:
    // 0x12dcbc: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12dcbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12dcc0:
    // 0x12dcc0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12dcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_12dcc4:
    // 0x12dcc4: 0x2465f520  addiu       $a1, $v1, -0xAE0
    ctx->pc = 0x12dcc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
label_12dcc8:
    // 0x12dcc8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x12dcc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_12dccc:
    // 0x12dccc: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x12dcccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_12dcd0:
    // 0x12dcd0: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x12dcd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_12dcd4:
    // 0x12dcd4: 0x641806  srlv        $v1, $a0, $v1
    ctx->pc = 0x12dcd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), GPR_U32(ctx, 3) & 0x1F));
label_12dcd8:
    // 0x12dcd8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x12dcd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_12dcdc:
    // 0x12dcdc: 0x10600077  beqz        $v1, . + 4 + (0x77 << 2)
label_12dce0:
    if (ctx->pc == 0x12DCE0u) {
        ctx->pc = 0x12DCE4u;
        goto label_12dce4;
    }
    ctx->pc = 0x12DCDCu;
    {
        const bool branch_taken_0x12dcdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12dcdc) {
            ctx->pc = 0x12DEBCu;
            goto label_12debc;
        }
    }
    ctx->pc = 0x12DCE4u;
label_12dce4:
    // 0x12dce4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x12dce4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12dce8:
    // 0x12dce8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x12dce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12dcec:
    // 0x12dcec: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x12dcecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_12dcf0:
    // 0x12dcf0: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x12dcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12dcf4:
    // 0x12dcf4: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x12dcf4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12dcf8:
    // 0x12dcf8: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12dcf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12dcfc:
    // 0x12dcfc: 0x2483f520  addiu       $v1, $a0, -0xAE0
    ctx->pc = 0x12dcfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12dd00:
    // 0x12dd00: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x12dd00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_12dd04:
    // 0x12dd04: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x12dd04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_12dd08:
    // 0x12dd08: 0x8c63002c  lw          $v1, 0x2C($v1)
    ctx->pc = 0x12dd08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_12dd0c:
    // 0x12dd0c: 0x833006  srlv        $a2, $v1, $a0
    ctx->pc = 0x12dd0cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
label_12dd10:
    // 0x12dd10: 0x30c40001  andi        $a0, $a2, 0x1
    ctx->pc = 0x12dd10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
label_12dd14:
    // 0x12dd14: 0x14800092  bnez        $a0, . + 4 + (0x92 << 2)
label_12dd18:
    if (ctx->pc == 0x12DD18u) {
        ctx->pc = 0x12DD1Cu;
        goto label_12dd1c;
    }
    ctx->pc = 0x12DD14u;
    {
        const bool branch_taken_0x12dd14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x12dd14) {
            ctx->pc = 0x12DF60u;
            goto label_12df60;
        }
    }
    ctx->pc = 0x12DD1Cu;
label_12dd1c:
    // 0x12dd1c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x12dd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12dd20:
    // 0x12dd20: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x12dd20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12dd24:
    // 0x12dd24: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12dd24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_12dd28:
    // 0x12dd28: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x12dd28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12dd2c:
    // 0x12dd2c: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x12dd2cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_12dd30:
    // 0x12dd30: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12dd30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12dd34:
    // 0x12dd34: 0x2484f520  addiu       $a0, $a0, -0xAE0
    ctx->pc = 0x12dd34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12dd38:
    // 0x12dd38: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x12dd38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_12dd3c:
    // 0x12dd3c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x12dd3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_12dd40:
    // 0x12dd40: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x12dd40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_12dd44:
    // 0x12dd44: 0x9084003e  lbu         $a0, 0x3E($a0)
    ctx->pc = 0x12dd44u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 62)));
label_12dd48:
    // 0x12dd48: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x12dd48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_12dd4c:
    // 0x12dd4c: 0x938387a8  lbu         $v1, -0x7858($gp)
    ctx->pc = 0x12dd4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936488)));
label_12dd50:
    // 0x12dd50: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x12dd50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_12dd54:
    // 0x12dd54: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x12dd54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_12dd58:
    // 0x12dd58: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
label_12dd5c:
    if (ctx->pc == 0x12DD5Cu) {
        ctx->pc = 0x12DD60u;
        goto label_12dd60;
    }
    ctx->pc = 0x12DD58u;
    {
        const bool branch_taken_0x12dd58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12dd58) {
            ctx->pc = 0x12DDCCu;
            goto label_12ddcc;
        }
    }
    ctx->pc = 0x12DD60u;
label_12dd60:
    // 0x12dd60: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x12dd60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_12dd64:
    // 0x12dd64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12dd64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12dd68:
    // 0x12dd68: 0x831804  sllv        $v1, $v1, $a0
    ctx->pc = 0x12dd68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
label_12dd6c:
    // 0x12dd6c: 0x109880  sll         $s3, $s0, 2
    ctx->pc = 0x12dd6cu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12dd70:
    // 0x12dd70: 0x2703021  addu        $a2, $s3, $s0
    ctx->pc = 0x12dd70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_12dd74:
    // 0x12dd74: 0x62040  sll         $a0, $a2, 1
    ctx->pc = 0x12dd74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_12dd78:
    // 0x12dd78: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x12dd78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12dd7c:
    // 0x12dd7c: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x12dd7cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_12dd80:
    // 0x12dd80: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12dd80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12dd84:
    // 0x12dd84: 0x2486f520  addiu       $a2, $a0, -0xAE0
    ctx->pc = 0x12dd84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12dd88:
    // 0x12dd88: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x12dd88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_12dd8c:
    // 0x12dd8c: 0x8c93002c  lw          $s3, 0x2C($a0)
    ctx->pc = 0x12dd8cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_12dd90:
    // 0x12dd90: 0x2632825  or          $a1, $s3, $v1
    ctx->pc = 0x12dd90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) | GPR_U64(ctx, 3));
label_12dd94:
    // 0x12dd94: 0xac85002c  sw          $a1, 0x2C($a0)
    ctx->pc = 0x12dd94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 5));
label_12dd98:
    // 0x12dd98: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x12dd98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12dd9c:
    // 0x12dd9c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x12dd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12dda0:
    // 0x12dda0: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x12dda0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_12dda4:
    // 0x12dda4: 0xb01821  addu        $v1, $a1, $s0
    ctx->pc = 0x12dda4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12dda8:
    // 0x12dda8: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x12dda8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12ddac:
    // 0x12ddac: 0x3c130027  lui         $s3, 0x27
    ctx->pc = 0x12ddacu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)39 << 16));
label_12ddb0:
    // 0x12ddb0: 0x2665f520  addiu       $a1, $s3, -0xAE0
    ctx->pc = 0x12ddb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294964512));
label_12ddb4:
    // 0x12ddb4: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x12ddb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_12ddb8:
    // 0x12ddb8: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x12ddb8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_12ddbc:
    // 0x12ddbc: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x12ddbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_12ddc0:
    // 0x12ddc0: 0xa080003e  sb          $zero, 0x3E($a0)
    ctx->pc = 0x12ddc0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 62), (uint8_t)GPR_U32(ctx, 0));
label_12ddc4:
    // 0x12ddc4: 0x10000066  b           . + 4 + (0x66 << 2)
label_12ddc8:
    if (ctx->pc == 0x12DDC8u) {
        ctx->pc = 0x12DDCCu;
        goto label_12ddcc;
    }
    ctx->pc = 0x12DDC4u;
    {
        const bool branch_taken_0x12ddc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ddc4) {
            ctx->pc = 0x12DF60u;
            goto label_12df60;
        }
    }
    ctx->pc = 0x12DDCCu;
label_12ddcc:
    // 0x12ddcc: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x12ddccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12ddd0:
    // 0x12ddd0: 0xb02021  addu        $a0, $a1, $s0
    ctx->pc = 0x12ddd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12ddd4:
    // 0x12ddd4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x12ddd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_12ddd8:
    // 0x12ddd8: 0x709821  addu        $s3, $v1, $s0
    ctx->pc = 0x12ddd8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12dddc:
    // 0x12dddc: 0x1318c0  sll         $v1, $s3, 3
    ctx->pc = 0x12dddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
label_12dde0:
    // 0x12dde0: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x12dde0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_12dde4:
    // 0x12dde4: 0x24c4f520  addiu       $a0, $a2, -0xAE0
    ctx->pc = 0x12dde4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964512));
label_12dde8:
    // 0x12dde8: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x12dde8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_12ddec:
    // 0x12ddec: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x12ddecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_12ddf0:
    // 0x12ddf0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x12ddf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_12ddf4:
    // 0x12ddf4: 0x9073003e  lbu         $s3, 0x3E($v1)
    ctx->pc = 0x12ddf4u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 62)));
label_12ddf8:
    // 0x12ddf8: 0x16600011  bnez        $s3, . + 4 + (0x11 << 2)
label_12ddfc:
    if (ctx->pc == 0x12DDFCu) {
        ctx->pc = 0x12DE00u;
        goto label_12de00;
    }
    ctx->pc = 0x12DDF8u;
    {
        const bool branch_taken_0x12ddf8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x12ddf8) {
            ctx->pc = 0x12DE40u;
            goto label_12de40;
        }
    }
    ctx->pc = 0x12DE00u;
label_12de00:
    // 0x12de00: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x12de00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_12de04:
    // 0x12de04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12de04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12de08:
    // 0x12de08: 0xc31804  sllv        $v1, $v1, $a2
    ctx->pc = 0x12de08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 6) & 0x1F));
label_12de0c:
    // 0x12de0c: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x12de0cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12de10:
    // 0x12de10: 0xb02021  addu        $a0, $a1, $s0
    ctx->pc = 0x12de10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12de14:
    // 0x12de14: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x12de14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_12de18:
    // 0x12de18: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x12de18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12de1c:
    // 0x12de1c: 0x498c0  sll         $s3, $a0, 3
    ctx->pc = 0x12de1cu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_12de20:
    // 0x12de20: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12de20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12de24:
    // 0x12de24: 0x2486f520  addiu       $a2, $a0, -0xAE0
    ctx->pc = 0x12de24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12de28:
    // 0x12de28: 0xd32821  addu        $a1, $a2, $s3
    ctx->pc = 0x12de28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
label_12de2c:
    // 0x12de2c: 0x8ca40028  lw          $a0, 0x28($a1)
    ctx->pc = 0x12de2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
label_12de30:
    // 0x12de30: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x12de30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_12de34:
    // 0x12de34: 0xaca30028  sw          $v1, 0x28($a1)
    ctx->pc = 0x12de34u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 3));
label_12de38:
    // 0x12de38: 0x10000011  b           . + 4 + (0x11 << 2)
label_12de3c:
    if (ctx->pc == 0x12DE3Cu) {
        ctx->pc = 0x12DE40u;
        goto label_12de40;
    }
    ctx->pc = 0x12DE38u;
    {
        const bool branch_taken_0x12de38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12de38) {
            ctx->pc = 0x12DE80u;
            goto label_12de80;
        }
    }
    ctx->pc = 0x12DE40u;
label_12de40:
    // 0x12de40: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x12de40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_12de44:
    // 0x12de44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12de44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12de48:
    // 0x12de48: 0x839804  sllv        $s3, $v1, $a0
    ctx->pc = 0x12de48u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
label_12de4c:
    // 0x12de4c: 0x2602827  not         $a1, $s3
    ctx->pc = 0x12de4cu;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 19) | GPR_U64(ctx, 0)));
label_12de50:
    // 0x12de50: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x12de50u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12de54:
    // 0x12de54: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x12de54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_12de58:
    // 0x12de58: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x12de58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_12de5c:
    // 0x12de5c: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x12de5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12de60:
    // 0x12de60: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x12de60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12de64:
    // 0x12de64: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x12de64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_12de68:
    // 0x12de68: 0x24c6f520  addiu       $a2, $a2, -0xAE0
    ctx->pc = 0x12de68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964512));
label_12de6c:
    // 0x12de6c: 0xc39821  addu        $s3, $a2, $v1
    ctx->pc = 0x12de6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_12de70:
    // 0x12de70: 0x8e660028  lw          $a2, 0x28($s3)
    ctx->pc = 0x12de70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_12de74:
    // 0x12de74: 0xc53024  and         $a2, $a2, $a1
    ctx->pc = 0x12de74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 5));
label_12de78:
    // 0x12de78: 0xae660028  sw          $a2, 0x28($s3)
    ctx->pc = 0x12de78u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 6));
label_12de7c:
    // 0x12de7c: 0x0  nop
    ctx->pc = 0x12de7cu;
    // NOP
label_12de80:
    // 0x12de80: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x12de80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12de84:
    // 0x12de84: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x12de84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12de88:
    // 0x12de88: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x12de88u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_12de8c:
    // 0x12de8c: 0xb01821  addu        $v1, $a1, $s0
    ctx->pc = 0x12de8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12de90:
    // 0x12de90: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x12de90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12de94:
    // 0x12de94: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12de94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_12de98:
    // 0x12de98: 0x2465f520  addiu       $a1, $v1, -0xAE0
    ctx->pc = 0x12de98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
label_12de9c:
    // 0x12de9c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x12de9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_12dea0:
    // 0x12dea0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x12dea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_12dea4:
    // 0x12dea4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12dea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_12dea8:
    // 0x12dea8: 0x9064003e  lbu         $a0, 0x3E($v1)
    ctx->pc = 0x12dea8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 62)));
label_12deac:
    // 0x12deac: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x12deacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_12deb0:
    // 0x12deb0: 0xa065003e  sb          $a1, 0x3E($v1)
    ctx->pc = 0x12deb0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 62), (uint8_t)GPR_U32(ctx, 5));
label_12deb4:
    // 0x12deb4: 0x1000002a  b           . + 4 + (0x2A << 2)
label_12deb8:
    if (ctx->pc == 0x12DEB8u) {
        ctx->pc = 0x12DEBCu;
        goto label_12debc;
    }
    ctx->pc = 0x12DEB4u;
    {
        const bool branch_taken_0x12deb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12deb4) {
            ctx->pc = 0x12DF60u;
            goto label_12df60;
        }
    }
    ctx->pc = 0x12DEBCu;
label_12debc:
    // 0x12debc: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x12debcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_12dec0:
    // 0x12dec0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12dec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12dec4:
    // 0x12dec4: 0x641804  sllv        $v1, $a0, $v1
    ctx->pc = 0x12dec4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 3) & 0x1F));
label_12dec8:
    // 0x12dec8: 0x602827  not         $a1, $v1
    ctx->pc = 0x12dec8u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 3) | GPR_U64(ctx, 0)));
label_12decc:
    // 0x12decc: 0x104080  sll         $t0, $s0, 2
    ctx->pc = 0x12deccu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12ded0:
    // 0x12ded0: 0x1103021  addu        $a2, $t0, $s0
    ctx->pc = 0x12ded0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 16)));
label_12ded4:
    // 0x12ded4: 0x63840  sll         $a3, $a2, 1
    ctx->pc = 0x12ded4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_12ded8:
    // 0x12ded8: 0xf03021  addu        $a2, $a3, $s0
    ctx->pc = 0x12ded8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
label_12dedc:
    // 0x12dedc: 0x640c0  sll         $t0, $a2, 3
    ctx->pc = 0x12dedcu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_12dee0:
    // 0x12dee0: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x12dee0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
label_12dee4:
    // 0x12dee4: 0x24e6f520  addiu       $a2, $a3, -0xAE0
    ctx->pc = 0x12dee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4294964512));
label_12dee8:
    // 0x12dee8: 0xc82021  addu        $a0, $a2, $t0
    ctx->pc = 0x12dee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
label_12deec:
    // 0x12deec: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x12deecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_12def0:
    // 0x12def0: 0x652824  and         $a1, $v1, $a1
    ctx->pc = 0x12def0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_12def4:
    // 0x12def4: 0xac85002c  sw          $a1, 0x2C($a0)
    ctx->pc = 0x12def4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 5));
label_12def8:
    // 0x12def8: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x12def8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_12defc:
    // 0x12defc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x12defcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12df00:
    // 0x12df00: 0xc53804  sllv        $a3, $a1, $a2
    ctx->pc = 0x12df00u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 6) & 0x1F));
label_12df04:
    // 0x12df04: 0xe02827  not         $a1, $a3
    ctx->pc = 0x12df04u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 7) | GPR_U64(ctx, 0)));
label_12df08:
    // 0x12df08: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x12df08u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12df0c:
    // 0x12df0c: 0xd03021  addu        $a2, $a2, $s0
    ctx->pc = 0x12df0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_12df10:
    // 0x12df10: 0x62040  sll         $a0, $a2, 1
    ctx->pc = 0x12df10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_12df14:
    // 0x12df14: 0x903021  addu        $a2, $a0, $s0
    ctx->pc = 0x12df14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12df18:
    // 0x12df18: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x12df18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_12df1c:
    // 0x12df1c: 0x3c080027  lui         $t0, 0x27
    ctx->pc = 0x12df1cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)39 << 16));
label_12df20:
    // 0x12df20: 0x2506f520  addiu       $a2, $t0, -0xAE0
    ctx->pc = 0x12df20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 4294964512));
label_12df24:
    // 0x12df24: 0xc33821  addu        $a3, $a2, $v1
    ctx->pc = 0x12df24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_12df28:
    // 0x12df28: 0x8ce60028  lw          $a2, 0x28($a3)
    ctx->pc = 0x12df28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
label_12df2c:
    // 0x12df2c: 0xc52824  and         $a1, $a2, $a1
    ctx->pc = 0x12df2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & GPR_U64(ctx, 5));
label_12df30:
    // 0x12df30: 0xace50028  sw          $a1, 0x28($a3)
    ctx->pc = 0x12df30u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 40), GPR_U32(ctx, 5));
label_12df34:
    // 0x12df34: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x12df34u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12df38:
    // 0x12df38: 0xd03021  addu        $a2, $a2, $s0
    ctx->pc = 0x12df38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_12df3c:
    // 0x12df3c: 0x62040  sll         $a0, $a2, 1
    ctx->pc = 0x12df3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_12df40:
    // 0x12df40: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x12df40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12df44:
    // 0x12df44: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x12df44u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12df48:
    // 0x12df48: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12df48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12df4c:
    // 0x12df4c: 0x2484f520  addiu       $a0, $a0, -0xAE0
    ctx->pc = 0x12df4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12df50:
    // 0x12df50: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x12df50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_12df54:
    // 0x12df54: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x12df54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_12df58:
    // 0x12df58: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x12df58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_12df5c:
    // 0x12df5c: 0xa080003e  sb          $zero, 0x3E($a0)
    ctx->pc = 0x12df5cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 62), (uint8_t)GPR_U32(ctx, 0));
label_12df60:
    // 0x12df60: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x12df60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12df64:
    // 0x12df64: 0x902821  addu        $a1, $a0, $s0
    ctx->pc = 0x12df64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12df68:
    // 0x12df68: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x12df68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_12df6c:
    // 0x12df6c: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x12df6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12df70:
    // 0x12df70: 0x538c0  sll         $a3, $a1, 3
    ctx->pc = 0x12df70u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_12df74:
    // 0x12df74: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x12df74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_12df78:
    // 0x12df78: 0x24c5f520  addiu       $a1, $a2, -0xAE0
    ctx->pc = 0x12df78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964512));
label_12df7c:
    // 0x12df7c: 0xa73821  addu        $a3, $a1, $a3
    ctx->pc = 0x12df7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
label_12df80:
    // 0x12df80: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x12df80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_12df84:
    // 0x12df84: 0x8ce5002c  lw          $a1, 0x2C($a3)
    ctx->pc = 0x12df84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
label_12df88:
    // 0x12df88: 0xc52006  srlv        $a0, $a1, $a2
    ctx->pc = 0x12df88u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 6) & 0x1F));
label_12df8c:
    // 0x12df8c: 0x30860001  andi        $a2, $a0, 0x1
    ctx->pc = 0x12df8cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_12df90:
    // 0x12df90: 0x10c00049  beqz        $a2, . + 4 + (0x49 << 2)
label_12df94:
    if (ctx->pc == 0x12DF94u) {
        ctx->pc = 0x12DF98u;
        goto label_12df98;
    }
    ctx->pc = 0x12DF90u;
    {
        const bool branch_taken_0x12df90 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x12df90) {
            ctx->pc = 0x12E0B8u;
            goto label_12e0b8;
        }
    }
    ctx->pc = 0x12DF98u;
label_12df98:
    // 0x12df98: 0x103880  sll         $a3, $s0, 2
    ctx->pc = 0x12df98u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12df9c:
    // 0x12df9c: 0xf02021  addu        $a0, $a3, $s0
    ctx->pc = 0x12df9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
label_12dfa0:
    // 0x12dfa0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x12dfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_12dfa4:
    // 0x12dfa4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x12dfa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12dfa8:
    // 0x12dfa8: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x12dfa8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12dfac:
    // 0x12dfac: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12dfacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12dfb0:
    // 0x12dfb0: 0x2484f520  addiu       $a0, $a0, -0xAE0
    ctx->pc = 0x12dfb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12dfb4:
    // 0x12dfb4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x12dfb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_12dfb8:
    // 0x12dfb8: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x12dfb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_12dfbc:
    // 0x12dfbc: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x12dfbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_12dfc0:
    // 0x12dfc0: 0x9087003e  lbu         $a3, 0x3E($a0)
    ctx->pc = 0x12dfc0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 62)));
label_12dfc4:
    // 0x12dfc4: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x12dfc4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_12dfc8:
    // 0x12dfc8: 0x938587ac  lbu         $a1, -0x7854($gp)
    ctx->pc = 0x12dfc8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936492)));
label_12dfcc:
    // 0x12dfcc: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x12dfccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_12dfd0:
    // 0x12dfd0: 0x66082a  slt         $at, $v1, $a2
    ctx->pc = 0x12dfd0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_12dfd4:
    // 0x12dfd4: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
label_12dfd8:
    if (ctx->pc == 0x12DFD8u) {
        ctx->pc = 0x12DFDCu;
        goto label_12dfdc;
    }
    ctx->pc = 0x12DFD4u;
    {
        const bool branch_taken_0x12dfd4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12dfd4) {
            ctx->pc = 0x12E048u;
            goto label_12e048;
        }
    }
    ctx->pc = 0x12DFDCu;
label_12dfdc:
    // 0x12dfdc: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x12dfdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_12dfe0:
    // 0x12dfe0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12dfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12dfe4:
    // 0x12dfe4: 0xa31804  sllv        $v1, $v1, $a1
    ctx->pc = 0x12dfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
label_12dfe8:
    // 0x12dfe8: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x12dfe8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12dfec:
    // 0x12dfec: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x12dfecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_12dff0:
    // 0x12dff0: 0x53040  sll         $a2, $a1, 1
    ctx->pc = 0x12dff0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_12dff4:
    // 0x12dff4: 0xd02021  addu        $a0, $a2, $s0
    ctx->pc = 0x12dff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_12dff8:
    // 0x12dff8: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x12dff8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_12dffc:
    // 0x12dffc: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x12dffcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
label_12e000:
    // 0x12e000: 0x24c4f520  addiu       $a0, $a2, -0xAE0
    ctx->pc = 0x12e000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964512));
label_12e004:
    // 0x12e004: 0x853821  addu        $a3, $a0, $a1
    ctx->pc = 0x12e004u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_12e008:
    // 0x12e008: 0x8ce40028  lw          $a0, 0x28($a3)
    ctx->pc = 0x12e008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
label_12e00c:
    // 0x12e00c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x12e00cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_12e010:
    // 0x12e010: 0xace30028  sw          $v1, 0x28($a3)
    ctx->pc = 0x12e010u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 40), GPR_U32(ctx, 3));
label_12e014:
    // 0x12e014: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x12e014u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12e018:
    // 0x12e018: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x12e018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12e01c:
    // 0x12e01c: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x12e01cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_12e020:
    // 0x12e020: 0x902821  addu        $a1, $a0, $s0
    ctx->pc = 0x12e020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12e024:
    // 0x12e024: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x12e024u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_12e028:
    // 0x12e028: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12e028u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12e02c:
    // 0x12e02c: 0x2485f520  addiu       $a1, $a0, -0xAE0
    ctx->pc = 0x12e02cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12e030:
    // 0x12e030: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x12e030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_12e034:
    // 0x12e034: 0x323200ff  andi        $s2, $s1, 0xFF
    ctx->pc = 0x12e034u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_12e038:
    // 0x12e038: 0x2443021  addu        $a2, $s2, $a0
    ctx->pc = 0x12e038u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_12e03c:
    // 0x12e03c: 0xa0c0003e  sb          $zero, 0x3E($a2)
    ctx->pc = 0x12e03cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 62), (uint8_t)GPR_U32(ctx, 0));
label_12e040:
    // 0x12e040: 0x1000001d  b           . + 4 + (0x1D << 2)
label_12e044:
    if (ctx->pc == 0x12E044u) {
        ctx->pc = 0x12E048u;
        goto label_12e048;
    }
    ctx->pc = 0x12E040u;
    {
        const bool branch_taken_0x12e040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12e040) {
            ctx->pc = 0x12E0B8u;
            goto label_12e0b8;
        }
    }
    ctx->pc = 0x12E048u;
label_12e048:
    // 0x12e048: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x12e048u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_12e04c:
    // 0x12e04c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12e04cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12e050:
    // 0x12e050: 0x832804  sllv        $a1, $v1, $a0
    ctx->pc = 0x12e050u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
label_12e054:
    // 0x12e054: 0xa01827  not         $v1, $a1
    ctx->pc = 0x12e054u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 5) | GPR_U64(ctx, 0)));
label_12e058:
    // 0x12e058: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x12e058u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12e05c:
    // 0x12e05c: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x12e05cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12e060:
    // 0x12e060: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x12e060u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_12e064:
    // 0x12e064: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x12e064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_12e068:
    // 0x12e068: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x12e068u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_12e06c:
    // 0x12e06c: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x12e06cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_12e070:
    // 0x12e070: 0x2484f520  addiu       $a0, $a0, -0xAE0
    ctx->pc = 0x12e070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964512));
label_12e074:
    // 0x12e074: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x12e074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_12e078:
    // 0x12e078: 0x8ca40028  lw          $a0, 0x28($a1)
    ctx->pc = 0x12e078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
label_12e07c:
    // 0x12e07c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x12e07cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_12e080:
    // 0x12e080: 0xaca30028  sw          $v1, 0x28($a1)
    ctx->pc = 0x12e080u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 3));
label_12e084:
    // 0x12e084: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x12e084u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12e088:
    // 0x12e088: 0x709021  addu        $s2, $v1, $s0
    ctx->pc = 0x12e088u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12e08c:
    // 0x12e08c: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x12e08cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_12e090:
    // 0x12e090: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x12e090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_12e094:
    // 0x12e094: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x12e094u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12e098:
    // 0x12e098: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12e098u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_12e09c:
    // 0x12e09c: 0x2463f520  addiu       $v1, $v1, -0xAE0
    ctx->pc = 0x12e09cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964512));
label_12e0a0:
    // 0x12e0a0: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x12e0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_12e0a4:
    // 0x12e0a4: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x12e0a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_12e0a8:
    // 0x12e0a8: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x12e0a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_12e0ac:
    // 0x12e0ac: 0x90c5003e  lbu         $a1, 0x3E($a2)
    ctx->pc = 0x12e0acu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 62)));
label_12e0b0:
    // 0x12e0b0: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x12e0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_12e0b4:
    // 0x12e0b4: 0xa0c4003e  sb          $a0, 0x3E($a2)
    ctx->pc = 0x12e0b4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 62), (uint8_t)GPR_U32(ctx, 4));
label_12e0b8:
    // 0x12e0b8: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x12e0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_12e0bc:
    // 0x12e0bc: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x12e0bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_12e0c0:
    // 0x12e0c0: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x12e0c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_12e0c4:
    // 0x12e0c4: 0x28830018  slti        $v1, $a0, 0x18
    ctx->pc = 0x12e0c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)24) ? 1 : 0);
label_12e0c8:
    // 0x12e0c8: 0x1460fef8  bnez        $v1, . + 4 + (-0x108 << 2)
label_12e0cc:
    if (ctx->pc == 0x12E0CCu) {
        ctx->pc = 0x12E0D0u;
        goto label_12e0d0;
    }
    ctx->pc = 0x12E0C8u;
    {
        const bool branch_taken_0x12e0c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12e0c8) {
            ctx->pc = 0x12DCACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12dcac;
        }
    }
    ctx->pc = 0x12E0D0u;
label_12e0d0:
    // 0x12e0d0: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x12e0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_12e0d4:
    // 0x12e0d4: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x12e0d4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_12e0d8:
    // 0x12e0d8: 0x2a030002  slti        $v1, $s0, 0x2
    ctx->pc = 0x12e0d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_12e0dc:
    // 0x12e0dc: 0x1460fb1b  bnez        $v1, . + 4 + (-0x4E5 << 2)
label_12e0e0:
    if (ctx->pc == 0x12E0E0u) {
        ctx->pc = 0x12E0E4u;
        goto label_12e0e4;
    }
    ctx->pc = 0x12E0DCu;
    {
        const bool branch_taken_0x12e0dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12e0dc) {
            ctx->pc = 0x12CD4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12cd4c;
        }
    }
    ctx->pc = 0x12E0E4u;
label_12e0e4:
    // 0x12e0e4: 0x7bbf0090  lq          $ra, 0x90($sp)
    ctx->pc = 0x12e0e4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_12e0e8:
    // 0x12e0e8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x12e0e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_12e0ec:
    // 0x12e0ec: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x12e0ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_12e0f0:
    // 0x12e0f0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x12e0f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_12e0f4:
    // 0x12e0f4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x12e0f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_12e0f8:
    // 0x12e0f8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x12e0f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_12e0fc:
    // 0x12e0fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12e0fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_12e100:
    // 0x12e100: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12e100u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_12e104:
    // 0x12e104: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12e104u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_12e108:
    // 0x12e108: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12e108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_12e10c:
    // 0x12e10c: 0x27bd00b0  addiu       $sp, $sp, 0xB0
    ctx->pc = 0x12e10cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_12e110:
    // 0x12e110: 0x3e00008  jr          $ra
label_12e114:
    if (ctx->pc == 0x12E114u) {
        ctx->pc = 0x12E118u;
        goto label_12e118;
    }
    ctx->pc = 0x12E110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E118u;
label_12e118:
    // 0x12e118: 0x0  nop
    ctx->pc = 0x12e118u;
    // NOP
label_12e11c:
    // 0x12e11c: 0x0  nop
    ctx->pc = 0x12e11cu;
    // NOP
    ctx->pc = 0x12e120u;
}
